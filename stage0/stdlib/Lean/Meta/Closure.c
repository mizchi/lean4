// Lean compiler output
// Module: Lean.Meta.Closure
// Imports: public import Lean.Meta.Check public import Lean.Meta.Tactic.AuxLemma import Lean.Util.ForEachExpr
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
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t l_Lean_ExprStructEq_beq(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instInhabitedCoreM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
extern lean_object* l_Lean_instEmptyCollectionFVarIdHashSet;
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_fvarId(lean_object*);
uint64_t l_Lean_instHashableFVarId_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t l_Lean_Expr_hasFVar(lean_object*);
uint8_t l_Lean_Expr_isFVar(lean_object*);
lean_object* l_Lean_Expr_fvarId_x21(lean_object*);
uint8_t l_Lean_LocalDecl_isLet(lean_object*, uint8_t);
lean_object* l_Lean_LocalDecl_type(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
uint64_t l_Lean_Expr_hash(lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_instMonadEIO___redArg();
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkFVar(lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
double lean_float_of_nat(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_MessageData_ofList(lean_object*);
lean_object* l_Lean_MetavarContext_getDelayedMVarAssignmentCore_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
uint64_t l_Lean_Level_hash(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_LocalContext_get_x21(lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_index(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_expr_abstract_range(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkForall(lean_object*, uint8_t, lean_object*, lean_object*);
uint8_t lean_expr_has_loose_bvar(lean_object*, lean_object*);
lean_object* lean_expr_lower_loose_bvars(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_Environment_hasUnsafe(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkLambda(lean_object*, uint8_t, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* l_Lean_Meta_check(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
uint64_t l_Lean_ExprStructEq_hash(lean_object*);
uint8_t l_Lean_Expr_hasLevelParam(lean_object*);
size_t lean_ptr_addr(lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t, uint8_t);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
uint8_t lean_level_eq(lean_object*, lean_object*);
lean_object* l_Lean_Level_succ___override(lean_object*);
uint8_t l_Lean_Level_hasMVar(lean_object*);
uint8_t l_Lean_Level_hasParam(lean_object*);
lean_object* l_Lean_mkLevelMax_x27(lean_object*, lean_object*);
lean_object* l_Lean_simpLevelMax_x27(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkLevelIMax_x27(lean_object*, lean_object*);
lean_object* l_Lean_simpLevelIMax_x27(lean_object*, lean_object*, lean_object*);
lean_object* lean_name_append_index_after(lean_object*, lean_object*);
lean_object* l_Lean_mkLevelParam(lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
uint8_t l_ptrEqList___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkLambdaFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_getDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAux(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_FVarId_getValue_x3f___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* l_Lean_FVarId_getDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getZetaDeltaFVarIds___redArg(lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_replaceFVarId(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_reverse___redArg(lean_object*);
lean_object* l_Lean_LocalDecl_toExpr(lean_object*);
lean_object* lean_expr_abstract(lean_object*, lean_object*);
lean_object* l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkAuxLemma(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Nat_foldRev___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_registerTraceClass(lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Level_beq___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Level_hash___boxed(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ExprStructEq_hash___boxed(lean_object*);
lean_object* l_Lean_ExprStructEq_beq___boxed(lean_object*, lean_object*);
uint32_t l_Lean_getMaxHeight(lean_object*, lean_object*);
uint32_t lean_uint32_add(uint32_t, uint32_t);
lean_object* l_Lean_addDecl(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_compileDecl(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_headBeta(lean_object*);
static const lean_ctor_object l_Lean_Meta_Closure_instInhabitedToProcessElement_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_Closure_instInhabitedToProcessElement_default___closed__0 = (const lean_object*)&l_Lean_Meta_Closure_instInhabitedToProcessElement_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Closure_instInhabitedToProcessElement_default = (const lean_object*)&l_Lean_Meta_Closure_instInhabitedToProcessElement_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Closure_instInhabitedToProcessElement = (const lean_object*)&l_Lean_Meta_Closure_instInhabitedToProcessElement_default___closed__0_value;
static const lean_closure_object l_Lean_Meta_Closure_visitLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Level_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Closure_visitLevel___closed__0 = (const lean_object*)&l_Lean_Meta_Closure_visitLevel___closed__0_value;
static const lean_closure_object l_Lean_Meta_Closure_visitLevel___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Level_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Closure_visitLevel___closed__1 = (const lean_object*)&l_Lean_Meta_Closure_visitLevel___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_visitLevel(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_visitLevel___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Closure_visitExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ExprStructEq_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Closure_visitExpr___closed__0 = (const lean_object*)&l_Lean_Meta_Closure_visitExpr___closed__0_value;
static const lean_closure_object l_Lean_Meta_Closure_visitExpr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ExprStructEq_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Closure_visitExpr___closed__1 = (const lean_object*)&l_Lean_Meta_Closure_visitExpr___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_visitExpr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_visitExpr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Closure_mkNewLevelParam___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "u"};
static const lean_object* l_Lean_Meta_Closure_mkNewLevelParam___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Closure_mkNewLevelParam___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Closure_mkNewLevelParam___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Closure_mkNewLevelParam___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(232, 178, 247, 241, 102, 42, 87, 174)}};
static const lean_object* l_Lean_Meta_Closure_mkNewLevelParam___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_Closure_mkNewLevelParam___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkNewLevelParam___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkNewLevelParam___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkNewLevelParam(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkNewLevelParam___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Closure_collectLevelAux_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4_spec__5_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4_spec__5___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectLevelAux___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectLevelAux___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectLevelAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectLevelAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4_spec__5_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectLevel___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectLevel___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectLevel(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectLevel___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Closure_preprocess_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Closure_preprocess_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Closure_preprocess_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Closure_preprocess_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_preprocess(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_preprocess___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Closure_mkNextUserName___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_x"};
static const lean_object* l_Lean_Meta_Closure_mkNextUserName___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Closure_mkNextUserName___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Closure_mkNextUserName___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Closure_mkNextUserName___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(181, 1, 28, 251, 11, 9, 217, 106)}};
static const lean_object* l_Lean_Meta_Closure_mkNextUserName___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_Closure_mkNextUserName___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkNextUserName___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkNextUserName___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkNextUserName(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkNextUserName___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pushToProcess___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pushToProcess___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pushToProcess(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pushToProcess___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_Closure_collectExprAux_spec__5___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_Closure_collectExprAux_spec__5___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_Closure_collectExprAux_spec__5___redArg(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_Closure_collectExprAux_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_Closure_collectExprAux_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_Closure_collectExprAux_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_Closure_collectExprAux_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_Closure_collectExprAux_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Meta_Closure_collectExprAux_spec__3_spec__7___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Meta_Closure_collectExprAux_spec__3_spec__7___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___at___00Lean_Meta_Closure_collectExprAux_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___at___00Lean_Meta_Closure_collectExprAux_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectExprAux___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectExprAux___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3_spec__6_spec__10___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3_spec__6___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3_spec__6___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectExprAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectExprAux___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectExprAux___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectExprAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_Closure_collectExprAux_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_Closure_collectExprAux_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Meta_Closure_collectExprAux_spec__3_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Meta_Closure_collectExprAux_spec__3_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3_spec__6_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectExpr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectExpr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pickNextToProcessAux___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pickNextToProcessAux(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pickNextToProcessAux___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pickNextToProcess_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pickNextToProcess_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pickNextToProcess_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pickNextToProcess_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pushFVarArg___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pushFVarArg___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pushFVarArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pushFVarArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pushLocalDecl(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pushLocalDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Closure_process_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Closure_process_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Closure_process_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Closure_process_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_process(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_process___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Closure_process_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Closure_process_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkBinding___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkBinding___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Closure_mkBinding___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_LocalDecl_toExpr, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Closure_mkBinding___closed__0 = (const lean_object*)&l_Lean_Meta_Closure_mkBinding___closed__0_value;
static const lean_closure_object l_Lean_Meta_Closure_mkBinding___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Closure_mkBinding___closed__1 = (const lean_object*)&l_Lean_Meta_Closure_mkBinding___closed__1_value;
static const lean_closure_object l_Lean_Meta_Closure_mkBinding___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Closure_mkBinding___closed__2 = (const lean_object*)&l_Lean_Meta_Closure_mkBinding___closed__2_value;
static const lean_closure_object l_Lean_Meta_Closure_mkBinding___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Closure_mkBinding___closed__3 = (const lean_object*)&l_Lean_Meta_Closure_mkBinding___closed__3_value;
static const lean_closure_object l_Lean_Meta_Closure_mkBinding___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Closure_mkBinding___closed__4 = (const lean_object*)&l_Lean_Meta_Closure_mkBinding___closed__4_value;
static const lean_closure_object l_Lean_Meta_Closure_mkBinding___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Closure_mkBinding___closed__5 = (const lean_object*)&l_Lean_Meta_Closure_mkBinding___closed__5_value;
static const lean_closure_object l_Lean_Meta_Closure_mkBinding___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Closure_mkBinding___closed__6 = (const lean_object*)&l_Lean_Meta_Closure_mkBinding___closed__6_value;
static const lean_closure_object l_Lean_Meta_Closure_mkBinding___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Closure_mkBinding___closed__7 = (const lean_object*)&l_Lean_Meta_Closure_mkBinding___closed__7_value;
static const lean_ctor_object l_Lean_Meta_Closure_mkBinding___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_Closure_mkBinding___closed__1_value),((lean_object*)&l_Lean_Meta_Closure_mkBinding___closed__2_value)}};
static const lean_object* l_Lean_Meta_Closure_mkBinding___closed__8 = (const lean_object*)&l_Lean_Meta_Closure_mkBinding___closed__8_value;
static const lean_ctor_object l_Lean_Meta_Closure_mkBinding___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_Closure_mkBinding___closed__8_value),((lean_object*)&l_Lean_Meta_Closure_mkBinding___closed__3_value),((lean_object*)&l_Lean_Meta_Closure_mkBinding___closed__4_value),((lean_object*)&l_Lean_Meta_Closure_mkBinding___closed__5_value),((lean_object*)&l_Lean_Meta_Closure_mkBinding___closed__6_value)}};
static const lean_object* l_Lean_Meta_Closure_mkBinding___closed__9 = (const lean_object*)&l_Lean_Meta_Closure_mkBinding___closed__9_value;
static const lean_ctor_object l_Lean_Meta_Closure_mkBinding___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_Closure_mkBinding___closed__9_value),((lean_object*)&l_Lean_Meta_Closure_mkBinding___closed__7_value)}};
static const lean_object* l_Lean_Meta_Closure_mkBinding___closed__10 = (const lean_object*)&l_Lean_Meta_Closure_mkBinding___closed__10_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkBinding(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkBinding___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Closure_mkLambda_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Closure_mkLambda_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_Meta_Closure_mkLambda_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_Meta_Closure_mkLambda_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Lean_Meta_Closure_mkLambda_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Lean_Meta_Closure_mkLambda_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkLambda(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkLambda___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_Meta_Closure_mkForall_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_Meta_Closure_mkForall_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Lean_Meta_Closure_mkForall_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Lean_Meta_Closure_mkForall_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkForall(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkForall___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkValueTypeClosureAux___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkValueTypeClosureAux___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkValueTypeClosureAux___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkValueTypeClosureAux___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg___closed__0;
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__0;
static lean_once_cell_t l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__1;
static lean_once_cell_t l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__2;
static lean_once_cell_t l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__3;
static lean_once_cell_t l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__4;
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkValueTypeClosureAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkValueTypeClosureAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0(lean_object*);
static lean_once_cell_t l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__4___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__4___closed__0;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__4___closed__1 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__4___closed__1_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__4___closed__2 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__4___closed__2_value;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4_spec__6_spec__11___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4_spec__6___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4_spec__6___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6_spec__9___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__13___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12_spec__17_spec__18___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12_spec__17___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12_spec__17___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12_spec__17___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__11___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__11___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__0;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__1;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__2;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__3;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__4;
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6___closed__0;
static const lean_string_object l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6___closed__1 = (const lean_object*)&l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6___closed__1_value;
static const lean_array_object l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6___closed__2 = (const lean_object*)&l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__0;
static lean_once_cell_t l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__1;
static const lean_string_object l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 84, .m_capacity = 84, .m_length = 83, .m_data = "assertion violation: !decl.isLet (allowNondep := true) -- should all be cdecls\n    "};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__4 = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__4_value;
static const lean_string_object l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 63, .m_capacity = 63, .m_length = 62, .m_data = "_private.Lean.Meta.Closure.0.Lean.Meta.Closure.sortDecls.visit"};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__3 = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__3_value;
static const lean_string_object l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Lean.Meta.Closure"};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__2 = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__5;
static const lean_string_object l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "cycle detected in sorting abstracted variables"};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__6 = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__6_value;
static lean_once_cell_t l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__7;
static const lean_string_object l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Closure"};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__9 = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__9_value;
static const lean_string_object l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Meta"};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__8 = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__8_value;
static const lean_ctor_object l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__8_value),LEAN_SCALAR_PTR_LITERAL(211, 174, 49, 251, 64, 24, 251, 1)}};
static const lean_ctor_object l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__10_value_aux_0),((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__9_value),LEAN_SCALAR_PTR_LITERAL(248, 96, 54, 247, 94, 45, 114, 27)}};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__10 = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__10_value;
static const lean_string_object l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__11 = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__11_value;
static const lean_ctor_object l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__11_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__12 = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__12_value;
static lean_once_cell_t l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__13;
static const lean_string_object l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Sorting decl "};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__14 = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__14_value;
static lean_once_cell_t l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__15;
static const lean_string_object l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " : "};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__16 = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__16_value;
static lean_once_cell_t l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__17;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6_spec__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__11(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__11___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__13(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4_spec__6_spec__11(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12_spec__17(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12_spec__17_spec__18(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instInhabitedCoreM___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__1___closed__0 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__2___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "_private.Lean.Meta.Closure.0.Lean.Meta.Closure.sortDecls"};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__0 = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = "assertion violation: sortedDecls.size = sortedArgs.size\n  "};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__1 = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__2;
static const lean_string_object l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = "assertion violation: toSortDecls.size = toSortArgs.size\n  "};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__3 = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__3_value;
static lean_once_cell_t l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__4;
static lean_once_cell_t l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__5;
static lean_once_cell_t l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__6;
static const lean_string_object l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Sorted fvars: "};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__7 = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__7_value;
static lean_once_cell_t l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__8;
static const lean_string_object l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "MVars to abstract, topologically sorting the abstracted variables"};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__9 = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__9_value;
static lean_once_cell_t l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__10;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_panic___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__1___closed__0 = (const lean_object*)&l_panic___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0_spec__1(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0_spec__0(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0_spec__0_spec__2(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0_spec__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0___boxed(lean_object*);
static lean_once_cell_t l_Lean_Meta_Closure_mkValueTypeClosure___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Closure_mkValueTypeClosure___closed__0;
static lean_once_cell_t l_Lean_Meta_Closure_mkValueTypeClosure___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Closure_mkValueTypeClosure___closed__1;
static const lean_array_object l_Lean_Meta_Closure_mkValueTypeClosure___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_Closure_mkValueTypeClosure___closed__2 = (const lean_object*)&l_Lean_Meta_Closure_mkValueTypeClosure___closed__2_value;
static lean_once_cell_t l_Lean_Meta_Closure_mkValueTypeClosure___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Closure_mkValueTypeClosure___closed__3;
static const lean_string_object l_Lean_Meta_Closure_mkValueTypeClosure___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Lean.Meta.Closure.mkValueTypeClosure"};
static const lean_object* l_Lean_Meta_Closure_mkValueTypeClosure___closed__4 = (const lean_object*)&l_Lean_Meta_Closure_mkValueTypeClosure___closed__4_value;
static const lean_string_object l_Lean_Meta_Closure_mkValueTypeClosure___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 124, .m_capacity = 124, .m_length = 123, .m_data = "assertion violation: !value.hasFVar  -- In case https://github.com/leanprover/lean4/issues/10705 resurfaces in a new way\n  "};
static const lean_object* l_Lean_Meta_Closure_mkValueTypeClosure___closed__5 = (const lean_object*)&l_Lean_Meta_Closure_mkValueTypeClosure___closed__5_value;
static lean_once_cell_t l_Lean_Meta_Closure_mkValueTypeClosure___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Closure_mkValueTypeClosure___closed__6;
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkValueTypeClosure(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkValueTypeClosure___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkAuxDefinition_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkAuxDefinition_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkAuxDefinition_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkAuxDefinition_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkAuxDefinition(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkAuxDefinition___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkAuxDefinitionFor(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkAuxDefinitionFor___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkAuxTheorem(lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkAuxTheorem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__8_value),LEAN_SCALAR_PTR_LITERAL(30, 196, 118, 96, 111, 225, 34, 188)}};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__9_value),LEAN_SCALAR_PTR_LITERAL(249, 97, 222, 101, 51, 127, 178, 83)}};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(220, 178, 96, 6, 241, 231, 113, 20)}};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(253, 127, 178, 186, 28, 24, 102, 169)}};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__8_value),LEAN_SCALAR_PTR_LITERAL(21, 173, 206, 0, 127, 57, 105, 236)}};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(60, 19, 238, 0, 111, 115, 19, 38)}};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(53, 126, 95, 11, 82, 59, 71, 144)}};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(160, 8, 231, 231, 52, 89, 133, 183)}};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__8_value),LEAN_SCALAR_PTR_LITERAL(12, 6, 147, 100, 167, 240, 247, 134)}};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__9_value),LEAN_SCALAR_PTR_LITERAL(211, 133, 26, 59, 130, 208, 63, 13)}};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value),((lean_object*)(((size_t)(210311863) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 50, 125, 89, 33, 200, 89, 48)}};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(215, 43, 172, 82, 181, 165, 145, 47)}};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(63, 121, 24, 171, 140, 146, 97, 79)}};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value),((lean_object*)(((size_t)(2) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(122, 57, 62, 99, 250, 159, 110, 171)}};
static const lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_visitLevel(lean_object* v_f_7_, lean_object* v_u_8_, lean_object* v_a_9_, lean_object* v_a_10_, lean_object* v_a_11_, lean_object* v_a_12_, lean_object* v_a_13_, lean_object* v_a_14_){
_start:
{
lean_object* v___x_16_; lean_object* v___x_17_; uint8_t v___x_61_; 
v___x_16_ = ((lean_object*)(l_Lean_Meta_Closure_visitLevel___closed__0));
v___x_17_ = ((lean_object*)(l_Lean_Meta_Closure_visitLevel___closed__1));
v___x_61_ = l_Lean_Level_hasMVar(v_u_8_);
if (v___x_61_ == 0)
{
uint8_t v___x_62_; 
v___x_62_ = l_Lean_Level_hasParam(v_u_8_);
if (v___x_62_ == 0)
{
lean_object* v___x_63_; 
lean_dec_ref(v_f_7_);
v___x_63_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_63_, 0, v_u_8_);
return v___x_63_;
}
else
{
goto v___jp_18_;
}
}
else
{
goto v___jp_18_;
}
v___jp_18_:
{
lean_object* v___x_19_; lean_object* v_visitedLevel_20_; lean_object* v___x_21_; 
v___x_19_ = lean_st_ref_get(v_a_10_);
v_visitedLevel_20_ = lean_ctor_get(v___x_19_, 0);
lean_inc_ref(v_visitedLevel_20_);
lean_dec(v___x_19_);
lean_inc(v_u_8_);
v___x_21_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v___x_16_, v___x_17_, v_visitedLevel_20_, v_u_8_);
lean_dec_ref(v_visitedLevel_20_);
if (lean_obj_tag(v___x_21_) == 0)
{
lean_object* v___x_22_; 
lean_inc(v_a_14_);
lean_inc_ref(v_a_13_);
lean_inc(v_a_12_);
lean_inc_ref(v_a_11_);
lean_inc(v_a_10_);
lean_inc_ref(v_a_9_);
lean_inc(v_u_8_);
v___x_22_ = lean_apply_8(v_f_7_, v_u_8_, v_a_9_, v_a_10_, v_a_11_, v_a_12_, v_a_13_, v_a_14_, lean_box(0));
if (lean_obj_tag(v___x_22_) == 0)
{
lean_object* v_a_23_; lean_object* v___x_25_; uint8_t v_isShared_26_; uint8_t v_isSharedCheck_52_; 
v_a_23_ = lean_ctor_get(v___x_22_, 0);
v_isSharedCheck_52_ = !lean_is_exclusive(v___x_22_);
if (v_isSharedCheck_52_ == 0)
{
v___x_25_ = v___x_22_;
v_isShared_26_ = v_isSharedCheck_52_;
goto v_resetjp_24_;
}
else
{
lean_inc(v_a_23_);
lean_dec(v___x_22_);
v___x_25_ = lean_box(0);
v_isShared_26_ = v_isSharedCheck_52_;
goto v_resetjp_24_;
}
v_resetjp_24_:
{
lean_object* v___x_27_; lean_object* v_visitedLevel_28_; lean_object* v_visitedExpr_29_; lean_object* v_levelParams_30_; lean_object* v_nextLevelIdx_31_; lean_object* v_levelArgs_32_; lean_object* v_newLocalDecls_33_; lean_object* v_newLocalDeclsForMVars_34_; lean_object* v_newLetDecls_35_; lean_object* v_nextExprIdx_36_; lean_object* v_exprMVarArgs_37_; lean_object* v_exprFVarArgs_38_; lean_object* v_toProcess_39_; lean_object* v___x_41_; uint8_t v_isShared_42_; uint8_t v_isSharedCheck_51_; 
v___x_27_ = lean_st_ref_take(v_a_10_);
v_visitedLevel_28_ = lean_ctor_get(v___x_27_, 0);
v_visitedExpr_29_ = lean_ctor_get(v___x_27_, 1);
v_levelParams_30_ = lean_ctor_get(v___x_27_, 2);
v_nextLevelIdx_31_ = lean_ctor_get(v___x_27_, 3);
v_levelArgs_32_ = lean_ctor_get(v___x_27_, 4);
v_newLocalDecls_33_ = lean_ctor_get(v___x_27_, 5);
v_newLocalDeclsForMVars_34_ = lean_ctor_get(v___x_27_, 6);
v_newLetDecls_35_ = lean_ctor_get(v___x_27_, 7);
v_nextExprIdx_36_ = lean_ctor_get(v___x_27_, 8);
v_exprMVarArgs_37_ = lean_ctor_get(v___x_27_, 9);
v_exprFVarArgs_38_ = lean_ctor_get(v___x_27_, 10);
v_toProcess_39_ = lean_ctor_get(v___x_27_, 11);
v_isSharedCheck_51_ = !lean_is_exclusive(v___x_27_);
if (v_isSharedCheck_51_ == 0)
{
v___x_41_ = v___x_27_;
v_isShared_42_ = v_isSharedCheck_51_;
goto v_resetjp_40_;
}
else
{
lean_inc(v_toProcess_39_);
lean_inc(v_exprFVarArgs_38_);
lean_inc(v_exprMVarArgs_37_);
lean_inc(v_nextExprIdx_36_);
lean_inc(v_newLetDecls_35_);
lean_inc(v_newLocalDeclsForMVars_34_);
lean_inc(v_newLocalDecls_33_);
lean_inc(v_levelArgs_32_);
lean_inc(v_nextLevelIdx_31_);
lean_inc(v_levelParams_30_);
lean_inc(v_visitedExpr_29_);
lean_inc(v_visitedLevel_28_);
lean_dec(v___x_27_);
v___x_41_ = lean_box(0);
v_isShared_42_ = v_isSharedCheck_51_;
goto v_resetjp_40_;
}
v_resetjp_40_:
{
lean_object* v___x_43_; lean_object* v___x_45_; 
lean_inc(v_a_23_);
v___x_43_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___x_16_, v___x_17_, v_visitedLevel_28_, v_u_8_, v_a_23_);
if (v_isShared_42_ == 0)
{
lean_ctor_set(v___x_41_, 0, v___x_43_);
v___x_45_ = v___x_41_;
goto v_reusejp_44_;
}
else
{
lean_object* v_reuseFailAlloc_50_; 
v_reuseFailAlloc_50_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_50_, 0, v___x_43_);
lean_ctor_set(v_reuseFailAlloc_50_, 1, v_visitedExpr_29_);
lean_ctor_set(v_reuseFailAlloc_50_, 2, v_levelParams_30_);
lean_ctor_set(v_reuseFailAlloc_50_, 3, v_nextLevelIdx_31_);
lean_ctor_set(v_reuseFailAlloc_50_, 4, v_levelArgs_32_);
lean_ctor_set(v_reuseFailAlloc_50_, 5, v_newLocalDecls_33_);
lean_ctor_set(v_reuseFailAlloc_50_, 6, v_newLocalDeclsForMVars_34_);
lean_ctor_set(v_reuseFailAlloc_50_, 7, v_newLetDecls_35_);
lean_ctor_set(v_reuseFailAlloc_50_, 8, v_nextExprIdx_36_);
lean_ctor_set(v_reuseFailAlloc_50_, 9, v_exprMVarArgs_37_);
lean_ctor_set(v_reuseFailAlloc_50_, 10, v_exprFVarArgs_38_);
lean_ctor_set(v_reuseFailAlloc_50_, 11, v_toProcess_39_);
v___x_45_ = v_reuseFailAlloc_50_;
goto v_reusejp_44_;
}
v_reusejp_44_:
{
lean_object* v___x_46_; lean_object* v___x_48_; 
v___x_46_ = lean_st_ref_put(v_a_10_, v___x_45_);
if (v_isShared_26_ == 0)
{
v___x_48_ = v___x_25_;
goto v_reusejp_47_;
}
else
{
lean_object* v_reuseFailAlloc_49_; 
v_reuseFailAlloc_49_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_49_, 0, v_a_23_);
v___x_48_ = v_reuseFailAlloc_49_;
goto v_reusejp_47_;
}
v_reusejp_47_:
{
return v___x_48_;
}
}
}
}
}
else
{
lean_dec(v_u_8_);
return v___x_22_;
}
}
else
{
lean_object* v_val_53_; lean_object* v___x_55_; uint8_t v_isShared_56_; uint8_t v_isSharedCheck_60_; 
lean_dec(v_u_8_);
lean_dec_ref(v_f_7_);
v_val_53_ = lean_ctor_get(v___x_21_, 0);
v_isSharedCheck_60_ = !lean_is_exclusive(v___x_21_);
if (v_isSharedCheck_60_ == 0)
{
v___x_55_ = v___x_21_;
v_isShared_56_ = v_isSharedCheck_60_;
goto v_resetjp_54_;
}
else
{
lean_inc(v_val_53_);
lean_dec(v___x_21_);
v___x_55_ = lean_box(0);
v_isShared_56_ = v_isSharedCheck_60_;
goto v_resetjp_54_;
}
v_resetjp_54_:
{
lean_object* v___x_58_; 
if (v_isShared_56_ == 0)
{
lean_ctor_set_tag(v___x_55_, 0);
v___x_58_ = v___x_55_;
goto v_reusejp_57_;
}
else
{
lean_object* v_reuseFailAlloc_59_; 
v_reuseFailAlloc_59_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_59_, 0, v_val_53_);
v___x_58_ = v_reuseFailAlloc_59_;
goto v_reusejp_57_;
}
v_reusejp_57_:
{
return v___x_58_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_visitLevel___boxed(lean_object* v_f_64_, lean_object* v_u_65_, lean_object* v_a_66_, lean_object* v_a_67_, lean_object* v_a_68_, lean_object* v_a_69_, lean_object* v_a_70_, lean_object* v_a_71_, lean_object* v_a_72_){
_start:
{
lean_object* v_res_73_; 
v_res_73_ = l_Lean_Meta_Closure_visitLevel(v_f_64_, v_u_65_, v_a_66_, v_a_67_, v_a_68_, v_a_69_, v_a_70_, v_a_71_);
lean_dec(v_a_71_);
lean_dec_ref(v_a_70_);
lean_dec(v_a_69_);
lean_dec_ref(v_a_68_);
lean_dec(v_a_67_);
lean_dec_ref(v_a_66_);
return v_res_73_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_visitExpr(lean_object* v_f_76_, lean_object* v_e_77_, lean_object* v_a_78_, lean_object* v_a_79_, lean_object* v_a_80_, lean_object* v_a_81_, lean_object* v_a_82_, lean_object* v_a_83_){
_start:
{
lean_object* v___x_85_; lean_object* v___x_86_; uint8_t v___x_130_; 
v___x_85_ = ((lean_object*)(l_Lean_Meta_Closure_visitExpr___closed__0));
v___x_86_ = ((lean_object*)(l_Lean_Meta_Closure_visitExpr___closed__1));
v___x_130_ = l_Lean_Expr_hasLevelParam(v_e_77_);
if (v___x_130_ == 0)
{
uint8_t v___x_131_; 
v___x_131_ = l_Lean_Expr_hasFVar(v_e_77_);
if (v___x_131_ == 0)
{
uint8_t v___x_132_; 
v___x_132_ = l_Lean_Expr_hasMVar(v_e_77_);
if (v___x_132_ == 0)
{
lean_object* v___x_133_; 
lean_dec_ref(v_f_76_);
v___x_133_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_133_, 0, v_e_77_);
return v___x_133_;
}
else
{
goto v___jp_87_;
}
}
else
{
goto v___jp_87_;
}
}
else
{
goto v___jp_87_;
}
v___jp_87_:
{
lean_object* v___x_88_; lean_object* v_visitedExpr_89_; lean_object* v___x_90_; 
v___x_88_ = lean_st_ref_get(v_a_79_);
v_visitedExpr_89_ = lean_ctor_get(v___x_88_, 1);
lean_inc_ref(v_visitedExpr_89_);
lean_dec(v___x_88_);
lean_inc_ref(v_e_77_);
v___x_90_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v___x_85_, v___x_86_, v_visitedExpr_89_, v_e_77_);
lean_dec_ref(v_visitedExpr_89_);
if (lean_obj_tag(v___x_90_) == 0)
{
lean_object* v___x_91_; 
lean_inc(v_a_83_);
lean_inc_ref(v_a_82_);
lean_inc(v_a_81_);
lean_inc_ref(v_a_80_);
lean_inc(v_a_79_);
lean_inc_ref(v_a_78_);
lean_inc_ref(v_e_77_);
v___x_91_ = lean_apply_8(v_f_76_, v_e_77_, v_a_78_, v_a_79_, v_a_80_, v_a_81_, v_a_82_, v_a_83_, lean_box(0));
if (lean_obj_tag(v___x_91_) == 0)
{
lean_object* v_a_92_; lean_object* v___x_94_; uint8_t v_isShared_95_; uint8_t v_isSharedCheck_121_; 
v_a_92_ = lean_ctor_get(v___x_91_, 0);
v_isSharedCheck_121_ = !lean_is_exclusive(v___x_91_);
if (v_isSharedCheck_121_ == 0)
{
v___x_94_ = v___x_91_;
v_isShared_95_ = v_isSharedCheck_121_;
goto v_resetjp_93_;
}
else
{
lean_inc(v_a_92_);
lean_dec(v___x_91_);
v___x_94_ = lean_box(0);
v_isShared_95_ = v_isSharedCheck_121_;
goto v_resetjp_93_;
}
v_resetjp_93_:
{
lean_object* v___x_96_; lean_object* v_visitedLevel_97_; lean_object* v_visitedExpr_98_; lean_object* v_levelParams_99_; lean_object* v_nextLevelIdx_100_; lean_object* v_levelArgs_101_; lean_object* v_newLocalDecls_102_; lean_object* v_newLocalDeclsForMVars_103_; lean_object* v_newLetDecls_104_; lean_object* v_nextExprIdx_105_; lean_object* v_exprMVarArgs_106_; lean_object* v_exprFVarArgs_107_; lean_object* v_toProcess_108_; lean_object* v___x_110_; uint8_t v_isShared_111_; uint8_t v_isSharedCheck_120_; 
v___x_96_ = lean_st_ref_take(v_a_79_);
v_visitedLevel_97_ = lean_ctor_get(v___x_96_, 0);
v_visitedExpr_98_ = lean_ctor_get(v___x_96_, 1);
v_levelParams_99_ = lean_ctor_get(v___x_96_, 2);
v_nextLevelIdx_100_ = lean_ctor_get(v___x_96_, 3);
v_levelArgs_101_ = lean_ctor_get(v___x_96_, 4);
v_newLocalDecls_102_ = lean_ctor_get(v___x_96_, 5);
v_newLocalDeclsForMVars_103_ = lean_ctor_get(v___x_96_, 6);
v_newLetDecls_104_ = lean_ctor_get(v___x_96_, 7);
v_nextExprIdx_105_ = lean_ctor_get(v___x_96_, 8);
v_exprMVarArgs_106_ = lean_ctor_get(v___x_96_, 9);
v_exprFVarArgs_107_ = lean_ctor_get(v___x_96_, 10);
v_toProcess_108_ = lean_ctor_get(v___x_96_, 11);
v_isSharedCheck_120_ = !lean_is_exclusive(v___x_96_);
if (v_isSharedCheck_120_ == 0)
{
v___x_110_ = v___x_96_;
v_isShared_111_ = v_isSharedCheck_120_;
goto v_resetjp_109_;
}
else
{
lean_inc(v_toProcess_108_);
lean_inc(v_exprFVarArgs_107_);
lean_inc(v_exprMVarArgs_106_);
lean_inc(v_nextExprIdx_105_);
lean_inc(v_newLetDecls_104_);
lean_inc(v_newLocalDeclsForMVars_103_);
lean_inc(v_newLocalDecls_102_);
lean_inc(v_levelArgs_101_);
lean_inc(v_nextLevelIdx_100_);
lean_inc(v_levelParams_99_);
lean_inc(v_visitedExpr_98_);
lean_inc(v_visitedLevel_97_);
lean_dec(v___x_96_);
v___x_110_ = lean_box(0);
v_isShared_111_ = v_isSharedCheck_120_;
goto v_resetjp_109_;
}
v_resetjp_109_:
{
lean_object* v___x_112_; lean_object* v___x_114_; 
lean_inc(v_a_92_);
v___x_112_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___x_85_, v___x_86_, v_visitedExpr_98_, v_e_77_, v_a_92_);
if (v_isShared_111_ == 0)
{
lean_ctor_set(v___x_110_, 1, v___x_112_);
v___x_114_ = v___x_110_;
goto v_reusejp_113_;
}
else
{
lean_object* v_reuseFailAlloc_119_; 
v_reuseFailAlloc_119_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_119_, 0, v_visitedLevel_97_);
lean_ctor_set(v_reuseFailAlloc_119_, 1, v___x_112_);
lean_ctor_set(v_reuseFailAlloc_119_, 2, v_levelParams_99_);
lean_ctor_set(v_reuseFailAlloc_119_, 3, v_nextLevelIdx_100_);
lean_ctor_set(v_reuseFailAlloc_119_, 4, v_levelArgs_101_);
lean_ctor_set(v_reuseFailAlloc_119_, 5, v_newLocalDecls_102_);
lean_ctor_set(v_reuseFailAlloc_119_, 6, v_newLocalDeclsForMVars_103_);
lean_ctor_set(v_reuseFailAlloc_119_, 7, v_newLetDecls_104_);
lean_ctor_set(v_reuseFailAlloc_119_, 8, v_nextExprIdx_105_);
lean_ctor_set(v_reuseFailAlloc_119_, 9, v_exprMVarArgs_106_);
lean_ctor_set(v_reuseFailAlloc_119_, 10, v_exprFVarArgs_107_);
lean_ctor_set(v_reuseFailAlloc_119_, 11, v_toProcess_108_);
v___x_114_ = v_reuseFailAlloc_119_;
goto v_reusejp_113_;
}
v_reusejp_113_:
{
lean_object* v___x_115_; lean_object* v___x_117_; 
v___x_115_ = lean_st_ref_put(v_a_79_, v___x_114_);
if (v_isShared_95_ == 0)
{
v___x_117_ = v___x_94_;
goto v_reusejp_116_;
}
else
{
lean_object* v_reuseFailAlloc_118_; 
v_reuseFailAlloc_118_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_118_, 0, v_a_92_);
v___x_117_ = v_reuseFailAlloc_118_;
goto v_reusejp_116_;
}
v_reusejp_116_:
{
return v___x_117_;
}
}
}
}
}
else
{
lean_dec_ref(v_e_77_);
return v___x_91_;
}
}
else
{
lean_object* v_val_122_; lean_object* v___x_124_; uint8_t v_isShared_125_; uint8_t v_isSharedCheck_129_; 
lean_dec_ref(v_e_77_);
lean_dec_ref(v_f_76_);
v_val_122_ = lean_ctor_get(v___x_90_, 0);
v_isSharedCheck_129_ = !lean_is_exclusive(v___x_90_);
if (v_isSharedCheck_129_ == 0)
{
v___x_124_ = v___x_90_;
v_isShared_125_ = v_isSharedCheck_129_;
goto v_resetjp_123_;
}
else
{
lean_inc(v_val_122_);
lean_dec(v___x_90_);
v___x_124_ = lean_box(0);
v_isShared_125_ = v_isSharedCheck_129_;
goto v_resetjp_123_;
}
v_resetjp_123_:
{
lean_object* v___x_127_; 
if (v_isShared_125_ == 0)
{
lean_ctor_set_tag(v___x_124_, 0);
v___x_127_ = v___x_124_;
goto v_reusejp_126_;
}
else
{
lean_object* v_reuseFailAlloc_128_; 
v_reuseFailAlloc_128_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_128_, 0, v_val_122_);
v___x_127_ = v_reuseFailAlloc_128_;
goto v_reusejp_126_;
}
v_reusejp_126_:
{
return v___x_127_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_visitExpr___boxed(lean_object* v_f_134_, lean_object* v_e_135_, lean_object* v_a_136_, lean_object* v_a_137_, lean_object* v_a_138_, lean_object* v_a_139_, lean_object* v_a_140_, lean_object* v_a_141_, lean_object* v_a_142_){
_start:
{
lean_object* v_res_143_; 
v_res_143_ = l_Lean_Meta_Closure_visitExpr(v_f_134_, v_e_135_, v_a_136_, v_a_137_, v_a_138_, v_a_139_, v_a_140_, v_a_141_);
lean_dec(v_a_141_);
lean_dec_ref(v_a_140_);
lean_dec(v_a_139_);
lean_dec_ref(v_a_138_);
lean_dec(v_a_137_);
lean_dec_ref(v_a_136_);
return v_res_143_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkNewLevelParam___redArg(lean_object* v_u_147_, lean_object* v_a_148_){
_start:
{
lean_object* v___x_150_; lean_object* v_nextLevelIdx_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v_visitedLevel_155_; lean_object* v_visitedExpr_156_; lean_object* v_levelParams_157_; lean_object* v_nextLevelIdx_158_; lean_object* v_levelArgs_159_; lean_object* v_newLocalDecls_160_; lean_object* v_newLocalDeclsForMVars_161_; lean_object* v_newLetDecls_162_; lean_object* v_nextExprIdx_163_; lean_object* v_exprMVarArgs_164_; lean_object* v_exprFVarArgs_165_; lean_object* v_toProcess_166_; lean_object* v___x_168_; uint8_t v_isShared_169_; uint8_t v_isSharedCheck_180_; 
v___x_150_ = lean_st_ref_get(v_a_148_);
v_nextLevelIdx_151_ = lean_ctor_get(v___x_150_, 3);
lean_inc(v_nextLevelIdx_151_);
lean_dec(v___x_150_);
v___x_152_ = ((lean_object*)(l_Lean_Meta_Closure_mkNewLevelParam___redArg___closed__1));
v___x_153_ = lean_name_append_index_after(v___x_152_, v_nextLevelIdx_151_);
v___x_154_ = lean_st_ref_take(v_a_148_);
v_visitedLevel_155_ = lean_ctor_get(v___x_154_, 0);
v_visitedExpr_156_ = lean_ctor_get(v___x_154_, 1);
v_levelParams_157_ = lean_ctor_get(v___x_154_, 2);
v_nextLevelIdx_158_ = lean_ctor_get(v___x_154_, 3);
v_levelArgs_159_ = lean_ctor_get(v___x_154_, 4);
v_newLocalDecls_160_ = lean_ctor_get(v___x_154_, 5);
v_newLocalDeclsForMVars_161_ = lean_ctor_get(v___x_154_, 6);
v_newLetDecls_162_ = lean_ctor_get(v___x_154_, 7);
v_nextExprIdx_163_ = lean_ctor_get(v___x_154_, 8);
v_exprMVarArgs_164_ = lean_ctor_get(v___x_154_, 9);
v_exprFVarArgs_165_ = lean_ctor_get(v___x_154_, 10);
v_toProcess_166_ = lean_ctor_get(v___x_154_, 11);
v_isSharedCheck_180_ = !lean_is_exclusive(v___x_154_);
if (v_isSharedCheck_180_ == 0)
{
v___x_168_ = v___x_154_;
v_isShared_169_ = v_isSharedCheck_180_;
goto v_resetjp_167_;
}
else
{
lean_inc(v_toProcess_166_);
lean_inc(v_exprFVarArgs_165_);
lean_inc(v_exprMVarArgs_164_);
lean_inc(v_nextExprIdx_163_);
lean_inc(v_newLetDecls_162_);
lean_inc(v_newLocalDeclsForMVars_161_);
lean_inc(v_newLocalDecls_160_);
lean_inc(v_levelArgs_159_);
lean_inc(v_nextLevelIdx_158_);
lean_inc(v_levelParams_157_);
lean_inc(v_visitedExpr_156_);
lean_inc(v_visitedLevel_155_);
lean_dec(v___x_154_);
v___x_168_ = lean_box(0);
v_isShared_169_ = v_isSharedCheck_180_;
goto v_resetjp_167_;
}
v_resetjp_167_:
{
lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_175_; 
lean_inc(v___x_153_);
v___x_170_ = lean_array_push(v_levelParams_157_, v___x_153_);
v___x_171_ = lean_unsigned_to_nat(1u);
v___x_172_ = lean_nat_add(v_nextLevelIdx_158_, v___x_171_);
lean_dec(v_nextLevelIdx_158_);
v___x_173_ = lean_array_push(v_levelArgs_159_, v_u_147_);
if (v_isShared_169_ == 0)
{
lean_ctor_set(v___x_168_, 4, v___x_173_);
lean_ctor_set(v___x_168_, 3, v___x_172_);
lean_ctor_set(v___x_168_, 2, v___x_170_);
v___x_175_ = v___x_168_;
goto v_reusejp_174_;
}
else
{
lean_object* v_reuseFailAlloc_179_; 
v_reuseFailAlloc_179_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_179_, 0, v_visitedLevel_155_);
lean_ctor_set(v_reuseFailAlloc_179_, 1, v_visitedExpr_156_);
lean_ctor_set(v_reuseFailAlloc_179_, 2, v___x_170_);
lean_ctor_set(v_reuseFailAlloc_179_, 3, v___x_172_);
lean_ctor_set(v_reuseFailAlloc_179_, 4, v___x_173_);
lean_ctor_set(v_reuseFailAlloc_179_, 5, v_newLocalDecls_160_);
lean_ctor_set(v_reuseFailAlloc_179_, 6, v_newLocalDeclsForMVars_161_);
lean_ctor_set(v_reuseFailAlloc_179_, 7, v_newLetDecls_162_);
lean_ctor_set(v_reuseFailAlloc_179_, 8, v_nextExprIdx_163_);
lean_ctor_set(v_reuseFailAlloc_179_, 9, v_exprMVarArgs_164_);
lean_ctor_set(v_reuseFailAlloc_179_, 10, v_exprFVarArgs_165_);
lean_ctor_set(v_reuseFailAlloc_179_, 11, v_toProcess_166_);
v___x_175_ = v_reuseFailAlloc_179_;
goto v_reusejp_174_;
}
v_reusejp_174_:
{
lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; 
v___x_176_ = lean_st_ref_put(v_a_148_, v___x_175_);
v___x_177_ = l_Lean_mkLevelParam(v___x_153_);
v___x_178_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_178_, 0, v___x_177_);
return v___x_178_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkNewLevelParam___redArg___boxed(lean_object* v_u_181_, lean_object* v_a_182_, lean_object* v_a_183_){
_start:
{
lean_object* v_res_184_; 
v_res_184_ = l_Lean_Meta_Closure_mkNewLevelParam___redArg(v_u_181_, v_a_182_);
lean_dec(v_a_182_);
return v_res_184_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkNewLevelParam(lean_object* v_u_185_, lean_object* v_a_186_, lean_object* v_a_187_, lean_object* v_a_188_, lean_object* v_a_189_, lean_object* v_a_190_, lean_object* v_a_191_){
_start:
{
lean_object* v___x_193_; 
v___x_193_ = l_Lean_Meta_Closure_mkNewLevelParam___redArg(v_u_185_, v_a_187_);
return v___x_193_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkNewLevelParam___boxed(lean_object* v_u_194_, lean_object* v_a_195_, lean_object* v_a_196_, lean_object* v_a_197_, lean_object* v_a_198_, lean_object* v_a_199_, lean_object* v_a_200_, lean_object* v_a_201_){
_start:
{
lean_object* v_res_202_; 
v_res_202_ = l_Lean_Meta_Closure_mkNewLevelParam(v_u_194_, v_a_195_, v_a_196_, v_a_197_, v_a_198_, v_a_199_, v_a_200_);
lean_dec(v_a_200_);
lean_dec_ref(v_a_199_);
lean_dec(v_a_198_);
lean_dec_ref(v_a_197_);
lean_dec(v_a_196_);
lean_dec_ref(v_a_195_);
return v_res_202_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Closure_collectLevelAux_spec__0(lean_object* v_msg_203_){
_start:
{
lean_object* v___x_204_; lean_object* v___x_205_; 
v___x_204_ = lean_box(0);
v___x_205_ = lean_panic_fn_borrowed(v___x_204_, v_msg_203_);
return v___x_205_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1_spec__1___redArg(lean_object* v_a_206_, lean_object* v_x_207_){
_start:
{
if (lean_obj_tag(v_x_207_) == 0)
{
lean_object* v___x_208_; 
v___x_208_ = lean_box(0);
return v___x_208_;
}
else
{
lean_object* v_key_209_; lean_object* v_value_210_; lean_object* v_tail_211_; uint8_t v___x_212_; 
v_key_209_ = lean_ctor_get(v_x_207_, 0);
v_value_210_ = lean_ctor_get(v_x_207_, 1);
v_tail_211_ = lean_ctor_get(v_x_207_, 2);
v___x_212_ = lean_level_eq(v_key_209_, v_a_206_);
if (v___x_212_ == 0)
{
v_x_207_ = v_tail_211_;
goto _start;
}
else
{
lean_object* v___x_214_; 
lean_inc(v_value_210_);
v___x_214_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_214_, 0, v_value_210_);
return v___x_214_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1_spec__1___redArg___boxed(lean_object* v_a_215_, lean_object* v_x_216_){
_start:
{
lean_object* v_res_217_; 
v_res_217_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1_spec__1___redArg(v_a_215_, v_x_216_);
lean_dec(v_x_216_);
lean_dec(v_a_215_);
return v_res_217_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1___redArg(lean_object* v_m_218_, lean_object* v_a_219_){
_start:
{
lean_object* v_buckets_220_; lean_object* v___x_221_; uint64_t v___x_222_; uint64_t v___x_223_; uint64_t v___x_224_; uint64_t v_fold_225_; uint64_t v___x_226_; uint64_t v___x_227_; uint64_t v___x_228_; size_t v___x_229_; size_t v___x_230_; size_t v___x_231_; size_t v___x_232_; size_t v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; 
v_buckets_220_ = lean_ctor_get(v_m_218_, 1);
v___x_221_ = lean_array_get_size(v_buckets_220_);
v___x_222_ = l_Lean_Level_hash(v_a_219_);
v___x_223_ = 32ULL;
v___x_224_ = lean_uint64_shift_right(v___x_222_, v___x_223_);
v_fold_225_ = lean_uint64_xor(v___x_222_, v___x_224_);
v___x_226_ = 16ULL;
v___x_227_ = lean_uint64_shift_right(v_fold_225_, v___x_226_);
v___x_228_ = lean_uint64_xor(v_fold_225_, v___x_227_);
v___x_229_ = lean_uint64_to_usize(v___x_228_);
v___x_230_ = lean_usize_of_nat(v___x_221_);
v___x_231_ = ((size_t)1ULL);
v___x_232_ = lean_usize_sub(v___x_230_, v___x_231_);
v___x_233_ = lean_usize_land(v___x_229_, v___x_232_);
v___x_234_ = lean_array_uget_borrowed(v_buckets_220_, v___x_233_);
v___x_235_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1_spec__1___redArg(v_a_219_, v___x_234_);
return v___x_235_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1___redArg___boxed(lean_object* v_m_236_, lean_object* v_a_237_){
_start:
{
lean_object* v_res_238_; 
v_res_238_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1___redArg(v_m_236_, v_a_237_);
lean_dec(v_a_237_);
lean_dec_ref(v_m_236_);
return v_res_238_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4_spec__5_spec__6___redArg(lean_object* v_x_239_, lean_object* v_x_240_){
_start:
{
if (lean_obj_tag(v_x_240_) == 0)
{
return v_x_239_;
}
else
{
lean_object* v_key_241_; lean_object* v_value_242_; lean_object* v_tail_243_; lean_object* v___x_245_; uint8_t v_isShared_246_; uint8_t v_isSharedCheck_266_; 
v_key_241_ = lean_ctor_get(v_x_240_, 0);
v_value_242_ = lean_ctor_get(v_x_240_, 1);
v_tail_243_ = lean_ctor_get(v_x_240_, 2);
v_isSharedCheck_266_ = !lean_is_exclusive(v_x_240_);
if (v_isSharedCheck_266_ == 0)
{
v___x_245_ = v_x_240_;
v_isShared_246_ = v_isSharedCheck_266_;
goto v_resetjp_244_;
}
else
{
lean_inc(v_tail_243_);
lean_inc(v_value_242_);
lean_inc(v_key_241_);
lean_dec(v_x_240_);
v___x_245_ = lean_box(0);
v_isShared_246_ = v_isSharedCheck_266_;
goto v_resetjp_244_;
}
v_resetjp_244_:
{
lean_object* v___x_247_; uint64_t v___x_248_; uint64_t v___x_249_; uint64_t v___x_250_; uint64_t v_fold_251_; uint64_t v___x_252_; uint64_t v___x_253_; uint64_t v___x_254_; size_t v___x_255_; size_t v___x_256_; size_t v___x_257_; size_t v___x_258_; size_t v___x_259_; lean_object* v___x_260_; lean_object* v___x_262_; 
v___x_247_ = lean_array_get_size(v_x_239_);
v___x_248_ = l_Lean_Level_hash(v_key_241_);
v___x_249_ = 32ULL;
v___x_250_ = lean_uint64_shift_right(v___x_248_, v___x_249_);
v_fold_251_ = lean_uint64_xor(v___x_248_, v___x_250_);
v___x_252_ = 16ULL;
v___x_253_ = lean_uint64_shift_right(v_fold_251_, v___x_252_);
v___x_254_ = lean_uint64_xor(v_fold_251_, v___x_253_);
v___x_255_ = lean_uint64_to_usize(v___x_254_);
v___x_256_ = lean_usize_of_nat(v___x_247_);
v___x_257_ = ((size_t)1ULL);
v___x_258_ = lean_usize_sub(v___x_256_, v___x_257_);
v___x_259_ = lean_usize_land(v___x_255_, v___x_258_);
v___x_260_ = lean_array_uget_borrowed(v_x_239_, v___x_259_);
lean_inc(v___x_260_);
if (v_isShared_246_ == 0)
{
lean_ctor_set(v___x_245_, 2, v___x_260_);
v___x_262_ = v___x_245_;
goto v_reusejp_261_;
}
else
{
lean_object* v_reuseFailAlloc_265_; 
v_reuseFailAlloc_265_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_265_, 0, v_key_241_);
lean_ctor_set(v_reuseFailAlloc_265_, 1, v_value_242_);
lean_ctor_set(v_reuseFailAlloc_265_, 2, v___x_260_);
v___x_262_ = v_reuseFailAlloc_265_;
goto v_reusejp_261_;
}
v_reusejp_261_:
{
lean_object* v___x_263_; 
v___x_263_ = lean_array_uset(v_x_239_, v___x_259_, v___x_262_);
v_x_239_ = v___x_263_;
v_x_240_ = v_tail_243_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4_spec__5___redArg___usize(size_t v_i_267_, lean_object* v_source_268_, lean_object* v_target_269_){
_start:
{
size_t v___x_270_; uint8_t v___x_271_; 
v___x_270_ = lean_array_size(v_source_268_);
v___x_271_ = lean_usize_dec_lt(v_i_267_, v___x_270_);
if (v___x_271_ == 0)
{
lean_dec_ref(v_source_268_);
return v_target_269_;
}
else
{
lean_object* v_es_272_; lean_object* v___x_273_; lean_object* v_source_274_; lean_object* v_target_275_; size_t v___x_276_; size_t v___x_277_; 
v_es_272_ = lean_array_uget(v_source_268_, v_i_267_);
v___x_273_ = lean_box(0);
v_source_274_ = lean_array_uset(v_source_268_, v_i_267_, v___x_273_);
v_target_275_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4_spec__5_spec__6___redArg(v_target_269_, v_es_272_);
v___x_276_ = ((size_t)1ULL);
v___x_277_ = lean_usize_add(v_i_267_, v___x_276_);
v_i_267_ = v___x_277_;
v_source_268_ = v_source_274_;
v_target_269_ = v_target_275_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4_spec__5___redArg(lean_object* v_i_279_, lean_object* v_source_280_, lean_object* v_target_281_){
_start:
{
uint8_t v___x_282_; 
v___x_282_ = lean_is_scalar(v_i_279_);
if (v___x_282_ == 0)
{
lean_object* v___x_283_; uint8_t v___x_284_; 
v___x_283_ = lean_array_get_size(v_source_280_);
v___x_284_ = lean_nat_dec_lt(v_i_279_, v___x_283_);
if (v___x_284_ == 0)
{
lean_dec_ref(v_source_280_);
lean_dec(v_i_279_);
return v_target_281_;
}
else
{
lean_object* v_es_285_; lean_object* v___x_286_; lean_object* v_source_287_; lean_object* v_target_288_; lean_object* v___x_289_; lean_object* v___x_290_; 
v_es_285_ = lean_array_fget(v_source_280_, v_i_279_);
v___x_286_ = lean_box(0);
v_source_287_ = lean_array_fset(v_source_280_, v_i_279_, v___x_286_);
v_target_288_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4_spec__5_spec__6___redArg(v_target_281_, v_es_285_);
v___x_289_ = lean_unsigned_to_nat(1u);
v___x_290_ = lean_nat_add(v_i_279_, v___x_289_);
lean_dec(v_i_279_);
v_i_279_ = v___x_290_;
v_source_280_ = v_source_287_;
v_target_281_ = v_target_288_;
goto _start;
}
}
else
{
size_t v___x_292_; lean_object* v___x_293_; 
v___x_292_ = lean_usize_of_nat(v_i_279_);
lean_dec(v_i_279_);
v___x_293_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4_spec__5___redArg___usize(v___x_292_, v_source_280_, v_target_281_);
return v___x_293_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4_spec__5___redArg___usize___boxed(lean_object* v_i_294_, lean_object* v_source_295_, lean_object* v_target_296_){
_start:
{
size_t v_i_boxed_297_; lean_object* v_res_298_; 
v_i_boxed_297_ = lean_unbox_usize(v_i_294_);
lean_dec(v_i_294_);
v_res_298_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4_spec__5___redArg___usize(v_i_boxed_297_, v_source_295_, v_target_296_);
return v_res_298_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4___redArg(lean_object* v_data_299_){
_start:
{
lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v_nbuckets_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; 
v___x_300_ = lean_array_get_size(v_data_299_);
v___x_301_ = lean_unsigned_to_nat(2u);
v_nbuckets_302_ = lean_nat_mul(v___x_300_, v___x_301_);
v___x_303_ = lean_unsigned_to_nat(0u);
v___x_304_ = lean_box(0);
v___x_305_ = lean_mk_array(v_nbuckets_302_, v___x_304_);
v___x_306_ = lean_array_propagate_mark(v_data_299_, v___x_305_);
v___x_307_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4_spec__5___redArg(v___x_303_, v_data_299_, v___x_306_);
return v___x_307_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__3___redArg(lean_object* v_a_308_, lean_object* v_x_309_){
_start:
{
if (lean_obj_tag(v_x_309_) == 0)
{
uint8_t v___x_310_; 
v___x_310_ = 0;
return v___x_310_;
}
else
{
lean_object* v_key_311_; lean_object* v_tail_312_; uint8_t v___x_313_; 
v_key_311_ = lean_ctor_get(v_x_309_, 0);
v_tail_312_ = lean_ctor_get(v_x_309_, 2);
v___x_313_ = lean_level_eq(v_key_311_, v_a_308_);
if (v___x_313_ == 0)
{
v_x_309_ = v_tail_312_;
goto _start;
}
else
{
return v___x_313_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__3___redArg___boxed(lean_object* v_a_315_, lean_object* v_x_316_){
_start:
{
uint8_t v_res_317_; lean_object* v_r_318_; 
v_res_317_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__3___redArg(v_a_315_, v_x_316_);
lean_dec(v_x_316_);
lean_dec(v_a_315_);
v_r_318_ = lean_box(v_res_317_);
return v_r_318_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__5___redArg(lean_object* v_a_319_, lean_object* v_b_320_, lean_object* v_x_321_){
_start:
{
if (lean_obj_tag(v_x_321_) == 0)
{
lean_dec(v_b_320_);
lean_dec(v_a_319_);
return v_x_321_;
}
else
{
lean_object* v_key_322_; lean_object* v_value_323_; lean_object* v_tail_324_; lean_object* v___x_326_; uint8_t v_isShared_327_; uint8_t v_isSharedCheck_336_; 
v_key_322_ = lean_ctor_get(v_x_321_, 0);
v_value_323_ = lean_ctor_get(v_x_321_, 1);
v_tail_324_ = lean_ctor_get(v_x_321_, 2);
v_isSharedCheck_336_ = !lean_is_exclusive(v_x_321_);
if (v_isSharedCheck_336_ == 0)
{
v___x_326_ = v_x_321_;
v_isShared_327_ = v_isSharedCheck_336_;
goto v_resetjp_325_;
}
else
{
lean_inc(v_tail_324_);
lean_inc(v_value_323_);
lean_inc(v_key_322_);
lean_dec(v_x_321_);
v___x_326_ = lean_box(0);
v_isShared_327_ = v_isSharedCheck_336_;
goto v_resetjp_325_;
}
v_resetjp_325_:
{
uint8_t v___x_328_; 
v___x_328_ = lean_level_eq(v_key_322_, v_a_319_);
if (v___x_328_ == 0)
{
lean_object* v___x_329_; lean_object* v___x_331_; 
v___x_329_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__5___redArg(v_a_319_, v_b_320_, v_tail_324_);
if (v_isShared_327_ == 0)
{
lean_ctor_set(v___x_326_, 2, v___x_329_);
v___x_331_ = v___x_326_;
goto v_reusejp_330_;
}
else
{
lean_object* v_reuseFailAlloc_332_; 
v_reuseFailAlloc_332_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_332_, 0, v_key_322_);
lean_ctor_set(v_reuseFailAlloc_332_, 1, v_value_323_);
lean_ctor_set(v_reuseFailAlloc_332_, 2, v___x_329_);
v___x_331_ = v_reuseFailAlloc_332_;
goto v_reusejp_330_;
}
v_reusejp_330_:
{
return v___x_331_;
}
}
else
{
lean_object* v___x_334_; 
lean_dec(v_value_323_);
lean_dec(v_key_322_);
if (v_isShared_327_ == 0)
{
lean_ctor_set(v___x_326_, 1, v_b_320_);
lean_ctor_set(v___x_326_, 0, v_a_319_);
v___x_334_ = v___x_326_;
goto v_reusejp_333_;
}
else
{
lean_object* v_reuseFailAlloc_335_; 
v_reuseFailAlloc_335_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_335_, 0, v_a_319_);
lean_ctor_set(v_reuseFailAlloc_335_, 1, v_b_320_);
lean_ctor_set(v_reuseFailAlloc_335_, 2, v_tail_324_);
v___x_334_ = v_reuseFailAlloc_335_;
goto v_reusejp_333_;
}
v_reusejp_333_:
{
return v___x_334_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2___redArg(lean_object* v_m_337_, lean_object* v_a_338_, lean_object* v_b_339_){
_start:
{
lean_object* v_size_340_; lean_object* v_buckets_341_; lean_object* v___x_343_; uint8_t v_isShared_344_; uint8_t v_isSharedCheck_384_; 
v_size_340_ = lean_ctor_get(v_m_337_, 0);
v_buckets_341_ = lean_ctor_get(v_m_337_, 1);
v_isSharedCheck_384_ = !lean_is_exclusive(v_m_337_);
if (v_isSharedCheck_384_ == 0)
{
v___x_343_ = v_m_337_;
v_isShared_344_ = v_isSharedCheck_384_;
goto v_resetjp_342_;
}
else
{
lean_inc(v_buckets_341_);
lean_inc(v_size_340_);
lean_dec(v_m_337_);
v___x_343_ = lean_box(0);
v_isShared_344_ = v_isSharedCheck_384_;
goto v_resetjp_342_;
}
v_resetjp_342_:
{
lean_object* v___x_345_; uint64_t v___x_346_; uint64_t v___x_347_; uint64_t v___x_348_; uint64_t v_fold_349_; uint64_t v___x_350_; uint64_t v___x_351_; uint64_t v___x_352_; size_t v___x_353_; size_t v___x_354_; size_t v___x_355_; size_t v___x_356_; size_t v___x_357_; lean_object* v_bkt_358_; uint8_t v___x_359_; 
v___x_345_ = lean_array_get_size(v_buckets_341_);
v___x_346_ = l_Lean_Level_hash(v_a_338_);
v___x_347_ = 32ULL;
v___x_348_ = lean_uint64_shift_right(v___x_346_, v___x_347_);
v_fold_349_ = lean_uint64_xor(v___x_346_, v___x_348_);
v___x_350_ = 16ULL;
v___x_351_ = lean_uint64_shift_right(v_fold_349_, v___x_350_);
v___x_352_ = lean_uint64_xor(v_fold_349_, v___x_351_);
v___x_353_ = lean_uint64_to_usize(v___x_352_);
v___x_354_ = lean_usize_of_nat(v___x_345_);
v___x_355_ = ((size_t)1ULL);
v___x_356_ = lean_usize_sub(v___x_354_, v___x_355_);
v___x_357_ = lean_usize_land(v___x_353_, v___x_356_);
v_bkt_358_ = lean_array_uget_borrowed(v_buckets_341_, v___x_357_);
v___x_359_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__3___redArg(v_a_338_, v_bkt_358_);
if (v___x_359_ == 0)
{
lean_object* v___x_360_; lean_object* v_size_x27_361_; lean_object* v___x_362_; lean_object* v_buckets_x27_363_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; uint8_t v___x_369_; 
v___x_360_ = lean_unsigned_to_nat(1u);
v_size_x27_361_ = lean_nat_add(v_size_340_, v___x_360_);
lean_dec(v_size_340_);
lean_inc(v_bkt_358_);
v___x_362_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_362_, 0, v_a_338_);
lean_ctor_set(v___x_362_, 1, v_b_339_);
lean_ctor_set(v___x_362_, 2, v_bkt_358_);
v_buckets_x27_363_ = lean_array_uset(v_buckets_341_, v___x_357_, v___x_362_);
v___x_364_ = lean_unsigned_to_nat(4u);
v___x_365_ = lean_nat_mul(v_size_x27_361_, v___x_364_);
v___x_366_ = lean_unsigned_to_nat(3u);
v___x_367_ = lean_nat_div(v___x_365_, v___x_366_);
lean_dec(v___x_365_);
v___x_368_ = lean_array_get_size(v_buckets_x27_363_);
v___x_369_ = lean_nat_dec_le(v___x_367_, v___x_368_);
lean_dec(v___x_367_);
if (v___x_369_ == 0)
{
lean_object* v_val_370_; lean_object* v___x_372_; 
v_val_370_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4___redArg(v_buckets_x27_363_);
if (v_isShared_344_ == 0)
{
lean_ctor_set(v___x_343_, 1, v_val_370_);
lean_ctor_set(v___x_343_, 0, v_size_x27_361_);
v___x_372_ = v___x_343_;
goto v_reusejp_371_;
}
else
{
lean_object* v_reuseFailAlloc_373_; 
v_reuseFailAlloc_373_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_373_, 0, v_size_x27_361_);
lean_ctor_set(v_reuseFailAlloc_373_, 1, v_val_370_);
v___x_372_ = v_reuseFailAlloc_373_;
goto v_reusejp_371_;
}
v_reusejp_371_:
{
return v___x_372_;
}
}
else
{
lean_object* v___x_375_; 
if (v_isShared_344_ == 0)
{
lean_ctor_set(v___x_343_, 1, v_buckets_x27_363_);
lean_ctor_set(v___x_343_, 0, v_size_x27_361_);
v___x_375_ = v___x_343_;
goto v_reusejp_374_;
}
else
{
lean_object* v_reuseFailAlloc_376_; 
v_reuseFailAlloc_376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_376_, 0, v_size_x27_361_);
lean_ctor_set(v_reuseFailAlloc_376_, 1, v_buckets_x27_363_);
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
lean_object* v___x_377_; lean_object* v_buckets_x27_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_382_; 
lean_inc(v_bkt_358_);
v___x_377_ = lean_box(0);
v_buckets_x27_378_ = lean_array_uset(v_buckets_341_, v___x_357_, v___x_377_);
v___x_379_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__5___redArg(v_a_338_, v_b_339_, v_bkt_358_);
v___x_380_ = lean_array_uset(v_buckets_x27_378_, v___x_357_, v___x_379_);
if (v_isShared_344_ == 0)
{
lean_ctor_set(v___x_343_, 1, v___x_380_);
v___x_382_ = v___x_343_;
goto v_reusejp_381_;
}
else
{
lean_object* v_reuseFailAlloc_383_; 
v_reuseFailAlloc_383_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_383_, 0, v_size_340_);
lean_ctor_set(v_reuseFailAlloc_383_, 1, v___x_380_);
v___x_382_ = v_reuseFailAlloc_383_;
goto v_reusejp_381_;
}
v_reusejp_381_:
{
return v___x_382_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectLevelAux___redArg(lean_object* v_x_385_, lean_object* v_a_386_){
_start:
{
switch(lean_obj_tag(v_x_385_))
{
case 0:
{
lean_object* v___x_388_; 
v___x_388_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_388_, 0, v_x_385_);
return v___x_388_;
}
case 1:
{
lean_object* v_a_389_; lean_object* v_a_391_; uint8_t v___x_427_; 
v_a_389_ = lean_ctor_get(v_x_385_, 0);
v___x_427_ = l_Lean_Level_hasMVar(v_a_389_);
if (v___x_427_ == 0)
{
uint8_t v___x_428_; 
v___x_428_ = l_Lean_Level_hasParam(v_a_389_);
if (v___x_428_ == 0)
{
lean_inc(v_a_389_);
v_a_391_ = v_a_389_;
goto v___jp_390_;
}
else
{
goto v___jp_398_;
}
}
else
{
goto v___jp_398_;
}
v___jp_390_:
{
size_t v___x_392_; size_t v___x_393_; uint8_t v___x_394_; 
v___x_392_ = lean_ptr_addr(v_a_389_);
v___x_393_ = lean_ptr_addr(v_a_391_);
v___x_394_ = lean_usize_dec_eq(v___x_392_, v___x_393_);
if (v___x_394_ == 0)
{
lean_object* v___x_395_; lean_object* v___x_396_; 
lean_dec_ref_known(v_x_385_, 1);
v___x_395_ = l_Lean_Level_succ___override(v_a_391_);
v___x_396_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_396_, 0, v___x_395_);
return v___x_396_;
}
else
{
lean_object* v___x_397_; 
lean_dec(v_a_391_);
v___x_397_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_397_, 0, v_x_385_);
return v___x_397_;
}
}
v___jp_398_:
{
lean_object* v___x_399_; lean_object* v_visitedLevel_400_; lean_object* v___x_401_; 
v___x_399_ = lean_st_ref_get(v_a_386_);
v_visitedLevel_400_ = lean_ctor_get(v___x_399_, 0);
lean_inc_ref(v_visitedLevel_400_);
lean_dec(v___x_399_);
v___x_401_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1___redArg(v_visitedLevel_400_, v_a_389_);
lean_dec_ref(v_visitedLevel_400_);
if (lean_obj_tag(v___x_401_) == 0)
{
lean_object* v___x_402_; 
lean_inc(v_a_389_);
v___x_402_ = l_Lean_Meta_Closure_collectLevelAux___redArg(v_a_389_, v_a_386_);
if (lean_obj_tag(v___x_402_) == 0)
{
lean_object* v_a_403_; lean_object* v___x_404_; lean_object* v_visitedLevel_405_; lean_object* v_visitedExpr_406_; lean_object* v_levelParams_407_; lean_object* v_nextLevelIdx_408_; lean_object* v_levelArgs_409_; lean_object* v_newLocalDecls_410_; lean_object* v_newLocalDeclsForMVars_411_; lean_object* v_newLetDecls_412_; lean_object* v_nextExprIdx_413_; lean_object* v_exprMVarArgs_414_; lean_object* v_exprFVarArgs_415_; lean_object* v_toProcess_416_; lean_object* v___x_418_; uint8_t v_isShared_419_; uint8_t v_isSharedCheck_425_; 
v_a_403_ = lean_ctor_get(v___x_402_, 0);
lean_inc(v_a_403_);
lean_dec_ref_known(v___x_402_, 1);
v___x_404_ = lean_st_ref_take(v_a_386_);
v_visitedLevel_405_ = lean_ctor_get(v___x_404_, 0);
v_visitedExpr_406_ = lean_ctor_get(v___x_404_, 1);
v_levelParams_407_ = lean_ctor_get(v___x_404_, 2);
v_nextLevelIdx_408_ = lean_ctor_get(v___x_404_, 3);
v_levelArgs_409_ = lean_ctor_get(v___x_404_, 4);
v_newLocalDecls_410_ = lean_ctor_get(v___x_404_, 5);
v_newLocalDeclsForMVars_411_ = lean_ctor_get(v___x_404_, 6);
v_newLetDecls_412_ = lean_ctor_get(v___x_404_, 7);
v_nextExprIdx_413_ = lean_ctor_get(v___x_404_, 8);
v_exprMVarArgs_414_ = lean_ctor_get(v___x_404_, 9);
v_exprFVarArgs_415_ = lean_ctor_get(v___x_404_, 10);
v_toProcess_416_ = lean_ctor_get(v___x_404_, 11);
v_isSharedCheck_425_ = !lean_is_exclusive(v___x_404_);
if (v_isSharedCheck_425_ == 0)
{
v___x_418_ = v___x_404_;
v_isShared_419_ = v_isSharedCheck_425_;
goto v_resetjp_417_;
}
else
{
lean_inc(v_toProcess_416_);
lean_inc(v_exprFVarArgs_415_);
lean_inc(v_exprMVarArgs_414_);
lean_inc(v_nextExprIdx_413_);
lean_inc(v_newLetDecls_412_);
lean_inc(v_newLocalDeclsForMVars_411_);
lean_inc(v_newLocalDecls_410_);
lean_inc(v_levelArgs_409_);
lean_inc(v_nextLevelIdx_408_);
lean_inc(v_levelParams_407_);
lean_inc(v_visitedExpr_406_);
lean_inc(v_visitedLevel_405_);
lean_dec(v___x_404_);
v___x_418_ = lean_box(0);
v_isShared_419_ = v_isSharedCheck_425_;
goto v_resetjp_417_;
}
v_resetjp_417_:
{
lean_object* v___x_420_; lean_object* v___x_422_; 
lean_inc(v_a_403_);
lean_inc(v_a_389_);
v___x_420_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2___redArg(v_visitedLevel_405_, v_a_389_, v_a_403_);
if (v_isShared_419_ == 0)
{
lean_ctor_set(v___x_418_, 0, v___x_420_);
v___x_422_ = v___x_418_;
goto v_reusejp_421_;
}
else
{
lean_object* v_reuseFailAlloc_424_; 
v_reuseFailAlloc_424_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_424_, 0, v___x_420_);
lean_ctor_set(v_reuseFailAlloc_424_, 1, v_visitedExpr_406_);
lean_ctor_set(v_reuseFailAlloc_424_, 2, v_levelParams_407_);
lean_ctor_set(v_reuseFailAlloc_424_, 3, v_nextLevelIdx_408_);
lean_ctor_set(v_reuseFailAlloc_424_, 4, v_levelArgs_409_);
lean_ctor_set(v_reuseFailAlloc_424_, 5, v_newLocalDecls_410_);
lean_ctor_set(v_reuseFailAlloc_424_, 6, v_newLocalDeclsForMVars_411_);
lean_ctor_set(v_reuseFailAlloc_424_, 7, v_newLetDecls_412_);
lean_ctor_set(v_reuseFailAlloc_424_, 8, v_nextExprIdx_413_);
lean_ctor_set(v_reuseFailAlloc_424_, 9, v_exprMVarArgs_414_);
lean_ctor_set(v_reuseFailAlloc_424_, 10, v_exprFVarArgs_415_);
lean_ctor_set(v_reuseFailAlloc_424_, 11, v_toProcess_416_);
v___x_422_ = v_reuseFailAlloc_424_;
goto v_reusejp_421_;
}
v_reusejp_421_:
{
lean_object* v___x_423_; 
v___x_423_ = lean_st_ref_put(v_a_386_, v___x_422_);
v_a_391_ = v_a_403_;
goto v___jp_390_;
}
}
}
else
{
lean_dec_ref_known(v_x_385_, 1);
return v___x_402_;
}
}
else
{
lean_object* v_val_426_; 
v_val_426_ = lean_ctor_get(v___x_401_, 0);
lean_inc(v_val_426_);
lean_dec_ref_known(v___x_401_, 1);
v_a_391_ = v_val_426_;
goto v___jp_390_;
}
}
}
case 2:
{
lean_object* v_a_429_; lean_object* v_a_430_; lean_object* v___y_432_; lean_object* v_a_433_; lean_object* v___y_447_; lean_object* v_a_477_; uint8_t v___x_509_; 
v_a_429_ = lean_ctor_get(v_x_385_, 0);
v_a_430_ = lean_ctor_get(v_x_385_, 1);
v___x_509_ = l_Lean_Level_hasMVar(v_a_429_);
if (v___x_509_ == 0)
{
uint8_t v___x_510_; 
v___x_510_ = l_Lean_Level_hasParam(v_a_429_);
if (v___x_510_ == 0)
{
lean_inc(v_a_429_);
v_a_477_ = v_a_429_;
goto v___jp_476_;
}
else
{
goto v___jp_480_;
}
}
else
{
goto v___jp_480_;
}
v___jp_431_:
{
size_t v___x_434_; size_t v___x_435_; uint8_t v___x_436_; 
v___x_434_ = lean_ptr_addr(v_a_429_);
v___x_435_ = lean_ptr_addr(v___y_432_);
v___x_436_ = lean_usize_dec_eq(v___x_434_, v___x_435_);
if (v___x_436_ == 0)
{
lean_object* v___x_437_; lean_object* v___x_438_; 
lean_dec_ref_known(v_x_385_, 2);
v___x_437_ = l_Lean_mkLevelMax_x27(v___y_432_, v_a_433_);
v___x_438_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_438_, 0, v___x_437_);
return v___x_438_;
}
else
{
size_t v___x_439_; size_t v___x_440_; uint8_t v___x_441_; 
v___x_439_ = lean_ptr_addr(v_a_430_);
v___x_440_ = lean_ptr_addr(v_a_433_);
v___x_441_ = lean_usize_dec_eq(v___x_439_, v___x_440_);
if (v___x_441_ == 0)
{
lean_object* v___x_442_; lean_object* v___x_443_; 
lean_dec_ref_known(v_x_385_, 2);
v___x_442_ = l_Lean_mkLevelMax_x27(v___y_432_, v_a_433_);
v___x_443_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_443_, 0, v___x_442_);
return v___x_443_;
}
else
{
lean_object* v___x_444_; lean_object* v___x_445_; 
v___x_444_ = l_Lean_simpLevelMax_x27(v___y_432_, v_a_433_, v_x_385_);
lean_dec_ref_known(v_x_385_, 2);
lean_dec(v_a_433_);
lean_dec(v___y_432_);
v___x_445_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_445_, 0, v___x_444_);
return v___x_445_;
}
}
}
v___jp_446_:
{
lean_object* v___x_448_; lean_object* v_visitedLevel_449_; lean_object* v___x_450_; 
v___x_448_ = lean_st_ref_get(v_a_386_);
v_visitedLevel_449_ = lean_ctor_get(v___x_448_, 0);
lean_inc_ref(v_visitedLevel_449_);
lean_dec(v___x_448_);
v___x_450_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1___redArg(v_visitedLevel_449_, v_a_430_);
lean_dec_ref(v_visitedLevel_449_);
if (lean_obj_tag(v___x_450_) == 0)
{
lean_object* v___x_451_; 
lean_inc(v_a_430_);
v___x_451_ = l_Lean_Meta_Closure_collectLevelAux___redArg(v_a_430_, v_a_386_);
if (lean_obj_tag(v___x_451_) == 0)
{
lean_object* v_a_452_; lean_object* v___x_453_; lean_object* v_visitedLevel_454_; lean_object* v_visitedExpr_455_; lean_object* v_levelParams_456_; lean_object* v_nextLevelIdx_457_; lean_object* v_levelArgs_458_; lean_object* v_newLocalDecls_459_; lean_object* v_newLocalDeclsForMVars_460_; lean_object* v_newLetDecls_461_; lean_object* v_nextExprIdx_462_; lean_object* v_exprMVarArgs_463_; lean_object* v_exprFVarArgs_464_; lean_object* v_toProcess_465_; lean_object* v___x_467_; uint8_t v_isShared_468_; uint8_t v_isSharedCheck_474_; 
v_a_452_ = lean_ctor_get(v___x_451_, 0);
lean_inc(v_a_452_);
lean_dec_ref_known(v___x_451_, 1);
v___x_453_ = lean_st_ref_take(v_a_386_);
v_visitedLevel_454_ = lean_ctor_get(v___x_453_, 0);
v_visitedExpr_455_ = lean_ctor_get(v___x_453_, 1);
v_levelParams_456_ = lean_ctor_get(v___x_453_, 2);
v_nextLevelIdx_457_ = lean_ctor_get(v___x_453_, 3);
v_levelArgs_458_ = lean_ctor_get(v___x_453_, 4);
v_newLocalDecls_459_ = lean_ctor_get(v___x_453_, 5);
v_newLocalDeclsForMVars_460_ = lean_ctor_get(v___x_453_, 6);
v_newLetDecls_461_ = lean_ctor_get(v___x_453_, 7);
v_nextExprIdx_462_ = lean_ctor_get(v___x_453_, 8);
v_exprMVarArgs_463_ = lean_ctor_get(v___x_453_, 9);
v_exprFVarArgs_464_ = lean_ctor_get(v___x_453_, 10);
v_toProcess_465_ = lean_ctor_get(v___x_453_, 11);
v_isSharedCheck_474_ = !lean_is_exclusive(v___x_453_);
if (v_isSharedCheck_474_ == 0)
{
v___x_467_ = v___x_453_;
v_isShared_468_ = v_isSharedCheck_474_;
goto v_resetjp_466_;
}
else
{
lean_inc(v_toProcess_465_);
lean_inc(v_exprFVarArgs_464_);
lean_inc(v_exprMVarArgs_463_);
lean_inc(v_nextExprIdx_462_);
lean_inc(v_newLetDecls_461_);
lean_inc(v_newLocalDeclsForMVars_460_);
lean_inc(v_newLocalDecls_459_);
lean_inc(v_levelArgs_458_);
lean_inc(v_nextLevelIdx_457_);
lean_inc(v_levelParams_456_);
lean_inc(v_visitedExpr_455_);
lean_inc(v_visitedLevel_454_);
lean_dec(v___x_453_);
v___x_467_ = lean_box(0);
v_isShared_468_ = v_isSharedCheck_474_;
goto v_resetjp_466_;
}
v_resetjp_466_:
{
lean_object* v___x_469_; lean_object* v___x_471_; 
lean_inc(v_a_452_);
lean_inc(v_a_430_);
v___x_469_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2___redArg(v_visitedLevel_454_, v_a_430_, v_a_452_);
if (v_isShared_468_ == 0)
{
lean_ctor_set(v___x_467_, 0, v___x_469_);
v___x_471_ = v___x_467_;
goto v_reusejp_470_;
}
else
{
lean_object* v_reuseFailAlloc_473_; 
v_reuseFailAlloc_473_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_473_, 0, v___x_469_);
lean_ctor_set(v_reuseFailAlloc_473_, 1, v_visitedExpr_455_);
lean_ctor_set(v_reuseFailAlloc_473_, 2, v_levelParams_456_);
lean_ctor_set(v_reuseFailAlloc_473_, 3, v_nextLevelIdx_457_);
lean_ctor_set(v_reuseFailAlloc_473_, 4, v_levelArgs_458_);
lean_ctor_set(v_reuseFailAlloc_473_, 5, v_newLocalDecls_459_);
lean_ctor_set(v_reuseFailAlloc_473_, 6, v_newLocalDeclsForMVars_460_);
lean_ctor_set(v_reuseFailAlloc_473_, 7, v_newLetDecls_461_);
lean_ctor_set(v_reuseFailAlloc_473_, 8, v_nextExprIdx_462_);
lean_ctor_set(v_reuseFailAlloc_473_, 9, v_exprMVarArgs_463_);
lean_ctor_set(v_reuseFailAlloc_473_, 10, v_exprFVarArgs_464_);
lean_ctor_set(v_reuseFailAlloc_473_, 11, v_toProcess_465_);
v___x_471_ = v_reuseFailAlloc_473_;
goto v_reusejp_470_;
}
v_reusejp_470_:
{
lean_object* v___x_472_; 
v___x_472_ = lean_st_ref_put(v_a_386_, v___x_471_);
v___y_432_ = v___y_447_;
v_a_433_ = v_a_452_;
goto v___jp_431_;
}
}
}
else
{
lean_dec(v___y_447_);
lean_dec_ref_known(v_x_385_, 2);
return v___x_451_;
}
}
else
{
lean_object* v_val_475_; 
v_val_475_ = lean_ctor_get(v___x_450_, 0);
lean_inc(v_val_475_);
lean_dec_ref_known(v___x_450_, 1);
v___y_432_ = v___y_447_;
v_a_433_ = v_val_475_;
goto v___jp_431_;
}
}
v___jp_476_:
{
uint8_t v___x_478_; 
v___x_478_ = l_Lean_Level_hasMVar(v_a_430_);
if (v___x_478_ == 0)
{
uint8_t v___x_479_; 
v___x_479_ = l_Lean_Level_hasParam(v_a_430_);
if (v___x_479_ == 0)
{
lean_inc(v_a_430_);
v___y_432_ = v_a_477_;
v_a_433_ = v_a_430_;
goto v___jp_431_;
}
else
{
v___y_447_ = v_a_477_;
goto v___jp_446_;
}
}
else
{
v___y_447_ = v_a_477_;
goto v___jp_446_;
}
}
v___jp_480_:
{
lean_object* v___x_481_; lean_object* v_visitedLevel_482_; lean_object* v___x_483_; 
v___x_481_ = lean_st_ref_get(v_a_386_);
v_visitedLevel_482_ = lean_ctor_get(v___x_481_, 0);
lean_inc_ref(v_visitedLevel_482_);
lean_dec(v___x_481_);
v___x_483_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1___redArg(v_visitedLevel_482_, v_a_429_);
lean_dec_ref(v_visitedLevel_482_);
if (lean_obj_tag(v___x_483_) == 0)
{
lean_object* v___x_484_; 
lean_inc(v_a_429_);
v___x_484_ = l_Lean_Meta_Closure_collectLevelAux___redArg(v_a_429_, v_a_386_);
if (lean_obj_tag(v___x_484_) == 0)
{
lean_object* v_a_485_; lean_object* v___x_486_; lean_object* v_visitedLevel_487_; lean_object* v_visitedExpr_488_; lean_object* v_levelParams_489_; lean_object* v_nextLevelIdx_490_; lean_object* v_levelArgs_491_; lean_object* v_newLocalDecls_492_; lean_object* v_newLocalDeclsForMVars_493_; lean_object* v_newLetDecls_494_; lean_object* v_nextExprIdx_495_; lean_object* v_exprMVarArgs_496_; lean_object* v_exprFVarArgs_497_; lean_object* v_toProcess_498_; lean_object* v___x_500_; uint8_t v_isShared_501_; uint8_t v_isSharedCheck_507_; 
v_a_485_ = lean_ctor_get(v___x_484_, 0);
lean_inc(v_a_485_);
lean_dec_ref_known(v___x_484_, 1);
v___x_486_ = lean_st_ref_take(v_a_386_);
v_visitedLevel_487_ = lean_ctor_get(v___x_486_, 0);
v_visitedExpr_488_ = lean_ctor_get(v___x_486_, 1);
v_levelParams_489_ = lean_ctor_get(v___x_486_, 2);
v_nextLevelIdx_490_ = lean_ctor_get(v___x_486_, 3);
v_levelArgs_491_ = lean_ctor_get(v___x_486_, 4);
v_newLocalDecls_492_ = lean_ctor_get(v___x_486_, 5);
v_newLocalDeclsForMVars_493_ = lean_ctor_get(v___x_486_, 6);
v_newLetDecls_494_ = lean_ctor_get(v___x_486_, 7);
v_nextExprIdx_495_ = lean_ctor_get(v___x_486_, 8);
v_exprMVarArgs_496_ = lean_ctor_get(v___x_486_, 9);
v_exprFVarArgs_497_ = lean_ctor_get(v___x_486_, 10);
v_toProcess_498_ = lean_ctor_get(v___x_486_, 11);
v_isSharedCheck_507_ = !lean_is_exclusive(v___x_486_);
if (v_isSharedCheck_507_ == 0)
{
v___x_500_ = v___x_486_;
v_isShared_501_ = v_isSharedCheck_507_;
goto v_resetjp_499_;
}
else
{
lean_inc(v_toProcess_498_);
lean_inc(v_exprFVarArgs_497_);
lean_inc(v_exprMVarArgs_496_);
lean_inc(v_nextExprIdx_495_);
lean_inc(v_newLetDecls_494_);
lean_inc(v_newLocalDeclsForMVars_493_);
lean_inc(v_newLocalDecls_492_);
lean_inc(v_levelArgs_491_);
lean_inc(v_nextLevelIdx_490_);
lean_inc(v_levelParams_489_);
lean_inc(v_visitedExpr_488_);
lean_inc(v_visitedLevel_487_);
lean_dec(v___x_486_);
v___x_500_ = lean_box(0);
v_isShared_501_ = v_isSharedCheck_507_;
goto v_resetjp_499_;
}
v_resetjp_499_:
{
lean_object* v___x_502_; lean_object* v___x_504_; 
lean_inc(v_a_485_);
lean_inc(v_a_429_);
v___x_502_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2___redArg(v_visitedLevel_487_, v_a_429_, v_a_485_);
if (v_isShared_501_ == 0)
{
lean_ctor_set(v___x_500_, 0, v___x_502_);
v___x_504_ = v___x_500_;
goto v_reusejp_503_;
}
else
{
lean_object* v_reuseFailAlloc_506_; 
v_reuseFailAlloc_506_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_506_, 0, v___x_502_);
lean_ctor_set(v_reuseFailAlloc_506_, 1, v_visitedExpr_488_);
lean_ctor_set(v_reuseFailAlloc_506_, 2, v_levelParams_489_);
lean_ctor_set(v_reuseFailAlloc_506_, 3, v_nextLevelIdx_490_);
lean_ctor_set(v_reuseFailAlloc_506_, 4, v_levelArgs_491_);
lean_ctor_set(v_reuseFailAlloc_506_, 5, v_newLocalDecls_492_);
lean_ctor_set(v_reuseFailAlloc_506_, 6, v_newLocalDeclsForMVars_493_);
lean_ctor_set(v_reuseFailAlloc_506_, 7, v_newLetDecls_494_);
lean_ctor_set(v_reuseFailAlloc_506_, 8, v_nextExprIdx_495_);
lean_ctor_set(v_reuseFailAlloc_506_, 9, v_exprMVarArgs_496_);
lean_ctor_set(v_reuseFailAlloc_506_, 10, v_exprFVarArgs_497_);
lean_ctor_set(v_reuseFailAlloc_506_, 11, v_toProcess_498_);
v___x_504_ = v_reuseFailAlloc_506_;
goto v_reusejp_503_;
}
v_reusejp_503_:
{
lean_object* v___x_505_; 
v___x_505_ = lean_st_ref_put(v_a_386_, v___x_504_);
v_a_477_ = v_a_485_;
goto v___jp_476_;
}
}
}
else
{
lean_dec_ref_known(v_x_385_, 2);
return v___x_484_;
}
}
else
{
lean_object* v_val_508_; 
v_val_508_ = lean_ctor_get(v___x_483_, 0);
lean_inc(v_val_508_);
lean_dec_ref_known(v___x_483_, 1);
v_a_477_ = v_val_508_;
goto v___jp_476_;
}
}
}
case 3:
{
lean_object* v_a_511_; lean_object* v_a_512_; lean_object* v___y_514_; lean_object* v_a_515_; lean_object* v___y_529_; lean_object* v_a_559_; uint8_t v___x_591_; 
v_a_511_ = lean_ctor_get(v_x_385_, 0);
v_a_512_ = lean_ctor_get(v_x_385_, 1);
v___x_591_ = l_Lean_Level_hasMVar(v_a_511_);
if (v___x_591_ == 0)
{
uint8_t v___x_592_; 
v___x_592_ = l_Lean_Level_hasParam(v_a_511_);
if (v___x_592_ == 0)
{
lean_inc(v_a_511_);
v_a_559_ = v_a_511_;
goto v___jp_558_;
}
else
{
goto v___jp_562_;
}
}
else
{
goto v___jp_562_;
}
v___jp_513_:
{
size_t v___x_516_; size_t v___x_517_; uint8_t v___x_518_; 
v___x_516_ = lean_ptr_addr(v_a_511_);
v___x_517_ = lean_ptr_addr(v___y_514_);
v___x_518_ = lean_usize_dec_eq(v___x_516_, v___x_517_);
if (v___x_518_ == 0)
{
lean_object* v___x_519_; lean_object* v___x_520_; 
lean_dec_ref_known(v_x_385_, 2);
v___x_519_ = l_Lean_mkLevelIMax_x27(v___y_514_, v_a_515_);
v___x_520_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_520_, 0, v___x_519_);
return v___x_520_;
}
else
{
size_t v___x_521_; size_t v___x_522_; uint8_t v___x_523_; 
v___x_521_ = lean_ptr_addr(v_a_512_);
v___x_522_ = lean_ptr_addr(v_a_515_);
v___x_523_ = lean_usize_dec_eq(v___x_521_, v___x_522_);
if (v___x_523_ == 0)
{
lean_object* v___x_524_; lean_object* v___x_525_; 
lean_dec_ref_known(v_x_385_, 2);
v___x_524_ = l_Lean_mkLevelIMax_x27(v___y_514_, v_a_515_);
v___x_525_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_525_, 0, v___x_524_);
return v___x_525_;
}
else
{
lean_object* v___x_526_; lean_object* v___x_527_; 
v___x_526_ = l_Lean_simpLevelIMax_x27(v___y_514_, v_a_515_, v_x_385_);
lean_dec_ref_known(v_x_385_, 2);
v___x_527_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_527_, 0, v___x_526_);
return v___x_527_;
}
}
}
v___jp_528_:
{
lean_object* v___x_530_; lean_object* v_visitedLevel_531_; lean_object* v___x_532_; 
v___x_530_ = lean_st_ref_get(v_a_386_);
v_visitedLevel_531_ = lean_ctor_get(v___x_530_, 0);
lean_inc_ref(v_visitedLevel_531_);
lean_dec(v___x_530_);
v___x_532_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1___redArg(v_visitedLevel_531_, v_a_512_);
lean_dec_ref(v_visitedLevel_531_);
if (lean_obj_tag(v___x_532_) == 0)
{
lean_object* v___x_533_; 
lean_inc(v_a_512_);
v___x_533_ = l_Lean_Meta_Closure_collectLevelAux___redArg(v_a_512_, v_a_386_);
if (lean_obj_tag(v___x_533_) == 0)
{
lean_object* v_a_534_; lean_object* v___x_535_; lean_object* v_visitedLevel_536_; lean_object* v_visitedExpr_537_; lean_object* v_levelParams_538_; lean_object* v_nextLevelIdx_539_; lean_object* v_levelArgs_540_; lean_object* v_newLocalDecls_541_; lean_object* v_newLocalDeclsForMVars_542_; lean_object* v_newLetDecls_543_; lean_object* v_nextExprIdx_544_; lean_object* v_exprMVarArgs_545_; lean_object* v_exprFVarArgs_546_; lean_object* v_toProcess_547_; lean_object* v___x_549_; uint8_t v_isShared_550_; uint8_t v_isSharedCheck_556_; 
v_a_534_ = lean_ctor_get(v___x_533_, 0);
lean_inc(v_a_534_);
lean_dec_ref_known(v___x_533_, 1);
v___x_535_ = lean_st_ref_take(v_a_386_);
v_visitedLevel_536_ = lean_ctor_get(v___x_535_, 0);
v_visitedExpr_537_ = lean_ctor_get(v___x_535_, 1);
v_levelParams_538_ = lean_ctor_get(v___x_535_, 2);
v_nextLevelIdx_539_ = lean_ctor_get(v___x_535_, 3);
v_levelArgs_540_ = lean_ctor_get(v___x_535_, 4);
v_newLocalDecls_541_ = lean_ctor_get(v___x_535_, 5);
v_newLocalDeclsForMVars_542_ = lean_ctor_get(v___x_535_, 6);
v_newLetDecls_543_ = lean_ctor_get(v___x_535_, 7);
v_nextExprIdx_544_ = lean_ctor_get(v___x_535_, 8);
v_exprMVarArgs_545_ = lean_ctor_get(v___x_535_, 9);
v_exprFVarArgs_546_ = lean_ctor_get(v___x_535_, 10);
v_toProcess_547_ = lean_ctor_get(v___x_535_, 11);
v_isSharedCheck_556_ = !lean_is_exclusive(v___x_535_);
if (v_isSharedCheck_556_ == 0)
{
v___x_549_ = v___x_535_;
v_isShared_550_ = v_isSharedCheck_556_;
goto v_resetjp_548_;
}
else
{
lean_inc(v_toProcess_547_);
lean_inc(v_exprFVarArgs_546_);
lean_inc(v_exprMVarArgs_545_);
lean_inc(v_nextExprIdx_544_);
lean_inc(v_newLetDecls_543_);
lean_inc(v_newLocalDeclsForMVars_542_);
lean_inc(v_newLocalDecls_541_);
lean_inc(v_levelArgs_540_);
lean_inc(v_nextLevelIdx_539_);
lean_inc(v_levelParams_538_);
lean_inc(v_visitedExpr_537_);
lean_inc(v_visitedLevel_536_);
lean_dec(v___x_535_);
v___x_549_ = lean_box(0);
v_isShared_550_ = v_isSharedCheck_556_;
goto v_resetjp_548_;
}
v_resetjp_548_:
{
lean_object* v___x_551_; lean_object* v___x_553_; 
lean_inc(v_a_534_);
lean_inc(v_a_512_);
v___x_551_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2___redArg(v_visitedLevel_536_, v_a_512_, v_a_534_);
if (v_isShared_550_ == 0)
{
lean_ctor_set(v___x_549_, 0, v___x_551_);
v___x_553_ = v___x_549_;
goto v_reusejp_552_;
}
else
{
lean_object* v_reuseFailAlloc_555_; 
v_reuseFailAlloc_555_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_555_, 0, v___x_551_);
lean_ctor_set(v_reuseFailAlloc_555_, 1, v_visitedExpr_537_);
lean_ctor_set(v_reuseFailAlloc_555_, 2, v_levelParams_538_);
lean_ctor_set(v_reuseFailAlloc_555_, 3, v_nextLevelIdx_539_);
lean_ctor_set(v_reuseFailAlloc_555_, 4, v_levelArgs_540_);
lean_ctor_set(v_reuseFailAlloc_555_, 5, v_newLocalDecls_541_);
lean_ctor_set(v_reuseFailAlloc_555_, 6, v_newLocalDeclsForMVars_542_);
lean_ctor_set(v_reuseFailAlloc_555_, 7, v_newLetDecls_543_);
lean_ctor_set(v_reuseFailAlloc_555_, 8, v_nextExprIdx_544_);
lean_ctor_set(v_reuseFailAlloc_555_, 9, v_exprMVarArgs_545_);
lean_ctor_set(v_reuseFailAlloc_555_, 10, v_exprFVarArgs_546_);
lean_ctor_set(v_reuseFailAlloc_555_, 11, v_toProcess_547_);
v___x_553_ = v_reuseFailAlloc_555_;
goto v_reusejp_552_;
}
v_reusejp_552_:
{
lean_object* v___x_554_; 
v___x_554_ = lean_st_ref_put(v_a_386_, v___x_553_);
v___y_514_ = v___y_529_;
v_a_515_ = v_a_534_;
goto v___jp_513_;
}
}
}
else
{
lean_dec(v___y_529_);
lean_dec_ref_known(v_x_385_, 2);
return v___x_533_;
}
}
else
{
lean_object* v_val_557_; 
v_val_557_ = lean_ctor_get(v___x_532_, 0);
lean_inc(v_val_557_);
lean_dec_ref_known(v___x_532_, 1);
v___y_514_ = v___y_529_;
v_a_515_ = v_val_557_;
goto v___jp_513_;
}
}
v___jp_558_:
{
uint8_t v___x_560_; 
v___x_560_ = l_Lean_Level_hasMVar(v_a_512_);
if (v___x_560_ == 0)
{
uint8_t v___x_561_; 
v___x_561_ = l_Lean_Level_hasParam(v_a_512_);
if (v___x_561_ == 0)
{
lean_inc(v_a_512_);
v___y_514_ = v_a_559_;
v_a_515_ = v_a_512_;
goto v___jp_513_;
}
else
{
v___y_529_ = v_a_559_;
goto v___jp_528_;
}
}
else
{
v___y_529_ = v_a_559_;
goto v___jp_528_;
}
}
v___jp_562_:
{
lean_object* v___x_563_; lean_object* v_visitedLevel_564_; lean_object* v___x_565_; 
v___x_563_ = lean_st_ref_get(v_a_386_);
v_visitedLevel_564_ = lean_ctor_get(v___x_563_, 0);
lean_inc_ref(v_visitedLevel_564_);
lean_dec(v___x_563_);
v___x_565_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1___redArg(v_visitedLevel_564_, v_a_511_);
lean_dec_ref(v_visitedLevel_564_);
if (lean_obj_tag(v___x_565_) == 0)
{
lean_object* v___x_566_; 
lean_inc(v_a_511_);
v___x_566_ = l_Lean_Meta_Closure_collectLevelAux___redArg(v_a_511_, v_a_386_);
if (lean_obj_tag(v___x_566_) == 0)
{
lean_object* v_a_567_; lean_object* v___x_568_; lean_object* v_visitedLevel_569_; lean_object* v_visitedExpr_570_; lean_object* v_levelParams_571_; lean_object* v_nextLevelIdx_572_; lean_object* v_levelArgs_573_; lean_object* v_newLocalDecls_574_; lean_object* v_newLocalDeclsForMVars_575_; lean_object* v_newLetDecls_576_; lean_object* v_nextExprIdx_577_; lean_object* v_exprMVarArgs_578_; lean_object* v_exprFVarArgs_579_; lean_object* v_toProcess_580_; lean_object* v___x_582_; uint8_t v_isShared_583_; uint8_t v_isSharedCheck_589_; 
v_a_567_ = lean_ctor_get(v___x_566_, 0);
lean_inc(v_a_567_);
lean_dec_ref_known(v___x_566_, 1);
v___x_568_ = lean_st_ref_take(v_a_386_);
v_visitedLevel_569_ = lean_ctor_get(v___x_568_, 0);
v_visitedExpr_570_ = lean_ctor_get(v___x_568_, 1);
v_levelParams_571_ = lean_ctor_get(v___x_568_, 2);
v_nextLevelIdx_572_ = lean_ctor_get(v___x_568_, 3);
v_levelArgs_573_ = lean_ctor_get(v___x_568_, 4);
v_newLocalDecls_574_ = lean_ctor_get(v___x_568_, 5);
v_newLocalDeclsForMVars_575_ = lean_ctor_get(v___x_568_, 6);
v_newLetDecls_576_ = lean_ctor_get(v___x_568_, 7);
v_nextExprIdx_577_ = lean_ctor_get(v___x_568_, 8);
v_exprMVarArgs_578_ = lean_ctor_get(v___x_568_, 9);
v_exprFVarArgs_579_ = lean_ctor_get(v___x_568_, 10);
v_toProcess_580_ = lean_ctor_get(v___x_568_, 11);
v_isSharedCheck_589_ = !lean_is_exclusive(v___x_568_);
if (v_isSharedCheck_589_ == 0)
{
v___x_582_ = v___x_568_;
v_isShared_583_ = v_isSharedCheck_589_;
goto v_resetjp_581_;
}
else
{
lean_inc(v_toProcess_580_);
lean_inc(v_exprFVarArgs_579_);
lean_inc(v_exprMVarArgs_578_);
lean_inc(v_nextExprIdx_577_);
lean_inc(v_newLetDecls_576_);
lean_inc(v_newLocalDeclsForMVars_575_);
lean_inc(v_newLocalDecls_574_);
lean_inc(v_levelArgs_573_);
lean_inc(v_nextLevelIdx_572_);
lean_inc(v_levelParams_571_);
lean_inc(v_visitedExpr_570_);
lean_inc(v_visitedLevel_569_);
lean_dec(v___x_568_);
v___x_582_ = lean_box(0);
v_isShared_583_ = v_isSharedCheck_589_;
goto v_resetjp_581_;
}
v_resetjp_581_:
{
lean_object* v___x_584_; lean_object* v___x_586_; 
lean_inc(v_a_567_);
lean_inc(v_a_511_);
v___x_584_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2___redArg(v_visitedLevel_569_, v_a_511_, v_a_567_);
if (v_isShared_583_ == 0)
{
lean_ctor_set(v___x_582_, 0, v___x_584_);
v___x_586_ = v___x_582_;
goto v_reusejp_585_;
}
else
{
lean_object* v_reuseFailAlloc_588_; 
v_reuseFailAlloc_588_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_588_, 0, v___x_584_);
lean_ctor_set(v_reuseFailAlloc_588_, 1, v_visitedExpr_570_);
lean_ctor_set(v_reuseFailAlloc_588_, 2, v_levelParams_571_);
lean_ctor_set(v_reuseFailAlloc_588_, 3, v_nextLevelIdx_572_);
lean_ctor_set(v_reuseFailAlloc_588_, 4, v_levelArgs_573_);
lean_ctor_set(v_reuseFailAlloc_588_, 5, v_newLocalDecls_574_);
lean_ctor_set(v_reuseFailAlloc_588_, 6, v_newLocalDeclsForMVars_575_);
lean_ctor_set(v_reuseFailAlloc_588_, 7, v_newLetDecls_576_);
lean_ctor_set(v_reuseFailAlloc_588_, 8, v_nextExprIdx_577_);
lean_ctor_set(v_reuseFailAlloc_588_, 9, v_exprMVarArgs_578_);
lean_ctor_set(v_reuseFailAlloc_588_, 10, v_exprFVarArgs_579_);
lean_ctor_set(v_reuseFailAlloc_588_, 11, v_toProcess_580_);
v___x_586_ = v_reuseFailAlloc_588_;
goto v_reusejp_585_;
}
v_reusejp_585_:
{
lean_object* v___x_587_; 
v___x_587_ = lean_st_ref_put(v_a_386_, v___x_586_);
v_a_559_ = v_a_567_;
goto v___jp_558_;
}
}
}
else
{
lean_dec_ref_known(v_x_385_, 2);
return v___x_566_;
}
}
else
{
lean_object* v_val_590_; 
v_val_590_ = lean_ctor_get(v___x_565_, 0);
lean_inc(v_val_590_);
lean_dec_ref_known(v___x_565_, 1);
v_a_559_ = v_val_590_;
goto v___jp_558_;
}
}
}
default: 
{
lean_object* v___x_593_; 
v___x_593_ = l_Lean_Meta_Closure_mkNewLevelParam___redArg(v_x_385_, v_a_386_);
return v___x_593_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectLevelAux___redArg___boxed(lean_object* v_x_594_, lean_object* v_a_595_, lean_object* v_a_596_){
_start:
{
lean_object* v_res_597_; 
v_res_597_ = l_Lean_Meta_Closure_collectLevelAux___redArg(v_x_594_, v_a_595_);
lean_dec(v_a_595_);
return v_res_597_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectLevelAux(lean_object* v_x_598_, lean_object* v_a_599_, lean_object* v_a_600_, lean_object* v_a_601_, lean_object* v_a_602_, lean_object* v_a_603_, lean_object* v_a_604_){
_start:
{
lean_object* v___x_606_; 
v___x_606_ = l_Lean_Meta_Closure_collectLevelAux___redArg(v_x_598_, v_a_600_);
return v___x_606_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectLevelAux___boxed(lean_object* v_x_607_, lean_object* v_a_608_, lean_object* v_a_609_, lean_object* v_a_610_, lean_object* v_a_611_, lean_object* v_a_612_, lean_object* v_a_613_, lean_object* v_a_614_){
_start:
{
lean_object* v_res_615_; 
v_res_615_ = l_Lean_Meta_Closure_collectLevelAux(v_x_607_, v_a_608_, v_a_609_, v_a_610_, v_a_611_, v_a_612_, v_a_613_);
lean_dec(v_a_613_);
lean_dec_ref(v_a_612_);
lean_dec(v_a_611_);
lean_dec_ref(v_a_610_);
lean_dec(v_a_609_);
lean_dec_ref(v_a_608_);
return v_res_615_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1(lean_object* v_00_u03b2_616_, lean_object* v_m_617_, lean_object* v_a_618_){
_start:
{
lean_object* v___x_619_; 
v___x_619_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1___redArg(v_m_617_, v_a_618_);
return v___x_619_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1___boxed(lean_object* v_00_u03b2_620_, lean_object* v_m_621_, lean_object* v_a_622_){
_start:
{
lean_object* v_res_623_; 
v_res_623_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1(v_00_u03b2_620_, v_m_621_, v_a_622_);
lean_dec(v_a_622_);
lean_dec_ref(v_m_621_);
return v_res_623_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2(lean_object* v_00_u03b2_624_, lean_object* v_m_625_, lean_object* v_a_626_, lean_object* v_b_627_){
_start:
{
lean_object* v___x_628_; 
v___x_628_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2___redArg(v_m_625_, v_a_626_, v_b_627_);
return v___x_628_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1_spec__1(lean_object* v_00_u03b2_629_, lean_object* v_a_630_, lean_object* v_x_631_){
_start:
{
lean_object* v___x_632_; 
v___x_632_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1_spec__1___redArg(v_a_630_, v_x_631_);
return v___x_632_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1_spec__1___boxed(lean_object* v_00_u03b2_633_, lean_object* v_a_634_, lean_object* v_x_635_){
_start:
{
lean_object* v_res_636_; 
v_res_636_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1_spec__1(v_00_u03b2_633_, v_a_634_, v_x_635_);
lean_dec(v_x_635_);
lean_dec(v_a_634_);
return v_res_636_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__3(lean_object* v_00_u03b2_637_, lean_object* v_a_638_, lean_object* v_x_639_){
_start:
{
uint8_t v___x_640_; 
v___x_640_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__3___redArg(v_a_638_, v_x_639_);
return v___x_640_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__3___boxed(lean_object* v_00_u03b2_641_, lean_object* v_a_642_, lean_object* v_x_643_){
_start:
{
uint8_t v_res_644_; lean_object* v_r_645_; 
v_res_644_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__3(v_00_u03b2_641_, v_a_642_, v_x_643_);
lean_dec(v_x_643_);
lean_dec(v_a_642_);
v_r_645_ = lean_box(v_res_644_);
return v_r_645_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4(lean_object* v_00_u03b2_646_, lean_object* v_data_647_){
_start:
{
lean_object* v___x_648_; 
v___x_648_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4___redArg(v_data_647_);
return v___x_648_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__5(lean_object* v_00_u03b2_649_, lean_object* v_a_650_, lean_object* v_b_651_, lean_object* v_x_652_){
_start:
{
lean_object* v___x_653_; 
v___x_653_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__5___redArg(v_a_650_, v_b_651_, v_x_652_);
return v___x_653_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4_spec__5(lean_object* v_00_u03b2_654_, lean_object* v_i_655_, lean_object* v_source_656_, lean_object* v_target_657_){
_start:
{
lean_object* v___x_658_; 
v___x_658_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4_spec__5___redArg(v_i_655_, v_source_656_, v_target_657_);
return v___x_658_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4_spec__5_spec__6(lean_object* v_00_u03b2_659_, lean_object* v_x_660_, lean_object* v_x_661_){
_start:
{
lean_object* v___x_662_; 
v___x_662_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2_spec__4_spec__5_spec__6___redArg(v_x_660_, v_x_661_);
return v___x_662_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectLevel___redArg(lean_object* v_u_663_, lean_object* v_a_664_){
_start:
{
uint8_t v___x_709_; 
v___x_709_ = l_Lean_Level_hasMVar(v_u_663_);
if (v___x_709_ == 0)
{
uint8_t v___x_710_; 
v___x_710_ = l_Lean_Level_hasParam(v_u_663_);
if (v___x_710_ == 0)
{
lean_object* v___x_711_; 
v___x_711_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_711_, 0, v_u_663_);
return v___x_711_;
}
else
{
goto v___jp_666_;
}
}
else
{
goto v___jp_666_;
}
v___jp_666_:
{
lean_object* v___x_667_; lean_object* v_visitedLevel_668_; lean_object* v___x_669_; 
v___x_667_ = lean_st_ref_get(v_a_664_);
v_visitedLevel_668_ = lean_ctor_get(v___x_667_, 0);
lean_inc_ref(v_visitedLevel_668_);
lean_dec(v___x_667_);
v___x_669_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectLevelAux_spec__1___redArg(v_visitedLevel_668_, v_u_663_);
lean_dec_ref(v_visitedLevel_668_);
if (lean_obj_tag(v___x_669_) == 0)
{
lean_object* v___x_670_; 
lean_inc(v_u_663_);
v___x_670_ = l_Lean_Meta_Closure_collectLevelAux___redArg(v_u_663_, v_a_664_);
if (lean_obj_tag(v___x_670_) == 0)
{
lean_object* v_a_671_; lean_object* v___x_673_; uint8_t v_isShared_674_; uint8_t v_isSharedCheck_700_; 
v_a_671_ = lean_ctor_get(v___x_670_, 0);
v_isSharedCheck_700_ = !lean_is_exclusive(v___x_670_);
if (v_isSharedCheck_700_ == 0)
{
v___x_673_ = v___x_670_;
v_isShared_674_ = v_isSharedCheck_700_;
goto v_resetjp_672_;
}
else
{
lean_inc(v_a_671_);
lean_dec(v___x_670_);
v___x_673_ = lean_box(0);
v_isShared_674_ = v_isSharedCheck_700_;
goto v_resetjp_672_;
}
v_resetjp_672_:
{
lean_object* v___x_675_; lean_object* v_visitedLevel_676_; lean_object* v_visitedExpr_677_; lean_object* v_levelParams_678_; lean_object* v_nextLevelIdx_679_; lean_object* v_levelArgs_680_; lean_object* v_newLocalDecls_681_; lean_object* v_newLocalDeclsForMVars_682_; lean_object* v_newLetDecls_683_; lean_object* v_nextExprIdx_684_; lean_object* v_exprMVarArgs_685_; lean_object* v_exprFVarArgs_686_; lean_object* v_toProcess_687_; lean_object* v___x_689_; uint8_t v_isShared_690_; uint8_t v_isSharedCheck_699_; 
v___x_675_ = lean_st_ref_take(v_a_664_);
v_visitedLevel_676_ = lean_ctor_get(v___x_675_, 0);
v_visitedExpr_677_ = lean_ctor_get(v___x_675_, 1);
v_levelParams_678_ = lean_ctor_get(v___x_675_, 2);
v_nextLevelIdx_679_ = lean_ctor_get(v___x_675_, 3);
v_levelArgs_680_ = lean_ctor_get(v___x_675_, 4);
v_newLocalDecls_681_ = lean_ctor_get(v___x_675_, 5);
v_newLocalDeclsForMVars_682_ = lean_ctor_get(v___x_675_, 6);
v_newLetDecls_683_ = lean_ctor_get(v___x_675_, 7);
v_nextExprIdx_684_ = lean_ctor_get(v___x_675_, 8);
v_exprMVarArgs_685_ = lean_ctor_get(v___x_675_, 9);
v_exprFVarArgs_686_ = lean_ctor_get(v___x_675_, 10);
v_toProcess_687_ = lean_ctor_get(v___x_675_, 11);
v_isSharedCheck_699_ = !lean_is_exclusive(v___x_675_);
if (v_isSharedCheck_699_ == 0)
{
v___x_689_ = v___x_675_;
v_isShared_690_ = v_isSharedCheck_699_;
goto v_resetjp_688_;
}
else
{
lean_inc(v_toProcess_687_);
lean_inc(v_exprFVarArgs_686_);
lean_inc(v_exprMVarArgs_685_);
lean_inc(v_nextExprIdx_684_);
lean_inc(v_newLetDecls_683_);
lean_inc(v_newLocalDeclsForMVars_682_);
lean_inc(v_newLocalDecls_681_);
lean_inc(v_levelArgs_680_);
lean_inc(v_nextLevelIdx_679_);
lean_inc(v_levelParams_678_);
lean_inc(v_visitedExpr_677_);
lean_inc(v_visitedLevel_676_);
lean_dec(v___x_675_);
v___x_689_ = lean_box(0);
v_isShared_690_ = v_isSharedCheck_699_;
goto v_resetjp_688_;
}
v_resetjp_688_:
{
lean_object* v___x_691_; lean_object* v___x_693_; 
lean_inc(v_a_671_);
v___x_691_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectLevelAux_spec__2___redArg(v_visitedLevel_676_, v_u_663_, v_a_671_);
if (v_isShared_690_ == 0)
{
lean_ctor_set(v___x_689_, 0, v___x_691_);
v___x_693_ = v___x_689_;
goto v_reusejp_692_;
}
else
{
lean_object* v_reuseFailAlloc_698_; 
v_reuseFailAlloc_698_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_698_, 0, v___x_691_);
lean_ctor_set(v_reuseFailAlloc_698_, 1, v_visitedExpr_677_);
lean_ctor_set(v_reuseFailAlloc_698_, 2, v_levelParams_678_);
lean_ctor_set(v_reuseFailAlloc_698_, 3, v_nextLevelIdx_679_);
lean_ctor_set(v_reuseFailAlloc_698_, 4, v_levelArgs_680_);
lean_ctor_set(v_reuseFailAlloc_698_, 5, v_newLocalDecls_681_);
lean_ctor_set(v_reuseFailAlloc_698_, 6, v_newLocalDeclsForMVars_682_);
lean_ctor_set(v_reuseFailAlloc_698_, 7, v_newLetDecls_683_);
lean_ctor_set(v_reuseFailAlloc_698_, 8, v_nextExprIdx_684_);
lean_ctor_set(v_reuseFailAlloc_698_, 9, v_exprMVarArgs_685_);
lean_ctor_set(v_reuseFailAlloc_698_, 10, v_exprFVarArgs_686_);
lean_ctor_set(v_reuseFailAlloc_698_, 11, v_toProcess_687_);
v___x_693_ = v_reuseFailAlloc_698_;
goto v_reusejp_692_;
}
v_reusejp_692_:
{
lean_object* v___x_694_; lean_object* v___x_696_; 
v___x_694_ = lean_st_ref_put(v_a_664_, v___x_693_);
if (v_isShared_674_ == 0)
{
v___x_696_ = v___x_673_;
goto v_reusejp_695_;
}
else
{
lean_object* v_reuseFailAlloc_697_; 
v_reuseFailAlloc_697_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_697_, 0, v_a_671_);
v___x_696_ = v_reuseFailAlloc_697_;
goto v_reusejp_695_;
}
v_reusejp_695_:
{
return v___x_696_;
}
}
}
}
}
else
{
lean_dec(v_u_663_);
return v___x_670_;
}
}
else
{
lean_object* v_val_701_; lean_object* v___x_703_; uint8_t v_isShared_704_; uint8_t v_isSharedCheck_708_; 
lean_dec(v_u_663_);
v_val_701_ = lean_ctor_get(v___x_669_, 0);
v_isSharedCheck_708_ = !lean_is_exclusive(v___x_669_);
if (v_isSharedCheck_708_ == 0)
{
v___x_703_ = v___x_669_;
v_isShared_704_ = v_isSharedCheck_708_;
goto v_resetjp_702_;
}
else
{
lean_inc(v_val_701_);
lean_dec(v___x_669_);
v___x_703_ = lean_box(0);
v_isShared_704_ = v_isSharedCheck_708_;
goto v_resetjp_702_;
}
v_resetjp_702_:
{
lean_object* v___x_706_; 
if (v_isShared_704_ == 0)
{
lean_ctor_set_tag(v___x_703_, 0);
v___x_706_ = v___x_703_;
goto v_reusejp_705_;
}
else
{
lean_object* v_reuseFailAlloc_707_; 
v_reuseFailAlloc_707_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_707_, 0, v_val_701_);
v___x_706_ = v_reuseFailAlloc_707_;
goto v_reusejp_705_;
}
v_reusejp_705_:
{
return v___x_706_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectLevel___redArg___boxed(lean_object* v_u_712_, lean_object* v_a_713_, lean_object* v_a_714_){
_start:
{
lean_object* v_res_715_; 
v_res_715_ = l_Lean_Meta_Closure_collectLevel___redArg(v_u_712_, v_a_713_);
lean_dec(v_a_713_);
return v_res_715_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectLevel(lean_object* v_u_716_, lean_object* v_a_717_, lean_object* v_a_718_, lean_object* v_a_719_, lean_object* v_a_720_, lean_object* v_a_721_, lean_object* v_a_722_){
_start:
{
lean_object* v___x_724_; 
v___x_724_ = l_Lean_Meta_Closure_collectLevel___redArg(v_u_716_, v_a_718_);
return v___x_724_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectLevel___boxed(lean_object* v_u_725_, lean_object* v_a_726_, lean_object* v_a_727_, lean_object* v_a_728_, lean_object* v_a_729_, lean_object* v_a_730_, lean_object* v_a_731_, lean_object* v_a_732_){
_start:
{
lean_object* v_res_733_; 
v_res_733_ = l_Lean_Meta_Closure_collectLevel(v_u_725_, v_a_726_, v_a_727_, v_a_728_, v_a_729_, v_a_730_, v_a_731_);
lean_dec(v_a_731_);
lean_dec_ref(v_a_730_);
lean_dec(v_a_729_);
lean_dec_ref(v_a_728_);
lean_dec(v_a_727_);
lean_dec_ref(v_a_726_);
return v_res_733_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Closure_preprocess_spec__0___redArg(lean_object* v_e_734_, lean_object* v___y_735_){
_start:
{
uint8_t v___x_737_; 
v___x_737_ = l_Lean_Expr_hasMVar(v_e_734_);
if (v___x_737_ == 0)
{
lean_object* v___x_738_; 
v___x_738_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_738_, 0, v_e_734_);
return v___x_738_;
}
else
{
lean_object* v___x_739_; lean_object* v_mctx_740_; lean_object* v___x_741_; lean_object* v_fst_742_; lean_object* v_snd_743_; lean_object* v___x_744_; lean_object* v_cache_745_; lean_object* v_zetaDeltaFVarIds_746_; lean_object* v_postponed_747_; lean_object* v_diag_748_; lean_object* v___x_750_; uint8_t v_isShared_751_; uint8_t v_isSharedCheck_757_; 
v___x_739_ = lean_st_ref_get(v___y_735_);
v_mctx_740_ = lean_ctor_get(v___x_739_, 0);
lean_inc_ref(v_mctx_740_);
lean_dec(v___x_739_);
v___x_741_ = l_Lean_instantiateMVarsCore(v_mctx_740_, v_e_734_);
v_fst_742_ = lean_ctor_get(v___x_741_, 0);
lean_inc(v_fst_742_);
v_snd_743_ = lean_ctor_get(v___x_741_, 1);
lean_inc(v_snd_743_);
lean_dec_ref(v___x_741_);
v___x_744_ = lean_st_ref_take(v___y_735_);
v_cache_745_ = lean_ctor_get(v___x_744_, 1);
v_zetaDeltaFVarIds_746_ = lean_ctor_get(v___x_744_, 2);
v_postponed_747_ = lean_ctor_get(v___x_744_, 3);
v_diag_748_ = lean_ctor_get(v___x_744_, 4);
v_isSharedCheck_757_ = !lean_is_exclusive(v___x_744_);
if (v_isSharedCheck_757_ == 0)
{
lean_object* v_unused_758_; 
v_unused_758_ = lean_ctor_get(v___x_744_, 0);
lean_dec(v_unused_758_);
v___x_750_ = v___x_744_;
v_isShared_751_ = v_isSharedCheck_757_;
goto v_resetjp_749_;
}
else
{
lean_inc(v_diag_748_);
lean_inc(v_postponed_747_);
lean_inc(v_zetaDeltaFVarIds_746_);
lean_inc(v_cache_745_);
lean_dec(v___x_744_);
v___x_750_ = lean_box(0);
v_isShared_751_ = v_isSharedCheck_757_;
goto v_resetjp_749_;
}
v_resetjp_749_:
{
lean_object* v___x_753_; 
if (v_isShared_751_ == 0)
{
lean_ctor_set(v___x_750_, 0, v_snd_743_);
v___x_753_ = v___x_750_;
goto v_reusejp_752_;
}
else
{
lean_object* v_reuseFailAlloc_756_; 
v_reuseFailAlloc_756_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_756_, 0, v_snd_743_);
lean_ctor_set(v_reuseFailAlloc_756_, 1, v_cache_745_);
lean_ctor_set(v_reuseFailAlloc_756_, 2, v_zetaDeltaFVarIds_746_);
lean_ctor_set(v_reuseFailAlloc_756_, 3, v_postponed_747_);
lean_ctor_set(v_reuseFailAlloc_756_, 4, v_diag_748_);
v___x_753_ = v_reuseFailAlloc_756_;
goto v_reusejp_752_;
}
v_reusejp_752_:
{
lean_object* v___x_754_; lean_object* v___x_755_; 
v___x_754_ = lean_st_ref_put(v___y_735_, v___x_753_);
v___x_755_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_755_, 0, v_fst_742_);
return v___x_755_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Closure_preprocess_spec__0___redArg___boxed(lean_object* v_e_759_, lean_object* v___y_760_, lean_object* v___y_761_){
_start:
{
lean_object* v_res_762_; 
v_res_762_ = l_Lean_instantiateMVars___at___00Lean_Meta_Closure_preprocess_spec__0___redArg(v_e_759_, v___y_760_);
lean_dec(v___y_760_);
return v_res_762_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Closure_preprocess_spec__0(lean_object* v_e_763_, lean_object* v___y_764_, lean_object* v___y_765_, lean_object* v___y_766_, lean_object* v___y_767_, lean_object* v___y_768_, lean_object* v___y_769_){
_start:
{
lean_object* v___x_771_; 
v___x_771_ = l_Lean_instantiateMVars___at___00Lean_Meta_Closure_preprocess_spec__0___redArg(v_e_763_, v___y_767_);
return v___x_771_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Closure_preprocess_spec__0___boxed(lean_object* v_e_772_, lean_object* v___y_773_, lean_object* v___y_774_, lean_object* v___y_775_, lean_object* v___y_776_, lean_object* v___y_777_, lean_object* v___y_778_, lean_object* v___y_779_){
_start:
{
lean_object* v_res_780_; 
v_res_780_ = l_Lean_instantiateMVars___at___00Lean_Meta_Closure_preprocess_spec__0(v_e_772_, v___y_773_, v___y_774_, v___y_775_, v___y_776_, v___y_777_, v___y_778_);
lean_dec(v___y_778_);
lean_dec_ref(v___y_777_);
lean_dec(v___y_776_);
lean_dec_ref(v___y_775_);
lean_dec(v___y_774_);
lean_dec_ref(v___y_773_);
return v_res_780_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_preprocess(lean_object* v_e_781_, lean_object* v_a_782_, lean_object* v_a_783_, lean_object* v_a_784_, lean_object* v_a_785_, lean_object* v_a_786_, lean_object* v_a_787_){
_start:
{
lean_object* v___x_789_; uint8_t v_zetaDelta_790_; 
v___x_789_ = l_Lean_instantiateMVars___at___00Lean_Meta_Closure_preprocess_spec__0___redArg(v_e_781_, v_a_785_);
v_zetaDelta_790_ = lean_ctor_get_uint8(v_a_782_, 0);
if (v_zetaDelta_790_ == 0)
{
uint8_t v_hasLetDecls_791_; 
v_hasLetDecls_791_ = lean_ctor_get_uint8(v_a_782_, 1);
if (v_hasLetDecls_791_ == 0)
{
return v___x_789_;
}
else
{
lean_object* v_a_792_; uint8_t v___x_793_; lean_object* v___x_794_; 
v_a_792_ = lean_ctor_get(v___x_789_, 0);
lean_inc_n(v_a_792_, 2);
lean_dec_ref(v___x_789_);
v___x_793_ = 0;
v___x_794_ = l_Lean_Meta_check(v_a_792_, v___x_793_, v_a_784_, v_a_785_, v_a_786_, v_a_787_);
if (lean_obj_tag(v___x_794_) == 0)
{
lean_object* v___x_796_; uint8_t v_isShared_797_; uint8_t v_isSharedCheck_801_; 
v_isSharedCheck_801_ = !lean_is_exclusive(v___x_794_);
if (v_isSharedCheck_801_ == 0)
{
lean_object* v_unused_802_; 
v_unused_802_ = lean_ctor_get(v___x_794_, 0);
lean_dec(v_unused_802_);
v___x_796_ = v___x_794_;
v_isShared_797_ = v_isSharedCheck_801_;
goto v_resetjp_795_;
}
else
{
lean_dec(v___x_794_);
v___x_796_ = lean_box(0);
v_isShared_797_ = v_isSharedCheck_801_;
goto v_resetjp_795_;
}
v_resetjp_795_:
{
lean_object* v___x_799_; 
if (v_isShared_797_ == 0)
{
lean_ctor_set(v___x_796_, 0, v_a_792_);
v___x_799_ = v___x_796_;
goto v_reusejp_798_;
}
else
{
lean_object* v_reuseFailAlloc_800_; 
v_reuseFailAlloc_800_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_800_, 0, v_a_792_);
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
lean_object* v_a_803_; lean_object* v___x_805_; uint8_t v_isShared_806_; uint8_t v_isSharedCheck_810_; 
lean_dec(v_a_792_);
v_a_803_ = lean_ctor_get(v___x_794_, 0);
v_isSharedCheck_810_ = !lean_is_exclusive(v___x_794_);
if (v_isSharedCheck_810_ == 0)
{
v___x_805_ = v___x_794_;
v_isShared_806_ = v_isSharedCheck_810_;
goto v_resetjp_804_;
}
else
{
lean_inc(v_a_803_);
lean_dec(v___x_794_);
v___x_805_ = lean_box(0);
v_isShared_806_ = v_isSharedCheck_810_;
goto v_resetjp_804_;
}
v_resetjp_804_:
{
lean_object* v___x_808_; 
if (v_isShared_806_ == 0)
{
v___x_808_ = v___x_805_;
goto v_reusejp_807_;
}
else
{
lean_object* v_reuseFailAlloc_809_; 
v_reuseFailAlloc_809_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_809_, 0, v_a_803_);
v___x_808_ = v_reuseFailAlloc_809_;
goto v_reusejp_807_;
}
v_reusejp_807_:
{
return v___x_808_;
}
}
}
}
}
else
{
return v___x_789_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_preprocess___boxed(lean_object* v_e_811_, lean_object* v_a_812_, lean_object* v_a_813_, lean_object* v_a_814_, lean_object* v_a_815_, lean_object* v_a_816_, lean_object* v_a_817_, lean_object* v_a_818_){
_start:
{
lean_object* v_res_819_; 
v_res_819_ = l_Lean_Meta_Closure_preprocess(v_e_811_, v_a_812_, v_a_813_, v_a_814_, v_a_815_, v_a_816_, v_a_817_);
lean_dec(v_a_817_);
lean_dec_ref(v_a_816_);
lean_dec(v_a_815_);
lean_dec_ref(v_a_814_);
lean_dec(v_a_813_);
lean_dec_ref(v_a_812_);
return v_res_819_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkNextUserName___redArg(lean_object* v_a_823_){
_start:
{
lean_object* v___x_825_; lean_object* v_nextExprIdx_826_; lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v_visitedLevel_830_; lean_object* v_visitedExpr_831_; lean_object* v_levelParams_832_; lean_object* v_nextLevelIdx_833_; lean_object* v_levelArgs_834_; lean_object* v_newLocalDecls_835_; lean_object* v_newLocalDeclsForMVars_836_; lean_object* v_newLetDecls_837_; lean_object* v_nextExprIdx_838_; lean_object* v_exprMVarArgs_839_; lean_object* v_exprFVarArgs_840_; lean_object* v_toProcess_841_; lean_object* v___x_843_; uint8_t v_isShared_844_; uint8_t v_isSharedCheck_852_; 
v___x_825_ = lean_st_ref_get(v_a_823_);
v_nextExprIdx_826_ = lean_ctor_get(v___x_825_, 8);
lean_inc(v_nextExprIdx_826_);
lean_dec(v___x_825_);
v___x_827_ = ((lean_object*)(l_Lean_Meta_Closure_mkNextUserName___redArg___closed__1));
v___x_828_ = lean_name_append_index_after(v___x_827_, v_nextExprIdx_826_);
v___x_829_ = lean_st_ref_take(v_a_823_);
v_visitedLevel_830_ = lean_ctor_get(v___x_829_, 0);
v_visitedExpr_831_ = lean_ctor_get(v___x_829_, 1);
v_levelParams_832_ = lean_ctor_get(v___x_829_, 2);
v_nextLevelIdx_833_ = lean_ctor_get(v___x_829_, 3);
v_levelArgs_834_ = lean_ctor_get(v___x_829_, 4);
v_newLocalDecls_835_ = lean_ctor_get(v___x_829_, 5);
v_newLocalDeclsForMVars_836_ = lean_ctor_get(v___x_829_, 6);
v_newLetDecls_837_ = lean_ctor_get(v___x_829_, 7);
v_nextExprIdx_838_ = lean_ctor_get(v___x_829_, 8);
v_exprMVarArgs_839_ = lean_ctor_get(v___x_829_, 9);
v_exprFVarArgs_840_ = lean_ctor_get(v___x_829_, 10);
v_toProcess_841_ = lean_ctor_get(v___x_829_, 11);
v_isSharedCheck_852_ = !lean_is_exclusive(v___x_829_);
if (v_isSharedCheck_852_ == 0)
{
v___x_843_ = v___x_829_;
v_isShared_844_ = v_isSharedCheck_852_;
goto v_resetjp_842_;
}
else
{
lean_inc(v_toProcess_841_);
lean_inc(v_exprFVarArgs_840_);
lean_inc(v_exprMVarArgs_839_);
lean_inc(v_nextExprIdx_838_);
lean_inc(v_newLetDecls_837_);
lean_inc(v_newLocalDeclsForMVars_836_);
lean_inc(v_newLocalDecls_835_);
lean_inc(v_levelArgs_834_);
lean_inc(v_nextLevelIdx_833_);
lean_inc(v_levelParams_832_);
lean_inc(v_visitedExpr_831_);
lean_inc(v_visitedLevel_830_);
lean_dec(v___x_829_);
v___x_843_ = lean_box(0);
v_isShared_844_ = v_isSharedCheck_852_;
goto v_resetjp_842_;
}
v_resetjp_842_:
{
lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_848_; 
v___x_845_ = lean_unsigned_to_nat(1u);
v___x_846_ = lean_nat_add(v_nextExprIdx_838_, v___x_845_);
lean_dec(v_nextExprIdx_838_);
if (v_isShared_844_ == 0)
{
lean_ctor_set(v___x_843_, 8, v___x_846_);
v___x_848_ = v___x_843_;
goto v_reusejp_847_;
}
else
{
lean_object* v_reuseFailAlloc_851_; 
v_reuseFailAlloc_851_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_851_, 0, v_visitedLevel_830_);
lean_ctor_set(v_reuseFailAlloc_851_, 1, v_visitedExpr_831_);
lean_ctor_set(v_reuseFailAlloc_851_, 2, v_levelParams_832_);
lean_ctor_set(v_reuseFailAlloc_851_, 3, v_nextLevelIdx_833_);
lean_ctor_set(v_reuseFailAlloc_851_, 4, v_levelArgs_834_);
lean_ctor_set(v_reuseFailAlloc_851_, 5, v_newLocalDecls_835_);
lean_ctor_set(v_reuseFailAlloc_851_, 6, v_newLocalDeclsForMVars_836_);
lean_ctor_set(v_reuseFailAlloc_851_, 7, v_newLetDecls_837_);
lean_ctor_set(v_reuseFailAlloc_851_, 8, v___x_846_);
lean_ctor_set(v_reuseFailAlloc_851_, 9, v_exprMVarArgs_839_);
lean_ctor_set(v_reuseFailAlloc_851_, 10, v_exprFVarArgs_840_);
lean_ctor_set(v_reuseFailAlloc_851_, 11, v_toProcess_841_);
v___x_848_ = v_reuseFailAlloc_851_;
goto v_reusejp_847_;
}
v_reusejp_847_:
{
lean_object* v___x_849_; lean_object* v___x_850_; 
v___x_849_ = lean_st_ref_put(v_a_823_, v___x_848_);
v___x_850_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_850_, 0, v___x_828_);
return v___x_850_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkNextUserName___redArg___boxed(lean_object* v_a_853_, lean_object* v_a_854_){
_start:
{
lean_object* v_res_855_; 
v_res_855_ = l_Lean_Meta_Closure_mkNextUserName___redArg(v_a_853_);
lean_dec(v_a_853_);
return v_res_855_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkNextUserName(lean_object* v_a_856_, lean_object* v_a_857_, lean_object* v_a_858_, lean_object* v_a_859_, lean_object* v_a_860_, lean_object* v_a_861_){
_start:
{
lean_object* v___x_863_; 
v___x_863_ = l_Lean_Meta_Closure_mkNextUserName___redArg(v_a_857_);
return v___x_863_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkNextUserName___boxed(lean_object* v_a_864_, lean_object* v_a_865_, lean_object* v_a_866_, lean_object* v_a_867_, lean_object* v_a_868_, lean_object* v_a_869_, lean_object* v_a_870_){
_start:
{
lean_object* v_res_871_; 
v_res_871_ = l_Lean_Meta_Closure_mkNextUserName(v_a_864_, v_a_865_, v_a_866_, v_a_867_, v_a_868_, v_a_869_);
lean_dec(v_a_869_);
lean_dec_ref(v_a_868_);
lean_dec(v_a_867_);
lean_dec_ref(v_a_866_);
lean_dec(v_a_865_);
lean_dec_ref(v_a_864_);
return v_res_871_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pushToProcess___redArg(lean_object* v_elem_872_, lean_object* v_a_873_){
_start:
{
lean_object* v___x_875_; lean_object* v_visitedLevel_876_; lean_object* v_visitedExpr_877_; lean_object* v_levelParams_878_; lean_object* v_nextLevelIdx_879_; lean_object* v_levelArgs_880_; lean_object* v_newLocalDecls_881_; lean_object* v_newLocalDeclsForMVars_882_; lean_object* v_newLetDecls_883_; lean_object* v_nextExprIdx_884_; lean_object* v_exprMVarArgs_885_; lean_object* v_exprFVarArgs_886_; lean_object* v_toProcess_887_; lean_object* v___x_889_; uint8_t v_isShared_890_; uint8_t v_isSharedCheck_898_; 
v___x_875_ = lean_st_ref_take(v_a_873_);
v_visitedLevel_876_ = lean_ctor_get(v___x_875_, 0);
v_visitedExpr_877_ = lean_ctor_get(v___x_875_, 1);
v_levelParams_878_ = lean_ctor_get(v___x_875_, 2);
v_nextLevelIdx_879_ = lean_ctor_get(v___x_875_, 3);
v_levelArgs_880_ = lean_ctor_get(v___x_875_, 4);
v_newLocalDecls_881_ = lean_ctor_get(v___x_875_, 5);
v_newLocalDeclsForMVars_882_ = lean_ctor_get(v___x_875_, 6);
v_newLetDecls_883_ = lean_ctor_get(v___x_875_, 7);
v_nextExprIdx_884_ = lean_ctor_get(v___x_875_, 8);
v_exprMVarArgs_885_ = lean_ctor_get(v___x_875_, 9);
v_exprFVarArgs_886_ = lean_ctor_get(v___x_875_, 10);
v_toProcess_887_ = lean_ctor_get(v___x_875_, 11);
v_isSharedCheck_898_ = !lean_is_exclusive(v___x_875_);
if (v_isSharedCheck_898_ == 0)
{
v___x_889_ = v___x_875_;
v_isShared_890_ = v_isSharedCheck_898_;
goto v_resetjp_888_;
}
else
{
lean_inc(v_toProcess_887_);
lean_inc(v_exprFVarArgs_886_);
lean_inc(v_exprMVarArgs_885_);
lean_inc(v_nextExprIdx_884_);
lean_inc(v_newLetDecls_883_);
lean_inc(v_newLocalDeclsForMVars_882_);
lean_inc(v_newLocalDecls_881_);
lean_inc(v_levelArgs_880_);
lean_inc(v_nextLevelIdx_879_);
lean_inc(v_levelParams_878_);
lean_inc(v_visitedExpr_877_);
lean_inc(v_visitedLevel_876_);
lean_dec(v___x_875_);
v___x_889_ = lean_box(0);
v_isShared_890_ = v_isSharedCheck_898_;
goto v_resetjp_888_;
}
v_resetjp_888_:
{
lean_object* v___x_891_; lean_object* v___x_892_; lean_object* v___x_894_; 
v___x_891_ = lean_box(0);
v___x_892_ = lean_array_push(v_toProcess_887_, v_elem_872_);
if (v_isShared_890_ == 0)
{
lean_ctor_set(v___x_889_, 11, v___x_892_);
v___x_894_ = v___x_889_;
goto v_reusejp_893_;
}
else
{
lean_object* v_reuseFailAlloc_897_; 
v_reuseFailAlloc_897_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_897_, 0, v_visitedLevel_876_);
lean_ctor_set(v_reuseFailAlloc_897_, 1, v_visitedExpr_877_);
lean_ctor_set(v_reuseFailAlloc_897_, 2, v_levelParams_878_);
lean_ctor_set(v_reuseFailAlloc_897_, 3, v_nextLevelIdx_879_);
lean_ctor_set(v_reuseFailAlloc_897_, 4, v_levelArgs_880_);
lean_ctor_set(v_reuseFailAlloc_897_, 5, v_newLocalDecls_881_);
lean_ctor_set(v_reuseFailAlloc_897_, 6, v_newLocalDeclsForMVars_882_);
lean_ctor_set(v_reuseFailAlloc_897_, 7, v_newLetDecls_883_);
lean_ctor_set(v_reuseFailAlloc_897_, 8, v_nextExprIdx_884_);
lean_ctor_set(v_reuseFailAlloc_897_, 9, v_exprMVarArgs_885_);
lean_ctor_set(v_reuseFailAlloc_897_, 10, v_exprFVarArgs_886_);
lean_ctor_set(v_reuseFailAlloc_897_, 11, v___x_892_);
v___x_894_ = v_reuseFailAlloc_897_;
goto v_reusejp_893_;
}
v_reusejp_893_:
{
lean_object* v___x_895_; lean_object* v___x_896_; 
v___x_895_ = lean_st_ref_put(v_a_873_, v___x_894_);
v___x_896_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_896_, 0, v___x_891_);
return v___x_896_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pushToProcess___redArg___boxed(lean_object* v_elem_899_, lean_object* v_a_900_, lean_object* v_a_901_){
_start:
{
lean_object* v_res_902_; 
v_res_902_ = l_Lean_Meta_Closure_pushToProcess___redArg(v_elem_899_, v_a_900_);
lean_dec(v_a_900_);
return v_res_902_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pushToProcess(lean_object* v_elem_903_, lean_object* v_a_904_, lean_object* v_a_905_, lean_object* v_a_906_, lean_object* v_a_907_, lean_object* v_a_908_, lean_object* v_a_909_){
_start:
{
lean_object* v___x_911_; 
v___x_911_ = l_Lean_Meta_Closure_pushToProcess___redArg(v_elem_903_, v_a_905_);
return v___x_911_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pushToProcess___boxed(lean_object* v_elem_912_, lean_object* v_a_913_, lean_object* v_a_914_, lean_object* v_a_915_, lean_object* v_a_916_, lean_object* v_a_917_, lean_object* v_a_918_, lean_object* v_a_919_){
_start:
{
lean_object* v_res_920_; 
v_res_920_ = l_Lean_Meta_Closure_pushToProcess(v_elem_912_, v_a_913_, v_a_914_, v_a_915_, v_a_916_, v_a_917_, v_a_918_);
lean_dec(v_a_918_);
lean_dec_ref(v_a_917_);
lean_dec(v_a_916_);
lean_dec_ref(v_a_915_);
lean_dec(v_a_914_);
lean_dec_ref(v_a_913_);
return v_res_920_;
}
}
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__4___redArg(lean_object* v_mvarId_921_, lean_object* v___y_922_){
_start:
{
lean_object* v___x_924_; lean_object* v_mctx_925_; lean_object* v___x_926_; lean_object* v___x_927_; 
v___x_924_ = lean_st_ref_get(v___y_922_);
v_mctx_925_ = lean_ctor_get(v___x_924_, 0);
lean_inc_ref(v_mctx_925_);
lean_dec(v___x_924_);
v___x_926_ = l_Lean_MetavarContext_getDelayedMVarAssignmentCore_x3f(v_mctx_925_, v_mvarId_921_);
lean_dec_ref(v_mctx_925_);
v___x_927_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_927_, 0, v___x_926_);
return v___x_927_;
}
}
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__4___redArg___boxed(lean_object* v_mvarId_928_, lean_object* v___y_929_, lean_object* v___y_930_){
_start:
{
lean_object* v_res_931_; 
v_res_931_ = l_Lean_getDelayedMVarAssignment_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__4___redArg(v_mvarId_928_, v___y_929_);
lean_dec(v___y_929_);
lean_dec(v_mvarId_928_);
return v_res_931_;
}
}
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__4(lean_object* v_mvarId_932_, lean_object* v___y_933_, lean_object* v___y_934_, lean_object* v___y_935_, lean_object* v___y_936_, lean_object* v___y_937_, lean_object* v___y_938_){
_start:
{
lean_object* v___x_940_; 
v___x_940_ = l_Lean_getDelayedMVarAssignment_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__4___redArg(v_mvarId_932_, v___y_936_);
return v___x_940_;
}
}
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__4___boxed(lean_object* v_mvarId_941_, lean_object* v___y_942_, lean_object* v___y_943_, lean_object* v___y_944_, lean_object* v___y_945_, lean_object* v___y_946_, lean_object* v___y_947_, lean_object* v___y_948_){
_start:
{
lean_object* v_res_949_; 
v_res_949_ = l_Lean_getDelayedMVarAssignment_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__4(v_mvarId_941_, v___y_942_, v___y_943_, v___y_944_, v___y_945_, v___y_946_, v___y_947_);
lean_dec(v___y_947_);
lean_dec_ref(v___y_946_);
lean_dec(v___y_945_);
lean_dec_ref(v___y_944_);
lean_dec(v___y_943_);
lean_dec_ref(v___y_942_);
lean_dec(v_mvarId_941_);
return v_res_949_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_Closure_collectExprAux_spec__5___redArg___lam__0(lean_object* v_k_950_, lean_object* v___y_951_, lean_object* v___y_952_, lean_object* v_b_953_, lean_object* v_c_954_, lean_object* v___y_955_, lean_object* v___y_956_, lean_object* v___y_957_, lean_object* v___y_958_){
_start:
{
lean_object* v___x_960_; 
lean_inc(v___y_958_);
lean_inc_ref(v___y_957_);
lean_inc(v___y_956_);
lean_inc_ref(v___y_955_);
lean_inc(v___y_952_);
lean_inc_ref(v___y_951_);
v___x_960_ = lean_apply_9(v_k_950_, v_b_953_, v_c_954_, v___y_951_, v___y_952_, v___y_955_, v___y_956_, v___y_957_, v___y_958_, lean_box(0));
return v___x_960_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_Closure_collectExprAux_spec__5___redArg___lam__0___boxed(lean_object* v_k_961_, lean_object* v___y_962_, lean_object* v___y_963_, lean_object* v_b_964_, lean_object* v_c_965_, lean_object* v___y_966_, lean_object* v___y_967_, lean_object* v___y_968_, lean_object* v___y_969_, lean_object* v___y_970_){
_start:
{
lean_object* v_res_971_; 
v_res_971_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_Closure_collectExprAux_spec__5___redArg___lam__0(v_k_961_, v___y_962_, v___y_963_, v_b_964_, v_c_965_, v___y_966_, v___y_967_, v___y_968_, v___y_969_);
lean_dec(v___y_969_);
lean_dec_ref(v___y_968_);
lean_dec(v___y_967_);
lean_dec_ref(v___y_966_);
lean_dec(v___y_963_);
lean_dec_ref(v___y_962_);
return v_res_971_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_Closure_collectExprAux_spec__5___redArg(lean_object* v_type_972_, lean_object* v_maxFVars_x3f_973_, lean_object* v_k_974_, uint8_t v_cleanupAnnotations_975_, uint8_t v_whnfType_976_, lean_object* v___y_977_, lean_object* v___y_978_, lean_object* v___y_979_, lean_object* v___y_980_, lean_object* v___y_981_, lean_object* v___y_982_){
_start:
{
lean_object* v___f_984_; lean_object* v___x_985_; 
lean_inc(v___y_978_);
lean_inc_ref(v___y_977_);
v___f_984_ = lean_alloc_closure((void*)(l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_Closure_collectExprAux_spec__5___redArg___lam__0___boxed), 10, 3);
lean_closure_set(v___f_984_, 0, v_k_974_);
lean_closure_set(v___f_984_, 1, v___y_977_);
lean_closure_set(v___f_984_, 2, v___y_978_);
v___x_985_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAux(lean_box(0), v_type_972_, v_maxFVars_x3f_973_, v___f_984_, v_cleanupAnnotations_975_, v_whnfType_976_, v___y_979_, v___y_980_, v___y_981_, v___y_982_);
if (lean_obj_tag(v___x_985_) == 0)
{
return v___x_985_;
}
else
{
lean_object* v_a_986_; lean_object* v___x_988_; uint8_t v_isShared_989_; uint8_t v_isSharedCheck_993_; 
v_a_986_ = lean_ctor_get(v___x_985_, 0);
v_isSharedCheck_993_ = !lean_is_exclusive(v___x_985_);
if (v_isSharedCheck_993_ == 0)
{
v___x_988_ = v___x_985_;
v_isShared_989_ = v_isSharedCheck_993_;
goto v_resetjp_987_;
}
else
{
lean_inc(v_a_986_);
lean_dec(v___x_985_);
v___x_988_ = lean_box(0);
v_isShared_989_ = v_isSharedCheck_993_;
goto v_resetjp_987_;
}
v_resetjp_987_:
{
lean_object* v___x_991_; 
if (v_isShared_989_ == 0)
{
v___x_991_ = v___x_988_;
goto v_reusejp_990_;
}
else
{
lean_object* v_reuseFailAlloc_992_; 
v_reuseFailAlloc_992_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_992_, 0, v_a_986_);
v___x_991_ = v_reuseFailAlloc_992_;
goto v_reusejp_990_;
}
v_reusejp_990_:
{
return v___x_991_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_Closure_collectExprAux_spec__5___redArg___boxed(lean_object* v_type_994_, lean_object* v_maxFVars_x3f_995_, lean_object* v_k_996_, lean_object* v_cleanupAnnotations_997_, lean_object* v_whnfType_998_, lean_object* v___y_999_, lean_object* v___y_1000_, lean_object* v___y_1001_, lean_object* v___y_1002_, lean_object* v___y_1003_, lean_object* v___y_1004_, lean_object* v___y_1005_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_1006_; uint8_t v_whnfType_boxed_1007_; lean_object* v_res_1008_; 
v_cleanupAnnotations_boxed_1006_ = lean_unbox(v_cleanupAnnotations_997_);
v_whnfType_boxed_1007_ = lean_unbox(v_whnfType_998_);
v_res_1008_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_Closure_collectExprAux_spec__5___redArg(v_type_994_, v_maxFVars_x3f_995_, v_k_996_, v_cleanupAnnotations_boxed_1006_, v_whnfType_boxed_1007_, v___y_999_, v___y_1000_, v___y_1001_, v___y_1002_, v___y_1003_, v___y_1004_);
lean_dec(v___y_1004_);
lean_dec_ref(v___y_1003_);
lean_dec(v___y_1002_);
lean_dec_ref(v___y_1001_);
lean_dec(v___y_1000_);
lean_dec_ref(v___y_999_);
return v_res_1008_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_Closure_collectExprAux_spec__5(lean_object* v_00_u03b1_1009_, lean_object* v_type_1010_, lean_object* v_maxFVars_x3f_1011_, lean_object* v_k_1012_, uint8_t v_cleanupAnnotations_1013_, uint8_t v_whnfType_1014_, lean_object* v___y_1015_, lean_object* v___y_1016_, lean_object* v___y_1017_, lean_object* v___y_1018_, lean_object* v___y_1019_, lean_object* v___y_1020_){
_start:
{
lean_object* v___x_1022_; 
v___x_1022_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_Closure_collectExprAux_spec__5___redArg(v_type_1010_, v_maxFVars_x3f_1011_, v_k_1012_, v_cleanupAnnotations_1013_, v_whnfType_1014_, v___y_1015_, v___y_1016_, v___y_1017_, v___y_1018_, v___y_1019_, v___y_1020_);
return v___x_1022_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_Closure_collectExprAux_spec__5___boxed(lean_object* v_00_u03b1_1023_, lean_object* v_type_1024_, lean_object* v_maxFVars_x3f_1025_, lean_object* v_k_1026_, lean_object* v_cleanupAnnotations_1027_, lean_object* v_whnfType_1028_, lean_object* v___y_1029_, lean_object* v___y_1030_, lean_object* v___y_1031_, lean_object* v___y_1032_, lean_object* v___y_1033_, lean_object* v___y_1034_, lean_object* v___y_1035_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_1036_; uint8_t v_whnfType_boxed_1037_; lean_object* v_res_1038_; 
v_cleanupAnnotations_boxed_1036_ = lean_unbox(v_cleanupAnnotations_1027_);
v_whnfType_boxed_1037_ = lean_unbox(v_whnfType_1028_);
v_res_1038_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_Closure_collectExprAux_spec__5(v_00_u03b1_1023_, v_type_1024_, v_maxFVars_x3f_1025_, v_k_1026_, v_cleanupAnnotations_boxed_1036_, v_whnfType_boxed_1037_, v___y_1029_, v___y_1030_, v___y_1031_, v___y_1032_, v___y_1033_, v___y_1034_);
lean_dec(v___y_1034_);
lean_dec_ref(v___y_1033_);
lean_dec(v___y_1032_);
lean_dec_ref(v___y_1031_);
lean_dec(v___y_1030_);
lean_dec_ref(v___y_1029_);
return v_res_1038_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0_spec__0___redArg(lean_object* v_a_1039_, lean_object* v_x_1040_){
_start:
{
if (lean_obj_tag(v_x_1040_) == 0)
{
lean_object* v___x_1041_; 
v___x_1041_ = lean_box(0);
return v___x_1041_;
}
else
{
lean_object* v_key_1042_; lean_object* v_value_1043_; lean_object* v_tail_1044_; uint8_t v___x_1045_; 
v_key_1042_ = lean_ctor_get(v_x_1040_, 0);
v_value_1043_ = lean_ctor_get(v_x_1040_, 1);
v_tail_1044_ = lean_ctor_get(v_x_1040_, 2);
v___x_1045_ = l_Lean_ExprStructEq_beq(v_key_1042_, v_a_1039_);
if (v___x_1045_ == 0)
{
v_x_1040_ = v_tail_1044_;
goto _start;
}
else
{
lean_object* v___x_1047_; 
lean_inc(v_value_1043_);
v___x_1047_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1047_, 0, v_value_1043_);
return v___x_1047_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0_spec__0___redArg___boxed(lean_object* v_a_1048_, lean_object* v_x_1049_){
_start:
{
lean_object* v_res_1050_; 
v_res_1050_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0_spec__0___redArg(v_a_1048_, v_x_1049_);
lean_dec(v_x_1049_);
lean_dec_ref(v_a_1048_);
return v_res_1050_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0___redArg(lean_object* v_m_1051_, lean_object* v_a_1052_){
_start:
{
lean_object* v_buckets_1053_; lean_object* v___x_1054_; uint64_t v___x_1055_; uint64_t v___x_1056_; uint64_t v___x_1057_; uint64_t v_fold_1058_; uint64_t v___x_1059_; uint64_t v___x_1060_; uint64_t v___x_1061_; size_t v___x_1062_; size_t v___x_1063_; size_t v___x_1064_; size_t v___x_1065_; size_t v___x_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; 
v_buckets_1053_ = lean_ctor_get(v_m_1051_, 1);
v___x_1054_ = lean_array_get_size(v_buckets_1053_);
v___x_1055_ = l_Lean_ExprStructEq_hash(v_a_1052_);
v___x_1056_ = 32ULL;
v___x_1057_ = lean_uint64_shift_right(v___x_1055_, v___x_1056_);
v_fold_1058_ = lean_uint64_xor(v___x_1055_, v___x_1057_);
v___x_1059_ = 16ULL;
v___x_1060_ = lean_uint64_shift_right(v_fold_1058_, v___x_1059_);
v___x_1061_ = lean_uint64_xor(v_fold_1058_, v___x_1060_);
v___x_1062_ = lean_uint64_to_usize(v___x_1061_);
v___x_1063_ = lean_usize_of_nat(v___x_1054_);
v___x_1064_ = ((size_t)1ULL);
v___x_1065_ = lean_usize_sub(v___x_1063_, v___x_1064_);
v___x_1066_ = lean_usize_land(v___x_1062_, v___x_1065_);
v___x_1067_ = lean_array_uget_borrowed(v_buckets_1053_, v___x_1066_);
v___x_1068_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0_spec__0___redArg(v_a_1052_, v___x_1067_);
return v___x_1068_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0___redArg___boxed(lean_object* v_m_1069_, lean_object* v_a_1070_){
_start:
{
lean_object* v_res_1071_; 
v_res_1071_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0___redArg(v_m_1069_, v_a_1070_);
lean_dec_ref(v_a_1070_);
lean_dec_ref(v_m_1069_);
return v_res_1071_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_Closure_collectExprAux_spec__2___redArg(lean_object* v_x_1072_, lean_object* v_x_1073_, lean_object* v___y_1074_){
_start:
{
if (lean_obj_tag(v_x_1072_) == 0)
{
lean_object* v___x_1076_; lean_object* v___x_1077_; 
v___x_1076_ = l_List_reverse___redArg(v_x_1073_);
v___x_1077_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1077_, 0, v___x_1076_);
return v___x_1077_;
}
else
{
lean_object* v_head_1078_; lean_object* v_tail_1079_; lean_object* v___x_1081_; uint8_t v_isShared_1082_; uint8_t v_isSharedCheck_1097_; 
v_head_1078_ = lean_ctor_get(v_x_1072_, 0);
v_tail_1079_ = lean_ctor_get(v_x_1072_, 1);
v_isSharedCheck_1097_ = !lean_is_exclusive(v_x_1072_);
if (v_isSharedCheck_1097_ == 0)
{
v___x_1081_ = v_x_1072_;
v_isShared_1082_ = v_isSharedCheck_1097_;
goto v_resetjp_1080_;
}
else
{
lean_inc(v_tail_1079_);
lean_inc(v_head_1078_);
lean_dec(v_x_1072_);
v___x_1081_ = lean_box(0);
v_isShared_1082_ = v_isSharedCheck_1097_;
goto v_resetjp_1080_;
}
v_resetjp_1080_:
{
lean_object* v___x_1083_; 
v___x_1083_ = l_Lean_Meta_Closure_collectLevel___redArg(v_head_1078_, v___y_1074_);
if (lean_obj_tag(v___x_1083_) == 0)
{
lean_object* v_a_1084_; lean_object* v___x_1086_; 
v_a_1084_ = lean_ctor_get(v___x_1083_, 0);
lean_inc(v_a_1084_);
lean_dec_ref_known(v___x_1083_, 1);
if (v_isShared_1082_ == 0)
{
lean_ctor_set(v___x_1081_, 1, v_x_1073_);
lean_ctor_set(v___x_1081_, 0, v_a_1084_);
v___x_1086_ = v___x_1081_;
goto v_reusejp_1085_;
}
else
{
lean_object* v_reuseFailAlloc_1088_; 
v_reuseFailAlloc_1088_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1088_, 0, v_a_1084_);
lean_ctor_set(v_reuseFailAlloc_1088_, 1, v_x_1073_);
v___x_1086_ = v_reuseFailAlloc_1088_;
goto v_reusejp_1085_;
}
v_reusejp_1085_:
{
v_x_1072_ = v_tail_1079_;
v_x_1073_ = v___x_1086_;
goto _start;
}
}
else
{
lean_object* v_a_1089_; lean_object* v___x_1091_; uint8_t v_isShared_1092_; uint8_t v_isSharedCheck_1096_; 
lean_del_object(v___x_1081_);
lean_dec(v_tail_1079_);
lean_dec(v_x_1073_);
v_a_1089_ = lean_ctor_get(v___x_1083_, 0);
v_isSharedCheck_1096_ = !lean_is_exclusive(v___x_1083_);
if (v_isSharedCheck_1096_ == 0)
{
v___x_1091_ = v___x_1083_;
v_isShared_1092_ = v_isSharedCheck_1096_;
goto v_resetjp_1090_;
}
else
{
lean_inc(v_a_1089_);
lean_dec(v___x_1083_);
v___x_1091_ = lean_box(0);
v_isShared_1092_ = v_isSharedCheck_1096_;
goto v_resetjp_1090_;
}
v_resetjp_1090_:
{
lean_object* v___x_1094_; 
if (v_isShared_1092_ == 0)
{
v___x_1094_ = v___x_1091_;
goto v_reusejp_1093_;
}
else
{
lean_object* v_reuseFailAlloc_1095_; 
v_reuseFailAlloc_1095_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1095_, 0, v_a_1089_);
v___x_1094_ = v_reuseFailAlloc_1095_;
goto v_reusejp_1093_;
}
v_reusejp_1093_:
{
return v___x_1094_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_Closure_collectExprAux_spec__2___redArg___boxed(lean_object* v_x_1098_, lean_object* v_x_1099_, lean_object* v___y_1100_, lean_object* v___y_1101_){
_start:
{
lean_object* v_res_1102_; 
v_res_1102_ = l_List_mapM_loop___at___00Lean_Meta_Closure_collectExprAux_spec__2___redArg(v_x_1098_, v_x_1099_, v___y_1100_);
lean_dec(v___y_1100_);
return v_res_1102_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Meta_Closure_collectExprAux_spec__3_spec__7___redArg(lean_object* v___y_1103_){
_start:
{
lean_object* v___x_1105_; lean_object* v_ngen_1106_; lean_object* v_namePrefix_1107_; lean_object* v_idx_1108_; lean_object* v___x_1110_; uint8_t v_isShared_1111_; uint8_t v_isSharedCheck_1138_; 
v___x_1105_ = lean_st_ref_get(v___y_1103_);
v_ngen_1106_ = lean_ctor_get(v___x_1105_, 2);
lean_inc_ref(v_ngen_1106_);
lean_dec(v___x_1105_);
v_namePrefix_1107_ = lean_ctor_get(v_ngen_1106_, 0);
v_idx_1108_ = lean_ctor_get(v_ngen_1106_, 1);
v_isSharedCheck_1138_ = !lean_is_exclusive(v_ngen_1106_);
if (v_isSharedCheck_1138_ == 0)
{
v___x_1110_ = v_ngen_1106_;
v_isShared_1111_ = v_isSharedCheck_1138_;
goto v_resetjp_1109_;
}
else
{
lean_inc(v_idx_1108_);
lean_inc(v_namePrefix_1107_);
lean_dec(v_ngen_1106_);
v___x_1110_ = lean_box(0);
v_isShared_1111_ = v_isSharedCheck_1138_;
goto v_resetjp_1109_;
}
v_resetjp_1109_:
{
lean_object* v_r_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; lean_object* v___x_1116_; 
lean_inc(v_idx_1108_);
lean_inc(v_namePrefix_1107_);
v_r_1112_ = l_Lean_Name_num___override(v_namePrefix_1107_, v_idx_1108_);
v___x_1113_ = lean_unsigned_to_nat(1u);
v___x_1114_ = lean_nat_add(v_idx_1108_, v___x_1113_);
lean_dec(v_idx_1108_);
if (v_isShared_1111_ == 0)
{
lean_ctor_set(v___x_1110_, 1, v___x_1114_);
v___x_1116_ = v___x_1110_;
goto v_reusejp_1115_;
}
else
{
lean_object* v_reuseFailAlloc_1137_; 
v_reuseFailAlloc_1137_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1137_, 0, v_namePrefix_1107_);
lean_ctor_set(v_reuseFailAlloc_1137_, 1, v___x_1114_);
v___x_1116_ = v_reuseFailAlloc_1137_;
goto v_reusejp_1115_;
}
v_reusejp_1115_:
{
lean_object* v___x_1117_; lean_object* v_env_1118_; lean_object* v_nextMacroScope_1119_; lean_object* v_auxDeclNGen_1120_; lean_object* v_traceState_1121_; lean_object* v_cache_1122_; lean_object* v_recordedDeps_1123_; lean_object* v_messages_1124_; lean_object* v_infoState_1125_; lean_object* v_snapshotTasks_1126_; lean_object* v___x_1128_; uint8_t v_isShared_1129_; uint8_t v_isSharedCheck_1135_; 
v___x_1117_ = lean_st_ref_take(v___y_1103_);
v_env_1118_ = lean_ctor_get(v___x_1117_, 0);
v_nextMacroScope_1119_ = lean_ctor_get(v___x_1117_, 1);
v_auxDeclNGen_1120_ = lean_ctor_get(v___x_1117_, 3);
v_traceState_1121_ = lean_ctor_get(v___x_1117_, 4);
v_cache_1122_ = lean_ctor_get(v___x_1117_, 5);
v_recordedDeps_1123_ = lean_ctor_get(v___x_1117_, 6);
v_messages_1124_ = lean_ctor_get(v___x_1117_, 7);
v_infoState_1125_ = lean_ctor_get(v___x_1117_, 8);
v_snapshotTasks_1126_ = lean_ctor_get(v___x_1117_, 9);
v_isSharedCheck_1135_ = !lean_is_exclusive(v___x_1117_);
if (v_isSharedCheck_1135_ == 0)
{
lean_object* v_unused_1136_; 
v_unused_1136_ = lean_ctor_get(v___x_1117_, 2);
lean_dec(v_unused_1136_);
v___x_1128_ = v___x_1117_;
v_isShared_1129_ = v_isSharedCheck_1135_;
goto v_resetjp_1127_;
}
else
{
lean_inc(v_snapshotTasks_1126_);
lean_inc(v_infoState_1125_);
lean_inc(v_messages_1124_);
lean_inc(v_recordedDeps_1123_);
lean_inc(v_cache_1122_);
lean_inc(v_traceState_1121_);
lean_inc(v_auxDeclNGen_1120_);
lean_inc(v_nextMacroScope_1119_);
lean_inc(v_env_1118_);
lean_dec(v___x_1117_);
v___x_1128_ = lean_box(0);
v_isShared_1129_ = v_isSharedCheck_1135_;
goto v_resetjp_1127_;
}
v_resetjp_1127_:
{
lean_object* v___x_1131_; 
if (v_isShared_1129_ == 0)
{
lean_ctor_set(v___x_1128_, 2, v___x_1116_);
v___x_1131_ = v___x_1128_;
goto v_reusejp_1130_;
}
else
{
lean_object* v_reuseFailAlloc_1134_; 
v_reuseFailAlloc_1134_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1134_, 0, v_env_1118_);
lean_ctor_set(v_reuseFailAlloc_1134_, 1, v_nextMacroScope_1119_);
lean_ctor_set(v_reuseFailAlloc_1134_, 2, v___x_1116_);
lean_ctor_set(v_reuseFailAlloc_1134_, 3, v_auxDeclNGen_1120_);
lean_ctor_set(v_reuseFailAlloc_1134_, 4, v_traceState_1121_);
lean_ctor_set(v_reuseFailAlloc_1134_, 5, v_cache_1122_);
lean_ctor_set(v_reuseFailAlloc_1134_, 6, v_recordedDeps_1123_);
lean_ctor_set(v_reuseFailAlloc_1134_, 7, v_messages_1124_);
lean_ctor_set(v_reuseFailAlloc_1134_, 8, v_infoState_1125_);
lean_ctor_set(v_reuseFailAlloc_1134_, 9, v_snapshotTasks_1126_);
v___x_1131_ = v_reuseFailAlloc_1134_;
goto v_reusejp_1130_;
}
v_reusejp_1130_:
{
lean_object* v___x_1132_; lean_object* v___x_1133_; 
v___x_1132_ = lean_st_ref_put(v___y_1103_, v___x_1131_);
v___x_1133_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1133_, 0, v_r_1112_);
return v___x_1133_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Meta_Closure_collectExprAux_spec__3_spec__7___redArg___boxed(lean_object* v___y_1139_, lean_object* v___y_1140_){
_start:
{
lean_object* v_res_1141_; 
v_res_1141_ = l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Meta_Closure_collectExprAux_spec__3_spec__7___redArg(v___y_1139_);
lean_dec(v___y_1139_);
return v_res_1141_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___at___00Lean_Meta_Closure_collectExprAux_spec__3(lean_object* v___y_1142_, lean_object* v___y_1143_, lean_object* v___y_1144_, lean_object* v___y_1145_, lean_object* v___y_1146_, lean_object* v___y_1147_){
_start:
{
lean_object* v___x_1149_; lean_object* v_a_1150_; lean_object* v___x_1152_; uint8_t v_isShared_1153_; uint8_t v_isSharedCheck_1157_; 
v___x_1149_ = l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Meta_Closure_collectExprAux_spec__3_spec__7___redArg(v___y_1147_);
v_a_1150_ = lean_ctor_get(v___x_1149_, 0);
v_isSharedCheck_1157_ = !lean_is_exclusive(v___x_1149_);
if (v_isSharedCheck_1157_ == 0)
{
v___x_1152_ = v___x_1149_;
v_isShared_1153_ = v_isSharedCheck_1157_;
goto v_resetjp_1151_;
}
else
{
lean_inc(v_a_1150_);
lean_dec(v___x_1149_);
v___x_1152_ = lean_box(0);
v_isShared_1153_ = v_isSharedCheck_1157_;
goto v_resetjp_1151_;
}
v_resetjp_1151_:
{
lean_object* v___x_1155_; 
if (v_isShared_1153_ == 0)
{
v___x_1155_ = v___x_1152_;
goto v_reusejp_1154_;
}
else
{
lean_object* v_reuseFailAlloc_1156_; 
v_reuseFailAlloc_1156_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1156_, 0, v_a_1150_);
v___x_1155_ = v_reuseFailAlloc_1156_;
goto v_reusejp_1154_;
}
v_reusejp_1154_:
{
return v___x_1155_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___at___00Lean_Meta_Closure_collectExprAux_spec__3___boxed(lean_object* v___y_1158_, lean_object* v___y_1159_, lean_object* v___y_1160_, lean_object* v___y_1161_, lean_object* v___y_1162_, lean_object* v___y_1163_, lean_object* v___y_1164_){
_start:
{
lean_object* v_res_1165_; 
v_res_1165_ = l_Lean_mkFreshFVarId___at___00Lean_Meta_Closure_collectExprAux_spec__3(v___y_1158_, v___y_1159_, v___y_1160_, v___y_1161_, v___y_1162_, v___y_1163_);
lean_dec(v___y_1163_);
lean_dec_ref(v___y_1162_);
lean_dec(v___y_1161_);
lean_dec_ref(v___y_1160_);
lean_dec(v___y_1159_);
lean_dec_ref(v___y_1158_);
return v_res_1165_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectExprAux___lam__1(lean_object* v_e_1166_, lean_object* v_args_1167_, lean_object* v_x_1168_, lean_object* v___y_1169_, lean_object* v___y_1170_, lean_object* v___y_1171_, lean_object* v___y_1172_, lean_object* v___y_1173_, lean_object* v___y_1174_){
_start:
{
lean_object* v___x_1176_; uint8_t v___x_1177_; uint8_t v___x_1178_; uint8_t v___x_1179_; lean_object* v___x_1180_; 
v___x_1176_ = l_Lean_mkAppN(v_e_1166_, v_args_1167_);
v___x_1177_ = 0;
v___x_1178_ = 1;
v___x_1179_ = 1;
v___x_1180_ = l_Lean_Meta_mkLambdaFVars(v_args_1167_, v___x_1176_, v___x_1177_, v___x_1178_, v___x_1177_, v___x_1178_, v___x_1179_, v___y_1171_, v___y_1172_, v___y_1173_, v___y_1174_);
return v___x_1180_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectExprAux___lam__1___boxed(lean_object* v_e_1181_, lean_object* v_args_1182_, lean_object* v_x_1183_, lean_object* v___y_1184_, lean_object* v___y_1185_, lean_object* v___y_1186_, lean_object* v___y_1187_, lean_object* v___y_1188_, lean_object* v___y_1189_, lean_object* v___y_1190_){
_start:
{
lean_object* v_res_1191_; 
v_res_1191_ = l_Lean_Meta_Closure_collectExprAux___lam__1(v_e_1181_, v_args_1182_, v_x_1183_, v___y_1184_, v___y_1185_, v___y_1186_, v___y_1187_, v___y_1188_, v___y_1189_);
lean_dec(v___y_1189_);
lean_dec_ref(v___y_1188_);
lean_dec(v___y_1187_);
lean_dec_ref(v___y_1186_);
lean_dec(v___y_1185_);
lean_dec_ref(v___y_1184_);
lean_dec_ref(v_x_1183_);
lean_dec_ref(v_args_1182_);
return v_res_1191_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3_spec__6_spec__10___redArg(lean_object* v_x_1192_, lean_object* v_x_1193_){
_start:
{
if (lean_obj_tag(v_x_1193_) == 0)
{
return v_x_1192_;
}
else
{
lean_object* v_key_1194_; lean_object* v_value_1195_; lean_object* v_tail_1196_; lean_object* v___x_1198_; uint8_t v_isShared_1199_; uint8_t v_isSharedCheck_1219_; 
v_key_1194_ = lean_ctor_get(v_x_1193_, 0);
v_value_1195_ = lean_ctor_get(v_x_1193_, 1);
v_tail_1196_ = lean_ctor_get(v_x_1193_, 2);
v_isSharedCheck_1219_ = !lean_is_exclusive(v_x_1193_);
if (v_isSharedCheck_1219_ == 0)
{
v___x_1198_ = v_x_1193_;
v_isShared_1199_ = v_isSharedCheck_1219_;
goto v_resetjp_1197_;
}
else
{
lean_inc(v_tail_1196_);
lean_inc(v_value_1195_);
lean_inc(v_key_1194_);
lean_dec(v_x_1193_);
v___x_1198_ = lean_box(0);
v_isShared_1199_ = v_isSharedCheck_1219_;
goto v_resetjp_1197_;
}
v_resetjp_1197_:
{
lean_object* v___x_1200_; uint64_t v___x_1201_; uint64_t v___x_1202_; uint64_t v___x_1203_; uint64_t v_fold_1204_; uint64_t v___x_1205_; uint64_t v___x_1206_; uint64_t v___x_1207_; size_t v___x_1208_; size_t v___x_1209_; size_t v___x_1210_; size_t v___x_1211_; size_t v___x_1212_; lean_object* v___x_1213_; lean_object* v___x_1215_; 
v___x_1200_ = lean_array_get_size(v_x_1192_);
v___x_1201_ = l_Lean_ExprStructEq_hash(v_key_1194_);
v___x_1202_ = 32ULL;
v___x_1203_ = lean_uint64_shift_right(v___x_1201_, v___x_1202_);
v_fold_1204_ = lean_uint64_xor(v___x_1201_, v___x_1203_);
v___x_1205_ = 16ULL;
v___x_1206_ = lean_uint64_shift_right(v_fold_1204_, v___x_1205_);
v___x_1207_ = lean_uint64_xor(v_fold_1204_, v___x_1206_);
v___x_1208_ = lean_uint64_to_usize(v___x_1207_);
v___x_1209_ = lean_usize_of_nat(v___x_1200_);
v___x_1210_ = ((size_t)1ULL);
v___x_1211_ = lean_usize_sub(v___x_1209_, v___x_1210_);
v___x_1212_ = lean_usize_land(v___x_1208_, v___x_1211_);
v___x_1213_ = lean_array_uget_borrowed(v_x_1192_, v___x_1212_);
lean_inc(v___x_1213_);
if (v_isShared_1199_ == 0)
{
lean_ctor_set(v___x_1198_, 2, v___x_1213_);
v___x_1215_ = v___x_1198_;
goto v_reusejp_1214_;
}
else
{
lean_object* v_reuseFailAlloc_1218_; 
v_reuseFailAlloc_1218_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1218_, 0, v_key_1194_);
lean_ctor_set(v_reuseFailAlloc_1218_, 1, v_value_1195_);
lean_ctor_set(v_reuseFailAlloc_1218_, 2, v___x_1213_);
v___x_1215_ = v_reuseFailAlloc_1218_;
goto v_reusejp_1214_;
}
v_reusejp_1214_:
{
lean_object* v___x_1216_; 
v___x_1216_ = lean_array_uset(v_x_1192_, v___x_1212_, v___x_1215_);
v_x_1192_ = v___x_1216_;
v_x_1193_ = v_tail_1196_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3_spec__6___redArg___usize(size_t v_i_1220_, lean_object* v_source_1221_, lean_object* v_target_1222_){
_start:
{
size_t v___x_1223_; uint8_t v___x_1224_; 
v___x_1223_ = lean_array_size(v_source_1221_);
v___x_1224_ = lean_usize_dec_lt(v_i_1220_, v___x_1223_);
if (v___x_1224_ == 0)
{
lean_dec_ref(v_source_1221_);
return v_target_1222_;
}
else
{
lean_object* v_es_1225_; lean_object* v___x_1226_; lean_object* v_source_1227_; lean_object* v_target_1228_; size_t v___x_1229_; size_t v___x_1230_; 
v_es_1225_ = lean_array_uget(v_source_1221_, v_i_1220_);
v___x_1226_ = lean_box(0);
v_source_1227_ = lean_array_uset(v_source_1221_, v_i_1220_, v___x_1226_);
v_target_1228_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3_spec__6_spec__10___redArg(v_target_1222_, v_es_1225_);
v___x_1229_ = ((size_t)1ULL);
v___x_1230_ = lean_usize_add(v_i_1220_, v___x_1229_);
v_i_1220_ = v___x_1230_;
v_source_1221_ = v_source_1227_;
v_target_1222_ = v_target_1228_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3_spec__6___redArg(lean_object* v_i_1232_, lean_object* v_source_1233_, lean_object* v_target_1234_){
_start:
{
uint8_t v___x_1235_; 
v___x_1235_ = lean_is_scalar(v_i_1232_);
if (v___x_1235_ == 0)
{
lean_object* v___x_1236_; uint8_t v___x_1237_; 
v___x_1236_ = lean_array_get_size(v_source_1233_);
v___x_1237_ = lean_nat_dec_lt(v_i_1232_, v___x_1236_);
if (v___x_1237_ == 0)
{
lean_dec_ref(v_source_1233_);
lean_dec(v_i_1232_);
return v_target_1234_;
}
else
{
lean_object* v_es_1238_; lean_object* v___x_1239_; lean_object* v_source_1240_; lean_object* v_target_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; 
v_es_1238_ = lean_array_fget(v_source_1233_, v_i_1232_);
v___x_1239_ = lean_box(0);
v_source_1240_ = lean_array_fset(v_source_1233_, v_i_1232_, v___x_1239_);
v_target_1241_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3_spec__6_spec__10___redArg(v_target_1234_, v_es_1238_);
v___x_1242_ = lean_unsigned_to_nat(1u);
v___x_1243_ = lean_nat_add(v_i_1232_, v___x_1242_);
lean_dec(v_i_1232_);
v_i_1232_ = v___x_1243_;
v_source_1233_ = v_source_1240_;
v_target_1234_ = v_target_1241_;
goto _start;
}
}
else
{
size_t v___x_1245_; lean_object* v___x_1246_; 
v___x_1245_ = lean_usize_of_nat(v_i_1232_);
lean_dec(v_i_1232_);
v___x_1246_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3_spec__6___redArg___usize(v___x_1245_, v_source_1233_, v_target_1234_);
return v___x_1246_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3_spec__6___redArg___usize___boxed(lean_object* v_i_1247_, lean_object* v_source_1248_, lean_object* v_target_1249_){
_start:
{
size_t v_i_boxed_1250_; lean_object* v_res_1251_; 
v_i_boxed_1250_ = lean_unbox_usize(v_i_1247_);
lean_dec(v_i_1247_);
v_res_1251_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3_spec__6___redArg___usize(v_i_boxed_1250_, v_source_1248_, v_target_1249_);
return v_res_1251_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3___redArg(lean_object* v_data_1252_){
_start:
{
lean_object* v___x_1253_; lean_object* v___x_1254_; lean_object* v_nbuckets_1255_; lean_object* v___x_1256_; lean_object* v___x_1257_; lean_object* v___x_1258_; lean_object* v___x_1259_; lean_object* v___x_1260_; 
v___x_1253_ = lean_array_get_size(v_data_1252_);
v___x_1254_ = lean_unsigned_to_nat(2u);
v_nbuckets_1255_ = lean_nat_mul(v___x_1253_, v___x_1254_);
v___x_1256_ = lean_unsigned_to_nat(0u);
v___x_1257_ = lean_box(0);
v___x_1258_ = lean_mk_array(v_nbuckets_1255_, v___x_1257_);
v___x_1259_ = lean_array_propagate_mark(v_data_1252_, v___x_1258_);
v___x_1260_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3_spec__6___redArg(v___x_1256_, v_data_1252_, v___x_1259_);
return v___x_1260_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__4___redArg(lean_object* v_a_1261_, lean_object* v_b_1262_, lean_object* v_x_1263_){
_start:
{
if (lean_obj_tag(v_x_1263_) == 0)
{
lean_dec(v_b_1262_);
lean_dec_ref(v_a_1261_);
return v_x_1263_;
}
else
{
lean_object* v_key_1264_; lean_object* v_value_1265_; lean_object* v_tail_1266_; lean_object* v___x_1268_; uint8_t v_isShared_1269_; uint8_t v_isSharedCheck_1278_; 
v_key_1264_ = lean_ctor_get(v_x_1263_, 0);
v_value_1265_ = lean_ctor_get(v_x_1263_, 1);
v_tail_1266_ = lean_ctor_get(v_x_1263_, 2);
v_isSharedCheck_1278_ = !lean_is_exclusive(v_x_1263_);
if (v_isSharedCheck_1278_ == 0)
{
v___x_1268_ = v_x_1263_;
v_isShared_1269_ = v_isSharedCheck_1278_;
goto v_resetjp_1267_;
}
else
{
lean_inc(v_tail_1266_);
lean_inc(v_value_1265_);
lean_inc(v_key_1264_);
lean_dec(v_x_1263_);
v___x_1268_ = lean_box(0);
v_isShared_1269_ = v_isSharedCheck_1278_;
goto v_resetjp_1267_;
}
v_resetjp_1267_:
{
uint8_t v___x_1270_; 
v___x_1270_ = l_Lean_ExprStructEq_beq(v_key_1264_, v_a_1261_);
if (v___x_1270_ == 0)
{
lean_object* v___x_1271_; lean_object* v___x_1273_; 
v___x_1271_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__4___redArg(v_a_1261_, v_b_1262_, v_tail_1266_);
if (v_isShared_1269_ == 0)
{
lean_ctor_set(v___x_1268_, 2, v___x_1271_);
v___x_1273_ = v___x_1268_;
goto v_reusejp_1272_;
}
else
{
lean_object* v_reuseFailAlloc_1274_; 
v_reuseFailAlloc_1274_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1274_, 0, v_key_1264_);
lean_ctor_set(v_reuseFailAlloc_1274_, 1, v_value_1265_);
lean_ctor_set(v_reuseFailAlloc_1274_, 2, v___x_1271_);
v___x_1273_ = v_reuseFailAlloc_1274_;
goto v_reusejp_1272_;
}
v_reusejp_1272_:
{
return v___x_1273_;
}
}
else
{
lean_object* v___x_1276_; 
lean_dec(v_value_1265_);
lean_dec(v_key_1264_);
if (v_isShared_1269_ == 0)
{
lean_ctor_set(v___x_1268_, 1, v_b_1262_);
lean_ctor_set(v___x_1268_, 0, v_a_1261_);
v___x_1276_ = v___x_1268_;
goto v_reusejp_1275_;
}
else
{
lean_object* v_reuseFailAlloc_1277_; 
v_reuseFailAlloc_1277_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1277_, 0, v_a_1261_);
lean_ctor_set(v_reuseFailAlloc_1277_, 1, v_b_1262_);
lean_ctor_set(v_reuseFailAlloc_1277_, 2, v_tail_1266_);
v___x_1276_ = v_reuseFailAlloc_1277_;
goto v_reusejp_1275_;
}
v_reusejp_1275_:
{
return v___x_1276_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__2___redArg(lean_object* v_a_1279_, lean_object* v_x_1280_){
_start:
{
if (lean_obj_tag(v_x_1280_) == 0)
{
uint8_t v___x_1281_; 
v___x_1281_ = 0;
return v___x_1281_;
}
else
{
lean_object* v_key_1282_; lean_object* v_tail_1283_; uint8_t v___x_1284_; 
v_key_1282_ = lean_ctor_get(v_x_1280_, 0);
v_tail_1283_ = lean_ctor_get(v_x_1280_, 2);
v___x_1284_ = l_Lean_ExprStructEq_beq(v_key_1282_, v_a_1279_);
if (v___x_1284_ == 0)
{
v_x_1280_ = v_tail_1283_;
goto _start;
}
else
{
return v___x_1284_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__2___redArg___boxed(lean_object* v_a_1286_, lean_object* v_x_1287_){
_start:
{
uint8_t v_res_1288_; lean_object* v_r_1289_; 
v_res_1288_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__2___redArg(v_a_1286_, v_x_1287_);
lean_dec(v_x_1287_);
lean_dec_ref(v_a_1286_);
v_r_1289_ = lean_box(v_res_1288_);
return v_r_1289_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1___redArg(lean_object* v_m_1290_, lean_object* v_a_1291_, lean_object* v_b_1292_){
_start:
{
lean_object* v_size_1293_; lean_object* v_buckets_1294_; lean_object* v___x_1296_; uint8_t v_isShared_1297_; uint8_t v_isSharedCheck_1337_; 
v_size_1293_ = lean_ctor_get(v_m_1290_, 0);
v_buckets_1294_ = lean_ctor_get(v_m_1290_, 1);
v_isSharedCheck_1337_ = !lean_is_exclusive(v_m_1290_);
if (v_isSharedCheck_1337_ == 0)
{
v___x_1296_ = v_m_1290_;
v_isShared_1297_ = v_isSharedCheck_1337_;
goto v_resetjp_1295_;
}
else
{
lean_inc(v_buckets_1294_);
lean_inc(v_size_1293_);
lean_dec(v_m_1290_);
v___x_1296_ = lean_box(0);
v_isShared_1297_ = v_isSharedCheck_1337_;
goto v_resetjp_1295_;
}
v_resetjp_1295_:
{
lean_object* v___x_1298_; uint64_t v___x_1299_; uint64_t v___x_1300_; uint64_t v___x_1301_; uint64_t v_fold_1302_; uint64_t v___x_1303_; uint64_t v___x_1304_; uint64_t v___x_1305_; size_t v___x_1306_; size_t v___x_1307_; size_t v___x_1308_; size_t v___x_1309_; size_t v___x_1310_; lean_object* v_bkt_1311_; uint8_t v___x_1312_; 
v___x_1298_ = lean_array_get_size(v_buckets_1294_);
v___x_1299_ = l_Lean_ExprStructEq_hash(v_a_1291_);
v___x_1300_ = 32ULL;
v___x_1301_ = lean_uint64_shift_right(v___x_1299_, v___x_1300_);
v_fold_1302_ = lean_uint64_xor(v___x_1299_, v___x_1301_);
v___x_1303_ = 16ULL;
v___x_1304_ = lean_uint64_shift_right(v_fold_1302_, v___x_1303_);
v___x_1305_ = lean_uint64_xor(v_fold_1302_, v___x_1304_);
v___x_1306_ = lean_uint64_to_usize(v___x_1305_);
v___x_1307_ = lean_usize_of_nat(v___x_1298_);
v___x_1308_ = ((size_t)1ULL);
v___x_1309_ = lean_usize_sub(v___x_1307_, v___x_1308_);
v___x_1310_ = lean_usize_land(v___x_1306_, v___x_1309_);
v_bkt_1311_ = lean_array_uget_borrowed(v_buckets_1294_, v___x_1310_);
v___x_1312_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__2___redArg(v_a_1291_, v_bkt_1311_);
if (v___x_1312_ == 0)
{
lean_object* v___x_1313_; lean_object* v_size_x27_1314_; lean_object* v___x_1315_; lean_object* v_buckets_x27_1316_; lean_object* v___x_1317_; lean_object* v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; uint8_t v___x_1322_; 
v___x_1313_ = lean_unsigned_to_nat(1u);
v_size_x27_1314_ = lean_nat_add(v_size_1293_, v___x_1313_);
lean_dec(v_size_1293_);
lean_inc(v_bkt_1311_);
v___x_1315_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1315_, 0, v_a_1291_);
lean_ctor_set(v___x_1315_, 1, v_b_1292_);
lean_ctor_set(v___x_1315_, 2, v_bkt_1311_);
v_buckets_x27_1316_ = lean_array_uset(v_buckets_1294_, v___x_1310_, v___x_1315_);
v___x_1317_ = lean_unsigned_to_nat(4u);
v___x_1318_ = lean_nat_mul(v_size_x27_1314_, v___x_1317_);
v___x_1319_ = lean_unsigned_to_nat(3u);
v___x_1320_ = lean_nat_div(v___x_1318_, v___x_1319_);
lean_dec(v___x_1318_);
v___x_1321_ = lean_array_get_size(v_buckets_x27_1316_);
v___x_1322_ = lean_nat_dec_le(v___x_1320_, v___x_1321_);
lean_dec(v___x_1320_);
if (v___x_1322_ == 0)
{
lean_object* v_val_1323_; lean_object* v___x_1325_; 
v_val_1323_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3___redArg(v_buckets_x27_1316_);
if (v_isShared_1297_ == 0)
{
lean_ctor_set(v___x_1296_, 1, v_val_1323_);
lean_ctor_set(v___x_1296_, 0, v_size_x27_1314_);
v___x_1325_ = v___x_1296_;
goto v_reusejp_1324_;
}
else
{
lean_object* v_reuseFailAlloc_1326_; 
v_reuseFailAlloc_1326_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1326_, 0, v_size_x27_1314_);
lean_ctor_set(v_reuseFailAlloc_1326_, 1, v_val_1323_);
v___x_1325_ = v_reuseFailAlloc_1326_;
goto v_reusejp_1324_;
}
v_reusejp_1324_:
{
return v___x_1325_;
}
}
else
{
lean_object* v___x_1328_; 
if (v_isShared_1297_ == 0)
{
lean_ctor_set(v___x_1296_, 1, v_buckets_x27_1316_);
lean_ctor_set(v___x_1296_, 0, v_size_x27_1314_);
v___x_1328_ = v___x_1296_;
goto v_reusejp_1327_;
}
else
{
lean_object* v_reuseFailAlloc_1329_; 
v_reuseFailAlloc_1329_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1329_, 0, v_size_x27_1314_);
lean_ctor_set(v_reuseFailAlloc_1329_, 1, v_buckets_x27_1316_);
v___x_1328_ = v_reuseFailAlloc_1329_;
goto v_reusejp_1327_;
}
v_reusejp_1327_:
{
return v___x_1328_;
}
}
}
else
{
lean_object* v___x_1330_; lean_object* v_buckets_x27_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1335_; 
lean_inc(v_bkt_1311_);
v___x_1330_ = lean_box(0);
v_buckets_x27_1331_ = lean_array_uset(v_buckets_1294_, v___x_1310_, v___x_1330_);
v___x_1332_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__4___redArg(v_a_1291_, v_b_1292_, v_bkt_1311_);
v___x_1333_ = lean_array_uset(v_buckets_x27_1331_, v___x_1310_, v___x_1332_);
if (v_isShared_1297_ == 0)
{
lean_ctor_set(v___x_1296_, 1, v___x_1333_);
v___x_1335_ = v___x_1296_;
goto v_reusejp_1334_;
}
else
{
lean_object* v_reuseFailAlloc_1336_; 
v_reuseFailAlloc_1336_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1336_, 0, v_size_1293_);
lean_ctor_set(v_reuseFailAlloc_1336_, 1, v___x_1333_);
v___x_1335_ = v_reuseFailAlloc_1336_;
goto v_reusejp_1334_;
}
v_reusejp_1334_:
{
return v___x_1335_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectExprAux(lean_object* v_e_1338_, lean_object* v_a_1339_, lean_object* v_a_1340_, lean_object* v_a_1341_, lean_object* v_a_1342_, lean_object* v_a_1343_, lean_object* v_a_1344_){
_start:
{
switch(lean_obj_tag(v_e_1338_))
{
case 11:
{
lean_object* v_typeName_1346_; lean_object* v_idx_1347_; lean_object* v_struct_1348_; lean_object* v___x_1349_; 
v_typeName_1346_ = lean_ctor_get(v_e_1338_, 0);
v_idx_1347_ = lean_ctor_get(v_e_1338_, 1);
v_struct_1348_ = lean_ctor_get(v_e_1338_, 2);
lean_inc_ref(v_struct_1348_);
v___x_1349_ = l_Lean_Meta_Closure_collectExprAux___lam__0(v_struct_1348_, v_a_1339_, v_a_1340_, v_a_1341_, v_a_1342_, v_a_1343_, v_a_1344_);
if (lean_obj_tag(v___x_1349_) == 0)
{
lean_object* v_a_1350_; lean_object* v___x_1352_; uint8_t v_isShared_1353_; uint8_t v_isSharedCheck_1364_; 
v_a_1350_ = lean_ctor_get(v___x_1349_, 0);
v_isSharedCheck_1364_ = !lean_is_exclusive(v___x_1349_);
if (v_isSharedCheck_1364_ == 0)
{
v___x_1352_ = v___x_1349_;
v_isShared_1353_ = v_isSharedCheck_1364_;
goto v_resetjp_1351_;
}
else
{
lean_inc(v_a_1350_);
lean_dec(v___x_1349_);
v___x_1352_ = lean_box(0);
v_isShared_1353_ = v_isSharedCheck_1364_;
goto v_resetjp_1351_;
}
v_resetjp_1351_:
{
size_t v___x_1354_; size_t v___x_1355_; uint8_t v___x_1356_; 
v___x_1354_ = lean_ptr_addr(v_struct_1348_);
v___x_1355_ = lean_ptr_addr(v_a_1350_);
v___x_1356_ = lean_usize_dec_eq(v___x_1354_, v___x_1355_);
if (v___x_1356_ == 0)
{
lean_object* v___x_1357_; lean_object* v___x_1359_; 
lean_inc(v_idx_1347_);
lean_inc(v_typeName_1346_);
lean_dec_ref_known(v_e_1338_, 3);
v___x_1357_ = l_Lean_Expr_proj___override(v_typeName_1346_, v_idx_1347_, v_a_1350_);
if (v_isShared_1353_ == 0)
{
lean_ctor_set(v___x_1352_, 0, v___x_1357_);
v___x_1359_ = v___x_1352_;
goto v_reusejp_1358_;
}
else
{
lean_object* v_reuseFailAlloc_1360_; 
v_reuseFailAlloc_1360_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1360_, 0, v___x_1357_);
v___x_1359_ = v_reuseFailAlloc_1360_;
goto v_reusejp_1358_;
}
v_reusejp_1358_:
{
return v___x_1359_;
}
}
else
{
lean_object* v___x_1362_; 
lean_dec(v_a_1350_);
if (v_isShared_1353_ == 0)
{
lean_ctor_set(v___x_1352_, 0, v_e_1338_);
v___x_1362_ = v___x_1352_;
goto v_reusejp_1361_;
}
else
{
lean_object* v_reuseFailAlloc_1363_; 
v_reuseFailAlloc_1363_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1363_, 0, v_e_1338_);
v___x_1362_ = v_reuseFailAlloc_1363_;
goto v_reusejp_1361_;
}
v_reusejp_1361_:
{
return v___x_1362_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_1338_, 3);
return v___x_1349_;
}
}
case 7:
{
lean_object* v_binderName_1365_; lean_object* v_binderType_1366_; lean_object* v_body_1367_; uint8_t v_binderInfo_1368_; lean_object* v___x_1369_; 
v_binderName_1365_ = lean_ctor_get(v_e_1338_, 0);
v_binderType_1366_ = lean_ctor_get(v_e_1338_, 1);
v_body_1367_ = lean_ctor_get(v_e_1338_, 2);
v_binderInfo_1368_ = lean_ctor_get_uint8(v_e_1338_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_1366_);
v___x_1369_ = l_Lean_Meta_Closure_collectExprAux___lam__0(v_binderType_1366_, v_a_1339_, v_a_1340_, v_a_1341_, v_a_1342_, v_a_1343_, v_a_1344_);
if (lean_obj_tag(v___x_1369_) == 0)
{
lean_object* v_a_1370_; lean_object* v___x_1371_; 
v_a_1370_ = lean_ctor_get(v___x_1369_, 0);
lean_inc(v_a_1370_);
lean_dec_ref_known(v___x_1369_, 1);
lean_inc_ref(v_body_1367_);
v___x_1371_ = l_Lean_Meta_Closure_collectExprAux___lam__0(v_body_1367_, v_a_1339_, v_a_1340_, v_a_1341_, v_a_1342_, v_a_1343_, v_a_1344_);
if (lean_obj_tag(v___x_1371_) == 0)
{
lean_object* v_a_1372_; lean_object* v___x_1374_; uint8_t v_isShared_1375_; uint8_t v_isSharedCheck_1398_; 
v_a_1372_ = lean_ctor_get(v___x_1371_, 0);
v_isSharedCheck_1398_ = !lean_is_exclusive(v___x_1371_);
if (v_isSharedCheck_1398_ == 0)
{
v___x_1374_ = v___x_1371_;
v_isShared_1375_ = v_isSharedCheck_1398_;
goto v_resetjp_1373_;
}
else
{
lean_inc(v_a_1372_);
lean_dec(v___x_1371_);
v___x_1374_ = lean_box(0);
v_isShared_1375_ = v_isSharedCheck_1398_;
goto v_resetjp_1373_;
}
v_resetjp_1373_:
{
size_t v___x_1376_; size_t v___x_1377_; uint8_t v___x_1378_; 
v___x_1376_ = lean_ptr_addr(v_binderType_1366_);
v___x_1377_ = lean_ptr_addr(v_a_1370_);
v___x_1378_ = lean_usize_dec_eq(v___x_1376_, v___x_1377_);
if (v___x_1378_ == 0)
{
lean_object* v___x_1379_; lean_object* v___x_1381_; 
lean_inc(v_binderName_1365_);
lean_dec_ref_known(v_e_1338_, 3);
v___x_1379_ = l_Lean_Expr_forallE___override(v_binderName_1365_, v_a_1370_, v_a_1372_, v_binderInfo_1368_);
if (v_isShared_1375_ == 0)
{
lean_ctor_set(v___x_1374_, 0, v___x_1379_);
v___x_1381_ = v___x_1374_;
goto v_reusejp_1380_;
}
else
{
lean_object* v_reuseFailAlloc_1382_; 
v_reuseFailAlloc_1382_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1382_, 0, v___x_1379_);
v___x_1381_ = v_reuseFailAlloc_1382_;
goto v_reusejp_1380_;
}
v_reusejp_1380_:
{
return v___x_1381_;
}
}
else
{
size_t v___x_1383_; size_t v___x_1384_; uint8_t v___x_1385_; 
v___x_1383_ = lean_ptr_addr(v_body_1367_);
v___x_1384_ = lean_ptr_addr(v_a_1372_);
v___x_1385_ = lean_usize_dec_eq(v___x_1383_, v___x_1384_);
if (v___x_1385_ == 0)
{
lean_object* v___x_1386_; lean_object* v___x_1388_; 
lean_inc(v_binderName_1365_);
lean_dec_ref_known(v_e_1338_, 3);
v___x_1386_ = l_Lean_Expr_forallE___override(v_binderName_1365_, v_a_1370_, v_a_1372_, v_binderInfo_1368_);
if (v_isShared_1375_ == 0)
{
lean_ctor_set(v___x_1374_, 0, v___x_1386_);
v___x_1388_ = v___x_1374_;
goto v_reusejp_1387_;
}
else
{
lean_object* v_reuseFailAlloc_1389_; 
v_reuseFailAlloc_1389_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1389_, 0, v___x_1386_);
v___x_1388_ = v_reuseFailAlloc_1389_;
goto v_reusejp_1387_;
}
v_reusejp_1387_:
{
return v___x_1388_;
}
}
else
{
uint8_t v___x_1390_; 
v___x_1390_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_1368_, v_binderInfo_1368_);
if (v___x_1390_ == 0)
{
lean_object* v___x_1391_; lean_object* v___x_1393_; 
lean_inc(v_binderName_1365_);
lean_dec_ref_known(v_e_1338_, 3);
v___x_1391_ = l_Lean_Expr_forallE___override(v_binderName_1365_, v_a_1370_, v_a_1372_, v_binderInfo_1368_);
if (v_isShared_1375_ == 0)
{
lean_ctor_set(v___x_1374_, 0, v___x_1391_);
v___x_1393_ = v___x_1374_;
goto v_reusejp_1392_;
}
else
{
lean_object* v_reuseFailAlloc_1394_; 
v_reuseFailAlloc_1394_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1394_, 0, v___x_1391_);
v___x_1393_ = v_reuseFailAlloc_1394_;
goto v_reusejp_1392_;
}
v_reusejp_1392_:
{
return v___x_1393_;
}
}
else
{
lean_object* v___x_1396_; 
lean_dec(v_a_1372_);
lean_dec(v_a_1370_);
if (v_isShared_1375_ == 0)
{
lean_ctor_set(v___x_1374_, 0, v_e_1338_);
v___x_1396_ = v___x_1374_;
goto v_reusejp_1395_;
}
else
{
lean_object* v_reuseFailAlloc_1397_; 
v_reuseFailAlloc_1397_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1397_, 0, v_e_1338_);
v___x_1396_ = v_reuseFailAlloc_1397_;
goto v_reusejp_1395_;
}
v_reusejp_1395_:
{
return v___x_1396_;
}
}
}
}
}
}
else
{
lean_dec(v_a_1370_);
lean_dec_ref_known(v_e_1338_, 3);
return v___x_1371_;
}
}
else
{
lean_dec_ref_known(v_e_1338_, 3);
return v___x_1369_;
}
}
case 6:
{
lean_object* v_binderName_1399_; lean_object* v_binderType_1400_; lean_object* v_body_1401_; uint8_t v_binderInfo_1402_; lean_object* v___x_1403_; 
v_binderName_1399_ = lean_ctor_get(v_e_1338_, 0);
v_binderType_1400_ = lean_ctor_get(v_e_1338_, 1);
v_body_1401_ = lean_ctor_get(v_e_1338_, 2);
v_binderInfo_1402_ = lean_ctor_get_uint8(v_e_1338_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_1400_);
v___x_1403_ = l_Lean_Meta_Closure_collectExprAux___lam__0(v_binderType_1400_, v_a_1339_, v_a_1340_, v_a_1341_, v_a_1342_, v_a_1343_, v_a_1344_);
if (lean_obj_tag(v___x_1403_) == 0)
{
lean_object* v_a_1404_; lean_object* v___x_1405_; 
v_a_1404_ = lean_ctor_get(v___x_1403_, 0);
lean_inc(v_a_1404_);
lean_dec_ref_known(v___x_1403_, 1);
lean_inc_ref(v_body_1401_);
v___x_1405_ = l_Lean_Meta_Closure_collectExprAux___lam__0(v_body_1401_, v_a_1339_, v_a_1340_, v_a_1341_, v_a_1342_, v_a_1343_, v_a_1344_);
if (lean_obj_tag(v___x_1405_) == 0)
{
lean_object* v_a_1406_; lean_object* v___x_1408_; uint8_t v_isShared_1409_; uint8_t v_isSharedCheck_1432_; 
v_a_1406_ = lean_ctor_get(v___x_1405_, 0);
v_isSharedCheck_1432_ = !lean_is_exclusive(v___x_1405_);
if (v_isSharedCheck_1432_ == 0)
{
v___x_1408_ = v___x_1405_;
v_isShared_1409_ = v_isSharedCheck_1432_;
goto v_resetjp_1407_;
}
else
{
lean_inc(v_a_1406_);
lean_dec(v___x_1405_);
v___x_1408_ = lean_box(0);
v_isShared_1409_ = v_isSharedCheck_1432_;
goto v_resetjp_1407_;
}
v_resetjp_1407_:
{
size_t v___x_1410_; size_t v___x_1411_; uint8_t v___x_1412_; 
v___x_1410_ = lean_ptr_addr(v_binderType_1400_);
v___x_1411_ = lean_ptr_addr(v_a_1404_);
v___x_1412_ = lean_usize_dec_eq(v___x_1410_, v___x_1411_);
if (v___x_1412_ == 0)
{
lean_object* v___x_1413_; lean_object* v___x_1415_; 
lean_inc(v_binderName_1399_);
lean_dec_ref_known(v_e_1338_, 3);
v___x_1413_ = l_Lean_Expr_lam___override(v_binderName_1399_, v_a_1404_, v_a_1406_, v_binderInfo_1402_);
if (v_isShared_1409_ == 0)
{
lean_ctor_set(v___x_1408_, 0, v___x_1413_);
v___x_1415_ = v___x_1408_;
goto v_reusejp_1414_;
}
else
{
lean_object* v_reuseFailAlloc_1416_; 
v_reuseFailAlloc_1416_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1416_, 0, v___x_1413_);
v___x_1415_ = v_reuseFailAlloc_1416_;
goto v_reusejp_1414_;
}
v_reusejp_1414_:
{
return v___x_1415_;
}
}
else
{
size_t v___x_1417_; size_t v___x_1418_; uint8_t v___x_1419_; 
v___x_1417_ = lean_ptr_addr(v_body_1401_);
v___x_1418_ = lean_ptr_addr(v_a_1406_);
v___x_1419_ = lean_usize_dec_eq(v___x_1417_, v___x_1418_);
if (v___x_1419_ == 0)
{
lean_object* v___x_1420_; lean_object* v___x_1422_; 
lean_inc(v_binderName_1399_);
lean_dec_ref_known(v_e_1338_, 3);
v___x_1420_ = l_Lean_Expr_lam___override(v_binderName_1399_, v_a_1404_, v_a_1406_, v_binderInfo_1402_);
if (v_isShared_1409_ == 0)
{
lean_ctor_set(v___x_1408_, 0, v___x_1420_);
v___x_1422_ = v___x_1408_;
goto v_reusejp_1421_;
}
else
{
lean_object* v_reuseFailAlloc_1423_; 
v_reuseFailAlloc_1423_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1423_, 0, v___x_1420_);
v___x_1422_ = v_reuseFailAlloc_1423_;
goto v_reusejp_1421_;
}
v_reusejp_1421_:
{
return v___x_1422_;
}
}
else
{
uint8_t v___x_1424_; 
v___x_1424_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_1402_, v_binderInfo_1402_);
if (v___x_1424_ == 0)
{
lean_object* v___x_1425_; lean_object* v___x_1427_; 
lean_inc(v_binderName_1399_);
lean_dec_ref_known(v_e_1338_, 3);
v___x_1425_ = l_Lean_Expr_lam___override(v_binderName_1399_, v_a_1404_, v_a_1406_, v_binderInfo_1402_);
if (v_isShared_1409_ == 0)
{
lean_ctor_set(v___x_1408_, 0, v___x_1425_);
v___x_1427_ = v___x_1408_;
goto v_reusejp_1426_;
}
else
{
lean_object* v_reuseFailAlloc_1428_; 
v_reuseFailAlloc_1428_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1428_, 0, v___x_1425_);
v___x_1427_ = v_reuseFailAlloc_1428_;
goto v_reusejp_1426_;
}
v_reusejp_1426_:
{
return v___x_1427_;
}
}
else
{
lean_object* v___x_1430_; 
lean_dec(v_a_1406_);
lean_dec(v_a_1404_);
if (v_isShared_1409_ == 0)
{
lean_ctor_set(v___x_1408_, 0, v_e_1338_);
v___x_1430_ = v___x_1408_;
goto v_reusejp_1429_;
}
else
{
lean_object* v_reuseFailAlloc_1431_; 
v_reuseFailAlloc_1431_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1431_, 0, v_e_1338_);
v___x_1430_ = v_reuseFailAlloc_1431_;
goto v_reusejp_1429_;
}
v_reusejp_1429_:
{
return v___x_1430_;
}
}
}
}
}
}
else
{
lean_dec(v_a_1404_);
lean_dec_ref_known(v_e_1338_, 3);
return v___x_1405_;
}
}
else
{
lean_dec_ref_known(v_e_1338_, 3);
return v___x_1403_;
}
}
case 8:
{
lean_object* v_declName_1433_; lean_object* v_type_1434_; lean_object* v_value_1435_; lean_object* v_body_1436_; uint8_t v_nondep_1437_; lean_object* v___x_1438_; 
v_declName_1433_ = lean_ctor_get(v_e_1338_, 0);
v_type_1434_ = lean_ctor_get(v_e_1338_, 1);
v_value_1435_ = lean_ctor_get(v_e_1338_, 2);
v_body_1436_ = lean_ctor_get(v_e_1338_, 3);
v_nondep_1437_ = lean_ctor_get_uint8(v_e_1338_, sizeof(void*)*4 + 8);
lean_inc_ref(v_type_1434_);
v___x_1438_ = l_Lean_Meta_Closure_collectExprAux___lam__0(v_type_1434_, v_a_1339_, v_a_1340_, v_a_1341_, v_a_1342_, v_a_1343_, v_a_1344_);
if (lean_obj_tag(v___x_1438_) == 0)
{
lean_object* v_a_1439_; lean_object* v___x_1440_; 
v_a_1439_ = lean_ctor_get(v___x_1438_, 0);
lean_inc(v_a_1439_);
lean_dec_ref_known(v___x_1438_, 1);
lean_inc_ref(v_value_1435_);
v___x_1440_ = l_Lean_Meta_Closure_collectExprAux___lam__0(v_value_1435_, v_a_1339_, v_a_1340_, v_a_1341_, v_a_1342_, v_a_1343_, v_a_1344_);
if (lean_obj_tag(v___x_1440_) == 0)
{
lean_object* v_a_1441_; lean_object* v___x_1442_; 
v_a_1441_ = lean_ctor_get(v___x_1440_, 0);
lean_inc(v_a_1441_);
lean_dec_ref_known(v___x_1440_, 1);
lean_inc_ref(v_body_1436_);
v___x_1442_ = l_Lean_Meta_Closure_collectExprAux___lam__0(v_body_1436_, v_a_1339_, v_a_1340_, v_a_1341_, v_a_1342_, v_a_1343_, v_a_1344_);
if (lean_obj_tag(v___x_1442_) == 0)
{
lean_object* v_a_1443_; lean_object* v___x_1445_; uint8_t v_isShared_1446_; uint8_t v_isSharedCheck_1471_; 
v_a_1443_ = lean_ctor_get(v___x_1442_, 0);
v_isSharedCheck_1471_ = !lean_is_exclusive(v___x_1442_);
if (v_isSharedCheck_1471_ == 0)
{
v___x_1445_ = v___x_1442_;
v_isShared_1446_ = v_isSharedCheck_1471_;
goto v_resetjp_1444_;
}
else
{
lean_inc(v_a_1443_);
lean_dec(v___x_1442_);
v___x_1445_ = lean_box(0);
v_isShared_1446_ = v_isSharedCheck_1471_;
goto v_resetjp_1444_;
}
v_resetjp_1444_:
{
size_t v___x_1447_; size_t v___x_1448_; uint8_t v___x_1449_; 
v___x_1447_ = lean_ptr_addr(v_type_1434_);
v___x_1448_ = lean_ptr_addr(v_a_1439_);
v___x_1449_ = lean_usize_dec_eq(v___x_1447_, v___x_1448_);
if (v___x_1449_ == 0)
{
lean_object* v___x_1450_; lean_object* v___x_1452_; 
lean_inc(v_declName_1433_);
lean_dec_ref_known(v_e_1338_, 4);
v___x_1450_ = l_Lean_Expr_letE___override(v_declName_1433_, v_a_1439_, v_a_1441_, v_a_1443_, v_nondep_1437_);
if (v_isShared_1446_ == 0)
{
lean_ctor_set(v___x_1445_, 0, v___x_1450_);
v___x_1452_ = v___x_1445_;
goto v_reusejp_1451_;
}
else
{
lean_object* v_reuseFailAlloc_1453_; 
v_reuseFailAlloc_1453_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1453_, 0, v___x_1450_);
v___x_1452_ = v_reuseFailAlloc_1453_;
goto v_reusejp_1451_;
}
v_reusejp_1451_:
{
return v___x_1452_;
}
}
else
{
size_t v___x_1454_; size_t v___x_1455_; uint8_t v___x_1456_; 
v___x_1454_ = lean_ptr_addr(v_value_1435_);
v___x_1455_ = lean_ptr_addr(v_a_1441_);
v___x_1456_ = lean_usize_dec_eq(v___x_1454_, v___x_1455_);
if (v___x_1456_ == 0)
{
lean_object* v___x_1457_; lean_object* v___x_1459_; 
lean_inc(v_declName_1433_);
lean_dec_ref_known(v_e_1338_, 4);
v___x_1457_ = l_Lean_Expr_letE___override(v_declName_1433_, v_a_1439_, v_a_1441_, v_a_1443_, v_nondep_1437_);
if (v_isShared_1446_ == 0)
{
lean_ctor_set(v___x_1445_, 0, v___x_1457_);
v___x_1459_ = v___x_1445_;
goto v_reusejp_1458_;
}
else
{
lean_object* v_reuseFailAlloc_1460_; 
v_reuseFailAlloc_1460_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1460_, 0, v___x_1457_);
v___x_1459_ = v_reuseFailAlloc_1460_;
goto v_reusejp_1458_;
}
v_reusejp_1458_:
{
return v___x_1459_;
}
}
else
{
size_t v___x_1461_; size_t v___x_1462_; uint8_t v___x_1463_; 
v___x_1461_ = lean_ptr_addr(v_body_1436_);
v___x_1462_ = lean_ptr_addr(v_a_1443_);
v___x_1463_ = lean_usize_dec_eq(v___x_1461_, v___x_1462_);
if (v___x_1463_ == 0)
{
lean_object* v___x_1464_; lean_object* v___x_1466_; 
lean_inc(v_declName_1433_);
lean_dec_ref_known(v_e_1338_, 4);
v___x_1464_ = l_Lean_Expr_letE___override(v_declName_1433_, v_a_1439_, v_a_1441_, v_a_1443_, v_nondep_1437_);
if (v_isShared_1446_ == 0)
{
lean_ctor_set(v___x_1445_, 0, v___x_1464_);
v___x_1466_ = v___x_1445_;
goto v_reusejp_1465_;
}
else
{
lean_object* v_reuseFailAlloc_1467_; 
v_reuseFailAlloc_1467_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1467_, 0, v___x_1464_);
v___x_1466_ = v_reuseFailAlloc_1467_;
goto v_reusejp_1465_;
}
v_reusejp_1465_:
{
return v___x_1466_;
}
}
else
{
lean_object* v___x_1469_; 
lean_dec(v_a_1443_);
lean_dec(v_a_1441_);
lean_dec(v_a_1439_);
if (v_isShared_1446_ == 0)
{
lean_ctor_set(v___x_1445_, 0, v_e_1338_);
v___x_1469_ = v___x_1445_;
goto v_reusejp_1468_;
}
else
{
lean_object* v_reuseFailAlloc_1470_; 
v_reuseFailAlloc_1470_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1470_, 0, v_e_1338_);
v___x_1469_ = v_reuseFailAlloc_1470_;
goto v_reusejp_1468_;
}
v_reusejp_1468_:
{
return v___x_1469_;
}
}
}
}
}
}
else
{
lean_dec(v_a_1441_);
lean_dec(v_a_1439_);
lean_dec_ref_known(v_e_1338_, 4);
return v___x_1442_;
}
}
else
{
lean_dec(v_a_1439_);
lean_dec_ref_known(v_e_1338_, 4);
return v___x_1440_;
}
}
else
{
lean_dec_ref_known(v_e_1338_, 4);
return v___x_1438_;
}
}
case 5:
{
lean_object* v_fn_1472_; lean_object* v_arg_1473_; lean_object* v___x_1474_; 
v_fn_1472_ = lean_ctor_get(v_e_1338_, 0);
v_arg_1473_ = lean_ctor_get(v_e_1338_, 1);
lean_inc_ref(v_fn_1472_);
v___x_1474_ = l_Lean_Meta_Closure_collectExprAux___lam__0(v_fn_1472_, v_a_1339_, v_a_1340_, v_a_1341_, v_a_1342_, v_a_1343_, v_a_1344_);
if (lean_obj_tag(v___x_1474_) == 0)
{
lean_object* v_a_1475_; lean_object* v___x_1476_; 
v_a_1475_ = lean_ctor_get(v___x_1474_, 0);
lean_inc(v_a_1475_);
lean_dec_ref_known(v___x_1474_, 1);
lean_inc_ref(v_arg_1473_);
v___x_1476_ = l_Lean_Meta_Closure_collectExprAux___lam__0(v_arg_1473_, v_a_1339_, v_a_1340_, v_a_1341_, v_a_1342_, v_a_1343_, v_a_1344_);
if (lean_obj_tag(v___x_1476_) == 0)
{
lean_object* v_a_1477_; lean_object* v___x_1479_; uint8_t v_isShared_1480_; uint8_t v_isSharedCheck_1498_; 
v_a_1477_ = lean_ctor_get(v___x_1476_, 0);
v_isSharedCheck_1498_ = !lean_is_exclusive(v___x_1476_);
if (v_isSharedCheck_1498_ == 0)
{
v___x_1479_ = v___x_1476_;
v_isShared_1480_ = v_isSharedCheck_1498_;
goto v_resetjp_1478_;
}
else
{
lean_inc(v_a_1477_);
lean_dec(v___x_1476_);
v___x_1479_ = lean_box(0);
v_isShared_1480_ = v_isSharedCheck_1498_;
goto v_resetjp_1478_;
}
v_resetjp_1478_:
{
size_t v___x_1481_; size_t v___x_1482_; uint8_t v___x_1483_; 
v___x_1481_ = lean_ptr_addr(v_fn_1472_);
v___x_1482_ = lean_ptr_addr(v_a_1475_);
v___x_1483_ = lean_usize_dec_eq(v___x_1481_, v___x_1482_);
if (v___x_1483_ == 0)
{
lean_object* v___x_1484_; lean_object* v___x_1486_; 
lean_dec_ref_known(v_e_1338_, 2);
v___x_1484_ = l_Lean_Expr_app___override(v_a_1475_, v_a_1477_);
if (v_isShared_1480_ == 0)
{
lean_ctor_set(v___x_1479_, 0, v___x_1484_);
v___x_1486_ = v___x_1479_;
goto v_reusejp_1485_;
}
else
{
lean_object* v_reuseFailAlloc_1487_; 
v_reuseFailAlloc_1487_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1487_, 0, v___x_1484_);
v___x_1486_ = v_reuseFailAlloc_1487_;
goto v_reusejp_1485_;
}
v_reusejp_1485_:
{
return v___x_1486_;
}
}
else
{
size_t v___x_1488_; size_t v___x_1489_; uint8_t v___x_1490_; 
v___x_1488_ = lean_ptr_addr(v_arg_1473_);
v___x_1489_ = lean_ptr_addr(v_a_1477_);
v___x_1490_ = lean_usize_dec_eq(v___x_1488_, v___x_1489_);
if (v___x_1490_ == 0)
{
lean_object* v___x_1491_; lean_object* v___x_1493_; 
lean_dec_ref_known(v_e_1338_, 2);
v___x_1491_ = l_Lean_Expr_app___override(v_a_1475_, v_a_1477_);
if (v_isShared_1480_ == 0)
{
lean_ctor_set(v___x_1479_, 0, v___x_1491_);
v___x_1493_ = v___x_1479_;
goto v_reusejp_1492_;
}
else
{
lean_object* v_reuseFailAlloc_1494_; 
v_reuseFailAlloc_1494_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1494_, 0, v___x_1491_);
v___x_1493_ = v_reuseFailAlloc_1494_;
goto v_reusejp_1492_;
}
v_reusejp_1492_:
{
return v___x_1493_;
}
}
else
{
lean_object* v___x_1496_; 
lean_dec(v_a_1477_);
lean_dec(v_a_1475_);
if (v_isShared_1480_ == 0)
{
lean_ctor_set(v___x_1479_, 0, v_e_1338_);
v___x_1496_ = v___x_1479_;
goto v_reusejp_1495_;
}
else
{
lean_object* v_reuseFailAlloc_1497_; 
v_reuseFailAlloc_1497_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1497_, 0, v_e_1338_);
v___x_1496_ = v_reuseFailAlloc_1497_;
goto v_reusejp_1495_;
}
v_reusejp_1495_:
{
return v___x_1496_;
}
}
}
}
}
else
{
lean_dec(v_a_1475_);
lean_dec_ref_known(v_e_1338_, 2);
return v___x_1476_;
}
}
else
{
lean_dec_ref_known(v_e_1338_, 2);
return v___x_1474_;
}
}
case 10:
{
lean_object* v_data_1499_; lean_object* v_expr_1500_; lean_object* v___x_1501_; 
v_data_1499_ = lean_ctor_get(v_e_1338_, 0);
v_expr_1500_ = lean_ctor_get(v_e_1338_, 1);
lean_inc_ref(v_expr_1500_);
v___x_1501_ = l_Lean_Meta_Closure_collectExprAux___lam__0(v_expr_1500_, v_a_1339_, v_a_1340_, v_a_1341_, v_a_1342_, v_a_1343_, v_a_1344_);
if (lean_obj_tag(v___x_1501_) == 0)
{
lean_object* v_a_1502_; lean_object* v___x_1504_; uint8_t v_isShared_1505_; uint8_t v_isSharedCheck_1516_; 
v_a_1502_ = lean_ctor_get(v___x_1501_, 0);
v_isSharedCheck_1516_ = !lean_is_exclusive(v___x_1501_);
if (v_isSharedCheck_1516_ == 0)
{
v___x_1504_ = v___x_1501_;
v_isShared_1505_ = v_isSharedCheck_1516_;
goto v_resetjp_1503_;
}
else
{
lean_inc(v_a_1502_);
lean_dec(v___x_1501_);
v___x_1504_ = lean_box(0);
v_isShared_1505_ = v_isSharedCheck_1516_;
goto v_resetjp_1503_;
}
v_resetjp_1503_:
{
size_t v___x_1506_; size_t v___x_1507_; uint8_t v___x_1508_; 
v___x_1506_ = lean_ptr_addr(v_expr_1500_);
v___x_1507_ = lean_ptr_addr(v_a_1502_);
v___x_1508_ = lean_usize_dec_eq(v___x_1506_, v___x_1507_);
if (v___x_1508_ == 0)
{
lean_object* v___x_1509_; lean_object* v___x_1511_; 
lean_inc(v_data_1499_);
lean_dec_ref_known(v_e_1338_, 2);
v___x_1509_ = l_Lean_Expr_mdata___override(v_data_1499_, v_a_1502_);
if (v_isShared_1505_ == 0)
{
lean_ctor_set(v___x_1504_, 0, v___x_1509_);
v___x_1511_ = v___x_1504_;
goto v_reusejp_1510_;
}
else
{
lean_object* v_reuseFailAlloc_1512_; 
v_reuseFailAlloc_1512_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1512_, 0, v___x_1509_);
v___x_1511_ = v_reuseFailAlloc_1512_;
goto v_reusejp_1510_;
}
v_reusejp_1510_:
{
return v___x_1511_;
}
}
else
{
lean_object* v___x_1514_; 
lean_dec(v_a_1502_);
if (v_isShared_1505_ == 0)
{
lean_ctor_set(v___x_1504_, 0, v_e_1338_);
v___x_1514_ = v___x_1504_;
goto v_reusejp_1513_;
}
else
{
lean_object* v_reuseFailAlloc_1515_; 
v_reuseFailAlloc_1515_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1515_, 0, v_e_1338_);
v___x_1514_ = v_reuseFailAlloc_1515_;
goto v_reusejp_1513_;
}
v_reusejp_1513_:
{
return v___x_1514_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_1338_, 2);
return v___x_1501_;
}
}
case 3:
{
lean_object* v_u_1517_; lean_object* v___x_1518_; 
v_u_1517_ = lean_ctor_get(v_e_1338_, 0);
lean_inc(v_u_1517_);
v___x_1518_ = l_Lean_Meta_Closure_collectLevel___redArg(v_u_1517_, v_a_1340_);
if (lean_obj_tag(v___x_1518_) == 0)
{
lean_object* v_a_1519_; lean_object* v___x_1521_; uint8_t v_isShared_1522_; uint8_t v_isSharedCheck_1533_; 
v_a_1519_ = lean_ctor_get(v___x_1518_, 0);
v_isSharedCheck_1533_ = !lean_is_exclusive(v___x_1518_);
if (v_isSharedCheck_1533_ == 0)
{
v___x_1521_ = v___x_1518_;
v_isShared_1522_ = v_isSharedCheck_1533_;
goto v_resetjp_1520_;
}
else
{
lean_inc(v_a_1519_);
lean_dec(v___x_1518_);
v___x_1521_ = lean_box(0);
v_isShared_1522_ = v_isSharedCheck_1533_;
goto v_resetjp_1520_;
}
v_resetjp_1520_:
{
size_t v___x_1523_; size_t v___x_1524_; uint8_t v___x_1525_; 
v___x_1523_ = lean_ptr_addr(v_u_1517_);
v___x_1524_ = lean_ptr_addr(v_a_1519_);
v___x_1525_ = lean_usize_dec_eq(v___x_1523_, v___x_1524_);
if (v___x_1525_ == 0)
{
lean_object* v___x_1526_; lean_object* v___x_1528_; 
lean_dec_ref_known(v_e_1338_, 1);
v___x_1526_ = l_Lean_Expr_sort___override(v_a_1519_);
if (v_isShared_1522_ == 0)
{
lean_ctor_set(v___x_1521_, 0, v___x_1526_);
v___x_1528_ = v___x_1521_;
goto v_reusejp_1527_;
}
else
{
lean_object* v_reuseFailAlloc_1529_; 
v_reuseFailAlloc_1529_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1529_, 0, v___x_1526_);
v___x_1528_ = v_reuseFailAlloc_1529_;
goto v_reusejp_1527_;
}
v_reusejp_1527_:
{
return v___x_1528_;
}
}
else
{
lean_object* v___x_1531_; 
lean_dec(v_a_1519_);
if (v_isShared_1522_ == 0)
{
lean_ctor_set(v___x_1521_, 0, v_e_1338_);
v___x_1531_ = v___x_1521_;
goto v_reusejp_1530_;
}
else
{
lean_object* v_reuseFailAlloc_1532_; 
v_reuseFailAlloc_1532_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1532_, 0, v_e_1338_);
v___x_1531_ = v_reuseFailAlloc_1532_;
goto v_reusejp_1530_;
}
v_reusejp_1530_:
{
return v___x_1531_;
}
}
}
}
else
{
lean_object* v_a_1534_; lean_object* v___x_1536_; uint8_t v_isShared_1537_; uint8_t v_isSharedCheck_1541_; 
lean_dec_ref_known(v_e_1338_, 1);
v_a_1534_ = lean_ctor_get(v___x_1518_, 0);
v_isSharedCheck_1541_ = !lean_is_exclusive(v___x_1518_);
if (v_isSharedCheck_1541_ == 0)
{
v___x_1536_ = v___x_1518_;
v_isShared_1537_ = v_isSharedCheck_1541_;
goto v_resetjp_1535_;
}
else
{
lean_inc(v_a_1534_);
lean_dec(v___x_1518_);
v___x_1536_ = lean_box(0);
v_isShared_1537_ = v_isSharedCheck_1541_;
goto v_resetjp_1535_;
}
v_resetjp_1535_:
{
lean_object* v___x_1539_; 
if (v_isShared_1537_ == 0)
{
v___x_1539_ = v___x_1536_;
goto v_reusejp_1538_;
}
else
{
lean_object* v_reuseFailAlloc_1540_; 
v_reuseFailAlloc_1540_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1540_, 0, v_a_1534_);
v___x_1539_ = v_reuseFailAlloc_1540_;
goto v_reusejp_1538_;
}
v_reusejp_1538_:
{
return v___x_1539_;
}
}
}
}
case 4:
{
lean_object* v_declName_1542_; lean_object* v_us_1543_; lean_object* v___x_1544_; lean_object* v___x_1545_; 
v_declName_1542_ = lean_ctor_get(v_e_1338_, 0);
v_us_1543_ = lean_ctor_get(v_e_1338_, 1);
v___x_1544_ = lean_box(0);
lean_inc(v_us_1543_);
v___x_1545_ = l_List_mapM_loop___at___00Lean_Meta_Closure_collectExprAux_spec__2___redArg(v_us_1543_, v___x_1544_, v_a_1340_);
if (lean_obj_tag(v___x_1545_) == 0)
{
lean_object* v_a_1546_; lean_object* v___x_1548_; uint8_t v_isShared_1549_; uint8_t v_isSharedCheck_1558_; 
v_a_1546_ = lean_ctor_get(v___x_1545_, 0);
v_isSharedCheck_1558_ = !lean_is_exclusive(v___x_1545_);
if (v_isSharedCheck_1558_ == 0)
{
v___x_1548_ = v___x_1545_;
v_isShared_1549_ = v_isSharedCheck_1558_;
goto v_resetjp_1547_;
}
else
{
lean_inc(v_a_1546_);
lean_dec(v___x_1545_);
v___x_1548_ = lean_box(0);
v_isShared_1549_ = v_isSharedCheck_1558_;
goto v_resetjp_1547_;
}
v_resetjp_1547_:
{
uint8_t v___x_1550_; 
v___x_1550_ = l_ptrEqList___redArg(v_us_1543_, v_a_1546_);
if (v___x_1550_ == 0)
{
lean_object* v___x_1551_; lean_object* v___x_1553_; 
lean_inc(v_declName_1542_);
lean_dec_ref_known(v_e_1338_, 2);
v___x_1551_ = l_Lean_Expr_const___override(v_declName_1542_, v_a_1546_);
if (v_isShared_1549_ == 0)
{
lean_ctor_set(v___x_1548_, 0, v___x_1551_);
v___x_1553_ = v___x_1548_;
goto v_reusejp_1552_;
}
else
{
lean_object* v_reuseFailAlloc_1554_; 
v_reuseFailAlloc_1554_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1554_, 0, v___x_1551_);
v___x_1553_ = v_reuseFailAlloc_1554_;
goto v_reusejp_1552_;
}
v_reusejp_1552_:
{
return v___x_1553_;
}
}
else
{
lean_object* v___x_1556_; 
lean_dec(v_a_1546_);
if (v_isShared_1549_ == 0)
{
lean_ctor_set(v___x_1548_, 0, v_e_1338_);
v___x_1556_ = v___x_1548_;
goto v_reusejp_1555_;
}
else
{
lean_object* v_reuseFailAlloc_1557_; 
v_reuseFailAlloc_1557_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1557_, 0, v_e_1338_);
v___x_1556_ = v_reuseFailAlloc_1557_;
goto v_reusejp_1555_;
}
v_reusejp_1555_:
{
return v___x_1556_;
}
}
}
}
else
{
lean_object* v_a_1559_; lean_object* v___x_1561_; uint8_t v_isShared_1562_; uint8_t v_isSharedCheck_1566_; 
lean_dec_ref_known(v_e_1338_, 2);
v_a_1559_ = lean_ctor_get(v___x_1545_, 0);
v_isSharedCheck_1566_ = !lean_is_exclusive(v___x_1545_);
if (v_isSharedCheck_1566_ == 0)
{
v___x_1561_ = v___x_1545_;
v_isShared_1562_ = v_isSharedCheck_1566_;
goto v_resetjp_1560_;
}
else
{
lean_inc(v_a_1559_);
lean_dec(v___x_1545_);
v___x_1561_ = lean_box(0);
v_isShared_1562_ = v_isSharedCheck_1566_;
goto v_resetjp_1560_;
}
v_resetjp_1560_:
{
lean_object* v___x_1564_; 
if (v_isShared_1562_ == 0)
{
v___x_1564_ = v___x_1561_;
goto v_reusejp_1563_;
}
else
{
lean_object* v_reuseFailAlloc_1565_; 
v_reuseFailAlloc_1565_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1565_, 0, v_a_1559_);
v___x_1564_ = v_reuseFailAlloc_1565_;
goto v_reusejp_1563_;
}
v_reusejp_1563_:
{
return v___x_1564_;
}
}
}
}
case 2:
{
lean_object* v_mvarId_1567_; lean_object* v___f_1568_; lean_object* v___x_1569_; 
v_mvarId_1567_ = lean_ctor_get(v_e_1338_, 0);
lean_inc_ref(v_e_1338_);
v___f_1568_ = lean_alloc_closure((void*)(l_Lean_Meta_Closure_collectExprAux___lam__1___boxed), 10, 1);
lean_closure_set(v___f_1568_, 0, v_e_1338_);
lean_inc(v_mvarId_1567_);
v___x_1569_ = l_Lean_MVarId_getDecl(v_mvarId_1567_, v_a_1341_, v_a_1342_, v_a_1343_, v_a_1344_);
if (lean_obj_tag(v___x_1569_) == 0)
{
lean_object* v_a_1570_; lean_object* v_type_1571_; lean_object* v___x_1572_; 
v_a_1570_ = lean_ctor_get(v___x_1569_, 0);
lean_inc(v_a_1570_);
lean_dec_ref_known(v___x_1569_, 1);
v_type_1571_ = lean_ctor_get(v_a_1570_, 2);
lean_inc_ref_n(v_type_1571_, 2);
lean_dec(v_a_1570_);
v___x_1572_ = l_Lean_Meta_Closure_preprocess(v_type_1571_, v_a_1339_, v_a_1340_, v_a_1341_, v_a_1342_, v_a_1343_, v_a_1344_);
if (lean_obj_tag(v___x_1572_) == 0)
{
lean_object* v_a_1573_; lean_object* v___x_1574_; 
v_a_1573_ = lean_ctor_get(v___x_1572_, 0);
lean_inc(v_a_1573_);
lean_dec_ref_known(v___x_1572_, 1);
v___x_1574_ = l_Lean_Meta_Closure_collectExprAux___lam__0(v_a_1573_, v_a_1339_, v_a_1340_, v_a_1341_, v_a_1342_, v_a_1343_, v_a_1344_);
if (lean_obj_tag(v___x_1574_) == 0)
{
lean_object* v_a_1575_; lean_object* v___x_1576_; 
v_a_1575_ = lean_ctor_get(v___x_1574_, 0);
lean_inc(v_a_1575_);
lean_dec_ref_known(v___x_1574_, 1);
v___x_1576_ = l_Lean_mkFreshFVarId___at___00Lean_Meta_Closure_collectExprAux_spec__3(v_a_1339_, v_a_1340_, v_a_1341_, v_a_1342_, v_a_1343_, v_a_1344_);
if (lean_obj_tag(v___x_1576_) == 0)
{
lean_object* v_a_1577_; lean_object* v___x_1578_; 
v_a_1577_ = lean_ctor_get(v___x_1576_, 0);
lean_inc(v_a_1577_);
lean_dec_ref_known(v___x_1576_, 1);
v___x_1578_ = l_Lean_Meta_Closure_mkNextUserName___redArg(v_a_1340_);
if (lean_obj_tag(v___x_1578_) == 0)
{
lean_object* v_a_1579_; lean_object* v___x_1581_; uint8_t v_isShared_1582_; uint8_t v_isSharedCheck_1640_; 
v_a_1579_ = lean_ctor_get(v___x_1578_, 0);
v_isSharedCheck_1640_ = !lean_is_exclusive(v___x_1578_);
if (v_isSharedCheck_1640_ == 0)
{
v___x_1581_ = v___x_1578_;
v_isShared_1582_ = v_isSharedCheck_1640_;
goto v_resetjp_1580_;
}
else
{
lean_inc(v_a_1579_);
lean_dec(v___x_1578_);
v___x_1581_ = lean_box(0);
v_isShared_1582_ = v_isSharedCheck_1640_;
goto v_resetjp_1580_;
}
v_resetjp_1580_:
{
lean_object* v_e_x27_1584_; lean_object* v___y_1585_; lean_object* v___x_1617_; 
v___x_1617_ = l_Lean_getDelayedMVarAssignment_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__4___redArg(v_mvarId_1567_, v_a_1342_);
if (lean_obj_tag(v___x_1617_) == 0)
{
lean_object* v_a_1618_; 
v_a_1618_ = lean_ctor_get(v___x_1617_, 0);
lean_inc(v_a_1618_);
lean_dec_ref_known(v___x_1617_, 1);
if (lean_obj_tag(v_a_1618_) == 1)
{
lean_object* v_val_1619_; lean_object* v___x_1621_; uint8_t v_isShared_1622_; uint8_t v_isSharedCheck_1631_; 
lean_dec_ref_known(v_e_1338_, 1);
v_val_1619_ = lean_ctor_get(v_a_1618_, 0);
v_isSharedCheck_1631_ = !lean_is_exclusive(v_a_1618_);
if (v_isSharedCheck_1631_ == 0)
{
v___x_1621_ = v_a_1618_;
v_isShared_1622_ = v_isSharedCheck_1631_;
goto v_resetjp_1620_;
}
else
{
lean_inc(v_val_1619_);
lean_dec(v_a_1618_);
v___x_1621_ = lean_box(0);
v_isShared_1622_ = v_isSharedCheck_1631_;
goto v_resetjp_1620_;
}
v_resetjp_1620_:
{
lean_object* v_fvars_1623_; lean_object* v___x_1624_; lean_object* v___x_1626_; 
v_fvars_1623_ = lean_ctor_get(v_val_1619_, 0);
lean_inc_ref(v_fvars_1623_);
lean_dec(v_val_1619_);
v___x_1624_ = lean_array_get_size(v_fvars_1623_);
lean_dec_ref(v_fvars_1623_);
if (v_isShared_1622_ == 0)
{
lean_ctor_set(v___x_1621_, 0, v___x_1624_);
v___x_1626_ = v___x_1621_;
goto v_reusejp_1625_;
}
else
{
lean_object* v_reuseFailAlloc_1630_; 
v_reuseFailAlloc_1630_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1630_, 0, v___x_1624_);
v___x_1626_ = v_reuseFailAlloc_1630_;
goto v_reusejp_1625_;
}
v_reusejp_1625_:
{
uint8_t v___x_1627_; lean_object* v___x_1628_; 
v___x_1627_ = 0;
v___x_1628_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_Closure_collectExprAux_spec__5___redArg(v_type_1571_, v___x_1626_, v___f_1568_, v___x_1627_, v___x_1627_, v_a_1339_, v_a_1340_, v_a_1341_, v_a_1342_, v_a_1343_, v_a_1344_);
if (lean_obj_tag(v___x_1628_) == 0)
{
lean_object* v_a_1629_; 
v_a_1629_ = lean_ctor_get(v___x_1628_, 0);
lean_inc(v_a_1629_);
lean_dec_ref_known(v___x_1628_, 1);
v_e_x27_1584_ = v_a_1629_;
v___y_1585_ = v_a_1340_;
goto v___jp_1583_;
}
else
{
lean_del_object(v___x_1581_);
lean_dec(v_a_1579_);
lean_dec(v_a_1577_);
lean_dec(v_a_1575_);
return v___x_1628_;
}
}
}
}
else
{
lean_dec(v_a_1618_);
lean_dec_ref(v_type_1571_);
lean_dec_ref(v___f_1568_);
v_e_x27_1584_ = v_e_1338_;
v___y_1585_ = v_a_1340_;
goto v___jp_1583_;
}
}
else
{
lean_object* v_a_1632_; lean_object* v___x_1634_; uint8_t v_isShared_1635_; uint8_t v_isSharedCheck_1639_; 
lean_del_object(v___x_1581_);
lean_dec(v_a_1579_);
lean_dec(v_a_1577_);
lean_dec(v_a_1575_);
lean_dec_ref(v_type_1571_);
lean_dec_ref(v___f_1568_);
lean_dec_ref_known(v_e_1338_, 1);
v_a_1632_ = lean_ctor_get(v___x_1617_, 0);
v_isSharedCheck_1639_ = !lean_is_exclusive(v___x_1617_);
if (v_isSharedCheck_1639_ == 0)
{
v___x_1634_ = v___x_1617_;
v_isShared_1635_ = v_isSharedCheck_1639_;
goto v_resetjp_1633_;
}
else
{
lean_inc(v_a_1632_);
lean_dec(v___x_1617_);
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
v___jp_1583_:
{
lean_object* v___x_1586_; lean_object* v_visitedLevel_1587_; lean_object* v_visitedExpr_1588_; lean_object* v_levelParams_1589_; lean_object* v_nextLevelIdx_1590_; lean_object* v_levelArgs_1591_; lean_object* v_newLocalDecls_1592_; lean_object* v_newLocalDeclsForMVars_1593_; lean_object* v_newLetDecls_1594_; lean_object* v_nextExprIdx_1595_; lean_object* v_exprMVarArgs_1596_; lean_object* v_exprFVarArgs_1597_; lean_object* v_toProcess_1598_; lean_object* v___x_1600_; uint8_t v_isShared_1601_; uint8_t v_isSharedCheck_1616_; 
v___x_1586_ = lean_st_ref_take(v___y_1585_);
v_visitedLevel_1587_ = lean_ctor_get(v___x_1586_, 0);
v_visitedExpr_1588_ = lean_ctor_get(v___x_1586_, 1);
v_levelParams_1589_ = lean_ctor_get(v___x_1586_, 2);
v_nextLevelIdx_1590_ = lean_ctor_get(v___x_1586_, 3);
v_levelArgs_1591_ = lean_ctor_get(v___x_1586_, 4);
v_newLocalDecls_1592_ = lean_ctor_get(v___x_1586_, 5);
v_newLocalDeclsForMVars_1593_ = lean_ctor_get(v___x_1586_, 6);
v_newLetDecls_1594_ = lean_ctor_get(v___x_1586_, 7);
v_nextExprIdx_1595_ = lean_ctor_get(v___x_1586_, 8);
v_exprMVarArgs_1596_ = lean_ctor_get(v___x_1586_, 9);
v_exprFVarArgs_1597_ = lean_ctor_get(v___x_1586_, 10);
v_toProcess_1598_ = lean_ctor_get(v___x_1586_, 11);
v_isSharedCheck_1616_ = !lean_is_exclusive(v___x_1586_);
if (v_isSharedCheck_1616_ == 0)
{
v___x_1600_ = v___x_1586_;
v_isShared_1601_ = v_isSharedCheck_1616_;
goto v_resetjp_1599_;
}
else
{
lean_inc(v_toProcess_1598_);
lean_inc(v_exprFVarArgs_1597_);
lean_inc(v_exprMVarArgs_1596_);
lean_inc(v_nextExprIdx_1595_);
lean_inc(v_newLetDecls_1594_);
lean_inc(v_newLocalDeclsForMVars_1593_);
lean_inc(v_newLocalDecls_1592_);
lean_inc(v_levelArgs_1591_);
lean_inc(v_nextLevelIdx_1590_);
lean_inc(v_levelParams_1589_);
lean_inc(v_visitedExpr_1588_);
lean_inc(v_visitedLevel_1587_);
lean_dec(v___x_1586_);
v___x_1600_ = lean_box(0);
v_isShared_1601_ = v_isSharedCheck_1616_;
goto v_resetjp_1599_;
}
v_resetjp_1599_:
{
lean_object* v___x_1602_; uint8_t v___x_1603_; uint8_t v___x_1604_; lean_object* v___x_1605_; lean_object* v___x_1606_; lean_object* v___x_1607_; lean_object* v___x_1609_; 
v___x_1602_ = lean_unsigned_to_nat(0u);
v___x_1603_ = 0;
v___x_1604_ = 0;
lean_inc(v_a_1577_);
v___x_1605_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_1605_, 0, v___x_1602_);
lean_ctor_set(v___x_1605_, 1, v_a_1577_);
lean_ctor_set(v___x_1605_, 2, v_a_1579_);
lean_ctor_set(v___x_1605_, 3, v_a_1575_);
lean_ctor_set_uint8(v___x_1605_, sizeof(void*)*4, v___x_1603_);
lean_ctor_set_uint8(v___x_1605_, sizeof(void*)*4 + 1, v___x_1604_);
v___x_1606_ = lean_array_push(v_newLocalDeclsForMVars_1593_, v___x_1605_);
v___x_1607_ = lean_array_push(v_exprMVarArgs_1596_, v_e_x27_1584_);
if (v_isShared_1601_ == 0)
{
lean_ctor_set(v___x_1600_, 9, v___x_1607_);
lean_ctor_set(v___x_1600_, 6, v___x_1606_);
v___x_1609_ = v___x_1600_;
goto v_reusejp_1608_;
}
else
{
lean_object* v_reuseFailAlloc_1615_; 
v_reuseFailAlloc_1615_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_1615_, 0, v_visitedLevel_1587_);
lean_ctor_set(v_reuseFailAlloc_1615_, 1, v_visitedExpr_1588_);
lean_ctor_set(v_reuseFailAlloc_1615_, 2, v_levelParams_1589_);
lean_ctor_set(v_reuseFailAlloc_1615_, 3, v_nextLevelIdx_1590_);
lean_ctor_set(v_reuseFailAlloc_1615_, 4, v_levelArgs_1591_);
lean_ctor_set(v_reuseFailAlloc_1615_, 5, v_newLocalDecls_1592_);
lean_ctor_set(v_reuseFailAlloc_1615_, 6, v___x_1606_);
lean_ctor_set(v_reuseFailAlloc_1615_, 7, v_newLetDecls_1594_);
lean_ctor_set(v_reuseFailAlloc_1615_, 8, v_nextExprIdx_1595_);
lean_ctor_set(v_reuseFailAlloc_1615_, 9, v___x_1607_);
lean_ctor_set(v_reuseFailAlloc_1615_, 10, v_exprFVarArgs_1597_);
lean_ctor_set(v_reuseFailAlloc_1615_, 11, v_toProcess_1598_);
v___x_1609_ = v_reuseFailAlloc_1615_;
goto v_reusejp_1608_;
}
v_reusejp_1608_:
{
lean_object* v___x_1610_; lean_object* v___x_1611_; lean_object* v___x_1613_; 
v___x_1610_ = lean_st_ref_put(v___y_1585_, v___x_1609_);
v___x_1611_ = l_Lean_mkFVar(v_a_1577_);
if (v_isShared_1582_ == 0)
{
lean_ctor_set(v___x_1581_, 0, v___x_1611_);
v___x_1613_ = v___x_1581_;
goto v_reusejp_1612_;
}
else
{
lean_object* v_reuseFailAlloc_1614_; 
v_reuseFailAlloc_1614_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1614_, 0, v___x_1611_);
v___x_1613_ = v_reuseFailAlloc_1614_;
goto v_reusejp_1612_;
}
v_reusejp_1612_:
{
return v___x_1613_;
}
}
}
}
}
}
else
{
lean_object* v_a_1641_; lean_object* v___x_1643_; uint8_t v_isShared_1644_; uint8_t v_isSharedCheck_1648_; 
lean_dec(v_a_1577_);
lean_dec(v_a_1575_);
lean_dec_ref(v_type_1571_);
lean_dec_ref(v___f_1568_);
lean_dec_ref_known(v_e_1338_, 1);
v_a_1641_ = lean_ctor_get(v___x_1578_, 0);
v_isSharedCheck_1648_ = !lean_is_exclusive(v___x_1578_);
if (v_isSharedCheck_1648_ == 0)
{
v___x_1643_ = v___x_1578_;
v_isShared_1644_ = v_isSharedCheck_1648_;
goto v_resetjp_1642_;
}
else
{
lean_inc(v_a_1641_);
lean_dec(v___x_1578_);
v___x_1643_ = lean_box(0);
v_isShared_1644_ = v_isSharedCheck_1648_;
goto v_resetjp_1642_;
}
v_resetjp_1642_:
{
lean_object* v___x_1646_; 
if (v_isShared_1644_ == 0)
{
v___x_1646_ = v___x_1643_;
goto v_reusejp_1645_;
}
else
{
lean_object* v_reuseFailAlloc_1647_; 
v_reuseFailAlloc_1647_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1647_, 0, v_a_1641_);
v___x_1646_ = v_reuseFailAlloc_1647_;
goto v_reusejp_1645_;
}
v_reusejp_1645_:
{
return v___x_1646_;
}
}
}
}
else
{
lean_object* v_a_1649_; lean_object* v___x_1651_; uint8_t v_isShared_1652_; uint8_t v_isSharedCheck_1656_; 
lean_dec(v_a_1575_);
lean_dec_ref(v_type_1571_);
lean_dec_ref(v___f_1568_);
lean_dec_ref_known(v_e_1338_, 1);
v_a_1649_ = lean_ctor_get(v___x_1576_, 0);
v_isSharedCheck_1656_ = !lean_is_exclusive(v___x_1576_);
if (v_isSharedCheck_1656_ == 0)
{
v___x_1651_ = v___x_1576_;
v_isShared_1652_ = v_isSharedCheck_1656_;
goto v_resetjp_1650_;
}
else
{
lean_inc(v_a_1649_);
lean_dec(v___x_1576_);
v___x_1651_ = lean_box(0);
v_isShared_1652_ = v_isSharedCheck_1656_;
goto v_resetjp_1650_;
}
v_resetjp_1650_:
{
lean_object* v___x_1654_; 
if (v_isShared_1652_ == 0)
{
v___x_1654_ = v___x_1651_;
goto v_reusejp_1653_;
}
else
{
lean_object* v_reuseFailAlloc_1655_; 
v_reuseFailAlloc_1655_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1655_, 0, v_a_1649_);
v___x_1654_ = v_reuseFailAlloc_1655_;
goto v_reusejp_1653_;
}
v_reusejp_1653_:
{
return v___x_1654_;
}
}
}
}
else
{
lean_dec_ref(v_type_1571_);
lean_dec_ref(v___f_1568_);
lean_dec_ref_known(v_e_1338_, 1);
return v___x_1574_;
}
}
else
{
lean_dec_ref(v_type_1571_);
lean_dec_ref(v___f_1568_);
lean_dec_ref_known(v_e_1338_, 1);
return v___x_1572_;
}
}
else
{
lean_object* v_a_1657_; lean_object* v___x_1659_; uint8_t v_isShared_1660_; uint8_t v_isSharedCheck_1664_; 
lean_dec_ref(v___f_1568_);
lean_dec_ref_known(v_e_1338_, 1);
v_a_1657_ = lean_ctor_get(v___x_1569_, 0);
v_isSharedCheck_1664_ = !lean_is_exclusive(v___x_1569_);
if (v_isSharedCheck_1664_ == 0)
{
v___x_1659_ = v___x_1569_;
v_isShared_1660_ = v_isSharedCheck_1664_;
goto v_resetjp_1658_;
}
else
{
lean_inc(v_a_1657_);
lean_dec(v___x_1569_);
v___x_1659_ = lean_box(0);
v_isShared_1660_ = v_isSharedCheck_1664_;
goto v_resetjp_1658_;
}
v_resetjp_1658_:
{
lean_object* v___x_1662_; 
if (v_isShared_1660_ == 0)
{
v___x_1662_ = v___x_1659_;
goto v_reusejp_1661_;
}
else
{
lean_object* v_reuseFailAlloc_1663_; 
v_reuseFailAlloc_1663_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1663_, 0, v_a_1657_);
v___x_1662_ = v_reuseFailAlloc_1663_;
goto v_reusejp_1661_;
}
v_reusejp_1661_:
{
return v___x_1662_;
}
}
}
}
case 1:
{
lean_object* v_fvarId_1665_; lean_object* v___y_1667_; lean_object* v___y_1668_; lean_object* v___y_1669_; lean_object* v___y_1670_; lean_object* v___y_1671_; lean_object* v___y_1672_; uint8_t v___x_1702_; lean_object* v___x_1703_; 
v_fvarId_1665_ = lean_ctor_get(v_e_1338_, 0);
lean_inc_n(v_fvarId_1665_, 2);
lean_dec_ref_known(v_e_1338_, 1);
v___x_1702_ = 0;
v___x_1703_ = l_Lean_FVarId_getValue_x3f___redArg(v_fvarId_1665_, v___x_1702_, v_a_1341_, v_a_1343_, v_a_1344_);
if (lean_obj_tag(v___x_1703_) == 0)
{
uint8_t v_zetaDelta_1704_; 
v_zetaDelta_1704_ = lean_ctor_get_uint8(v_a_1339_, 0);
if (v_zetaDelta_1704_ == 1)
{
lean_object* v_a_1705_; 
v_a_1705_ = lean_ctor_get(v___x_1703_, 0);
lean_inc(v_a_1705_);
lean_dec_ref_known(v___x_1703_, 1);
if (lean_obj_tag(v_a_1705_) == 1)
{
lean_object* v_val_1706_; lean_object* v___x_1707_; 
lean_dec(v_fvarId_1665_);
v_val_1706_ = lean_ctor_get(v_a_1705_, 0);
lean_inc(v_val_1706_);
lean_dec_ref_known(v_a_1705_, 1);
v___x_1707_ = l_Lean_Meta_Closure_preprocess(v_val_1706_, v_a_1339_, v_a_1340_, v_a_1341_, v_a_1342_, v_a_1343_, v_a_1344_);
if (lean_obj_tag(v___x_1707_) == 0)
{
lean_object* v_a_1708_; lean_object* v___x_1709_; 
v_a_1708_ = lean_ctor_get(v___x_1707_, 0);
lean_inc(v_a_1708_);
lean_dec_ref_known(v___x_1707_, 1);
v___x_1709_ = l_Lean_Meta_Closure_collectExprAux___lam__0(v_a_1708_, v_a_1339_, v_a_1340_, v_a_1341_, v_a_1342_, v_a_1343_, v_a_1344_);
return v___x_1709_;
}
else
{
return v___x_1707_;
}
}
else
{
lean_dec(v_a_1705_);
v___y_1667_ = v_a_1339_;
v___y_1668_ = v_a_1340_;
v___y_1669_ = v_a_1341_;
v___y_1670_ = v_a_1342_;
v___y_1671_ = v_a_1343_;
v___y_1672_ = v_a_1344_;
goto v___jp_1666_;
}
}
else
{
lean_dec_ref_known(v___x_1703_, 1);
v___y_1667_ = v_a_1339_;
v___y_1668_ = v_a_1340_;
v___y_1669_ = v_a_1341_;
v___y_1670_ = v_a_1342_;
v___y_1671_ = v_a_1343_;
v___y_1672_ = v_a_1344_;
goto v___jp_1666_;
}
}
else
{
lean_object* v_a_1710_; lean_object* v___x_1712_; uint8_t v_isShared_1713_; uint8_t v_isSharedCheck_1717_; 
lean_dec(v_fvarId_1665_);
v_a_1710_ = lean_ctor_get(v___x_1703_, 0);
v_isSharedCheck_1717_ = !lean_is_exclusive(v___x_1703_);
if (v_isSharedCheck_1717_ == 0)
{
v___x_1712_ = v___x_1703_;
v_isShared_1713_ = v_isSharedCheck_1717_;
goto v_resetjp_1711_;
}
else
{
lean_inc(v_a_1710_);
lean_dec(v___x_1703_);
v___x_1712_ = lean_box(0);
v_isShared_1713_ = v_isSharedCheck_1717_;
goto v_resetjp_1711_;
}
v_resetjp_1711_:
{
lean_object* v___x_1715_; 
if (v_isShared_1713_ == 0)
{
v___x_1715_ = v___x_1712_;
goto v_reusejp_1714_;
}
else
{
lean_object* v_reuseFailAlloc_1716_; 
v_reuseFailAlloc_1716_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1716_, 0, v_a_1710_);
v___x_1715_ = v_reuseFailAlloc_1716_;
goto v_reusejp_1714_;
}
v_reusejp_1714_:
{
return v___x_1715_;
}
}
}
v___jp_1666_:
{
lean_object* v___x_1673_; 
v___x_1673_ = l_Lean_mkFreshFVarId___at___00Lean_Meta_Closure_collectExprAux_spec__3(v___y_1667_, v___y_1668_, v___y_1669_, v___y_1670_, v___y_1671_, v___y_1672_);
if (lean_obj_tag(v___x_1673_) == 0)
{
lean_object* v_a_1674_; lean_object* v___x_1675_; lean_object* v___x_1676_; 
v_a_1674_ = lean_ctor_get(v___x_1673_, 0);
lean_inc_n(v_a_1674_, 2);
lean_dec_ref_known(v___x_1673_, 1);
v___x_1675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1675_, 0, v_fvarId_1665_);
lean_ctor_set(v___x_1675_, 1, v_a_1674_);
v___x_1676_ = l_Lean_Meta_Closure_pushToProcess___redArg(v___x_1675_, v___y_1668_);
if (lean_obj_tag(v___x_1676_) == 0)
{
lean_object* v___x_1678_; uint8_t v_isShared_1679_; uint8_t v_isSharedCheck_1684_; 
v_isSharedCheck_1684_ = !lean_is_exclusive(v___x_1676_);
if (v_isSharedCheck_1684_ == 0)
{
lean_object* v_unused_1685_; 
v_unused_1685_ = lean_ctor_get(v___x_1676_, 0);
lean_dec(v_unused_1685_);
v___x_1678_ = v___x_1676_;
v_isShared_1679_ = v_isSharedCheck_1684_;
goto v_resetjp_1677_;
}
else
{
lean_dec(v___x_1676_);
v___x_1678_ = lean_box(0);
v_isShared_1679_ = v_isSharedCheck_1684_;
goto v_resetjp_1677_;
}
v_resetjp_1677_:
{
lean_object* v___x_1680_; lean_object* v___x_1682_; 
v___x_1680_ = l_Lean_mkFVar(v_a_1674_);
if (v_isShared_1679_ == 0)
{
lean_ctor_set(v___x_1678_, 0, v___x_1680_);
v___x_1682_ = v___x_1678_;
goto v_reusejp_1681_;
}
else
{
lean_object* v_reuseFailAlloc_1683_; 
v_reuseFailAlloc_1683_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1683_, 0, v___x_1680_);
v___x_1682_ = v_reuseFailAlloc_1683_;
goto v_reusejp_1681_;
}
v_reusejp_1681_:
{
return v___x_1682_;
}
}
}
else
{
lean_object* v_a_1686_; lean_object* v___x_1688_; uint8_t v_isShared_1689_; uint8_t v_isSharedCheck_1693_; 
lean_dec(v_a_1674_);
v_a_1686_ = lean_ctor_get(v___x_1676_, 0);
v_isSharedCheck_1693_ = !lean_is_exclusive(v___x_1676_);
if (v_isSharedCheck_1693_ == 0)
{
v___x_1688_ = v___x_1676_;
v_isShared_1689_ = v_isSharedCheck_1693_;
goto v_resetjp_1687_;
}
else
{
lean_inc(v_a_1686_);
lean_dec(v___x_1676_);
v___x_1688_ = lean_box(0);
v_isShared_1689_ = v_isSharedCheck_1693_;
goto v_resetjp_1687_;
}
v_resetjp_1687_:
{
lean_object* v___x_1691_; 
if (v_isShared_1689_ == 0)
{
v___x_1691_ = v___x_1688_;
goto v_reusejp_1690_;
}
else
{
lean_object* v_reuseFailAlloc_1692_; 
v_reuseFailAlloc_1692_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1692_, 0, v_a_1686_);
v___x_1691_ = v_reuseFailAlloc_1692_;
goto v_reusejp_1690_;
}
v_reusejp_1690_:
{
return v___x_1691_;
}
}
}
}
else
{
lean_object* v_a_1694_; lean_object* v___x_1696_; uint8_t v_isShared_1697_; uint8_t v_isSharedCheck_1701_; 
lean_dec(v_fvarId_1665_);
v_a_1694_ = lean_ctor_get(v___x_1673_, 0);
v_isSharedCheck_1701_ = !lean_is_exclusive(v___x_1673_);
if (v_isSharedCheck_1701_ == 0)
{
v___x_1696_ = v___x_1673_;
v_isShared_1697_ = v_isSharedCheck_1701_;
goto v_resetjp_1695_;
}
else
{
lean_inc(v_a_1694_);
lean_dec(v___x_1673_);
v___x_1696_ = lean_box(0);
v_isShared_1697_ = v_isSharedCheck_1701_;
goto v_resetjp_1695_;
}
v_resetjp_1695_:
{
lean_object* v___x_1699_; 
if (v_isShared_1697_ == 0)
{
v___x_1699_ = v___x_1696_;
goto v_reusejp_1698_;
}
else
{
lean_object* v_reuseFailAlloc_1700_; 
v_reuseFailAlloc_1700_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1700_, 0, v_a_1694_);
v___x_1699_ = v_reuseFailAlloc_1700_;
goto v_reusejp_1698_;
}
v_reusejp_1698_:
{
return v___x_1699_;
}
}
}
}
}
default: 
{
lean_object* v___x_1718_; 
v___x_1718_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1718_, 0, v_e_1338_);
return v___x_1718_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectExprAux___lam__0(lean_object* v_e_1719_, lean_object* v___y_1720_, lean_object* v___y_1721_, lean_object* v___y_1722_, lean_object* v___y_1723_, lean_object* v___y_1724_, lean_object* v___y_1725_){
_start:
{
uint8_t v___x_1770_; 
v___x_1770_ = l_Lean_Expr_hasLevelParam(v_e_1719_);
if (v___x_1770_ == 0)
{
uint8_t v___x_1771_; 
v___x_1771_ = l_Lean_Expr_hasFVar(v_e_1719_);
if (v___x_1771_ == 0)
{
uint8_t v___x_1772_; 
v___x_1772_ = l_Lean_Expr_hasMVar(v_e_1719_);
if (v___x_1772_ == 0)
{
lean_object* v___x_1773_; 
v___x_1773_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1773_, 0, v_e_1719_);
return v___x_1773_;
}
else
{
goto v___jp_1727_;
}
}
else
{
goto v___jp_1727_;
}
}
else
{
goto v___jp_1727_;
}
v___jp_1727_:
{
lean_object* v___x_1728_; lean_object* v_visitedExpr_1729_; lean_object* v___x_1730_; 
v___x_1728_ = lean_st_ref_get(v___y_1721_);
v_visitedExpr_1729_ = lean_ctor_get(v___x_1728_, 1);
lean_inc_ref(v_visitedExpr_1729_);
lean_dec(v___x_1728_);
v___x_1730_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0___redArg(v_visitedExpr_1729_, v_e_1719_);
lean_dec_ref(v_visitedExpr_1729_);
if (lean_obj_tag(v___x_1730_) == 0)
{
lean_object* v___x_1731_; 
lean_inc_ref(v_e_1719_);
v___x_1731_ = l_Lean_Meta_Closure_collectExprAux(v_e_1719_, v___y_1720_, v___y_1721_, v___y_1722_, v___y_1723_, v___y_1724_, v___y_1725_);
if (lean_obj_tag(v___x_1731_) == 0)
{
lean_object* v_a_1732_; lean_object* v___x_1734_; uint8_t v_isShared_1735_; uint8_t v_isSharedCheck_1761_; 
v_a_1732_ = lean_ctor_get(v___x_1731_, 0);
v_isSharedCheck_1761_ = !lean_is_exclusive(v___x_1731_);
if (v_isSharedCheck_1761_ == 0)
{
v___x_1734_ = v___x_1731_;
v_isShared_1735_ = v_isSharedCheck_1761_;
goto v_resetjp_1733_;
}
else
{
lean_inc(v_a_1732_);
lean_dec(v___x_1731_);
v___x_1734_ = lean_box(0);
v_isShared_1735_ = v_isSharedCheck_1761_;
goto v_resetjp_1733_;
}
v_resetjp_1733_:
{
lean_object* v___x_1736_; lean_object* v_visitedLevel_1737_; lean_object* v_visitedExpr_1738_; lean_object* v_levelParams_1739_; lean_object* v_nextLevelIdx_1740_; lean_object* v_levelArgs_1741_; lean_object* v_newLocalDecls_1742_; lean_object* v_newLocalDeclsForMVars_1743_; lean_object* v_newLetDecls_1744_; lean_object* v_nextExprIdx_1745_; lean_object* v_exprMVarArgs_1746_; lean_object* v_exprFVarArgs_1747_; lean_object* v_toProcess_1748_; lean_object* v___x_1750_; uint8_t v_isShared_1751_; uint8_t v_isSharedCheck_1760_; 
v___x_1736_ = lean_st_ref_take(v___y_1721_);
v_visitedLevel_1737_ = lean_ctor_get(v___x_1736_, 0);
v_visitedExpr_1738_ = lean_ctor_get(v___x_1736_, 1);
v_levelParams_1739_ = lean_ctor_get(v___x_1736_, 2);
v_nextLevelIdx_1740_ = lean_ctor_get(v___x_1736_, 3);
v_levelArgs_1741_ = lean_ctor_get(v___x_1736_, 4);
v_newLocalDecls_1742_ = lean_ctor_get(v___x_1736_, 5);
v_newLocalDeclsForMVars_1743_ = lean_ctor_get(v___x_1736_, 6);
v_newLetDecls_1744_ = lean_ctor_get(v___x_1736_, 7);
v_nextExprIdx_1745_ = lean_ctor_get(v___x_1736_, 8);
v_exprMVarArgs_1746_ = lean_ctor_get(v___x_1736_, 9);
v_exprFVarArgs_1747_ = lean_ctor_get(v___x_1736_, 10);
v_toProcess_1748_ = lean_ctor_get(v___x_1736_, 11);
v_isSharedCheck_1760_ = !lean_is_exclusive(v___x_1736_);
if (v_isSharedCheck_1760_ == 0)
{
v___x_1750_ = v___x_1736_;
v_isShared_1751_ = v_isSharedCheck_1760_;
goto v_resetjp_1749_;
}
else
{
lean_inc(v_toProcess_1748_);
lean_inc(v_exprFVarArgs_1747_);
lean_inc(v_exprMVarArgs_1746_);
lean_inc(v_nextExprIdx_1745_);
lean_inc(v_newLetDecls_1744_);
lean_inc(v_newLocalDeclsForMVars_1743_);
lean_inc(v_newLocalDecls_1742_);
lean_inc(v_levelArgs_1741_);
lean_inc(v_nextLevelIdx_1740_);
lean_inc(v_levelParams_1739_);
lean_inc(v_visitedExpr_1738_);
lean_inc(v_visitedLevel_1737_);
lean_dec(v___x_1736_);
v___x_1750_ = lean_box(0);
v_isShared_1751_ = v_isSharedCheck_1760_;
goto v_resetjp_1749_;
}
v_resetjp_1749_:
{
lean_object* v___x_1752_; lean_object* v___x_1754_; 
lean_inc(v_a_1732_);
v___x_1752_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1___redArg(v_visitedExpr_1738_, v_e_1719_, v_a_1732_);
if (v_isShared_1751_ == 0)
{
lean_ctor_set(v___x_1750_, 1, v___x_1752_);
v___x_1754_ = v___x_1750_;
goto v_reusejp_1753_;
}
else
{
lean_object* v_reuseFailAlloc_1759_; 
v_reuseFailAlloc_1759_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_1759_, 0, v_visitedLevel_1737_);
lean_ctor_set(v_reuseFailAlloc_1759_, 1, v___x_1752_);
lean_ctor_set(v_reuseFailAlloc_1759_, 2, v_levelParams_1739_);
lean_ctor_set(v_reuseFailAlloc_1759_, 3, v_nextLevelIdx_1740_);
lean_ctor_set(v_reuseFailAlloc_1759_, 4, v_levelArgs_1741_);
lean_ctor_set(v_reuseFailAlloc_1759_, 5, v_newLocalDecls_1742_);
lean_ctor_set(v_reuseFailAlloc_1759_, 6, v_newLocalDeclsForMVars_1743_);
lean_ctor_set(v_reuseFailAlloc_1759_, 7, v_newLetDecls_1744_);
lean_ctor_set(v_reuseFailAlloc_1759_, 8, v_nextExprIdx_1745_);
lean_ctor_set(v_reuseFailAlloc_1759_, 9, v_exprMVarArgs_1746_);
lean_ctor_set(v_reuseFailAlloc_1759_, 10, v_exprFVarArgs_1747_);
lean_ctor_set(v_reuseFailAlloc_1759_, 11, v_toProcess_1748_);
v___x_1754_ = v_reuseFailAlloc_1759_;
goto v_reusejp_1753_;
}
v_reusejp_1753_:
{
lean_object* v___x_1755_; lean_object* v___x_1757_; 
v___x_1755_ = lean_st_ref_put(v___y_1721_, v___x_1754_);
if (v_isShared_1735_ == 0)
{
v___x_1757_ = v___x_1734_;
goto v_reusejp_1756_;
}
else
{
lean_object* v_reuseFailAlloc_1758_; 
v_reuseFailAlloc_1758_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1758_, 0, v_a_1732_);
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
}
else
{
lean_dec_ref(v_e_1719_);
return v___x_1731_;
}
}
else
{
lean_object* v_val_1762_; lean_object* v___x_1764_; uint8_t v_isShared_1765_; uint8_t v_isSharedCheck_1769_; 
lean_dec_ref(v_e_1719_);
v_val_1762_ = lean_ctor_get(v___x_1730_, 0);
v_isSharedCheck_1769_ = !lean_is_exclusive(v___x_1730_);
if (v_isSharedCheck_1769_ == 0)
{
v___x_1764_ = v___x_1730_;
v_isShared_1765_ = v_isSharedCheck_1769_;
goto v_resetjp_1763_;
}
else
{
lean_inc(v_val_1762_);
lean_dec(v___x_1730_);
v___x_1764_ = lean_box(0);
v_isShared_1765_ = v_isSharedCheck_1769_;
goto v_resetjp_1763_;
}
v_resetjp_1763_:
{
lean_object* v___x_1767_; 
if (v_isShared_1765_ == 0)
{
lean_ctor_set_tag(v___x_1764_, 0);
v___x_1767_ = v___x_1764_;
goto v_reusejp_1766_;
}
else
{
lean_object* v_reuseFailAlloc_1768_; 
v_reuseFailAlloc_1768_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1768_, 0, v_val_1762_);
v___x_1767_ = v_reuseFailAlloc_1768_;
goto v_reusejp_1766_;
}
v_reusejp_1766_:
{
return v___x_1767_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectExprAux___lam__0___boxed(lean_object* v_e_1774_, lean_object* v___y_1775_, lean_object* v___y_1776_, lean_object* v___y_1777_, lean_object* v___y_1778_, lean_object* v___y_1779_, lean_object* v___y_1780_, lean_object* v___y_1781_){
_start:
{
lean_object* v_res_1782_; 
v_res_1782_ = l_Lean_Meta_Closure_collectExprAux___lam__0(v_e_1774_, v___y_1775_, v___y_1776_, v___y_1777_, v___y_1778_, v___y_1779_, v___y_1780_);
lean_dec(v___y_1780_);
lean_dec_ref(v___y_1779_);
lean_dec(v___y_1778_);
lean_dec_ref(v___y_1777_);
lean_dec(v___y_1776_);
lean_dec_ref(v___y_1775_);
return v_res_1782_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectExprAux___boxed(lean_object* v_e_1783_, lean_object* v_a_1784_, lean_object* v_a_1785_, lean_object* v_a_1786_, lean_object* v_a_1787_, lean_object* v_a_1788_, lean_object* v_a_1789_, lean_object* v_a_1790_){
_start:
{
lean_object* v_res_1791_; 
v_res_1791_ = l_Lean_Meta_Closure_collectExprAux(v_e_1783_, v_a_1784_, v_a_1785_, v_a_1786_, v_a_1787_, v_a_1788_, v_a_1789_);
lean_dec(v_a_1789_);
lean_dec_ref(v_a_1788_);
lean_dec(v_a_1787_);
lean_dec_ref(v_a_1786_);
lean_dec(v_a_1785_);
lean_dec_ref(v_a_1784_);
return v_res_1791_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0(lean_object* v_00_u03b2_1792_, lean_object* v_m_1793_, lean_object* v_a_1794_){
_start:
{
lean_object* v___x_1795_; 
v___x_1795_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0___redArg(v_m_1793_, v_a_1794_);
return v___x_1795_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0___boxed(lean_object* v_00_u03b2_1796_, lean_object* v_m_1797_, lean_object* v_a_1798_){
_start:
{
lean_object* v_res_1799_; 
v_res_1799_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0(v_00_u03b2_1796_, v_m_1797_, v_a_1798_);
lean_dec_ref(v_a_1798_);
lean_dec_ref(v_m_1797_);
return v_res_1799_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1(lean_object* v_00_u03b2_1800_, lean_object* v_m_1801_, lean_object* v_a_1802_, lean_object* v_b_1803_){
_start:
{
lean_object* v___x_1804_; 
v___x_1804_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1___redArg(v_m_1801_, v_a_1802_, v_b_1803_);
return v___x_1804_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_Closure_collectExprAux_spec__2(lean_object* v_x_1805_, lean_object* v_x_1806_, lean_object* v___y_1807_, lean_object* v___y_1808_, lean_object* v___y_1809_, lean_object* v___y_1810_, lean_object* v___y_1811_, lean_object* v___y_1812_){
_start:
{
lean_object* v___x_1814_; 
v___x_1814_ = l_List_mapM_loop___at___00Lean_Meta_Closure_collectExprAux_spec__2___redArg(v_x_1805_, v_x_1806_, v___y_1808_);
return v___x_1814_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_Closure_collectExprAux_spec__2___boxed(lean_object* v_x_1815_, lean_object* v_x_1816_, lean_object* v___y_1817_, lean_object* v___y_1818_, lean_object* v___y_1819_, lean_object* v___y_1820_, lean_object* v___y_1821_, lean_object* v___y_1822_, lean_object* v___y_1823_){
_start:
{
lean_object* v_res_1824_; 
v_res_1824_ = l_List_mapM_loop___at___00Lean_Meta_Closure_collectExprAux_spec__2(v_x_1815_, v_x_1816_, v___y_1817_, v___y_1818_, v___y_1819_, v___y_1820_, v___y_1821_, v___y_1822_);
lean_dec(v___y_1822_);
lean_dec_ref(v___y_1821_);
lean_dec(v___y_1820_);
lean_dec_ref(v___y_1819_);
lean_dec(v___y_1818_);
lean_dec_ref(v___y_1817_);
return v_res_1824_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Meta_Closure_collectExprAux_spec__3_spec__7(lean_object* v___y_1825_, lean_object* v___y_1826_, lean_object* v___y_1827_, lean_object* v___y_1828_, lean_object* v___y_1829_, lean_object* v___y_1830_){
_start:
{
lean_object* v___x_1832_; 
v___x_1832_ = l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Meta_Closure_collectExprAux_spec__3_spec__7___redArg(v___y_1830_);
return v___x_1832_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Meta_Closure_collectExprAux_spec__3_spec__7___boxed(lean_object* v___y_1833_, lean_object* v___y_1834_, lean_object* v___y_1835_, lean_object* v___y_1836_, lean_object* v___y_1837_, lean_object* v___y_1838_, lean_object* v___y_1839_){
_start:
{
lean_object* v_res_1840_; 
v_res_1840_ = l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Meta_Closure_collectExprAux_spec__3_spec__7(v___y_1833_, v___y_1834_, v___y_1835_, v___y_1836_, v___y_1837_, v___y_1838_);
lean_dec(v___y_1838_);
lean_dec_ref(v___y_1837_);
lean_dec(v___y_1836_);
lean_dec_ref(v___y_1835_);
lean_dec(v___y_1834_);
lean_dec_ref(v___y_1833_);
return v_res_1840_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0_spec__0(lean_object* v_00_u03b2_1841_, lean_object* v_a_1842_, lean_object* v_x_1843_){
_start:
{
lean_object* v___x_1844_; 
v___x_1844_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0_spec__0___redArg(v_a_1842_, v_x_1843_);
return v___x_1844_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1845_, lean_object* v_a_1846_, lean_object* v_x_1847_){
_start:
{
lean_object* v_res_1848_; 
v_res_1848_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0_spec__0(v_00_u03b2_1845_, v_a_1846_, v_x_1847_);
lean_dec(v_x_1847_);
lean_dec_ref(v_a_1846_);
return v_res_1848_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__2(lean_object* v_00_u03b2_1849_, lean_object* v_a_1850_, lean_object* v_x_1851_){
_start:
{
uint8_t v___x_1852_; 
v___x_1852_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__2___redArg(v_a_1850_, v_x_1851_);
return v___x_1852_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__2___boxed(lean_object* v_00_u03b2_1853_, lean_object* v_a_1854_, lean_object* v_x_1855_){
_start:
{
uint8_t v_res_1856_; lean_object* v_r_1857_; 
v_res_1856_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__2(v_00_u03b2_1853_, v_a_1854_, v_x_1855_);
lean_dec(v_x_1855_);
lean_dec_ref(v_a_1854_);
v_r_1857_ = lean_box(v_res_1856_);
return v_r_1857_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3(lean_object* v_00_u03b2_1858_, lean_object* v_data_1859_){
_start:
{
lean_object* v___x_1860_; 
v___x_1860_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3___redArg(v_data_1859_);
return v___x_1860_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__4(lean_object* v_00_u03b2_1861_, lean_object* v_a_1862_, lean_object* v_b_1863_, lean_object* v_x_1864_){
_start:
{
lean_object* v___x_1865_; 
v___x_1865_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__4___redArg(v_a_1862_, v_b_1863_, v_x_1864_);
return v___x_1865_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3_spec__6(lean_object* v_00_u03b2_1866_, lean_object* v_i_1867_, lean_object* v_source_1868_, lean_object* v_target_1869_){
_start:
{
lean_object* v___x_1870_; 
v___x_1870_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3_spec__6___redArg(v_i_1867_, v_source_1868_, v_target_1869_);
return v___x_1870_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3_spec__6_spec__10(lean_object* v_00_u03b2_1871_, lean_object* v_x_1872_, lean_object* v_x_1873_){
_start:
{
lean_object* v___x_1874_; 
v___x_1874_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1_spec__3_spec__6_spec__10___redArg(v_x_1872_, v_x_1873_);
return v___x_1874_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectExpr(lean_object* v_e_1875_, lean_object* v_a_1876_, lean_object* v_a_1877_, lean_object* v_a_1878_, lean_object* v_a_1879_, lean_object* v_a_1880_, lean_object* v_a_1881_){
_start:
{
lean_object* v___x_1883_; 
v___x_1883_ = l_Lean_Meta_Closure_preprocess(v_e_1875_, v_a_1876_, v_a_1877_, v_a_1878_, v_a_1879_, v_a_1880_, v_a_1881_);
if (lean_obj_tag(v___x_1883_) == 0)
{
lean_object* v_a_1884_; uint8_t v___x_1928_; 
v_a_1884_ = lean_ctor_get(v___x_1883_, 0);
v___x_1928_ = l_Lean_Expr_hasLevelParam(v_a_1884_);
if (v___x_1928_ == 0)
{
uint8_t v___x_1929_; 
v___x_1929_ = l_Lean_Expr_hasFVar(v_a_1884_);
if (v___x_1929_ == 0)
{
uint8_t v___x_1930_; 
v___x_1930_ = l_Lean_Expr_hasMVar(v_a_1884_);
if (v___x_1930_ == 0)
{
return v___x_1883_;
}
else
{
lean_inc(v_a_1884_);
lean_dec_ref_known(v___x_1883_, 1);
goto v___jp_1885_;
}
}
else
{
lean_inc(v_a_1884_);
lean_dec_ref_known(v___x_1883_, 1);
goto v___jp_1885_;
}
}
else
{
lean_inc(v_a_1884_);
lean_dec_ref_known(v___x_1883_, 1);
goto v___jp_1885_;
}
v___jp_1885_:
{
lean_object* v___x_1886_; lean_object* v_visitedExpr_1887_; lean_object* v___x_1888_; 
v___x_1886_ = lean_st_ref_get(v_a_1877_);
v_visitedExpr_1887_ = lean_ctor_get(v___x_1886_, 1);
lean_inc_ref(v_visitedExpr_1887_);
lean_dec(v___x_1886_);
v___x_1888_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Closure_collectExprAux_spec__0___redArg(v_visitedExpr_1887_, v_a_1884_);
lean_dec_ref(v_visitedExpr_1887_);
if (lean_obj_tag(v___x_1888_) == 0)
{
lean_object* v___x_1889_; 
lean_inc(v_a_1884_);
v___x_1889_ = l_Lean_Meta_Closure_collectExprAux(v_a_1884_, v_a_1876_, v_a_1877_, v_a_1878_, v_a_1879_, v_a_1880_, v_a_1881_);
if (lean_obj_tag(v___x_1889_) == 0)
{
lean_object* v_a_1890_; lean_object* v___x_1892_; uint8_t v_isShared_1893_; uint8_t v_isSharedCheck_1919_; 
v_a_1890_ = lean_ctor_get(v___x_1889_, 0);
v_isSharedCheck_1919_ = !lean_is_exclusive(v___x_1889_);
if (v_isSharedCheck_1919_ == 0)
{
v___x_1892_ = v___x_1889_;
v_isShared_1893_ = v_isSharedCheck_1919_;
goto v_resetjp_1891_;
}
else
{
lean_inc(v_a_1890_);
lean_dec(v___x_1889_);
v___x_1892_ = lean_box(0);
v_isShared_1893_ = v_isSharedCheck_1919_;
goto v_resetjp_1891_;
}
v_resetjp_1891_:
{
lean_object* v___x_1894_; lean_object* v_visitedLevel_1895_; lean_object* v_visitedExpr_1896_; lean_object* v_levelParams_1897_; lean_object* v_nextLevelIdx_1898_; lean_object* v_levelArgs_1899_; lean_object* v_newLocalDecls_1900_; lean_object* v_newLocalDeclsForMVars_1901_; lean_object* v_newLetDecls_1902_; lean_object* v_nextExprIdx_1903_; lean_object* v_exprMVarArgs_1904_; lean_object* v_exprFVarArgs_1905_; lean_object* v_toProcess_1906_; lean_object* v___x_1908_; uint8_t v_isShared_1909_; uint8_t v_isSharedCheck_1918_; 
v___x_1894_ = lean_st_ref_take(v_a_1877_);
v_visitedLevel_1895_ = lean_ctor_get(v___x_1894_, 0);
v_visitedExpr_1896_ = lean_ctor_get(v___x_1894_, 1);
v_levelParams_1897_ = lean_ctor_get(v___x_1894_, 2);
v_nextLevelIdx_1898_ = lean_ctor_get(v___x_1894_, 3);
v_levelArgs_1899_ = lean_ctor_get(v___x_1894_, 4);
v_newLocalDecls_1900_ = lean_ctor_get(v___x_1894_, 5);
v_newLocalDeclsForMVars_1901_ = lean_ctor_get(v___x_1894_, 6);
v_newLetDecls_1902_ = lean_ctor_get(v___x_1894_, 7);
v_nextExprIdx_1903_ = lean_ctor_get(v___x_1894_, 8);
v_exprMVarArgs_1904_ = lean_ctor_get(v___x_1894_, 9);
v_exprFVarArgs_1905_ = lean_ctor_get(v___x_1894_, 10);
v_toProcess_1906_ = lean_ctor_get(v___x_1894_, 11);
v_isSharedCheck_1918_ = !lean_is_exclusive(v___x_1894_);
if (v_isSharedCheck_1918_ == 0)
{
v___x_1908_ = v___x_1894_;
v_isShared_1909_ = v_isSharedCheck_1918_;
goto v_resetjp_1907_;
}
else
{
lean_inc(v_toProcess_1906_);
lean_inc(v_exprFVarArgs_1905_);
lean_inc(v_exprMVarArgs_1904_);
lean_inc(v_nextExprIdx_1903_);
lean_inc(v_newLetDecls_1902_);
lean_inc(v_newLocalDeclsForMVars_1901_);
lean_inc(v_newLocalDecls_1900_);
lean_inc(v_levelArgs_1899_);
lean_inc(v_nextLevelIdx_1898_);
lean_inc(v_levelParams_1897_);
lean_inc(v_visitedExpr_1896_);
lean_inc(v_visitedLevel_1895_);
lean_dec(v___x_1894_);
v___x_1908_ = lean_box(0);
v_isShared_1909_ = v_isSharedCheck_1918_;
goto v_resetjp_1907_;
}
v_resetjp_1907_:
{
lean_object* v___x_1910_; lean_object* v___x_1912_; 
lean_inc(v_a_1890_);
v___x_1910_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Closure_collectExprAux_spec__1___redArg(v_visitedExpr_1896_, v_a_1884_, v_a_1890_);
if (v_isShared_1909_ == 0)
{
lean_ctor_set(v___x_1908_, 1, v___x_1910_);
v___x_1912_ = v___x_1908_;
goto v_reusejp_1911_;
}
else
{
lean_object* v_reuseFailAlloc_1917_; 
v_reuseFailAlloc_1917_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_1917_, 0, v_visitedLevel_1895_);
lean_ctor_set(v_reuseFailAlloc_1917_, 1, v___x_1910_);
lean_ctor_set(v_reuseFailAlloc_1917_, 2, v_levelParams_1897_);
lean_ctor_set(v_reuseFailAlloc_1917_, 3, v_nextLevelIdx_1898_);
lean_ctor_set(v_reuseFailAlloc_1917_, 4, v_levelArgs_1899_);
lean_ctor_set(v_reuseFailAlloc_1917_, 5, v_newLocalDecls_1900_);
lean_ctor_set(v_reuseFailAlloc_1917_, 6, v_newLocalDeclsForMVars_1901_);
lean_ctor_set(v_reuseFailAlloc_1917_, 7, v_newLetDecls_1902_);
lean_ctor_set(v_reuseFailAlloc_1917_, 8, v_nextExprIdx_1903_);
lean_ctor_set(v_reuseFailAlloc_1917_, 9, v_exprMVarArgs_1904_);
lean_ctor_set(v_reuseFailAlloc_1917_, 10, v_exprFVarArgs_1905_);
lean_ctor_set(v_reuseFailAlloc_1917_, 11, v_toProcess_1906_);
v___x_1912_ = v_reuseFailAlloc_1917_;
goto v_reusejp_1911_;
}
v_reusejp_1911_:
{
lean_object* v___x_1913_; lean_object* v___x_1915_; 
v___x_1913_ = lean_st_ref_put(v_a_1877_, v___x_1912_);
if (v_isShared_1893_ == 0)
{
v___x_1915_ = v___x_1892_;
goto v_reusejp_1914_;
}
else
{
lean_object* v_reuseFailAlloc_1916_; 
v_reuseFailAlloc_1916_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1916_, 0, v_a_1890_);
v___x_1915_ = v_reuseFailAlloc_1916_;
goto v_reusejp_1914_;
}
v_reusejp_1914_:
{
return v___x_1915_;
}
}
}
}
}
else
{
lean_dec(v_a_1884_);
return v___x_1889_;
}
}
else
{
lean_object* v_val_1920_; lean_object* v___x_1922_; uint8_t v_isShared_1923_; uint8_t v_isSharedCheck_1927_; 
lean_dec(v_a_1884_);
v_val_1920_ = lean_ctor_get(v___x_1888_, 0);
v_isSharedCheck_1927_ = !lean_is_exclusive(v___x_1888_);
if (v_isSharedCheck_1927_ == 0)
{
v___x_1922_ = v___x_1888_;
v_isShared_1923_ = v_isSharedCheck_1927_;
goto v_resetjp_1921_;
}
else
{
lean_inc(v_val_1920_);
lean_dec(v___x_1888_);
v___x_1922_ = lean_box(0);
v_isShared_1923_ = v_isSharedCheck_1927_;
goto v_resetjp_1921_;
}
v_resetjp_1921_:
{
lean_object* v___x_1925_; 
if (v_isShared_1923_ == 0)
{
lean_ctor_set_tag(v___x_1922_, 0);
v___x_1925_ = v___x_1922_;
goto v_reusejp_1924_;
}
else
{
lean_object* v_reuseFailAlloc_1926_; 
v_reuseFailAlloc_1926_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1926_, 0, v_val_1920_);
v___x_1925_ = v_reuseFailAlloc_1926_;
goto v_reusejp_1924_;
}
v_reusejp_1924_:
{
return v___x_1925_;
}
}
}
}
}
else
{
return v___x_1883_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_collectExpr___boxed(lean_object* v_e_1931_, lean_object* v_a_1932_, lean_object* v_a_1933_, lean_object* v_a_1934_, lean_object* v_a_1935_, lean_object* v_a_1936_, lean_object* v_a_1937_, lean_object* v_a_1938_){
_start:
{
lean_object* v_res_1939_; 
v_res_1939_ = l_Lean_Meta_Closure_collectExpr(v_e_1931_, v_a_1932_, v_a_1933_, v_a_1934_, v_a_1935_, v_a_1936_, v_a_1937_);
lean_dec(v_a_1937_);
lean_dec_ref(v_a_1936_);
lean_dec(v_a_1935_);
lean_dec_ref(v_a_1934_);
lean_dec(v_a_1933_);
lean_dec_ref(v_a_1932_);
return v_res_1939_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pickNextToProcessAux___usize(lean_object* v_lctx_1940_, size_t v_i_1941_, lean_object* v_toProcess_1942_, lean_object* v_elem_1943_){
_start:
{
size_t v___x_1944_; uint8_t v___x_1945_; 
v___x_1944_ = lean_array_size(v_toProcess_1942_);
v___x_1945_ = lean_usize_dec_lt(v_i_1941_, v___x_1944_);
if (v___x_1945_ == 0)
{
lean_object* v___x_1946_; 
lean_dec_ref(v_lctx_1940_);
v___x_1946_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1946_, 0, v_elem_1943_);
lean_ctor_set(v___x_1946_, 1, v_toProcess_1942_);
return v___x_1946_;
}
else
{
lean_object* v_fvarId_1947_; lean_object* v_elem_x27_1948_; lean_object* v_fvarId_1949_; lean_object* v___x_1950_; lean_object* v___x_1951_; lean_object* v___x_1952_; lean_object* v___x_1953_; uint8_t v___x_1954_; 
v_fvarId_1947_ = lean_ctor_get(v_elem_1943_, 0);
v_elem_x27_1948_ = lean_array_uget_borrowed(v_toProcess_1942_, v_i_1941_);
v_fvarId_1949_ = lean_ctor_get(v_elem_x27_1948_, 0);
lean_inc(v_fvarId_1947_);
lean_inc_ref_n(v_lctx_1940_, 2);
v___x_1950_ = l_Lean_LocalContext_get_x21(v_lctx_1940_, v_fvarId_1947_);
v___x_1951_ = l_Lean_LocalDecl_index(v___x_1950_);
lean_dec_ref(v___x_1950_);
lean_inc(v_fvarId_1949_);
v___x_1952_ = l_Lean_LocalContext_get_x21(v_lctx_1940_, v_fvarId_1949_);
v___x_1953_ = l_Lean_LocalDecl_index(v___x_1952_);
lean_dec_ref(v___x_1952_);
v___x_1954_ = lean_nat_dec_lt(v___x_1951_, v___x_1953_);
lean_dec(v___x_1953_);
lean_dec(v___x_1951_);
if (v___x_1954_ == 0)
{
size_t v___x_1955_; size_t v___x_1956_; 
v___x_1955_ = ((size_t)1ULL);
v___x_1956_ = lean_usize_add(v_i_1941_, v___x_1955_);
v_i_1941_ = v___x_1956_;
goto _start;
}
else
{
lean_object* v___x_1958_; size_t v___x_1959_; size_t v___x_1960_; 
lean_inc(v_elem_x27_1948_);
v___x_1958_ = lean_array_uset(v_toProcess_1942_, v_i_1941_, v_elem_1943_);
v___x_1959_ = ((size_t)1ULL);
v___x_1960_ = lean_usize_add(v_i_1941_, v___x_1959_);
v_i_1941_ = v___x_1960_;
v_toProcess_1942_ = v___x_1958_;
v_elem_1943_ = v_elem_x27_1948_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pickNextToProcessAux(lean_object* v_lctx_1962_, lean_object* v_i_1963_, lean_object* v_toProcess_1964_, lean_object* v_elem_1965_){
_start:
{
uint8_t v___x_1966_; 
v___x_1966_ = lean_is_scalar(v_i_1963_);
if (v___x_1966_ == 0)
{
lean_object* v___x_1967_; uint8_t v___x_1968_; 
v___x_1967_ = lean_array_get_size(v_toProcess_1964_);
v___x_1968_ = lean_nat_dec_lt(v_i_1963_, v___x_1967_);
if (v___x_1968_ == 0)
{
lean_object* v___x_1969_; 
lean_dec(v_i_1963_);
lean_dec_ref(v_lctx_1962_);
v___x_1969_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1969_, 0, v_elem_1965_);
lean_ctor_set(v___x_1969_, 1, v_toProcess_1964_);
return v___x_1969_;
}
else
{
lean_object* v_fvarId_1970_; lean_object* v_elem_x27_1971_; lean_object* v_fvarId_1972_; lean_object* v___x_1973_; lean_object* v___x_1974_; lean_object* v___x_1975_; lean_object* v___x_1976_; uint8_t v___x_1977_; 
v_fvarId_1970_ = lean_ctor_get(v_elem_1965_, 0);
v_elem_x27_1971_ = lean_array_fget_borrowed(v_toProcess_1964_, v_i_1963_);
v_fvarId_1972_ = lean_ctor_get(v_elem_x27_1971_, 0);
lean_inc(v_fvarId_1970_);
lean_inc_ref_n(v_lctx_1962_, 2);
v___x_1973_ = l_Lean_LocalContext_get_x21(v_lctx_1962_, v_fvarId_1970_);
v___x_1974_ = l_Lean_LocalDecl_index(v___x_1973_);
lean_dec_ref(v___x_1973_);
lean_inc(v_fvarId_1972_);
v___x_1975_ = l_Lean_LocalContext_get_x21(v_lctx_1962_, v_fvarId_1972_);
v___x_1976_ = l_Lean_LocalDecl_index(v___x_1975_);
lean_dec_ref(v___x_1975_);
v___x_1977_ = lean_nat_dec_lt(v___x_1974_, v___x_1976_);
lean_dec(v___x_1976_);
lean_dec(v___x_1974_);
if (v___x_1977_ == 0)
{
lean_object* v___x_1978_; lean_object* v___x_1979_; 
v___x_1978_ = lean_unsigned_to_nat(1u);
v___x_1979_ = lean_nat_add(v_i_1963_, v___x_1978_);
lean_dec(v_i_1963_);
v_i_1963_ = v___x_1979_;
goto _start;
}
else
{
lean_object* v___x_1981_; lean_object* v___x_1982_; lean_object* v___x_1983_; 
lean_inc(v_elem_x27_1971_);
v___x_1981_ = lean_unsigned_to_nat(1u);
v___x_1982_ = lean_nat_add(v_i_1963_, v___x_1981_);
v___x_1983_ = lean_array_fset(v_toProcess_1964_, v_i_1963_, v_elem_1965_);
lean_dec(v_i_1963_);
v_i_1963_ = v___x_1982_;
v_toProcess_1964_ = v___x_1983_;
v_elem_1965_ = v_elem_x27_1971_;
goto _start;
}
}
}
else
{
size_t v___x_1985_; lean_object* v___x_1986_; 
v___x_1985_ = lean_usize_of_nat(v_i_1963_);
lean_dec(v_i_1963_);
v___x_1986_ = l_Lean_Meta_Closure_pickNextToProcessAux___usize(v_lctx_1962_, v___x_1985_, v_toProcess_1964_, v_elem_1965_);
return v___x_1986_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pickNextToProcessAux___usize___boxed(lean_object* v_lctx_1987_, lean_object* v_i_1988_, lean_object* v_toProcess_1989_, lean_object* v_elem_1990_){
_start:
{
size_t v_i_boxed_1991_; lean_object* v_res_1992_; 
v_i_boxed_1991_ = lean_unbox_usize(v_i_1988_);
lean_dec(v_i_1988_);
v_res_1992_ = l_Lean_Meta_Closure_pickNextToProcessAux___usize(v_lctx_1987_, v_i_boxed_1991_, v_toProcess_1989_, v_elem_1990_);
return v_res_1992_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pickNextToProcess_x3f___redArg(lean_object* v_a_1993_, lean_object* v_a_1994_){
_start:
{
lean_object* v_lctx_1996_; lean_object* v___x_1997_; lean_object* v___x_1998_; lean_object* v_toProcess_1999_; lean_object* v___x_2000_; lean_object* v___x_2001_; uint8_t v___x_2002_; 
v_lctx_1996_ = lean_ctor_get(v_a_1994_, 2);
v___x_1997_ = ((lean_object*)(l_Lean_Meta_Closure_instInhabitedToProcessElement_default));
v___x_1998_ = lean_st_ref_get(v_a_1993_);
v_toProcess_1999_ = lean_ctor_get(v___x_1998_, 11);
lean_inc_ref(v_toProcess_1999_);
lean_dec(v___x_1998_);
v___x_2000_ = lean_array_get_size(v_toProcess_1999_);
lean_dec_ref(v_toProcess_1999_);
v___x_2001_ = lean_unsigned_to_nat(0u);
v___x_2002_ = lean_nat_dec_eq(v___x_2000_, v___x_2001_);
if (v___x_2002_ == 0)
{
lean_object* v___x_2003_; lean_object* v_visitedLevel_2004_; lean_object* v_visitedExpr_2005_; lean_object* v_levelParams_2006_; lean_object* v_nextLevelIdx_2007_; lean_object* v_levelArgs_2008_; lean_object* v_newLocalDecls_2009_; lean_object* v_newLocalDeclsForMVars_2010_; lean_object* v_newLetDecls_2011_; lean_object* v_nextExprIdx_2012_; lean_object* v_exprMVarArgs_2013_; lean_object* v_exprFVarArgs_2014_; lean_object* v_toProcess_2015_; lean_object* v___x_2017_; uint8_t v_isShared_2018_; uint8_t v_isSharedCheck_2033_; 
v___x_2003_ = lean_st_ref_take(v_a_1993_);
v_visitedLevel_2004_ = lean_ctor_get(v___x_2003_, 0);
v_visitedExpr_2005_ = lean_ctor_get(v___x_2003_, 1);
v_levelParams_2006_ = lean_ctor_get(v___x_2003_, 2);
v_nextLevelIdx_2007_ = lean_ctor_get(v___x_2003_, 3);
v_levelArgs_2008_ = lean_ctor_get(v___x_2003_, 4);
v_newLocalDecls_2009_ = lean_ctor_get(v___x_2003_, 5);
v_newLocalDeclsForMVars_2010_ = lean_ctor_get(v___x_2003_, 6);
v_newLetDecls_2011_ = lean_ctor_get(v___x_2003_, 7);
v_nextExprIdx_2012_ = lean_ctor_get(v___x_2003_, 8);
v_exprMVarArgs_2013_ = lean_ctor_get(v___x_2003_, 9);
v_exprFVarArgs_2014_ = lean_ctor_get(v___x_2003_, 10);
v_toProcess_2015_ = lean_ctor_get(v___x_2003_, 11);
v_isSharedCheck_2033_ = !lean_is_exclusive(v___x_2003_);
if (v_isSharedCheck_2033_ == 0)
{
v___x_2017_ = v___x_2003_;
v_isShared_2018_ = v_isSharedCheck_2033_;
goto v_resetjp_2016_;
}
else
{
lean_inc(v_toProcess_2015_);
lean_inc(v_exprFVarArgs_2014_);
lean_inc(v_exprMVarArgs_2013_);
lean_inc(v_nextExprIdx_2012_);
lean_inc(v_newLetDecls_2011_);
lean_inc(v_newLocalDeclsForMVars_2010_);
lean_inc(v_newLocalDecls_2009_);
lean_inc(v_levelArgs_2008_);
lean_inc(v_nextLevelIdx_2007_);
lean_inc(v_levelParams_2006_);
lean_inc(v_visitedExpr_2005_);
lean_inc(v_visitedLevel_2004_);
lean_dec(v___x_2003_);
v___x_2017_ = lean_box(0);
v_isShared_2018_ = v_isSharedCheck_2033_;
goto v_resetjp_2016_;
}
v_resetjp_2016_:
{
lean_object* v___x_2019_; lean_object* v___x_2020_; lean_object* v___x_2021_; lean_object* v___x_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; lean_object* v_fst_2025_; lean_object* v_snd_2026_; lean_object* v___x_2027_; lean_object* v___x_2029_; 
v___x_2019_ = lean_array_get_size(v_toProcess_2015_);
v___x_2020_ = lean_unsigned_to_nat(1u);
v___x_2021_ = lean_nat_sub(v___x_2019_, v___x_2020_);
v___x_2022_ = lean_array_get(v___x_1997_, v_toProcess_2015_, v___x_2021_);
lean_dec(v___x_2021_);
v___x_2023_ = lean_array_pop(v_toProcess_2015_);
lean_inc_ref(v_lctx_1996_);
v___x_2024_ = l_Lean_Meta_Closure_pickNextToProcessAux(v_lctx_1996_, v___x_2001_, v___x_2023_, v___x_2022_);
v_fst_2025_ = lean_ctor_get(v___x_2024_, 0);
lean_inc(v_fst_2025_);
v_snd_2026_ = lean_ctor_get(v___x_2024_, 1);
lean_inc(v_snd_2026_);
lean_dec_ref(v___x_2024_);
v___x_2027_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2027_, 0, v_fst_2025_);
if (v_isShared_2018_ == 0)
{
lean_ctor_set(v___x_2017_, 11, v_snd_2026_);
v___x_2029_ = v___x_2017_;
goto v_reusejp_2028_;
}
else
{
lean_object* v_reuseFailAlloc_2032_; 
v_reuseFailAlloc_2032_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_2032_, 0, v_visitedLevel_2004_);
lean_ctor_set(v_reuseFailAlloc_2032_, 1, v_visitedExpr_2005_);
lean_ctor_set(v_reuseFailAlloc_2032_, 2, v_levelParams_2006_);
lean_ctor_set(v_reuseFailAlloc_2032_, 3, v_nextLevelIdx_2007_);
lean_ctor_set(v_reuseFailAlloc_2032_, 4, v_levelArgs_2008_);
lean_ctor_set(v_reuseFailAlloc_2032_, 5, v_newLocalDecls_2009_);
lean_ctor_set(v_reuseFailAlloc_2032_, 6, v_newLocalDeclsForMVars_2010_);
lean_ctor_set(v_reuseFailAlloc_2032_, 7, v_newLetDecls_2011_);
lean_ctor_set(v_reuseFailAlloc_2032_, 8, v_nextExprIdx_2012_);
lean_ctor_set(v_reuseFailAlloc_2032_, 9, v_exprMVarArgs_2013_);
lean_ctor_set(v_reuseFailAlloc_2032_, 10, v_exprFVarArgs_2014_);
lean_ctor_set(v_reuseFailAlloc_2032_, 11, v_snd_2026_);
v___x_2029_ = v_reuseFailAlloc_2032_;
goto v_reusejp_2028_;
}
v_reusejp_2028_:
{
lean_object* v___x_2030_; lean_object* v___x_2031_; 
v___x_2030_ = lean_st_ref_put(v_a_1993_, v___x_2029_);
v___x_2031_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2031_, 0, v___x_2027_);
return v___x_2031_;
}
}
}
else
{
lean_object* v___x_2034_; lean_object* v___x_2035_; 
v___x_2034_ = lean_box(0);
v___x_2035_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2035_, 0, v___x_2034_);
return v___x_2035_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pickNextToProcess_x3f___redArg___boxed(lean_object* v_a_2036_, lean_object* v_a_2037_, lean_object* v_a_2038_){
_start:
{
lean_object* v_res_2039_; 
v_res_2039_ = l_Lean_Meta_Closure_pickNextToProcess_x3f___redArg(v_a_2036_, v_a_2037_);
lean_dec_ref(v_a_2037_);
lean_dec(v_a_2036_);
return v_res_2039_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pickNextToProcess_x3f(lean_object* v_a_2040_, lean_object* v_a_2041_, lean_object* v_a_2042_, lean_object* v_a_2043_, lean_object* v_a_2044_, lean_object* v_a_2045_){
_start:
{
lean_object* v___x_2047_; 
v___x_2047_ = l_Lean_Meta_Closure_pickNextToProcess_x3f___redArg(v_a_2041_, v_a_2042_);
return v___x_2047_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pickNextToProcess_x3f___boxed(lean_object* v_a_2048_, lean_object* v_a_2049_, lean_object* v_a_2050_, lean_object* v_a_2051_, lean_object* v_a_2052_, lean_object* v_a_2053_, lean_object* v_a_2054_){
_start:
{
lean_object* v_res_2055_; 
v_res_2055_ = l_Lean_Meta_Closure_pickNextToProcess_x3f(v_a_2048_, v_a_2049_, v_a_2050_, v_a_2051_, v_a_2052_, v_a_2053_);
lean_dec(v_a_2053_);
lean_dec_ref(v_a_2052_);
lean_dec(v_a_2051_);
lean_dec_ref(v_a_2050_);
lean_dec(v_a_2049_);
lean_dec_ref(v_a_2048_);
return v_res_2055_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pushFVarArg___redArg(lean_object* v_e_2056_, lean_object* v_a_2057_){
_start:
{
lean_object* v___x_2059_; lean_object* v_visitedLevel_2060_; lean_object* v_visitedExpr_2061_; lean_object* v_levelParams_2062_; lean_object* v_nextLevelIdx_2063_; lean_object* v_levelArgs_2064_; lean_object* v_newLocalDecls_2065_; lean_object* v_newLocalDeclsForMVars_2066_; lean_object* v_newLetDecls_2067_; lean_object* v_nextExprIdx_2068_; lean_object* v_exprMVarArgs_2069_; lean_object* v_exprFVarArgs_2070_; lean_object* v_toProcess_2071_; lean_object* v___x_2073_; uint8_t v_isShared_2074_; uint8_t v_isSharedCheck_2082_; 
v___x_2059_ = lean_st_ref_take(v_a_2057_);
v_visitedLevel_2060_ = lean_ctor_get(v___x_2059_, 0);
v_visitedExpr_2061_ = lean_ctor_get(v___x_2059_, 1);
v_levelParams_2062_ = lean_ctor_get(v___x_2059_, 2);
v_nextLevelIdx_2063_ = lean_ctor_get(v___x_2059_, 3);
v_levelArgs_2064_ = lean_ctor_get(v___x_2059_, 4);
v_newLocalDecls_2065_ = lean_ctor_get(v___x_2059_, 5);
v_newLocalDeclsForMVars_2066_ = lean_ctor_get(v___x_2059_, 6);
v_newLetDecls_2067_ = lean_ctor_get(v___x_2059_, 7);
v_nextExprIdx_2068_ = lean_ctor_get(v___x_2059_, 8);
v_exprMVarArgs_2069_ = lean_ctor_get(v___x_2059_, 9);
v_exprFVarArgs_2070_ = lean_ctor_get(v___x_2059_, 10);
v_toProcess_2071_ = lean_ctor_get(v___x_2059_, 11);
v_isSharedCheck_2082_ = !lean_is_exclusive(v___x_2059_);
if (v_isSharedCheck_2082_ == 0)
{
v___x_2073_ = v___x_2059_;
v_isShared_2074_ = v_isSharedCheck_2082_;
goto v_resetjp_2072_;
}
else
{
lean_inc(v_toProcess_2071_);
lean_inc(v_exprFVarArgs_2070_);
lean_inc(v_exprMVarArgs_2069_);
lean_inc(v_nextExprIdx_2068_);
lean_inc(v_newLetDecls_2067_);
lean_inc(v_newLocalDeclsForMVars_2066_);
lean_inc(v_newLocalDecls_2065_);
lean_inc(v_levelArgs_2064_);
lean_inc(v_nextLevelIdx_2063_);
lean_inc(v_levelParams_2062_);
lean_inc(v_visitedExpr_2061_);
lean_inc(v_visitedLevel_2060_);
lean_dec(v___x_2059_);
v___x_2073_ = lean_box(0);
v_isShared_2074_ = v_isSharedCheck_2082_;
goto v_resetjp_2072_;
}
v_resetjp_2072_:
{
lean_object* v___x_2075_; lean_object* v___x_2076_; lean_object* v___x_2078_; 
v___x_2075_ = lean_box(0);
v___x_2076_ = lean_array_push(v_exprFVarArgs_2070_, v_e_2056_);
if (v_isShared_2074_ == 0)
{
lean_ctor_set(v___x_2073_, 10, v___x_2076_);
v___x_2078_ = v___x_2073_;
goto v_reusejp_2077_;
}
else
{
lean_object* v_reuseFailAlloc_2081_; 
v_reuseFailAlloc_2081_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_2081_, 0, v_visitedLevel_2060_);
lean_ctor_set(v_reuseFailAlloc_2081_, 1, v_visitedExpr_2061_);
lean_ctor_set(v_reuseFailAlloc_2081_, 2, v_levelParams_2062_);
lean_ctor_set(v_reuseFailAlloc_2081_, 3, v_nextLevelIdx_2063_);
lean_ctor_set(v_reuseFailAlloc_2081_, 4, v_levelArgs_2064_);
lean_ctor_set(v_reuseFailAlloc_2081_, 5, v_newLocalDecls_2065_);
lean_ctor_set(v_reuseFailAlloc_2081_, 6, v_newLocalDeclsForMVars_2066_);
lean_ctor_set(v_reuseFailAlloc_2081_, 7, v_newLetDecls_2067_);
lean_ctor_set(v_reuseFailAlloc_2081_, 8, v_nextExprIdx_2068_);
lean_ctor_set(v_reuseFailAlloc_2081_, 9, v_exprMVarArgs_2069_);
lean_ctor_set(v_reuseFailAlloc_2081_, 10, v___x_2076_);
lean_ctor_set(v_reuseFailAlloc_2081_, 11, v_toProcess_2071_);
v___x_2078_ = v_reuseFailAlloc_2081_;
goto v_reusejp_2077_;
}
v_reusejp_2077_:
{
lean_object* v___x_2079_; lean_object* v___x_2080_; 
v___x_2079_ = lean_st_ref_put(v_a_2057_, v___x_2078_);
v___x_2080_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2080_, 0, v___x_2075_);
return v___x_2080_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pushFVarArg___redArg___boxed(lean_object* v_e_2083_, lean_object* v_a_2084_, lean_object* v_a_2085_){
_start:
{
lean_object* v_res_2086_; 
v_res_2086_ = l_Lean_Meta_Closure_pushFVarArg___redArg(v_e_2083_, v_a_2084_);
lean_dec(v_a_2084_);
return v_res_2086_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pushFVarArg(lean_object* v_e_2087_, lean_object* v_a_2088_, lean_object* v_a_2089_, lean_object* v_a_2090_, lean_object* v_a_2091_, lean_object* v_a_2092_, lean_object* v_a_2093_){
_start:
{
lean_object* v___x_2095_; 
v___x_2095_ = l_Lean_Meta_Closure_pushFVarArg___redArg(v_e_2087_, v_a_2089_);
return v___x_2095_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pushFVarArg___boxed(lean_object* v_e_2096_, lean_object* v_a_2097_, lean_object* v_a_2098_, lean_object* v_a_2099_, lean_object* v_a_2100_, lean_object* v_a_2101_, lean_object* v_a_2102_, lean_object* v_a_2103_){
_start:
{
lean_object* v_res_2104_; 
v_res_2104_ = l_Lean_Meta_Closure_pushFVarArg(v_e_2096_, v_a_2097_, v_a_2098_, v_a_2099_, v_a_2100_, v_a_2101_, v_a_2102_);
lean_dec(v_a_2102_);
lean_dec_ref(v_a_2101_);
lean_dec(v_a_2100_);
lean_dec_ref(v_a_2099_);
lean_dec(v_a_2098_);
lean_dec_ref(v_a_2097_);
return v_res_2104_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pushLocalDecl(lean_object* v_newFVarId_2105_, lean_object* v_userName_2106_, lean_object* v_type_2107_, uint8_t v_bi_2108_, lean_object* v_a_2109_, lean_object* v_a_2110_, lean_object* v_a_2111_, lean_object* v_a_2112_, lean_object* v_a_2113_, lean_object* v_a_2114_){
_start:
{
lean_object* v___x_2116_; 
v___x_2116_ = l_Lean_Meta_Closure_collectExpr(v_type_2107_, v_a_2109_, v_a_2110_, v_a_2111_, v_a_2112_, v_a_2113_, v_a_2114_);
if (lean_obj_tag(v___x_2116_) == 0)
{
lean_object* v_a_2117_; lean_object* v___x_2119_; uint8_t v_isShared_2120_; uint8_t v_isSharedCheck_2150_; 
v_a_2117_ = lean_ctor_get(v___x_2116_, 0);
v_isSharedCheck_2150_ = !lean_is_exclusive(v___x_2116_);
if (v_isSharedCheck_2150_ == 0)
{
v___x_2119_ = v___x_2116_;
v_isShared_2120_ = v_isSharedCheck_2150_;
goto v_resetjp_2118_;
}
else
{
lean_inc(v_a_2117_);
lean_dec(v___x_2116_);
v___x_2119_ = lean_box(0);
v_isShared_2120_ = v_isSharedCheck_2150_;
goto v_resetjp_2118_;
}
v_resetjp_2118_:
{
lean_object* v___x_2121_; lean_object* v_visitedLevel_2122_; lean_object* v_visitedExpr_2123_; lean_object* v_levelParams_2124_; lean_object* v_nextLevelIdx_2125_; lean_object* v_levelArgs_2126_; lean_object* v_newLocalDecls_2127_; lean_object* v_newLocalDeclsForMVars_2128_; lean_object* v_newLetDecls_2129_; lean_object* v_nextExprIdx_2130_; lean_object* v_exprMVarArgs_2131_; lean_object* v_exprFVarArgs_2132_; lean_object* v_toProcess_2133_; lean_object* v___x_2135_; uint8_t v_isShared_2136_; uint8_t v_isSharedCheck_2149_; 
v___x_2121_ = lean_st_ref_take(v_a_2110_);
v_visitedLevel_2122_ = lean_ctor_get(v___x_2121_, 0);
v_visitedExpr_2123_ = lean_ctor_get(v___x_2121_, 1);
v_levelParams_2124_ = lean_ctor_get(v___x_2121_, 2);
v_nextLevelIdx_2125_ = lean_ctor_get(v___x_2121_, 3);
v_levelArgs_2126_ = lean_ctor_get(v___x_2121_, 4);
v_newLocalDecls_2127_ = lean_ctor_get(v___x_2121_, 5);
v_newLocalDeclsForMVars_2128_ = lean_ctor_get(v___x_2121_, 6);
v_newLetDecls_2129_ = lean_ctor_get(v___x_2121_, 7);
v_nextExprIdx_2130_ = lean_ctor_get(v___x_2121_, 8);
v_exprMVarArgs_2131_ = lean_ctor_get(v___x_2121_, 9);
v_exprFVarArgs_2132_ = lean_ctor_get(v___x_2121_, 10);
v_toProcess_2133_ = lean_ctor_get(v___x_2121_, 11);
v_isSharedCheck_2149_ = !lean_is_exclusive(v___x_2121_);
if (v_isSharedCheck_2149_ == 0)
{
v___x_2135_ = v___x_2121_;
v_isShared_2136_ = v_isSharedCheck_2149_;
goto v_resetjp_2134_;
}
else
{
lean_inc(v_toProcess_2133_);
lean_inc(v_exprFVarArgs_2132_);
lean_inc(v_exprMVarArgs_2131_);
lean_inc(v_nextExprIdx_2130_);
lean_inc(v_newLetDecls_2129_);
lean_inc(v_newLocalDeclsForMVars_2128_);
lean_inc(v_newLocalDecls_2127_);
lean_inc(v_levelArgs_2126_);
lean_inc(v_nextLevelIdx_2125_);
lean_inc(v_levelParams_2124_);
lean_inc(v_visitedExpr_2123_);
lean_inc(v_visitedLevel_2122_);
lean_dec(v___x_2121_);
v___x_2135_ = lean_box(0);
v_isShared_2136_ = v_isSharedCheck_2149_;
goto v_resetjp_2134_;
}
v_resetjp_2134_:
{
lean_object* v___x_2137_; lean_object* v___x_2138_; uint8_t v___x_2139_; lean_object* v___x_2140_; lean_object* v___x_2141_; lean_object* v___x_2143_; 
v___x_2137_ = lean_box(0);
v___x_2138_ = lean_unsigned_to_nat(0u);
v___x_2139_ = 0;
v___x_2140_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_2140_, 0, v___x_2138_);
lean_ctor_set(v___x_2140_, 1, v_newFVarId_2105_);
lean_ctor_set(v___x_2140_, 2, v_userName_2106_);
lean_ctor_set(v___x_2140_, 3, v_a_2117_);
lean_ctor_set_uint8(v___x_2140_, sizeof(void*)*4, v_bi_2108_);
lean_ctor_set_uint8(v___x_2140_, sizeof(void*)*4 + 1, v___x_2139_);
v___x_2141_ = lean_array_push(v_newLocalDecls_2127_, v___x_2140_);
if (v_isShared_2136_ == 0)
{
lean_ctor_set(v___x_2135_, 5, v___x_2141_);
v___x_2143_ = v___x_2135_;
goto v_reusejp_2142_;
}
else
{
lean_object* v_reuseFailAlloc_2148_; 
v_reuseFailAlloc_2148_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_2148_, 0, v_visitedLevel_2122_);
lean_ctor_set(v_reuseFailAlloc_2148_, 1, v_visitedExpr_2123_);
lean_ctor_set(v_reuseFailAlloc_2148_, 2, v_levelParams_2124_);
lean_ctor_set(v_reuseFailAlloc_2148_, 3, v_nextLevelIdx_2125_);
lean_ctor_set(v_reuseFailAlloc_2148_, 4, v_levelArgs_2126_);
lean_ctor_set(v_reuseFailAlloc_2148_, 5, v___x_2141_);
lean_ctor_set(v_reuseFailAlloc_2148_, 6, v_newLocalDeclsForMVars_2128_);
lean_ctor_set(v_reuseFailAlloc_2148_, 7, v_newLetDecls_2129_);
lean_ctor_set(v_reuseFailAlloc_2148_, 8, v_nextExprIdx_2130_);
lean_ctor_set(v_reuseFailAlloc_2148_, 9, v_exprMVarArgs_2131_);
lean_ctor_set(v_reuseFailAlloc_2148_, 10, v_exprFVarArgs_2132_);
lean_ctor_set(v_reuseFailAlloc_2148_, 11, v_toProcess_2133_);
v___x_2143_ = v_reuseFailAlloc_2148_;
goto v_reusejp_2142_;
}
v_reusejp_2142_:
{
lean_object* v___x_2144_; lean_object* v___x_2146_; 
v___x_2144_ = lean_st_ref_put(v_a_2110_, v___x_2143_);
if (v_isShared_2120_ == 0)
{
lean_ctor_set(v___x_2119_, 0, v___x_2137_);
v___x_2146_ = v___x_2119_;
goto v_reusejp_2145_;
}
else
{
lean_object* v_reuseFailAlloc_2147_; 
v_reuseFailAlloc_2147_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2147_, 0, v___x_2137_);
v___x_2146_ = v_reuseFailAlloc_2147_;
goto v_reusejp_2145_;
}
v_reusejp_2145_:
{
return v___x_2146_;
}
}
}
}
}
else
{
lean_object* v_a_2151_; lean_object* v___x_2153_; uint8_t v_isShared_2154_; uint8_t v_isSharedCheck_2158_; 
lean_dec(v_userName_2106_);
lean_dec(v_newFVarId_2105_);
v_a_2151_ = lean_ctor_get(v___x_2116_, 0);
v_isSharedCheck_2158_ = !lean_is_exclusive(v___x_2116_);
if (v_isSharedCheck_2158_ == 0)
{
v___x_2153_ = v___x_2116_;
v_isShared_2154_ = v_isSharedCheck_2158_;
goto v_resetjp_2152_;
}
else
{
lean_inc(v_a_2151_);
lean_dec(v___x_2116_);
v___x_2153_ = lean_box(0);
v_isShared_2154_ = v_isSharedCheck_2158_;
goto v_resetjp_2152_;
}
v_resetjp_2152_:
{
lean_object* v___x_2156_; 
if (v_isShared_2154_ == 0)
{
v___x_2156_ = v___x_2153_;
goto v_reusejp_2155_;
}
else
{
lean_object* v_reuseFailAlloc_2157_; 
v_reuseFailAlloc_2157_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2157_, 0, v_a_2151_);
v___x_2156_ = v_reuseFailAlloc_2157_;
goto v_reusejp_2155_;
}
v_reusejp_2155_:
{
return v___x_2156_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_pushLocalDecl___boxed(lean_object* v_newFVarId_2159_, lean_object* v_userName_2160_, lean_object* v_type_2161_, lean_object* v_bi_2162_, lean_object* v_a_2163_, lean_object* v_a_2164_, lean_object* v_a_2165_, lean_object* v_a_2166_, lean_object* v_a_2167_, lean_object* v_a_2168_, lean_object* v_a_2169_){
_start:
{
uint8_t v_bi_boxed_2170_; lean_object* v_res_2171_; 
v_bi_boxed_2170_ = lean_unbox(v_bi_2162_);
v_res_2171_ = l_Lean_Meta_Closure_pushLocalDecl(v_newFVarId_2159_, v_userName_2160_, v_type_2161_, v_bi_boxed_2170_, v_a_2163_, v_a_2164_, v_a_2165_, v_a_2166_, v_a_2167_, v_a_2168_);
lean_dec(v_a_2168_);
lean_dec_ref(v_a_2167_);
lean_dec(v_a_2166_);
lean_dec_ref(v_a_2165_);
lean_dec(v_a_2164_);
lean_dec_ref(v_a_2163_);
return v_res_2171_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Closure_process_spec__0___redArg(lean_object* v_k_2172_, lean_object* v_t_2173_){
_start:
{
if (lean_obj_tag(v_t_2173_) == 0)
{
lean_object* v_k_2174_; lean_object* v_l_2175_; lean_object* v_r_2176_; uint8_t v___x_2177_; 
v_k_2174_ = lean_ctor_get(v_t_2173_, 1);
v_l_2175_ = lean_ctor_get(v_t_2173_, 3);
v_r_2176_ = lean_ctor_get(v_t_2173_, 4);
v___x_2177_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_2172_, v_k_2174_);
switch(v___x_2177_)
{
case 0:
{
v_t_2173_ = v_l_2175_;
goto _start;
}
case 1:
{
uint8_t v___x_2179_; 
v___x_2179_ = 1;
return v___x_2179_;
}
default: 
{
v_t_2173_ = v_r_2176_;
goto _start;
}
}
}
else
{
uint8_t v___x_2181_; 
v___x_2181_ = 0;
return v___x_2181_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Closure_process_spec__0___redArg___boxed(lean_object* v_k_2182_, lean_object* v_t_2183_){
_start:
{
uint8_t v_res_2184_; lean_object* v_r_2185_; 
v_res_2184_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Closure_process_spec__0___redArg(v_k_2182_, v_t_2183_);
lean_dec(v_t_2183_);
lean_dec(v_k_2182_);
v_r_2185_ = lean_box(v_res_2184_);
return v_r_2185_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Closure_process_spec__1(lean_object* v_newFVarId_2186_, lean_object* v_a_2187_, size_t v_sz_2188_, size_t v_i_2189_, lean_object* v_bs_2190_){
_start:
{
uint8_t v___x_2191_; 
v___x_2191_ = lean_usize_dec_lt(v_i_2189_, v_sz_2188_);
if (v___x_2191_ == 0)
{
lean_dec(v_newFVarId_2186_);
return v_bs_2190_;
}
else
{
lean_object* v_v_2192_; lean_object* v___x_2193_; lean_object* v_bs_x27_2194_; lean_object* v___x_2195_; size_t v___x_2196_; size_t v___x_2197_; lean_object* v___x_2198_; 
v_v_2192_ = lean_array_uget(v_bs_2190_, v_i_2189_);
v___x_2193_ = lean_unsigned_to_nat(0u);
v_bs_x27_2194_ = lean_array_uset(v_bs_2190_, v_i_2189_, v___x_2193_);
lean_inc(v_newFVarId_2186_);
v___x_2195_ = l_Lean_LocalDecl_replaceFVarId(v_newFVarId_2186_, v_a_2187_, v_v_2192_);
v___x_2196_ = ((size_t)1ULL);
v___x_2197_ = lean_usize_add(v_i_2189_, v___x_2196_);
v___x_2198_ = lean_array_uset(v_bs_x27_2194_, v_i_2189_, v___x_2195_);
v_i_2189_ = v___x_2197_;
v_bs_2190_ = v___x_2198_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Closure_process_spec__1___boxed(lean_object* v_newFVarId_2200_, lean_object* v_a_2201_, lean_object* v_sz_2202_, lean_object* v_i_2203_, lean_object* v_bs_2204_){
_start:
{
size_t v_sz_boxed_2205_; size_t v_i_boxed_2206_; lean_object* v_res_2207_; 
v_sz_boxed_2205_ = lean_unbox_usize(v_sz_2202_);
lean_dec(v_sz_2202_);
v_i_boxed_2206_ = lean_unbox_usize(v_i_2203_);
lean_dec(v_i_2203_);
v_res_2207_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Closure_process_spec__1(v_newFVarId_2200_, v_a_2201_, v_sz_boxed_2205_, v_i_boxed_2206_, v_bs_2204_);
lean_dec_ref(v_a_2201_);
return v_res_2207_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_process(lean_object* v_a_2208_, lean_object* v_a_2209_, lean_object* v_a_2210_, lean_object* v_a_2211_, lean_object* v_a_2212_, lean_object* v_a_2213_){
_start:
{
lean_object* v___x_2215_; 
v___x_2215_ = l_Lean_Meta_Closure_pickNextToProcess_x3f___redArg(v_a_2209_, v_a_2210_);
if (lean_obj_tag(v___x_2215_) == 0)
{
lean_object* v_a_2216_; lean_object* v___x_2218_; uint8_t v_isShared_2219_; uint8_t v_isSharedCheck_2343_; 
v_a_2216_ = lean_ctor_get(v___x_2215_, 0);
v_isSharedCheck_2343_ = !lean_is_exclusive(v___x_2215_);
if (v_isSharedCheck_2343_ == 0)
{
v___x_2218_ = v___x_2215_;
v_isShared_2219_ = v_isSharedCheck_2343_;
goto v_resetjp_2217_;
}
else
{
lean_inc(v_a_2216_);
lean_dec(v___x_2215_);
v___x_2218_ = lean_box(0);
v_isShared_2219_ = v_isSharedCheck_2343_;
goto v_resetjp_2217_;
}
v_resetjp_2217_:
{
if (lean_obj_tag(v_a_2216_) == 0)
{
lean_object* v___x_2220_; lean_object* v___x_2222_; 
v___x_2220_ = lean_box(0);
if (v_isShared_2219_ == 0)
{
lean_ctor_set(v___x_2218_, 0, v___x_2220_);
v___x_2222_ = v___x_2218_;
goto v_reusejp_2221_;
}
else
{
lean_object* v_reuseFailAlloc_2223_; 
v_reuseFailAlloc_2223_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2223_, 0, v___x_2220_);
v___x_2222_ = v_reuseFailAlloc_2223_;
goto v_reusejp_2221_;
}
v_reusejp_2221_:
{
return v___x_2222_;
}
}
else
{
lean_object* v_val_2224_; lean_object* v_fvarId_2225_; lean_object* v_newFVarId_2226_; lean_object* v___x_2227_; 
lean_del_object(v___x_2218_);
v_val_2224_ = lean_ctor_get(v_a_2216_, 0);
lean_inc(v_val_2224_);
lean_dec_ref_known(v_a_2216_, 1);
v_fvarId_2225_ = lean_ctor_get(v_val_2224_, 0);
lean_inc_n(v_fvarId_2225_, 2);
v_newFVarId_2226_ = lean_ctor_get(v_val_2224_, 1);
lean_inc(v_newFVarId_2226_);
lean_dec(v_val_2224_);
v___x_2227_ = l_Lean_FVarId_getDecl___redArg(v_fvarId_2225_, v_a_2210_, v_a_2212_, v_a_2213_);
if (lean_obj_tag(v___x_2227_) == 0)
{
lean_object* v_a_2228_; 
v_a_2228_ = lean_ctor_get(v___x_2227_, 0);
lean_inc(v_a_2228_);
lean_dec_ref_known(v___x_2227_, 1);
if (lean_obj_tag(v_a_2228_) == 0)
{
lean_object* v_userName_2229_; lean_object* v_type_2230_; uint8_t v_bi_2231_; lean_object* v___x_2232_; 
v_userName_2229_ = lean_ctor_get(v_a_2228_, 2);
lean_inc(v_userName_2229_);
v_type_2230_ = lean_ctor_get(v_a_2228_, 3);
lean_inc_ref(v_type_2230_);
v_bi_2231_ = lean_ctor_get_uint8(v_a_2228_, sizeof(void*)*4);
lean_dec_ref_known(v_a_2228_, 4);
v___x_2232_ = l_Lean_Meta_Closure_pushLocalDecl(v_newFVarId_2226_, v_userName_2229_, v_type_2230_, v_bi_2231_, v_a_2208_, v_a_2209_, v_a_2210_, v_a_2211_, v_a_2212_, v_a_2213_);
if (lean_obj_tag(v___x_2232_) == 0)
{
lean_object* v___x_2233_; lean_object* v___x_2234_; 
lean_dec_ref_known(v___x_2232_, 1);
v___x_2233_ = l_Lean_mkFVar(v_fvarId_2225_);
v___x_2234_ = l_Lean_Meta_Closure_pushFVarArg___redArg(v___x_2233_, v_a_2209_);
if (lean_obj_tag(v___x_2234_) == 0)
{
lean_dec_ref_known(v___x_2234_, 1);
goto _start;
}
else
{
return v___x_2234_;
}
}
else
{
lean_dec(v_fvarId_2225_);
return v___x_2232_;
}
}
else
{
lean_object* v_userName_2236_; lean_object* v_type_2237_; lean_object* v_value_2238_; uint8_t v_nondep_2239_; lean_object* v___x_2241_; uint8_t v_isShared_2242_; uint8_t v_isSharedCheck_2332_; 
v_userName_2236_ = lean_ctor_get(v_a_2228_, 2);
v_type_2237_ = lean_ctor_get(v_a_2228_, 3);
v_value_2238_ = lean_ctor_get(v_a_2228_, 4);
v_nondep_2239_ = lean_ctor_get_uint8(v_a_2228_, sizeof(void*)*5);
v_isSharedCheck_2332_ = !lean_is_exclusive(v_a_2228_);
if (v_isSharedCheck_2332_ == 0)
{
lean_object* v_unused_2333_; lean_object* v_unused_2334_; 
v_unused_2333_ = lean_ctor_get(v_a_2228_, 1);
lean_dec(v_unused_2333_);
v_unused_2334_ = lean_ctor_get(v_a_2228_, 0);
lean_dec(v_unused_2334_);
v___x_2241_ = v_a_2228_;
v_isShared_2242_ = v_isSharedCheck_2332_;
goto v_resetjp_2240_;
}
else
{
lean_inc(v_value_2238_);
lean_inc(v_type_2237_);
lean_inc(v_userName_2236_);
lean_dec(v_a_2228_);
v___x_2241_ = lean_box(0);
v_isShared_2242_ = v_isSharedCheck_2332_;
goto v_resetjp_2240_;
}
v_resetjp_2240_:
{
lean_object* v___x_2243_; 
v___x_2243_ = l_Lean_Meta_getZetaDeltaFVarIds___redArg(v_a_2211_);
if (lean_obj_tag(v___x_2243_) == 0)
{
lean_object* v_a_2244_; 
v_a_2244_ = lean_ctor_get(v___x_2243_, 0);
lean_inc(v_a_2244_);
lean_dec_ref_known(v___x_2243_, 1);
if (v_nondep_2239_ == 0)
{
uint8_t v___x_2251_; 
v___x_2251_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Closure_process_spec__0___redArg(v_fvarId_2225_, v_a_2244_);
lean_dec(v_a_2244_);
if (v___x_2251_ == 0)
{
lean_del_object(v___x_2241_);
lean_dec_ref(v_value_2238_);
goto v___jp_2245_;
}
else
{
lean_object* v___x_2252_; 
lean_dec(v_fvarId_2225_);
v___x_2252_ = l_Lean_Meta_Closure_collectExpr(v_type_2237_, v_a_2208_, v_a_2209_, v_a_2210_, v_a_2211_, v_a_2212_, v_a_2213_);
if (lean_obj_tag(v___x_2252_) == 0)
{
lean_object* v_a_2253_; lean_object* v___x_2254_; 
v_a_2253_ = lean_ctor_get(v___x_2252_, 0);
lean_inc(v_a_2253_);
lean_dec_ref_known(v___x_2252_, 1);
v___x_2254_ = l_Lean_Meta_Closure_collectExpr(v_value_2238_, v_a_2208_, v_a_2209_, v_a_2210_, v_a_2211_, v_a_2212_, v_a_2213_);
if (lean_obj_tag(v___x_2254_) == 0)
{
lean_object* v_a_2255_; lean_object* v___x_2256_; lean_object* v_visitedLevel_2257_; lean_object* v_visitedExpr_2258_; lean_object* v_levelParams_2259_; lean_object* v_nextLevelIdx_2260_; lean_object* v_levelArgs_2261_; lean_object* v_newLocalDecls_2262_; lean_object* v_newLocalDeclsForMVars_2263_; lean_object* v_newLetDecls_2264_; lean_object* v_nextExprIdx_2265_; lean_object* v_exprMVarArgs_2266_; lean_object* v_exprFVarArgs_2267_; lean_object* v_toProcess_2268_; lean_object* v___x_2270_; uint8_t v_isShared_2271_; uint8_t v_isSharedCheck_2307_; 
v_a_2255_ = lean_ctor_get(v___x_2254_, 0);
lean_inc(v_a_2255_);
lean_dec_ref_known(v___x_2254_, 1);
v___x_2256_ = lean_st_ref_take(v_a_2209_);
v_visitedLevel_2257_ = lean_ctor_get(v___x_2256_, 0);
v_visitedExpr_2258_ = lean_ctor_get(v___x_2256_, 1);
v_levelParams_2259_ = lean_ctor_get(v___x_2256_, 2);
v_nextLevelIdx_2260_ = lean_ctor_get(v___x_2256_, 3);
v_levelArgs_2261_ = lean_ctor_get(v___x_2256_, 4);
v_newLocalDecls_2262_ = lean_ctor_get(v___x_2256_, 5);
v_newLocalDeclsForMVars_2263_ = lean_ctor_get(v___x_2256_, 6);
v_newLetDecls_2264_ = lean_ctor_get(v___x_2256_, 7);
v_nextExprIdx_2265_ = lean_ctor_get(v___x_2256_, 8);
v_exprMVarArgs_2266_ = lean_ctor_get(v___x_2256_, 9);
v_exprFVarArgs_2267_ = lean_ctor_get(v___x_2256_, 10);
v_toProcess_2268_ = lean_ctor_get(v___x_2256_, 11);
v_isSharedCheck_2307_ = !lean_is_exclusive(v___x_2256_);
if (v_isSharedCheck_2307_ == 0)
{
v___x_2270_ = v___x_2256_;
v_isShared_2271_ = v_isSharedCheck_2307_;
goto v_resetjp_2269_;
}
else
{
lean_inc(v_toProcess_2268_);
lean_inc(v_exprFVarArgs_2267_);
lean_inc(v_exprMVarArgs_2266_);
lean_inc(v_nextExprIdx_2265_);
lean_inc(v_newLetDecls_2264_);
lean_inc(v_newLocalDeclsForMVars_2263_);
lean_inc(v_newLocalDecls_2262_);
lean_inc(v_levelArgs_2261_);
lean_inc(v_nextLevelIdx_2260_);
lean_inc(v_levelParams_2259_);
lean_inc(v_visitedExpr_2258_);
lean_inc(v_visitedLevel_2257_);
lean_dec(v___x_2256_);
v___x_2270_ = lean_box(0);
v_isShared_2271_ = v_isSharedCheck_2307_;
goto v_resetjp_2269_;
}
v_resetjp_2269_:
{
lean_object* v___x_2272_; uint8_t v___x_2273_; lean_object* v___x_2275_; 
v___x_2272_ = lean_unsigned_to_nat(0u);
v___x_2273_ = 0;
lean_inc(v_a_2255_);
lean_inc(v_newFVarId_2226_);
if (v_isShared_2242_ == 0)
{
lean_ctor_set(v___x_2241_, 4, v_a_2255_);
lean_ctor_set(v___x_2241_, 3, v_a_2253_);
lean_ctor_set(v___x_2241_, 1, v_newFVarId_2226_);
lean_ctor_set(v___x_2241_, 0, v___x_2272_);
v___x_2275_ = v___x_2241_;
goto v_reusejp_2274_;
}
else
{
lean_object* v_reuseFailAlloc_2306_; 
v_reuseFailAlloc_2306_ = lean_alloc_ctor(1, 5, 2);
lean_ctor_set(v_reuseFailAlloc_2306_, 0, v___x_2272_);
lean_ctor_set(v_reuseFailAlloc_2306_, 1, v_newFVarId_2226_);
lean_ctor_set(v_reuseFailAlloc_2306_, 2, v_userName_2236_);
lean_ctor_set(v_reuseFailAlloc_2306_, 3, v_a_2253_);
lean_ctor_set(v_reuseFailAlloc_2306_, 4, v_a_2255_);
lean_ctor_set_uint8(v_reuseFailAlloc_2306_, sizeof(void*)*5, v_nondep_2239_);
v___x_2275_ = v_reuseFailAlloc_2306_;
goto v_reusejp_2274_;
}
v_reusejp_2274_:
{
lean_object* v___x_2276_; lean_object* v___x_2278_; 
lean_ctor_set_uint8(v___x_2275_, sizeof(void*)*5 + 1, v___x_2273_);
v___x_2276_ = lean_array_push(v_newLetDecls_2264_, v___x_2275_);
if (v_isShared_2271_ == 0)
{
lean_ctor_set(v___x_2270_, 7, v___x_2276_);
v___x_2278_ = v___x_2270_;
goto v_reusejp_2277_;
}
else
{
lean_object* v_reuseFailAlloc_2305_; 
v_reuseFailAlloc_2305_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_2305_, 0, v_visitedLevel_2257_);
lean_ctor_set(v_reuseFailAlloc_2305_, 1, v_visitedExpr_2258_);
lean_ctor_set(v_reuseFailAlloc_2305_, 2, v_levelParams_2259_);
lean_ctor_set(v_reuseFailAlloc_2305_, 3, v_nextLevelIdx_2260_);
lean_ctor_set(v_reuseFailAlloc_2305_, 4, v_levelArgs_2261_);
lean_ctor_set(v_reuseFailAlloc_2305_, 5, v_newLocalDecls_2262_);
lean_ctor_set(v_reuseFailAlloc_2305_, 6, v_newLocalDeclsForMVars_2263_);
lean_ctor_set(v_reuseFailAlloc_2305_, 7, v___x_2276_);
lean_ctor_set(v_reuseFailAlloc_2305_, 8, v_nextExprIdx_2265_);
lean_ctor_set(v_reuseFailAlloc_2305_, 9, v_exprMVarArgs_2266_);
lean_ctor_set(v_reuseFailAlloc_2305_, 10, v_exprFVarArgs_2267_);
lean_ctor_set(v_reuseFailAlloc_2305_, 11, v_toProcess_2268_);
v___x_2278_ = v_reuseFailAlloc_2305_;
goto v_reusejp_2277_;
}
v_reusejp_2277_:
{
lean_object* v___x_2279_; lean_object* v___x_2280_; lean_object* v_visitedLevel_2281_; lean_object* v_visitedExpr_2282_; lean_object* v_levelParams_2283_; lean_object* v_nextLevelIdx_2284_; lean_object* v_levelArgs_2285_; lean_object* v_newLocalDecls_2286_; lean_object* v_newLocalDeclsForMVars_2287_; lean_object* v_newLetDecls_2288_; lean_object* v_nextExprIdx_2289_; lean_object* v_exprMVarArgs_2290_; lean_object* v_exprFVarArgs_2291_; lean_object* v_toProcess_2292_; lean_object* v___x_2294_; uint8_t v_isShared_2295_; uint8_t v_isSharedCheck_2304_; 
v___x_2279_ = lean_st_ref_put(v_a_2209_, v___x_2278_);
v___x_2280_ = lean_st_ref_take(v_a_2209_);
v_visitedLevel_2281_ = lean_ctor_get(v___x_2280_, 0);
v_visitedExpr_2282_ = lean_ctor_get(v___x_2280_, 1);
v_levelParams_2283_ = lean_ctor_get(v___x_2280_, 2);
v_nextLevelIdx_2284_ = lean_ctor_get(v___x_2280_, 3);
v_levelArgs_2285_ = lean_ctor_get(v___x_2280_, 4);
v_newLocalDecls_2286_ = lean_ctor_get(v___x_2280_, 5);
v_newLocalDeclsForMVars_2287_ = lean_ctor_get(v___x_2280_, 6);
v_newLetDecls_2288_ = lean_ctor_get(v___x_2280_, 7);
v_nextExprIdx_2289_ = lean_ctor_get(v___x_2280_, 8);
v_exprMVarArgs_2290_ = lean_ctor_get(v___x_2280_, 9);
v_exprFVarArgs_2291_ = lean_ctor_get(v___x_2280_, 10);
v_toProcess_2292_ = lean_ctor_get(v___x_2280_, 11);
v_isSharedCheck_2304_ = !lean_is_exclusive(v___x_2280_);
if (v_isSharedCheck_2304_ == 0)
{
v___x_2294_ = v___x_2280_;
v_isShared_2295_ = v_isSharedCheck_2304_;
goto v_resetjp_2293_;
}
else
{
lean_inc(v_toProcess_2292_);
lean_inc(v_exprFVarArgs_2291_);
lean_inc(v_exprMVarArgs_2290_);
lean_inc(v_nextExprIdx_2289_);
lean_inc(v_newLetDecls_2288_);
lean_inc(v_newLocalDeclsForMVars_2287_);
lean_inc(v_newLocalDecls_2286_);
lean_inc(v_levelArgs_2285_);
lean_inc(v_nextLevelIdx_2284_);
lean_inc(v_levelParams_2283_);
lean_inc(v_visitedExpr_2282_);
lean_inc(v_visitedLevel_2281_);
lean_dec(v___x_2280_);
v___x_2294_ = lean_box(0);
v_isShared_2295_ = v_isSharedCheck_2304_;
goto v_resetjp_2293_;
}
v_resetjp_2293_:
{
size_t v_sz_2296_; size_t v___x_2297_; lean_object* v___x_2298_; lean_object* v___x_2300_; 
v_sz_2296_ = lean_array_size(v_newLocalDecls_2286_);
v___x_2297_ = ((size_t)0ULL);
v___x_2298_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Closure_process_spec__1(v_newFVarId_2226_, v_a_2255_, v_sz_2296_, v___x_2297_, v_newLocalDecls_2286_);
lean_dec(v_a_2255_);
if (v_isShared_2295_ == 0)
{
lean_ctor_set(v___x_2294_, 5, v___x_2298_);
v___x_2300_ = v___x_2294_;
goto v_reusejp_2299_;
}
else
{
lean_object* v_reuseFailAlloc_2303_; 
v_reuseFailAlloc_2303_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_2303_, 0, v_visitedLevel_2281_);
lean_ctor_set(v_reuseFailAlloc_2303_, 1, v_visitedExpr_2282_);
lean_ctor_set(v_reuseFailAlloc_2303_, 2, v_levelParams_2283_);
lean_ctor_set(v_reuseFailAlloc_2303_, 3, v_nextLevelIdx_2284_);
lean_ctor_set(v_reuseFailAlloc_2303_, 4, v_levelArgs_2285_);
lean_ctor_set(v_reuseFailAlloc_2303_, 5, v___x_2298_);
lean_ctor_set(v_reuseFailAlloc_2303_, 6, v_newLocalDeclsForMVars_2287_);
lean_ctor_set(v_reuseFailAlloc_2303_, 7, v_newLetDecls_2288_);
lean_ctor_set(v_reuseFailAlloc_2303_, 8, v_nextExprIdx_2289_);
lean_ctor_set(v_reuseFailAlloc_2303_, 9, v_exprMVarArgs_2290_);
lean_ctor_set(v_reuseFailAlloc_2303_, 10, v_exprFVarArgs_2291_);
lean_ctor_set(v_reuseFailAlloc_2303_, 11, v_toProcess_2292_);
v___x_2300_ = v_reuseFailAlloc_2303_;
goto v_reusejp_2299_;
}
v_reusejp_2299_:
{
lean_object* v___x_2301_; 
v___x_2301_ = lean_st_ref_put(v_a_2209_, v___x_2300_);
goto _start;
}
}
}
}
}
}
else
{
lean_object* v_a_2308_; lean_object* v___x_2310_; uint8_t v_isShared_2311_; uint8_t v_isSharedCheck_2315_; 
lean_dec(v_a_2253_);
lean_del_object(v___x_2241_);
lean_dec(v_userName_2236_);
lean_dec(v_newFVarId_2226_);
v_a_2308_ = lean_ctor_get(v___x_2254_, 0);
v_isSharedCheck_2315_ = !lean_is_exclusive(v___x_2254_);
if (v_isSharedCheck_2315_ == 0)
{
v___x_2310_ = v___x_2254_;
v_isShared_2311_ = v_isSharedCheck_2315_;
goto v_resetjp_2309_;
}
else
{
lean_inc(v_a_2308_);
lean_dec(v___x_2254_);
v___x_2310_ = lean_box(0);
v_isShared_2311_ = v_isSharedCheck_2315_;
goto v_resetjp_2309_;
}
v_resetjp_2309_:
{
lean_object* v___x_2313_; 
if (v_isShared_2311_ == 0)
{
v___x_2313_ = v___x_2310_;
goto v_reusejp_2312_;
}
else
{
lean_object* v_reuseFailAlloc_2314_; 
v_reuseFailAlloc_2314_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2314_, 0, v_a_2308_);
v___x_2313_ = v_reuseFailAlloc_2314_;
goto v_reusejp_2312_;
}
v_reusejp_2312_:
{
return v___x_2313_;
}
}
}
}
else
{
lean_object* v_a_2316_; lean_object* v___x_2318_; uint8_t v_isShared_2319_; uint8_t v_isSharedCheck_2323_; 
lean_del_object(v___x_2241_);
lean_dec_ref(v_value_2238_);
lean_dec(v_userName_2236_);
lean_dec(v_newFVarId_2226_);
v_a_2316_ = lean_ctor_get(v___x_2252_, 0);
v_isSharedCheck_2323_ = !lean_is_exclusive(v___x_2252_);
if (v_isSharedCheck_2323_ == 0)
{
v___x_2318_ = v___x_2252_;
v_isShared_2319_ = v_isSharedCheck_2323_;
goto v_resetjp_2317_;
}
else
{
lean_inc(v_a_2316_);
lean_dec(v___x_2252_);
v___x_2318_ = lean_box(0);
v_isShared_2319_ = v_isSharedCheck_2323_;
goto v_resetjp_2317_;
}
v_resetjp_2317_:
{
lean_object* v___x_2321_; 
if (v_isShared_2319_ == 0)
{
v___x_2321_ = v___x_2318_;
goto v_reusejp_2320_;
}
else
{
lean_object* v_reuseFailAlloc_2322_; 
v_reuseFailAlloc_2322_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2322_, 0, v_a_2316_);
v___x_2321_ = v_reuseFailAlloc_2322_;
goto v_reusejp_2320_;
}
v_reusejp_2320_:
{
return v___x_2321_;
}
}
}
}
}
else
{
lean_dec(v_a_2244_);
lean_del_object(v___x_2241_);
lean_dec_ref(v_value_2238_);
goto v___jp_2245_;
}
v___jp_2245_:
{
uint8_t v___x_2246_; lean_object* v___x_2247_; 
v___x_2246_ = 0;
v___x_2247_ = l_Lean_Meta_Closure_pushLocalDecl(v_newFVarId_2226_, v_userName_2236_, v_type_2237_, v___x_2246_, v_a_2208_, v_a_2209_, v_a_2210_, v_a_2211_, v_a_2212_, v_a_2213_);
if (lean_obj_tag(v___x_2247_) == 0)
{
lean_object* v___x_2248_; lean_object* v___x_2249_; 
lean_dec_ref_known(v___x_2247_, 1);
v___x_2248_ = l_Lean_mkFVar(v_fvarId_2225_);
v___x_2249_ = l_Lean_Meta_Closure_pushFVarArg___redArg(v___x_2248_, v_a_2209_);
if (lean_obj_tag(v___x_2249_) == 0)
{
lean_dec_ref_known(v___x_2249_, 1);
goto _start;
}
else
{
return v___x_2249_;
}
}
else
{
lean_dec(v_fvarId_2225_);
return v___x_2247_;
}
}
}
else
{
lean_object* v_a_2324_; lean_object* v___x_2326_; uint8_t v_isShared_2327_; uint8_t v_isSharedCheck_2331_; 
lean_del_object(v___x_2241_);
lean_dec_ref(v_value_2238_);
lean_dec_ref(v_type_2237_);
lean_dec(v_userName_2236_);
lean_dec(v_newFVarId_2226_);
lean_dec(v_fvarId_2225_);
v_a_2324_ = lean_ctor_get(v___x_2243_, 0);
v_isSharedCheck_2331_ = !lean_is_exclusive(v___x_2243_);
if (v_isSharedCheck_2331_ == 0)
{
v___x_2326_ = v___x_2243_;
v_isShared_2327_ = v_isSharedCheck_2331_;
goto v_resetjp_2325_;
}
else
{
lean_inc(v_a_2324_);
lean_dec(v___x_2243_);
v___x_2326_ = lean_box(0);
v_isShared_2327_ = v_isSharedCheck_2331_;
goto v_resetjp_2325_;
}
v_resetjp_2325_:
{
lean_object* v___x_2329_; 
if (v_isShared_2327_ == 0)
{
v___x_2329_ = v___x_2326_;
goto v_reusejp_2328_;
}
else
{
lean_object* v_reuseFailAlloc_2330_; 
v_reuseFailAlloc_2330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2330_, 0, v_a_2324_);
v___x_2329_ = v_reuseFailAlloc_2330_;
goto v_reusejp_2328_;
}
v_reusejp_2328_:
{
return v___x_2329_;
}
}
}
}
}
}
else
{
lean_object* v_a_2335_; lean_object* v___x_2337_; uint8_t v_isShared_2338_; uint8_t v_isSharedCheck_2342_; 
lean_dec(v_newFVarId_2226_);
lean_dec(v_fvarId_2225_);
v_a_2335_ = lean_ctor_get(v___x_2227_, 0);
v_isSharedCheck_2342_ = !lean_is_exclusive(v___x_2227_);
if (v_isSharedCheck_2342_ == 0)
{
v___x_2337_ = v___x_2227_;
v_isShared_2338_ = v_isSharedCheck_2342_;
goto v_resetjp_2336_;
}
else
{
lean_inc(v_a_2335_);
lean_dec(v___x_2227_);
v___x_2337_ = lean_box(0);
v_isShared_2338_ = v_isSharedCheck_2342_;
goto v_resetjp_2336_;
}
v_resetjp_2336_:
{
lean_object* v___x_2340_; 
if (v_isShared_2338_ == 0)
{
v___x_2340_ = v___x_2337_;
goto v_reusejp_2339_;
}
else
{
lean_object* v_reuseFailAlloc_2341_; 
v_reuseFailAlloc_2341_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2341_, 0, v_a_2335_);
v___x_2340_ = v_reuseFailAlloc_2341_;
goto v_reusejp_2339_;
}
v_reusejp_2339_:
{
return v___x_2340_;
}
}
}
}
}
}
else
{
lean_object* v_a_2344_; lean_object* v___x_2346_; uint8_t v_isShared_2347_; uint8_t v_isSharedCheck_2351_; 
v_a_2344_ = lean_ctor_get(v___x_2215_, 0);
v_isSharedCheck_2351_ = !lean_is_exclusive(v___x_2215_);
if (v_isSharedCheck_2351_ == 0)
{
v___x_2346_ = v___x_2215_;
v_isShared_2347_ = v_isSharedCheck_2351_;
goto v_resetjp_2345_;
}
else
{
lean_inc(v_a_2344_);
lean_dec(v___x_2215_);
v___x_2346_ = lean_box(0);
v_isShared_2347_ = v_isSharedCheck_2351_;
goto v_resetjp_2345_;
}
v_resetjp_2345_:
{
lean_object* v___x_2349_; 
if (v_isShared_2347_ == 0)
{
v___x_2349_ = v___x_2346_;
goto v_reusejp_2348_;
}
else
{
lean_object* v_reuseFailAlloc_2350_; 
v_reuseFailAlloc_2350_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2350_, 0, v_a_2344_);
v___x_2349_ = v_reuseFailAlloc_2350_;
goto v_reusejp_2348_;
}
v_reusejp_2348_:
{
return v___x_2349_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_process___boxed(lean_object* v_a_2352_, lean_object* v_a_2353_, lean_object* v_a_2354_, lean_object* v_a_2355_, lean_object* v_a_2356_, lean_object* v_a_2357_, lean_object* v_a_2358_){
_start:
{
lean_object* v_res_2359_; 
v_res_2359_ = l_Lean_Meta_Closure_process(v_a_2352_, v_a_2353_, v_a_2354_, v_a_2355_, v_a_2356_, v_a_2357_);
lean_dec(v_a_2357_);
lean_dec_ref(v_a_2356_);
lean_dec(v_a_2355_);
lean_dec_ref(v_a_2354_);
lean_dec(v_a_2353_);
lean_dec_ref(v_a_2352_);
return v_res_2359_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Closure_process_spec__0(lean_object* v_00_u03b2_2360_, lean_object* v_k_2361_, lean_object* v_t_2362_){
_start:
{
uint8_t v___x_2363_; 
v___x_2363_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Closure_process_spec__0___redArg(v_k_2361_, v_t_2362_);
return v___x_2363_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Closure_process_spec__0___boxed(lean_object* v_00_u03b2_2364_, lean_object* v_k_2365_, lean_object* v_t_2366_){
_start:
{
uint8_t v_res_2367_; lean_object* v_r_2368_; 
v_res_2367_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Closure_process_spec__0(v_00_u03b2_2364_, v_k_2365_, v_t_2366_);
lean_dec(v_t_2366_);
lean_dec(v_k_2365_);
v_r_2368_ = lean_box(v_res_2367_);
return v_r_2368_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkBinding___lam__0(lean_object* v_decls_2369_, lean_object* v_xs_2370_, uint8_t v_isLambda_2371_, lean_object* v_i_2372_, lean_object* v_x_2373_, lean_object* v_b_2374_){
_start:
{
lean_object* v_decl_2375_; 
v_decl_2375_ = lean_array_fget_borrowed(v_decls_2369_, v_i_2372_);
if (lean_obj_tag(v_decl_2375_) == 0)
{
lean_object* v_userName_2376_; lean_object* v_type_2377_; uint8_t v_bi_2378_; lean_object* v_ty_2379_; 
v_userName_2376_ = lean_ctor_get(v_decl_2375_, 2);
v_type_2377_ = lean_ctor_get(v_decl_2375_, 3);
v_bi_2378_ = lean_ctor_get_uint8(v_decl_2375_, sizeof(void*)*4);
v_ty_2379_ = lean_expr_abstract_range(v_type_2377_, v_i_2372_, v_xs_2370_);
if (v_isLambda_2371_ == 0)
{
lean_object* v___x_2380_; 
lean_inc(v_userName_2376_);
v___x_2380_ = l_Lean_mkForall(v_userName_2376_, v_bi_2378_, v_ty_2379_, v_b_2374_);
return v___x_2380_;
}
else
{
lean_object* v___x_2381_; 
lean_inc(v_userName_2376_);
v___x_2381_ = l_Lean_mkLambda(v_userName_2376_, v_bi_2378_, v_ty_2379_, v_b_2374_);
return v___x_2381_;
}
}
else
{
lean_object* v_userName_2382_; lean_object* v_type_2383_; lean_object* v_value_2384_; uint8_t v_nondep_2385_; lean_object* v___x_2386_; uint8_t v___x_2387_; 
v_userName_2382_ = lean_ctor_get(v_decl_2375_, 2);
v_type_2383_ = lean_ctor_get(v_decl_2375_, 3);
v_value_2384_ = lean_ctor_get(v_decl_2375_, 4);
v_nondep_2385_ = lean_ctor_get_uint8(v_decl_2375_, sizeof(void*)*5);
v___x_2386_ = lean_unsigned_to_nat(0u);
v___x_2387_ = lean_expr_has_loose_bvar(v_b_2374_, v___x_2386_);
if (v___x_2387_ == 0)
{
lean_object* v___x_2388_; lean_object* v___x_2389_; 
v___x_2388_ = lean_unsigned_to_nat(1u);
v___x_2389_ = lean_expr_lower_loose_bvars(v_b_2374_, v___x_2388_, v___x_2388_);
lean_dec_ref(v_b_2374_);
return v___x_2389_;
}
else
{
lean_object* v_ty_2390_; lean_object* v_val_2391_; lean_object* v___x_2392_; 
v_ty_2390_ = lean_expr_abstract_range(v_type_2383_, v_i_2372_, v_xs_2370_);
v_val_2391_ = lean_expr_abstract_range(v_value_2384_, v_i_2372_, v_xs_2370_);
lean_inc(v_userName_2382_);
v___x_2392_ = l_Lean_Expr_letE___override(v_userName_2382_, v_ty_2390_, v_val_2391_, v_b_2374_, v_nondep_2385_);
return v___x_2392_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkBinding___lam__0___boxed(lean_object* v_decls_2393_, lean_object* v_xs_2394_, lean_object* v_isLambda_2395_, lean_object* v_i_2396_, lean_object* v_x_2397_, lean_object* v_b_2398_){
_start:
{
uint8_t v_isLambda_boxed_2399_; lean_object* v_res_2400_; 
v_isLambda_boxed_2399_ = lean_unbox(v_isLambda_2395_);
v_res_2400_ = l_Lean_Meta_Closure_mkBinding___lam__0(v_decls_2393_, v_xs_2394_, v_isLambda_boxed_2399_, v_i_2396_, v_x_2397_, v_b_2398_);
lean_dec(v_i_2396_);
lean_dec_ref(v_xs_2394_);
lean_dec_ref(v_decls_2393_);
return v_res_2400_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkBinding(uint8_t v_isLambda_2421_, lean_object* v_decls_2422_, lean_object* v_b_2423_){
_start:
{
lean_object* v___f_2424_; lean_object* v___x_2425_; size_t v_sz_2426_; size_t v___x_2427_; lean_object* v_xs_2428_; lean_object* v___x_2429_; lean_object* v___f_2430_; lean_object* v_b_2431_; lean_object* v___x_2432_; lean_object* v___x_2433_; 
v___f_2424_ = ((lean_object*)(l_Lean_Meta_Closure_mkBinding___closed__0));
v___x_2425_ = ((lean_object*)(l_Lean_Meta_Closure_mkBinding___closed__10));
v_sz_2426_ = lean_array_size(v_decls_2422_);
v___x_2427_ = ((size_t)0ULL);
lean_inc_ref_n(v_decls_2422_, 2);
v_xs_2428_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2425_, v___f_2424_, v_sz_2426_, v___x_2427_, v_decls_2422_);
v___x_2429_ = lean_box(v_isLambda_2421_);
lean_inc(v_xs_2428_);
v___f_2430_ = lean_alloc_closure((void*)(l_Lean_Meta_Closure_mkBinding___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2430_, 0, v_decls_2422_);
lean_closure_set(v___f_2430_, 1, v_xs_2428_);
lean_closure_set(v___f_2430_, 2, v___x_2429_);
v_b_2431_ = lean_expr_abstract(v_b_2423_, v_xs_2428_);
lean_dec(v_xs_2428_);
v___x_2432_ = lean_array_get_size(v_decls_2422_);
lean_dec_ref(v_decls_2422_);
v___x_2433_ = l_Nat_foldRev___redArg(v___x_2432_, v___f_2430_, v_b_2431_);
return v___x_2433_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkBinding___boxed(lean_object* v_isLambda_2434_, lean_object* v_decls_2435_, lean_object* v_b_2436_){
_start:
{
uint8_t v_isLambda_boxed_2437_; lean_object* v_res_2438_; 
v_isLambda_boxed_2437_ = lean_unbox(v_isLambda_2434_);
v_res_2438_ = l_Lean_Meta_Closure_mkBinding(v_isLambda_boxed_2437_, v_decls_2435_, v_b_2436_);
lean_dec_ref(v_b_2436_);
return v_res_2438_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Closure_mkLambda_spec__0(size_t v_sz_2439_, size_t v_i_2440_, lean_object* v_bs_2441_){
_start:
{
uint8_t v___x_2442_; 
v___x_2442_ = lean_usize_dec_lt(v_i_2440_, v_sz_2439_);
if (v___x_2442_ == 0)
{
return v_bs_2441_;
}
else
{
lean_object* v_v_2443_; lean_object* v___x_2444_; lean_object* v_bs_x27_2445_; lean_object* v___x_2446_; size_t v___x_2447_; size_t v___x_2448_; lean_object* v___x_2449_; 
v_v_2443_ = lean_array_uget(v_bs_2441_, v_i_2440_);
v___x_2444_ = lean_unsigned_to_nat(0u);
v_bs_x27_2445_ = lean_array_uset(v_bs_2441_, v_i_2440_, v___x_2444_);
v___x_2446_ = l_Lean_LocalDecl_toExpr(v_v_2443_);
v___x_2447_ = ((size_t)1ULL);
v___x_2448_ = lean_usize_add(v_i_2440_, v___x_2447_);
v___x_2449_ = lean_array_uset(v_bs_x27_2445_, v_i_2440_, v___x_2446_);
v_i_2440_ = v___x_2448_;
v_bs_2441_ = v___x_2449_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Closure_mkLambda_spec__0___boxed(lean_object* v_sz_2451_, lean_object* v_i_2452_, lean_object* v_bs_2453_){
_start:
{
size_t v_sz_boxed_2454_; size_t v_i_boxed_2455_; lean_object* v_res_2456_; 
v_sz_boxed_2454_ = lean_unbox_usize(v_sz_2451_);
lean_dec(v_sz_2451_);
v_i_boxed_2455_ = lean_unbox_usize(v_i_2452_);
lean_dec(v_i_2452_);
v_res_2456_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Closure_mkLambda_spec__0(v_sz_boxed_2454_, v_i_boxed_2455_, v_bs_2453_);
return v_res_2456_;
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_Meta_Closure_mkLambda_spec__1_spec__1(lean_object* v_decls_2457_, lean_object* v_xs_2458_, lean_object* v_x_2459_, lean_object* v_x_2460_){
_start:
{
lean_object* v_zero_2461_; uint8_t v_isZero_2462_; 
v_zero_2461_ = lean_unsigned_to_nat(0u);
v_isZero_2462_ = lean_nat_dec_eq(v_x_2459_, v_zero_2461_);
if (v_isZero_2462_ == 1)
{
lean_dec(v_x_2459_);
return v_x_2460_;
}
else
{
lean_object* v_one_2463_; lean_object* v_n_2464_; lean_object* v_decl_2465_; 
v_one_2463_ = lean_unsigned_to_nat(1u);
v_n_2464_ = lean_nat_sub(v_x_2459_, v_one_2463_);
lean_dec(v_x_2459_);
v_decl_2465_ = lean_array_fget_borrowed(v_decls_2457_, v_n_2464_);
if (lean_obj_tag(v_decl_2465_) == 0)
{
lean_object* v_userName_2466_; lean_object* v_type_2467_; uint8_t v_bi_2468_; lean_object* v_ty_2469_; lean_object* v___x_2470_; 
v_userName_2466_ = lean_ctor_get(v_decl_2465_, 2);
v_type_2467_ = lean_ctor_get(v_decl_2465_, 3);
v_bi_2468_ = lean_ctor_get_uint8(v_decl_2465_, sizeof(void*)*4);
v_ty_2469_ = lean_expr_abstract_range(v_type_2467_, v_n_2464_, v_xs_2458_);
lean_inc(v_userName_2466_);
v___x_2470_ = l_Lean_mkLambda(v_userName_2466_, v_bi_2468_, v_ty_2469_, v_x_2460_);
v_x_2459_ = v_n_2464_;
v_x_2460_ = v___x_2470_;
goto _start;
}
else
{
lean_object* v_userName_2472_; lean_object* v_type_2473_; lean_object* v_value_2474_; uint8_t v_nondep_2475_; uint8_t v___x_2476_; 
v_userName_2472_ = lean_ctor_get(v_decl_2465_, 2);
v_type_2473_ = lean_ctor_get(v_decl_2465_, 3);
v_value_2474_ = lean_ctor_get(v_decl_2465_, 4);
v_nondep_2475_ = lean_ctor_get_uint8(v_decl_2465_, sizeof(void*)*5);
v___x_2476_ = lean_expr_has_loose_bvar(v_x_2460_, v_zero_2461_);
if (v___x_2476_ == 0)
{
lean_object* v___x_2477_; 
v___x_2477_ = lean_expr_lower_loose_bvars(v_x_2460_, v_one_2463_, v_one_2463_);
lean_dec_ref(v_x_2460_);
v_x_2459_ = v_n_2464_;
v_x_2460_ = v___x_2477_;
goto _start;
}
else
{
lean_object* v_ty_2479_; lean_object* v_val_2480_; lean_object* v___x_2481_; 
v_ty_2479_ = lean_expr_abstract_range(v_type_2473_, v_n_2464_, v_xs_2458_);
v_val_2480_ = lean_expr_abstract_range(v_value_2474_, v_n_2464_, v_xs_2458_);
lean_inc(v_userName_2472_);
v___x_2481_ = l_Lean_Expr_letE___override(v_userName_2472_, v_ty_2479_, v_val_2480_, v_x_2460_, v_nondep_2475_);
v_x_2459_ = v_n_2464_;
v_x_2460_ = v___x_2481_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_Meta_Closure_mkLambda_spec__1_spec__1___boxed(lean_object* v_decls_2483_, lean_object* v_xs_2484_, lean_object* v_x_2485_, lean_object* v_x_2486_){
_start:
{
lean_object* v_res_2487_; 
v_res_2487_ = l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_Meta_Closure_mkLambda_spec__1_spec__1(v_decls_2483_, v_xs_2484_, v_x_2485_, v_x_2486_);
lean_dec_ref(v_xs_2484_);
lean_dec_ref(v_decls_2483_);
return v_res_2487_;
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Lean_Meta_Closure_mkLambda_spec__1(lean_object* v_decls_2488_, lean_object* v_xs_2489_, lean_object* v_x_2490_, lean_object* v_x_2491_){
_start:
{
lean_object* v_zero_2492_; uint8_t v_isZero_2493_; 
v_zero_2492_ = lean_unsigned_to_nat(0u);
v_isZero_2493_ = lean_nat_dec_eq(v_x_2490_, v_zero_2492_);
if (v_isZero_2493_ == 1)
{
return v_x_2491_;
}
else
{
lean_object* v_one_2494_; lean_object* v_n_2495_; lean_object* v_decl_2496_; 
v_one_2494_ = lean_unsigned_to_nat(1u);
v_n_2495_ = lean_nat_sub(v_x_2490_, v_one_2494_);
v_decl_2496_ = lean_array_fget_borrowed(v_decls_2488_, v_n_2495_);
if (lean_obj_tag(v_decl_2496_) == 0)
{
lean_object* v_userName_2497_; lean_object* v_type_2498_; uint8_t v_bi_2499_; lean_object* v_ty_2500_; lean_object* v___x_2501_; lean_object* v___x_2502_; 
v_userName_2497_ = lean_ctor_get(v_decl_2496_, 2);
v_type_2498_ = lean_ctor_get(v_decl_2496_, 3);
v_bi_2499_ = lean_ctor_get_uint8(v_decl_2496_, sizeof(void*)*4);
v_ty_2500_ = lean_expr_abstract_range(v_type_2498_, v_n_2495_, v_xs_2489_);
lean_inc(v_userName_2497_);
v___x_2501_ = l_Lean_mkLambda(v_userName_2497_, v_bi_2499_, v_ty_2500_, v_x_2491_);
v___x_2502_ = l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_Meta_Closure_mkLambda_spec__1_spec__1(v_decls_2488_, v_xs_2489_, v_n_2495_, v___x_2501_);
return v___x_2502_;
}
else
{
lean_object* v_userName_2503_; lean_object* v_type_2504_; lean_object* v_value_2505_; uint8_t v_nondep_2506_; uint8_t v___x_2507_; 
v_userName_2503_ = lean_ctor_get(v_decl_2496_, 2);
v_type_2504_ = lean_ctor_get(v_decl_2496_, 3);
v_value_2505_ = lean_ctor_get(v_decl_2496_, 4);
v_nondep_2506_ = lean_ctor_get_uint8(v_decl_2496_, sizeof(void*)*5);
v___x_2507_ = lean_expr_has_loose_bvar(v_x_2491_, v_zero_2492_);
if (v___x_2507_ == 0)
{
lean_object* v___x_2508_; lean_object* v___x_2509_; 
v___x_2508_ = lean_expr_lower_loose_bvars(v_x_2491_, v_one_2494_, v_one_2494_);
lean_dec_ref(v_x_2491_);
v___x_2509_ = l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_Meta_Closure_mkLambda_spec__1_spec__1(v_decls_2488_, v_xs_2489_, v_n_2495_, v___x_2508_);
return v___x_2509_;
}
else
{
lean_object* v_ty_2510_; lean_object* v_val_2511_; lean_object* v___x_2512_; lean_object* v___x_2513_; 
v_ty_2510_ = lean_expr_abstract_range(v_type_2504_, v_n_2495_, v_xs_2489_);
v_val_2511_ = lean_expr_abstract_range(v_value_2505_, v_n_2495_, v_xs_2489_);
lean_inc(v_userName_2503_);
v___x_2512_ = l_Lean_Expr_letE___override(v_userName_2503_, v_ty_2510_, v_val_2511_, v_x_2491_, v_nondep_2506_);
v___x_2513_ = l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_Meta_Closure_mkLambda_spec__1_spec__1(v_decls_2488_, v_xs_2489_, v_n_2495_, v___x_2512_);
return v___x_2513_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Lean_Meta_Closure_mkLambda_spec__1___boxed(lean_object* v_decls_2514_, lean_object* v_xs_2515_, lean_object* v_x_2516_, lean_object* v_x_2517_){
_start:
{
lean_object* v_res_2518_; 
v_res_2518_ = l_Nat_foldRev___at___00Lean_Meta_Closure_mkLambda_spec__1(v_decls_2514_, v_xs_2515_, v_x_2516_, v_x_2517_);
lean_dec(v_x_2516_);
lean_dec_ref(v_xs_2515_);
lean_dec_ref(v_decls_2514_);
return v_res_2518_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkLambda(lean_object* v_decls_2519_, lean_object* v_b_2520_){
_start:
{
size_t v_sz_2521_; size_t v___x_2522_; lean_object* v_xs_2523_; lean_object* v_b_2524_; lean_object* v___x_2525_; lean_object* v___x_2526_; 
v_sz_2521_ = lean_array_size(v_decls_2519_);
v___x_2522_ = ((size_t)0ULL);
lean_inc_ref(v_decls_2519_);
v_xs_2523_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Closure_mkLambda_spec__0(v_sz_2521_, v___x_2522_, v_decls_2519_);
v_b_2524_ = lean_expr_abstract(v_b_2520_, v_xs_2523_);
v___x_2525_ = lean_array_get_size(v_decls_2519_);
v___x_2526_ = l_Nat_foldRev___at___00Lean_Meta_Closure_mkLambda_spec__1(v_decls_2519_, v_xs_2523_, v___x_2525_, v_b_2524_);
lean_dec_ref(v_xs_2523_);
lean_dec_ref(v_decls_2519_);
return v___x_2526_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkLambda___boxed(lean_object* v_decls_2527_, lean_object* v_b_2528_){
_start:
{
lean_object* v_res_2529_; 
v_res_2529_ = l_Lean_Meta_Closure_mkLambda(v_decls_2527_, v_b_2528_);
lean_dec_ref(v_b_2528_);
return v_res_2529_;
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_Meta_Closure_mkForall_spec__0_spec__0(lean_object* v_decls_2530_, lean_object* v_xs_2531_, lean_object* v_x_2532_, lean_object* v_x_2533_){
_start:
{
lean_object* v_zero_2534_; uint8_t v_isZero_2535_; 
v_zero_2534_ = lean_unsigned_to_nat(0u);
v_isZero_2535_ = lean_nat_dec_eq(v_x_2532_, v_zero_2534_);
if (v_isZero_2535_ == 1)
{
lean_dec(v_x_2532_);
return v_x_2533_;
}
else
{
lean_object* v_one_2536_; lean_object* v_n_2537_; lean_object* v_decl_2538_; 
v_one_2536_ = lean_unsigned_to_nat(1u);
v_n_2537_ = lean_nat_sub(v_x_2532_, v_one_2536_);
lean_dec(v_x_2532_);
v_decl_2538_ = lean_array_fget_borrowed(v_decls_2530_, v_n_2537_);
if (lean_obj_tag(v_decl_2538_) == 0)
{
lean_object* v_userName_2539_; lean_object* v_type_2540_; uint8_t v_bi_2541_; lean_object* v_ty_2542_; lean_object* v___x_2543_; 
v_userName_2539_ = lean_ctor_get(v_decl_2538_, 2);
v_type_2540_ = lean_ctor_get(v_decl_2538_, 3);
v_bi_2541_ = lean_ctor_get_uint8(v_decl_2538_, sizeof(void*)*4);
v_ty_2542_ = lean_expr_abstract_range(v_type_2540_, v_n_2537_, v_xs_2531_);
lean_inc(v_userName_2539_);
v___x_2543_ = l_Lean_mkForall(v_userName_2539_, v_bi_2541_, v_ty_2542_, v_x_2533_);
v_x_2532_ = v_n_2537_;
v_x_2533_ = v___x_2543_;
goto _start;
}
else
{
lean_object* v_userName_2545_; lean_object* v_type_2546_; lean_object* v_value_2547_; uint8_t v_nondep_2548_; uint8_t v___x_2549_; 
v_userName_2545_ = lean_ctor_get(v_decl_2538_, 2);
v_type_2546_ = lean_ctor_get(v_decl_2538_, 3);
v_value_2547_ = lean_ctor_get(v_decl_2538_, 4);
v_nondep_2548_ = lean_ctor_get_uint8(v_decl_2538_, sizeof(void*)*5);
v___x_2549_ = lean_expr_has_loose_bvar(v_x_2533_, v_zero_2534_);
if (v___x_2549_ == 0)
{
lean_object* v___x_2550_; 
v___x_2550_ = lean_expr_lower_loose_bvars(v_x_2533_, v_one_2536_, v_one_2536_);
lean_dec_ref(v_x_2533_);
v_x_2532_ = v_n_2537_;
v_x_2533_ = v___x_2550_;
goto _start;
}
else
{
lean_object* v_ty_2552_; lean_object* v_val_2553_; lean_object* v___x_2554_; 
v_ty_2552_ = lean_expr_abstract_range(v_type_2546_, v_n_2537_, v_xs_2531_);
v_val_2553_ = lean_expr_abstract_range(v_value_2547_, v_n_2537_, v_xs_2531_);
lean_inc(v_userName_2545_);
v___x_2554_ = l_Lean_Expr_letE___override(v_userName_2545_, v_ty_2552_, v_val_2553_, v_x_2533_, v_nondep_2548_);
v_x_2532_ = v_n_2537_;
v_x_2533_ = v___x_2554_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_Meta_Closure_mkForall_spec__0_spec__0___boxed(lean_object* v_decls_2556_, lean_object* v_xs_2557_, lean_object* v_x_2558_, lean_object* v_x_2559_){
_start:
{
lean_object* v_res_2560_; 
v_res_2560_ = l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_Meta_Closure_mkForall_spec__0_spec__0(v_decls_2556_, v_xs_2557_, v_x_2558_, v_x_2559_);
lean_dec_ref(v_xs_2557_);
lean_dec_ref(v_decls_2556_);
return v_res_2560_;
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Lean_Meta_Closure_mkForall_spec__0(lean_object* v_decls_2561_, lean_object* v_xs_2562_, lean_object* v_x_2563_, lean_object* v_x_2564_){
_start:
{
lean_object* v_zero_2565_; uint8_t v_isZero_2566_; 
v_zero_2565_ = lean_unsigned_to_nat(0u);
v_isZero_2566_ = lean_nat_dec_eq(v_x_2563_, v_zero_2565_);
if (v_isZero_2566_ == 1)
{
return v_x_2564_;
}
else
{
lean_object* v_one_2567_; lean_object* v_n_2568_; lean_object* v_decl_2569_; 
v_one_2567_ = lean_unsigned_to_nat(1u);
v_n_2568_ = lean_nat_sub(v_x_2563_, v_one_2567_);
v_decl_2569_ = lean_array_fget_borrowed(v_decls_2561_, v_n_2568_);
if (lean_obj_tag(v_decl_2569_) == 0)
{
lean_object* v_userName_2570_; lean_object* v_type_2571_; uint8_t v_bi_2572_; lean_object* v_ty_2573_; lean_object* v___x_2574_; lean_object* v___x_2575_; 
v_userName_2570_ = lean_ctor_get(v_decl_2569_, 2);
v_type_2571_ = lean_ctor_get(v_decl_2569_, 3);
v_bi_2572_ = lean_ctor_get_uint8(v_decl_2569_, sizeof(void*)*4);
v_ty_2573_ = lean_expr_abstract_range(v_type_2571_, v_n_2568_, v_xs_2562_);
lean_inc(v_userName_2570_);
v___x_2574_ = l_Lean_mkForall(v_userName_2570_, v_bi_2572_, v_ty_2573_, v_x_2564_);
v___x_2575_ = l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_Meta_Closure_mkForall_spec__0_spec__0(v_decls_2561_, v_xs_2562_, v_n_2568_, v___x_2574_);
return v___x_2575_;
}
else
{
lean_object* v_userName_2576_; lean_object* v_type_2577_; lean_object* v_value_2578_; uint8_t v_nondep_2579_; uint8_t v___x_2580_; 
v_userName_2576_ = lean_ctor_get(v_decl_2569_, 2);
v_type_2577_ = lean_ctor_get(v_decl_2569_, 3);
v_value_2578_ = lean_ctor_get(v_decl_2569_, 4);
v_nondep_2579_ = lean_ctor_get_uint8(v_decl_2569_, sizeof(void*)*5);
v___x_2580_ = lean_expr_has_loose_bvar(v_x_2564_, v_zero_2565_);
if (v___x_2580_ == 0)
{
lean_object* v___x_2581_; lean_object* v___x_2582_; 
v___x_2581_ = lean_expr_lower_loose_bvars(v_x_2564_, v_one_2567_, v_one_2567_);
lean_dec_ref(v_x_2564_);
v___x_2582_ = l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_Meta_Closure_mkForall_spec__0_spec__0(v_decls_2561_, v_xs_2562_, v_n_2568_, v___x_2581_);
return v___x_2582_;
}
else
{
lean_object* v_ty_2583_; lean_object* v_val_2584_; lean_object* v___x_2585_; lean_object* v___x_2586_; 
v_ty_2583_ = lean_expr_abstract_range(v_type_2577_, v_n_2568_, v_xs_2562_);
v_val_2584_ = lean_expr_abstract_range(v_value_2578_, v_n_2568_, v_xs_2562_);
lean_inc(v_userName_2576_);
v___x_2585_ = l_Lean_Expr_letE___override(v_userName_2576_, v_ty_2583_, v_val_2584_, v_x_2564_, v_nondep_2579_);
v___x_2586_ = l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_Meta_Closure_mkForall_spec__0_spec__0(v_decls_2561_, v_xs_2562_, v_n_2568_, v___x_2585_);
return v___x_2586_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Lean_Meta_Closure_mkForall_spec__0___boxed(lean_object* v_decls_2587_, lean_object* v_xs_2588_, lean_object* v_x_2589_, lean_object* v_x_2590_){
_start:
{
lean_object* v_res_2591_; 
v_res_2591_ = l_Nat_foldRev___at___00Lean_Meta_Closure_mkForall_spec__0(v_decls_2587_, v_xs_2588_, v_x_2589_, v_x_2590_);
lean_dec(v_x_2589_);
lean_dec_ref(v_xs_2588_);
lean_dec_ref(v_decls_2587_);
return v_res_2591_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkForall(lean_object* v_decls_2592_, lean_object* v_b_2593_){
_start:
{
size_t v_sz_2594_; size_t v___x_2595_; lean_object* v_xs_2596_; lean_object* v_b_2597_; lean_object* v___x_2598_; lean_object* v___x_2599_; 
v_sz_2594_ = lean_array_size(v_decls_2592_);
v___x_2595_ = ((size_t)0ULL);
lean_inc_ref(v_decls_2592_);
v_xs_2596_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Closure_mkLambda_spec__0(v_sz_2594_, v___x_2595_, v_decls_2592_);
v_b_2597_ = lean_expr_abstract(v_b_2593_, v_xs_2596_);
v___x_2598_ = lean_array_get_size(v_decls_2592_);
v___x_2599_ = l_Nat_foldRev___at___00Lean_Meta_Closure_mkForall_spec__0(v_decls_2592_, v_xs_2596_, v___x_2598_, v_b_2597_);
lean_dec_ref(v_xs_2596_);
lean_dec_ref(v_decls_2592_);
return v___x_2599_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkForall___boxed(lean_object* v_decls_2600_, lean_object* v_b_2601_){
_start:
{
lean_object* v_res_2602_; 
v_res_2602_ = l_Lean_Meta_Closure_mkForall(v_decls_2600_, v_b_2601_);
lean_dec_ref(v_b_2601_);
return v_res_2602_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkValueTypeClosureAux___lam__0(lean_object* v_a_2603_, lean_object* v_cache_2604_, lean_object* v_a_x3f_2605_){
_start:
{
lean_object* v___x_2607_; lean_object* v_mctx_2608_; lean_object* v_zetaDeltaFVarIds_2609_; lean_object* v_postponed_2610_; lean_object* v_diag_2611_; lean_object* v___x_2613_; uint8_t v_isShared_2614_; uint8_t v_isSharedCheck_2621_; 
v___x_2607_ = lean_st_ref_take(v_a_2603_);
v_mctx_2608_ = lean_ctor_get(v___x_2607_, 0);
v_zetaDeltaFVarIds_2609_ = lean_ctor_get(v___x_2607_, 2);
v_postponed_2610_ = lean_ctor_get(v___x_2607_, 3);
v_diag_2611_ = lean_ctor_get(v___x_2607_, 4);
v_isSharedCheck_2621_ = !lean_is_exclusive(v___x_2607_);
if (v_isSharedCheck_2621_ == 0)
{
lean_object* v_unused_2622_; 
v_unused_2622_ = lean_ctor_get(v___x_2607_, 1);
lean_dec(v_unused_2622_);
v___x_2613_ = v___x_2607_;
v_isShared_2614_ = v_isSharedCheck_2621_;
goto v_resetjp_2612_;
}
else
{
lean_inc(v_diag_2611_);
lean_inc(v_postponed_2610_);
lean_inc(v_zetaDeltaFVarIds_2609_);
lean_inc(v_mctx_2608_);
lean_dec(v___x_2607_);
v___x_2613_ = lean_box(0);
v_isShared_2614_ = v_isSharedCheck_2621_;
goto v_resetjp_2612_;
}
v_resetjp_2612_:
{
lean_object* v___x_2615_; lean_object* v___x_2617_; 
v___x_2615_ = lean_box(0);
if (v_isShared_2614_ == 0)
{
lean_ctor_set(v___x_2613_, 1, v_cache_2604_);
v___x_2617_ = v___x_2613_;
goto v_reusejp_2616_;
}
else
{
lean_object* v_reuseFailAlloc_2620_; 
v_reuseFailAlloc_2620_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2620_, 0, v_mctx_2608_);
lean_ctor_set(v_reuseFailAlloc_2620_, 1, v_cache_2604_);
lean_ctor_set(v_reuseFailAlloc_2620_, 2, v_zetaDeltaFVarIds_2609_);
lean_ctor_set(v_reuseFailAlloc_2620_, 3, v_postponed_2610_);
lean_ctor_set(v_reuseFailAlloc_2620_, 4, v_diag_2611_);
v___x_2617_ = v_reuseFailAlloc_2620_;
goto v_reusejp_2616_;
}
v_reusejp_2616_:
{
lean_object* v___x_2618_; lean_object* v___x_2619_; 
v___x_2618_ = lean_st_ref_put(v_a_2603_, v___x_2617_);
v___x_2619_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2619_, 0, v___x_2615_);
return v___x_2619_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkValueTypeClosureAux___lam__0___boxed(lean_object* v_a_2623_, lean_object* v_cache_2624_, lean_object* v_a_x3f_2625_, lean_object* v___y_2626_){
_start:
{
lean_object* v_res_2627_; 
v_res_2627_ = l_Lean_Meta_Closure_mkValueTypeClosureAux___lam__0(v_a_2623_, v_cache_2624_, v_a_x3f_2625_);
lean_dec(v_a_x3f_2625_);
lean_dec(v_a_2623_);
return v_res_2627_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkValueTypeClosureAux___lam__1(lean_object* v_a_2628_, lean_object* v_zetaDeltaFVarIds_2629_, lean_object* v_a_x3f_2630_){
_start:
{
lean_object* v___x_2632_; lean_object* v_mctx_2633_; lean_object* v_cache_2634_; lean_object* v_postponed_2635_; lean_object* v_diag_2636_; lean_object* v___x_2638_; uint8_t v_isShared_2639_; uint8_t v_isSharedCheck_2646_; 
v___x_2632_ = lean_st_ref_take(v_a_2628_);
v_mctx_2633_ = lean_ctor_get(v___x_2632_, 0);
v_cache_2634_ = lean_ctor_get(v___x_2632_, 1);
v_postponed_2635_ = lean_ctor_get(v___x_2632_, 3);
v_diag_2636_ = lean_ctor_get(v___x_2632_, 4);
v_isSharedCheck_2646_ = !lean_is_exclusive(v___x_2632_);
if (v_isSharedCheck_2646_ == 0)
{
lean_object* v_unused_2647_; 
v_unused_2647_ = lean_ctor_get(v___x_2632_, 2);
lean_dec(v_unused_2647_);
v___x_2638_ = v___x_2632_;
v_isShared_2639_ = v_isSharedCheck_2646_;
goto v_resetjp_2637_;
}
else
{
lean_inc(v_diag_2636_);
lean_inc(v_postponed_2635_);
lean_inc(v_cache_2634_);
lean_inc(v_mctx_2633_);
lean_dec(v___x_2632_);
v___x_2638_ = lean_box(0);
v_isShared_2639_ = v_isSharedCheck_2646_;
goto v_resetjp_2637_;
}
v_resetjp_2637_:
{
lean_object* v___x_2640_; lean_object* v___x_2642_; 
v___x_2640_ = lean_box(0);
if (v_isShared_2639_ == 0)
{
lean_ctor_set(v___x_2638_, 2, v_zetaDeltaFVarIds_2629_);
v___x_2642_ = v___x_2638_;
goto v_reusejp_2641_;
}
else
{
lean_object* v_reuseFailAlloc_2645_; 
v_reuseFailAlloc_2645_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2645_, 0, v_mctx_2633_);
lean_ctor_set(v_reuseFailAlloc_2645_, 1, v_cache_2634_);
lean_ctor_set(v_reuseFailAlloc_2645_, 2, v_zetaDeltaFVarIds_2629_);
lean_ctor_set(v_reuseFailAlloc_2645_, 3, v_postponed_2635_);
lean_ctor_set(v_reuseFailAlloc_2645_, 4, v_diag_2636_);
v___x_2642_ = v_reuseFailAlloc_2645_;
goto v_reusejp_2641_;
}
v_reusejp_2641_:
{
lean_object* v___x_2643_; lean_object* v___x_2644_; 
v___x_2643_ = lean_st_ref_put(v_a_2628_, v___x_2642_);
v___x_2644_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2644_, 0, v___x_2640_);
return v___x_2644_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkValueTypeClosureAux___lam__1___boxed(lean_object* v_a_2648_, lean_object* v_zetaDeltaFVarIds_2649_, lean_object* v_a_x3f_2650_, lean_object* v___y_2651_){
_start:
{
lean_object* v_res_2652_; 
v_res_2652_ = l_Lean_Meta_Closure_mkValueTypeClosureAux___lam__1(v_a_2648_, v_zetaDeltaFVarIds_2649_, v_a_x3f_2650_);
lean_dec(v_a_x3f_2650_);
lean_dec(v_a_2648_);
return v_res_2652_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_2653_; 
v___x_2653_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_2653_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg___closed__1(void){
_start:
{
lean_object* v___x_2654_; lean_object* v___x_2655_; 
v___x_2654_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg___closed__0);
v___x_2655_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2655_, 0, v___x_2654_);
return v___x_2655_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg(){
_start:
{
lean_object* v___x_2657_; 
v___x_2657_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg___closed__1, &l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg___closed__1_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg___closed__1);
return v___x_2657_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg___boxed(lean_object* v___dummy_2658_){
_start:
{
lean_object* v_res_2659_; 
v_res_2659_ = l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg();
return v_res_2659_;
}
}
static lean_object* _init_l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__0(void){
_start:
{
lean_object* v___x_2660_; 
v___x_2660_ = l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg();
return v___x_2660_;
}
}
static lean_object* _init_l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__1(void){
_start:
{
lean_object* v___x_2661_; lean_object* v___x_2662_; 
v___x_2661_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg___closed__0);
v___x_2662_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2662_, 0, v___x_2661_);
return v___x_2662_;
}
}
static lean_object* _init_l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__2(void){
_start:
{
lean_object* v___x_2663_; lean_object* v___x_2664_; 
v___x_2663_ = lean_obj_once(&l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__1, &l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__1_once, _init_l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__1);
v___x_2664_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2664_, 0, v___x_2663_);
lean_ctor_set(v___x_2664_, 1, v___x_2663_);
return v___x_2664_;
}
}
static lean_object* _init_l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__3(void){
_start:
{
lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; 
v___x_2665_ = lean_unsigned_to_nat(0u);
v___x_2666_ = lean_obj_once(&l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__1, &l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__1_once, _init_l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__1);
v___x_2667_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2667_, 0, v___x_2666_);
lean_ctor_set(v___x_2667_, 1, v___x_2666_);
lean_ctor_set(v___x_2667_, 2, v___x_2665_);
return v___x_2667_;
}
}
static lean_object* _init_l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__4(void){
_start:
{
lean_object* v___x_2668_; lean_object* v___x_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; lean_object* v___x_2672_; 
v___x_2668_ = lean_obj_once(&l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__3, &l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__3_once, _init_l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__3);
v___x_2669_ = lean_obj_once(&l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__2, &l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__2_once, _init_l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__2);
v___x_2670_ = lean_obj_once(&l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__1, &l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__1_once, _init_l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__1);
v___x_2671_ = lean_obj_once(&l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__0, &l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__0_once, _init_l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__0);
v___x_2672_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_2672_, 0, v___x_2671_);
lean_ctor_set(v___x_2672_, 1, v___x_2670_);
lean_ctor_set(v___x_2672_, 2, v___x_2669_);
lean_ctor_set(v___x_2672_, 3, v___x_2670_);
lean_ctor_set(v___x_2672_, 4, v___x_2670_);
lean_ctor_set(v___x_2672_, 5, v___x_2670_);
lean_ctor_set(v___x_2672_, 6, v___x_2668_);
return v___x_2672_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkValueTypeClosureAux(lean_object* v_type_2673_, lean_object* v_value_2674_, lean_object* v_a_2675_, lean_object* v_a_2676_, lean_object* v_a_2677_, lean_object* v_a_2678_, lean_object* v_a_2679_, lean_object* v_a_2680_){
_start:
{
lean_object* v___x_2682_; lean_object* v___x_2683_; lean_object* v_cache_2684_; lean_object* v_a_2686_; lean_object* v___x_2697_; lean_object* v_mctx_2698_; lean_object* v_zetaDeltaFVarIds_2699_; lean_object* v_postponed_2700_; lean_object* v_diag_2701_; lean_object* v___x_2703_; uint8_t v_isShared_2704_; uint8_t v_isSharedCheck_2767_; 
v___x_2682_ = lean_box(1);
v___x_2683_ = lean_st_ref_get(v_a_2678_);
v_cache_2684_ = lean_ctor_get(v___x_2683_, 1);
lean_inc_ref(v_cache_2684_);
lean_dec(v___x_2683_);
v___x_2697_ = lean_st_ref_take(v_a_2678_);
v_mctx_2698_ = lean_ctor_get(v___x_2697_, 0);
v_zetaDeltaFVarIds_2699_ = lean_ctor_get(v___x_2697_, 2);
v_postponed_2700_ = lean_ctor_get(v___x_2697_, 3);
v_diag_2701_ = lean_ctor_get(v___x_2697_, 4);
v_isSharedCheck_2767_ = !lean_is_exclusive(v___x_2697_);
if (v_isSharedCheck_2767_ == 0)
{
lean_object* v_unused_2768_; 
v_unused_2768_ = lean_ctor_get(v___x_2697_, 1);
lean_dec(v_unused_2768_);
v___x_2703_ = v___x_2697_;
v_isShared_2704_ = v_isSharedCheck_2767_;
goto v_resetjp_2702_;
}
else
{
lean_inc(v_diag_2701_);
lean_inc(v_postponed_2700_);
lean_inc(v_zetaDeltaFVarIds_2699_);
lean_inc(v_mctx_2698_);
lean_dec(v___x_2697_);
v___x_2703_ = lean_box(0);
v_isShared_2704_ = v_isSharedCheck_2767_;
goto v_resetjp_2702_;
}
v___jp_2685_:
{
lean_object* v___x_2687_; lean_object* v___x_2688_; lean_object* v___x_2690_; uint8_t v_isShared_2691_; uint8_t v_isSharedCheck_2695_; 
v___x_2687_ = lean_box(0);
v___x_2688_ = l_Lean_Meta_Closure_mkValueTypeClosureAux___lam__0(v_a_2678_, v_cache_2684_, v___x_2687_);
v_isSharedCheck_2695_ = !lean_is_exclusive(v___x_2688_);
if (v_isSharedCheck_2695_ == 0)
{
lean_object* v_unused_2696_; 
v_unused_2696_ = lean_ctor_get(v___x_2688_, 0);
lean_dec(v_unused_2696_);
v___x_2690_ = v___x_2688_;
v_isShared_2691_ = v_isSharedCheck_2695_;
goto v_resetjp_2689_;
}
else
{
lean_dec(v___x_2688_);
v___x_2690_ = lean_box(0);
v_isShared_2691_ = v_isSharedCheck_2695_;
goto v_resetjp_2689_;
}
v_resetjp_2689_:
{
lean_object* v___x_2693_; 
if (v_isShared_2691_ == 0)
{
lean_ctor_set_tag(v___x_2690_, 1);
lean_ctor_set(v___x_2690_, 0, v_a_2686_);
v___x_2693_ = v___x_2690_;
goto v_reusejp_2692_;
}
else
{
lean_object* v_reuseFailAlloc_2694_; 
v_reuseFailAlloc_2694_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2694_, 0, v_a_2686_);
v___x_2693_ = v_reuseFailAlloc_2694_;
goto v_reusejp_2692_;
}
v_reusejp_2692_:
{
return v___x_2693_;
}
}
}
v_resetjp_2702_:
{
lean_object* v___x_2705_; lean_object* v___x_2707_; 
v___x_2705_ = lean_obj_once(&l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__4, &l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__4_once, _init_l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__4);
if (v_isShared_2704_ == 0)
{
lean_ctor_set(v___x_2703_, 1, v___x_2705_);
v___x_2707_ = v___x_2703_;
goto v_reusejp_2706_;
}
else
{
lean_object* v_reuseFailAlloc_2766_; 
v_reuseFailAlloc_2766_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2766_, 0, v_mctx_2698_);
lean_ctor_set(v_reuseFailAlloc_2766_, 1, v___x_2705_);
lean_ctor_set(v_reuseFailAlloc_2766_, 2, v_zetaDeltaFVarIds_2699_);
lean_ctor_set(v_reuseFailAlloc_2766_, 3, v_postponed_2700_);
lean_ctor_set(v_reuseFailAlloc_2766_, 4, v_diag_2701_);
v___x_2707_ = v_reuseFailAlloc_2766_;
goto v_reusejp_2706_;
}
v_reusejp_2706_:
{
lean_object* v___x_2708_; lean_object* v_keyedConfig_2709_; lean_object* v_zetaDeltaSet_2710_; lean_object* v_lctx_2711_; lean_object* v_localInstances_2712_; lean_object* v_defEqCtx_x3f_2713_; lean_object* v_synthPendingDepth_2714_; lean_object* v_customCanUnfoldPredicate_x3f_2715_; uint8_t v_univApprox_2716_; uint8_t v_inTypeClassResolution_2717_; uint8_t v_cacheInferType_2718_; uint8_t v___x_2719_; lean_object* v___x_2720_; lean_object* v___x_2721_; lean_object* v_mctx_2722_; lean_object* v_cache_2723_; lean_object* v_zetaDeltaFVarIds_2724_; lean_object* v_postponed_2725_; lean_object* v_diag_2726_; lean_object* v___x_2728_; uint8_t v_isShared_2729_; uint8_t v_isSharedCheck_2765_; 
v___x_2708_ = lean_st_ref_put(v_a_2678_, v___x_2707_);
v_keyedConfig_2709_ = lean_ctor_get(v_a_2677_, 0);
v_zetaDeltaSet_2710_ = lean_ctor_get(v_a_2677_, 1);
v_lctx_2711_ = lean_ctor_get(v_a_2677_, 2);
v_localInstances_2712_ = lean_ctor_get(v_a_2677_, 3);
v_defEqCtx_x3f_2713_ = lean_ctor_get(v_a_2677_, 4);
v_synthPendingDepth_2714_ = lean_ctor_get(v_a_2677_, 5);
v_customCanUnfoldPredicate_x3f_2715_ = lean_ctor_get(v_a_2677_, 6);
v_univApprox_2716_ = lean_ctor_get_uint8(v_a_2677_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_2717_ = lean_ctor_get_uint8(v_a_2677_, sizeof(void*)*7 + 2);
v_cacheInferType_2718_ = lean_ctor_get_uint8(v_a_2677_, sizeof(void*)*7 + 3);
v___x_2719_ = 1;
lean_inc(v_customCanUnfoldPredicate_x3f_2715_);
lean_inc(v_synthPendingDepth_2714_);
lean_inc(v_defEqCtx_x3f_2713_);
lean_inc_ref(v_localInstances_2712_);
lean_inc_ref(v_lctx_2711_);
lean_inc(v_zetaDeltaSet_2710_);
lean_inc_ref(v_keyedConfig_2709_);
v___x_2720_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_2720_, 0, v_keyedConfig_2709_);
lean_ctor_set(v___x_2720_, 1, v_zetaDeltaSet_2710_);
lean_ctor_set(v___x_2720_, 2, v_lctx_2711_);
lean_ctor_set(v___x_2720_, 3, v_localInstances_2712_);
lean_ctor_set(v___x_2720_, 4, v_defEqCtx_x3f_2713_);
lean_ctor_set(v___x_2720_, 5, v_synthPendingDepth_2714_);
lean_ctor_set(v___x_2720_, 6, v_customCanUnfoldPredicate_x3f_2715_);
lean_ctor_set_uint8(v___x_2720_, sizeof(void*)*7, v___x_2719_);
lean_ctor_set_uint8(v___x_2720_, sizeof(void*)*7 + 1, v_univApprox_2716_);
lean_ctor_set_uint8(v___x_2720_, sizeof(void*)*7 + 2, v_inTypeClassResolution_2717_);
lean_ctor_set_uint8(v___x_2720_, sizeof(void*)*7 + 3, v_cacheInferType_2718_);
v___x_2721_ = lean_st_ref_take(v_a_2678_);
v_mctx_2722_ = lean_ctor_get(v___x_2721_, 0);
v_cache_2723_ = lean_ctor_get(v___x_2721_, 1);
v_zetaDeltaFVarIds_2724_ = lean_ctor_get(v___x_2721_, 2);
v_postponed_2725_ = lean_ctor_get(v___x_2721_, 3);
v_diag_2726_ = lean_ctor_get(v___x_2721_, 4);
v_isSharedCheck_2765_ = !lean_is_exclusive(v___x_2721_);
if (v_isSharedCheck_2765_ == 0)
{
v___x_2728_ = v___x_2721_;
v_isShared_2729_ = v_isSharedCheck_2765_;
goto v_resetjp_2727_;
}
else
{
lean_inc(v_diag_2726_);
lean_inc(v_postponed_2725_);
lean_inc(v_zetaDeltaFVarIds_2724_);
lean_inc(v_cache_2723_);
lean_inc(v_mctx_2722_);
lean_dec(v___x_2721_);
v___x_2728_ = lean_box(0);
v_isShared_2729_ = v_isSharedCheck_2765_;
goto v_resetjp_2727_;
}
v_resetjp_2727_:
{
lean_object* v_a_2731_; lean_object* v___x_2735_; 
if (v_isShared_2729_ == 0)
{
lean_ctor_set(v___x_2728_, 2, v___x_2682_);
v___x_2735_ = v___x_2728_;
goto v_reusejp_2734_;
}
else
{
lean_object* v_reuseFailAlloc_2764_; 
v_reuseFailAlloc_2764_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2764_, 0, v_mctx_2722_);
lean_ctor_set(v_reuseFailAlloc_2764_, 1, v_cache_2723_);
lean_ctor_set(v_reuseFailAlloc_2764_, 2, v___x_2682_);
lean_ctor_set(v_reuseFailAlloc_2764_, 3, v_postponed_2725_);
lean_ctor_set(v_reuseFailAlloc_2764_, 4, v_diag_2726_);
v___x_2735_ = v_reuseFailAlloc_2764_;
goto v_reusejp_2734_;
}
v___jp_2730_:
{
lean_object* v___x_2732_; lean_object* v___x_2733_; 
v___x_2732_ = lean_box(0);
v___x_2733_ = l_Lean_Meta_Closure_mkValueTypeClosureAux___lam__1(v_a_2678_, v_zetaDeltaFVarIds_2724_, v___x_2732_);
lean_dec_ref(v___x_2733_);
v_a_2686_ = v_a_2731_;
goto v___jp_2685_;
}
v_reusejp_2734_:
{
lean_object* v___x_2736_; lean_object* v___x_2737_; 
v___x_2736_ = lean_st_ref_put(v_a_2678_, v___x_2735_);
v___x_2737_ = l_Lean_Meta_Closure_collectExpr(v_type_2673_, v_a_2675_, v_a_2676_, v___x_2720_, v_a_2678_, v_a_2679_, v_a_2680_);
if (lean_obj_tag(v___x_2737_) == 0)
{
lean_object* v_a_2738_; lean_object* v___x_2739_; 
v_a_2738_ = lean_ctor_get(v___x_2737_, 0);
lean_inc(v_a_2738_);
lean_dec_ref_known(v___x_2737_, 1);
v___x_2739_ = l_Lean_Meta_Closure_collectExpr(v_value_2674_, v_a_2675_, v_a_2676_, v___x_2720_, v_a_2678_, v_a_2679_, v_a_2680_);
if (lean_obj_tag(v___x_2739_) == 0)
{
lean_object* v_a_2740_; lean_object* v___x_2741_; 
v_a_2740_ = lean_ctor_get(v___x_2739_, 0);
lean_inc(v_a_2740_);
lean_dec_ref_known(v___x_2739_, 1);
v___x_2741_ = l_Lean_Meta_Closure_process(v_a_2675_, v_a_2676_, v___x_2720_, v_a_2678_, v_a_2679_, v_a_2680_);
lean_dec_ref_known(v___x_2720_, 7);
if (lean_obj_tag(v___x_2741_) == 0)
{
lean_object* v___x_2743_; uint8_t v_isShared_2744_; uint8_t v_isSharedCheck_2759_; 
v_isSharedCheck_2759_ = !lean_is_exclusive(v___x_2741_);
if (v_isSharedCheck_2759_ == 0)
{
lean_object* v_unused_2760_; 
v_unused_2760_ = lean_ctor_get(v___x_2741_, 0);
lean_dec(v_unused_2760_);
v___x_2743_ = v___x_2741_;
v_isShared_2744_ = v_isSharedCheck_2759_;
goto v_resetjp_2742_;
}
else
{
lean_dec(v___x_2741_);
v___x_2743_ = lean_box(0);
v_isShared_2744_ = v_isSharedCheck_2759_;
goto v_resetjp_2742_;
}
v_resetjp_2742_:
{
lean_object* v___x_2745_; lean_object* v___x_2747_; 
v___x_2745_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2745_, 0, v_a_2738_);
lean_ctor_set(v___x_2745_, 1, v_a_2740_);
lean_inc_ref(v___x_2745_);
if (v_isShared_2744_ == 0)
{
lean_ctor_set_tag(v___x_2743_, 1);
lean_ctor_set(v___x_2743_, 0, v___x_2745_);
v___x_2747_ = v___x_2743_;
goto v_reusejp_2746_;
}
else
{
lean_object* v_reuseFailAlloc_2758_; 
v_reuseFailAlloc_2758_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2758_, 0, v___x_2745_);
v___x_2747_ = v_reuseFailAlloc_2758_;
goto v_reusejp_2746_;
}
v_reusejp_2746_:
{
lean_object* v___x_2748_; lean_object* v___x_2749_; lean_object* v___x_2751_; uint8_t v_isShared_2752_; uint8_t v_isSharedCheck_2756_; 
v___x_2748_ = l_Lean_Meta_Closure_mkValueTypeClosureAux___lam__1(v_a_2678_, v_zetaDeltaFVarIds_2724_, v___x_2747_);
lean_dec_ref(v___x_2748_);
v___x_2749_ = l_Lean_Meta_Closure_mkValueTypeClosureAux___lam__0(v_a_2678_, v_cache_2684_, v___x_2747_);
lean_dec_ref(v___x_2747_);
v_isSharedCheck_2756_ = !lean_is_exclusive(v___x_2749_);
if (v_isSharedCheck_2756_ == 0)
{
lean_object* v_unused_2757_; 
v_unused_2757_ = lean_ctor_get(v___x_2749_, 0);
lean_dec(v_unused_2757_);
v___x_2751_ = v___x_2749_;
v_isShared_2752_ = v_isSharedCheck_2756_;
goto v_resetjp_2750_;
}
else
{
lean_dec(v___x_2749_);
v___x_2751_ = lean_box(0);
v_isShared_2752_ = v_isSharedCheck_2756_;
goto v_resetjp_2750_;
}
v_resetjp_2750_:
{
lean_object* v___x_2754_; 
if (v_isShared_2752_ == 0)
{
lean_ctor_set(v___x_2751_, 0, v___x_2745_);
v___x_2754_ = v___x_2751_;
goto v_reusejp_2753_;
}
else
{
lean_object* v_reuseFailAlloc_2755_; 
v_reuseFailAlloc_2755_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2755_, 0, v___x_2745_);
v___x_2754_ = v_reuseFailAlloc_2755_;
goto v_reusejp_2753_;
}
v_reusejp_2753_:
{
return v___x_2754_;
}
}
}
}
}
else
{
lean_object* v_a_2761_; 
lean_dec(v_a_2740_);
lean_dec(v_a_2738_);
v_a_2761_ = lean_ctor_get(v___x_2741_, 0);
lean_inc(v_a_2761_);
lean_dec_ref_known(v___x_2741_, 1);
v_a_2731_ = v_a_2761_;
goto v___jp_2730_;
}
}
else
{
lean_object* v_a_2762_; 
lean_dec(v_a_2738_);
lean_dec_ref_known(v___x_2720_, 7);
v_a_2762_ = lean_ctor_get(v___x_2739_, 0);
lean_inc(v_a_2762_);
lean_dec_ref_known(v___x_2739_, 1);
v_a_2731_ = v_a_2762_;
goto v___jp_2730_;
}
}
else
{
lean_object* v_a_2763_; 
lean_dec_ref_known(v___x_2720_, 7);
lean_dec_ref(v_value_2674_);
v_a_2763_ = lean_ctor_get(v___x_2737_, 0);
lean_inc(v_a_2763_);
lean_dec_ref_known(v___x_2737_, 1);
v_a_2731_ = v_a_2763_;
goto v___jp_2730_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkValueTypeClosureAux___boxed(lean_object* v_type_2769_, lean_object* v_value_2770_, lean_object* v_a_2771_, lean_object* v_a_2772_, lean_object* v_a_2773_, lean_object* v_a_2774_, lean_object* v_a_2775_, lean_object* v_a_2776_, lean_object* v_a_2777_){
_start:
{
lean_object* v_res_2778_; 
v_res_2778_ = l_Lean_Meta_Closure_mkValueTypeClosureAux(v_type_2769_, v_value_2770_, v_a_2771_, v_a_2772_, v_a_2773_, v_a_2774_, v_a_2775_, v_a_2776_);
lean_dec(v_a_2776_);
lean_dec_ref(v_a_2775_);
lean_dec(v_a_2774_);
lean_dec_ref(v_a_2773_);
lean_dec(v_a_2772_);
lean_dec_ref(v_a_2771_);
return v_res_2778_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0(lean_object* v_00_u03b2_2779_){
_start:
{
lean_object* v___x_2780_; 
v___x_2780_ = lean_obj_once(&l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__0, &l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__0_once, _init_l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__0);
return v___x_2780_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0___redArg(){
_start:
{
lean_object* v___x_2782_; 
v___x_2782_ = lean_obj_once(&l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__0, &l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__0_once, _init_l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__0);
return v___x_2782_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0___redArg___boxed(lean_object* v___dummy_2783_){
_start:
{
lean_object* v_res_2784_; 
v_res_2784_ = l_Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0___redArg();
return v_res_2784_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0(lean_object* v_00_u03b2_2785_){
_start:
{
lean_object* v___x_2786_; 
v___x_2786_ = lean_obj_once(&l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__0, &l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__0_once, _init_l_Lean_Meta_Closure_mkValueTypeClosureAux___closed__0);
return v___x_2786_;
}
}
static lean_object* _init_l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__4___closed__0(void){
_start:
{
lean_object* v___x_2787_; 
v___x_2787_ = l_instMonadEIO___redArg();
return v___x_2787_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__4(lean_object* v_msg_2790_, lean_object* v___y_2791_, lean_object* v___y_2792_, lean_object* v___y_2793_){
_start:
{
lean_object* v___x_2795_; lean_object* v___x_2796_; lean_object* v_toApplicative_2797_; lean_object* v___x_2799_; uint8_t v_isShared_2800_; uint8_t v_isSharedCheck_2838_; 
v___x_2795_ = lean_obj_once(&l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__4___closed__0, &l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__4___closed__0_once, _init_l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__4___closed__0);
v___x_2796_ = l_StateRefT_x27_instMonad___redArg(v___x_2795_);
v_toApplicative_2797_ = lean_ctor_get(v___x_2796_, 0);
v_isSharedCheck_2838_ = !lean_is_exclusive(v___x_2796_);
if (v_isSharedCheck_2838_ == 0)
{
lean_object* v_unused_2839_; 
v_unused_2839_ = lean_ctor_get(v___x_2796_, 1);
lean_dec(v_unused_2839_);
v___x_2799_ = v___x_2796_;
v_isShared_2800_ = v_isSharedCheck_2838_;
goto v_resetjp_2798_;
}
else
{
lean_inc(v_toApplicative_2797_);
lean_dec(v___x_2796_);
v___x_2799_ = lean_box(0);
v_isShared_2800_ = v_isSharedCheck_2838_;
goto v_resetjp_2798_;
}
v_resetjp_2798_:
{
lean_object* v_toFunctor_2801_; lean_object* v_toSeq_2802_; lean_object* v_toSeqLeft_2803_; lean_object* v_toSeqRight_2804_; lean_object* v___x_2806_; uint8_t v_isShared_2807_; uint8_t v_isSharedCheck_2836_; 
v_toFunctor_2801_ = lean_ctor_get(v_toApplicative_2797_, 0);
v_toSeq_2802_ = lean_ctor_get(v_toApplicative_2797_, 2);
v_toSeqLeft_2803_ = lean_ctor_get(v_toApplicative_2797_, 3);
v_toSeqRight_2804_ = lean_ctor_get(v_toApplicative_2797_, 4);
v_isSharedCheck_2836_ = !lean_is_exclusive(v_toApplicative_2797_);
if (v_isSharedCheck_2836_ == 0)
{
lean_object* v_unused_2837_; 
v_unused_2837_ = lean_ctor_get(v_toApplicative_2797_, 1);
lean_dec(v_unused_2837_);
v___x_2806_ = v_toApplicative_2797_;
v_isShared_2807_ = v_isSharedCheck_2836_;
goto v_resetjp_2805_;
}
else
{
lean_inc(v_toSeqRight_2804_);
lean_inc(v_toSeqLeft_2803_);
lean_inc(v_toSeq_2802_);
lean_inc(v_toFunctor_2801_);
lean_dec(v_toApplicative_2797_);
v___x_2806_ = lean_box(0);
v_isShared_2807_ = v_isSharedCheck_2836_;
goto v_resetjp_2805_;
}
v_resetjp_2805_:
{
lean_object* v___f_2808_; lean_object* v___f_2809_; lean_object* v___f_2810_; lean_object* v___f_2811_; lean_object* v___x_2812_; lean_object* v___f_2813_; lean_object* v___f_2814_; lean_object* v___f_2815_; lean_object* v___x_2817_; 
v___f_2808_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__4___closed__1));
v___f_2809_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__4___closed__2));
lean_inc_ref(v_toFunctor_2801_);
v___f_2810_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2810_, 0, v_toFunctor_2801_);
v___f_2811_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2811_, 0, v_toFunctor_2801_);
v___x_2812_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2812_, 0, v___f_2810_);
lean_ctor_set(v___x_2812_, 1, v___f_2811_);
v___f_2813_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2813_, 0, v_toSeqRight_2804_);
v___f_2814_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2814_, 0, v_toSeqLeft_2803_);
v___f_2815_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2815_, 0, v_toSeq_2802_);
if (v_isShared_2807_ == 0)
{
lean_ctor_set(v___x_2806_, 4, v___f_2813_);
lean_ctor_set(v___x_2806_, 3, v___f_2814_);
lean_ctor_set(v___x_2806_, 2, v___f_2815_);
lean_ctor_set(v___x_2806_, 1, v___f_2808_);
lean_ctor_set(v___x_2806_, 0, v___x_2812_);
v___x_2817_ = v___x_2806_;
goto v_reusejp_2816_;
}
else
{
lean_object* v_reuseFailAlloc_2835_; 
v_reuseFailAlloc_2835_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2835_, 0, v___x_2812_);
lean_ctor_set(v_reuseFailAlloc_2835_, 1, v___f_2808_);
lean_ctor_set(v_reuseFailAlloc_2835_, 2, v___f_2815_);
lean_ctor_set(v_reuseFailAlloc_2835_, 3, v___f_2814_);
lean_ctor_set(v_reuseFailAlloc_2835_, 4, v___f_2813_);
v___x_2817_ = v_reuseFailAlloc_2835_;
goto v_reusejp_2816_;
}
v_reusejp_2816_:
{
lean_object* v___x_2819_; 
if (v_isShared_2800_ == 0)
{
lean_ctor_set(v___x_2799_, 1, v___f_2809_);
lean_ctor_set(v___x_2799_, 0, v___x_2817_);
v___x_2819_ = v___x_2799_;
goto v_reusejp_2818_;
}
else
{
lean_object* v_reuseFailAlloc_2834_; 
v_reuseFailAlloc_2834_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2834_, 0, v___x_2817_);
lean_ctor_set(v_reuseFailAlloc_2834_, 1, v___f_2809_);
v___x_2819_ = v_reuseFailAlloc_2834_;
goto v_reusejp_2818_;
}
v_reusejp_2818_:
{
lean_object* v___f_2820_; lean_object* v___f_2821_; lean_object* v___f_2822_; lean_object* v___f_2823_; lean_object* v___x_2824_; lean_object* v___x_2825_; lean_object* v___x_2826_; lean_object* v___x_2827_; lean_object* v___x_2828_; lean_object* v___x_2829_; lean_object* v___x_2830_; lean_object* v___x_2831_; lean_object* v___x_12483__overap_2832_; lean_object* v___x_2833_; 
lean_inc_ref_n(v___x_2819_, 6);
v___f_2820_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2820_, 0, v___x_2819_);
v___f_2821_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2821_, 0, v___x_2819_);
v___f_2822_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2822_, 0, v___x_2819_);
v___f_2823_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2823_, 0, v___x_2819_);
v___x_2824_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2824_, 0, lean_box(0));
lean_closure_set(v___x_2824_, 1, lean_box(0));
lean_closure_set(v___x_2824_, 2, v___x_2819_);
v___x_2825_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2825_, 0, v___x_2824_);
lean_ctor_set(v___x_2825_, 1, v___f_2820_);
v___x_2826_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2826_, 0, lean_box(0));
lean_closure_set(v___x_2826_, 1, lean_box(0));
lean_closure_set(v___x_2826_, 2, v___x_2819_);
v___x_2827_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2827_, 0, v___x_2825_);
lean_ctor_set(v___x_2827_, 1, v___x_2826_);
lean_ctor_set(v___x_2827_, 2, v___f_2821_);
lean_ctor_set(v___x_2827_, 3, v___f_2822_);
lean_ctor_set(v___x_2827_, 4, v___f_2823_);
v___x_2828_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2828_, 0, lean_box(0));
lean_closure_set(v___x_2828_, 1, lean_box(0));
lean_closure_set(v___x_2828_, 2, v___x_2819_);
v___x_2829_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2829_, 0, v___x_2827_);
lean_ctor_set(v___x_2829_, 1, v___x_2828_);
v___x_2830_ = lean_box(0);
v___x_2831_ = l_instInhabitedOfMonad___redArg(v___x_2829_, v___x_2830_);
v___x_12483__overap_2832_ = lean_panic_fn_borrowed(v___x_2831_, v_msg_2790_);
lean_dec(v___x_2831_);
lean_inc(v___y_2793_);
lean_inc_ref(v___y_2792_);
v___x_2833_ = lean_apply_4(v___x_12483__overap_2832_, v___y_2791_, v___y_2792_, v___y_2793_, lean_box(0));
return v___x_2833_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__4___boxed(lean_object* v_msg_2840_, lean_object* v___y_2841_, lean_object* v___y_2842_, lean_object* v___y_2843_, lean_object* v___y_2844_){
_start:
{
lean_object* v_res_2845_; 
v_res_2845_ = l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__4(v_msg_2840_, v___y_2841_, v___y_2842_, v___y_2843_);
lean_dec(v___y_2843_);
lean_dec_ref(v___y_2842_);
return v_res_2845_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1_spec__2___redArg(lean_object* v_a_2846_, lean_object* v_x_2847_){
_start:
{
if (lean_obj_tag(v_x_2847_) == 0)
{
uint8_t v___x_2848_; 
v___x_2848_ = 0;
return v___x_2848_;
}
else
{
lean_object* v_key_2849_; lean_object* v_tail_2850_; uint8_t v___x_2851_; 
v_key_2849_ = lean_ctor_get(v_x_2847_, 0);
v_tail_2850_ = lean_ctor_get(v_x_2847_, 2);
v___x_2851_ = l_Lean_instBEqFVarId_beq(v_key_2849_, v_a_2846_);
if (v___x_2851_ == 0)
{
v_x_2847_ = v_tail_2850_;
goto _start;
}
else
{
return v___x_2851_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1_spec__2___redArg___boxed(lean_object* v_a_2853_, lean_object* v_x_2854_){
_start:
{
uint8_t v_res_2855_; lean_object* v_r_2856_; 
v_res_2855_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1_spec__2___redArg(v_a_2853_, v_x_2854_);
lean_dec(v_x_2854_);
lean_dec(v_a_2853_);
v_r_2856_ = lean_box(v_res_2855_);
return v_r_2856_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4_spec__6_spec__11___redArg(lean_object* v_x_2857_, lean_object* v_x_2858_){
_start:
{
if (lean_obj_tag(v_x_2858_) == 0)
{
return v_x_2857_;
}
else
{
lean_object* v_key_2859_; lean_object* v_value_2860_; lean_object* v_tail_2861_; lean_object* v___x_2863_; uint8_t v_isShared_2864_; uint8_t v_isSharedCheck_2884_; 
v_key_2859_ = lean_ctor_get(v_x_2858_, 0);
v_value_2860_ = lean_ctor_get(v_x_2858_, 1);
v_tail_2861_ = lean_ctor_get(v_x_2858_, 2);
v_isSharedCheck_2884_ = !lean_is_exclusive(v_x_2858_);
if (v_isSharedCheck_2884_ == 0)
{
v___x_2863_ = v_x_2858_;
v_isShared_2864_ = v_isSharedCheck_2884_;
goto v_resetjp_2862_;
}
else
{
lean_inc(v_tail_2861_);
lean_inc(v_value_2860_);
lean_inc(v_key_2859_);
lean_dec(v_x_2858_);
v___x_2863_ = lean_box(0);
v_isShared_2864_ = v_isSharedCheck_2884_;
goto v_resetjp_2862_;
}
v_resetjp_2862_:
{
lean_object* v___x_2865_; uint64_t v___x_2866_; uint64_t v___x_2867_; uint64_t v___x_2868_; uint64_t v_fold_2869_; uint64_t v___x_2870_; uint64_t v___x_2871_; uint64_t v___x_2872_; size_t v___x_2873_; size_t v___x_2874_; size_t v___x_2875_; size_t v___x_2876_; size_t v___x_2877_; lean_object* v___x_2878_; lean_object* v___x_2880_; 
v___x_2865_ = lean_array_get_size(v_x_2857_);
v___x_2866_ = l_Lean_instHashableFVarId_hash(v_key_2859_);
v___x_2867_ = 32ULL;
v___x_2868_ = lean_uint64_shift_right(v___x_2866_, v___x_2867_);
v_fold_2869_ = lean_uint64_xor(v___x_2866_, v___x_2868_);
v___x_2870_ = 16ULL;
v___x_2871_ = lean_uint64_shift_right(v_fold_2869_, v___x_2870_);
v___x_2872_ = lean_uint64_xor(v_fold_2869_, v___x_2871_);
v___x_2873_ = lean_uint64_to_usize(v___x_2872_);
v___x_2874_ = lean_usize_of_nat(v___x_2865_);
v___x_2875_ = ((size_t)1ULL);
v___x_2876_ = lean_usize_sub(v___x_2874_, v___x_2875_);
v___x_2877_ = lean_usize_land(v___x_2873_, v___x_2876_);
v___x_2878_ = lean_array_uget_borrowed(v_x_2857_, v___x_2877_);
lean_inc(v___x_2878_);
if (v_isShared_2864_ == 0)
{
lean_ctor_set(v___x_2863_, 2, v___x_2878_);
v___x_2880_ = v___x_2863_;
goto v_reusejp_2879_;
}
else
{
lean_object* v_reuseFailAlloc_2883_; 
v_reuseFailAlloc_2883_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2883_, 0, v_key_2859_);
lean_ctor_set(v_reuseFailAlloc_2883_, 1, v_value_2860_);
lean_ctor_set(v_reuseFailAlloc_2883_, 2, v___x_2878_);
v___x_2880_ = v_reuseFailAlloc_2883_;
goto v_reusejp_2879_;
}
v_reusejp_2879_:
{
lean_object* v___x_2881_; 
v___x_2881_ = lean_array_uset(v_x_2857_, v___x_2877_, v___x_2880_);
v_x_2857_ = v___x_2881_;
v_x_2858_ = v_tail_2861_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4_spec__6___redArg___usize(size_t v_i_2885_, lean_object* v_source_2886_, lean_object* v_target_2887_){
_start:
{
size_t v___x_2888_; uint8_t v___x_2889_; 
v___x_2888_ = lean_array_size(v_source_2886_);
v___x_2889_ = lean_usize_dec_lt(v_i_2885_, v___x_2888_);
if (v___x_2889_ == 0)
{
lean_dec_ref(v_source_2886_);
return v_target_2887_;
}
else
{
lean_object* v_es_2890_; lean_object* v___x_2891_; lean_object* v_source_2892_; lean_object* v_target_2893_; size_t v___x_2894_; size_t v___x_2895_; 
v_es_2890_ = lean_array_uget(v_source_2886_, v_i_2885_);
v___x_2891_ = lean_box(0);
v_source_2892_ = lean_array_uset(v_source_2886_, v_i_2885_, v___x_2891_);
v_target_2893_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4_spec__6_spec__11___redArg(v_target_2887_, v_es_2890_);
v___x_2894_ = ((size_t)1ULL);
v___x_2895_ = lean_usize_add(v_i_2885_, v___x_2894_);
v_i_2885_ = v___x_2895_;
v_source_2886_ = v_source_2892_;
v_target_2887_ = v_target_2893_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4_spec__6___redArg(lean_object* v_i_2897_, lean_object* v_source_2898_, lean_object* v_target_2899_){
_start:
{
uint8_t v___x_2900_; 
v___x_2900_ = lean_is_scalar(v_i_2897_);
if (v___x_2900_ == 0)
{
lean_object* v___x_2901_; uint8_t v___x_2902_; 
v___x_2901_ = lean_array_get_size(v_source_2898_);
v___x_2902_ = lean_nat_dec_lt(v_i_2897_, v___x_2901_);
if (v___x_2902_ == 0)
{
lean_dec_ref(v_source_2898_);
lean_dec(v_i_2897_);
return v_target_2899_;
}
else
{
lean_object* v_es_2903_; lean_object* v___x_2904_; lean_object* v_source_2905_; lean_object* v_target_2906_; lean_object* v___x_2907_; lean_object* v___x_2908_; 
v_es_2903_ = lean_array_fget(v_source_2898_, v_i_2897_);
v___x_2904_ = lean_box(0);
v_source_2905_ = lean_array_fset(v_source_2898_, v_i_2897_, v___x_2904_);
v_target_2906_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4_spec__6_spec__11___redArg(v_target_2899_, v_es_2903_);
v___x_2907_ = lean_unsigned_to_nat(1u);
v___x_2908_ = lean_nat_add(v_i_2897_, v___x_2907_);
lean_dec(v_i_2897_);
v_i_2897_ = v___x_2908_;
v_source_2898_ = v_source_2905_;
v_target_2899_ = v_target_2906_;
goto _start;
}
}
else
{
size_t v___x_2910_; lean_object* v___x_2911_; 
v___x_2910_ = lean_usize_of_nat(v_i_2897_);
lean_dec(v_i_2897_);
v___x_2911_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4_spec__6___redArg___usize(v___x_2910_, v_source_2898_, v_target_2899_);
return v___x_2911_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4_spec__6___redArg___usize___boxed(lean_object* v_i_2912_, lean_object* v_source_2913_, lean_object* v_target_2914_){
_start:
{
size_t v_i_boxed_2915_; lean_object* v_res_2916_; 
v_i_boxed_2915_ = lean_unbox_usize(v_i_2912_);
lean_dec(v_i_2912_);
v_res_2916_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4_spec__6___redArg___usize(v_i_boxed_2915_, v_source_2913_, v_target_2914_);
return v_res_2916_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4___redArg(lean_object* v_data_2917_){
_start:
{
lean_object* v___x_2918_; lean_object* v___x_2919_; lean_object* v_nbuckets_2920_; lean_object* v___x_2921_; lean_object* v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; lean_object* v___x_2925_; 
v___x_2918_ = lean_array_get_size(v_data_2917_);
v___x_2919_ = lean_unsigned_to_nat(2u);
v_nbuckets_2920_ = lean_nat_mul(v___x_2918_, v___x_2919_);
v___x_2921_ = lean_unsigned_to_nat(0u);
v___x_2922_ = lean_box(0);
v___x_2923_ = lean_mk_array(v_nbuckets_2920_, v___x_2922_);
v___x_2924_ = lean_array_propagate_mark(v_data_2917_, v___x_2923_);
v___x_2925_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4_spec__6___redArg(v___x_2921_, v_data_2917_, v___x_2924_);
return v___x_2925_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2___redArg(lean_object* v_m_2926_, lean_object* v_a_2927_, lean_object* v_b_2928_){
_start:
{
lean_object* v_size_2929_; lean_object* v_buckets_2930_; lean_object* v___x_2931_; uint64_t v___x_2932_; uint64_t v___x_2933_; uint64_t v___x_2934_; uint64_t v_fold_2935_; uint64_t v___x_2936_; uint64_t v___x_2937_; uint64_t v___x_2938_; size_t v___x_2939_; size_t v___x_2940_; size_t v___x_2941_; size_t v___x_2942_; size_t v___x_2943_; lean_object* v_bkt_2944_; uint8_t v___x_2945_; 
v_size_2929_ = lean_ctor_get(v_m_2926_, 0);
v_buckets_2930_ = lean_ctor_get(v_m_2926_, 1);
v___x_2931_ = lean_array_get_size(v_buckets_2930_);
v___x_2932_ = l_Lean_instHashableFVarId_hash(v_a_2927_);
v___x_2933_ = 32ULL;
v___x_2934_ = lean_uint64_shift_right(v___x_2932_, v___x_2933_);
v_fold_2935_ = lean_uint64_xor(v___x_2932_, v___x_2934_);
v___x_2936_ = 16ULL;
v___x_2937_ = lean_uint64_shift_right(v_fold_2935_, v___x_2936_);
v___x_2938_ = lean_uint64_xor(v_fold_2935_, v___x_2937_);
v___x_2939_ = lean_uint64_to_usize(v___x_2938_);
v___x_2940_ = lean_usize_of_nat(v___x_2931_);
v___x_2941_ = ((size_t)1ULL);
v___x_2942_ = lean_usize_sub(v___x_2940_, v___x_2941_);
v___x_2943_ = lean_usize_land(v___x_2939_, v___x_2942_);
v_bkt_2944_ = lean_array_uget_borrowed(v_buckets_2930_, v___x_2943_);
v___x_2945_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1_spec__2___redArg(v_a_2927_, v_bkt_2944_);
if (v___x_2945_ == 0)
{
lean_object* v___x_2947_; uint8_t v_isShared_2948_; uint8_t v_isSharedCheck_2966_; 
lean_inc_ref(v_buckets_2930_);
lean_inc(v_size_2929_);
v_isSharedCheck_2966_ = !lean_is_exclusive(v_m_2926_);
if (v_isSharedCheck_2966_ == 0)
{
lean_object* v_unused_2967_; lean_object* v_unused_2968_; 
v_unused_2967_ = lean_ctor_get(v_m_2926_, 1);
lean_dec(v_unused_2967_);
v_unused_2968_ = lean_ctor_get(v_m_2926_, 0);
lean_dec(v_unused_2968_);
v___x_2947_ = v_m_2926_;
v_isShared_2948_ = v_isSharedCheck_2966_;
goto v_resetjp_2946_;
}
else
{
lean_dec(v_m_2926_);
v___x_2947_ = lean_box(0);
v_isShared_2948_ = v_isSharedCheck_2966_;
goto v_resetjp_2946_;
}
v_resetjp_2946_:
{
lean_object* v___x_2949_; lean_object* v_size_x27_2950_; lean_object* v___x_2951_; lean_object* v_buckets_x27_2952_; lean_object* v___x_2953_; lean_object* v___x_2954_; lean_object* v___x_2955_; lean_object* v___x_2956_; lean_object* v___x_2957_; uint8_t v___x_2958_; 
v___x_2949_ = lean_unsigned_to_nat(1u);
v_size_x27_2950_ = lean_nat_add(v_size_2929_, v___x_2949_);
lean_dec(v_size_2929_);
lean_inc(v_bkt_2944_);
v___x_2951_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2951_, 0, v_a_2927_);
lean_ctor_set(v___x_2951_, 1, v_b_2928_);
lean_ctor_set(v___x_2951_, 2, v_bkt_2944_);
v_buckets_x27_2952_ = lean_array_uset(v_buckets_2930_, v___x_2943_, v___x_2951_);
v___x_2953_ = lean_unsigned_to_nat(4u);
v___x_2954_ = lean_nat_mul(v_size_x27_2950_, v___x_2953_);
v___x_2955_ = lean_unsigned_to_nat(3u);
v___x_2956_ = lean_nat_div(v___x_2954_, v___x_2955_);
lean_dec(v___x_2954_);
v___x_2957_ = lean_array_get_size(v_buckets_x27_2952_);
v___x_2958_ = lean_nat_dec_le(v___x_2956_, v___x_2957_);
lean_dec(v___x_2956_);
if (v___x_2958_ == 0)
{
lean_object* v_val_2959_; lean_object* v___x_2961_; 
v_val_2959_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4___redArg(v_buckets_x27_2952_);
if (v_isShared_2948_ == 0)
{
lean_ctor_set(v___x_2947_, 1, v_val_2959_);
lean_ctor_set(v___x_2947_, 0, v_size_x27_2950_);
v___x_2961_ = v___x_2947_;
goto v_reusejp_2960_;
}
else
{
lean_object* v_reuseFailAlloc_2962_; 
v_reuseFailAlloc_2962_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2962_, 0, v_size_x27_2950_);
lean_ctor_set(v_reuseFailAlloc_2962_, 1, v_val_2959_);
v___x_2961_ = v_reuseFailAlloc_2962_;
goto v_reusejp_2960_;
}
v_reusejp_2960_:
{
return v___x_2961_;
}
}
else
{
lean_object* v___x_2964_; 
if (v_isShared_2948_ == 0)
{
lean_ctor_set(v___x_2947_, 1, v_buckets_x27_2952_);
lean_ctor_set(v___x_2947_, 0, v_size_x27_2950_);
v___x_2964_ = v___x_2947_;
goto v_reusejp_2963_;
}
else
{
lean_object* v_reuseFailAlloc_2965_; 
v_reuseFailAlloc_2965_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2965_, 0, v_size_x27_2950_);
lean_ctor_set(v_reuseFailAlloc_2965_, 1, v_buckets_x27_2952_);
v___x_2964_ = v_reuseFailAlloc_2965_;
goto v_reusejp_2963_;
}
v_reusejp_2963_:
{
return v___x_2964_;
}
}
}
}
else
{
lean_dec(v_b_2928_);
lean_dec(v_a_2927_);
return v_m_2926_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1___redArg(lean_object* v_m_2969_, lean_object* v_a_2970_){
_start:
{
lean_object* v_buckets_2971_; lean_object* v___x_2972_; uint64_t v___x_2973_; uint64_t v___x_2974_; uint64_t v___x_2975_; uint64_t v_fold_2976_; uint64_t v___x_2977_; uint64_t v___x_2978_; uint64_t v___x_2979_; size_t v___x_2980_; size_t v___x_2981_; size_t v___x_2982_; size_t v___x_2983_; size_t v___x_2984_; lean_object* v___x_2985_; uint8_t v___x_2986_; 
v_buckets_2971_ = lean_ctor_get(v_m_2969_, 1);
v___x_2972_ = lean_array_get_size(v_buckets_2971_);
v___x_2973_ = l_Lean_instHashableFVarId_hash(v_a_2970_);
v___x_2974_ = 32ULL;
v___x_2975_ = lean_uint64_shift_right(v___x_2973_, v___x_2974_);
v_fold_2976_ = lean_uint64_xor(v___x_2973_, v___x_2975_);
v___x_2977_ = 16ULL;
v___x_2978_ = lean_uint64_shift_right(v_fold_2976_, v___x_2977_);
v___x_2979_ = lean_uint64_xor(v_fold_2976_, v___x_2978_);
v___x_2980_ = lean_uint64_to_usize(v___x_2979_);
v___x_2981_ = lean_usize_of_nat(v___x_2972_);
v___x_2982_ = ((size_t)1ULL);
v___x_2983_ = lean_usize_sub(v___x_2981_, v___x_2982_);
v___x_2984_ = lean_usize_land(v___x_2980_, v___x_2983_);
v___x_2985_ = lean_array_uget_borrowed(v_buckets_2971_, v___x_2984_);
v___x_2986_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1_spec__2___redArg(v_a_2970_, v___x_2985_);
return v___x_2986_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1___redArg___boxed(lean_object* v_m_2987_, lean_object* v_a_2988_){
_start:
{
uint8_t v_res_2989_; lean_object* v_r_2990_; 
v_res_2989_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1___redArg(v_m_2987_, v_a_2988_);
lean_dec(v_a_2988_);
lean_dec_ref(v_m_2987_);
v_r_2990_ = lean_box(v_res_2989_);
return v_r_2990_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6_spec__9___redArg(lean_object* v_a_2991_, lean_object* v_x_2992_){
_start:
{
if (lean_obj_tag(v_x_2992_) == 0)
{
lean_object* v___x_2993_; 
v___x_2993_ = lean_box(0);
return v___x_2993_;
}
else
{
lean_object* v_key_2994_; lean_object* v_value_2995_; lean_object* v_tail_2996_; uint8_t v___x_2997_; 
v_key_2994_ = lean_ctor_get(v_x_2992_, 0);
v_value_2995_ = lean_ctor_get(v_x_2992_, 1);
v_tail_2996_ = lean_ctor_get(v_x_2992_, 2);
v___x_2997_ = lean_expr_eqv(v_key_2994_, v_a_2991_);
if (v___x_2997_ == 0)
{
v_x_2992_ = v_tail_2996_;
goto _start;
}
else
{
lean_object* v___x_2999_; 
lean_inc(v_value_2995_);
v___x_2999_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2999_, 0, v_value_2995_);
return v___x_2999_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6_spec__9___redArg___boxed(lean_object* v_a_3000_, lean_object* v_x_3001_){
_start:
{
lean_object* v_res_3002_; 
v_res_3002_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6_spec__9___redArg(v_a_3000_, v_x_3001_);
lean_dec(v_x_3001_);
lean_dec_ref(v_a_3000_);
return v_res_3002_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6___redArg(lean_object* v_m_3003_, lean_object* v_a_3004_){
_start:
{
lean_object* v_buckets_3005_; lean_object* v___x_3006_; uint64_t v___x_3007_; uint64_t v___x_3008_; uint64_t v___x_3009_; uint64_t v_fold_3010_; uint64_t v___x_3011_; uint64_t v___x_3012_; uint64_t v___x_3013_; size_t v___x_3014_; size_t v___x_3015_; size_t v___x_3016_; size_t v___x_3017_; size_t v___x_3018_; lean_object* v___x_3019_; lean_object* v___x_3020_; 
v_buckets_3005_ = lean_ctor_get(v_m_3003_, 1);
v___x_3006_ = lean_array_get_size(v_buckets_3005_);
v___x_3007_ = l_Lean_Expr_hash(v_a_3004_);
v___x_3008_ = 32ULL;
v___x_3009_ = lean_uint64_shift_right(v___x_3007_, v___x_3008_);
v_fold_3010_ = lean_uint64_xor(v___x_3007_, v___x_3009_);
v___x_3011_ = 16ULL;
v___x_3012_ = lean_uint64_shift_right(v_fold_3010_, v___x_3011_);
v___x_3013_ = lean_uint64_xor(v_fold_3010_, v___x_3012_);
v___x_3014_ = lean_uint64_to_usize(v___x_3013_);
v___x_3015_ = lean_usize_of_nat(v___x_3006_);
v___x_3016_ = ((size_t)1ULL);
v___x_3017_ = lean_usize_sub(v___x_3015_, v___x_3016_);
v___x_3018_ = lean_usize_land(v___x_3014_, v___x_3017_);
v___x_3019_ = lean_array_uget_borrowed(v_buckets_3005_, v___x_3018_);
v___x_3020_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6_spec__9___redArg(v_a_3004_, v___x_3019_);
return v___x_3020_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6___redArg___boxed(lean_object* v_m_3021_, lean_object* v_a_3022_){
_start:
{
lean_object* v_res_3023_; 
v_res_3023_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6___redArg(v_m_3021_, v_a_3022_);
lean_dec_ref(v_a_3022_);
lean_dec_ref(v_m_3021_);
return v_res_3023_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__13___redArg(lean_object* v_a_3024_, lean_object* v_b_3025_, lean_object* v_x_3026_){
_start:
{
if (lean_obj_tag(v_x_3026_) == 0)
{
lean_dec(v_b_3025_);
lean_dec_ref(v_a_3024_);
return v_x_3026_;
}
else
{
lean_object* v_key_3027_; lean_object* v_value_3028_; lean_object* v_tail_3029_; lean_object* v___x_3031_; uint8_t v_isShared_3032_; uint8_t v_isSharedCheck_3041_; 
v_key_3027_ = lean_ctor_get(v_x_3026_, 0);
v_value_3028_ = lean_ctor_get(v_x_3026_, 1);
v_tail_3029_ = lean_ctor_get(v_x_3026_, 2);
v_isSharedCheck_3041_ = !lean_is_exclusive(v_x_3026_);
if (v_isSharedCheck_3041_ == 0)
{
v___x_3031_ = v_x_3026_;
v_isShared_3032_ = v_isSharedCheck_3041_;
goto v_resetjp_3030_;
}
else
{
lean_inc(v_tail_3029_);
lean_inc(v_value_3028_);
lean_inc(v_key_3027_);
lean_dec(v_x_3026_);
v___x_3031_ = lean_box(0);
v_isShared_3032_ = v_isSharedCheck_3041_;
goto v_resetjp_3030_;
}
v_resetjp_3030_:
{
uint8_t v___x_3033_; 
v___x_3033_ = lean_expr_eqv(v_key_3027_, v_a_3024_);
if (v___x_3033_ == 0)
{
lean_object* v___x_3034_; lean_object* v___x_3036_; 
v___x_3034_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__13___redArg(v_a_3024_, v_b_3025_, v_tail_3029_);
if (v_isShared_3032_ == 0)
{
lean_ctor_set(v___x_3031_, 2, v___x_3034_);
v___x_3036_ = v___x_3031_;
goto v_reusejp_3035_;
}
else
{
lean_object* v_reuseFailAlloc_3037_; 
v_reuseFailAlloc_3037_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3037_, 0, v_key_3027_);
lean_ctor_set(v_reuseFailAlloc_3037_, 1, v_value_3028_);
lean_ctor_set(v_reuseFailAlloc_3037_, 2, v___x_3034_);
v___x_3036_ = v_reuseFailAlloc_3037_;
goto v_reusejp_3035_;
}
v_reusejp_3035_:
{
return v___x_3036_;
}
}
else
{
lean_object* v___x_3039_; 
lean_dec(v_value_3028_);
lean_dec(v_key_3027_);
if (v_isShared_3032_ == 0)
{
lean_ctor_set(v___x_3031_, 1, v_b_3025_);
lean_ctor_set(v___x_3031_, 0, v_a_3024_);
v___x_3039_ = v___x_3031_;
goto v_reusejp_3038_;
}
else
{
lean_object* v_reuseFailAlloc_3040_; 
v_reuseFailAlloc_3040_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3040_, 0, v_a_3024_);
lean_ctor_set(v_reuseFailAlloc_3040_, 1, v_b_3025_);
lean_ctor_set(v_reuseFailAlloc_3040_, 2, v_tail_3029_);
v___x_3039_ = v_reuseFailAlloc_3040_;
goto v_reusejp_3038_;
}
v_reusejp_3038_:
{
return v___x_3039_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12_spec__17_spec__18___redArg(lean_object* v_x_3042_, lean_object* v_x_3043_){
_start:
{
if (lean_obj_tag(v_x_3043_) == 0)
{
return v_x_3042_;
}
else
{
lean_object* v_key_3044_; lean_object* v_value_3045_; lean_object* v_tail_3046_; lean_object* v___x_3048_; uint8_t v_isShared_3049_; uint8_t v_isSharedCheck_3069_; 
v_key_3044_ = lean_ctor_get(v_x_3043_, 0);
v_value_3045_ = lean_ctor_get(v_x_3043_, 1);
v_tail_3046_ = lean_ctor_get(v_x_3043_, 2);
v_isSharedCheck_3069_ = !lean_is_exclusive(v_x_3043_);
if (v_isSharedCheck_3069_ == 0)
{
v___x_3048_ = v_x_3043_;
v_isShared_3049_ = v_isSharedCheck_3069_;
goto v_resetjp_3047_;
}
else
{
lean_inc(v_tail_3046_);
lean_inc(v_value_3045_);
lean_inc(v_key_3044_);
lean_dec(v_x_3043_);
v___x_3048_ = lean_box(0);
v_isShared_3049_ = v_isSharedCheck_3069_;
goto v_resetjp_3047_;
}
v_resetjp_3047_:
{
lean_object* v___x_3050_; uint64_t v___x_3051_; uint64_t v___x_3052_; uint64_t v___x_3053_; uint64_t v_fold_3054_; uint64_t v___x_3055_; uint64_t v___x_3056_; uint64_t v___x_3057_; size_t v___x_3058_; size_t v___x_3059_; size_t v___x_3060_; size_t v___x_3061_; size_t v___x_3062_; lean_object* v___x_3063_; lean_object* v___x_3065_; 
v___x_3050_ = lean_array_get_size(v_x_3042_);
v___x_3051_ = l_Lean_Expr_hash(v_key_3044_);
v___x_3052_ = 32ULL;
v___x_3053_ = lean_uint64_shift_right(v___x_3051_, v___x_3052_);
v_fold_3054_ = lean_uint64_xor(v___x_3051_, v___x_3053_);
v___x_3055_ = 16ULL;
v___x_3056_ = lean_uint64_shift_right(v_fold_3054_, v___x_3055_);
v___x_3057_ = lean_uint64_xor(v_fold_3054_, v___x_3056_);
v___x_3058_ = lean_uint64_to_usize(v___x_3057_);
v___x_3059_ = lean_usize_of_nat(v___x_3050_);
v___x_3060_ = ((size_t)1ULL);
v___x_3061_ = lean_usize_sub(v___x_3059_, v___x_3060_);
v___x_3062_ = lean_usize_land(v___x_3058_, v___x_3061_);
v___x_3063_ = lean_array_uget_borrowed(v_x_3042_, v___x_3062_);
lean_inc(v___x_3063_);
if (v_isShared_3049_ == 0)
{
lean_ctor_set(v___x_3048_, 2, v___x_3063_);
v___x_3065_ = v___x_3048_;
goto v_reusejp_3064_;
}
else
{
lean_object* v_reuseFailAlloc_3068_; 
v_reuseFailAlloc_3068_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3068_, 0, v_key_3044_);
lean_ctor_set(v_reuseFailAlloc_3068_, 1, v_value_3045_);
lean_ctor_set(v_reuseFailAlloc_3068_, 2, v___x_3063_);
v___x_3065_ = v_reuseFailAlloc_3068_;
goto v_reusejp_3064_;
}
v_reusejp_3064_:
{
lean_object* v___x_3066_; 
v___x_3066_ = lean_array_uset(v_x_3042_, v___x_3062_, v___x_3065_);
v_x_3042_ = v___x_3066_;
v_x_3043_ = v_tail_3046_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12_spec__17___redArg___usize(size_t v_i_3070_, lean_object* v_source_3071_, lean_object* v_target_3072_){
_start:
{
size_t v___x_3073_; uint8_t v___x_3074_; 
v___x_3073_ = lean_array_size(v_source_3071_);
v___x_3074_ = lean_usize_dec_lt(v_i_3070_, v___x_3073_);
if (v___x_3074_ == 0)
{
lean_dec_ref(v_source_3071_);
return v_target_3072_;
}
else
{
lean_object* v_es_3075_; lean_object* v___x_3076_; lean_object* v_source_3077_; lean_object* v_target_3078_; size_t v___x_3079_; size_t v___x_3080_; 
v_es_3075_ = lean_array_uget(v_source_3071_, v_i_3070_);
v___x_3076_ = lean_box(0);
v_source_3077_ = lean_array_uset(v_source_3071_, v_i_3070_, v___x_3076_);
v_target_3078_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12_spec__17_spec__18___redArg(v_target_3072_, v_es_3075_);
v___x_3079_ = ((size_t)1ULL);
v___x_3080_ = lean_usize_add(v_i_3070_, v___x_3079_);
v_i_3070_ = v___x_3080_;
v_source_3071_ = v_source_3077_;
v_target_3072_ = v_target_3078_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12_spec__17___redArg(lean_object* v_i_3082_, lean_object* v_source_3083_, lean_object* v_target_3084_){
_start:
{
uint8_t v___x_3085_; 
v___x_3085_ = lean_is_scalar(v_i_3082_);
if (v___x_3085_ == 0)
{
lean_object* v___x_3086_; uint8_t v___x_3087_; 
v___x_3086_ = lean_array_get_size(v_source_3083_);
v___x_3087_ = lean_nat_dec_lt(v_i_3082_, v___x_3086_);
if (v___x_3087_ == 0)
{
lean_dec_ref(v_source_3083_);
lean_dec(v_i_3082_);
return v_target_3084_;
}
else
{
lean_object* v_es_3088_; lean_object* v___x_3089_; lean_object* v_source_3090_; lean_object* v_target_3091_; lean_object* v___x_3092_; lean_object* v___x_3093_; 
v_es_3088_ = lean_array_fget(v_source_3083_, v_i_3082_);
v___x_3089_ = lean_box(0);
v_source_3090_ = lean_array_fset(v_source_3083_, v_i_3082_, v___x_3089_);
v_target_3091_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12_spec__17_spec__18___redArg(v_target_3084_, v_es_3088_);
v___x_3092_ = lean_unsigned_to_nat(1u);
v___x_3093_ = lean_nat_add(v_i_3082_, v___x_3092_);
lean_dec(v_i_3082_);
v_i_3082_ = v___x_3093_;
v_source_3083_ = v_source_3090_;
v_target_3084_ = v_target_3091_;
goto _start;
}
}
else
{
size_t v___x_3095_; lean_object* v___x_3096_; 
v___x_3095_ = lean_usize_of_nat(v_i_3082_);
lean_dec(v_i_3082_);
v___x_3096_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12_spec__17___redArg___usize(v___x_3095_, v_source_3083_, v_target_3084_);
return v___x_3096_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12_spec__17___redArg___usize___boxed(lean_object* v_i_3097_, lean_object* v_source_3098_, lean_object* v_target_3099_){
_start:
{
size_t v_i_boxed_3100_; lean_object* v_res_3101_; 
v_i_boxed_3100_ = lean_unbox_usize(v_i_3097_);
lean_dec(v_i_3097_);
v_res_3101_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12_spec__17___redArg___usize(v_i_boxed_3100_, v_source_3098_, v_target_3099_);
return v_res_3101_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12___redArg(lean_object* v_data_3102_){
_start:
{
lean_object* v___x_3103_; lean_object* v___x_3104_; lean_object* v_nbuckets_3105_; lean_object* v___x_3106_; lean_object* v___x_3107_; lean_object* v___x_3108_; lean_object* v___x_3109_; lean_object* v___x_3110_; 
v___x_3103_ = lean_array_get_size(v_data_3102_);
v___x_3104_ = lean_unsigned_to_nat(2u);
v_nbuckets_3105_ = lean_nat_mul(v___x_3103_, v___x_3104_);
v___x_3106_ = lean_unsigned_to_nat(0u);
v___x_3107_ = lean_box(0);
v___x_3108_ = lean_mk_array(v_nbuckets_3105_, v___x_3107_);
v___x_3109_ = lean_array_propagate_mark(v_data_3102_, v___x_3108_);
v___x_3110_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12_spec__17___redArg(v___x_3106_, v_data_3102_, v___x_3109_);
return v___x_3110_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__11___redArg(lean_object* v_a_3111_, lean_object* v_x_3112_){
_start:
{
if (lean_obj_tag(v_x_3112_) == 0)
{
uint8_t v___x_3113_; 
v___x_3113_ = 0;
return v___x_3113_;
}
else
{
lean_object* v_key_3114_; lean_object* v_tail_3115_; uint8_t v___x_3116_; 
v_key_3114_ = lean_ctor_get(v_x_3112_, 0);
v_tail_3115_ = lean_ctor_get(v_x_3112_, 2);
v___x_3116_ = lean_expr_eqv(v_key_3114_, v_a_3111_);
if (v___x_3116_ == 0)
{
v_x_3112_ = v_tail_3115_;
goto _start;
}
else
{
return v___x_3116_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__11___redArg___boxed(lean_object* v_a_3118_, lean_object* v_x_3119_){
_start:
{
uint8_t v_res_3120_; lean_object* v_r_3121_; 
v_res_3120_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__11___redArg(v_a_3118_, v_x_3119_);
lean_dec(v_x_3119_);
lean_dec_ref(v_a_3118_);
v_r_3121_ = lean_box(v_res_3120_);
return v_r_3121_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7___redArg(lean_object* v_m_3122_, lean_object* v_a_3123_, lean_object* v_b_3124_){
_start:
{
lean_object* v_size_3125_; lean_object* v_buckets_3126_; lean_object* v___x_3128_; uint8_t v_isShared_3129_; uint8_t v_isSharedCheck_3169_; 
v_size_3125_ = lean_ctor_get(v_m_3122_, 0);
v_buckets_3126_ = lean_ctor_get(v_m_3122_, 1);
v_isSharedCheck_3169_ = !lean_is_exclusive(v_m_3122_);
if (v_isSharedCheck_3169_ == 0)
{
v___x_3128_ = v_m_3122_;
v_isShared_3129_ = v_isSharedCheck_3169_;
goto v_resetjp_3127_;
}
else
{
lean_inc(v_buckets_3126_);
lean_inc(v_size_3125_);
lean_dec(v_m_3122_);
v___x_3128_ = lean_box(0);
v_isShared_3129_ = v_isSharedCheck_3169_;
goto v_resetjp_3127_;
}
v_resetjp_3127_:
{
lean_object* v___x_3130_; uint64_t v___x_3131_; uint64_t v___x_3132_; uint64_t v___x_3133_; uint64_t v_fold_3134_; uint64_t v___x_3135_; uint64_t v___x_3136_; uint64_t v___x_3137_; size_t v___x_3138_; size_t v___x_3139_; size_t v___x_3140_; size_t v___x_3141_; size_t v___x_3142_; lean_object* v_bkt_3143_; uint8_t v___x_3144_; 
v___x_3130_ = lean_array_get_size(v_buckets_3126_);
v___x_3131_ = l_Lean_Expr_hash(v_a_3123_);
v___x_3132_ = 32ULL;
v___x_3133_ = lean_uint64_shift_right(v___x_3131_, v___x_3132_);
v_fold_3134_ = lean_uint64_xor(v___x_3131_, v___x_3133_);
v___x_3135_ = 16ULL;
v___x_3136_ = lean_uint64_shift_right(v_fold_3134_, v___x_3135_);
v___x_3137_ = lean_uint64_xor(v_fold_3134_, v___x_3136_);
v___x_3138_ = lean_uint64_to_usize(v___x_3137_);
v___x_3139_ = lean_usize_of_nat(v___x_3130_);
v___x_3140_ = ((size_t)1ULL);
v___x_3141_ = lean_usize_sub(v___x_3139_, v___x_3140_);
v___x_3142_ = lean_usize_land(v___x_3138_, v___x_3141_);
v_bkt_3143_ = lean_array_uget_borrowed(v_buckets_3126_, v___x_3142_);
v___x_3144_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__11___redArg(v_a_3123_, v_bkt_3143_);
if (v___x_3144_ == 0)
{
lean_object* v___x_3145_; lean_object* v_size_x27_3146_; lean_object* v___x_3147_; lean_object* v_buckets_x27_3148_; lean_object* v___x_3149_; lean_object* v___x_3150_; lean_object* v___x_3151_; lean_object* v___x_3152_; lean_object* v___x_3153_; uint8_t v___x_3154_; 
v___x_3145_ = lean_unsigned_to_nat(1u);
v_size_x27_3146_ = lean_nat_add(v_size_3125_, v___x_3145_);
lean_dec(v_size_3125_);
lean_inc(v_bkt_3143_);
v___x_3147_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3147_, 0, v_a_3123_);
lean_ctor_set(v___x_3147_, 1, v_b_3124_);
lean_ctor_set(v___x_3147_, 2, v_bkt_3143_);
v_buckets_x27_3148_ = lean_array_uset(v_buckets_3126_, v___x_3142_, v___x_3147_);
v___x_3149_ = lean_unsigned_to_nat(4u);
v___x_3150_ = lean_nat_mul(v_size_x27_3146_, v___x_3149_);
v___x_3151_ = lean_unsigned_to_nat(3u);
v___x_3152_ = lean_nat_div(v___x_3150_, v___x_3151_);
lean_dec(v___x_3150_);
v___x_3153_ = lean_array_get_size(v_buckets_x27_3148_);
v___x_3154_ = lean_nat_dec_le(v___x_3152_, v___x_3153_);
lean_dec(v___x_3152_);
if (v___x_3154_ == 0)
{
lean_object* v_val_3155_; lean_object* v___x_3157_; 
v_val_3155_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12___redArg(v_buckets_x27_3148_);
if (v_isShared_3129_ == 0)
{
lean_ctor_set(v___x_3128_, 1, v_val_3155_);
lean_ctor_set(v___x_3128_, 0, v_size_x27_3146_);
v___x_3157_ = v___x_3128_;
goto v_reusejp_3156_;
}
else
{
lean_object* v_reuseFailAlloc_3158_; 
v_reuseFailAlloc_3158_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3158_, 0, v_size_x27_3146_);
lean_ctor_set(v_reuseFailAlloc_3158_, 1, v_val_3155_);
v___x_3157_ = v_reuseFailAlloc_3158_;
goto v_reusejp_3156_;
}
v_reusejp_3156_:
{
return v___x_3157_;
}
}
else
{
lean_object* v___x_3160_; 
if (v_isShared_3129_ == 0)
{
lean_ctor_set(v___x_3128_, 1, v_buckets_x27_3148_);
lean_ctor_set(v___x_3128_, 0, v_size_x27_3146_);
v___x_3160_ = v___x_3128_;
goto v_reusejp_3159_;
}
else
{
lean_object* v_reuseFailAlloc_3161_; 
v_reuseFailAlloc_3161_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3161_, 0, v_size_x27_3146_);
lean_ctor_set(v_reuseFailAlloc_3161_, 1, v_buckets_x27_3148_);
v___x_3160_ = v_reuseFailAlloc_3161_;
goto v_reusejp_3159_;
}
v_reusejp_3159_:
{
return v___x_3160_;
}
}
}
else
{
lean_object* v___x_3162_; lean_object* v_buckets_x27_3163_; lean_object* v___x_3164_; lean_object* v___x_3165_; lean_object* v___x_3167_; 
lean_inc(v_bkt_3143_);
v___x_3162_ = lean_box(0);
v_buckets_x27_3163_ = lean_array_uset(v_buckets_3126_, v___x_3142_, v___x_3162_);
v___x_3164_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__13___redArg(v_a_3123_, v_b_3124_, v_bkt_3143_);
v___x_3165_ = lean_array_uset(v_buckets_x27_3163_, v___x_3142_, v___x_3164_);
if (v_isShared_3129_ == 0)
{
lean_ctor_set(v___x_3128_, 1, v___x_3165_);
v___x_3167_ = v___x_3128_;
goto v_reusejp_3166_;
}
else
{
lean_object* v_reuseFailAlloc_3168_; 
v_reuseFailAlloc_3168_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3168_, 0, v_size_3125_);
lean_ctor_set(v_reuseFailAlloc_3168_, 1, v___x_3165_);
v___x_3167_ = v_reuseFailAlloc_3168_;
goto v_reusejp_3166_;
}
v_reusejp_3166_:
{
return v___x_3167_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3(lean_object* v_g_3170_, lean_object* v_e_3171_, lean_object* v_a_3172_, lean_object* v___y_3173_, lean_object* v___y_3174_, lean_object* v___y_3175_){
_start:
{
lean_object* v_a_3178_; lean_object* v_fst_3179_; lean_object* v___y_3185_; lean_object* v___x_3188_; lean_object* v___x_3189_; 
v___x_3188_ = lean_st_ref_get(v_a_3172_);
v___x_3189_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6___redArg(v___x_3188_, v_e_3171_);
lean_dec(v___x_3188_);
if (lean_obj_tag(v___x_3189_) == 0)
{
lean_object* v___x_3190_; 
lean_inc_ref(v_g_3170_);
lean_inc(v___y_3175_);
lean_inc_ref(v___y_3174_);
lean_inc_ref(v_e_3171_);
v___x_3190_ = lean_apply_5(v_g_3170_, v_e_3171_, v___y_3173_, v___y_3174_, v___y_3175_, lean_box(0));
if (lean_obj_tag(v___x_3190_) == 0)
{
lean_object* v_a_3191_; lean_object* v_fst_3192_; uint8_t v___x_3193_; 
v_a_3191_ = lean_ctor_get(v___x_3190_, 0);
lean_inc(v_a_3191_);
lean_dec_ref_known(v___x_3190_, 1);
v_fst_3192_ = lean_ctor_get(v_a_3191_, 0);
v___x_3193_ = lean_unbox(v_fst_3192_);
if (v___x_3193_ == 0)
{
lean_object* v_snd_3194_; lean_object* v___x_3196_; uint8_t v_isShared_3197_; uint8_t v_isSharedCheck_3202_; 
lean_dec_ref(v_g_3170_);
v_snd_3194_ = lean_ctor_get(v_a_3191_, 1);
v_isSharedCheck_3202_ = !lean_is_exclusive(v_a_3191_);
if (v_isSharedCheck_3202_ == 0)
{
lean_object* v_unused_3203_; 
v_unused_3203_ = lean_ctor_get(v_a_3191_, 0);
lean_dec(v_unused_3203_);
v___x_3196_ = v_a_3191_;
v_isShared_3197_ = v_isSharedCheck_3202_;
goto v_resetjp_3195_;
}
else
{
lean_inc(v_snd_3194_);
lean_dec(v_a_3191_);
v___x_3196_ = lean_box(0);
v_isShared_3197_ = v_isSharedCheck_3202_;
goto v_resetjp_3195_;
}
v_resetjp_3195_:
{
lean_object* v___x_3198_; lean_object* v___x_3200_; 
v___x_3198_ = lean_box(0);
if (v_isShared_3197_ == 0)
{
lean_ctor_set(v___x_3196_, 0, v___x_3198_);
v___x_3200_ = v___x_3196_;
goto v_reusejp_3199_;
}
else
{
lean_object* v_reuseFailAlloc_3201_; 
v_reuseFailAlloc_3201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3201_, 0, v___x_3198_);
lean_ctor_set(v_reuseFailAlloc_3201_, 1, v_snd_3194_);
v___x_3200_ = v_reuseFailAlloc_3201_;
goto v_reusejp_3199_;
}
v_reusejp_3199_:
{
v_a_3178_ = v___x_3200_;
v_fst_3179_ = v___x_3198_;
goto v___jp_3177_;
}
}
}
else
{
lean_object* v_snd_3204_; lean_object* v___x_3206_; uint8_t v_isShared_3207_; uint8_t v_isSharedCheck_3244_; 
v_snd_3204_ = lean_ctor_get(v_a_3191_, 1);
v_isSharedCheck_3244_ = !lean_is_exclusive(v_a_3191_);
if (v_isSharedCheck_3244_ == 0)
{
lean_object* v_unused_3245_; 
v_unused_3245_ = lean_ctor_get(v_a_3191_, 0);
lean_dec(v_unused_3245_);
v___x_3206_ = v_a_3191_;
v_isShared_3207_ = v_isSharedCheck_3244_;
goto v_resetjp_3205_;
}
else
{
lean_inc(v_snd_3204_);
lean_dec(v_a_3191_);
v___x_3206_ = lean_box(0);
v_isShared_3207_ = v_isSharedCheck_3244_;
goto v_resetjp_3205_;
}
v_resetjp_3205_:
{
lean_object* v_d_3209_; lean_object* v_b_3210_; lean_object* v___y_3211_; 
switch(lean_obj_tag(v_e_3171_))
{
case 7:
{
lean_object* v_binderType_3216_; lean_object* v_body_3217_; 
lean_del_object(v___x_3206_);
v_binderType_3216_ = lean_ctor_get(v_e_3171_, 1);
v_body_3217_ = lean_ctor_get(v_e_3171_, 2);
lean_inc_ref(v_body_3217_);
lean_inc_ref(v_binderType_3216_);
v_d_3209_ = v_binderType_3216_;
v_b_3210_ = v_body_3217_;
v___y_3211_ = v_a_3172_;
goto v___jp_3208_;
}
case 6:
{
lean_object* v_binderType_3218_; lean_object* v_body_3219_; 
lean_del_object(v___x_3206_);
v_binderType_3218_ = lean_ctor_get(v_e_3171_, 1);
v_body_3219_ = lean_ctor_get(v_e_3171_, 2);
lean_inc_ref(v_body_3219_);
lean_inc_ref(v_binderType_3218_);
v_d_3209_ = v_binderType_3218_;
v_b_3210_ = v_body_3219_;
v___y_3211_ = v_a_3172_;
goto v___jp_3208_;
}
case 8:
{
lean_object* v_type_3220_; lean_object* v_value_3221_; lean_object* v_body_3222_; lean_object* v___x_3223_; 
lean_del_object(v___x_3206_);
v_type_3220_ = lean_ctor_get(v_e_3171_, 1);
v_value_3221_ = lean_ctor_get(v_e_3171_, 2);
v_body_3222_ = lean_ctor_get(v_e_3171_, 3);
lean_inc_ref(v_type_3220_);
lean_inc_ref(v_g_3170_);
v___x_3223_ = l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3(v_g_3170_, v_type_3220_, v_a_3172_, v_snd_3204_, v___y_3174_, v___y_3175_);
if (lean_obj_tag(v___x_3223_) == 0)
{
lean_object* v_a_3224_; lean_object* v_snd_3225_; lean_object* v___x_3226_; 
v_a_3224_ = lean_ctor_get(v___x_3223_, 0);
lean_inc(v_a_3224_);
lean_dec_ref_known(v___x_3223_, 1);
v_snd_3225_ = lean_ctor_get(v_a_3224_, 1);
lean_inc(v_snd_3225_);
lean_dec(v_a_3224_);
lean_inc_ref(v_value_3221_);
lean_inc_ref(v_g_3170_);
v___x_3226_ = l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3(v_g_3170_, v_value_3221_, v_a_3172_, v_snd_3225_, v___y_3174_, v___y_3175_);
if (lean_obj_tag(v___x_3226_) == 0)
{
lean_object* v_a_3227_; lean_object* v_snd_3228_; lean_object* v___x_3229_; 
v_a_3227_ = lean_ctor_get(v___x_3226_, 0);
lean_inc(v_a_3227_);
lean_dec_ref_known(v___x_3226_, 1);
v_snd_3228_ = lean_ctor_get(v_a_3227_, 1);
lean_inc(v_snd_3228_);
lean_dec(v_a_3227_);
lean_inc_ref(v_body_3222_);
v___x_3229_ = l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3(v_g_3170_, v_body_3222_, v_a_3172_, v_snd_3228_, v___y_3174_, v___y_3175_);
v___y_3185_ = v___x_3229_;
goto v___jp_3184_;
}
else
{
lean_dec_ref_known(v_e_3171_, 4);
lean_dec_ref(v_g_3170_);
return v___x_3226_;
}
}
else
{
lean_dec_ref_known(v_e_3171_, 4);
lean_dec_ref(v_g_3170_);
return v___x_3223_;
}
}
case 5:
{
lean_object* v_fn_3230_; lean_object* v_arg_3231_; lean_object* v___x_3232_; 
lean_del_object(v___x_3206_);
v_fn_3230_ = lean_ctor_get(v_e_3171_, 0);
v_arg_3231_ = lean_ctor_get(v_e_3171_, 1);
lean_inc_ref(v_fn_3230_);
lean_inc_ref(v_g_3170_);
v___x_3232_ = l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3(v_g_3170_, v_fn_3230_, v_a_3172_, v_snd_3204_, v___y_3174_, v___y_3175_);
if (lean_obj_tag(v___x_3232_) == 0)
{
lean_object* v_a_3233_; lean_object* v_snd_3234_; lean_object* v___x_3235_; 
v_a_3233_ = lean_ctor_get(v___x_3232_, 0);
lean_inc(v_a_3233_);
lean_dec_ref_known(v___x_3232_, 1);
v_snd_3234_ = lean_ctor_get(v_a_3233_, 1);
lean_inc(v_snd_3234_);
lean_dec(v_a_3233_);
lean_inc_ref(v_arg_3231_);
v___x_3235_ = l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3(v_g_3170_, v_arg_3231_, v_a_3172_, v_snd_3234_, v___y_3174_, v___y_3175_);
v___y_3185_ = v___x_3235_;
goto v___jp_3184_;
}
else
{
lean_dec_ref_known(v_e_3171_, 2);
lean_dec_ref(v_g_3170_);
return v___x_3232_;
}
}
case 10:
{
lean_object* v_expr_3236_; lean_object* v___x_3237_; 
lean_del_object(v___x_3206_);
v_expr_3236_ = lean_ctor_get(v_e_3171_, 1);
lean_inc_ref(v_expr_3236_);
v___x_3237_ = l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3(v_g_3170_, v_expr_3236_, v_a_3172_, v_snd_3204_, v___y_3174_, v___y_3175_);
v___y_3185_ = v___x_3237_;
goto v___jp_3184_;
}
case 11:
{
lean_object* v_struct_3238_; lean_object* v___x_3239_; 
lean_del_object(v___x_3206_);
v_struct_3238_ = lean_ctor_get(v_e_3171_, 2);
lean_inc_ref(v_struct_3238_);
v___x_3239_ = l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3(v_g_3170_, v_struct_3238_, v_a_3172_, v_snd_3204_, v___y_3174_, v___y_3175_);
v___y_3185_ = v___x_3239_;
goto v___jp_3184_;
}
default: 
{
lean_object* v___x_3240_; lean_object* v___x_3242_; 
lean_dec_ref(v_g_3170_);
v___x_3240_ = lean_box(0);
if (v_isShared_3207_ == 0)
{
lean_ctor_set(v___x_3206_, 0, v___x_3240_);
v___x_3242_ = v___x_3206_;
goto v_reusejp_3241_;
}
else
{
lean_object* v_reuseFailAlloc_3243_; 
v_reuseFailAlloc_3243_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3243_, 0, v___x_3240_);
lean_ctor_set(v_reuseFailAlloc_3243_, 1, v_snd_3204_);
v___x_3242_ = v_reuseFailAlloc_3243_;
goto v_reusejp_3241_;
}
v_reusejp_3241_:
{
v_a_3178_ = v___x_3242_;
v_fst_3179_ = v___x_3240_;
goto v___jp_3177_;
}
}
}
v___jp_3208_:
{
lean_object* v___x_3212_; 
lean_inc_ref(v_g_3170_);
v___x_3212_ = l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3(v_g_3170_, v_d_3209_, v___y_3211_, v_snd_3204_, v___y_3174_, v___y_3175_);
if (lean_obj_tag(v___x_3212_) == 0)
{
lean_object* v_a_3213_; lean_object* v_snd_3214_; lean_object* v___x_3215_; 
v_a_3213_ = lean_ctor_get(v___x_3212_, 0);
lean_inc(v_a_3213_);
lean_dec_ref_known(v___x_3212_, 1);
v_snd_3214_ = lean_ctor_get(v_a_3213_, 1);
lean_inc(v_snd_3214_);
lean_dec(v_a_3213_);
v___x_3215_ = l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3(v_g_3170_, v_b_3210_, v___y_3211_, v_snd_3214_, v___y_3174_, v___y_3175_);
v___y_3185_ = v___x_3215_;
goto v___jp_3184_;
}
else
{
lean_dec_ref(v_b_3210_);
lean_dec_ref(v_e_3171_);
lean_dec_ref(v_g_3170_);
return v___x_3212_;
}
}
}
}
}
else
{
lean_object* v_a_3246_; lean_object* v___x_3248_; uint8_t v_isShared_3249_; uint8_t v_isSharedCheck_3253_; 
lean_dec_ref(v_e_3171_);
lean_dec_ref(v_g_3170_);
v_a_3246_ = lean_ctor_get(v___x_3190_, 0);
v_isSharedCheck_3253_ = !lean_is_exclusive(v___x_3190_);
if (v_isSharedCheck_3253_ == 0)
{
v___x_3248_ = v___x_3190_;
v_isShared_3249_ = v_isSharedCheck_3253_;
goto v_resetjp_3247_;
}
else
{
lean_inc(v_a_3246_);
lean_dec(v___x_3190_);
v___x_3248_ = lean_box(0);
v_isShared_3249_ = v_isSharedCheck_3253_;
goto v_resetjp_3247_;
}
v_resetjp_3247_:
{
lean_object* v___x_3251_; 
if (v_isShared_3249_ == 0)
{
v___x_3251_ = v___x_3248_;
goto v_reusejp_3250_;
}
else
{
lean_object* v_reuseFailAlloc_3252_; 
v_reuseFailAlloc_3252_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3252_, 0, v_a_3246_);
v___x_3251_ = v_reuseFailAlloc_3252_;
goto v_reusejp_3250_;
}
v_reusejp_3250_:
{
return v___x_3251_;
}
}
}
}
else
{
lean_object* v_val_3254_; lean_object* v___x_3256_; uint8_t v_isShared_3257_; uint8_t v_isSharedCheck_3262_; 
lean_dec_ref(v_e_3171_);
lean_dec_ref(v_g_3170_);
v_val_3254_ = lean_ctor_get(v___x_3189_, 0);
v_isSharedCheck_3262_ = !lean_is_exclusive(v___x_3189_);
if (v_isSharedCheck_3262_ == 0)
{
v___x_3256_ = v___x_3189_;
v_isShared_3257_ = v_isSharedCheck_3262_;
goto v_resetjp_3255_;
}
else
{
lean_inc(v_val_3254_);
lean_dec(v___x_3189_);
v___x_3256_ = lean_box(0);
v_isShared_3257_ = v_isSharedCheck_3262_;
goto v_resetjp_3255_;
}
v_resetjp_3255_:
{
lean_object* v___x_3258_; lean_object* v___x_3260_; 
v___x_3258_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3258_, 0, v_val_3254_);
lean_ctor_set(v___x_3258_, 1, v___y_3173_);
if (v_isShared_3257_ == 0)
{
lean_ctor_set_tag(v___x_3256_, 0);
lean_ctor_set(v___x_3256_, 0, v___x_3258_);
v___x_3260_ = v___x_3256_;
goto v_reusejp_3259_;
}
else
{
lean_object* v_reuseFailAlloc_3261_; 
v_reuseFailAlloc_3261_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3261_, 0, v___x_3258_);
v___x_3260_ = v_reuseFailAlloc_3261_;
goto v_reusejp_3259_;
}
v_reusejp_3259_:
{
return v___x_3260_;
}
}
}
v___jp_3177_:
{
lean_object* v___x_3180_; lean_object* v___x_3181_; lean_object* v___x_3182_; lean_object* v___x_3183_; 
v___x_3180_ = lean_st_ref_take(v_a_3172_);
v___x_3181_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7___redArg(v___x_3180_, v_e_3171_, v_fst_3179_);
v___x_3182_ = lean_st_ref_put(v_a_3172_, v___x_3181_);
v___x_3183_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3183_, 0, v_a_3178_);
return v___x_3183_;
}
v___jp_3184_:
{
if (lean_obj_tag(v___y_3185_) == 0)
{
lean_object* v_a_3186_; lean_object* v_fst_3187_; 
v_a_3186_ = lean_ctor_get(v___y_3185_, 0);
lean_inc(v_a_3186_);
lean_dec_ref_known(v___y_3185_, 1);
v_fst_3187_ = lean_ctor_get(v_a_3186_, 0);
lean_inc(v_fst_3187_);
v_a_3178_ = v_a_3186_;
v_fst_3179_ = v_fst_3187_;
goto v___jp_3177_;
}
else
{
lean_dec_ref(v_e_3171_);
return v___y_3185_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3___boxed(lean_object* v_g_3263_, lean_object* v_e_3264_, lean_object* v_a_3265_, lean_object* v___y_3266_, lean_object* v___y_3267_, lean_object* v___y_3268_, lean_object* v___y_3269_){
_start:
{
lean_object* v_res_3270_; 
v_res_3270_ = l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3(v_g_3263_, v_e_3264_, v_a_3265_, v___y_3266_, v___y_3267_, v___y_3268_);
lean_dec(v___y_3268_);
lean_dec_ref(v___y_3267_);
lean_dec(v_a_3265_);
return v_res_3270_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__0(void){
_start:
{
lean_object* v___x_3271_; lean_object* v___x_3272_; 
v___x_3271_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Closure_mkValueTypeClosureAux_spec__0_spec__0___redArg___closed__0);
v___x_3272_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3272_, 0, v___x_3271_);
return v___x_3272_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__1(void){
_start:
{
lean_object* v___x_3273_; lean_object* v___x_3274_; lean_object* v___x_3275_; 
v___x_3273_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__0);
v___x_3274_ = lean_unsigned_to_nat(0u);
v___x_3275_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_3275_, 0, v___x_3274_);
lean_ctor_set(v___x_3275_, 1, v___x_3274_);
lean_ctor_set(v___x_3275_, 2, v___x_3274_);
lean_ctor_set(v___x_3275_, 3, v___x_3274_);
lean_ctor_set(v___x_3275_, 4, v___x_3273_);
lean_ctor_set(v___x_3275_, 5, v___x_3273_);
lean_ctor_set(v___x_3275_, 6, v___x_3273_);
lean_ctor_set(v___x_3275_, 7, v___x_3273_);
lean_ctor_set(v___x_3275_, 8, v___x_3273_);
lean_ctor_set(v___x_3275_, 9, v___x_3273_);
lean_ctor_set(v___x_3275_, 10, v___x_3273_);
return v___x_3275_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__2(void){
_start:
{
lean_object* v___x_3276_; lean_object* v___x_3277_; lean_object* v___x_3278_; 
v___x_3276_ = lean_unsigned_to_nat(32u);
v___x_3277_ = lean_mk_empty_array_with_capacity(v___x_3276_);
v___x_3278_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3278_, 0, v___x_3277_);
return v___x_3278_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__3(void){
_start:
{
size_t v___x_3279_; lean_object* v___x_3280_; lean_object* v___x_3281_; lean_object* v___x_3282_; lean_object* v___x_3283_; lean_object* v___x_3284_; 
v___x_3279_ = ((size_t)5ULL);
v___x_3280_ = lean_unsigned_to_nat(0u);
v___x_3281_ = lean_unsigned_to_nat(32u);
v___x_3282_ = lean_mk_empty_array_with_capacity(v___x_3281_);
v___x_3283_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__2, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__2_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__2);
v___x_3284_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_3284_, 0, v___x_3283_);
lean_ctor_set(v___x_3284_, 1, v___x_3282_);
lean_ctor_set(v___x_3284_, 2, v___x_3280_);
lean_ctor_set(v___x_3284_, 3, v___x_3280_);
lean_ctor_set_usize(v___x_3284_, 4, v___x_3279_);
return v___x_3284_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__4(void){
_start:
{
lean_object* v___x_3285_; lean_object* v___x_3286_; lean_object* v___x_3287_; lean_object* v___x_3288_; 
v___x_3285_ = lean_box(1);
v___x_3286_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__3, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__3_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__3);
v___x_3287_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__0);
v___x_3288_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3288_, 0, v___x_3287_);
lean_ctor_set(v___x_3288_, 1, v___x_3286_);
lean_ctor_set(v___x_3288_, 2, v___x_3285_);
return v___x_3288_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10(lean_object* v_msgData_3289_, lean_object* v___y_3290_, lean_object* v___y_3291_){
_start:
{
lean_object* v___x_3293_; lean_object* v_toCold_3294_; lean_object* v_env_3295_; lean_object* v_options_3296_; uint8_t v___x_3297_; lean_object* v_env_3298_; lean_object* v___x_3299_; lean_object* v___x_3300_; lean_object* v___x_3301_; lean_object* v___x_3302_; lean_object* v___x_3303_; 
v___x_3293_ = lean_st_ref_get(v___y_3291_);
v_toCold_3294_ = lean_ctor_get(v___y_3290_, 0);
v_env_3295_ = lean_ctor_get(v___x_3293_, 0);
lean_inc_ref(v_env_3295_);
lean_dec(v___x_3293_);
v_options_3296_ = lean_ctor_get(v_toCold_3294_, 2);
v___x_3297_ = 0;
v_env_3298_ = l_Lean_Environment_setRecordingDeps(v_env_3295_, v___x_3297_);
v___x_3299_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__1);
v___x_3300_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__4, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__4_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___closed__4);
lean_inc_ref(v_options_3296_);
v___x_3301_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3301_, 0, v_env_3298_);
lean_ctor_set(v___x_3301_, 1, v___x_3299_);
lean_ctor_set(v___x_3301_, 2, v___x_3300_);
lean_ctor_set(v___x_3301_, 3, v_options_3296_);
v___x_3302_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_3302_, 0, v___x_3301_);
lean_ctor_set(v___x_3302_, 1, v_msgData_3289_);
v___x_3303_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3303_, 0, v___x_3302_);
return v___x_3303_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10___boxed(lean_object* v_msgData_3304_, lean_object* v___y_3305_, lean_object* v___y_3306_, lean_object* v___y_3307_){
_start:
{
lean_object* v_res_3308_; 
v_res_3308_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10(v_msgData_3304_, v___y_3305_, v___y_3306_);
lean_dec(v___y_3306_);
lean_dec_ref(v___y_3305_);
return v_res_3308_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5___redArg(lean_object* v_msg_3309_, lean_object* v___y_3310_, lean_object* v___y_3311_){
_start:
{
lean_object* v_ref_3313_; lean_object* v___x_3314_; lean_object* v_a_3315_; lean_object* v___x_3317_; uint8_t v_isShared_3318_; uint8_t v_isSharedCheck_3323_; 
v_ref_3313_ = lean_ctor_get(v___y_3310_, 2);
v___x_3314_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10(v_msg_3309_, v___y_3310_, v___y_3311_);
v_a_3315_ = lean_ctor_get(v___x_3314_, 0);
v_isSharedCheck_3323_ = !lean_is_exclusive(v___x_3314_);
if (v_isSharedCheck_3323_ == 0)
{
v___x_3317_ = v___x_3314_;
v_isShared_3318_ = v_isSharedCheck_3323_;
goto v_resetjp_3316_;
}
else
{
lean_inc(v_a_3315_);
lean_dec(v___x_3314_);
v___x_3317_ = lean_box(0);
v_isShared_3318_ = v_isSharedCheck_3323_;
goto v_resetjp_3316_;
}
v_resetjp_3316_:
{
lean_object* v___x_3319_; lean_object* v___x_3321_; 
lean_inc(v_ref_3313_);
v___x_3319_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3319_, 0, v_ref_3313_);
lean_ctor_set(v___x_3319_, 1, v_a_3315_);
if (v_isShared_3318_ == 0)
{
lean_ctor_set_tag(v___x_3317_, 1);
lean_ctor_set(v___x_3317_, 0, v___x_3319_);
v___x_3321_ = v___x_3317_;
goto v_reusejp_3320_;
}
else
{
lean_object* v_reuseFailAlloc_3322_; 
v_reuseFailAlloc_3322_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3322_, 0, v___x_3319_);
v___x_3321_ = v_reuseFailAlloc_3322_;
goto v_reusejp_3320_;
}
v_reusejp_3320_:
{
return v___x_3321_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5___redArg___boxed(lean_object* v_msg_3324_, lean_object* v___y_3325_, lean_object* v___y_3326_, lean_object* v___y_3327_){
_start:
{
lean_object* v_res_3328_; 
v_res_3328_ = l_Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5___redArg(v_msg_3324_, v___y_3325_, v___y_3326_);
lean_dec(v___y_3326_);
lean_dec_ref(v___y_3325_);
return v_res_3328_;
}
}
static double _init_l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6___closed__0(void){
_start:
{
lean_object* v___x_3329_; double v___x_3330_; 
v___x_3329_ = lean_unsigned_to_nat(0u);
v___x_3330_ = lean_float_of_nat(v___x_3329_);
return v___x_3330_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6(lean_object* v_cls_3334_, lean_object* v_msg_3335_, lean_object* v___y_3336_, lean_object* v___y_3337_, lean_object* v___y_3338_){
_start:
{
lean_object* v_ref_3340_; lean_object* v___x_3341_; lean_object* v_a_3342_; lean_object* v___x_3344_; uint8_t v_isShared_3345_; uint8_t v_isSharedCheck_3388_; 
v_ref_3340_ = lean_ctor_get(v___y_3337_, 2);
v___x_3341_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10(v_msg_3335_, v___y_3337_, v___y_3338_);
v_a_3342_ = lean_ctor_get(v___x_3341_, 0);
v_isSharedCheck_3388_ = !lean_is_exclusive(v___x_3341_);
if (v_isSharedCheck_3388_ == 0)
{
v___x_3344_ = v___x_3341_;
v_isShared_3345_ = v_isSharedCheck_3388_;
goto v_resetjp_3343_;
}
else
{
lean_inc(v_a_3342_);
lean_dec(v___x_3341_);
v___x_3344_ = lean_box(0);
v_isShared_3345_ = v_isSharedCheck_3388_;
goto v_resetjp_3343_;
}
v_resetjp_3343_:
{
lean_object* v___x_3346_; lean_object* v_traceState_3347_; lean_object* v_env_3348_; lean_object* v_nextMacroScope_3349_; lean_object* v_ngen_3350_; lean_object* v_auxDeclNGen_3351_; lean_object* v_cache_3352_; lean_object* v_recordedDeps_3353_; lean_object* v_messages_3354_; lean_object* v_infoState_3355_; lean_object* v_snapshotTasks_3356_; lean_object* v___x_3358_; uint8_t v_isShared_3359_; uint8_t v_isSharedCheck_3387_; 
v___x_3346_ = lean_st_ref_take(v___y_3338_);
v_traceState_3347_ = lean_ctor_get(v___x_3346_, 4);
v_env_3348_ = lean_ctor_get(v___x_3346_, 0);
v_nextMacroScope_3349_ = lean_ctor_get(v___x_3346_, 1);
v_ngen_3350_ = lean_ctor_get(v___x_3346_, 2);
v_auxDeclNGen_3351_ = lean_ctor_get(v___x_3346_, 3);
v_cache_3352_ = lean_ctor_get(v___x_3346_, 5);
v_recordedDeps_3353_ = lean_ctor_get(v___x_3346_, 6);
v_messages_3354_ = lean_ctor_get(v___x_3346_, 7);
v_infoState_3355_ = lean_ctor_get(v___x_3346_, 8);
v_snapshotTasks_3356_ = lean_ctor_get(v___x_3346_, 9);
v_isSharedCheck_3387_ = !lean_is_exclusive(v___x_3346_);
if (v_isSharedCheck_3387_ == 0)
{
v___x_3358_ = v___x_3346_;
v_isShared_3359_ = v_isSharedCheck_3387_;
goto v_resetjp_3357_;
}
else
{
lean_inc(v_snapshotTasks_3356_);
lean_inc(v_infoState_3355_);
lean_inc(v_messages_3354_);
lean_inc(v_recordedDeps_3353_);
lean_inc(v_cache_3352_);
lean_inc(v_traceState_3347_);
lean_inc(v_auxDeclNGen_3351_);
lean_inc(v_ngen_3350_);
lean_inc(v_nextMacroScope_3349_);
lean_inc(v_env_3348_);
lean_dec(v___x_3346_);
v___x_3358_ = lean_box(0);
v_isShared_3359_ = v_isSharedCheck_3387_;
goto v_resetjp_3357_;
}
v_resetjp_3357_:
{
uint64_t v_tid_3360_; lean_object* v_traces_3361_; lean_object* v___x_3363_; uint8_t v_isShared_3364_; uint8_t v_isSharedCheck_3386_; 
v_tid_3360_ = lean_ctor_get_uint64(v_traceState_3347_, sizeof(void*)*1);
v_traces_3361_ = lean_ctor_get(v_traceState_3347_, 0);
v_isSharedCheck_3386_ = !lean_is_exclusive(v_traceState_3347_);
if (v_isSharedCheck_3386_ == 0)
{
v___x_3363_ = v_traceState_3347_;
v_isShared_3364_ = v_isSharedCheck_3386_;
goto v_resetjp_3362_;
}
else
{
lean_inc(v_traces_3361_);
lean_dec(v_traceState_3347_);
v___x_3363_ = lean_box(0);
v_isShared_3364_ = v_isSharedCheck_3386_;
goto v_resetjp_3362_;
}
v_resetjp_3362_:
{
lean_object* v___x_3365_; lean_object* v___x_3366_; double v___x_3367_; uint8_t v___x_3368_; lean_object* v___x_3369_; lean_object* v___x_3370_; lean_object* v___x_3371_; lean_object* v___x_3372_; lean_object* v___x_3373_; lean_object* v___x_3374_; lean_object* v___x_3376_; 
v___x_3365_ = lean_box(0);
v___x_3366_ = lean_box(0);
v___x_3367_ = lean_float_once(&l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6___closed__0, &l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6___closed__0_once, _init_l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6___closed__0);
v___x_3368_ = 0;
v___x_3369_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6___closed__1));
v___x_3370_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_3370_, 0, v_cls_3334_);
lean_ctor_set(v___x_3370_, 1, v___x_3366_);
lean_ctor_set(v___x_3370_, 2, v___x_3369_);
lean_ctor_set_float(v___x_3370_, sizeof(void*)*3, v___x_3367_);
lean_ctor_set_float(v___x_3370_, sizeof(void*)*3 + 8, v___x_3367_);
lean_ctor_set_uint8(v___x_3370_, sizeof(void*)*3 + 16, v___x_3368_);
v___x_3371_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6___closed__2));
v___x_3372_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_3372_, 0, v___x_3370_);
lean_ctor_set(v___x_3372_, 1, v_a_3342_);
lean_ctor_set(v___x_3372_, 2, v___x_3371_);
lean_inc(v_ref_3340_);
v___x_3373_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3373_, 0, v_ref_3340_);
lean_ctor_set(v___x_3373_, 1, v___x_3372_);
v___x_3374_ = l_Lean_PersistentArray_push___redArg(v_traces_3361_, v___x_3373_);
if (v_isShared_3364_ == 0)
{
lean_ctor_set(v___x_3363_, 0, v___x_3374_);
v___x_3376_ = v___x_3363_;
goto v_reusejp_3375_;
}
else
{
lean_object* v_reuseFailAlloc_3385_; 
v_reuseFailAlloc_3385_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_3385_, 0, v___x_3374_);
lean_ctor_set_uint64(v_reuseFailAlloc_3385_, sizeof(void*)*1, v_tid_3360_);
v___x_3376_ = v_reuseFailAlloc_3385_;
goto v_reusejp_3375_;
}
v_reusejp_3375_:
{
lean_object* v___x_3378_; 
if (v_isShared_3359_ == 0)
{
lean_ctor_set(v___x_3358_, 4, v___x_3376_);
v___x_3378_ = v___x_3358_;
goto v_reusejp_3377_;
}
else
{
lean_object* v_reuseFailAlloc_3384_; 
v_reuseFailAlloc_3384_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3384_, 0, v_env_3348_);
lean_ctor_set(v_reuseFailAlloc_3384_, 1, v_nextMacroScope_3349_);
lean_ctor_set(v_reuseFailAlloc_3384_, 2, v_ngen_3350_);
lean_ctor_set(v_reuseFailAlloc_3384_, 3, v_auxDeclNGen_3351_);
lean_ctor_set(v_reuseFailAlloc_3384_, 4, v___x_3376_);
lean_ctor_set(v_reuseFailAlloc_3384_, 5, v_cache_3352_);
lean_ctor_set(v_reuseFailAlloc_3384_, 6, v_recordedDeps_3353_);
lean_ctor_set(v_reuseFailAlloc_3384_, 7, v_messages_3354_);
lean_ctor_set(v_reuseFailAlloc_3384_, 8, v_infoState_3355_);
lean_ctor_set(v_reuseFailAlloc_3384_, 9, v_snapshotTasks_3356_);
v___x_3378_ = v_reuseFailAlloc_3384_;
goto v_reusejp_3377_;
}
v_reusejp_3377_:
{
lean_object* v___x_3379_; lean_object* v___x_3380_; lean_object* v___x_3382_; 
v___x_3379_ = lean_st_ref_put(v___y_3338_, v___x_3378_);
v___x_3380_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3380_, 0, v___x_3365_);
lean_ctor_set(v___x_3380_, 1, v___y_3336_);
if (v_isShared_3345_ == 0)
{
lean_ctor_set(v___x_3344_, 0, v___x_3380_);
v___x_3382_ = v___x_3344_;
goto v_reusejp_3381_;
}
else
{
lean_object* v_reuseFailAlloc_3383_; 
v_reuseFailAlloc_3383_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3383_, 0, v___x_3380_);
v___x_3382_ = v_reuseFailAlloc_3383_;
goto v_reusejp_3381_;
}
v_reusejp_3381_:
{
return v___x_3382_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6___boxed(lean_object* v_cls_3389_, lean_object* v_msg_3390_, lean_object* v___y_3391_, lean_object* v___y_3392_, lean_object* v___y_3393_, lean_object* v___y_3394_){
_start:
{
lean_object* v_res_3395_; 
v_res_3395_ = l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6(v_cls_3389_, v_msg_3390_, v___y_3391_, v___y_3392_, v___y_3393_);
lean_dec(v___y_3393_);
lean_dec_ref(v___y_3392_);
return v_res_3395_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0_spec__0___redArg(lean_object* v_a_3396_, lean_object* v_x_3397_){
_start:
{
if (lean_obj_tag(v_x_3397_) == 0)
{
lean_object* v___x_3398_; 
v___x_3398_ = lean_box(0);
return v___x_3398_;
}
else
{
lean_object* v_key_3399_; lean_object* v_value_3400_; lean_object* v_tail_3401_; uint8_t v___x_3402_; 
v_key_3399_ = lean_ctor_get(v_x_3397_, 0);
v_value_3400_ = lean_ctor_get(v_x_3397_, 1);
v_tail_3401_ = lean_ctor_get(v_x_3397_, 2);
v___x_3402_ = l_Lean_instBEqFVarId_beq(v_key_3399_, v_a_3396_);
if (v___x_3402_ == 0)
{
v_x_3397_ = v_tail_3401_;
goto _start;
}
else
{
lean_object* v___x_3404_; 
lean_inc(v_value_3400_);
v___x_3404_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3404_, 0, v_value_3400_);
return v___x_3404_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0_spec__0___redArg___boxed(lean_object* v_a_3405_, lean_object* v_x_3406_){
_start:
{
lean_object* v_res_3407_; 
v_res_3407_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0_spec__0___redArg(v_a_3405_, v_x_3406_);
lean_dec(v_x_3406_);
lean_dec(v_a_3405_);
return v_res_3407_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0___redArg(lean_object* v_m_3408_, lean_object* v_a_3409_){
_start:
{
lean_object* v_buckets_3410_; lean_object* v___x_3411_; uint64_t v___x_3412_; uint64_t v___x_3413_; uint64_t v___x_3414_; uint64_t v_fold_3415_; uint64_t v___x_3416_; uint64_t v___x_3417_; uint64_t v___x_3418_; size_t v___x_3419_; size_t v___x_3420_; size_t v___x_3421_; size_t v___x_3422_; size_t v___x_3423_; lean_object* v___x_3424_; lean_object* v___x_3425_; 
v_buckets_3410_ = lean_ctor_get(v_m_3408_, 1);
v___x_3411_ = lean_array_get_size(v_buckets_3410_);
v___x_3412_ = l_Lean_instHashableFVarId_hash(v_a_3409_);
v___x_3413_ = 32ULL;
v___x_3414_ = lean_uint64_shift_right(v___x_3412_, v___x_3413_);
v_fold_3415_ = lean_uint64_xor(v___x_3412_, v___x_3414_);
v___x_3416_ = 16ULL;
v___x_3417_ = lean_uint64_shift_right(v_fold_3415_, v___x_3416_);
v___x_3418_ = lean_uint64_xor(v_fold_3415_, v___x_3417_);
v___x_3419_ = lean_uint64_to_usize(v___x_3418_);
v___x_3420_ = lean_usize_of_nat(v___x_3411_);
v___x_3421_ = ((size_t)1ULL);
v___x_3422_ = lean_usize_sub(v___x_3420_, v___x_3421_);
v___x_3423_ = lean_usize_land(v___x_3419_, v___x_3422_);
v___x_3424_ = lean_array_uget_borrowed(v_buckets_3410_, v___x_3423_);
v___x_3425_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0_spec__0___redArg(v_a_3409_, v___x_3424_);
return v___x_3425_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0___redArg___boxed(lean_object* v_m_3426_, lean_object* v_a_3427_){
_start:
{
lean_object* v_res_3428_; 
v_res_3428_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0___redArg(v_m_3426_, v_a_3427_);
lean_dec(v_a_3427_);
lean_dec_ref(v_m_3426_);
return v_res_3428_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___lam__0___boxed(lean_object* v___x_3429_, lean_object* v_m_3430_, lean_object* v_e_3431_, lean_object* v___y_3432_, lean_object* v___y_3433_, lean_object* v___y_3434_, lean_object* v___y_3435_){
_start:
{
uint8_t v___x_17819__boxed_3436_; lean_object* v_res_3437_; 
v___x_17819__boxed_3436_ = lean_unbox(v___x_3429_);
v_res_3437_ = l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___lam__0(v___x_17819__boxed_3436_, v_m_3430_, v_e_3431_, v___y_3432_, v___y_3433_, v___y_3434_);
lean_dec(v___y_3434_);
lean_dec_ref(v___y_3433_);
lean_dec_ref(v_e_3431_);
return v_res_3437_;
}
}
static lean_object* _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__0(void){
_start:
{
lean_object* v___x_3438_; lean_object* v___x_3439_; lean_object* v___x_3440_; 
v___x_3438_ = lean_box(0);
v___x_3439_ = lean_unsigned_to_nat(16u);
v___x_3440_ = lean_mk_array(v___x_3439_, v___x_3438_);
return v___x_3440_;
}
}
static lean_object* _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__1(void){
_start:
{
lean_object* v___x_3441_; lean_object* v___x_3442_; lean_object* v___x_3443_; 
v___x_3441_ = lean_obj_once(&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__0, &l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__0_once, _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__0);
v___x_3442_ = lean_unsigned_to_nat(0u);
v___x_3443_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3443_, 0, v___x_3442_);
lean_ctor_set(v___x_3443_, 1, v___x_3441_);
return v___x_3443_;
}
}
static lean_object* _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__5(void){
_start:
{
lean_object* v___x_3447_; lean_object* v___x_3448_; lean_object* v___x_3449_; lean_object* v___x_3450_; lean_object* v___x_3451_; lean_object* v___x_3452_; 
v___x_3447_ = ((lean_object*)(l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__4));
v___x_3448_ = lean_unsigned_to_nat(4u);
v___x_3449_ = lean_unsigned_to_nat(390u);
v___x_3450_ = ((lean_object*)(l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__3));
v___x_3451_ = ((lean_object*)(l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__2));
v___x_3452_ = l_mkPanicMessageWithDecl(v___x_3451_, v___x_3450_, v___x_3449_, v___x_3448_, v___x_3447_);
return v___x_3452_;
}
}
static lean_object* _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__7(void){
_start:
{
lean_object* v___x_3454_; lean_object* v___x_3455_; 
v___x_3454_ = ((lean_object*)(l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__6));
v___x_3455_ = l_Lean_stringToMessageData(v___x_3454_);
return v___x_3455_;
}
}
static lean_object* _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__13(void){
_start:
{
lean_object* v___x_3464_; lean_object* v___x_3465_; lean_object* v___x_3466_; 
v___x_3464_ = ((lean_object*)(l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__10));
v___x_3465_ = ((lean_object*)(l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__12));
v___x_3466_ = l_Lean_Name_append(v___x_3465_, v___x_3464_);
return v___x_3466_;
}
}
static lean_object* _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__15(void){
_start:
{
lean_object* v___x_3468_; lean_object* v___x_3469_; 
v___x_3468_ = ((lean_object*)(l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__14));
v___x_3469_ = l_Lean_stringToMessageData(v___x_3468_);
return v___x_3469_;
}
}
static lean_object* _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__17(void){
_start:
{
lean_object* v___x_3471_; lean_object* v___x_3472_; 
v___x_3471_ = ((lean_object*)(l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__16));
v___x_3472_ = l_Lean_stringToMessageData(v___x_3471_);
return v___x_3472_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit(lean_object* v_m_3473_, lean_object* v_fvarId_3474_, lean_object* v_a_3475_, lean_object* v_a_3476_, lean_object* v_a_3477_){
_start:
{
lean_object* v___x_3479_; 
v___x_3479_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0___redArg(v_m_3473_, v_fvarId_3474_);
if (lean_obj_tag(v___x_3479_) == 1)
{
lean_object* v_val_3480_; lean_object* v___x_3482_; uint8_t v_isShared_3483_; uint8_t v_isSharedCheck_3590_; 
v_val_3480_ = lean_ctor_get(v___x_3479_, 0);
v_isSharedCheck_3590_ = !lean_is_exclusive(v___x_3479_);
if (v_isSharedCheck_3590_ == 0)
{
v___x_3482_ = v___x_3479_;
v_isShared_3483_ = v_isSharedCheck_3590_;
goto v_resetjp_3481_;
}
else
{
lean_inc(v_val_3480_);
lean_dec(v___x_3479_);
v___x_3482_ = lean_box(0);
v_isShared_3483_ = v_isSharedCheck_3590_;
goto v_resetjp_3481_;
}
v_resetjp_3481_:
{
lean_object* v_fst_3484_; lean_object* v_snd_3485_; lean_object* v___x_3487_; uint8_t v_isShared_3488_; uint8_t v_isSharedCheck_3589_; 
v_fst_3484_ = lean_ctor_get(v_val_3480_, 0);
v_snd_3485_ = lean_ctor_get(v_val_3480_, 1);
v_isSharedCheck_3589_ = !lean_is_exclusive(v_val_3480_);
if (v_isSharedCheck_3589_ == 0)
{
v___x_3487_ = v_val_3480_;
v_isShared_3488_ = v_isSharedCheck_3589_;
goto v_resetjp_3486_;
}
else
{
lean_inc(v_snd_3485_);
lean_inc(v_fst_3484_);
lean_dec(v_val_3480_);
v___x_3487_ = lean_box(0);
v_isShared_3488_ = v_isSharedCheck_3589_;
goto v_resetjp_3486_;
}
v_resetjp_3486_:
{
lean_object* v_tempMark_3489_; lean_object* v_doneMark_3490_; lean_object* v___x_3491_; uint8_t v___x_3492_; 
v_tempMark_3489_ = lean_ctor_get(v_a_3475_, 0);
v_doneMark_3490_ = lean_ctor_get(v_a_3475_, 1);
v___x_3491_ = l_Lean_LocalDecl_fvarId(v_fst_3484_);
v___x_3492_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1___redArg(v_doneMark_3490_, v___x_3491_);
if (v___x_3492_ == 0)
{
lean_object* v_toCold_3493_; lean_object* v_options_3494_; lean_object* v_inheritedTraceOptions_3495_; uint8_t v_hasTrace_3496_; uint8_t v___x_3497_; lean_object* v___x_3498_; lean_object* v___f_3499_; lean_object* v___y_3501_; lean_object* v___y_3502_; lean_object* v___y_3503_; lean_object* v___y_3557_; lean_object* v_tempMark_3558_; lean_object* v___y_3559_; lean_object* v___y_3560_; 
lean_del_object(v___x_3487_);
lean_del_object(v___x_3482_);
v_toCold_3493_ = lean_ctor_get(v_a_3476_, 0);
v_options_3494_ = lean_ctor_get(v_toCold_3493_, 2);
v_inheritedTraceOptions_3495_ = lean_ctor_get(v_toCold_3493_, 11);
v_hasTrace_3496_ = lean_ctor_get_uint8(v_options_3494_, sizeof(void*)*1);
v___x_3497_ = 1;
v___x_3498_ = lean_box(v___x_3497_);
v___f_3499_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___lam__0___boxed), 7, 2);
lean_closure_set(v___f_3499_, 0, v___x_3498_);
lean_closure_set(v___f_3499_, 1, v_m_3473_);
if (v_hasTrace_3496_ == 0)
{
lean_inc_ref(v_tempMark_3489_);
v___y_3557_ = v_a_3475_;
v_tempMark_3558_ = v_tempMark_3489_;
v___y_3559_ = v_a_3476_;
v___y_3560_ = v_a_3477_;
goto v___jp_3556_;
}
else
{
lean_object* v___x_3566_; lean_object* v___x_3567_; uint8_t v___x_3568_; 
v___x_3566_ = ((lean_object*)(l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__10));
v___x_3567_ = lean_obj_once(&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__13, &l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__13_once, _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__13);
v___x_3568_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3495_, v_options_3494_, v___x_3567_);
if (v___x_3568_ == 0)
{
lean_inc_ref(v_tempMark_3489_);
v___y_3557_ = v_a_3475_;
v_tempMark_3558_ = v_tempMark_3489_;
v___y_3559_ = v_a_3476_;
v___y_3560_ = v_a_3477_;
goto v___jp_3556_;
}
else
{
lean_object* v___x_3569_; lean_object* v___x_3570_; lean_object* v___x_3571_; lean_object* v___x_3572_; lean_object* v___x_3573_; lean_object* v___x_3574_; lean_object* v___x_3575_; lean_object* v___x_3576_; lean_object* v___x_3577_; lean_object* v___x_3578_; 
v___x_3569_ = lean_obj_once(&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__15, &l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__15_once, _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__15);
lean_inc(v___x_3491_);
v___x_3570_ = l_Lean_mkFVar(v___x_3491_);
v___x_3571_ = l_Lean_MessageData_ofExpr(v___x_3570_);
v___x_3572_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3572_, 0, v___x_3569_);
lean_ctor_set(v___x_3572_, 1, v___x_3571_);
v___x_3573_ = lean_obj_once(&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__17, &l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__17_once, _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__17);
v___x_3574_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3574_, 0, v___x_3572_);
lean_ctor_set(v___x_3574_, 1, v___x_3573_);
v___x_3575_ = l_Lean_LocalDecl_type(v_fst_3484_);
v___x_3576_ = l_Lean_MessageData_ofExpr(v___x_3575_);
v___x_3577_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3577_, 0, v___x_3574_);
lean_ctor_set(v___x_3577_, 1, v___x_3576_);
v___x_3578_ = l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6(v___x_3566_, v___x_3577_, v_a_3475_, v_a_3476_, v_a_3477_);
if (lean_obj_tag(v___x_3578_) == 0)
{
lean_object* v_a_3579_; lean_object* v_snd_3580_; lean_object* v_tempMark_3581_; 
v_a_3579_ = lean_ctor_get(v___x_3578_, 0);
lean_inc(v_a_3579_);
lean_dec_ref_known(v___x_3578_, 1);
v_snd_3580_ = lean_ctor_get(v_a_3579_, 1);
lean_inc(v_snd_3580_);
lean_dec(v_a_3579_);
v_tempMark_3581_ = lean_ctor_get(v_snd_3580_, 0);
lean_inc_ref(v_tempMark_3581_);
v___y_3557_ = v_snd_3580_;
v_tempMark_3558_ = v_tempMark_3581_;
v___y_3559_ = v_a_3476_;
v___y_3560_ = v_a_3477_;
goto v___jp_3556_;
}
else
{
lean_dec_ref(v___f_3499_);
lean_dec(v___x_3491_);
lean_dec(v_snd_3485_);
lean_dec(v_fst_3484_);
return v___x_3578_;
}
}
}
v___jp_3500_:
{
uint8_t v___x_3504_; 
v___x_3504_ = l_Lean_LocalDecl_isLet(v_fst_3484_, v___x_3497_);
if (v___x_3504_ == 0)
{
lean_object* v_tempMark_3505_; lean_object* v_doneMark_3506_; lean_object* v_newDecls_3507_; lean_object* v_newArgs_3508_; lean_object* v___x_3510_; uint8_t v_isShared_3511_; uint8_t v_isSharedCheck_3553_; 
v_tempMark_3505_ = lean_ctor_get(v___y_3501_, 0);
v_doneMark_3506_ = lean_ctor_get(v___y_3501_, 1);
v_newDecls_3507_ = lean_ctor_get(v___y_3501_, 2);
v_newArgs_3508_ = lean_ctor_get(v___y_3501_, 3);
v_isSharedCheck_3553_ = !lean_is_exclusive(v___y_3501_);
if (v_isSharedCheck_3553_ == 0)
{
v___x_3510_ = v___y_3501_;
v_isShared_3511_ = v_isSharedCheck_3553_;
goto v_resetjp_3509_;
}
else
{
lean_inc(v_newArgs_3508_);
lean_inc(v_newDecls_3507_);
lean_inc(v_doneMark_3506_);
lean_inc(v_tempMark_3505_);
lean_dec(v___y_3501_);
v___x_3510_ = lean_box(0);
v_isShared_3511_ = v_isSharedCheck_3553_;
goto v_resetjp_3509_;
}
v_resetjp_3509_:
{
lean_object* v___x_3512_; lean_object* v___x_3513_; lean_object* v___x_3515_; 
v___x_3512_ = lean_box(0);
lean_inc(v___x_3491_);
v___x_3513_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2___redArg(v_tempMark_3505_, v___x_3491_, v___x_3512_);
if (v_isShared_3511_ == 0)
{
lean_ctor_set(v___x_3510_, 0, v___x_3513_);
v___x_3515_ = v___x_3510_;
goto v_reusejp_3514_;
}
else
{
lean_object* v_reuseFailAlloc_3552_; 
v_reuseFailAlloc_3552_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3552_, 0, v___x_3513_);
lean_ctor_set(v_reuseFailAlloc_3552_, 1, v_doneMark_3506_);
lean_ctor_set(v_reuseFailAlloc_3552_, 2, v_newDecls_3507_);
lean_ctor_set(v_reuseFailAlloc_3552_, 3, v_newArgs_3508_);
v___x_3515_ = v_reuseFailAlloc_3552_;
goto v_reusejp_3514_;
}
v_reusejp_3514_:
{
lean_object* v___x_3516_; lean_object* v___x_3517_; lean_object* v___x_3518_; lean_object* v___x_3519_; 
v___x_3516_ = l_Lean_LocalDecl_type(v_fst_3484_);
v___x_3517_ = lean_obj_once(&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__1, &l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__1_once, _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__1);
v___x_3518_ = lean_st_mk_ref(v___x_3517_);
v___x_3519_ = l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3(v___f_3499_, v___x_3516_, v___x_3518_, v___x_3515_, v___y_3502_, v___y_3503_);
if (lean_obj_tag(v___x_3519_) == 0)
{
lean_object* v_a_3520_; lean_object* v___x_3522_; uint8_t v_isShared_3523_; uint8_t v_isSharedCheck_3551_; 
v_a_3520_ = lean_ctor_get(v___x_3519_, 0);
v_isSharedCheck_3551_ = !lean_is_exclusive(v___x_3519_);
if (v_isSharedCheck_3551_ == 0)
{
v___x_3522_ = v___x_3519_;
v_isShared_3523_ = v_isSharedCheck_3551_;
goto v_resetjp_3521_;
}
else
{
lean_inc(v_a_3520_);
lean_dec(v___x_3519_);
v___x_3522_ = lean_box(0);
v_isShared_3523_ = v_isSharedCheck_3551_;
goto v_resetjp_3521_;
}
v_resetjp_3521_:
{
lean_object* v_snd_3524_; lean_object* v___x_3526_; uint8_t v_isShared_3527_; uint8_t v_isSharedCheck_3549_; 
v_snd_3524_ = lean_ctor_get(v_a_3520_, 1);
v_isSharedCheck_3549_ = !lean_is_exclusive(v_a_3520_);
if (v_isSharedCheck_3549_ == 0)
{
lean_object* v_unused_3550_; 
v_unused_3550_ = lean_ctor_get(v_a_3520_, 0);
lean_dec(v_unused_3550_);
v___x_3526_ = v_a_3520_;
v_isShared_3527_ = v_isSharedCheck_3549_;
goto v_resetjp_3525_;
}
else
{
lean_inc(v_snd_3524_);
lean_dec(v_a_3520_);
v___x_3526_ = lean_box(0);
v_isShared_3527_ = v_isSharedCheck_3549_;
goto v_resetjp_3525_;
}
v_resetjp_3525_:
{
lean_object* v___x_3528_; lean_object* v_tempMark_3529_; lean_object* v_doneMark_3530_; lean_object* v_newDecls_3531_; lean_object* v_newArgs_3532_; lean_object* v___x_3534_; uint8_t v_isShared_3535_; uint8_t v_isSharedCheck_3548_; 
v___x_3528_ = lean_st_ref_get(v___x_3518_);
lean_dec(v___x_3518_);
lean_dec(v___x_3528_);
v_tempMark_3529_ = lean_ctor_get(v_snd_3524_, 0);
v_doneMark_3530_ = lean_ctor_get(v_snd_3524_, 1);
v_newDecls_3531_ = lean_ctor_get(v_snd_3524_, 2);
v_newArgs_3532_ = lean_ctor_get(v_snd_3524_, 3);
v_isSharedCheck_3548_ = !lean_is_exclusive(v_snd_3524_);
if (v_isSharedCheck_3548_ == 0)
{
v___x_3534_ = v_snd_3524_;
v_isShared_3535_ = v_isSharedCheck_3548_;
goto v_resetjp_3533_;
}
else
{
lean_inc(v_newArgs_3532_);
lean_inc(v_newDecls_3531_);
lean_inc(v_doneMark_3530_);
lean_inc(v_tempMark_3529_);
lean_dec(v_snd_3524_);
v___x_3534_ = lean_box(0);
v_isShared_3535_ = v_isSharedCheck_3548_;
goto v_resetjp_3533_;
}
v_resetjp_3533_:
{
lean_object* v___x_3536_; lean_object* v___x_3537_; lean_object* v___x_3538_; lean_object* v___x_3540_; 
v___x_3536_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2___redArg(v_doneMark_3530_, v___x_3491_, v___x_3512_);
v___x_3537_ = lean_array_push(v_newDecls_3531_, v_fst_3484_);
v___x_3538_ = lean_array_push(v_newArgs_3532_, v_snd_3485_);
if (v_isShared_3535_ == 0)
{
lean_ctor_set(v___x_3534_, 3, v___x_3538_);
lean_ctor_set(v___x_3534_, 2, v___x_3537_);
lean_ctor_set(v___x_3534_, 1, v___x_3536_);
v___x_3540_ = v___x_3534_;
goto v_reusejp_3539_;
}
else
{
lean_object* v_reuseFailAlloc_3547_; 
v_reuseFailAlloc_3547_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3547_, 0, v_tempMark_3529_);
lean_ctor_set(v_reuseFailAlloc_3547_, 1, v___x_3536_);
lean_ctor_set(v_reuseFailAlloc_3547_, 2, v___x_3537_);
lean_ctor_set(v_reuseFailAlloc_3547_, 3, v___x_3538_);
v___x_3540_ = v_reuseFailAlloc_3547_;
goto v_reusejp_3539_;
}
v_reusejp_3539_:
{
lean_object* v___x_3542_; 
if (v_isShared_3527_ == 0)
{
lean_ctor_set(v___x_3526_, 1, v___x_3540_);
lean_ctor_set(v___x_3526_, 0, v___x_3512_);
v___x_3542_ = v___x_3526_;
goto v_reusejp_3541_;
}
else
{
lean_object* v_reuseFailAlloc_3546_; 
v_reuseFailAlloc_3546_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3546_, 0, v___x_3512_);
lean_ctor_set(v_reuseFailAlloc_3546_, 1, v___x_3540_);
v___x_3542_ = v_reuseFailAlloc_3546_;
goto v_reusejp_3541_;
}
v_reusejp_3541_:
{
lean_object* v___x_3544_; 
if (v_isShared_3523_ == 0)
{
lean_ctor_set(v___x_3522_, 0, v___x_3542_);
v___x_3544_ = v___x_3522_;
goto v_reusejp_3543_;
}
else
{
lean_object* v_reuseFailAlloc_3545_; 
v_reuseFailAlloc_3545_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3545_, 0, v___x_3542_);
v___x_3544_ = v_reuseFailAlloc_3545_;
goto v_reusejp_3543_;
}
v_reusejp_3543_:
{
return v___x_3544_;
}
}
}
}
}
}
}
else
{
lean_dec(v___x_3518_);
lean_dec(v___x_3491_);
lean_dec(v_snd_3485_);
lean_dec(v_fst_3484_);
return v___x_3519_;
}
}
}
}
else
{
lean_object* v___x_3554_; lean_object* v___x_3555_; 
lean_dec_ref(v___f_3499_);
lean_dec(v___x_3491_);
lean_dec(v_snd_3485_);
lean_dec(v_fst_3484_);
v___x_3554_ = lean_obj_once(&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__5, &l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__5_once, _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__5);
v___x_3555_ = l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__4(v___x_3554_, v___y_3501_, v___y_3502_, v___y_3503_);
return v___x_3555_;
}
}
v___jp_3556_:
{
uint8_t v___x_3561_; 
v___x_3561_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1___redArg(v_tempMark_3558_, v___x_3491_);
lean_dec_ref(v_tempMark_3558_);
if (v___x_3561_ == 0)
{
v___y_3501_ = v___y_3557_;
v___y_3502_ = v___y_3559_;
v___y_3503_ = v___y_3560_;
goto v___jp_3500_;
}
else
{
lean_object* v___x_3562_; lean_object* v___x_3563_; 
lean_dec_ref(v___y_3557_);
v___x_3562_ = lean_obj_once(&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__7, &l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__7_once, _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__7);
v___x_3563_ = l_Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5___redArg(v___x_3562_, v___y_3559_, v___y_3560_);
if (lean_obj_tag(v___x_3563_) == 0)
{
lean_object* v_a_3564_; lean_object* v_snd_3565_; 
v_a_3564_ = lean_ctor_get(v___x_3563_, 0);
lean_inc(v_a_3564_);
lean_dec_ref_known(v___x_3563_, 1);
v_snd_3565_ = lean_ctor_get(v_a_3564_, 1);
lean_inc(v_snd_3565_);
lean_dec(v_a_3564_);
v___y_3501_ = v_snd_3565_;
v___y_3502_ = v___y_3559_;
v___y_3503_ = v___y_3560_;
goto v___jp_3500_;
}
else
{
lean_dec_ref(v___f_3499_);
lean_dec(v___x_3491_);
lean_dec(v_snd_3485_);
lean_dec(v_fst_3484_);
return v___x_3563_;
}
}
}
}
else
{
lean_object* v___x_3582_; lean_object* v___x_3584_; 
lean_dec(v___x_3491_);
lean_dec(v_snd_3485_);
lean_dec(v_fst_3484_);
lean_dec_ref(v_m_3473_);
v___x_3582_ = lean_box(0);
if (v_isShared_3488_ == 0)
{
lean_ctor_set(v___x_3487_, 1, v_a_3475_);
lean_ctor_set(v___x_3487_, 0, v___x_3582_);
v___x_3584_ = v___x_3487_;
goto v_reusejp_3583_;
}
else
{
lean_object* v_reuseFailAlloc_3588_; 
v_reuseFailAlloc_3588_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3588_, 0, v___x_3582_);
lean_ctor_set(v_reuseFailAlloc_3588_, 1, v_a_3475_);
v___x_3584_ = v_reuseFailAlloc_3588_;
goto v_reusejp_3583_;
}
v_reusejp_3583_:
{
lean_object* v___x_3586_; 
if (v_isShared_3483_ == 0)
{
lean_ctor_set_tag(v___x_3482_, 0);
lean_ctor_set(v___x_3482_, 0, v___x_3584_);
v___x_3586_ = v___x_3482_;
goto v_reusejp_3585_;
}
else
{
lean_object* v_reuseFailAlloc_3587_; 
v_reuseFailAlloc_3587_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3587_, 0, v___x_3584_);
v___x_3586_ = v_reuseFailAlloc_3587_;
goto v_reusejp_3585_;
}
v_reusejp_3585_:
{
return v___x_3586_;
}
}
}
}
}
}
else
{
lean_object* v___x_3591_; lean_object* v___x_3592_; lean_object* v___x_3593_; 
lean_dec(v___x_3479_);
lean_dec_ref(v_m_3473_);
v___x_3591_ = lean_box(0);
v___x_3592_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3592_, 0, v___x_3591_);
lean_ctor_set(v___x_3592_, 1, v_a_3475_);
v___x_3593_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3593_, 0, v___x_3592_);
return v___x_3593_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___lam__0(uint8_t v___x_3594_, lean_object* v_m_3595_, lean_object* v_e_3596_, lean_object* v___y_3597_, lean_object* v___y_3598_, lean_object* v___y_3599_){
_start:
{
uint8_t v___x_3601_; 
v___x_3601_ = l_Lean_Expr_hasFVar(v_e_3596_);
if (v___x_3601_ == 0)
{
lean_object* v___x_3602_; lean_object* v___x_3603_; lean_object* v___x_3604_; 
lean_dec_ref(v_m_3595_);
v___x_3602_ = lean_box(v___x_3601_);
v___x_3603_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3603_, 0, v___x_3602_);
lean_ctor_set(v___x_3603_, 1, v___y_3597_);
v___x_3604_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3604_, 0, v___x_3603_);
return v___x_3604_;
}
else
{
lean_object* v___y_3606_; uint8_t v___x_3610_; 
v___x_3610_ = l_Lean_Expr_isFVar(v_e_3596_);
if (v___x_3610_ == 0)
{
lean_dec_ref(v_m_3595_);
v___y_3606_ = v___y_3597_;
goto v___jp_3605_;
}
else
{
lean_object* v___x_3611_; lean_object* v___x_3612_; 
v___x_3611_ = l_Lean_Expr_fvarId_x21(v_e_3596_);
v___x_3612_ = l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit(v_m_3595_, v___x_3611_, v___y_3597_, v___y_3598_, v___y_3599_);
lean_dec(v___x_3611_);
if (lean_obj_tag(v___x_3612_) == 0)
{
lean_object* v_a_3613_; lean_object* v_snd_3614_; 
v_a_3613_ = lean_ctor_get(v___x_3612_, 0);
lean_inc(v_a_3613_);
lean_dec_ref_known(v___x_3612_, 1);
v_snd_3614_ = lean_ctor_get(v_a_3613_, 1);
lean_inc(v_snd_3614_);
lean_dec(v_a_3613_);
v___y_3606_ = v_snd_3614_;
goto v___jp_3605_;
}
else
{
lean_object* v_a_3615_; lean_object* v___x_3617_; uint8_t v_isShared_3618_; uint8_t v_isSharedCheck_3622_; 
v_a_3615_ = lean_ctor_get(v___x_3612_, 0);
v_isSharedCheck_3622_ = !lean_is_exclusive(v___x_3612_);
if (v_isSharedCheck_3622_ == 0)
{
v___x_3617_ = v___x_3612_;
v_isShared_3618_ = v_isSharedCheck_3622_;
goto v_resetjp_3616_;
}
else
{
lean_inc(v_a_3615_);
lean_dec(v___x_3612_);
v___x_3617_ = lean_box(0);
v_isShared_3618_ = v_isSharedCheck_3622_;
goto v_resetjp_3616_;
}
v_resetjp_3616_:
{
lean_object* v___x_3620_; 
if (v_isShared_3618_ == 0)
{
v___x_3620_ = v___x_3617_;
goto v_reusejp_3619_;
}
else
{
lean_object* v_reuseFailAlloc_3621_; 
v_reuseFailAlloc_3621_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3621_, 0, v_a_3615_);
v___x_3620_ = v_reuseFailAlloc_3621_;
goto v_reusejp_3619_;
}
v_reusejp_3619_:
{
return v___x_3620_;
}
}
}
}
v___jp_3605_:
{
lean_object* v___x_3607_; lean_object* v___x_3608_; lean_object* v___x_3609_; 
v___x_3607_ = lean_box(v___x_3594_);
v___x_3608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3608_, 0, v___x_3607_);
lean_ctor_set(v___x_3608_, 1, v___y_3606_);
v___x_3609_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3609_, 0, v___x_3608_);
return v___x_3609_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___boxed(lean_object* v_m_3623_, lean_object* v_fvarId_3624_, lean_object* v_a_3625_, lean_object* v_a_3626_, lean_object* v_a_3627_, lean_object* v_a_3628_){
_start:
{
lean_object* v_res_3629_; 
v_res_3629_ = l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit(v_m_3623_, v_fvarId_3624_, v_a_3625_, v_a_3626_, v_a_3627_);
lean_dec(v_a_3627_);
lean_dec_ref(v_a_3626_);
lean_dec(v_fvarId_3624_);
return v_res_3629_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0(lean_object* v_00_u03b2_3630_, lean_object* v_m_3631_, lean_object* v_a_3632_){
_start:
{
lean_object* v___x_3633_; 
v___x_3633_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0___redArg(v_m_3631_, v_a_3632_);
return v___x_3633_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0___boxed(lean_object* v_00_u03b2_3634_, lean_object* v_m_3635_, lean_object* v_a_3636_){
_start:
{
lean_object* v_res_3637_; 
v_res_3637_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0(v_00_u03b2_3634_, v_m_3635_, v_a_3636_);
lean_dec(v_a_3636_);
lean_dec_ref(v_m_3635_);
return v_res_3637_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1(lean_object* v_00_u03b2_3638_, lean_object* v_m_3639_, lean_object* v_a_3640_){
_start:
{
uint8_t v___x_3641_; 
v___x_3641_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1___redArg(v_m_3639_, v_a_3640_);
return v___x_3641_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1___boxed(lean_object* v_00_u03b2_3642_, lean_object* v_m_3643_, lean_object* v_a_3644_){
_start:
{
uint8_t v_res_3645_; lean_object* v_r_3646_; 
v_res_3645_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1(v_00_u03b2_3642_, v_m_3643_, v_a_3644_);
lean_dec(v_a_3644_);
lean_dec_ref(v_m_3643_);
v_r_3646_ = lean_box(v_res_3645_);
return v_r_3646_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2(lean_object* v_00_u03b2_3647_, lean_object* v_m_3648_, lean_object* v_a_3649_, lean_object* v_b_3650_){
_start:
{
lean_object* v___x_3651_; 
v___x_3651_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2___redArg(v_m_3648_, v_a_3649_, v_b_3650_);
return v___x_3651_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5(lean_object* v_00_u03b1_3652_, lean_object* v_msg_3653_, lean_object* v___y_3654_, lean_object* v___y_3655_, lean_object* v___y_3656_){
_start:
{
lean_object* v___x_3658_; 
v___x_3658_ = l_Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5___redArg(v_msg_3653_, v___y_3655_, v___y_3656_);
return v___x_3658_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5___boxed(lean_object* v_00_u03b1_3659_, lean_object* v_msg_3660_, lean_object* v___y_3661_, lean_object* v___y_3662_, lean_object* v___y_3663_, lean_object* v___y_3664_){
_start:
{
lean_object* v_res_3665_; 
v_res_3665_ = l_Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5(v_00_u03b1_3659_, v_msg_3660_, v___y_3661_, v___y_3662_, v___y_3663_);
lean_dec(v___y_3663_);
lean_dec_ref(v___y_3662_);
lean_dec_ref(v___y_3661_);
return v_res_3665_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0_spec__0(lean_object* v_00_u03b2_3666_, lean_object* v_a_3667_, lean_object* v_x_3668_){
_start:
{
lean_object* v___x_3669_; 
v___x_3669_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0_spec__0___redArg(v_a_3667_, v_x_3668_);
return v___x_3669_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0_spec__0___boxed(lean_object* v_00_u03b2_3670_, lean_object* v_a_3671_, lean_object* v_x_3672_){
_start:
{
lean_object* v_res_3673_; 
v_res_3673_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__0_spec__0(v_00_u03b2_3670_, v_a_3671_, v_x_3672_);
lean_dec(v_x_3672_);
lean_dec(v_a_3671_);
return v_res_3673_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1_spec__2(lean_object* v_00_u03b2_3674_, lean_object* v_a_3675_, lean_object* v_x_3676_){
_start:
{
uint8_t v___x_3677_; 
v___x_3677_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1_spec__2___redArg(v_a_3675_, v_x_3676_);
return v___x_3677_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1_spec__2___boxed(lean_object* v_00_u03b2_3678_, lean_object* v_a_3679_, lean_object* v_x_3680_){
_start:
{
uint8_t v_res_3681_; lean_object* v_r_3682_; 
v_res_3681_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1_spec__2(v_00_u03b2_3678_, v_a_3679_, v_x_3680_);
lean_dec(v_x_3680_);
lean_dec(v_a_3679_);
v_r_3682_ = lean_box(v_res_3681_);
return v_r_3682_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4(lean_object* v_00_u03b2_3683_, lean_object* v_data_3684_){
_start:
{
lean_object* v___x_3685_; 
v___x_3685_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4___redArg(v_data_3684_);
return v___x_3685_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6(lean_object* v_00_u03b2_3686_, lean_object* v_m_3687_, lean_object* v_a_3688_){
_start:
{
lean_object* v___x_3689_; 
v___x_3689_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6___redArg(v_m_3687_, v_a_3688_);
return v___x_3689_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6___boxed(lean_object* v_00_u03b2_3690_, lean_object* v_m_3691_, lean_object* v_a_3692_){
_start:
{
lean_object* v_res_3693_; 
v_res_3693_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6(v_00_u03b2_3690_, v_m_3691_, v_a_3692_);
lean_dec_ref(v_a_3692_);
lean_dec_ref(v_m_3691_);
return v_res_3693_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7(lean_object* v_00_u03b2_3694_, lean_object* v_m_3695_, lean_object* v_a_3696_, lean_object* v_b_3697_){
_start:
{
lean_object* v___x_3698_; 
v___x_3698_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7___redArg(v_m_3695_, v_a_3696_, v_b_3697_);
return v___x_3698_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4_spec__6(lean_object* v_00_u03b2_3699_, lean_object* v_i_3700_, lean_object* v_source_3701_, lean_object* v_target_3702_){
_start:
{
lean_object* v___x_3703_; 
v___x_3703_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4_spec__6___redArg(v_i_3700_, v_source_3701_, v_target_3702_);
return v___x_3703_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6_spec__9(lean_object* v_00_u03b2_3704_, lean_object* v_a_3705_, lean_object* v_x_3706_){
_start:
{
lean_object* v___x_3707_; 
v___x_3707_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6_spec__9___redArg(v_a_3705_, v_x_3706_);
return v___x_3707_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6_spec__9___boxed(lean_object* v_00_u03b2_3708_, lean_object* v_a_3709_, lean_object* v_x_3710_){
_start:
{
lean_object* v_res_3711_; 
v_res_3711_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__6_spec__9(v_00_u03b2_3708_, v_a_3709_, v_x_3710_);
lean_dec(v_x_3710_);
lean_dec_ref(v_a_3709_);
return v_res_3711_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__11(lean_object* v_00_u03b2_3712_, lean_object* v_a_3713_, lean_object* v_x_3714_){
_start:
{
uint8_t v___x_3715_; 
v___x_3715_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__11___redArg(v_a_3713_, v_x_3714_);
return v___x_3715_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__11___boxed(lean_object* v_00_u03b2_3716_, lean_object* v_a_3717_, lean_object* v_x_3718_){
_start:
{
uint8_t v_res_3719_; lean_object* v_r_3720_; 
v_res_3719_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__11(v_00_u03b2_3716_, v_a_3717_, v_x_3718_);
lean_dec(v_x_3718_);
lean_dec_ref(v_a_3717_);
v_r_3720_ = lean_box(v_res_3719_);
return v_r_3720_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12(lean_object* v_00_u03b2_3721_, lean_object* v_data_3722_){
_start:
{
lean_object* v___x_3723_; 
v___x_3723_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12___redArg(v_data_3722_);
return v___x_3723_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__13(lean_object* v_00_u03b2_3724_, lean_object* v_a_3725_, lean_object* v_b_3726_, lean_object* v_x_3727_){
_start:
{
lean_object* v___x_3728_; 
v___x_3728_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__13___redArg(v_a_3725_, v_b_3726_, v_x_3727_);
return v___x_3728_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4_spec__6_spec__11(lean_object* v_00_u03b2_3729_, lean_object* v_x_3730_, lean_object* v_x_3731_){
_start:
{
lean_object* v___x_3732_; 
v___x_3732_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4_spec__6_spec__11___redArg(v_x_3730_, v_x_3731_);
return v___x_3732_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12_spec__17(lean_object* v_00_u03b2_3733_, lean_object* v_i_3734_, lean_object* v_source_3735_, lean_object* v_target_3736_){
_start:
{
lean_object* v___x_3737_; 
v___x_3737_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12_spec__17___redArg(v_i_3734_, v_source_3735_, v_target_3736_);
return v___x_3737_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12_spec__17_spec__18(lean_object* v_00_u03b2_3738_, lean_object* v_x_3739_, lean_object* v_x_3740_){
_start:
{
lean_object* v___x_3741_; 
v___x_3741_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__3_spec__7_spec__12_spec__17_spec__18___redArg(v_x_3739_, v_x_3740_);
return v___x_3741_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__1(lean_object* v_msg_3743_, lean_object* v___y_3744_, lean_object* v___y_3745_){
_start:
{
lean_object* v___f_3747_; lean_object* v___x_7408__overap_3748_; lean_object* v___x_3749_; 
v___f_3747_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__1___closed__0));
v___x_7408__overap_3748_ = lean_panic_fn_borrowed(v___f_3747_, v_msg_3743_);
lean_inc(v___y_3745_);
lean_inc_ref(v___y_3744_);
v___x_3749_ = lean_apply_3(v___x_7408__overap_3748_, v___y_3744_, v___y_3745_, lean_box(0));
return v___x_3749_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__1___boxed(lean_object* v_msg_3750_, lean_object* v___y_3751_, lean_object* v___y_3752_, lean_object* v___y_3753_){
_start:
{
lean_object* v_res_3754_; 
v_res_3754_ = l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__1(v_msg_3750_, v___y_3751_, v___y_3752_);
lean_dec(v___y_3752_);
lean_dec_ref(v___y_3751_);
return v_res_3754_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___lam__0(lean_object* v_newDecls_3755_, lean_object* v_newArgs_3756_, lean_object* v_____r_3757_, lean_object* v___y_3758_, lean_object* v___y_3759_, lean_object* v___y_3760_){
_start:
{
lean_object* v___x_3762_; lean_object* v___x_3763_; lean_object* v___x_3764_; 
v___x_3762_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3762_, 0, v_newDecls_3755_);
lean_ctor_set(v___x_3762_, 1, v_newArgs_3756_);
v___x_3763_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3763_, 0, v___x_3762_);
lean_ctor_set(v___x_3763_, 1, v___y_3758_);
v___x_3764_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3764_, 0, v___x_3763_);
return v___x_3764_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___lam__0___boxed(lean_object* v_newDecls_3765_, lean_object* v_newArgs_3766_, lean_object* v_____r_3767_, lean_object* v___y_3768_, lean_object* v___y_3769_, lean_object* v___y_3770_, lean_object* v___y_3771_){
_start:
{
lean_object* v_res_3772_; 
v_res_3772_ = l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___lam__0(v_newDecls_3765_, v_newArgs_3766_, v_____r_3767_, v___y_3768_, v___y_3769_, v___y_3770_);
lean_dec(v___y_3770_);
lean_dec_ref(v___y_3769_);
return v_res_3772_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__6(lean_object* v_cls_3773_, lean_object* v_msg_3774_, lean_object* v___y_3775_, lean_object* v___y_3776_){
_start:
{
lean_object* v_ref_3778_; lean_object* v___x_3779_; lean_object* v_a_3780_; lean_object* v___x_3782_; uint8_t v_isShared_3783_; uint8_t v_isSharedCheck_3825_; 
v_ref_3778_ = lean_ctor_get(v___y_3775_, 2);
v___x_3779_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__5_spec__10(v_msg_3774_, v___y_3775_, v___y_3776_);
v_a_3780_ = lean_ctor_get(v___x_3779_, 0);
v_isSharedCheck_3825_ = !lean_is_exclusive(v___x_3779_);
if (v_isSharedCheck_3825_ == 0)
{
v___x_3782_ = v___x_3779_;
v_isShared_3783_ = v_isSharedCheck_3825_;
goto v_resetjp_3781_;
}
else
{
lean_inc(v_a_3780_);
lean_dec(v___x_3779_);
v___x_3782_ = lean_box(0);
v_isShared_3783_ = v_isSharedCheck_3825_;
goto v_resetjp_3781_;
}
v_resetjp_3781_:
{
lean_object* v___x_3784_; lean_object* v_traceState_3785_; lean_object* v_env_3786_; lean_object* v_nextMacroScope_3787_; lean_object* v_ngen_3788_; lean_object* v_auxDeclNGen_3789_; lean_object* v_cache_3790_; lean_object* v_recordedDeps_3791_; lean_object* v_messages_3792_; lean_object* v_infoState_3793_; lean_object* v_snapshotTasks_3794_; lean_object* v___x_3796_; uint8_t v_isShared_3797_; uint8_t v_isSharedCheck_3824_; 
v___x_3784_ = lean_st_ref_take(v___y_3776_);
v_traceState_3785_ = lean_ctor_get(v___x_3784_, 4);
v_env_3786_ = lean_ctor_get(v___x_3784_, 0);
v_nextMacroScope_3787_ = lean_ctor_get(v___x_3784_, 1);
v_ngen_3788_ = lean_ctor_get(v___x_3784_, 2);
v_auxDeclNGen_3789_ = lean_ctor_get(v___x_3784_, 3);
v_cache_3790_ = lean_ctor_get(v___x_3784_, 5);
v_recordedDeps_3791_ = lean_ctor_get(v___x_3784_, 6);
v_messages_3792_ = lean_ctor_get(v___x_3784_, 7);
v_infoState_3793_ = lean_ctor_get(v___x_3784_, 8);
v_snapshotTasks_3794_ = lean_ctor_get(v___x_3784_, 9);
v_isSharedCheck_3824_ = !lean_is_exclusive(v___x_3784_);
if (v_isSharedCheck_3824_ == 0)
{
v___x_3796_ = v___x_3784_;
v_isShared_3797_ = v_isSharedCheck_3824_;
goto v_resetjp_3795_;
}
else
{
lean_inc(v_snapshotTasks_3794_);
lean_inc(v_infoState_3793_);
lean_inc(v_messages_3792_);
lean_inc(v_recordedDeps_3791_);
lean_inc(v_cache_3790_);
lean_inc(v_traceState_3785_);
lean_inc(v_auxDeclNGen_3789_);
lean_inc(v_ngen_3788_);
lean_inc(v_nextMacroScope_3787_);
lean_inc(v_env_3786_);
lean_dec(v___x_3784_);
v___x_3796_ = lean_box(0);
v_isShared_3797_ = v_isSharedCheck_3824_;
goto v_resetjp_3795_;
}
v_resetjp_3795_:
{
uint64_t v_tid_3798_; lean_object* v_traces_3799_; lean_object* v___x_3801_; uint8_t v_isShared_3802_; uint8_t v_isSharedCheck_3823_; 
v_tid_3798_ = lean_ctor_get_uint64(v_traceState_3785_, sizeof(void*)*1);
v_traces_3799_ = lean_ctor_get(v_traceState_3785_, 0);
v_isSharedCheck_3823_ = !lean_is_exclusive(v_traceState_3785_);
if (v_isSharedCheck_3823_ == 0)
{
v___x_3801_ = v_traceState_3785_;
v_isShared_3802_ = v_isSharedCheck_3823_;
goto v_resetjp_3800_;
}
else
{
lean_inc(v_traces_3799_);
lean_dec(v_traceState_3785_);
v___x_3801_ = lean_box(0);
v_isShared_3802_ = v_isSharedCheck_3823_;
goto v_resetjp_3800_;
}
v_resetjp_3800_:
{
lean_object* v___x_3803_; lean_object* v___x_3804_; double v___x_3805_; uint8_t v___x_3806_; lean_object* v___x_3807_; lean_object* v___x_3808_; lean_object* v___x_3809_; lean_object* v___x_3810_; lean_object* v___x_3811_; lean_object* v___x_3812_; lean_object* v___x_3814_; 
v___x_3803_ = lean_box(0);
v___x_3804_ = lean_box(0);
v___x_3805_ = lean_float_once(&l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6___closed__0, &l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6___closed__0_once, _init_l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6___closed__0);
v___x_3806_ = 0;
v___x_3807_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6___closed__1));
v___x_3808_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_3808_, 0, v_cls_3773_);
lean_ctor_set(v___x_3808_, 1, v___x_3804_);
lean_ctor_set(v___x_3808_, 2, v___x_3807_);
lean_ctor_set_float(v___x_3808_, sizeof(void*)*3, v___x_3805_);
lean_ctor_set_float(v___x_3808_, sizeof(void*)*3 + 8, v___x_3805_);
lean_ctor_set_uint8(v___x_3808_, sizeof(void*)*3 + 16, v___x_3806_);
v___x_3809_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6___closed__2));
v___x_3810_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_3810_, 0, v___x_3808_);
lean_ctor_set(v___x_3810_, 1, v_a_3780_);
lean_ctor_set(v___x_3810_, 2, v___x_3809_);
lean_inc(v_ref_3778_);
v___x_3811_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3811_, 0, v_ref_3778_);
lean_ctor_set(v___x_3811_, 1, v___x_3810_);
v___x_3812_ = l_Lean_PersistentArray_push___redArg(v_traces_3799_, v___x_3811_);
if (v_isShared_3802_ == 0)
{
lean_ctor_set(v___x_3801_, 0, v___x_3812_);
v___x_3814_ = v___x_3801_;
goto v_reusejp_3813_;
}
else
{
lean_object* v_reuseFailAlloc_3822_; 
v_reuseFailAlloc_3822_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_3822_, 0, v___x_3812_);
lean_ctor_set_uint64(v_reuseFailAlloc_3822_, sizeof(void*)*1, v_tid_3798_);
v___x_3814_ = v_reuseFailAlloc_3822_;
goto v_reusejp_3813_;
}
v_reusejp_3813_:
{
lean_object* v___x_3816_; 
if (v_isShared_3797_ == 0)
{
lean_ctor_set(v___x_3796_, 4, v___x_3814_);
v___x_3816_ = v___x_3796_;
goto v_reusejp_3815_;
}
else
{
lean_object* v_reuseFailAlloc_3821_; 
v_reuseFailAlloc_3821_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3821_, 0, v_env_3786_);
lean_ctor_set(v_reuseFailAlloc_3821_, 1, v_nextMacroScope_3787_);
lean_ctor_set(v_reuseFailAlloc_3821_, 2, v_ngen_3788_);
lean_ctor_set(v_reuseFailAlloc_3821_, 3, v_auxDeclNGen_3789_);
lean_ctor_set(v_reuseFailAlloc_3821_, 4, v___x_3814_);
lean_ctor_set(v_reuseFailAlloc_3821_, 5, v_cache_3790_);
lean_ctor_set(v_reuseFailAlloc_3821_, 6, v_recordedDeps_3791_);
lean_ctor_set(v_reuseFailAlloc_3821_, 7, v_messages_3792_);
lean_ctor_set(v_reuseFailAlloc_3821_, 8, v_infoState_3793_);
lean_ctor_set(v_reuseFailAlloc_3821_, 9, v_snapshotTasks_3794_);
v___x_3816_ = v_reuseFailAlloc_3821_;
goto v_reusejp_3815_;
}
v_reusejp_3815_:
{
lean_object* v___x_3817_; lean_object* v___x_3819_; 
v___x_3817_ = lean_st_ref_put(v___y_3776_, v___x_3816_);
if (v_isShared_3783_ == 0)
{
lean_ctor_set(v___x_3782_, 0, v___x_3803_);
v___x_3819_ = v___x_3782_;
goto v_reusejp_3818_;
}
else
{
lean_object* v_reuseFailAlloc_3820_; 
v_reuseFailAlloc_3820_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3820_, 0, v___x_3803_);
v___x_3819_ = v_reuseFailAlloc_3820_;
goto v_reusejp_3818_;
}
v_reusejp_3818_:
{
return v___x_3819_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__6___boxed(lean_object* v_cls_3826_, lean_object* v_msg_3827_, lean_object* v___y_3828_, lean_object* v___y_3829_, lean_object* v___y_3830_){
_start:
{
lean_object* v_res_3831_; 
v_res_3831_ = l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__6(v_cls_3826_, v_msg_3827_, v___y_3828_, v___y_3829_);
lean_dec(v___y_3829_);
lean_dec_ref(v___y_3828_);
return v_res_3831_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__4(size_t v_sz_3832_, size_t v_i_3833_, lean_object* v_bs_3834_){
_start:
{
uint8_t v___x_3835_; 
v___x_3835_ = lean_usize_dec_lt(v_i_3833_, v_sz_3832_);
if (v___x_3835_ == 0)
{
return v_bs_3834_;
}
else
{
lean_object* v_v_3836_; lean_object* v___x_3837_; lean_object* v_bs_x27_3838_; lean_object* v___x_3839_; lean_object* v___x_3840_; size_t v___x_3841_; size_t v___x_3842_; lean_object* v___x_3843_; 
v_v_3836_ = lean_array_uget(v_bs_3834_, v_i_3833_);
v___x_3837_ = lean_unsigned_to_nat(0u);
v_bs_x27_3838_ = lean_array_uset(v_bs_3834_, v_i_3833_, v___x_3837_);
v___x_3839_ = l_Lean_LocalDecl_fvarId(v_v_3836_);
lean_dec(v_v_3836_);
v___x_3840_ = l_Lean_mkFVar(v___x_3839_);
v___x_3841_ = ((size_t)1ULL);
v___x_3842_ = lean_usize_add(v_i_3833_, v___x_3841_);
v___x_3843_ = lean_array_uset(v_bs_x27_3838_, v_i_3833_, v___x_3840_);
v_i_3833_ = v___x_3842_;
v_bs_3834_ = v___x_3843_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__4___boxed(lean_object* v_sz_3845_, lean_object* v_i_3846_, lean_object* v_bs_3847_){
_start:
{
size_t v_sz_boxed_3848_; size_t v_i_boxed_3849_; lean_object* v_res_3850_; 
v_sz_boxed_3848_ = lean_unbox_usize(v_sz_3845_);
lean_dec(v_sz_3845_);
v_i_boxed_3849_ = lean_unbox_usize(v_i_3846_);
lean_dec(v_i_3846_);
v_res_3850_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__4(v_sz_boxed_3848_, v_i_boxed_3849_, v_bs_3847_);
return v_res_3850_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__3(lean_object* v___x_3851_, lean_object* v_as_3852_, size_t v_sz_3853_, size_t v_i_3854_, lean_object* v_b_3855_, lean_object* v___y_3856_, lean_object* v___y_3857_, lean_object* v___y_3858_){
_start:
{
uint8_t v___x_3860_; 
v___x_3860_ = lean_usize_dec_lt(v_i_3854_, v_sz_3853_);
if (v___x_3860_ == 0)
{
lean_object* v___x_3861_; lean_object* v___x_3862_; 
lean_dec_ref(v___x_3851_);
v___x_3861_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3861_, 0, v_b_3855_);
lean_ctor_set(v___x_3861_, 1, v___y_3856_);
v___x_3862_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3862_, 0, v___x_3861_);
return v___x_3862_;
}
else
{
lean_object* v___x_3863_; lean_object* v_a_3864_; lean_object* v___x_3865_; lean_object* v___x_3866_; 
v___x_3863_ = lean_box(0);
v_a_3864_ = lean_array_uget_borrowed(v_as_3852_, v_i_3854_);
v___x_3865_ = l_Lean_LocalDecl_fvarId(v_a_3864_);
lean_inc_ref(v___x_3851_);
v___x_3866_ = l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit(v___x_3851_, v___x_3865_, v___y_3856_, v___y_3857_, v___y_3858_);
lean_dec(v___x_3865_);
if (lean_obj_tag(v___x_3866_) == 0)
{
lean_object* v_a_3867_; lean_object* v_snd_3868_; size_t v___x_3869_; size_t v___x_3870_; 
v_a_3867_ = lean_ctor_get(v___x_3866_, 0);
lean_inc(v_a_3867_);
lean_dec_ref_known(v___x_3866_, 1);
v_snd_3868_ = lean_ctor_get(v_a_3867_, 1);
lean_inc(v_snd_3868_);
lean_dec(v_a_3867_);
v___x_3869_ = ((size_t)1ULL);
v___x_3870_ = lean_usize_add(v_i_3854_, v___x_3869_);
v_i_3854_ = v___x_3870_;
v_b_3855_ = v___x_3863_;
v___y_3856_ = v_snd_3868_;
goto _start;
}
else
{
lean_dec_ref(v___x_3851_);
return v___x_3866_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__3___boxed(lean_object* v___x_3872_, lean_object* v_as_3873_, lean_object* v_sz_3874_, lean_object* v_i_3875_, lean_object* v_b_3876_, lean_object* v___y_3877_, lean_object* v___y_3878_, lean_object* v___y_3879_, lean_object* v___y_3880_){
_start:
{
size_t v_sz_boxed_3881_; size_t v_i_boxed_3882_; lean_object* v_res_3883_; 
v_sz_boxed_3881_ = lean_unbox_usize(v_sz_3874_);
lean_dec(v_sz_3874_);
v_i_boxed_3882_ = lean_unbox_usize(v_i_3875_);
lean_dec(v_i_3875_);
v_res_3883_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__3(v___x_3872_, v_as_3873_, v_sz_boxed_3881_, v_i_boxed_3882_, v_b_3876_, v___y_3877_, v___y_3878_, v___y_3879_);
lean_dec(v___y_3879_);
lean_dec_ref(v___y_3878_);
lean_dec_ref(v_as_3873_);
return v_res_3883_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__5(lean_object* v_a_3884_, lean_object* v_a_3885_){
_start:
{
if (lean_obj_tag(v_a_3884_) == 0)
{
lean_object* v___x_3886_; 
v___x_3886_ = l_List_reverse___redArg(v_a_3885_);
return v___x_3886_;
}
else
{
lean_object* v_head_3887_; lean_object* v_tail_3888_; lean_object* v___x_3890_; uint8_t v_isShared_3891_; uint8_t v_isSharedCheck_3897_; 
v_head_3887_ = lean_ctor_get(v_a_3884_, 0);
v_tail_3888_ = lean_ctor_get(v_a_3884_, 1);
v_isSharedCheck_3897_ = !lean_is_exclusive(v_a_3884_);
if (v_isSharedCheck_3897_ == 0)
{
v___x_3890_ = v_a_3884_;
v_isShared_3891_ = v_isSharedCheck_3897_;
goto v_resetjp_3889_;
}
else
{
lean_inc(v_tail_3888_);
lean_inc(v_head_3887_);
lean_dec(v_a_3884_);
v___x_3890_ = lean_box(0);
v_isShared_3891_ = v_isSharedCheck_3897_;
goto v_resetjp_3889_;
}
v_resetjp_3889_:
{
lean_object* v___x_3892_; lean_object* v___x_3894_; 
v___x_3892_ = l_Lean_MessageData_ofExpr(v_head_3887_);
if (v_isShared_3891_ == 0)
{
lean_ctor_set(v___x_3890_, 1, v_a_3885_);
lean_ctor_set(v___x_3890_, 0, v___x_3892_);
v___x_3894_ = v___x_3890_;
goto v_reusejp_3893_;
}
else
{
lean_object* v_reuseFailAlloc_3896_; 
v_reuseFailAlloc_3896_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3896_, 0, v___x_3892_);
lean_ctor_set(v_reuseFailAlloc_3896_, 1, v_a_3885_);
v___x_3894_ = v_reuseFailAlloc_3896_;
goto v_reusejp_3893_;
}
v_reusejp_3893_:
{
v_a_3884_ = v_tail_3888_;
v_a_3885_ = v___x_3894_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__0_spec__0___redArg(lean_object* v_a_3898_, lean_object* v_b_3899_, lean_object* v_x_3900_){
_start:
{
if (lean_obj_tag(v_x_3900_) == 0)
{
lean_dec(v_b_3899_);
lean_dec(v_a_3898_);
return v_x_3900_;
}
else
{
lean_object* v_key_3901_; lean_object* v_value_3902_; lean_object* v_tail_3903_; lean_object* v___x_3905_; uint8_t v_isShared_3906_; uint8_t v_isSharedCheck_3915_; 
v_key_3901_ = lean_ctor_get(v_x_3900_, 0);
v_value_3902_ = lean_ctor_get(v_x_3900_, 1);
v_tail_3903_ = lean_ctor_get(v_x_3900_, 2);
v_isSharedCheck_3915_ = !lean_is_exclusive(v_x_3900_);
if (v_isSharedCheck_3915_ == 0)
{
v___x_3905_ = v_x_3900_;
v_isShared_3906_ = v_isSharedCheck_3915_;
goto v_resetjp_3904_;
}
else
{
lean_inc(v_tail_3903_);
lean_inc(v_value_3902_);
lean_inc(v_key_3901_);
lean_dec(v_x_3900_);
v___x_3905_ = lean_box(0);
v_isShared_3906_ = v_isSharedCheck_3915_;
goto v_resetjp_3904_;
}
v_resetjp_3904_:
{
uint8_t v___x_3907_; 
v___x_3907_ = l_Lean_instBEqFVarId_beq(v_key_3901_, v_a_3898_);
if (v___x_3907_ == 0)
{
lean_object* v___x_3908_; lean_object* v___x_3910_; 
v___x_3908_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__0_spec__0___redArg(v_a_3898_, v_b_3899_, v_tail_3903_);
if (v_isShared_3906_ == 0)
{
lean_ctor_set(v___x_3905_, 2, v___x_3908_);
v___x_3910_ = v___x_3905_;
goto v_reusejp_3909_;
}
else
{
lean_object* v_reuseFailAlloc_3911_; 
v_reuseFailAlloc_3911_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3911_, 0, v_key_3901_);
lean_ctor_set(v_reuseFailAlloc_3911_, 1, v_value_3902_);
lean_ctor_set(v_reuseFailAlloc_3911_, 2, v___x_3908_);
v___x_3910_ = v_reuseFailAlloc_3911_;
goto v_reusejp_3909_;
}
v_reusejp_3909_:
{
return v___x_3910_;
}
}
else
{
lean_object* v___x_3913_; 
lean_dec(v_value_3902_);
lean_dec(v_key_3901_);
if (v_isShared_3906_ == 0)
{
lean_ctor_set(v___x_3905_, 1, v_b_3899_);
lean_ctor_set(v___x_3905_, 0, v_a_3898_);
v___x_3913_ = v___x_3905_;
goto v_reusejp_3912_;
}
else
{
lean_object* v_reuseFailAlloc_3914_; 
v_reuseFailAlloc_3914_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3914_, 0, v_a_3898_);
lean_ctor_set(v_reuseFailAlloc_3914_, 1, v_b_3899_);
lean_ctor_set(v_reuseFailAlloc_3914_, 2, v_tail_3903_);
v___x_3913_ = v_reuseFailAlloc_3914_;
goto v_reusejp_3912_;
}
v_reusejp_3912_:
{
return v___x_3913_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__0___redArg(lean_object* v_m_3916_, lean_object* v_a_3917_, lean_object* v_b_3918_){
_start:
{
lean_object* v_size_3919_; lean_object* v_buckets_3920_; lean_object* v___x_3922_; uint8_t v_isShared_3923_; uint8_t v_isSharedCheck_3963_; 
v_size_3919_ = lean_ctor_get(v_m_3916_, 0);
v_buckets_3920_ = lean_ctor_get(v_m_3916_, 1);
v_isSharedCheck_3963_ = !lean_is_exclusive(v_m_3916_);
if (v_isSharedCheck_3963_ == 0)
{
v___x_3922_ = v_m_3916_;
v_isShared_3923_ = v_isSharedCheck_3963_;
goto v_resetjp_3921_;
}
else
{
lean_inc(v_buckets_3920_);
lean_inc(v_size_3919_);
lean_dec(v_m_3916_);
v___x_3922_ = lean_box(0);
v_isShared_3923_ = v_isSharedCheck_3963_;
goto v_resetjp_3921_;
}
v_resetjp_3921_:
{
lean_object* v___x_3924_; uint64_t v___x_3925_; uint64_t v___x_3926_; uint64_t v___x_3927_; uint64_t v_fold_3928_; uint64_t v___x_3929_; uint64_t v___x_3930_; uint64_t v___x_3931_; size_t v___x_3932_; size_t v___x_3933_; size_t v___x_3934_; size_t v___x_3935_; size_t v___x_3936_; lean_object* v_bkt_3937_; uint8_t v___x_3938_; 
v___x_3924_ = lean_array_get_size(v_buckets_3920_);
v___x_3925_ = l_Lean_instHashableFVarId_hash(v_a_3917_);
v___x_3926_ = 32ULL;
v___x_3927_ = lean_uint64_shift_right(v___x_3925_, v___x_3926_);
v_fold_3928_ = lean_uint64_xor(v___x_3925_, v___x_3927_);
v___x_3929_ = 16ULL;
v___x_3930_ = lean_uint64_shift_right(v_fold_3928_, v___x_3929_);
v___x_3931_ = lean_uint64_xor(v_fold_3928_, v___x_3930_);
v___x_3932_ = lean_uint64_to_usize(v___x_3931_);
v___x_3933_ = lean_usize_of_nat(v___x_3924_);
v___x_3934_ = ((size_t)1ULL);
v___x_3935_ = lean_usize_sub(v___x_3933_, v___x_3934_);
v___x_3936_ = lean_usize_land(v___x_3932_, v___x_3935_);
v_bkt_3937_ = lean_array_uget_borrowed(v_buckets_3920_, v___x_3936_);
v___x_3938_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__1_spec__2___redArg(v_a_3917_, v_bkt_3937_);
if (v___x_3938_ == 0)
{
lean_object* v___x_3939_; lean_object* v_size_x27_3940_; lean_object* v___x_3941_; lean_object* v_buckets_x27_3942_; lean_object* v___x_3943_; lean_object* v___x_3944_; lean_object* v___x_3945_; lean_object* v___x_3946_; lean_object* v___x_3947_; uint8_t v___x_3948_; 
v___x_3939_ = lean_unsigned_to_nat(1u);
v_size_x27_3940_ = lean_nat_add(v_size_3919_, v___x_3939_);
lean_dec(v_size_3919_);
lean_inc(v_bkt_3937_);
v___x_3941_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3941_, 0, v_a_3917_);
lean_ctor_set(v___x_3941_, 1, v_b_3918_);
lean_ctor_set(v___x_3941_, 2, v_bkt_3937_);
v_buckets_x27_3942_ = lean_array_uset(v_buckets_3920_, v___x_3936_, v___x_3941_);
v___x_3943_ = lean_unsigned_to_nat(4u);
v___x_3944_ = lean_nat_mul(v_size_x27_3940_, v___x_3943_);
v___x_3945_ = lean_unsigned_to_nat(3u);
v___x_3946_ = lean_nat_div(v___x_3944_, v___x_3945_);
lean_dec(v___x_3944_);
v___x_3947_ = lean_array_get_size(v_buckets_x27_3942_);
v___x_3948_ = lean_nat_dec_le(v___x_3946_, v___x_3947_);
lean_dec(v___x_3946_);
if (v___x_3948_ == 0)
{
lean_object* v_val_3949_; lean_object* v___x_3951_; 
v_val_3949_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__2_spec__4___redArg(v_buckets_x27_3942_);
if (v_isShared_3923_ == 0)
{
lean_ctor_set(v___x_3922_, 1, v_val_3949_);
lean_ctor_set(v___x_3922_, 0, v_size_x27_3940_);
v___x_3951_ = v___x_3922_;
goto v_reusejp_3950_;
}
else
{
lean_object* v_reuseFailAlloc_3952_; 
v_reuseFailAlloc_3952_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3952_, 0, v_size_x27_3940_);
lean_ctor_set(v_reuseFailAlloc_3952_, 1, v_val_3949_);
v___x_3951_ = v_reuseFailAlloc_3952_;
goto v_reusejp_3950_;
}
v_reusejp_3950_:
{
return v___x_3951_;
}
}
else
{
lean_object* v___x_3954_; 
if (v_isShared_3923_ == 0)
{
lean_ctor_set(v___x_3922_, 1, v_buckets_x27_3942_);
lean_ctor_set(v___x_3922_, 0, v_size_x27_3940_);
v___x_3954_ = v___x_3922_;
goto v_reusejp_3953_;
}
else
{
lean_object* v_reuseFailAlloc_3955_; 
v_reuseFailAlloc_3955_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3955_, 0, v_size_x27_3940_);
lean_ctor_set(v_reuseFailAlloc_3955_, 1, v_buckets_x27_3942_);
v___x_3954_ = v_reuseFailAlloc_3955_;
goto v_reusejp_3953_;
}
v_reusejp_3953_:
{
return v___x_3954_;
}
}
}
else
{
lean_object* v___x_3956_; lean_object* v_buckets_x27_3957_; lean_object* v___x_3958_; lean_object* v___x_3959_; lean_object* v___x_3961_; 
lean_inc(v_bkt_3937_);
v___x_3956_ = lean_box(0);
v_buckets_x27_3957_ = lean_array_uset(v_buckets_3920_, v___x_3936_, v___x_3956_);
v___x_3958_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__0_spec__0___redArg(v_a_3917_, v_b_3918_, v_bkt_3937_);
v___x_3959_ = lean_array_uset(v_buckets_x27_3957_, v___x_3936_, v___x_3958_);
if (v_isShared_3923_ == 0)
{
lean_ctor_set(v___x_3922_, 1, v___x_3959_);
v___x_3961_ = v___x_3922_;
goto v_reusejp_3960_;
}
else
{
lean_object* v_reuseFailAlloc_3962_; 
v_reuseFailAlloc_3962_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3962_, 0, v_size_3919_);
lean_ctor_set(v_reuseFailAlloc_3962_, 1, v___x_3959_);
v___x_3961_ = v_reuseFailAlloc_3962_;
goto v_reusejp_3960_;
}
v_reusejp_3960_:
{
return v___x_3961_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__2___redArg(lean_object* v_as_3964_, size_t v_sz_3965_, size_t v_i_3966_, lean_object* v_b_3967_){
_start:
{
uint8_t v___x_3969_; 
v___x_3969_ = lean_usize_dec_lt(v_i_3966_, v_sz_3965_);
if (v___x_3969_ == 0)
{
lean_object* v___x_3970_; 
v___x_3970_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3970_, 0, v_b_3967_);
return v___x_3970_;
}
else
{
lean_object* v_snd_3971_; lean_object* v_fst_3972_; lean_object* v___x_3974_; uint8_t v_isShared_3975_; uint8_t v_isSharedCheck_4007_; 
v_snd_3971_ = lean_ctor_get(v_b_3967_, 1);
v_fst_3972_ = lean_ctor_get(v_b_3967_, 0);
v_isSharedCheck_4007_ = !lean_is_exclusive(v_b_3967_);
if (v_isSharedCheck_4007_ == 0)
{
v___x_3974_ = v_b_3967_;
v_isShared_3975_ = v_isSharedCheck_4007_;
goto v_resetjp_3973_;
}
else
{
lean_inc(v_snd_3971_);
lean_inc(v_fst_3972_);
lean_dec(v_b_3967_);
v___x_3974_ = lean_box(0);
v_isShared_3975_ = v_isSharedCheck_4007_;
goto v_resetjp_3973_;
}
v_resetjp_3973_:
{
lean_object* v_array_3976_; lean_object* v_start_3977_; lean_object* v_stop_3978_; uint8_t v___x_3979_; 
v_array_3976_ = lean_ctor_get(v_snd_3971_, 0);
v_start_3977_ = lean_ctor_get(v_snd_3971_, 1);
v_stop_3978_ = lean_ctor_get(v_snd_3971_, 2);
v___x_3979_ = lean_nat_dec_lt(v_start_3977_, v_stop_3978_);
if (v___x_3979_ == 0)
{
lean_object* v___x_3981_; 
if (v_isShared_3975_ == 0)
{
v___x_3981_ = v___x_3974_;
goto v_reusejp_3980_;
}
else
{
lean_object* v_reuseFailAlloc_3983_; 
v_reuseFailAlloc_3983_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3983_, 0, v_fst_3972_);
lean_ctor_set(v_reuseFailAlloc_3983_, 1, v_snd_3971_);
v___x_3981_ = v_reuseFailAlloc_3983_;
goto v_reusejp_3980_;
}
v_reusejp_3980_:
{
lean_object* v___x_3982_; 
v___x_3982_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3982_, 0, v___x_3981_);
return v___x_3982_;
}
}
else
{
lean_object* v___x_3985_; uint8_t v_isShared_3986_; uint8_t v_isSharedCheck_4003_; 
lean_inc(v_stop_3978_);
lean_inc(v_start_3977_);
lean_inc_ref(v_array_3976_);
v_isSharedCheck_4003_ = !lean_is_exclusive(v_snd_3971_);
if (v_isSharedCheck_4003_ == 0)
{
lean_object* v_unused_4004_; lean_object* v_unused_4005_; lean_object* v_unused_4006_; 
v_unused_4004_ = lean_ctor_get(v_snd_3971_, 2);
lean_dec(v_unused_4004_);
v_unused_4005_ = lean_ctor_get(v_snd_3971_, 1);
lean_dec(v_unused_4005_);
v_unused_4006_ = lean_ctor_get(v_snd_3971_, 0);
lean_dec(v_unused_4006_);
v___x_3985_ = v_snd_3971_;
v_isShared_3986_ = v_isSharedCheck_4003_;
goto v_resetjp_3984_;
}
else
{
lean_dec(v_snd_3971_);
v___x_3985_ = lean_box(0);
v_isShared_3986_ = v_isSharedCheck_4003_;
goto v_resetjp_3984_;
}
v_resetjp_3984_:
{
lean_object* v_a_3987_; lean_object* v___x_3988_; lean_object* v___x_3989_; lean_object* v___x_3990_; lean_object* v___x_3992_; 
v_a_3987_ = lean_array_uget_borrowed(v_as_3964_, v_i_3966_);
v___x_3988_ = lean_array_fget(v_array_3976_, v_start_3977_);
v___x_3989_ = lean_unsigned_to_nat(1u);
v___x_3990_ = lean_nat_add(v_start_3977_, v___x_3989_);
lean_dec(v_start_3977_);
if (v_isShared_3986_ == 0)
{
lean_ctor_set(v___x_3985_, 1, v___x_3990_);
v___x_3992_ = v___x_3985_;
goto v_reusejp_3991_;
}
else
{
lean_object* v_reuseFailAlloc_4002_; 
v_reuseFailAlloc_4002_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4002_, 0, v_array_3976_);
lean_ctor_set(v_reuseFailAlloc_4002_, 1, v___x_3990_);
lean_ctor_set(v_reuseFailAlloc_4002_, 2, v_stop_3978_);
v___x_3992_ = v_reuseFailAlloc_4002_;
goto v_reusejp_3991_;
}
v_reusejp_3991_:
{
lean_object* v___x_3993_; lean_object* v___x_3995_; 
v___x_3993_ = l_Lean_LocalDecl_fvarId(v_a_3987_);
lean_inc(v_a_3987_);
if (v_isShared_3975_ == 0)
{
lean_ctor_set(v___x_3974_, 1, v___x_3988_);
lean_ctor_set(v___x_3974_, 0, v_a_3987_);
v___x_3995_ = v___x_3974_;
goto v_reusejp_3994_;
}
else
{
lean_object* v_reuseFailAlloc_4001_; 
v_reuseFailAlloc_4001_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4001_, 0, v_a_3987_);
lean_ctor_set(v_reuseFailAlloc_4001_, 1, v___x_3988_);
v___x_3995_ = v_reuseFailAlloc_4001_;
goto v_reusejp_3994_;
}
v_reusejp_3994_:
{
lean_object* v___x_3996_; lean_object* v___x_3997_; size_t v___x_3998_; size_t v___x_3999_; 
v___x_3996_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__0___redArg(v_fst_3972_, v___x_3993_, v___x_3995_);
v___x_3997_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3997_, 0, v___x_3996_);
lean_ctor_set(v___x_3997_, 1, v___x_3992_);
v___x_3998_ = ((size_t)1ULL);
v___x_3999_ = lean_usize_add(v_i_3966_, v___x_3998_);
v_i_3966_ = v___x_3999_;
v_b_3967_ = v___x_3997_;
goto _start;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__2___redArg___boxed(lean_object* v_as_4008_, lean_object* v_sz_4009_, lean_object* v_i_4010_, lean_object* v_b_4011_, lean_object* v___y_4012_){
_start:
{
size_t v_sz_boxed_4013_; size_t v_i_boxed_4014_; lean_object* v_res_4015_; 
v_sz_boxed_4013_ = lean_unbox_usize(v_sz_4009_);
lean_dec(v_sz_4009_);
v_i_boxed_4014_ = lean_unbox_usize(v_i_4010_);
lean_dec(v_i_4010_);
v_res_4015_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__2___redArg(v_as_4008_, v_sz_boxed_4013_, v_i_boxed_4014_, v_b_4011_);
lean_dec_ref(v_as_4008_);
return v_res_4015_;
}
}
static lean_object* _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__2(void){
_start:
{
lean_object* v___x_4018_; lean_object* v___x_4019_; lean_object* v___x_4020_; lean_object* v___x_4021_; lean_object* v___x_4022_; lean_object* v___x_4023_; 
v___x_4018_ = ((lean_object*)(l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__1));
v___x_4019_ = lean_unsigned_to_nat(2u);
v___x_4020_ = lean_unsigned_to_nat(372u);
v___x_4021_ = ((lean_object*)(l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__0));
v___x_4022_ = ((lean_object*)(l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__2));
v___x_4023_ = l_mkPanicMessageWithDecl(v___x_4022_, v___x_4021_, v___x_4020_, v___x_4019_, v___x_4018_);
return v___x_4023_;
}
}
static lean_object* _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__4(void){
_start:
{
lean_object* v___x_4025_; lean_object* v___x_4026_; lean_object* v___x_4027_; lean_object* v___x_4028_; lean_object* v___x_4029_; lean_object* v___x_4030_; 
v___x_4025_ = ((lean_object*)(l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__3));
v___x_4026_ = lean_unsigned_to_nat(2u);
v___x_4027_ = lean_unsigned_to_nat(373u);
v___x_4028_ = ((lean_object*)(l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__0));
v___x_4029_ = ((lean_object*)(l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__2));
v___x_4030_ = l_mkPanicMessageWithDecl(v___x_4029_, v___x_4028_, v___x_4027_, v___x_4026_, v___x_4025_);
return v___x_4030_;
}
}
static lean_object* _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__5(void){
_start:
{
lean_object* v___x_4031_; lean_object* v___x_4032_; lean_object* v___x_4033_; 
v___x_4031_ = lean_box(0);
v___x_4032_ = lean_unsigned_to_nat(16u);
v___x_4033_ = lean_mk_array(v___x_4032_, v___x_4031_);
return v___x_4033_;
}
}
static lean_object* _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__6(void){
_start:
{
lean_object* v___x_4034_; lean_object* v___x_4035_; lean_object* v___x_4036_; 
v___x_4034_ = lean_obj_once(&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__5, &l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__5_once, _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__5);
v___x_4035_ = lean_unsigned_to_nat(0u);
v___x_4036_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4036_, 0, v___x_4035_);
lean_ctor_set(v___x_4036_, 1, v___x_4034_);
return v___x_4036_;
}
}
static lean_object* _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__8(void){
_start:
{
lean_object* v___x_4038_; lean_object* v___x_4039_; 
v___x_4038_ = ((lean_object*)(l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__7));
v___x_4039_ = l_Lean_stringToMessageData(v___x_4038_);
return v___x_4039_;
}
}
static lean_object* _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__10(void){
_start:
{
lean_object* v___x_4041_; lean_object* v___x_4042_; 
v___x_4041_ = ((lean_object*)(l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__9));
v___x_4042_ = l_Lean_stringToMessageData(v___x_4041_);
return v___x_4042_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls(lean_object* v_sortedDecls_4043_, lean_object* v_sortedArgs_4044_, lean_object* v_toSortDecls_4045_, lean_object* v_toSortArgs_4046_, lean_object* v_a_4047_, lean_object* v_a_4048_){
_start:
{
lean_object* v___x_4050_; lean_object* v___x_4051_; uint8_t v___x_4052_; 
v___x_4050_ = lean_array_get_size(v_sortedDecls_4043_);
v___x_4051_ = lean_array_get_size(v_sortedArgs_4044_);
v___x_4052_ = lean_nat_dec_eq(v___x_4050_, v___x_4051_);
if (v___x_4052_ == 0)
{
lean_object* v___x_4053_; lean_object* v___x_4054_; 
lean_dec_ref(v_toSortArgs_4046_);
lean_dec_ref(v_sortedArgs_4044_);
lean_dec_ref(v_sortedDecls_4043_);
v___x_4053_ = lean_obj_once(&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__2, &l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__2_once, _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__2);
v___x_4054_ = l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__1(v___x_4053_, v_a_4047_, v_a_4048_);
return v___x_4054_;
}
else
{
lean_object* v___x_4055_; lean_object* v___x_4056_; uint8_t v___x_4057_; 
v___x_4055_ = lean_array_get_size(v_toSortDecls_4045_);
v___x_4056_ = lean_array_get_size(v_toSortArgs_4046_);
v___x_4057_ = lean_nat_dec_eq(v___x_4055_, v___x_4056_);
if (v___x_4057_ == 0)
{
lean_object* v___x_4058_; lean_object* v___x_4059_; 
lean_dec_ref(v_toSortArgs_4046_);
lean_dec_ref(v_sortedArgs_4044_);
lean_dec_ref(v_sortedDecls_4043_);
v___x_4058_ = lean_obj_once(&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__4, &l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__4_once, _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__4);
v___x_4059_ = l_panic___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__1(v___x_4058_, v_a_4047_, v_a_4048_);
return v___x_4059_;
}
else
{
lean_object* v___x_4060_; uint8_t v___x_4061_; 
v___x_4060_ = lean_unsigned_to_nat(0u);
v___x_4061_ = lean_nat_dec_eq(v___x_4055_, v___x_4060_);
if (v___x_4061_ == 0)
{
lean_object* v_toCold_4062_; lean_object* v_options_4063_; lean_object* v_inheritedTraceOptions_4064_; uint8_t v_hasTrace_4065_; lean_object* v___y_4067_; lean_object* v___y_4086_; lean_object* v___y_4087_; lean_object* v___y_4088_; lean_object* v___y_4089_; lean_object* v_snd_4090_; lean_object* v___x_4092_; lean_object* v_cls_4093_; lean_object* v___y_4095_; lean_object* v___y_4096_; 
v_toCold_4062_ = lean_ctor_get(v_a_4047_, 0);
v_options_4063_ = lean_ctor_get(v_toCold_4062_, 2);
v_inheritedTraceOptions_4064_ = lean_ctor_get(v_toCold_4062_, 11);
v_hasTrace_4065_ = lean_ctor_get_uint8(v_options_4063_, sizeof(void*)*1);
v___x_4092_ = l_Lean_instEmptyCollectionFVarIdHashSet;
v_cls_4093_ = ((lean_object*)(l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__10));
if (v_hasTrace_4065_ == 0)
{
v___y_4095_ = v_a_4047_;
v___y_4096_ = v_a_4048_;
goto v___jp_4094_;
}
else
{
lean_object* v___x_4197_; uint8_t v___x_4198_; 
v___x_4197_ = lean_obj_once(&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__13, &l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__13_once, _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__13);
v___x_4198_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4064_, v_options_4063_, v___x_4197_);
if (v___x_4198_ == 0)
{
v___y_4095_ = v_a_4047_;
v___y_4096_ = v_a_4048_;
goto v___jp_4094_;
}
else
{
lean_object* v___x_4199_; lean_object* v___x_4200_; 
v___x_4199_ = lean_obj_once(&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__10, &l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__10_once, _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__10);
v___x_4200_ = l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__6(v_cls_4093_, v___x_4199_, v_a_4047_, v_a_4048_);
if (lean_obj_tag(v___x_4200_) == 0)
{
lean_dec_ref_known(v___x_4200_, 1);
v___y_4095_ = v_a_4047_;
v___y_4096_ = v_a_4048_;
goto v___jp_4094_;
}
else
{
lean_object* v_a_4201_; lean_object* v___x_4203_; uint8_t v_isShared_4204_; uint8_t v_isSharedCheck_4208_; 
lean_dec_ref(v_toSortArgs_4046_);
lean_dec_ref(v_sortedArgs_4044_);
lean_dec_ref(v_sortedDecls_4043_);
v_a_4201_ = lean_ctor_get(v___x_4200_, 0);
v_isSharedCheck_4208_ = !lean_is_exclusive(v___x_4200_);
if (v_isSharedCheck_4208_ == 0)
{
v___x_4203_ = v___x_4200_;
v_isShared_4204_ = v_isSharedCheck_4208_;
goto v_resetjp_4202_;
}
else
{
lean_inc(v_a_4201_);
lean_dec(v___x_4200_);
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
v___jp_4066_:
{
if (lean_obj_tag(v___y_4067_) == 0)
{
lean_object* v_a_4068_; lean_object* v___x_4070_; uint8_t v_isShared_4071_; uint8_t v_isSharedCheck_4076_; 
v_a_4068_ = lean_ctor_get(v___y_4067_, 0);
v_isSharedCheck_4076_ = !lean_is_exclusive(v___y_4067_);
if (v_isSharedCheck_4076_ == 0)
{
v___x_4070_ = v___y_4067_;
v_isShared_4071_ = v_isSharedCheck_4076_;
goto v_resetjp_4069_;
}
else
{
lean_inc(v_a_4068_);
lean_dec(v___y_4067_);
v___x_4070_ = lean_box(0);
v_isShared_4071_ = v_isSharedCheck_4076_;
goto v_resetjp_4069_;
}
v_resetjp_4069_:
{
lean_object* v_fst_4072_; lean_object* v___x_4074_; 
v_fst_4072_ = lean_ctor_get(v_a_4068_, 0);
lean_inc(v_fst_4072_);
lean_dec(v_a_4068_);
if (v_isShared_4071_ == 0)
{
lean_ctor_set(v___x_4070_, 0, v_fst_4072_);
v___x_4074_ = v___x_4070_;
goto v_reusejp_4073_;
}
else
{
lean_object* v_reuseFailAlloc_4075_; 
v_reuseFailAlloc_4075_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4075_, 0, v_fst_4072_);
v___x_4074_ = v_reuseFailAlloc_4075_;
goto v_reusejp_4073_;
}
v_reusejp_4073_:
{
return v___x_4074_;
}
}
}
else
{
lean_object* v_a_4077_; lean_object* v___x_4079_; uint8_t v_isShared_4080_; uint8_t v_isSharedCheck_4084_; 
v_a_4077_ = lean_ctor_get(v___y_4067_, 0);
v_isSharedCheck_4084_ = !lean_is_exclusive(v___y_4067_);
if (v_isSharedCheck_4084_ == 0)
{
v___x_4079_ = v___y_4067_;
v_isShared_4080_ = v_isSharedCheck_4084_;
goto v_resetjp_4078_;
}
else
{
lean_inc(v_a_4077_);
lean_dec(v___y_4067_);
v___x_4079_ = lean_box(0);
v_isShared_4080_ = v_isSharedCheck_4084_;
goto v_resetjp_4078_;
}
v_resetjp_4078_:
{
lean_object* v___x_4082_; 
if (v_isShared_4080_ == 0)
{
v___x_4082_ = v___x_4079_;
goto v_reusejp_4081_;
}
else
{
lean_object* v_reuseFailAlloc_4083_; 
v_reuseFailAlloc_4083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4083_, 0, v_a_4077_);
v___x_4082_ = v_reuseFailAlloc_4083_;
goto v_reusejp_4081_;
}
v_reusejp_4081_:
{
return v___x_4082_;
}
}
}
}
v___jp_4085_:
{
lean_object* v___x_4091_; 
lean_inc(v___y_4087_);
lean_inc_ref(v___y_4089_);
v___x_4091_ = lean_apply_5(v___y_4086_, v___y_4088_, v_snd_4090_, v___y_4089_, v___y_4087_, lean_box(0));
v___y_4067_ = v___x_4091_;
goto v___jp_4066_;
}
v___jp_4094_:
{
lean_object* v___x_4097_; lean_object* v___x_4098_; lean_object* v___x_4099_; size_t v_sz_4100_; size_t v___x_4101_; lean_object* v___x_4102_; 
v___x_4097_ = lean_obj_once(&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__6, &l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__6_once, _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__6);
v___x_4098_ = l_Array_toSubarray___redArg(v_sortedArgs_4044_, v___x_4060_, v___x_4051_);
v___x_4099_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4099_, 0, v___x_4097_);
lean_ctor_set(v___x_4099_, 1, v___x_4098_);
v_sz_4100_ = lean_array_size(v_sortedDecls_4043_);
v___x_4101_ = ((size_t)0ULL);
v___x_4102_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__2___redArg(v_sortedDecls_4043_, v_sz_4100_, v___x_4101_, v___x_4099_);
if (lean_obj_tag(v___x_4102_) == 0)
{
lean_object* v_a_4103_; lean_object* v_fst_4104_; lean_object* v___x_4106_; uint8_t v_isShared_4107_; uint8_t v_isSharedCheck_4187_; 
v_a_4103_ = lean_ctor_get(v___x_4102_, 0);
lean_inc(v_a_4103_);
lean_dec_ref_known(v___x_4102_, 1);
v_fst_4104_ = lean_ctor_get(v_a_4103_, 0);
v_isSharedCheck_4187_ = !lean_is_exclusive(v_a_4103_);
if (v_isSharedCheck_4187_ == 0)
{
lean_object* v_unused_4188_; 
v_unused_4188_ = lean_ctor_get(v_a_4103_, 1);
lean_dec(v_unused_4188_);
v___x_4106_ = v_a_4103_;
v_isShared_4107_ = v_isSharedCheck_4187_;
goto v_resetjp_4105_;
}
else
{
lean_inc(v_fst_4104_);
lean_dec(v_a_4103_);
v___x_4106_ = lean_box(0);
v_isShared_4107_ = v_isSharedCheck_4187_;
goto v_resetjp_4105_;
}
v_resetjp_4105_:
{
lean_object* v___x_4108_; lean_object* v___x_4110_; 
v___x_4108_ = l_Array_toSubarray___redArg(v_toSortArgs_4046_, v___x_4060_, v___x_4056_);
if (v_isShared_4107_ == 0)
{
lean_ctor_set(v___x_4106_, 1, v___x_4108_);
v___x_4110_ = v___x_4106_;
goto v_reusejp_4109_;
}
else
{
lean_object* v_reuseFailAlloc_4186_; 
v_reuseFailAlloc_4186_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4186_, 0, v_fst_4104_);
lean_ctor_set(v_reuseFailAlloc_4186_, 1, v___x_4108_);
v___x_4110_ = v_reuseFailAlloc_4186_;
goto v_reusejp_4109_;
}
v_reusejp_4109_:
{
size_t v_sz_4111_; lean_object* v___x_4112_; 
v_sz_4111_ = lean_array_size(v_toSortDecls_4045_);
v___x_4112_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__2___redArg(v_toSortDecls_4045_, v_sz_4111_, v___x_4101_, v___x_4110_);
if (lean_obj_tag(v___x_4112_) == 0)
{
lean_object* v_a_4113_; lean_object* v_fst_4114_; lean_object* v_size_4115_; lean_object* v___x_4116_; lean_object* v___x_4117_; lean_object* v___x_4118_; lean_object* v___x_4119_; 
v_a_4113_ = lean_ctor_get(v___x_4112_, 0);
lean_inc(v_a_4113_);
lean_dec_ref_known(v___x_4112_, 1);
v_fst_4114_ = lean_ctor_get(v_a_4113_, 0);
lean_inc_n(v_fst_4114_, 2);
lean_dec(v_a_4113_);
v_size_4115_ = lean_ctor_get(v_fst_4114_, 0);
v___x_4116_ = lean_mk_empty_array_with_capacity(v_size_4115_);
lean_inc_ref(v___x_4116_);
v___x_4117_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_4117_, 0, v___x_4092_);
lean_ctor_set(v___x_4117_, 1, v___x_4092_);
lean_ctor_set(v___x_4117_, 2, v___x_4116_);
lean_ctor_set(v___x_4117_, 3, v___x_4116_);
v___x_4118_ = lean_box(0);
v___x_4119_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__3(v_fst_4114_, v_sortedDecls_4043_, v_sz_4100_, v___x_4101_, v___x_4118_, v___x_4117_, v___y_4095_, v___y_4096_);
lean_dec_ref(v_sortedDecls_4043_);
if (lean_obj_tag(v___x_4119_) == 0)
{
lean_object* v_a_4120_; lean_object* v_snd_4121_; lean_object* v___x_4122_; 
v_a_4120_ = lean_ctor_get(v___x_4119_, 0);
lean_inc(v_a_4120_);
lean_dec_ref_known(v___x_4119_, 1);
v_snd_4121_ = lean_ctor_get(v_a_4120_, 1);
lean_inc(v_snd_4121_);
lean_dec(v_a_4120_);
v___x_4122_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__3(v_fst_4114_, v_toSortDecls_4045_, v_sz_4111_, v___x_4101_, v___x_4118_, v_snd_4121_, v___y_4095_, v___y_4096_);
if (lean_obj_tag(v___x_4122_) == 0)
{
lean_object* v_a_4123_; lean_object* v_snd_4124_; lean_object* v___x_4126_; uint8_t v_isShared_4127_; uint8_t v_isSharedCheck_4160_; 
v_a_4123_ = lean_ctor_get(v___x_4122_, 0);
lean_inc(v_a_4123_);
lean_dec_ref_known(v___x_4122_, 1);
v_snd_4124_ = lean_ctor_get(v_a_4123_, 1);
v_isSharedCheck_4160_ = !lean_is_exclusive(v_a_4123_);
if (v_isSharedCheck_4160_ == 0)
{
lean_object* v_unused_4161_; 
v_unused_4161_ = lean_ctor_get(v_a_4123_, 0);
lean_dec(v_unused_4161_);
v___x_4126_ = v_a_4123_;
v_isShared_4127_ = v_isSharedCheck_4160_;
goto v_resetjp_4125_;
}
else
{
lean_inc(v_snd_4124_);
lean_dec(v_a_4123_);
v___x_4126_ = lean_box(0);
v_isShared_4127_ = v_isSharedCheck_4160_;
goto v_resetjp_4125_;
}
v_resetjp_4125_:
{
lean_object* v_toCold_4128_; lean_object* v_options_4129_; lean_object* v_newDecls_4130_; lean_object* v_newArgs_4131_; lean_object* v_inheritedTraceOptions_4132_; uint8_t v_hasTrace_4133_; lean_object* v___f_4134_; 
v_toCold_4128_ = lean_ctor_get(v___y_4095_, 0);
v_options_4129_ = lean_ctor_get(v_toCold_4128_, 2);
v_newDecls_4130_ = lean_ctor_get(v_snd_4124_, 2);
v_newArgs_4131_ = lean_ctor_get(v_snd_4124_, 3);
v_inheritedTraceOptions_4132_ = lean_ctor_get(v_toCold_4128_, 11);
v_hasTrace_4133_ = lean_ctor_get_uint8(v_options_4129_, sizeof(void*)*1);
lean_inc_ref(v_newArgs_4131_);
lean_inc_ref(v_newDecls_4130_);
v___f_4134_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___lam__0___boxed), 7, 2);
lean_closure_set(v___f_4134_, 0, v_newDecls_4130_);
lean_closure_set(v___f_4134_, 1, v_newArgs_4131_);
if (v_hasTrace_4133_ == 0)
{
lean_del_object(v___x_4126_);
v___y_4086_ = v___f_4134_;
v___y_4087_ = v___y_4096_;
v___y_4088_ = v___x_4118_;
v___y_4089_ = v___y_4095_;
v_snd_4090_ = v_snd_4124_;
goto v___jp_4085_;
}
else
{
lean_object* v___x_4135_; uint8_t v___x_4136_; 
v___x_4135_ = lean_obj_once(&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__13, &l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__13_once, _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__13);
v___x_4136_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4132_, v_options_4129_, v___x_4135_);
if (v___x_4136_ == 0)
{
lean_del_object(v___x_4126_);
v___y_4086_ = v___f_4134_;
v___y_4087_ = v___y_4096_;
v___y_4088_ = v___x_4118_;
v___y_4089_ = v___y_4095_;
v_snd_4090_ = v_snd_4124_;
goto v___jp_4085_;
}
else
{
lean_object* v___x_4137_; size_t v_sz_4138_; lean_object* v___x_4139_; lean_object* v___x_4140_; lean_object* v___x_4141_; lean_object* v___x_4142_; lean_object* v___x_4143_; lean_object* v___x_4145_; 
lean_inc_ref(v_newArgs_4131_);
lean_inc_ref_n(v_newDecls_4130_, 2);
lean_dec_ref(v___f_4134_);
v___x_4137_ = lean_obj_once(&l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__8, &l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__8_once, _init_l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___closed__8);
v_sz_4138_ = lean_array_size(v_newDecls_4130_);
v___x_4139_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__4(v_sz_4138_, v___x_4101_, v_newDecls_4130_);
v___x_4140_ = lean_array_to_list(v___x_4139_);
v___x_4141_ = lean_box(0);
v___x_4142_ = l_List_mapTR_loop___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__5(v___x_4140_, v___x_4141_);
v___x_4143_ = l_Lean_MessageData_ofList(v___x_4142_);
if (v_isShared_4127_ == 0)
{
lean_ctor_set_tag(v___x_4126_, 7);
lean_ctor_set(v___x_4126_, 1, v___x_4143_);
lean_ctor_set(v___x_4126_, 0, v___x_4137_);
v___x_4145_ = v___x_4126_;
goto v_reusejp_4144_;
}
else
{
lean_object* v_reuseFailAlloc_4159_; 
v_reuseFailAlloc_4159_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4159_, 0, v___x_4137_);
lean_ctor_set(v_reuseFailAlloc_4159_, 1, v___x_4143_);
v___x_4145_ = v_reuseFailAlloc_4159_;
goto v_reusejp_4144_;
}
v_reusejp_4144_:
{
lean_object* v___x_4146_; 
v___x_4146_ = l_Lean_addTrace___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit_spec__6(v_cls_4093_, v___x_4145_, v_snd_4124_, v___y_4095_, v___y_4096_);
if (lean_obj_tag(v___x_4146_) == 0)
{
lean_object* v_a_4147_; lean_object* v_fst_4148_; lean_object* v_snd_4149_; lean_object* v___x_4150_; 
v_a_4147_ = lean_ctor_get(v___x_4146_, 0);
lean_inc(v_a_4147_);
lean_dec_ref_known(v___x_4146_, 1);
v_fst_4148_ = lean_ctor_get(v_a_4147_, 0);
lean_inc(v_fst_4148_);
v_snd_4149_ = lean_ctor_get(v_a_4147_, 1);
lean_inc(v_snd_4149_);
lean_dec(v_a_4147_);
v___x_4150_ = l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___lam__0(v_newDecls_4130_, v_newArgs_4131_, v_fst_4148_, v_snd_4149_, v___y_4095_, v___y_4096_);
v___y_4067_ = v___x_4150_;
goto v___jp_4066_;
}
else
{
lean_object* v_a_4151_; lean_object* v___x_4153_; uint8_t v_isShared_4154_; uint8_t v_isSharedCheck_4158_; 
lean_dec_ref(v_newArgs_4131_);
lean_dec_ref(v_newDecls_4130_);
v_a_4151_ = lean_ctor_get(v___x_4146_, 0);
v_isSharedCheck_4158_ = !lean_is_exclusive(v___x_4146_);
if (v_isSharedCheck_4158_ == 0)
{
v___x_4153_ = v___x_4146_;
v_isShared_4154_ = v_isSharedCheck_4158_;
goto v_resetjp_4152_;
}
else
{
lean_inc(v_a_4151_);
lean_dec(v___x_4146_);
v___x_4153_ = lean_box(0);
v_isShared_4154_ = v_isSharedCheck_4158_;
goto v_resetjp_4152_;
}
v_resetjp_4152_:
{
lean_object* v___x_4156_; 
if (v_isShared_4154_ == 0)
{
v___x_4156_ = v___x_4153_;
goto v_reusejp_4155_;
}
else
{
lean_object* v_reuseFailAlloc_4157_; 
v_reuseFailAlloc_4157_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4157_, 0, v_a_4151_);
v___x_4156_ = v_reuseFailAlloc_4157_;
goto v_reusejp_4155_;
}
v_reusejp_4155_:
{
return v___x_4156_;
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
lean_object* v_a_4162_; lean_object* v___x_4164_; uint8_t v_isShared_4165_; uint8_t v_isSharedCheck_4169_; 
v_a_4162_ = lean_ctor_get(v___x_4122_, 0);
v_isSharedCheck_4169_ = !lean_is_exclusive(v___x_4122_);
if (v_isSharedCheck_4169_ == 0)
{
v___x_4164_ = v___x_4122_;
v_isShared_4165_ = v_isSharedCheck_4169_;
goto v_resetjp_4163_;
}
else
{
lean_inc(v_a_4162_);
lean_dec(v___x_4122_);
v___x_4164_ = lean_box(0);
v_isShared_4165_ = v_isSharedCheck_4169_;
goto v_resetjp_4163_;
}
v_resetjp_4163_:
{
lean_object* v___x_4167_; 
if (v_isShared_4165_ == 0)
{
v___x_4167_ = v___x_4164_;
goto v_reusejp_4166_;
}
else
{
lean_object* v_reuseFailAlloc_4168_; 
v_reuseFailAlloc_4168_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4168_, 0, v_a_4162_);
v___x_4167_ = v_reuseFailAlloc_4168_;
goto v_reusejp_4166_;
}
v_reusejp_4166_:
{
return v___x_4167_;
}
}
}
}
else
{
lean_object* v_a_4170_; lean_object* v___x_4172_; uint8_t v_isShared_4173_; uint8_t v_isSharedCheck_4177_; 
lean_dec(v_fst_4114_);
v_a_4170_ = lean_ctor_get(v___x_4119_, 0);
v_isSharedCheck_4177_ = !lean_is_exclusive(v___x_4119_);
if (v_isSharedCheck_4177_ == 0)
{
v___x_4172_ = v___x_4119_;
v_isShared_4173_ = v_isSharedCheck_4177_;
goto v_resetjp_4171_;
}
else
{
lean_inc(v_a_4170_);
lean_dec(v___x_4119_);
v___x_4172_ = lean_box(0);
v_isShared_4173_ = v_isSharedCheck_4177_;
goto v_resetjp_4171_;
}
v_resetjp_4171_:
{
lean_object* v___x_4175_; 
if (v_isShared_4173_ == 0)
{
v___x_4175_ = v___x_4172_;
goto v_reusejp_4174_;
}
else
{
lean_object* v_reuseFailAlloc_4176_; 
v_reuseFailAlloc_4176_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4176_, 0, v_a_4170_);
v___x_4175_ = v_reuseFailAlloc_4176_;
goto v_reusejp_4174_;
}
v_reusejp_4174_:
{
return v___x_4175_;
}
}
}
}
else
{
lean_object* v_a_4178_; lean_object* v___x_4180_; uint8_t v_isShared_4181_; uint8_t v_isSharedCheck_4185_; 
lean_dec_ref(v_sortedDecls_4043_);
v_a_4178_ = lean_ctor_get(v___x_4112_, 0);
v_isSharedCheck_4185_ = !lean_is_exclusive(v___x_4112_);
if (v_isSharedCheck_4185_ == 0)
{
v___x_4180_ = v___x_4112_;
v_isShared_4181_ = v_isSharedCheck_4185_;
goto v_resetjp_4179_;
}
else
{
lean_inc(v_a_4178_);
lean_dec(v___x_4112_);
v___x_4180_ = lean_box(0);
v_isShared_4181_ = v_isSharedCheck_4185_;
goto v_resetjp_4179_;
}
v_resetjp_4179_:
{
lean_object* v___x_4183_; 
if (v_isShared_4181_ == 0)
{
v___x_4183_ = v___x_4180_;
goto v_reusejp_4182_;
}
else
{
lean_object* v_reuseFailAlloc_4184_; 
v_reuseFailAlloc_4184_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4184_, 0, v_a_4178_);
v___x_4183_ = v_reuseFailAlloc_4184_;
goto v_reusejp_4182_;
}
v_reusejp_4182_:
{
return v___x_4183_;
}
}
}
}
}
}
else
{
lean_object* v_a_4189_; lean_object* v___x_4191_; uint8_t v_isShared_4192_; uint8_t v_isSharedCheck_4196_; 
lean_dec_ref(v_toSortArgs_4046_);
lean_dec_ref(v_sortedDecls_4043_);
v_a_4189_ = lean_ctor_get(v___x_4102_, 0);
v_isSharedCheck_4196_ = !lean_is_exclusive(v___x_4102_);
if (v_isSharedCheck_4196_ == 0)
{
v___x_4191_ = v___x_4102_;
v_isShared_4192_ = v_isSharedCheck_4196_;
goto v_resetjp_4190_;
}
else
{
lean_inc(v_a_4189_);
lean_dec(v___x_4102_);
v___x_4191_ = lean_box(0);
v_isShared_4192_ = v_isSharedCheck_4196_;
goto v_resetjp_4190_;
}
v_resetjp_4190_:
{
lean_object* v___x_4194_; 
if (v_isShared_4192_ == 0)
{
v___x_4194_ = v___x_4191_;
goto v_reusejp_4193_;
}
else
{
lean_object* v_reuseFailAlloc_4195_; 
v_reuseFailAlloc_4195_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4195_, 0, v_a_4189_);
v___x_4194_ = v_reuseFailAlloc_4195_;
goto v_reusejp_4193_;
}
v_reusejp_4193_:
{
return v___x_4194_;
}
}
}
}
}
else
{
lean_object* v___x_4209_; lean_object* v___x_4210_; 
lean_dec_ref(v_toSortArgs_4046_);
v___x_4209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4209_, 0, v_sortedDecls_4043_);
lean_ctor_set(v___x_4209_, 1, v_sortedArgs_4044_);
v___x_4210_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4210_, 0, v___x_4209_);
return v___x_4210_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls___boxed(lean_object* v_sortedDecls_4211_, lean_object* v_sortedArgs_4212_, lean_object* v_toSortDecls_4213_, lean_object* v_toSortArgs_4214_, lean_object* v_a_4215_, lean_object* v_a_4216_, lean_object* v_a_4217_){
_start:
{
lean_object* v_res_4218_; 
v_res_4218_ = l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls(v_sortedDecls_4211_, v_sortedArgs_4212_, v_toSortDecls_4213_, v_toSortArgs_4214_, v_a_4215_, v_a_4216_);
lean_dec(v_a_4216_);
lean_dec_ref(v_a_4215_);
lean_dec_ref(v_toSortDecls_4213_);
return v_res_4218_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__0(lean_object* v_00_u03b2_4219_, lean_object* v_m_4220_, lean_object* v_a_4221_, lean_object* v_b_4222_){
_start:
{
lean_object* v___x_4223_; 
v___x_4223_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__0___redArg(v_m_4220_, v_a_4221_, v_b_4222_);
return v___x_4223_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__2(lean_object* v_as_4224_, size_t v_sz_4225_, size_t v_i_4226_, lean_object* v_b_4227_, lean_object* v___y_4228_, lean_object* v___y_4229_){
_start:
{
lean_object* v___x_4231_; 
v___x_4231_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__2___redArg(v_as_4224_, v_sz_4225_, v_i_4226_, v_b_4227_);
return v___x_4231_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__2___boxed(lean_object* v_as_4232_, lean_object* v_sz_4233_, lean_object* v_i_4234_, lean_object* v_b_4235_, lean_object* v___y_4236_, lean_object* v___y_4237_, lean_object* v___y_4238_){
_start:
{
size_t v_sz_boxed_4239_; size_t v_i_boxed_4240_; lean_object* v_res_4241_; 
v_sz_boxed_4239_ = lean_unbox_usize(v_sz_4233_);
lean_dec(v_sz_4233_);
v_i_boxed_4240_ = lean_unbox_usize(v_i_4234_);
lean_dec(v_i_4234_);
v_res_4241_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__2(v_as_4232_, v_sz_boxed_4239_, v_i_boxed_4240_, v_b_4235_, v___y_4236_, v___y_4237_);
lean_dec(v___y_4237_);
lean_dec_ref(v___y_4236_);
lean_dec_ref(v_as_4232_);
return v_res_4241_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__0_spec__0(lean_object* v_00_u03b2_4242_, lean_object* v_a_4243_, lean_object* v_b_4244_, lean_object* v_x_4245_){
_start:
{
lean_object* v___x_4246_; 
v___x_4246_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_spec__0_spec__0___redArg(v_a_4243_, v_b_4244_, v_x_4245_);
return v___x_4246_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__1(lean_object* v_msg_4248_, lean_object* v___y_4249_, lean_object* v___y_4250_, lean_object* v___y_4251_, lean_object* v___y_4252_){
_start:
{
lean_object* v___f_4254_; lean_object* v___x_1735__overap_4255_; lean_object* v___x_4256_; 
v___f_4254_ = ((lean_object*)(l_panic___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__1___closed__0));
v___x_1735__overap_4255_ = lean_panic_fn_borrowed(v___f_4254_, v_msg_4248_);
lean_inc(v___y_4252_);
lean_inc_ref(v___y_4251_);
lean_inc(v___y_4250_);
lean_inc_ref(v___y_4249_);
v___x_4256_ = lean_apply_5(v___x_1735__overap_4255_, v___y_4249_, v___y_4250_, v___y_4251_, v___y_4252_, lean_box(0));
return v___x_4256_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__1___boxed(lean_object* v_msg_4257_, lean_object* v___y_4258_, lean_object* v___y_4259_, lean_object* v___y_4260_, lean_object* v___y_4261_, lean_object* v___y_4262_){
_start:
{
lean_object* v_res_4263_; 
v_res_4263_ = l_panic___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__1(v_msg_4257_, v___y_4258_, v___y_4259_, v___y_4260_, v___y_4261_);
lean_dec(v___y_4261_);
lean_dec_ref(v___y_4260_);
lean_dec(v___y_4259_);
lean_dec_ref(v___y_4258_);
return v_res_4263_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0_spec__1(lean_object* v_as_4264_, size_t v_i_4265_, size_t v_stop_4266_){
_start:
{
uint8_t v___x_4267_; 
v___x_4267_ = lean_usize_dec_eq(v_i_4265_, v_stop_4266_);
if (v___x_4267_ == 0)
{
lean_object* v___x_4272_; 
v___x_4272_ = lean_array_uget_borrowed(v_as_4264_, v_i_4265_);
if (lean_obj_tag(v___x_4272_) == 0)
{
goto v___jp_4268_;
}
else
{
lean_object* v_val_4273_; uint8_t v___x_4274_; 
v_val_4273_ = lean_ctor_get(v___x_4272_, 0);
v___x_4274_ = l_Lean_LocalDecl_isLet(v_val_4273_, v___x_4267_);
if (v___x_4274_ == 0)
{
goto v___jp_4268_;
}
else
{
return v___x_4274_;
}
}
v___jp_4268_:
{
size_t v___x_4269_; size_t v___x_4270_; 
v___x_4269_ = ((size_t)1ULL);
v___x_4270_ = lean_usize_add(v_i_4265_, v___x_4269_);
v_i_4265_ = v___x_4270_;
goto _start;
}
}
else
{
uint8_t v___x_4275_; 
v___x_4275_ = 0;
return v___x_4275_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0_spec__1___boxed(lean_object* v_as_4276_, lean_object* v_i_4277_, lean_object* v_stop_4278_){
_start:
{
size_t v_i_boxed_4279_; size_t v_stop_boxed_4280_; uint8_t v_res_4281_; lean_object* v_r_4282_; 
v_i_boxed_4279_ = lean_unbox_usize(v_i_4277_);
lean_dec(v_i_4277_);
v_stop_boxed_4280_ = lean_unbox_usize(v_stop_4278_);
lean_dec(v_stop_4278_);
v_res_4281_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0_spec__1(v_as_4276_, v_i_boxed_4279_, v_stop_boxed_4280_);
lean_dec_ref(v_as_4276_);
v_r_4282_ = lean_box(v_res_4281_);
return v_r_4282_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0_spec__0(lean_object* v_x_4283_){
_start:
{
if (lean_obj_tag(v_x_4283_) == 0)
{
lean_object* v_cs_4284_; lean_object* v___x_4285_; lean_object* v___x_4286_; uint8_t v___x_4287_; 
v_cs_4284_ = lean_ctor_get(v_x_4283_, 0);
v___x_4285_ = lean_unsigned_to_nat(0u);
v___x_4286_ = lean_array_get_size(v_cs_4284_);
v___x_4287_ = lean_nat_dec_lt(v___x_4285_, v___x_4286_);
if (v___x_4287_ == 0)
{
return v___x_4287_;
}
else
{
size_t v___x_4288_; size_t v___x_4289_; uint8_t v___x_4290_; 
v___x_4288_ = ((size_t)0ULL);
v___x_4289_ = lean_usize_of_nat(v___x_4286_);
v___x_4290_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0_spec__0_spec__2(v_cs_4284_, v___x_4288_, v___x_4289_);
return v___x_4290_;
}
}
else
{
lean_object* v_vs_4291_; lean_object* v___x_4292_; lean_object* v___x_4293_; uint8_t v___x_4294_; 
v_vs_4291_ = lean_ctor_get(v_x_4283_, 0);
v___x_4292_ = lean_unsigned_to_nat(0u);
v___x_4293_ = lean_array_get_size(v_vs_4291_);
v___x_4294_ = lean_nat_dec_lt(v___x_4292_, v___x_4293_);
if (v___x_4294_ == 0)
{
return v___x_4294_;
}
else
{
size_t v___x_4295_; size_t v___x_4296_; uint8_t v___x_4297_; 
v___x_4295_ = ((size_t)0ULL);
v___x_4296_ = lean_usize_of_nat(v___x_4293_);
v___x_4297_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0_spec__1(v_vs_4291_, v___x_4295_, v___x_4296_);
return v___x_4297_;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0_spec__0_spec__2(lean_object* v_as_4298_, size_t v_i_4299_, size_t v_stop_4300_){
_start:
{
uint8_t v___x_4301_; 
v___x_4301_ = lean_usize_dec_eq(v_i_4299_, v_stop_4300_);
if (v___x_4301_ == 0)
{
lean_object* v___x_4302_; uint8_t v___x_4303_; 
v___x_4302_ = lean_array_uget_borrowed(v_as_4298_, v_i_4299_);
v___x_4303_ = l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0_spec__0(v___x_4302_);
if (v___x_4303_ == 0)
{
size_t v___x_4304_; size_t v___x_4305_; 
v___x_4304_ = ((size_t)1ULL);
v___x_4305_ = lean_usize_add(v_i_4299_, v___x_4304_);
v_i_4299_ = v___x_4305_;
goto _start;
}
else
{
return v___x_4303_;
}
}
else
{
uint8_t v___x_4307_; 
v___x_4307_ = 0;
return v___x_4307_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0_spec__0_spec__2___boxed(lean_object* v_as_4308_, lean_object* v_i_4309_, lean_object* v_stop_4310_){
_start:
{
size_t v_i_boxed_4311_; size_t v_stop_boxed_4312_; uint8_t v_res_4313_; lean_object* v_r_4314_; 
v_i_boxed_4311_ = lean_unbox_usize(v_i_4309_);
lean_dec(v_i_4309_);
v_stop_boxed_4312_ = lean_unbox_usize(v_stop_4310_);
lean_dec(v_stop_4310_);
v_res_4313_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0_spec__0_spec__2(v_as_4308_, v_i_boxed_4311_, v_stop_boxed_4312_);
lean_dec_ref(v_as_4308_);
v_r_4314_ = lean_box(v_res_4313_);
return v_r_4314_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0_spec__0___boxed(lean_object* v_x_4315_){
_start:
{
uint8_t v_res_4316_; lean_object* v_r_4317_; 
v_res_4316_ = l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0_spec__0(v_x_4315_);
lean_dec_ref(v_x_4315_);
v_r_4317_ = lean_box(v_res_4316_);
return v_r_4317_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0(lean_object* v_t_4318_){
_start:
{
lean_object* v_root_4319_; lean_object* v_tail_4320_; uint8_t v___x_4321_; 
v_root_4319_ = lean_ctor_get(v_t_4318_, 0);
v_tail_4320_ = lean_ctor_get(v_t_4318_, 1);
v___x_4321_ = l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0_spec__0(v_root_4319_);
if (v___x_4321_ == 0)
{
lean_object* v___x_4322_; lean_object* v___x_4323_; uint8_t v___x_4324_; 
v___x_4322_ = lean_unsigned_to_nat(0u);
v___x_4323_ = lean_array_get_size(v_tail_4320_);
v___x_4324_ = lean_nat_dec_lt(v___x_4322_, v___x_4323_);
if (v___x_4324_ == 0)
{
return v___x_4324_;
}
else
{
size_t v___x_4325_; size_t v___x_4326_; uint8_t v___x_4327_; 
v___x_4325_ = ((size_t)0ULL);
v___x_4326_ = lean_usize_of_nat(v___x_4323_);
v___x_4327_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0_spec__1(v_tail_4320_, v___x_4325_, v___x_4326_);
return v___x_4327_;
}
}
else
{
return v___x_4321_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0___boxed(lean_object* v_t_4328_){
_start:
{
uint8_t v_res_4329_; lean_object* v_r_4330_; 
v_res_4329_ = l_Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0(v_t_4328_);
lean_dec_ref(v_t_4328_);
v_r_4330_ = lean_box(v_res_4329_);
return v_r_4330_;
}
}
static lean_object* _init_l_Lean_Meta_Closure_mkValueTypeClosure___closed__0(void){
_start:
{
lean_object* v___x_4331_; lean_object* v___x_4332_; lean_object* v___x_4333_; 
v___x_4331_ = lean_box(0);
v___x_4332_ = lean_unsigned_to_nat(16u);
v___x_4333_ = lean_mk_array(v___x_4332_, v___x_4331_);
return v___x_4333_;
}
}
static lean_object* _init_l_Lean_Meta_Closure_mkValueTypeClosure___closed__1(void){
_start:
{
lean_object* v___x_4334_; lean_object* v___x_4335_; lean_object* v___x_4336_; 
v___x_4334_ = lean_obj_once(&l_Lean_Meta_Closure_mkValueTypeClosure___closed__0, &l_Lean_Meta_Closure_mkValueTypeClosure___closed__0_once, _init_l_Lean_Meta_Closure_mkValueTypeClosure___closed__0);
v___x_4335_ = lean_unsigned_to_nat(0u);
v___x_4336_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4336_, 0, v___x_4335_);
lean_ctor_set(v___x_4336_, 1, v___x_4334_);
return v___x_4336_;
}
}
static lean_object* _init_l_Lean_Meta_Closure_mkValueTypeClosure___closed__3(void){
_start:
{
lean_object* v___x_4339_; lean_object* v___x_4340_; lean_object* v___x_4341_; lean_object* v___x_4342_; 
v___x_4339_ = lean_unsigned_to_nat(1u);
v___x_4340_ = ((lean_object*)(l_Lean_Meta_Closure_mkValueTypeClosure___closed__2));
v___x_4341_ = lean_obj_once(&l_Lean_Meta_Closure_mkValueTypeClosure___closed__1, &l_Lean_Meta_Closure_mkValueTypeClosure___closed__1_once, _init_l_Lean_Meta_Closure_mkValueTypeClosure___closed__1);
v___x_4342_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_4342_, 0, v___x_4341_);
lean_ctor_set(v___x_4342_, 1, v___x_4341_);
lean_ctor_set(v___x_4342_, 2, v___x_4340_);
lean_ctor_set(v___x_4342_, 3, v___x_4339_);
lean_ctor_set(v___x_4342_, 4, v___x_4340_);
lean_ctor_set(v___x_4342_, 5, v___x_4340_);
lean_ctor_set(v___x_4342_, 6, v___x_4340_);
lean_ctor_set(v___x_4342_, 7, v___x_4340_);
lean_ctor_set(v___x_4342_, 8, v___x_4339_);
lean_ctor_set(v___x_4342_, 9, v___x_4340_);
lean_ctor_set(v___x_4342_, 10, v___x_4340_);
lean_ctor_set(v___x_4342_, 11, v___x_4340_);
return v___x_4342_;
}
}
static lean_object* _init_l_Lean_Meta_Closure_mkValueTypeClosure___closed__6(void){
_start:
{
lean_object* v___x_4345_; lean_object* v___x_4346_; lean_object* v___x_4347_; lean_object* v___x_4348_; lean_object* v___x_4349_; lean_object* v___x_4350_; 
v___x_4345_ = ((lean_object*)(l_Lean_Meta_Closure_mkValueTypeClosure___closed__5));
v___x_4346_ = lean_unsigned_to_nat(2u);
v___x_4347_ = lean_unsigned_to_nat(424u);
v___x_4348_ = ((lean_object*)(l_Lean_Meta_Closure_mkValueTypeClosure___closed__4));
v___x_4349_ = ((lean_object*)(l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__2));
v___x_4350_ = l_mkPanicMessageWithDecl(v___x_4349_, v___x_4348_, v___x_4347_, v___x_4346_, v___x_4345_);
return v___x_4350_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkValueTypeClosure(lean_object* v_type_4351_, lean_object* v_value_4352_, uint8_t v_zetaDelta_4353_, lean_object* v_a_4354_, lean_object* v_a_4355_, lean_object* v_a_4356_, lean_object* v_a_4357_){
_start:
{
lean_object* v_lctx_4359_; lean_object* v_decls_4360_; uint8_t v___x_4361_; lean_object* v___x_4362_; lean_object* v___x_4363_; lean_object* v___x_4364_; lean_object* v___x_4365_; 
v_lctx_4359_ = lean_ctor_get(v_a_4354_, 2);
v_decls_4360_ = lean_ctor_get(v_lctx_4359_, 1);
v___x_4361_ = l_Lean_PersistentArray_anyM___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__0(v_decls_4360_);
v___x_4362_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_4362_, 0, v_zetaDelta_4353_);
lean_ctor_set_uint8(v___x_4362_, 1, v___x_4361_);
v___x_4363_ = lean_obj_once(&l_Lean_Meta_Closure_mkValueTypeClosure___closed__3, &l_Lean_Meta_Closure_mkValueTypeClosure___closed__3_once, _init_l_Lean_Meta_Closure_mkValueTypeClosure___closed__3);
v___x_4364_ = lean_st_mk_ref(v___x_4363_);
v___x_4365_ = l_Lean_Meta_Closure_mkValueTypeClosureAux(v_type_4351_, v_value_4352_, v___x_4362_, v___x_4364_, v_a_4354_, v_a_4355_, v_a_4356_, v_a_4357_);
lean_dec_ref_known(v___x_4362_, 0);
if (lean_obj_tag(v___x_4365_) == 0)
{
lean_object* v_a_4366_; lean_object* v___x_4367_; lean_object* v_fst_4368_; lean_object* v_snd_4369_; lean_object* v_levelParams_4370_; lean_object* v_levelArgs_4371_; lean_object* v_newLocalDecls_4372_; lean_object* v_newLocalDeclsForMVars_4373_; lean_object* v_newLetDecls_4374_; lean_object* v_exprMVarArgs_4375_; lean_object* v_exprFVarArgs_4376_; lean_object* v___x_4377_; lean_object* v___x_4378_; lean_object* v___x_4379_; 
v_a_4366_ = lean_ctor_get(v___x_4365_, 0);
lean_inc(v_a_4366_);
lean_dec_ref_known(v___x_4365_, 1);
v___x_4367_ = lean_st_ref_get(v___x_4364_);
lean_dec(v___x_4364_);
v_fst_4368_ = lean_ctor_get(v_a_4366_, 0);
lean_inc(v_fst_4368_);
v_snd_4369_ = lean_ctor_get(v_a_4366_, 1);
lean_inc(v_snd_4369_);
lean_dec(v_a_4366_);
v_levelParams_4370_ = lean_ctor_get(v___x_4367_, 2);
lean_inc_ref(v_levelParams_4370_);
v_levelArgs_4371_ = lean_ctor_get(v___x_4367_, 4);
lean_inc_ref(v_levelArgs_4371_);
v_newLocalDecls_4372_ = lean_ctor_get(v___x_4367_, 5);
lean_inc_ref(v_newLocalDecls_4372_);
v_newLocalDeclsForMVars_4373_ = lean_ctor_get(v___x_4367_, 6);
lean_inc_ref(v_newLocalDeclsForMVars_4373_);
v_newLetDecls_4374_ = lean_ctor_get(v___x_4367_, 7);
lean_inc_ref(v_newLetDecls_4374_);
v_exprMVarArgs_4375_ = lean_ctor_get(v___x_4367_, 9);
lean_inc_ref(v_exprMVarArgs_4375_);
v_exprFVarArgs_4376_ = lean_ctor_get(v___x_4367_, 10);
lean_inc_ref(v_exprFVarArgs_4376_);
lean_dec(v___x_4367_);
v___x_4377_ = l_Array_reverse___redArg(v_newLocalDecls_4372_);
v___x_4378_ = l_Array_reverse___redArg(v_exprFVarArgs_4376_);
v___x_4379_ = l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls(v___x_4377_, v___x_4378_, v_newLocalDeclsForMVars_4373_, v_exprMVarArgs_4375_, v_a_4356_, v_a_4357_);
lean_dec_ref(v_newLocalDeclsForMVars_4373_);
if (lean_obj_tag(v___x_4379_) == 0)
{
lean_object* v_a_4380_; lean_object* v___x_4382_; uint8_t v_isShared_4383_; uint8_t v_isSharedCheck_4398_; 
v_a_4380_ = lean_ctor_get(v___x_4379_, 0);
v_isSharedCheck_4398_ = !lean_is_exclusive(v___x_4379_);
if (v_isSharedCheck_4398_ == 0)
{
v___x_4382_ = v___x_4379_;
v_isShared_4383_ = v_isSharedCheck_4398_;
goto v_resetjp_4381_;
}
else
{
lean_inc(v_a_4380_);
lean_dec(v___x_4379_);
v___x_4382_ = lean_box(0);
v_isShared_4383_ = v_isSharedCheck_4398_;
goto v_resetjp_4381_;
}
v_resetjp_4381_:
{
lean_object* v_fst_4384_; lean_object* v_snd_4385_; lean_object* v___x_4386_; lean_object* v___x_4387_; lean_object* v___x_4388_; lean_object* v___x_4389_; lean_object* v___x_4390_; uint8_t v___x_4391_; 
v_fst_4384_ = lean_ctor_get(v_a_4380_, 0);
lean_inc_n(v_fst_4384_, 2);
v_snd_4385_ = lean_ctor_get(v_a_4380_, 1);
lean_inc(v_snd_4385_);
lean_dec(v_a_4380_);
v___x_4386_ = l_Array_reverse___redArg(v_newLetDecls_4374_);
lean_inc_ref(v___x_4386_);
v___x_4387_ = l_Lean_Meta_Closure_mkForall(v___x_4386_, v_fst_4368_);
lean_dec(v_fst_4368_);
v___x_4388_ = l_Lean_Meta_Closure_mkForall(v_fst_4384_, v___x_4387_);
lean_dec_ref(v___x_4387_);
v___x_4389_ = l_Lean_Meta_Closure_mkLambda(v___x_4386_, v_snd_4369_);
lean_dec(v_snd_4369_);
v___x_4390_ = l_Lean_Meta_Closure_mkLambda(v_fst_4384_, v___x_4389_);
lean_dec_ref(v___x_4389_);
v___x_4391_ = l_Lean_Expr_hasFVar(v___x_4390_);
if (v___x_4391_ == 0)
{
lean_object* v___x_4392_; lean_object* v___x_4394_; 
v___x_4392_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4392_, 0, v_levelParams_4370_);
lean_ctor_set(v___x_4392_, 1, v___x_4388_);
lean_ctor_set(v___x_4392_, 2, v___x_4390_);
lean_ctor_set(v___x_4392_, 3, v_levelArgs_4371_);
lean_ctor_set(v___x_4392_, 4, v_snd_4385_);
if (v_isShared_4383_ == 0)
{
lean_ctor_set(v___x_4382_, 0, v___x_4392_);
v___x_4394_ = v___x_4382_;
goto v_reusejp_4393_;
}
else
{
lean_object* v_reuseFailAlloc_4395_; 
v_reuseFailAlloc_4395_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4395_, 0, v___x_4392_);
v___x_4394_ = v_reuseFailAlloc_4395_;
goto v_reusejp_4393_;
}
v_reusejp_4393_:
{
return v___x_4394_;
}
}
else
{
lean_object* v___x_4396_; lean_object* v___x_4397_; 
lean_dec_ref(v___x_4390_);
lean_dec_ref(v___x_4388_);
lean_dec(v_snd_4385_);
lean_del_object(v___x_4382_);
lean_dec_ref(v_levelArgs_4371_);
lean_dec_ref(v_levelParams_4370_);
v___x_4396_ = lean_obj_once(&l_Lean_Meta_Closure_mkValueTypeClosure___closed__6, &l_Lean_Meta_Closure_mkValueTypeClosure___closed__6_once, _init_l_Lean_Meta_Closure_mkValueTypeClosure___closed__6);
v___x_4397_ = l_panic___at___00Lean_Meta_Closure_mkValueTypeClosure_spec__1(v___x_4396_, v_a_4354_, v_a_4355_, v_a_4356_, v_a_4357_);
return v___x_4397_;
}
}
}
else
{
lean_object* v_a_4399_; lean_object* v___x_4401_; uint8_t v_isShared_4402_; uint8_t v_isSharedCheck_4406_; 
lean_dec_ref(v_newLetDecls_4374_);
lean_dec_ref(v_levelArgs_4371_);
lean_dec_ref(v_levelParams_4370_);
lean_dec(v_snd_4369_);
lean_dec(v_fst_4368_);
v_a_4399_ = lean_ctor_get(v___x_4379_, 0);
v_isSharedCheck_4406_ = !lean_is_exclusive(v___x_4379_);
if (v_isSharedCheck_4406_ == 0)
{
v___x_4401_ = v___x_4379_;
v_isShared_4402_ = v_isSharedCheck_4406_;
goto v_resetjp_4400_;
}
else
{
lean_inc(v_a_4399_);
lean_dec(v___x_4379_);
v___x_4401_ = lean_box(0);
v_isShared_4402_ = v_isSharedCheck_4406_;
goto v_resetjp_4400_;
}
v_resetjp_4400_:
{
lean_object* v___x_4404_; 
if (v_isShared_4402_ == 0)
{
v___x_4404_ = v___x_4401_;
goto v_reusejp_4403_;
}
else
{
lean_object* v_reuseFailAlloc_4405_; 
v_reuseFailAlloc_4405_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4405_, 0, v_a_4399_);
v___x_4404_ = v_reuseFailAlloc_4405_;
goto v_reusejp_4403_;
}
v_reusejp_4403_:
{
return v___x_4404_;
}
}
}
}
else
{
lean_object* v_a_4407_; lean_object* v___x_4409_; uint8_t v_isShared_4410_; uint8_t v_isSharedCheck_4414_; 
lean_dec(v___x_4364_);
v_a_4407_ = lean_ctor_get(v___x_4365_, 0);
v_isSharedCheck_4414_ = !lean_is_exclusive(v___x_4365_);
if (v_isSharedCheck_4414_ == 0)
{
v___x_4409_ = v___x_4365_;
v_isShared_4410_ = v_isSharedCheck_4414_;
goto v_resetjp_4408_;
}
else
{
lean_inc(v_a_4407_);
lean_dec(v___x_4365_);
v___x_4409_ = lean_box(0);
v_isShared_4410_ = v_isSharedCheck_4414_;
goto v_resetjp_4408_;
}
v_resetjp_4408_:
{
lean_object* v___x_4412_; 
if (v_isShared_4410_ == 0)
{
v___x_4412_ = v___x_4409_;
goto v_reusejp_4411_;
}
else
{
lean_object* v_reuseFailAlloc_4413_; 
v_reuseFailAlloc_4413_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4413_, 0, v_a_4407_);
v___x_4412_ = v_reuseFailAlloc_4413_;
goto v_reusejp_4411_;
}
v_reusejp_4411_:
{
return v___x_4412_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Closure_mkValueTypeClosure___boxed(lean_object* v_type_4415_, lean_object* v_value_4416_, lean_object* v_zetaDelta_4417_, lean_object* v_a_4418_, lean_object* v_a_4419_, lean_object* v_a_4420_, lean_object* v_a_4421_, lean_object* v_a_4422_){
_start:
{
uint8_t v_zetaDelta_boxed_4423_; lean_object* v_res_4424_; 
v_zetaDelta_boxed_4423_ = lean_unbox(v_zetaDelta_4417_);
v_res_4424_ = l_Lean_Meta_Closure_mkValueTypeClosure(v_type_4415_, v_value_4416_, v_zetaDelta_boxed_4423_, v_a_4418_, v_a_4419_, v_a_4420_, v_a_4421_);
lean_dec(v_a_4421_);
lean_dec_ref(v_a_4420_);
lean_dec(v_a_4419_);
lean_dec_ref(v_a_4418_);
return v_res_4424_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkAuxDefinition_spec__0___redArg(lean_object* v_name_4425_, lean_object* v_levelParams_4426_, lean_object* v_type_4427_, lean_object* v_value_4428_, lean_object* v_hints_4429_, lean_object* v___y_4430_){
_start:
{
lean_object* v___x_4432_; lean_object* v_env_4433_; uint8_t v___y_4435_; uint8_t v___x_4443_; 
v___x_4432_ = lean_st_ref_get(v___y_4430_);
v_env_4433_ = lean_ctor_get(v___x_4432_, 0);
lean_inc_ref_n(v_env_4433_, 2);
lean_dec(v___x_4432_);
v___x_4443_ = l_Lean_Environment_hasUnsafe(v_env_4433_, v_type_4427_);
if (v___x_4443_ == 0)
{
uint8_t v___x_4444_; 
v___x_4444_ = l_Lean_Environment_hasUnsafe(v_env_4433_, v_value_4428_);
if (v___x_4444_ == 0)
{
uint8_t v___x_4445_; 
v___x_4445_ = 1;
v___y_4435_ = v___x_4445_;
goto v___jp_4434_;
}
else
{
goto v___jp_4441_;
}
}
else
{
lean_dec_ref(v_env_4433_);
goto v___jp_4441_;
}
v___jp_4434_:
{
lean_object* v___x_4436_; lean_object* v___x_4437_; lean_object* v___x_4438_; lean_object* v___x_4439_; lean_object* v___x_4440_; 
lean_inc(v_name_4425_);
v___x_4436_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4436_, 0, v_name_4425_);
lean_ctor_set(v___x_4436_, 1, v_levelParams_4426_);
lean_ctor_set(v___x_4436_, 2, v_type_4427_);
v___x_4437_ = lean_box(0);
v___x_4438_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4438_, 0, v_name_4425_);
lean_ctor_set(v___x_4438_, 1, v___x_4437_);
v___x_4439_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_4439_, 0, v___x_4436_);
lean_ctor_set(v___x_4439_, 1, v_value_4428_);
lean_ctor_set(v___x_4439_, 2, v_hints_4429_);
lean_ctor_set(v___x_4439_, 3, v___x_4438_);
lean_ctor_set_uint8(v___x_4439_, sizeof(void*)*4, v___y_4435_);
v___x_4440_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4440_, 0, v___x_4439_);
return v___x_4440_;
}
v___jp_4441_:
{
uint8_t v___x_4442_; 
v___x_4442_ = 0;
v___y_4435_ = v___x_4442_;
goto v___jp_4434_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkAuxDefinition_spec__0___redArg___boxed(lean_object* v_name_4446_, lean_object* v_levelParams_4447_, lean_object* v_type_4448_, lean_object* v_value_4449_, lean_object* v_hints_4450_, lean_object* v___y_4451_, lean_object* v___y_4452_){
_start:
{
lean_object* v_res_4453_; 
v_res_4453_ = l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkAuxDefinition_spec__0___redArg(v_name_4446_, v_levelParams_4447_, v_type_4448_, v_value_4449_, v_hints_4450_, v___y_4451_);
lean_dec(v___y_4451_);
return v_res_4453_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkAuxDefinition_spec__0(lean_object* v_name_4454_, lean_object* v_levelParams_4455_, lean_object* v_type_4456_, lean_object* v_value_4457_, lean_object* v_hints_4458_, lean_object* v___y_4459_, lean_object* v___y_4460_, lean_object* v___y_4461_, lean_object* v___y_4462_){
_start:
{
lean_object* v___x_4464_; 
v___x_4464_ = l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkAuxDefinition_spec__0___redArg(v_name_4454_, v_levelParams_4455_, v_type_4456_, v_value_4457_, v_hints_4458_, v___y_4462_);
return v___x_4464_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkAuxDefinition_spec__0___boxed(lean_object* v_name_4465_, lean_object* v_levelParams_4466_, lean_object* v_type_4467_, lean_object* v_value_4468_, lean_object* v_hints_4469_, lean_object* v___y_4470_, lean_object* v___y_4471_, lean_object* v___y_4472_, lean_object* v___y_4473_, lean_object* v___y_4474_){
_start:
{
lean_object* v_res_4475_; 
v_res_4475_ = l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkAuxDefinition_spec__0(v_name_4465_, v_levelParams_4466_, v_type_4467_, v_value_4468_, v_hints_4469_, v___y_4470_, v___y_4471_, v___y_4472_, v___y_4473_);
lean_dec(v___y_4473_);
lean_dec_ref(v___y_4472_);
lean_dec(v___y_4471_);
lean_dec_ref(v___y_4470_);
return v_res_4475_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkAuxDefinition(lean_object* v_name_4476_, lean_object* v_type_4477_, lean_object* v_value_4478_, uint8_t v_zetaDelta_4479_, uint8_t v_compile_4480_, uint8_t v_logCompileErrors_4481_, lean_object* v_a_4482_, lean_object* v_a_4483_, lean_object* v_a_4484_, lean_object* v_a_4485_){
_start:
{
lean_object* v___x_4487_; 
v___x_4487_ = l_Lean_Meta_Closure_mkValueTypeClosure(v_type_4477_, v_value_4478_, v_zetaDelta_4479_, v_a_4482_, v_a_4483_, v_a_4484_, v_a_4485_);
if (lean_obj_tag(v___x_4487_) == 0)
{
lean_object* v_a_4488_; lean_object* v___x_4490_; uint8_t v_isShared_4491_; uint8_t v_isSharedCheck_4539_; 
v_a_4488_ = lean_ctor_get(v___x_4487_, 0);
v_isSharedCheck_4539_ = !lean_is_exclusive(v___x_4487_);
if (v_isSharedCheck_4539_ == 0)
{
v___x_4490_ = v___x_4487_;
v_isShared_4491_ = v_isSharedCheck_4539_;
goto v_resetjp_4489_;
}
else
{
lean_inc(v_a_4488_);
lean_dec(v___x_4487_);
v___x_4490_ = lean_box(0);
v_isShared_4491_ = v_isSharedCheck_4539_;
goto v_resetjp_4489_;
}
v_resetjp_4489_:
{
lean_object* v___x_4501_; lean_object* v_env_4502_; lean_object* v_levelParams_4503_; lean_object* v_type_4504_; lean_object* v_value_4505_; uint32_t v___x_4506_; uint32_t v___x_4507_; uint32_t v___x_4508_; lean_object* v___x_4509_; lean_object* v___x_4510_; lean_object* v___x_4511_; lean_object* v_a_4512_; lean_object* v___x_4514_; uint8_t v_isShared_4515_; uint8_t v_isSharedCheck_4538_; 
v___x_4501_ = lean_st_ref_get(v_a_4485_);
v_env_4502_ = lean_ctor_get(v___x_4501_, 0);
lean_inc_ref(v_env_4502_);
lean_dec(v___x_4501_);
v_levelParams_4503_ = lean_ctor_get(v_a_4488_, 0);
v_type_4504_ = lean_ctor_get(v_a_4488_, 1);
v_value_4505_ = lean_ctor_get(v_a_4488_, 2);
lean_inc_ref_n(v_value_4505_, 2);
v___x_4506_ = l_Lean_getMaxHeight(v_env_4502_, v_value_4505_);
v___x_4507_ = 1;
v___x_4508_ = lean_uint32_add(v___x_4506_, v___x_4507_);
v___x_4509_ = lean_alloc_ctor(2, 0, 4);
lean_ctor_set_uint32(v___x_4509_, 0, v___x_4508_);
lean_inc_ref(v_levelParams_4503_);
v___x_4510_ = lean_array_to_list(v_levelParams_4503_);
lean_inc_ref(v_type_4504_);
lean_inc(v_name_4476_);
v___x_4511_ = l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_Meta_mkAuxDefinition_spec__0___redArg(v_name_4476_, v___x_4510_, v_type_4504_, v_value_4505_, v___x_4509_, v_a_4485_);
v_a_4512_ = lean_ctor_get(v___x_4511_, 0);
v_isSharedCheck_4538_ = !lean_is_exclusive(v___x_4511_);
if (v_isSharedCheck_4538_ == 0)
{
v___x_4514_ = v___x_4511_;
v_isShared_4515_ = v_isSharedCheck_4538_;
goto v_resetjp_4513_;
}
else
{
lean_inc(v_a_4512_);
lean_dec(v___x_4511_);
v___x_4514_ = lean_box(0);
v_isShared_4515_ = v_isSharedCheck_4538_;
goto v_resetjp_4513_;
}
v___jp_4492_:
{
lean_object* v_levelArgs_4493_; lean_object* v_exprArgs_4494_; lean_object* v___x_4495_; lean_object* v___x_4496_; lean_object* v___x_4497_; lean_object* v___x_4499_; 
v_levelArgs_4493_ = lean_ctor_get(v_a_4488_, 3);
lean_inc_ref(v_levelArgs_4493_);
v_exprArgs_4494_ = lean_ctor_get(v_a_4488_, 4);
lean_inc_ref(v_exprArgs_4494_);
lean_dec(v_a_4488_);
v___x_4495_ = lean_array_to_list(v_levelArgs_4493_);
v___x_4496_ = l_Lean_mkConst(v_name_4476_, v___x_4495_);
v___x_4497_ = l_Lean_mkAppN(v___x_4496_, v_exprArgs_4494_);
lean_dec_ref(v_exprArgs_4494_);
if (v_isShared_4491_ == 0)
{
lean_ctor_set(v___x_4490_, 0, v___x_4497_);
v___x_4499_ = v___x_4490_;
goto v_reusejp_4498_;
}
else
{
lean_object* v_reuseFailAlloc_4500_; 
v_reuseFailAlloc_4500_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4500_, 0, v___x_4497_);
v___x_4499_ = v_reuseFailAlloc_4500_;
goto v_reusejp_4498_;
}
v_reusejp_4498_:
{
return v___x_4499_;
}
}
v_resetjp_4513_:
{
lean_object* v___x_4517_; 
if (v_isShared_4515_ == 0)
{
lean_ctor_set_tag(v___x_4514_, 1);
v___x_4517_ = v___x_4514_;
goto v_reusejp_4516_;
}
else
{
lean_object* v_reuseFailAlloc_4537_; 
v_reuseFailAlloc_4537_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4537_, 0, v_a_4512_);
v___x_4517_ = v_reuseFailAlloc_4537_;
goto v_reusejp_4516_;
}
v_reusejp_4516_:
{
uint8_t v___x_4518_; lean_object* v___x_4519_; 
v___x_4518_ = 0;
lean_inc_ref(v___x_4517_);
v___x_4519_ = l_Lean_addDecl(v___x_4517_, v___x_4518_, v_a_4484_, v_a_4485_);
if (lean_obj_tag(v___x_4519_) == 0)
{
lean_dec_ref_known(v___x_4519_, 1);
if (v_compile_4480_ == 0)
{
lean_dec_ref(v___x_4517_);
goto v___jp_4492_;
}
else
{
lean_object* v___x_4520_; 
v___x_4520_ = l_Lean_compileDecl(v___x_4517_, v_logCompileErrors_4481_, v_a_4484_, v_a_4485_);
if (lean_obj_tag(v___x_4520_) == 0)
{
lean_dec_ref_known(v___x_4520_, 1);
goto v___jp_4492_;
}
else
{
lean_object* v_a_4521_; lean_object* v___x_4523_; uint8_t v_isShared_4524_; uint8_t v_isSharedCheck_4528_; 
lean_del_object(v___x_4490_);
lean_dec(v_a_4488_);
lean_dec(v_name_4476_);
v_a_4521_ = lean_ctor_get(v___x_4520_, 0);
v_isSharedCheck_4528_ = !lean_is_exclusive(v___x_4520_);
if (v_isSharedCheck_4528_ == 0)
{
v___x_4523_ = v___x_4520_;
v_isShared_4524_ = v_isSharedCheck_4528_;
goto v_resetjp_4522_;
}
else
{
lean_inc(v_a_4521_);
lean_dec(v___x_4520_);
v___x_4523_ = lean_box(0);
v_isShared_4524_ = v_isSharedCheck_4528_;
goto v_resetjp_4522_;
}
v_resetjp_4522_:
{
lean_object* v___x_4526_; 
if (v_isShared_4524_ == 0)
{
v___x_4526_ = v___x_4523_;
goto v_reusejp_4525_;
}
else
{
lean_object* v_reuseFailAlloc_4527_; 
v_reuseFailAlloc_4527_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4527_, 0, v_a_4521_);
v___x_4526_ = v_reuseFailAlloc_4527_;
goto v_reusejp_4525_;
}
v_reusejp_4525_:
{
return v___x_4526_;
}
}
}
}
}
else
{
lean_object* v_a_4529_; lean_object* v___x_4531_; uint8_t v_isShared_4532_; uint8_t v_isSharedCheck_4536_; 
lean_dec_ref(v___x_4517_);
lean_del_object(v___x_4490_);
lean_dec(v_a_4488_);
lean_dec(v_name_4476_);
v_a_4529_ = lean_ctor_get(v___x_4519_, 0);
v_isSharedCheck_4536_ = !lean_is_exclusive(v___x_4519_);
if (v_isSharedCheck_4536_ == 0)
{
v___x_4531_ = v___x_4519_;
v_isShared_4532_ = v_isSharedCheck_4536_;
goto v_resetjp_4530_;
}
else
{
lean_inc(v_a_4529_);
lean_dec(v___x_4519_);
v___x_4531_ = lean_box(0);
v_isShared_4532_ = v_isSharedCheck_4536_;
goto v_resetjp_4530_;
}
v_resetjp_4530_:
{
lean_object* v___x_4534_; 
if (v_isShared_4532_ == 0)
{
v___x_4534_ = v___x_4531_;
goto v_reusejp_4533_;
}
else
{
lean_object* v_reuseFailAlloc_4535_; 
v_reuseFailAlloc_4535_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4535_, 0, v_a_4529_);
v___x_4534_ = v_reuseFailAlloc_4535_;
goto v_reusejp_4533_;
}
v_reusejp_4533_:
{
return v___x_4534_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4540_; lean_object* v___x_4542_; uint8_t v_isShared_4543_; uint8_t v_isSharedCheck_4547_; 
lean_dec(v_name_4476_);
v_a_4540_ = lean_ctor_get(v___x_4487_, 0);
v_isSharedCheck_4547_ = !lean_is_exclusive(v___x_4487_);
if (v_isSharedCheck_4547_ == 0)
{
v___x_4542_ = v___x_4487_;
v_isShared_4543_ = v_isSharedCheck_4547_;
goto v_resetjp_4541_;
}
else
{
lean_inc(v_a_4540_);
lean_dec(v___x_4487_);
v___x_4542_ = lean_box(0);
v_isShared_4543_ = v_isSharedCheck_4547_;
goto v_resetjp_4541_;
}
v_resetjp_4541_:
{
lean_object* v___x_4545_; 
if (v_isShared_4543_ == 0)
{
v___x_4545_ = v___x_4542_;
goto v_reusejp_4544_;
}
else
{
lean_object* v_reuseFailAlloc_4546_; 
v_reuseFailAlloc_4546_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4546_, 0, v_a_4540_);
v___x_4545_ = v_reuseFailAlloc_4546_;
goto v_reusejp_4544_;
}
v_reusejp_4544_:
{
return v___x_4545_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkAuxDefinition___boxed(lean_object* v_name_4548_, lean_object* v_type_4549_, lean_object* v_value_4550_, lean_object* v_zetaDelta_4551_, lean_object* v_compile_4552_, lean_object* v_logCompileErrors_4553_, lean_object* v_a_4554_, lean_object* v_a_4555_, lean_object* v_a_4556_, lean_object* v_a_4557_, lean_object* v_a_4558_){
_start:
{
uint8_t v_zetaDelta_boxed_4559_; uint8_t v_compile_boxed_4560_; uint8_t v_logCompileErrors_boxed_4561_; lean_object* v_res_4562_; 
v_zetaDelta_boxed_4559_ = lean_unbox(v_zetaDelta_4551_);
v_compile_boxed_4560_ = lean_unbox(v_compile_4552_);
v_logCompileErrors_boxed_4561_ = lean_unbox(v_logCompileErrors_4553_);
v_res_4562_ = l_Lean_Meta_mkAuxDefinition(v_name_4548_, v_type_4549_, v_value_4550_, v_zetaDelta_boxed_4559_, v_compile_boxed_4560_, v_logCompileErrors_boxed_4561_, v_a_4554_, v_a_4555_, v_a_4556_, v_a_4557_);
lean_dec(v_a_4557_);
lean_dec_ref(v_a_4556_);
lean_dec(v_a_4555_);
lean_dec_ref(v_a_4554_);
return v_res_4562_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkAuxDefinitionFor(lean_object* v_name_4563_, lean_object* v_value_4564_, uint8_t v_zetaDelta_4565_, uint8_t v_compile_4566_, uint8_t v_logCompileErrors_4567_, lean_object* v_a_4568_, lean_object* v_a_4569_, lean_object* v_a_4570_, lean_object* v_a_4571_){
_start:
{
lean_object* v___x_4573_; 
lean_inc(v_a_4571_);
lean_inc_ref(v_a_4570_);
lean_inc(v_a_4569_);
lean_inc_ref(v_a_4568_);
lean_inc_ref(v_value_4564_);
v___x_4573_ = lean_infer_type(v_value_4564_, v_a_4568_, v_a_4569_, v_a_4570_, v_a_4571_);
if (lean_obj_tag(v___x_4573_) == 0)
{
lean_object* v_a_4574_; lean_object* v___x_4575_; lean_object* v___x_4576_; 
v_a_4574_ = lean_ctor_get(v___x_4573_, 0);
lean_inc(v_a_4574_);
lean_dec_ref_known(v___x_4573_, 1);
v___x_4575_ = l_Lean_Expr_headBeta(v_a_4574_);
v___x_4576_ = l_Lean_Meta_mkAuxDefinition(v_name_4563_, v___x_4575_, v_value_4564_, v_zetaDelta_4565_, v_compile_4566_, v_logCompileErrors_4567_, v_a_4568_, v_a_4569_, v_a_4570_, v_a_4571_);
return v___x_4576_;
}
else
{
lean_dec_ref(v_value_4564_);
lean_dec(v_name_4563_);
return v___x_4573_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkAuxDefinitionFor___boxed(lean_object* v_name_4577_, lean_object* v_value_4578_, lean_object* v_zetaDelta_4579_, lean_object* v_compile_4580_, lean_object* v_logCompileErrors_4581_, lean_object* v_a_4582_, lean_object* v_a_4583_, lean_object* v_a_4584_, lean_object* v_a_4585_, lean_object* v_a_4586_){
_start:
{
uint8_t v_zetaDelta_boxed_4587_; uint8_t v_compile_boxed_4588_; uint8_t v_logCompileErrors_boxed_4589_; lean_object* v_res_4590_; 
v_zetaDelta_boxed_4587_ = lean_unbox(v_zetaDelta_4579_);
v_compile_boxed_4588_ = lean_unbox(v_compile_4580_);
v_logCompileErrors_boxed_4589_ = lean_unbox(v_logCompileErrors_4581_);
v_res_4590_ = l_Lean_Meta_mkAuxDefinitionFor(v_name_4577_, v_value_4578_, v_zetaDelta_boxed_4587_, v_compile_boxed_4588_, v_logCompileErrors_boxed_4589_, v_a_4582_, v_a_4583_, v_a_4584_, v_a_4585_);
lean_dec(v_a_4585_);
lean_dec_ref(v_a_4584_);
lean_dec(v_a_4583_);
lean_dec_ref(v_a_4582_);
return v_res_4590_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkAuxTheorem(lean_object* v_type_4591_, lean_object* v_value_4592_, uint8_t v_zetaDelta_4593_, lean_object* v_kind_x3f_4594_, uint8_t v_cache_4595_, lean_object* v_a_4596_, lean_object* v_a_4597_, lean_object* v_a_4598_, lean_object* v_a_4599_){
_start:
{
lean_object* v___x_4601_; 
v___x_4601_ = l_Lean_Meta_Closure_mkValueTypeClosure(v_type_4591_, v_value_4592_, v_zetaDelta_4593_, v_a_4596_, v_a_4597_, v_a_4598_, v_a_4599_);
if (lean_obj_tag(v___x_4601_) == 0)
{
lean_object* v_a_4602_; lean_object* v_levelParams_4603_; lean_object* v_type_4604_; lean_object* v_value_4605_; lean_object* v_levelArgs_4606_; lean_object* v_exprArgs_4607_; lean_object* v___x_4608_; uint8_t v___x_4609_; lean_object* v___x_4610_; 
v_a_4602_ = lean_ctor_get(v___x_4601_, 0);
lean_inc(v_a_4602_);
lean_dec_ref_known(v___x_4601_, 1);
v_levelParams_4603_ = lean_ctor_get(v_a_4602_, 0);
lean_inc_ref(v_levelParams_4603_);
v_type_4604_ = lean_ctor_get(v_a_4602_, 1);
lean_inc_ref(v_type_4604_);
v_value_4605_ = lean_ctor_get(v_a_4602_, 2);
lean_inc_ref(v_value_4605_);
v_levelArgs_4606_ = lean_ctor_get(v_a_4602_, 3);
lean_inc_ref(v_levelArgs_4606_);
v_exprArgs_4607_ = lean_ctor_get(v_a_4602_, 4);
lean_inc_ref(v_exprArgs_4607_);
lean_dec(v_a_4602_);
v___x_4608_ = lean_array_to_list(v_levelParams_4603_);
v___x_4609_ = 0;
v___x_4610_ = l_Lean_Meta_mkAuxLemma(v___x_4608_, v_type_4604_, v_value_4605_, v_kind_x3f_4594_, v_cache_4595_, v___x_4609_, v___x_4609_, v___x_4609_, v_a_4596_, v_a_4597_, v_a_4598_, v_a_4599_);
if (lean_obj_tag(v___x_4610_) == 0)
{
lean_object* v_a_4611_; lean_object* v___x_4613_; uint8_t v_isShared_4614_; uint8_t v_isSharedCheck_4621_; 
v_a_4611_ = lean_ctor_get(v___x_4610_, 0);
v_isSharedCheck_4621_ = !lean_is_exclusive(v___x_4610_);
if (v_isSharedCheck_4621_ == 0)
{
v___x_4613_ = v___x_4610_;
v_isShared_4614_ = v_isSharedCheck_4621_;
goto v_resetjp_4612_;
}
else
{
lean_inc(v_a_4611_);
lean_dec(v___x_4610_);
v___x_4613_ = lean_box(0);
v_isShared_4614_ = v_isSharedCheck_4621_;
goto v_resetjp_4612_;
}
v_resetjp_4612_:
{
lean_object* v___x_4615_; lean_object* v___x_4616_; lean_object* v___x_4617_; lean_object* v___x_4619_; 
v___x_4615_ = lean_array_to_list(v_levelArgs_4606_);
v___x_4616_ = l_Lean_mkConst(v_a_4611_, v___x_4615_);
v___x_4617_ = l_Lean_mkAppN(v___x_4616_, v_exprArgs_4607_);
lean_dec_ref(v_exprArgs_4607_);
if (v_isShared_4614_ == 0)
{
lean_ctor_set(v___x_4613_, 0, v___x_4617_);
v___x_4619_ = v___x_4613_;
goto v_reusejp_4618_;
}
else
{
lean_object* v_reuseFailAlloc_4620_; 
v_reuseFailAlloc_4620_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4620_, 0, v___x_4617_);
v___x_4619_ = v_reuseFailAlloc_4620_;
goto v_reusejp_4618_;
}
v_reusejp_4618_:
{
return v___x_4619_;
}
}
}
else
{
lean_object* v_a_4622_; lean_object* v___x_4624_; uint8_t v_isShared_4625_; uint8_t v_isSharedCheck_4629_; 
lean_dec_ref(v_exprArgs_4607_);
lean_dec_ref(v_levelArgs_4606_);
v_a_4622_ = lean_ctor_get(v___x_4610_, 0);
v_isSharedCheck_4629_ = !lean_is_exclusive(v___x_4610_);
if (v_isSharedCheck_4629_ == 0)
{
v___x_4624_ = v___x_4610_;
v_isShared_4625_ = v_isSharedCheck_4629_;
goto v_resetjp_4623_;
}
else
{
lean_inc(v_a_4622_);
lean_dec(v___x_4610_);
v___x_4624_ = lean_box(0);
v_isShared_4625_ = v_isSharedCheck_4629_;
goto v_resetjp_4623_;
}
v_resetjp_4623_:
{
lean_object* v___x_4627_; 
if (v_isShared_4625_ == 0)
{
v___x_4627_ = v___x_4624_;
goto v_reusejp_4626_;
}
else
{
lean_object* v_reuseFailAlloc_4628_; 
v_reuseFailAlloc_4628_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4628_, 0, v_a_4622_);
v___x_4627_ = v_reuseFailAlloc_4628_;
goto v_reusejp_4626_;
}
v_reusejp_4626_:
{
return v___x_4627_;
}
}
}
}
else
{
lean_object* v_a_4630_; lean_object* v___x_4632_; uint8_t v_isShared_4633_; uint8_t v_isSharedCheck_4637_; 
lean_dec(v_kind_x3f_4594_);
v_a_4630_ = lean_ctor_get(v___x_4601_, 0);
v_isSharedCheck_4637_ = !lean_is_exclusive(v___x_4601_);
if (v_isSharedCheck_4637_ == 0)
{
v___x_4632_ = v___x_4601_;
v_isShared_4633_ = v_isSharedCheck_4637_;
goto v_resetjp_4631_;
}
else
{
lean_inc(v_a_4630_);
lean_dec(v___x_4601_);
v___x_4632_ = lean_box(0);
v_isShared_4633_ = v_isSharedCheck_4637_;
goto v_resetjp_4631_;
}
v_resetjp_4631_:
{
lean_object* v___x_4635_; 
if (v_isShared_4633_ == 0)
{
v___x_4635_ = v___x_4632_;
goto v_reusejp_4634_;
}
else
{
lean_object* v_reuseFailAlloc_4636_; 
v_reuseFailAlloc_4636_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4636_, 0, v_a_4630_);
v___x_4635_ = v_reuseFailAlloc_4636_;
goto v_reusejp_4634_;
}
v_reusejp_4634_:
{
return v___x_4635_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkAuxTheorem___boxed(lean_object* v_type_4638_, lean_object* v_value_4639_, lean_object* v_zetaDelta_4640_, lean_object* v_kind_x3f_4641_, lean_object* v_cache_4642_, lean_object* v_a_4643_, lean_object* v_a_4644_, lean_object* v_a_4645_, lean_object* v_a_4646_, lean_object* v_a_4647_){
_start:
{
uint8_t v_zetaDelta_boxed_4648_; uint8_t v_cache_boxed_4649_; lean_object* v_res_4650_; 
v_zetaDelta_boxed_4648_ = lean_unbox(v_zetaDelta_4640_);
v_cache_boxed_4649_ = lean_unbox(v_cache_4642_);
v_res_4650_ = l_Lean_Meta_mkAuxTheorem(v_type_4638_, v_value_4639_, v_zetaDelta_boxed_4648_, v_kind_x3f_4641_, v_cache_boxed_4649_, v_a_4643_, v_a_4644_, v_a_4645_, v_a_4646_);
lean_dec(v_a_4646_);
lean_dec_ref(v_a_4645_);
lean_dec(v_a_4644_);
lean_dec_ref(v_a_4643_);
return v_res_4650_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_4706_; uint8_t v___x_4707_; lean_object* v___x_4708_; lean_object* v___x_4709_; 
v___x_4706_ = ((lean_object*)(l___private_Lean_Meta_Closure_0__Lean_Meta_Closure_sortDecls_visit___closed__10));
v___x_4707_ = 0;
v___x_4708_ = ((lean_object*)(l___private_Lean_Meta_Closure_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_));
v___x_4709_ = l_Lean_registerTraceClass(v___x_4706_, v___x_4707_, v___x_4708_);
return v___x_4709_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Closure_0__Lean_Meta_initFn_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2____boxed(lean_object* v_a_4710_){
_start:
{
lean_object* v_res_4711_; 
v_res_4711_ = l___private_Lean_Meta_Closure_0__Lean_Meta_initFn_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_();
return v_res_4711_;
}
}
lean_object* runtime_initialize_Lean_Meta_Check(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_AuxLemma(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ForEachExpr(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Closure(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Check(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_AuxLemma(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ForEachExpr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Meta_Closure_0__Lean_Meta_initFn_00___x40_Lean_Meta_Closure_210311863____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Closure(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Check(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_AuxLemma(uint8_t builtin);
lean_object* initialize_Lean_Util_ForEachExpr(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Closure(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Check(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_AuxLemma(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ForEachExpr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Closure(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Closure(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Closure(builtin);
}
#ifdef __cplusplus
}
#endif
