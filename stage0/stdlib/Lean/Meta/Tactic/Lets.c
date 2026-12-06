// Lean compiler output
// Module: Lean.Meta.Tactic.Lets
// Imports: public import Lean.Meta.Tactic.Replace public import Lean.Meta.LetToHave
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
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t, uint8_t);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_to_list(lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withExistingLocalDeclsImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_Lean_LocalDecl_fvarId(lean_object*);
uint8_t l_Lean_LocalContext_contains(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_getTag(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lean_Expr_fvar___override(lean_object*);
lean_object* l_Lean_Meta_mkLetFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
uint64_t l_Lean_instHashableMVarId_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Expr_mvarId_x21(lean_object*);
lean_object* l_Lean_MVarId_getType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_Meta_throwTacticEx___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isAtomic(lean_object*);
uint64_t l_Lean_ExprStructEq_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
uint8_t l_Lean_ExprStructEq_beq(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lean_Meta_isProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_isLet___boxed(lean_object*);
lean_object* lean_find_expr(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instantiateForallWithParamInfos(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Meta_instInhabitedExprParamInfo_default;
uint8_t l_Lean_BinderInfo_isExplicit(uint8_t);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
lean_object* lean_expr_instantiate1(lean_object*, lean_object*);
lean_object* lean_expr_abstract(lean_object*, lean_object*);
lean_object* l_Lean_Expr_fvarId_x21(lean_object*);
lean_object* l_Lean_FVarIdSet_insert(lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_type(lean_object*);
uint8_t l_Lean_Expr_hasFVar(lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_value(lean_object*, uint8_t);
lean_object* l_Lean_LocalDecl_userName(lean_object*);
lean_object* l_Lean_LocalDecl_toExpr(lean_object*);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Subarray_copy___redArg(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLetDeclImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
uint8_t l_Lean_Name_hasMacroScopes(lean_object*);
lean_object* l_Lean_Core_mkFreshUserName(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_FVarId_getDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasLooseBVars(lean_object*);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadEIO___redArg();
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ExprStructEq_beq___boxed(lean_object*, lean_object*);
lean_object* l_instBEqProd___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instHashableBool___lam__0___boxed(lean_object*);
lean_object* l_Lean_ExprStructEq_hash___boxed(lean_object*);
lean_object* l_instHashableProd___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instMonadMetaM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instMonadMetaM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MonadCacheT_instMonad___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_instInhabitedReaderT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Meta_isType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isLet(lean_object*);
uint8_t l_Lean_Expr_isMData(lean_object*);
lean_object* l_Lean_instInhabitedPersistentArrayNode_default___redArg();
size_t lean_usize_shift_left(size_t, size_t);
uint8_t l_Lean_LocalDecl_isLet(lean_object*, uint8_t);
uint8_t l_Lean_LocalDecl_isImplementationDetail(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_Meta_withExistingLocalDecls___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_MVarId_checkNotAssigned(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_replaceTargetDefEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_withReverted___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_FVarId_getType___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_letToHave(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_replaceLocalDeclDefEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__0 = (const lean_object*)&l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__0_value;
static lean_once_cell_t l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__1;
static lean_once_cell_t l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__2;
static lean_once_cell_t l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_instInhabitedState_default;
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_instInhabitedState;
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_hasNextName___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_hasNextName___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_hasNextName(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_hasNextName___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_ExtractLets_nextName_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "_"};
static const lean_object* l_Lean_Meta_ExtractLets_nextName_x3f___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_ExtractLets_nextName_x3f___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Meta_ExtractLets_nextName_x3f___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_ExtractLets_nextName_x3f___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(168, 60, 211, 188, 58, 220, 100, 184)}};
static const lean_object* l_Lean_Meta_ExtractLets_nextName_x3f___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_ExtractLets_nextName_x3f___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Meta_ExtractLets_nextName_x3f___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_ExtractLets_nextName_x3f___redArg___closed__1_value)}};
static const lean_object* l_Lean_Meta_ExtractLets_nextName_x3f___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_ExtractLets_nextName_x3f___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_nextName_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_nextName_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_nextName_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_nextName_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_ExtractLets_nextNameForBinderName_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "a"};
static const lean_object* l_Lean_Meta_ExtractLets_nextNameForBinderName_x3f___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_ExtractLets_nextNameForBinderName_x3f___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Meta_ExtractLets_nextNameForBinderName_x3f___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_ExtractLets_nextNameForBinderName_x3f___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(247, 80, 99, 121, 74, 33, 203, 108)}};
static const lean_object* l_Lean_Meta_ExtractLets_nextNameForBinderName_x3f___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_ExtractLets_nextNameForBinderName_x3f___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_nextNameForBinderName_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_nextNameForBinderName_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_nextNameForBinderName_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_nextNameForBinderName_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Meta_ExtractLets_extractable_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Meta_ExtractLets_extractable_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_ExtractLets_extractable_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_ExtractLets_extractable_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_ExtractLets_extractable(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractable___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_isExtractableLet___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_isExtractableLet___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_isExtractableLet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_isExtractableLet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1_spec__2___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_addDecl___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_addDecl___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_addDecl(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_addDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_ExtractLets_flushDecls_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_ExtractLets_flushDecls_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_ExtractLets_flushDecls_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_ExtractLets_flushDecls_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ExtractLets_flushDecls_spec__2___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ExtractLets_flushDecls_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Meta_ExtractLets_flushDecls___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__0_value),((lean_object*)&l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__0_value)}};
static const lean_object* l_Lean_Meta_ExtractLets_flushDecls___closed__0 = (const lean_object*)&l_Lean_Meta_ExtractLets_flushDecls___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_flushDecls(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_flushDecls___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_ExtractLets_flushDecls_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_ExtractLets_flushDecls_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ExtractLets_flushDecls_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ExtractLets_flushDecls_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__0 = (const lean_object*)&l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__0_value;
static const lean_closure_object l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__1 = (const lean_object*)&l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__1_value;
static const lean_closure_object l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__2 = (const lean_object*)&l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__2_value;
static const lean_closure_object l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__3 = (const lean_object*)&l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__3_value;
static const lean_closure_object l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__4 = (const lean_object*)&l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__4_value;
static const lean_closure_object l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__5 = (const lean_object*)&l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__5_value;
static const lean_closure_object l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__6 = (const lean_object*)&l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__6_value;
static const lean_ctor_object l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__0_value),((lean_object*)&l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__1_value)}};
static const lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__7 = (const lean_object*)&l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__7_value;
static const lean_ctor_object l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__7_value),((lean_object*)&l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__2_value),((lean_object*)&l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__3_value),((lean_object*)&l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__4_value),((lean_object*)&l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__5_value)}};
static const lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__8 = (const lean_object*)&l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__8_value;
static const lean_ctor_object l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__8_value),((lean_object*)&l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__6_value)}};
static const lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__9 = (const lean_object*)&l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Meta_ExtractLets_mkLetDecls_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Meta_ExtractLets_mkLetDecls_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_mkLetDecls(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_mkLetDecls___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ExtractLets_ensureIsLet_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ExtractLets_ensureIsLet_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_ensureIsLet___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_ensureIsLet___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_ensureIsLet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_ensureIsLet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withExistingLocalDecls___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__2___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withExistingLocalDecls___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withExistingLocalDecls___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withExistingLocalDecls___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__0___usize(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__0___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withDeclInContext___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withDeclInContext___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withDeclInContext(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withDeclInContext___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withExistingLocalDecls___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withExistingLocalDecls___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__3_spec__6(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__3(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2_spec__4(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_initializeValueMap(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_initializeValueMap___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_ExtractLets_containsLet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Expr_isLet___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_ExtractLets_containsLet___closed__0 = (const lean_object*)&l_Lean_Meta_ExtractLets_containsLet___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Meta_ExtractLets_containsLet(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_containsLet___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder_spec__0___redArg(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder_spec__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__4(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___lam__0(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___lam__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__0;
static const lean_closure_object l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__1 = (const lean_object*)&l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__1_value;
static const lean_closure_object l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__2 = (const lean_object*)&l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__2_value;
static const lean_closure_object l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ExprStructEq_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__3 = (const lean_object*)&l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__3_value;
static const lean_closure_object l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instHashableBool___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__4 = (const lean_object*)&l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__4_value;
static const lean_closure_object l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ExprStructEq_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__5 = (const lean_object*)&l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__5_value;
static const lean_closure_object l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__6 = (const lean_object*)&l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__6_value;
static const lean_closure_object l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__1___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__7 = (const lean_object*)&l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__7_value;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__10___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__9(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11_spec__15___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11_spec__15___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3_spec__9_spec__14___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3_spec__9___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3_spec__9___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3_spec__9___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__2___flat___redArg(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__2___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3_spec__6___flat___redArg(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3_spec__6___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3___redArg___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__0;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__6___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__7(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "let expression expected"};
static const lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___closed__2_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lean.Expr.updateLetE!"};
static const lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Lean.Expr"};
static const lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__3 = (const lean_object*)&l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__3_value;
static const lean_string_object l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Lean.Meta.ExtractLets.extractCore"};
static const lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__2 = (const lean_object*)&l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__2_value;
static const lean_string_object l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lean.Meta.Tactic.Lets"};
static const lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__1 = (const lean_object*)&l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__1_value;
static lean_once_cell_t l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__4;
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__3(uint8_t, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__6___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__2___flat(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3_spec__6___flat(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3_spec__6___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11_spec__15(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11_spec__15___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3_spec__9(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3_spec__9_spec__14(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractTopLevel(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractTopLevel___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ExtractLets_extract_spec__0(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ExtractLets_extract_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extract(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extract___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withExistingLocalDecls___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withExistingLocalDecls___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withExistingLocalDecls___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withExistingLocalDecls___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg___closed__0;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_liftLets___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_liftLets___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_liftLets(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_liftLets___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "made no progress"};
static const lean_object* l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg___closed__1;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets___at___00Lean_MVarId_extractLets_spec__2___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets___at___00Lean_MVarId_extractLets_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets___at___00Lean_MVarId_extractLets_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets___at___00Lean_MVarId_extractLets_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets___at___00Lean_MVarId_extractLets_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets___at___00Lean_MVarId_extractLets_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_extractLets_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_extractLets_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_extractLets_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_extractLets_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__5_spec__6___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__5_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__5_spec__6___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__6___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__6___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__6___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_extractLets_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_extractLets_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLets___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLets___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLets___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLets___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MVarId_extractLets___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "extract_lets"};
static const lean_object* l_Lean_MVarId_extractLets___closed__0 = (const lean_object*)&l_Lean_MVarId_extractLets___closed__0_value;
static const lean_ctor_object l_Lean_MVarId_extractLets___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_extractLets___closed__0_value),LEAN_SCALAR_PTR_LITERAL(104, 33, 143, 120, 246, 234, 114, 64)}};
static const lean_object* l_Lean_MVarId_extractLets___closed__1 = (const lean_object*)&l_Lean_MVarId_extractLets___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLets(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLets___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__6(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__5_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_extractLetsLocalDecl_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_extractLetsLocalDecl_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__2(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__2___boxed(lean_object**);
static const lean_string_object l_Lean_MVarId_extractLetsLocalDecl___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "unexpected auxiliary target"};
static const lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__3___closed__0 = (const lean_object*)&l_Lean_MVarId_extractLetsLocalDecl___lam__3___closed__0_value;
static const lean_ctor_object l_Lean_MVarId_extractLetsLocalDecl___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_MVarId_extractLetsLocalDecl___lam__3___closed__0_value)}};
static const lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__3___closed__1 = (const lean_object*)&l_Lean_MVarId_extractLetsLocalDecl___lam__3___closed__1_value;
static lean_once_cell_t l_Lean_MVarId_extractLetsLocalDecl___lam__3___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__3___closed__2;
static lean_once_cell_t l_Lean_MVarId_extractLetsLocalDecl___lam__3___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__3___closed__3;
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLets___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLets___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MVarId_liftLets___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "lift_lets"};
static const lean_object* l_Lean_MVarId_liftLets___closed__0 = (const lean_object*)&l_Lean_MVarId_liftLets___closed__0_value;
static const lean_ctor_object l_Lean_MVarId_liftLets___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_liftLets___closed__0_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 227, 82, 255, 128, 171, 101)}};
static const lean_object* l_Lean_MVarId_liftLets___closed__1 = (const lean_object*)&l_Lean_MVarId_liftLets___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLets(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLets___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLetsLocalDecl___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLetsLocalDecl___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLetsLocalDecl___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLetsLocalDecl___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLetsLocalDecl___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLetsLocalDecl___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLetsLocalDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLetsLocalDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_letToHave___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_letToHave___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MVarId_letToHave___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "let_to_have"};
static const lean_object* l_Lean_MVarId_letToHave___closed__0 = (const lean_object*)&l_Lean_MVarId_letToHave___closed__0_value;
static const lean_ctor_object l_Lean_MVarId_letToHave___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_letToHave___closed__0_value),LEAN_SCALAR_PTR_LITERAL(13, 121, 21, 93, 142, 174, 18, 85)}};
static const lean_object* l_Lean_MVarId_letToHave___closed__1 = (const lean_object*)&l_Lean_MVarId_letToHave___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_MVarId_letToHave(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_letToHave___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_letToHaveLocalDecl___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_letToHaveLocalDecl___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_letToHaveLocalDecl(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_letToHaveLocalDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__1(void){
_start:
{
lean_object* v___x_3_; lean_object* v___x_4_; lean_object* v___x_5_; 
v___x_3_ = lean_box(0);
v___x_4_ = lean_unsigned_to_nat(16u);
v___x_5_ = lean_mk_array(v___x_4_, v___x_3_);
return v___x_5_;
}
}
static lean_object* _init_l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__2(void){
_start:
{
lean_object* v___x_6_; lean_object* v___x_7_; lean_object* v___x_8_; 
v___x_6_ = lean_obj_once(&l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__1, &l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__1_once, _init_l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__1);
v___x_7_ = lean_unsigned_to_nat(0u);
v___x_8_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_8_, 0, v___x_7_);
lean_ctor_set(v___x_8_, 1, v___x_6_);
return v___x_8_;
}
}
static lean_object* _init_l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__3(void){
_start:
{
lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; 
v___x_9_ = lean_obj_once(&l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__2, &l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__2_once, _init_l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__2);
v___x_10_ = ((lean_object*)(l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__0));
v___x_11_ = lean_box(0);
v___x_12_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_12_, 0, v___x_11_);
lean_ctor_set(v___x_12_, 1, v___x_10_);
lean_ctor_set(v___x_12_, 2, v___x_9_);
return v___x_12_;
}
}
static lean_object* _init_l_Lean_Meta_ExtractLets_instInhabitedState_default(void){
_start:
{
lean_object* v___x_13_; 
v___x_13_ = lean_obj_once(&l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__3, &l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__3_once, _init_l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__3);
return v___x_13_;
}
}
static lean_object* _init_l_Lean_Meta_ExtractLets_instInhabitedState(void){
_start:
{
lean_object* v___x_14_; 
v___x_14_ = l_Lean_Meta_ExtractLets_instInhabitedState_default;
return v___x_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_hasNextName___redArg(lean_object* v_a_15_, lean_object* v_a_16_){
_start:
{
lean_object* v___x_18_; uint8_t v_onlyGivenNames_19_; 
v___x_18_ = lean_st_ref_get(v_a_16_);
v_onlyGivenNames_19_ = lean_ctor_get_uint8(v_a_15_, 8);
if (v_onlyGivenNames_19_ == 0)
{
uint8_t v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; 
lean_dec(v___x_18_);
v___x_20_ = 1;
v___x_21_ = lean_box(v___x_20_);
v___x_22_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_22_, 0, v___x_21_);
return v___x_22_;
}
else
{
lean_object* v_givenNames_23_; uint8_t v___x_24_; 
v_givenNames_23_ = lean_ctor_get(v___x_18_, 0);
lean_inc(v_givenNames_23_);
lean_dec(v___x_18_);
v___x_24_ = l_List_isEmpty___redArg(v_givenNames_23_);
lean_dec(v_givenNames_23_);
if (v___x_24_ == 0)
{
lean_object* v___x_25_; lean_object* v___x_26_; 
v___x_25_ = lean_box(v_onlyGivenNames_19_);
v___x_26_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_26_, 0, v___x_25_);
return v___x_26_;
}
else
{
uint8_t v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; 
v___x_27_ = 0;
v___x_28_ = lean_box(v___x_27_);
v___x_29_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_29_, 0, v___x_28_);
return v___x_29_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_hasNextName___redArg___boxed(lean_object* v_a_30_, lean_object* v_a_31_, lean_object* v_a_32_){
_start:
{
lean_object* v_res_33_; 
v_res_33_ = l_Lean_Meta_ExtractLets_hasNextName___redArg(v_a_30_, v_a_31_);
lean_dec(v_a_31_);
lean_dec_ref(v_a_30_);
return v_res_33_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_hasNextName(lean_object* v_a_34_, lean_object* v_a_35_, lean_object* v_a_36_, lean_object* v_a_37_, lean_object* v_a_38_, lean_object* v_a_39_, lean_object* v_a_40_){
_start:
{
lean_object* v___x_42_; 
v___x_42_ = l_Lean_Meta_ExtractLets_hasNextName___redArg(v_a_34_, v_a_36_);
return v___x_42_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_hasNextName___boxed(lean_object* v_a_43_, lean_object* v_a_44_, lean_object* v_a_45_, lean_object* v_a_46_, lean_object* v_a_47_, lean_object* v_a_48_, lean_object* v_a_49_, lean_object* v_a_50_){
_start:
{
lean_object* v_res_51_; 
v_res_51_ = l_Lean_Meta_ExtractLets_hasNextName(v_a_43_, v_a_44_, v_a_45_, v_a_46_, v_a_47_, v_a_48_, v_a_49_);
lean_dec(v_a_49_);
lean_dec_ref(v_a_48_);
lean_dec(v_a_47_);
lean_dec_ref(v_a_46_);
lean_dec(v_a_45_);
lean_dec(v_a_44_);
lean_dec_ref(v_a_43_);
return v_res_51_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_nextName_x3f___redArg(lean_object* v_a_57_, lean_object* v_a_58_){
_start:
{
lean_object* v___x_60_; lean_object* v_givenNames_61_; 
v___x_60_ = lean_st_ref_get(v_a_58_);
v_givenNames_61_ = lean_ctor_get(v___x_60_, 0);
lean_inc(v_givenNames_61_);
if (lean_obj_tag(v_givenNames_61_) == 0)
{
uint8_t v_onlyGivenNames_62_; 
lean_dec(v___x_60_);
v_onlyGivenNames_62_ = lean_ctor_get_uint8(v_a_57_, 8);
if (v_onlyGivenNames_62_ == 0)
{
lean_object* v___x_63_; lean_object* v___x_64_; 
v___x_63_ = ((lean_object*)(l_Lean_Meta_ExtractLets_nextName_x3f___redArg___closed__2));
v___x_64_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_64_, 0, v___x_63_);
return v___x_64_;
}
else
{
lean_object* v___x_65_; lean_object* v___x_66_; 
v___x_65_ = lean_box(0);
v___x_66_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_66_, 0, v___x_65_);
return v___x_66_;
}
}
else
{
lean_object* v_decls_67_; lean_object* v_valueMap_68_; lean_object* v___x_70_; uint8_t v_isShared_71_; uint8_t v_isSharedCheck_80_; 
v_decls_67_ = lean_ctor_get(v___x_60_, 1);
v_valueMap_68_ = lean_ctor_get(v___x_60_, 2);
v_isSharedCheck_80_ = !lean_is_exclusive(v___x_60_);
if (v_isSharedCheck_80_ == 0)
{
lean_object* v_unused_81_; 
v_unused_81_ = lean_ctor_get(v___x_60_, 0);
lean_dec(v_unused_81_);
v___x_70_ = v___x_60_;
v_isShared_71_ = v_isSharedCheck_80_;
goto v_resetjp_69_;
}
else
{
lean_inc(v_valueMap_68_);
lean_inc(v_decls_67_);
lean_dec(v___x_60_);
v___x_70_ = lean_box(0);
v_isShared_71_ = v_isSharedCheck_80_;
goto v_resetjp_69_;
}
v_resetjp_69_:
{
lean_object* v_head_72_; lean_object* v_tail_73_; lean_object* v___x_75_; 
v_head_72_ = lean_ctor_get(v_givenNames_61_, 0);
lean_inc(v_head_72_);
v_tail_73_ = lean_ctor_get(v_givenNames_61_, 1);
lean_inc(v_tail_73_);
lean_dec_ref_known(v_givenNames_61_, 2);
if (v_isShared_71_ == 0)
{
lean_ctor_set(v___x_70_, 0, v_tail_73_);
v___x_75_ = v___x_70_;
goto v_reusejp_74_;
}
else
{
lean_object* v_reuseFailAlloc_79_; 
v_reuseFailAlloc_79_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_79_, 0, v_tail_73_);
lean_ctor_set(v_reuseFailAlloc_79_, 1, v_decls_67_);
lean_ctor_set(v_reuseFailAlloc_79_, 2, v_valueMap_68_);
v___x_75_ = v_reuseFailAlloc_79_;
goto v_reusejp_74_;
}
v_reusejp_74_:
{
lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; 
v___x_76_ = lean_st_ref_swap(v_a_58_, v___x_75_);
lean_dec(v___x_76_);
v___x_77_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_77_, 0, v_head_72_);
v___x_78_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_78_, 0, v___x_77_);
return v___x_78_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_nextName_x3f___redArg___boxed(lean_object* v_a_82_, lean_object* v_a_83_, lean_object* v_a_84_){
_start:
{
lean_object* v_res_85_; 
v_res_85_ = l_Lean_Meta_ExtractLets_nextName_x3f___redArg(v_a_82_, v_a_83_);
lean_dec(v_a_83_);
lean_dec_ref(v_a_82_);
return v_res_85_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_nextName_x3f(lean_object* v_a_86_, lean_object* v_a_87_, lean_object* v_a_88_, lean_object* v_a_89_, lean_object* v_a_90_, lean_object* v_a_91_, lean_object* v_a_92_){
_start:
{
lean_object* v___x_94_; 
v___x_94_ = l_Lean_Meta_ExtractLets_nextName_x3f___redArg(v_a_86_, v_a_88_);
return v___x_94_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_nextName_x3f___boxed(lean_object* v_a_95_, lean_object* v_a_96_, lean_object* v_a_97_, lean_object* v_a_98_, lean_object* v_a_99_, lean_object* v_a_100_, lean_object* v_a_101_, lean_object* v_a_102_){
_start:
{
lean_object* v_res_103_; 
v_res_103_ = l_Lean_Meta_ExtractLets_nextName_x3f(v_a_95_, v_a_96_, v_a_97_, v_a_98_, v_a_99_, v_a_100_, v_a_101_);
lean_dec(v_a_101_);
lean_dec_ref(v_a_100_);
lean_dec(v_a_99_);
lean_dec_ref(v_a_98_);
lean_dec(v_a_97_);
lean_dec(v_a_96_);
lean_dec_ref(v_a_95_);
return v_res_103_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_nextNameForBinderName_x3f___redArg(lean_object* v_binderName_107_, lean_object* v_a_108_, lean_object* v_a_109_, lean_object* v_a_110_, lean_object* v_a_111_){
_start:
{
lean_object* v___x_113_; lean_object* v_a_114_; 
v___x_113_ = l_Lean_Meta_ExtractLets_nextName_x3f___redArg(v_a_108_, v_a_109_);
v_a_114_ = lean_ctor_get(v___x_113_, 0);
lean_inc(v_a_114_);
if (lean_obj_tag(v_a_114_) == 1)
{
lean_object* v_val_115_; lean_object* v___x_117_; uint8_t v_isShared_118_; uint8_t v_isSharedCheck_165_; 
v_val_115_ = lean_ctor_get(v_a_114_, 0);
v_isSharedCheck_165_ = !lean_is_exclusive(v_a_114_);
if (v_isSharedCheck_165_ == 0)
{
v___x_117_ = v_a_114_;
v_isShared_118_ = v_isSharedCheck_165_;
goto v_resetjp_116_;
}
else
{
lean_inc(v_val_115_);
lean_dec(v_a_114_);
v___x_117_ = lean_box(0);
v_isShared_118_ = v_isSharedCheck_165_;
goto v_resetjp_116_;
}
v_resetjp_116_:
{
lean_object* v___x_119_; uint8_t v___x_120_; 
v___x_119_ = ((lean_object*)(l_Lean_Meta_ExtractLets_nextName_x3f___redArg___closed__1));
v___x_120_ = lean_name_eq(v_val_115_, v___x_119_);
if (v___x_120_ == 0)
{
lean_del_object(v___x_117_);
lean_dec(v_val_115_);
lean_dec(v_binderName_107_);
return v___x_113_;
}
else
{
uint8_t v___x_121_; 
v___x_121_ = l_Lean_Name_isAnonymous(v_binderName_107_);
if (v___x_121_ == 0)
{
uint8_t v_preserveBinderNames_122_; 
v_preserveBinderNames_122_ = lean_ctor_get_uint8(v_a_108_, 9);
if (v_preserveBinderNames_122_ == 0)
{
uint8_t v___x_123_; 
v___x_123_ = l_Lean_Name_hasMacroScopes(v_val_115_);
lean_dec(v_val_115_);
if (v___x_123_ == 0)
{
lean_object* v___x_124_; 
lean_dec_ref(v___x_113_);
v___x_124_ = l_Lean_Core_mkFreshUserName(v_binderName_107_, v_a_110_, v_a_111_);
if (lean_obj_tag(v___x_124_) == 0)
{
lean_object* v_a_125_; lean_object* v___x_127_; uint8_t v_isShared_128_; uint8_t v_isSharedCheck_135_; 
v_a_125_ = lean_ctor_get(v___x_124_, 0);
v_isSharedCheck_135_ = !lean_is_exclusive(v___x_124_);
if (v_isSharedCheck_135_ == 0)
{
v___x_127_ = v___x_124_;
v_isShared_128_ = v_isSharedCheck_135_;
goto v_resetjp_126_;
}
else
{
lean_inc(v_a_125_);
lean_dec(v___x_124_);
v___x_127_ = lean_box(0);
v_isShared_128_ = v_isSharedCheck_135_;
goto v_resetjp_126_;
}
v_resetjp_126_:
{
lean_object* v___x_130_; 
if (v_isShared_118_ == 0)
{
lean_ctor_set(v___x_117_, 0, v_a_125_);
v___x_130_ = v___x_117_;
goto v_reusejp_129_;
}
else
{
lean_object* v_reuseFailAlloc_134_; 
v_reuseFailAlloc_134_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_134_, 0, v_a_125_);
v___x_130_ = v_reuseFailAlloc_134_;
goto v_reusejp_129_;
}
v_reusejp_129_:
{
lean_object* v___x_132_; 
if (v_isShared_128_ == 0)
{
lean_ctor_set(v___x_127_, 0, v___x_130_);
v___x_132_ = v___x_127_;
goto v_reusejp_131_;
}
else
{
lean_object* v_reuseFailAlloc_133_; 
v_reuseFailAlloc_133_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_133_, 0, v___x_130_);
v___x_132_ = v_reuseFailAlloc_133_;
goto v_reusejp_131_;
}
v_reusejp_131_:
{
return v___x_132_;
}
}
}
}
else
{
lean_object* v_a_136_; lean_object* v___x_138_; uint8_t v_isShared_139_; uint8_t v_isSharedCheck_143_; 
lean_del_object(v___x_117_);
v_a_136_ = lean_ctor_get(v___x_124_, 0);
v_isSharedCheck_143_ = !lean_is_exclusive(v___x_124_);
if (v_isSharedCheck_143_ == 0)
{
v___x_138_ = v___x_124_;
v_isShared_139_ = v_isSharedCheck_143_;
goto v_resetjp_137_;
}
else
{
lean_inc(v_a_136_);
lean_dec(v___x_124_);
v___x_138_ = lean_box(0);
v_isShared_139_ = v_isSharedCheck_143_;
goto v_resetjp_137_;
}
v_resetjp_137_:
{
lean_object* v___x_141_; 
if (v_isShared_139_ == 0)
{
v___x_141_ = v___x_138_;
goto v_reusejp_140_;
}
else
{
lean_object* v_reuseFailAlloc_142_; 
v_reuseFailAlloc_142_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_142_, 0, v_a_136_);
v___x_141_ = v_reuseFailAlloc_142_;
goto v_reusejp_140_;
}
v_reusejp_140_:
{
return v___x_141_;
}
}
}
}
else
{
lean_del_object(v___x_117_);
lean_dec(v_binderName_107_);
return v___x_113_;
}
}
else
{
lean_del_object(v___x_117_);
lean_dec(v_val_115_);
lean_dec(v_binderName_107_);
return v___x_113_;
}
}
else
{
lean_object* v___x_144_; lean_object* v___x_145_; 
lean_dec(v_val_115_);
lean_dec_ref(v___x_113_);
lean_dec(v_binderName_107_);
v___x_144_ = ((lean_object*)(l_Lean_Meta_ExtractLets_nextNameForBinderName_x3f___redArg___closed__1));
v___x_145_ = l_Lean_Core_mkFreshUserName(v___x_144_, v_a_110_, v_a_111_);
if (lean_obj_tag(v___x_145_) == 0)
{
lean_object* v_a_146_; lean_object* v___x_148_; uint8_t v_isShared_149_; uint8_t v_isSharedCheck_156_; 
v_a_146_ = lean_ctor_get(v___x_145_, 0);
v_isSharedCheck_156_ = !lean_is_exclusive(v___x_145_);
if (v_isSharedCheck_156_ == 0)
{
v___x_148_ = v___x_145_;
v_isShared_149_ = v_isSharedCheck_156_;
goto v_resetjp_147_;
}
else
{
lean_inc(v_a_146_);
lean_dec(v___x_145_);
v___x_148_ = lean_box(0);
v_isShared_149_ = v_isSharedCheck_156_;
goto v_resetjp_147_;
}
v_resetjp_147_:
{
lean_object* v___x_151_; 
if (v_isShared_118_ == 0)
{
lean_ctor_set(v___x_117_, 0, v_a_146_);
v___x_151_ = v___x_117_;
goto v_reusejp_150_;
}
else
{
lean_object* v_reuseFailAlloc_155_; 
v_reuseFailAlloc_155_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_155_, 0, v_a_146_);
v___x_151_ = v_reuseFailAlloc_155_;
goto v_reusejp_150_;
}
v_reusejp_150_:
{
lean_object* v___x_153_; 
if (v_isShared_149_ == 0)
{
lean_ctor_set(v___x_148_, 0, v___x_151_);
v___x_153_ = v___x_148_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_154_; 
v_reuseFailAlloc_154_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_154_, 0, v___x_151_);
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
else
{
lean_object* v_a_157_; lean_object* v___x_159_; uint8_t v_isShared_160_; uint8_t v_isSharedCheck_164_; 
lean_del_object(v___x_117_);
v_a_157_ = lean_ctor_get(v___x_145_, 0);
v_isSharedCheck_164_ = !lean_is_exclusive(v___x_145_);
if (v_isSharedCheck_164_ == 0)
{
v___x_159_ = v___x_145_;
v_isShared_160_ = v_isSharedCheck_164_;
goto v_resetjp_158_;
}
else
{
lean_inc(v_a_157_);
lean_dec(v___x_145_);
v___x_159_ = lean_box(0);
v_isShared_160_ = v_isSharedCheck_164_;
goto v_resetjp_158_;
}
v_resetjp_158_:
{
lean_object* v___x_162_; 
if (v_isShared_160_ == 0)
{
v___x_162_ = v___x_159_;
goto v_reusejp_161_;
}
else
{
lean_object* v_reuseFailAlloc_163_; 
v_reuseFailAlloc_163_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_163_, 0, v_a_157_);
v___x_162_ = v_reuseFailAlloc_163_;
goto v_reusejp_161_;
}
v_reusejp_161_:
{
return v___x_162_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_167_; uint8_t v_isShared_168_; uint8_t v_isSharedCheck_173_; 
lean_dec(v_a_114_);
lean_dec(v_binderName_107_);
v_isSharedCheck_173_ = !lean_is_exclusive(v___x_113_);
if (v_isSharedCheck_173_ == 0)
{
lean_object* v_unused_174_; 
v_unused_174_ = lean_ctor_get(v___x_113_, 0);
lean_dec(v_unused_174_);
v___x_167_ = v___x_113_;
v_isShared_168_ = v_isSharedCheck_173_;
goto v_resetjp_166_;
}
else
{
lean_dec(v___x_113_);
v___x_167_ = lean_box(0);
v_isShared_168_ = v_isSharedCheck_173_;
goto v_resetjp_166_;
}
v_resetjp_166_:
{
lean_object* v___x_169_; lean_object* v___x_171_; 
v___x_169_ = lean_box(0);
if (v_isShared_168_ == 0)
{
lean_ctor_set(v___x_167_, 0, v___x_169_);
v___x_171_ = v___x_167_;
goto v_reusejp_170_;
}
else
{
lean_object* v_reuseFailAlloc_172_; 
v_reuseFailAlloc_172_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_172_, 0, v___x_169_);
v___x_171_ = v_reuseFailAlloc_172_;
goto v_reusejp_170_;
}
v_reusejp_170_:
{
return v___x_171_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_nextNameForBinderName_x3f___redArg___boxed(lean_object* v_binderName_175_, lean_object* v_a_176_, lean_object* v_a_177_, lean_object* v_a_178_, lean_object* v_a_179_, lean_object* v_a_180_){
_start:
{
lean_object* v_res_181_; 
v_res_181_ = l_Lean_Meta_ExtractLets_nextNameForBinderName_x3f___redArg(v_binderName_175_, v_a_176_, v_a_177_, v_a_178_, v_a_179_);
lean_dec(v_a_179_);
lean_dec_ref(v_a_178_);
lean_dec(v_a_177_);
lean_dec_ref(v_a_176_);
return v_res_181_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_nextNameForBinderName_x3f(lean_object* v_binderName_182_, lean_object* v_a_183_, lean_object* v_a_184_, lean_object* v_a_185_, lean_object* v_a_186_, lean_object* v_a_187_, lean_object* v_a_188_, lean_object* v_a_189_){
_start:
{
lean_object* v___x_191_; 
v___x_191_ = l_Lean_Meta_ExtractLets_nextNameForBinderName_x3f___redArg(v_binderName_182_, v_a_183_, v_a_185_, v_a_188_, v_a_189_);
return v___x_191_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_nextNameForBinderName_x3f___boxed(lean_object* v_binderName_192_, lean_object* v_a_193_, lean_object* v_a_194_, lean_object* v_a_195_, lean_object* v_a_196_, lean_object* v_a_197_, lean_object* v_a_198_, lean_object* v_a_199_, lean_object* v_a_200_){
_start:
{
lean_object* v_res_201_; 
v_res_201_ = l_Lean_Meta_ExtractLets_nextNameForBinderName_x3f(v_binderName_192_, v_a_193_, v_a_194_, v_a_195_, v_a_196_, v_a_197_, v_a_198_, v_a_199_);
lean_dec(v_a_199_);
lean_dec_ref(v_a_198_);
lean_dec(v_a_197_);
lean_dec_ref(v_a_196_);
lean_dec(v_a_195_);
lean_dec(v_a_194_);
lean_dec_ref(v_a_193_);
return v_res_201_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Meta_ExtractLets_extractable_spec__0(lean_object* v_a_202_, lean_object* v_x_203_){
_start:
{
if (lean_obj_tag(v_x_203_) == 0)
{
uint8_t v___x_204_; 
v___x_204_ = 0;
return v___x_204_;
}
else
{
lean_object* v_head_205_; lean_object* v_tail_206_; uint8_t v___x_207_; 
v_head_205_ = lean_ctor_get(v_x_203_, 0);
v_tail_206_ = lean_ctor_get(v_x_203_, 1);
v___x_207_ = lean_expr_eqv(v_a_202_, v_head_205_);
if (v___x_207_ == 0)
{
v_x_203_ = v_tail_206_;
goto _start;
}
else
{
return v___x_207_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Meta_ExtractLets_extractable_spec__0___boxed(lean_object* v_a_209_, lean_object* v_x_210_){
_start:
{
uint8_t v_res_211_; lean_object* v_r_212_; 
v_res_211_ = l_List_elem___at___00Lean_Meta_ExtractLets_extractable_spec__0(v_a_209_, v_x_210_);
lean_dec(v_x_210_);
lean_dec_ref(v_a_209_);
v_r_212_ = lean_box(v_res_211_);
return v_r_212_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_ExtractLets_extractable_spec__1(lean_object* v_fvars_213_, lean_object* v_e_214_){
_start:
{
uint8_t v___x_215_; 
v___x_215_ = l_Lean_Expr_hasFVar(v_e_214_);
if (v___x_215_ == 0)
{
lean_dec_ref(v_e_214_);
return v___x_215_;
}
else
{
lean_object* v_d_217_; lean_object* v_b_218_; 
switch(lean_obj_tag(v_e_214_))
{
case 7:
{
lean_object* v_binderType_221_; lean_object* v_body_222_; 
v_binderType_221_ = lean_ctor_get(v_e_214_, 1);
lean_inc_ref(v_binderType_221_);
v_body_222_ = lean_ctor_get(v_e_214_, 2);
lean_inc_ref(v_body_222_);
lean_dec_ref_known(v_e_214_, 3);
v_d_217_ = v_binderType_221_;
v_b_218_ = v_body_222_;
goto v___jp_216_;
}
case 6:
{
lean_object* v_binderType_223_; lean_object* v_body_224_; 
v_binderType_223_ = lean_ctor_get(v_e_214_, 1);
lean_inc_ref(v_binderType_223_);
v_body_224_ = lean_ctor_get(v_e_214_, 2);
lean_inc_ref(v_body_224_);
lean_dec_ref_known(v_e_214_, 3);
v_d_217_ = v_binderType_223_;
v_b_218_ = v_body_224_;
goto v___jp_216_;
}
case 10:
{
lean_object* v_expr_225_; 
v_expr_225_ = lean_ctor_get(v_e_214_, 1);
lean_inc_ref(v_expr_225_);
lean_dec_ref_known(v_e_214_, 2);
v_e_214_ = v_expr_225_;
goto _start;
}
case 8:
{
lean_object* v_type_227_; lean_object* v_value_228_; lean_object* v_body_229_; uint8_t v___x_230_; 
v_type_227_ = lean_ctor_get(v_e_214_, 1);
lean_inc_ref(v_type_227_);
v_value_228_ = lean_ctor_get(v_e_214_, 2);
lean_inc_ref(v_value_228_);
v_body_229_ = lean_ctor_get(v_e_214_, 3);
lean_inc_ref(v_body_229_);
lean_dec_ref_known(v_e_214_, 4);
v___x_230_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_ExtractLets_extractable_spec__1(v_fvars_213_, v_type_227_);
if (v___x_230_ == 0)
{
uint8_t v___x_231_; 
v___x_231_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_ExtractLets_extractable_spec__1(v_fvars_213_, v_value_228_);
if (v___x_231_ == 0)
{
v_e_214_ = v_body_229_;
goto _start;
}
else
{
lean_dec_ref(v_body_229_);
return v___x_215_;
}
}
else
{
lean_dec_ref(v_body_229_);
lean_dec_ref(v_value_228_);
return v___x_215_;
}
}
case 5:
{
lean_object* v_fn_233_; lean_object* v_arg_234_; uint8_t v___x_235_; 
v_fn_233_ = lean_ctor_get(v_e_214_, 0);
lean_inc_ref(v_fn_233_);
v_arg_234_ = lean_ctor_get(v_e_214_, 1);
lean_inc_ref(v_arg_234_);
lean_dec_ref_known(v_e_214_, 2);
v___x_235_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_ExtractLets_extractable_spec__1(v_fvars_213_, v_fn_233_);
if (v___x_235_ == 0)
{
v_e_214_ = v_arg_234_;
goto _start;
}
else
{
lean_dec_ref(v_arg_234_);
return v___x_215_;
}
}
case 11:
{
lean_object* v_struct_237_; 
v_struct_237_ = lean_ctor_get(v_e_214_, 2);
lean_inc_ref(v_struct_237_);
lean_dec_ref_known(v_e_214_, 3);
v_e_214_ = v_struct_237_;
goto _start;
}
case 1:
{
lean_object* v_fvarId_239_; lean_object* v___x_240_; uint8_t v___x_241_; 
v_fvarId_239_ = lean_ctor_get(v_e_214_, 0);
lean_inc(v_fvarId_239_);
lean_dec_ref_known(v_e_214_, 1);
v___x_240_ = l_Lean_Expr_fvar___override(v_fvarId_239_);
v___x_241_ = l_List_elem___at___00Lean_Meta_ExtractLets_extractable_spec__0(v___x_240_, v_fvars_213_);
lean_dec_ref(v___x_240_);
return v___x_241_;
}
default: 
{
uint8_t v___x_242_; 
lean_dec_ref(v_e_214_);
v___x_242_ = 0;
return v___x_242_;
}
}
v___jp_216_:
{
uint8_t v___x_219_; 
v___x_219_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_ExtractLets_extractable_spec__1(v_fvars_213_, v_d_217_);
if (v___x_219_ == 0)
{
v_e_214_ = v_b_218_;
goto _start;
}
else
{
lean_dec_ref(v_b_218_);
return v___x_215_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_ExtractLets_extractable_spec__1___boxed(lean_object* v_fvars_243_, lean_object* v_e_244_){
_start:
{
uint8_t v_res_245_; lean_object* v_r_246_; 
v_res_245_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_ExtractLets_extractable_spec__1(v_fvars_243_, v_e_244_);
lean_dec(v_fvars_243_);
v_r_246_ = lean_box(v_res_245_);
return v_r_246_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_ExtractLets_extractable(lean_object* v_fvars_247_, lean_object* v_e_248_){
_start:
{
uint8_t v___x_249_; 
v___x_249_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_ExtractLets_extractable_spec__1(v_fvars_247_, v_e_248_);
if (v___x_249_ == 0)
{
uint8_t v___x_250_; 
v___x_250_ = 1;
return v___x_250_;
}
else
{
uint8_t v___x_251_; 
v___x_251_ = 0;
return v___x_251_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractable___boxed(lean_object* v_fvars_252_, lean_object* v_e_253_){
_start:
{
uint8_t v_res_254_; lean_object* v_r_255_; 
v_res_254_ = l_Lean_Meta_ExtractLets_extractable(v_fvars_252_, v_e_253_);
lean_dec(v_fvars_252_);
v_r_255_ = lean_box(v_res_254_);
return v_r_255_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_isExtractableLet___redArg(lean_object* v_fvars_256_, lean_object* v_n_257_, lean_object* v_t_258_, lean_object* v_v_259_, lean_object* v_a_260_, lean_object* v_a_261_, lean_object* v_a_262_, lean_object* v_a_263_){
_start:
{
lean_object* v___y_266_; lean_object* v___x_271_; lean_object* v_a_272_; uint8_t v___x_273_; 
v___x_271_ = l_Lean_Meta_ExtractLets_hasNextName___redArg(v_a_260_, v_a_261_);
v_a_272_ = lean_ctor_get(v___x_271_, 0);
lean_inc(v_a_272_);
lean_dec_ref(v___x_271_);
v___x_273_ = lean_unbox(v_a_272_);
lean_dec(v_a_272_);
if (v___x_273_ == 0)
{
lean_dec_ref(v_v_259_);
lean_dec_ref(v_t_258_);
v___y_266_ = v_a_260_;
goto v___jp_265_;
}
else
{
uint8_t v___x_274_; 
v___x_274_ = l_Lean_Meta_ExtractLets_extractable(v_fvars_256_, v_t_258_);
if (v___x_274_ == 0)
{
lean_dec_ref(v_v_259_);
v___y_266_ = v_a_260_;
goto v___jp_265_;
}
else
{
uint8_t v___x_275_; 
v___x_275_ = l_Lean_Meta_ExtractLets_extractable(v_fvars_256_, v_v_259_);
if (v___x_275_ == 0)
{
v___y_266_ = v_a_260_;
goto v___jp_265_;
}
else
{
lean_object* v___x_276_; 
lean_inc(v_n_257_);
v___x_276_ = l_Lean_Meta_ExtractLets_nextNameForBinderName_x3f___redArg(v_n_257_, v_a_260_, v_a_261_, v_a_262_, v_a_263_);
if (lean_obj_tag(v___x_276_) == 0)
{
lean_object* v_a_277_; lean_object* v___x_279_; uint8_t v_isShared_280_; uint8_t v_isSharedCheck_287_; 
v_a_277_ = lean_ctor_get(v___x_276_, 0);
v_isSharedCheck_287_ = !lean_is_exclusive(v___x_276_);
if (v_isSharedCheck_287_ == 0)
{
v___x_279_ = v___x_276_;
v_isShared_280_ = v_isSharedCheck_287_;
goto v_resetjp_278_;
}
else
{
lean_inc(v_a_277_);
lean_dec(v___x_276_);
v___x_279_ = lean_box(0);
v_isShared_280_ = v_isSharedCheck_287_;
goto v_resetjp_278_;
}
v_resetjp_278_:
{
if (lean_obj_tag(v_a_277_) == 1)
{
lean_object* v_val_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_285_; 
lean_dec(v_n_257_);
v_val_281_ = lean_ctor_get(v_a_277_, 0);
lean_inc(v_val_281_);
lean_dec_ref_known(v_a_277_, 1);
v___x_282_ = lean_box(v___x_274_);
v___x_283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_283_, 0, v___x_282_);
lean_ctor_set(v___x_283_, 1, v_val_281_);
if (v_isShared_280_ == 0)
{
lean_ctor_set(v___x_279_, 0, v___x_283_);
v___x_285_ = v___x_279_;
goto v_reusejp_284_;
}
else
{
lean_object* v_reuseFailAlloc_286_; 
v_reuseFailAlloc_286_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_286_, 0, v___x_283_);
v___x_285_ = v_reuseFailAlloc_286_;
goto v_reusejp_284_;
}
v_reusejp_284_:
{
return v___x_285_;
}
}
else
{
lean_del_object(v___x_279_);
lean_dec(v_a_277_);
v___y_266_ = v_a_260_;
goto v___jp_265_;
}
}
}
else
{
lean_object* v_a_288_; lean_object* v___x_290_; uint8_t v_isShared_291_; uint8_t v_isSharedCheck_295_; 
lean_dec(v_n_257_);
v_a_288_ = lean_ctor_get(v___x_276_, 0);
v_isSharedCheck_295_ = !lean_is_exclusive(v___x_276_);
if (v_isSharedCheck_295_ == 0)
{
v___x_290_ = v___x_276_;
v_isShared_291_ = v_isSharedCheck_295_;
goto v_resetjp_289_;
}
else
{
lean_inc(v_a_288_);
lean_dec(v___x_276_);
v___x_290_ = lean_box(0);
v_isShared_291_ = v_isSharedCheck_295_;
goto v_resetjp_289_;
}
v_resetjp_289_:
{
lean_object* v___x_293_; 
if (v_isShared_291_ == 0)
{
v___x_293_ = v___x_290_;
goto v_reusejp_292_;
}
else
{
lean_object* v_reuseFailAlloc_294_; 
v_reuseFailAlloc_294_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_294_, 0, v_a_288_);
v___x_293_ = v_reuseFailAlloc_294_;
goto v_reusejp_292_;
}
v_reusejp_292_:
{
return v___x_293_;
}
}
}
}
}
}
v___jp_265_:
{
uint8_t v_lift_267_; lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; 
v_lift_267_ = lean_ctor_get_uint8(v___y_266_, 10);
v___x_268_ = lean_box(v_lift_267_);
v___x_269_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_269_, 0, v___x_268_);
lean_ctor_set(v___x_269_, 1, v_n_257_);
v___x_270_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_270_, 0, v___x_269_);
return v___x_270_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_isExtractableLet___redArg___boxed(lean_object* v_fvars_296_, lean_object* v_n_297_, lean_object* v_t_298_, lean_object* v_v_299_, lean_object* v_a_300_, lean_object* v_a_301_, lean_object* v_a_302_, lean_object* v_a_303_, lean_object* v_a_304_){
_start:
{
lean_object* v_res_305_; 
v_res_305_ = l_Lean_Meta_ExtractLets_isExtractableLet___redArg(v_fvars_296_, v_n_297_, v_t_298_, v_v_299_, v_a_300_, v_a_301_, v_a_302_, v_a_303_);
lean_dec(v_a_303_);
lean_dec_ref(v_a_302_);
lean_dec(v_a_301_);
lean_dec_ref(v_a_300_);
lean_dec(v_fvars_296_);
return v_res_305_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_isExtractableLet(lean_object* v_fvars_306_, lean_object* v_n_307_, lean_object* v_t_308_, lean_object* v_v_309_, lean_object* v_a_310_, lean_object* v_a_311_, lean_object* v_a_312_, lean_object* v_a_313_, lean_object* v_a_314_, lean_object* v_a_315_, lean_object* v_a_316_){
_start:
{
lean_object* v___x_318_; 
v___x_318_ = l_Lean_Meta_ExtractLets_isExtractableLet___redArg(v_fvars_306_, v_n_307_, v_t_308_, v_v_309_, v_a_310_, v_a_312_, v_a_315_, v_a_316_);
return v___x_318_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_isExtractableLet___boxed(lean_object* v_fvars_319_, lean_object* v_n_320_, lean_object* v_t_321_, lean_object* v_v_322_, lean_object* v_a_323_, lean_object* v_a_324_, lean_object* v_a_325_, lean_object* v_a_326_, lean_object* v_a_327_, lean_object* v_a_328_, lean_object* v_a_329_, lean_object* v_a_330_){
_start:
{
lean_object* v_res_331_; 
v_res_331_ = l_Lean_Meta_ExtractLets_isExtractableLet(v_fvars_319_, v_n_320_, v_t_321_, v_v_322_, v_a_323_, v_a_324_, v_a_325_, v_a_326_, v_a_327_, v_a_328_, v_a_329_);
lean_dec(v_a_329_);
lean_dec_ref(v_a_328_);
lean_dec(v_a_327_);
lean_dec_ref(v_a_326_);
lean_dec(v_a_325_);
lean_dec(v_a_324_);
lean_dec_ref(v_a_323_);
lean_dec(v_fvars_319_);
return v_res_331_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__0___redArg(lean_object* v_a_332_, lean_object* v_x_333_){
_start:
{
if (lean_obj_tag(v_x_333_) == 0)
{
uint8_t v___x_334_; 
v___x_334_ = 0;
return v___x_334_;
}
else
{
lean_object* v_key_335_; lean_object* v_tail_336_; uint8_t v___x_337_; 
v_key_335_ = lean_ctor_get(v_x_333_, 0);
v_tail_336_ = lean_ctor_get(v_x_333_, 2);
v___x_337_ = l_Lean_ExprStructEq_beq(v_key_335_, v_a_332_);
if (v___x_337_ == 0)
{
v_x_333_ = v_tail_336_;
goto _start;
}
else
{
return v___x_337_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__0___redArg___boxed(lean_object* v_a_339_, lean_object* v_x_340_){
_start:
{
uint8_t v_res_341_; lean_object* v_r_342_; 
v_res_341_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__0___redArg(v_a_339_, v_x_340_);
lean_dec(v_x_340_);
lean_dec_ref(v_a_339_);
v_r_342_ = lean_box(v_res_341_);
return v_r_342_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__2___redArg(lean_object* v_a_343_, lean_object* v_b_344_, lean_object* v_x_345_){
_start:
{
if (lean_obj_tag(v_x_345_) == 0)
{
lean_dec(v_b_344_);
lean_dec_ref(v_a_343_);
return v_x_345_;
}
else
{
lean_object* v_key_346_; lean_object* v_value_347_; lean_object* v_tail_348_; lean_object* v___x_350_; uint8_t v_isShared_351_; uint8_t v_isSharedCheck_360_; 
v_key_346_ = lean_ctor_get(v_x_345_, 0);
v_value_347_ = lean_ctor_get(v_x_345_, 1);
v_tail_348_ = lean_ctor_get(v_x_345_, 2);
v_isSharedCheck_360_ = !lean_is_exclusive(v_x_345_);
if (v_isSharedCheck_360_ == 0)
{
v___x_350_ = v_x_345_;
v_isShared_351_ = v_isSharedCheck_360_;
goto v_resetjp_349_;
}
else
{
lean_inc(v_tail_348_);
lean_inc(v_value_347_);
lean_inc(v_key_346_);
lean_dec(v_x_345_);
v___x_350_ = lean_box(0);
v_isShared_351_ = v_isSharedCheck_360_;
goto v_resetjp_349_;
}
v_resetjp_349_:
{
uint8_t v___x_352_; 
v___x_352_ = l_Lean_ExprStructEq_beq(v_key_346_, v_a_343_);
if (v___x_352_ == 0)
{
lean_object* v___x_353_; lean_object* v___x_355_; 
v___x_353_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__2___redArg(v_a_343_, v_b_344_, v_tail_348_);
if (v_isShared_351_ == 0)
{
lean_ctor_set(v___x_350_, 2, v___x_353_);
v___x_355_ = v___x_350_;
goto v_reusejp_354_;
}
else
{
lean_object* v_reuseFailAlloc_356_; 
v_reuseFailAlloc_356_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_356_, 0, v_key_346_);
lean_ctor_set(v_reuseFailAlloc_356_, 1, v_value_347_);
lean_ctor_set(v_reuseFailAlloc_356_, 2, v___x_353_);
v___x_355_ = v_reuseFailAlloc_356_;
goto v_reusejp_354_;
}
v_reusejp_354_:
{
return v___x_355_;
}
}
else
{
lean_object* v___x_358_; 
lean_dec(v_value_347_);
lean_dec(v_key_346_);
if (v_isShared_351_ == 0)
{
lean_ctor_set(v___x_350_, 1, v_b_344_);
lean_ctor_set(v___x_350_, 0, v_a_343_);
v___x_358_ = v___x_350_;
goto v_reusejp_357_;
}
else
{
lean_object* v_reuseFailAlloc_359_; 
v_reuseFailAlloc_359_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_359_, 0, v_a_343_);
lean_ctor_set(v_reuseFailAlloc_359_, 1, v_b_344_);
lean_ctor_set(v_reuseFailAlloc_359_, 2, v_tail_348_);
v___x_358_ = v_reuseFailAlloc_359_;
goto v_reusejp_357_;
}
v_reusejp_357_:
{
return v___x_358_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_x_361_, lean_object* v_x_362_){
_start:
{
if (lean_obj_tag(v_x_362_) == 0)
{
return v_x_361_;
}
else
{
lean_object* v_key_363_; lean_object* v_value_364_; lean_object* v_tail_365_; lean_object* v___x_367_; uint8_t v_isShared_368_; uint8_t v_isSharedCheck_388_; 
v_key_363_ = lean_ctor_get(v_x_362_, 0);
v_value_364_ = lean_ctor_get(v_x_362_, 1);
v_tail_365_ = lean_ctor_get(v_x_362_, 2);
v_isSharedCheck_388_ = !lean_is_exclusive(v_x_362_);
if (v_isSharedCheck_388_ == 0)
{
v___x_367_ = v_x_362_;
v_isShared_368_ = v_isSharedCheck_388_;
goto v_resetjp_366_;
}
else
{
lean_inc(v_tail_365_);
lean_inc(v_value_364_);
lean_inc(v_key_363_);
lean_dec(v_x_362_);
v___x_367_ = lean_box(0);
v_isShared_368_ = v_isSharedCheck_388_;
goto v_resetjp_366_;
}
v_resetjp_366_:
{
lean_object* v___x_369_; uint64_t v___x_370_; uint64_t v___x_371_; uint64_t v___x_372_; uint64_t v_fold_373_; uint64_t v___x_374_; uint64_t v___x_375_; uint64_t v___x_376_; size_t v___x_377_; size_t v___x_378_; size_t v___x_379_; size_t v___x_380_; size_t v___x_381_; lean_object* v___x_382_; lean_object* v___x_384_; 
v___x_369_ = lean_array_get_size(v_x_361_);
v___x_370_ = l_Lean_ExprStructEq_hash(v_key_363_);
v___x_371_ = 32ULL;
v___x_372_ = lean_uint64_shift_right(v___x_370_, v___x_371_);
v_fold_373_ = lean_uint64_xor(v___x_370_, v___x_372_);
v___x_374_ = 16ULL;
v___x_375_ = lean_uint64_shift_right(v_fold_373_, v___x_374_);
v___x_376_ = lean_uint64_xor(v_fold_373_, v___x_375_);
v___x_377_ = lean_uint64_to_usize(v___x_376_);
v___x_378_ = lean_usize_of_nat(v___x_369_);
v___x_379_ = ((size_t)1ULL);
v___x_380_ = lean_usize_sub(v___x_378_, v___x_379_);
v___x_381_ = lean_usize_land(v___x_377_, v___x_380_);
v___x_382_ = lean_array_uget_borrowed(v_x_361_, v___x_381_);
lean_inc(v___x_382_);
if (v_isShared_368_ == 0)
{
lean_ctor_set(v___x_367_, 2, v___x_382_);
v___x_384_ = v___x_367_;
goto v_reusejp_383_;
}
else
{
lean_object* v_reuseFailAlloc_387_; 
v_reuseFailAlloc_387_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_387_, 0, v_key_363_);
lean_ctor_set(v_reuseFailAlloc_387_, 1, v_value_364_);
lean_ctor_set(v_reuseFailAlloc_387_, 2, v___x_382_);
v___x_384_ = v_reuseFailAlloc_387_;
goto v_reusejp_383_;
}
v_reusejp_383_:
{
lean_object* v___x_385_; 
v___x_385_ = lean_array_uset(v_x_361_, v___x_381_, v___x_384_);
v_x_361_ = v___x_385_;
v_x_362_ = v_tail_365_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1_spec__2___redArg___usize(size_t v_i_389_, lean_object* v_source_390_, lean_object* v_target_391_){
_start:
{
size_t v___x_392_; uint8_t v___x_393_; 
v___x_392_ = lean_array_size(v_source_390_);
v___x_393_ = lean_usize_dec_lt(v_i_389_, v___x_392_);
if (v___x_393_ == 0)
{
lean_dec_ref(v_source_390_);
return v_target_391_;
}
else
{
lean_object* v_es_394_; lean_object* v___x_395_; lean_object* v_source_396_; lean_object* v_target_397_; size_t v___x_398_; size_t v___x_399_; 
v_es_394_ = lean_array_uget(v_source_390_, v_i_389_);
v___x_395_ = lean_box(0);
v_source_396_ = lean_array_uset(v_source_390_, v_i_389_, v___x_395_);
v_target_397_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1_spec__2_spec__3___redArg(v_target_391_, v_es_394_);
v___x_398_ = ((size_t)1ULL);
v___x_399_ = lean_usize_add(v_i_389_, v___x_398_);
v_i_389_ = v___x_399_;
v_source_390_ = v_source_396_;
v_target_391_ = v_target_397_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1_spec__2___redArg(lean_object* v_i_401_, lean_object* v_source_402_, lean_object* v_target_403_){
_start:
{
uint8_t v___x_404_; 
v___x_404_ = lean_is_scalar(v_i_401_);
if (v___x_404_ == 0)
{
lean_object* v___x_405_; uint8_t v___x_406_; 
v___x_405_ = lean_array_get_size(v_source_402_);
v___x_406_ = lean_nat_dec_lt(v_i_401_, v___x_405_);
if (v___x_406_ == 0)
{
lean_dec_ref(v_source_402_);
lean_dec(v_i_401_);
return v_target_403_;
}
else
{
lean_object* v_es_407_; lean_object* v___x_408_; lean_object* v_source_409_; lean_object* v_target_410_; lean_object* v___x_411_; lean_object* v___x_412_; 
v_es_407_ = lean_array_fget(v_source_402_, v_i_401_);
v___x_408_ = lean_box(0);
v_source_409_ = lean_array_fset(v_source_402_, v_i_401_, v___x_408_);
v_target_410_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1_spec__2_spec__3___redArg(v_target_403_, v_es_407_);
v___x_411_ = lean_unsigned_to_nat(1u);
v___x_412_ = lean_nat_add(v_i_401_, v___x_411_);
lean_dec(v_i_401_);
v_i_401_ = v___x_412_;
v_source_402_ = v_source_409_;
v_target_403_ = v_target_410_;
goto _start;
}
}
else
{
size_t v___x_414_; lean_object* v___x_415_; 
v___x_414_ = lean_usize_of_nat(v_i_401_);
lean_dec(v_i_401_);
v___x_415_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1_spec__2___redArg___usize(v___x_414_, v_source_402_, v_target_403_);
return v___x_415_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_i_416_, lean_object* v_source_417_, lean_object* v_target_418_){
_start:
{
size_t v_i_boxed_419_; lean_object* v_res_420_; 
v_i_boxed_419_ = lean_unbox_usize(v_i_416_);
lean_dec(v_i_416_);
v_res_420_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1_spec__2___redArg___usize(v_i_boxed_419_, v_source_417_, v_target_418_);
return v_res_420_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1___redArg(lean_object* v_data_421_){
_start:
{
lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v_nbuckets_424_; lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v___x_429_; 
v___x_422_ = lean_array_get_size(v_data_421_);
v___x_423_ = lean_unsigned_to_nat(2u);
v_nbuckets_424_ = lean_nat_mul(v___x_422_, v___x_423_);
v___x_425_ = lean_unsigned_to_nat(0u);
v___x_426_ = lean_box(0);
v___x_427_ = lean_mk_array(v_nbuckets_424_, v___x_426_);
v___x_428_ = lean_array_propagate_mark(v_data_421_, v___x_427_);
v___x_429_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1_spec__2___redArg(v___x_425_, v_data_421_, v___x_428_);
return v___x_429_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0___redArg(lean_object* v_m_430_, lean_object* v_a_431_, lean_object* v_b_432_){
_start:
{
lean_object* v_size_433_; lean_object* v_buckets_434_; lean_object* v___x_436_; uint8_t v_isShared_437_; uint8_t v_isSharedCheck_477_; 
v_size_433_ = lean_ctor_get(v_m_430_, 0);
v_buckets_434_ = lean_ctor_get(v_m_430_, 1);
v_isSharedCheck_477_ = !lean_is_exclusive(v_m_430_);
if (v_isSharedCheck_477_ == 0)
{
v___x_436_ = v_m_430_;
v_isShared_437_ = v_isSharedCheck_477_;
goto v_resetjp_435_;
}
else
{
lean_inc(v_buckets_434_);
lean_inc(v_size_433_);
lean_dec(v_m_430_);
v___x_436_ = lean_box(0);
v_isShared_437_ = v_isSharedCheck_477_;
goto v_resetjp_435_;
}
v_resetjp_435_:
{
lean_object* v___x_438_; uint64_t v___x_439_; uint64_t v___x_440_; uint64_t v___x_441_; uint64_t v_fold_442_; uint64_t v___x_443_; uint64_t v___x_444_; uint64_t v___x_445_; size_t v___x_446_; size_t v___x_447_; size_t v___x_448_; size_t v___x_449_; size_t v___x_450_; lean_object* v_bkt_451_; uint8_t v___x_452_; 
v___x_438_ = lean_array_get_size(v_buckets_434_);
v___x_439_ = l_Lean_ExprStructEq_hash(v_a_431_);
v___x_440_ = 32ULL;
v___x_441_ = lean_uint64_shift_right(v___x_439_, v___x_440_);
v_fold_442_ = lean_uint64_xor(v___x_439_, v___x_441_);
v___x_443_ = 16ULL;
v___x_444_ = lean_uint64_shift_right(v_fold_442_, v___x_443_);
v___x_445_ = lean_uint64_xor(v_fold_442_, v___x_444_);
v___x_446_ = lean_uint64_to_usize(v___x_445_);
v___x_447_ = lean_usize_of_nat(v___x_438_);
v___x_448_ = ((size_t)1ULL);
v___x_449_ = lean_usize_sub(v___x_447_, v___x_448_);
v___x_450_ = lean_usize_land(v___x_446_, v___x_449_);
v_bkt_451_ = lean_array_uget_borrowed(v_buckets_434_, v___x_450_);
v___x_452_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__0___redArg(v_a_431_, v_bkt_451_);
if (v___x_452_ == 0)
{
lean_object* v___x_453_; lean_object* v_size_x27_454_; lean_object* v___x_455_; lean_object* v_buckets_x27_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; uint8_t v___x_462_; 
v___x_453_ = lean_unsigned_to_nat(1u);
v_size_x27_454_ = lean_nat_add(v_size_433_, v___x_453_);
lean_dec(v_size_433_);
lean_inc(v_bkt_451_);
v___x_455_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_455_, 0, v_a_431_);
lean_ctor_set(v___x_455_, 1, v_b_432_);
lean_ctor_set(v___x_455_, 2, v_bkt_451_);
v_buckets_x27_456_ = lean_array_uset(v_buckets_434_, v___x_450_, v___x_455_);
v___x_457_ = lean_unsigned_to_nat(4u);
v___x_458_ = lean_nat_mul(v_size_x27_454_, v___x_457_);
v___x_459_ = lean_unsigned_to_nat(3u);
v___x_460_ = lean_nat_div(v___x_458_, v___x_459_);
lean_dec(v___x_458_);
v___x_461_ = lean_array_get_size(v_buckets_x27_456_);
v___x_462_ = lean_nat_dec_le(v___x_460_, v___x_461_);
lean_dec(v___x_460_);
if (v___x_462_ == 0)
{
lean_object* v_val_463_; lean_object* v___x_465_; 
v_val_463_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1___redArg(v_buckets_x27_456_);
if (v_isShared_437_ == 0)
{
lean_ctor_set(v___x_436_, 1, v_val_463_);
lean_ctor_set(v___x_436_, 0, v_size_x27_454_);
v___x_465_ = v___x_436_;
goto v_reusejp_464_;
}
else
{
lean_object* v_reuseFailAlloc_466_; 
v_reuseFailAlloc_466_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_466_, 0, v_size_x27_454_);
lean_ctor_set(v_reuseFailAlloc_466_, 1, v_val_463_);
v___x_465_ = v_reuseFailAlloc_466_;
goto v_reusejp_464_;
}
v_reusejp_464_:
{
return v___x_465_;
}
}
else
{
lean_object* v___x_468_; 
if (v_isShared_437_ == 0)
{
lean_ctor_set(v___x_436_, 1, v_buckets_x27_456_);
lean_ctor_set(v___x_436_, 0, v_size_x27_454_);
v___x_468_ = v___x_436_;
goto v_reusejp_467_;
}
else
{
lean_object* v_reuseFailAlloc_469_; 
v_reuseFailAlloc_469_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_469_, 0, v_size_x27_454_);
lean_ctor_set(v_reuseFailAlloc_469_, 1, v_buckets_x27_456_);
v___x_468_ = v_reuseFailAlloc_469_;
goto v_reusejp_467_;
}
v_reusejp_467_:
{
return v___x_468_;
}
}
}
else
{
lean_object* v___x_470_; lean_object* v_buckets_x27_471_; lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_475_; 
lean_inc(v_bkt_451_);
v___x_470_ = lean_box(0);
v_buckets_x27_471_ = lean_array_uset(v_buckets_434_, v___x_450_, v___x_470_);
v___x_472_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__2___redArg(v_a_431_, v_b_432_, v_bkt_451_);
v___x_473_ = lean_array_uset(v_buckets_x27_471_, v___x_450_, v___x_472_);
if (v_isShared_437_ == 0)
{
lean_ctor_set(v___x_436_, 1, v___x_473_);
v___x_475_ = v___x_436_;
goto v_reusejp_474_;
}
else
{
lean_object* v_reuseFailAlloc_476_; 
v_reuseFailAlloc_476_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_476_, 0, v_size_433_);
lean_ctor_set(v_reuseFailAlloc_476_, 1, v___x_473_);
v___x_475_ = v_reuseFailAlloc_476_;
goto v_reusejp_474_;
}
v_reusejp_474_:
{
return v___x_475_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_addDecl___redArg(lean_object* v_decl_478_, uint8_t v_isLet_479_, lean_object* v_a_480_, lean_object* v_a_481_){
_start:
{
lean_object* v___x_483_; lean_object* v_givenNames_484_; lean_object* v_decls_485_; lean_object* v_valueMap_486_; lean_object* v___x_488_; uint8_t v_isShared_489_; uint8_t v_isSharedCheck_509_; 
v___x_483_ = lean_st_ref_take(v_a_481_);
v_givenNames_484_ = lean_ctor_get(v___x_483_, 0);
v_decls_485_ = lean_ctor_get(v___x_483_, 1);
v_valueMap_486_ = lean_ctor_get(v___x_483_, 2);
v_isSharedCheck_509_ = !lean_is_exclusive(v___x_483_);
if (v_isSharedCheck_509_ == 0)
{
v___x_488_ = v___x_483_;
v_isShared_489_ = v_isSharedCheck_509_;
goto v_resetjp_487_;
}
else
{
lean_inc(v_valueMap_486_);
lean_inc(v_decls_485_);
lean_inc(v_givenNames_484_);
lean_dec(v___x_483_);
v___x_488_ = lean_box(0);
v_isShared_489_ = v_isSharedCheck_509_;
goto v_resetjp_487_;
}
v_resetjp_487_:
{
uint8_t v_merge_490_; lean_object* v_fst_492_; lean_object* v_snd_493_; lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; 
v_merge_490_ = lean_ctor_get_uint8(v_a_480_, 6);
v___x_496_ = lean_box(0);
lean_inc_ref(v_decl_478_);
v___x_497_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_497_, 0, v_decl_478_);
lean_ctor_set_uint8(v___x_497_, sizeof(void*)*1, v_isLet_479_);
v___x_498_ = lean_array_push(v_decls_485_, v___x_497_);
if (v_merge_490_ == 0)
{
lean_object* v___x_500_; 
lean_dec_ref(v_decl_478_);
if (v_isShared_489_ == 0)
{
lean_ctor_set(v___x_488_, 1, v___x_498_);
v___x_500_ = v___x_488_;
goto v_reusejp_499_;
}
else
{
lean_object* v_reuseFailAlloc_501_; 
v_reuseFailAlloc_501_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_501_, 0, v_givenNames_484_);
lean_ctor_set(v_reuseFailAlloc_501_, 1, v___x_498_);
lean_ctor_set(v_reuseFailAlloc_501_, 2, v_valueMap_486_);
v___x_500_ = v_reuseFailAlloc_501_;
goto v_reusejp_499_;
}
v_reusejp_499_:
{
v_fst_492_ = v___x_496_;
v_snd_493_ = v___x_500_;
goto v___jp_491_;
}
}
else
{
uint8_t v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_507_; 
v___x_502_ = 0;
v___x_503_ = l_Lean_LocalDecl_value(v_decl_478_, v___x_502_);
v___x_504_ = l_Lean_LocalDecl_fvarId(v_decl_478_);
lean_dec_ref(v_decl_478_);
v___x_505_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0___redArg(v_valueMap_486_, v___x_503_, v___x_504_);
if (v_isShared_489_ == 0)
{
lean_ctor_set(v___x_488_, 2, v___x_505_);
lean_ctor_set(v___x_488_, 1, v___x_498_);
v___x_507_ = v___x_488_;
goto v_reusejp_506_;
}
else
{
lean_object* v_reuseFailAlloc_508_; 
v_reuseFailAlloc_508_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_508_, 0, v_givenNames_484_);
lean_ctor_set(v_reuseFailAlloc_508_, 1, v___x_498_);
lean_ctor_set(v_reuseFailAlloc_508_, 2, v___x_505_);
v___x_507_ = v_reuseFailAlloc_508_;
goto v_reusejp_506_;
}
v_reusejp_506_:
{
v_fst_492_ = v___x_496_;
v_snd_493_ = v___x_507_;
goto v___jp_491_;
}
}
v___jp_491_:
{
lean_object* v___x_494_; lean_object* v___x_495_; 
v___x_494_ = lean_st_ref_put(v_a_481_, v_snd_493_);
v___x_495_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_495_, 0, v_fst_492_);
return v___x_495_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_addDecl___redArg___boxed(lean_object* v_decl_510_, lean_object* v_isLet_511_, lean_object* v_a_512_, lean_object* v_a_513_, lean_object* v_a_514_){
_start:
{
uint8_t v_isLet_boxed_515_; lean_object* v_res_516_; 
v_isLet_boxed_515_ = lean_unbox(v_isLet_511_);
v_res_516_ = l_Lean_Meta_ExtractLets_addDecl___redArg(v_decl_510_, v_isLet_boxed_515_, v_a_512_, v_a_513_);
lean_dec(v_a_513_);
lean_dec_ref(v_a_512_);
return v_res_516_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_addDecl(lean_object* v_decl_517_, uint8_t v_isLet_518_, lean_object* v_a_519_, lean_object* v_a_520_, lean_object* v_a_521_, lean_object* v_a_522_, lean_object* v_a_523_, lean_object* v_a_524_, lean_object* v_a_525_){
_start:
{
lean_object* v___x_527_; 
v___x_527_ = l_Lean_Meta_ExtractLets_addDecl___redArg(v_decl_517_, v_isLet_518_, v_a_519_, v_a_521_);
return v___x_527_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_addDecl___boxed(lean_object* v_decl_528_, lean_object* v_isLet_529_, lean_object* v_a_530_, lean_object* v_a_531_, lean_object* v_a_532_, lean_object* v_a_533_, lean_object* v_a_534_, lean_object* v_a_535_, lean_object* v_a_536_, lean_object* v_a_537_){
_start:
{
uint8_t v_isLet_boxed_538_; lean_object* v_res_539_; 
v_isLet_boxed_538_ = lean_unbox(v_isLet_529_);
v_res_539_ = l_Lean_Meta_ExtractLets_addDecl(v_decl_528_, v_isLet_boxed_538_, v_a_530_, v_a_531_, v_a_532_, v_a_533_, v_a_534_, v_a_535_, v_a_536_);
lean_dec(v_a_536_);
lean_dec_ref(v_a_535_);
lean_dec(v_a_534_);
lean_dec_ref(v_a_533_);
lean_dec(v_a_532_);
lean_dec(v_a_531_);
lean_dec_ref(v_a_530_);
return v_res_539_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0(lean_object* v_00_u03b2_540_, lean_object* v_m_541_, lean_object* v_a_542_, lean_object* v_b_543_){
_start:
{
lean_object* v___x_544_; 
v___x_544_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0___redArg(v_m_541_, v_a_542_, v_b_543_);
return v___x_544_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__0(lean_object* v_00_u03b2_545_, lean_object* v_a_546_, lean_object* v_x_547_){
_start:
{
uint8_t v___x_548_; 
v___x_548_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__0___redArg(v_a_546_, v_x_547_);
return v___x_548_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__0___boxed(lean_object* v_00_u03b2_549_, lean_object* v_a_550_, lean_object* v_x_551_){
_start:
{
uint8_t v_res_552_; lean_object* v_r_553_; 
v_res_552_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__0(v_00_u03b2_549_, v_a_550_, v_x_551_);
lean_dec(v_x_551_);
lean_dec_ref(v_a_550_);
v_r_553_ = lean_box(v_res_552_);
return v_r_553_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1(lean_object* v_00_u03b2_554_, lean_object* v_data_555_){
_start:
{
lean_object* v___x_556_; 
v___x_556_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1___redArg(v_data_555_);
return v___x_556_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__2(lean_object* v_00_u03b2_557_, lean_object* v_a_558_, lean_object* v_b_559_, lean_object* v_x_560_){
_start:
{
lean_object* v___x_561_; 
v___x_561_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__2___redArg(v_a_558_, v_b_559_, v_x_560_);
return v___x_561_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_562_, lean_object* v_i_563_, lean_object* v_source_564_, lean_object* v_target_565_){
_start:
{
lean_object* v___x_566_; 
v___x_566_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1_spec__2___redArg(v_i_563_, v_source_564_, v_target_565_);
return v___x_566_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_567_, lean_object* v_x_568_, lean_object* v_x_569_){
_start:
{
lean_object* v___x_570_; 
v___x_570_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0_spec__1_spec__2_spec__3___redArg(v_x_568_, v_x_569_);
return v___x_570_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_ExtractLets_flushDecls_spec__0___redArg(lean_object* v_k_571_, lean_object* v_t_572_){
_start:
{
if (lean_obj_tag(v_t_572_) == 0)
{
lean_object* v_k_573_; lean_object* v_l_574_; lean_object* v_r_575_; uint8_t v___x_576_; 
v_k_573_ = lean_ctor_get(v_t_572_, 1);
v_l_574_ = lean_ctor_get(v_t_572_, 3);
v_r_575_ = lean_ctor_get(v_t_572_, 4);
v___x_576_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_571_, v_k_573_);
switch(v___x_576_)
{
case 0:
{
v_t_572_ = v_l_574_;
goto _start;
}
case 1:
{
uint8_t v___x_578_; 
v___x_578_ = 1;
return v___x_578_;
}
default: 
{
v_t_572_ = v_r_575_;
goto _start;
}
}
}
else
{
uint8_t v___x_580_; 
v___x_580_ = 0;
return v___x_580_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_ExtractLets_flushDecls_spec__0___redArg___boxed(lean_object* v_k_581_, lean_object* v_t_582_){
_start:
{
uint8_t v_res_583_; lean_object* v_r_584_; 
v_res_583_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_ExtractLets_flushDecls_spec__0___redArg(v_k_581_, v_t_582_);
lean_dec(v_t_582_);
lean_dec(v_k_581_);
v_r_584_ = lean_box(v_res_583_);
return v_r_584_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_ExtractLets_flushDecls_spec__1(lean_object* v___x_585_, lean_object* v_e_586_){
_start:
{
uint8_t v___x_587_; 
v___x_587_ = l_Lean_Expr_hasFVar(v_e_586_);
if (v___x_587_ == 0)
{
return v___x_587_;
}
else
{
lean_object* v_d_589_; lean_object* v_b_590_; 
switch(lean_obj_tag(v_e_586_))
{
case 7:
{
lean_object* v_binderType_593_; lean_object* v_body_594_; 
v_binderType_593_ = lean_ctor_get(v_e_586_, 1);
v_body_594_ = lean_ctor_get(v_e_586_, 2);
v_d_589_ = v_binderType_593_;
v_b_590_ = v_body_594_;
goto v___jp_588_;
}
case 6:
{
lean_object* v_binderType_595_; lean_object* v_body_596_; 
v_binderType_595_ = lean_ctor_get(v_e_586_, 1);
v_body_596_ = lean_ctor_get(v_e_586_, 2);
v_d_589_ = v_binderType_595_;
v_b_590_ = v_body_596_;
goto v___jp_588_;
}
case 10:
{
lean_object* v_expr_597_; 
v_expr_597_ = lean_ctor_get(v_e_586_, 1);
v_e_586_ = v_expr_597_;
goto _start;
}
case 8:
{
lean_object* v_type_599_; lean_object* v_value_600_; lean_object* v_body_601_; uint8_t v___x_602_; 
v_type_599_ = lean_ctor_get(v_e_586_, 1);
v_value_600_ = lean_ctor_get(v_e_586_, 2);
v_body_601_ = lean_ctor_get(v_e_586_, 3);
v___x_602_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_ExtractLets_flushDecls_spec__1(v___x_585_, v_type_599_);
if (v___x_602_ == 0)
{
uint8_t v___x_603_; 
v___x_603_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_ExtractLets_flushDecls_spec__1(v___x_585_, v_value_600_);
if (v___x_603_ == 0)
{
v_e_586_ = v_body_601_;
goto _start;
}
else
{
return v___x_587_;
}
}
else
{
return v___x_587_;
}
}
case 5:
{
lean_object* v_fn_605_; lean_object* v_arg_606_; uint8_t v___x_607_; 
v_fn_605_ = lean_ctor_get(v_e_586_, 0);
v_arg_606_ = lean_ctor_get(v_e_586_, 1);
v___x_607_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_ExtractLets_flushDecls_spec__1(v___x_585_, v_fn_605_);
if (v___x_607_ == 0)
{
v_e_586_ = v_arg_606_;
goto _start;
}
else
{
return v___x_587_;
}
}
case 11:
{
lean_object* v_struct_609_; 
v_struct_609_ = lean_ctor_get(v_e_586_, 2);
v_e_586_ = v_struct_609_;
goto _start;
}
case 1:
{
lean_object* v_fvarId_611_; uint8_t v___x_612_; 
v_fvarId_611_ = lean_ctor_get(v_e_586_, 0);
v___x_612_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_ExtractLets_flushDecls_spec__0___redArg(v_fvarId_611_, v___x_585_);
return v___x_612_;
}
default: 
{
uint8_t v___x_613_; 
v___x_613_ = 0;
return v___x_613_;
}
}
v___jp_588_:
{
uint8_t v___x_591_; 
v___x_591_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_ExtractLets_flushDecls_spec__1(v___x_585_, v_d_589_);
if (v___x_591_ == 0)
{
v_e_586_ = v_b_590_;
goto _start;
}
else
{
return v___x_587_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_ExtractLets_flushDecls_spec__1___boxed(lean_object* v___x_614_, lean_object* v_e_615_){
_start:
{
uint8_t v_res_616_; lean_object* v_r_617_; 
v_res_616_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_ExtractLets_flushDecls_spec__1(v___x_614_, v_e_615_);
lean_dec_ref(v_e_615_);
lean_dec(v___x_614_);
v_r_617_ = lean_box(v_res_616_);
return v_r_617_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ExtractLets_flushDecls_spec__2___redArg(lean_object* v_as_618_, size_t v_sz_619_, size_t v_i_620_, lean_object* v_b_621_){
_start:
{
uint8_t v___x_623_; 
v___x_623_ = lean_usize_dec_lt(v_i_620_, v_sz_619_);
if (v___x_623_ == 0)
{
lean_object* v___x_624_; 
v___x_624_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_624_, 0, v_b_621_);
return v___x_624_;
}
else
{
lean_object* v_snd_625_; lean_object* v_fst_626_; lean_object* v___x_628_; uint8_t v_isShared_629_; uint8_t v_isSharedCheck_660_; 
v_snd_625_ = lean_ctor_get(v_b_621_, 1);
v_fst_626_ = lean_ctor_get(v_b_621_, 0);
v_isSharedCheck_660_ = !lean_is_exclusive(v_b_621_);
if (v_isSharedCheck_660_ == 0)
{
v___x_628_ = v_b_621_;
v_isShared_629_ = v_isSharedCheck_660_;
goto v_resetjp_627_;
}
else
{
lean_inc(v_snd_625_);
lean_inc(v_fst_626_);
lean_dec(v_b_621_);
v___x_628_ = lean_box(0);
v_isShared_629_ = v_isSharedCheck_660_;
goto v_resetjp_627_;
}
v_resetjp_627_:
{
lean_object* v_fst_630_; lean_object* v_snd_631_; lean_object* v___x_633_; uint8_t v_isShared_634_; uint8_t v_isSharedCheck_659_; 
v_fst_630_ = lean_ctor_get(v_snd_625_, 0);
v_snd_631_ = lean_ctor_get(v_snd_625_, 1);
v_isSharedCheck_659_ = !lean_is_exclusive(v_snd_625_);
if (v_isSharedCheck_659_ == 0)
{
v___x_633_ = v_snd_625_;
v_isShared_634_ = v_isSharedCheck_659_;
goto v_resetjp_632_;
}
else
{
lean_inc(v_snd_631_);
lean_inc(v_fst_630_);
lean_dec(v_snd_625_);
v___x_633_ = lean_box(0);
v_isShared_634_ = v_isSharedCheck_659_;
goto v_resetjp_632_;
}
v_resetjp_632_:
{
lean_object* v_a_635_; lean_object* v_decl_636_; lean_object* v_a_638_; lean_object* v___x_652_; uint8_t v___x_653_; 
v_a_635_ = lean_array_uget_borrowed(v_as_618_, v_i_620_);
v_decl_636_ = lean_ctor_get(v_a_635_, 0);
v___x_652_ = l_Lean_LocalDecl_type(v_decl_636_);
v___x_653_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_ExtractLets_flushDecls_spec__1(v_fst_626_, v___x_652_);
lean_dec_ref(v___x_652_);
if (v___x_653_ == 0)
{
lean_object* v___x_654_; uint8_t v___x_655_; 
v___x_654_ = l_Lean_LocalDecl_value(v_decl_636_, v___x_653_);
v___x_655_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_ExtractLets_flushDecls_spec__1(v_fst_626_, v___x_654_);
lean_dec_ref(v___x_654_);
if (v___x_655_ == 0)
{
lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; 
lean_del_object(v___x_633_);
lean_del_object(v___x_628_);
lean_inc(v_a_635_);
v___x_656_ = lean_array_push(v_fst_630_, v_a_635_);
v___x_657_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_657_, 0, v___x_656_);
lean_ctor_set(v___x_657_, 1, v_snd_631_);
v___x_658_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_658_, 0, v_fst_626_);
lean_ctor_set(v___x_658_, 1, v___x_657_);
v_a_638_ = v___x_658_;
goto v___jp_637_;
}
else
{
goto v___jp_642_;
}
}
else
{
goto v___jp_642_;
}
v___jp_637_:
{
size_t v___x_639_; size_t v___x_640_; 
v___x_639_ = ((size_t)1ULL);
v___x_640_ = lean_usize_add(v_i_620_, v___x_639_);
v_i_620_ = v___x_640_;
v_b_621_ = v_a_638_;
goto _start;
}
v___jp_642_:
{
lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_647_; 
lean_inc(v_a_635_);
v___x_643_ = lean_array_push(v_snd_631_, v_a_635_);
v___x_644_ = l_Lean_LocalDecl_fvarId(v_decl_636_);
v___x_645_ = l_Lean_FVarIdSet_insert(v_fst_626_, v___x_644_);
if (v_isShared_634_ == 0)
{
lean_ctor_set(v___x_633_, 1, v___x_643_);
v___x_647_ = v___x_633_;
goto v_reusejp_646_;
}
else
{
lean_object* v_reuseFailAlloc_651_; 
v_reuseFailAlloc_651_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_651_, 0, v_fst_630_);
lean_ctor_set(v_reuseFailAlloc_651_, 1, v___x_643_);
v___x_647_ = v_reuseFailAlloc_651_;
goto v_reusejp_646_;
}
v_reusejp_646_:
{
lean_object* v___x_649_; 
if (v_isShared_629_ == 0)
{
lean_ctor_set(v___x_628_, 1, v___x_647_);
lean_ctor_set(v___x_628_, 0, v___x_645_);
v___x_649_ = v___x_628_;
goto v_reusejp_648_;
}
else
{
lean_object* v_reuseFailAlloc_650_; 
v_reuseFailAlloc_650_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_650_, 0, v___x_645_);
lean_ctor_set(v_reuseFailAlloc_650_, 1, v___x_647_);
v___x_649_ = v_reuseFailAlloc_650_;
goto v_reusejp_648_;
}
v_reusejp_648_:
{
v_a_638_ = v___x_649_;
goto v___jp_637_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ExtractLets_flushDecls_spec__2___redArg___boxed(lean_object* v_as_661_, lean_object* v_sz_662_, lean_object* v_i_663_, lean_object* v_b_664_, lean_object* v___y_665_){
_start:
{
size_t v_sz_boxed_666_; size_t v_i_boxed_667_; lean_object* v_res_668_; 
v_sz_boxed_666_ = lean_unbox_usize(v_sz_662_);
lean_dec(v_sz_662_);
v_i_boxed_667_ = lean_unbox_usize(v_i_663_);
lean_dec(v_i_663_);
v_res_668_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ExtractLets_flushDecls_spec__2___redArg(v_as_661_, v_sz_boxed_666_, v_i_boxed_667_, v_b_664_);
lean_dec_ref(v_as_661_);
return v_res_668_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_flushDecls(lean_object* v_fvar_671_, lean_object* v_a_672_, lean_object* v_a_673_, lean_object* v_a_674_, lean_object* v_a_675_, lean_object* v_a_676_, lean_object* v_a_677_, lean_object* v_a_678_){
_start:
{
lean_object* v_fvarSet_680_; lean_object* v_fvarSet_681_; lean_object* v___x_682_; lean_object* v_decls_683_; lean_object* v___x_684_; lean_object* v___x_685_; size_t v_sz_686_; size_t v___x_687_; lean_object* v___x_688_; 
v_fvarSet_680_ = lean_box(1);
v_fvarSet_681_ = l_Lean_FVarIdSet_insert(v_fvarSet_680_, v_fvar_671_);
v___x_682_ = lean_st_ref_get(v_a_674_);
v_decls_683_ = lean_ctor_get(v___x_682_, 1);
lean_inc_ref(v_decls_683_);
lean_dec(v___x_682_);
v___x_684_ = ((lean_object*)(l_Lean_Meta_ExtractLets_flushDecls___closed__0));
v___x_685_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_685_, 0, v_fvarSet_681_);
lean_ctor_set(v___x_685_, 1, v___x_684_);
v_sz_686_ = lean_array_size(v_decls_683_);
v___x_687_ = ((size_t)0ULL);
v___x_688_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ExtractLets_flushDecls_spec__2___redArg(v_decls_683_, v_sz_686_, v___x_687_, v___x_685_);
lean_dec_ref(v_decls_683_);
if (lean_obj_tag(v___x_688_) == 0)
{
lean_object* v_a_689_; lean_object* v___x_691_; uint8_t v_isShared_692_; uint8_t v_isSharedCheck_711_; 
v_a_689_ = lean_ctor_get(v___x_688_, 0);
v_isSharedCheck_711_ = !lean_is_exclusive(v___x_688_);
if (v_isSharedCheck_711_ == 0)
{
v___x_691_ = v___x_688_;
v_isShared_692_ = v_isSharedCheck_711_;
goto v_resetjp_690_;
}
else
{
lean_inc(v_a_689_);
lean_dec(v___x_688_);
v___x_691_ = lean_box(0);
v_isShared_692_ = v_isSharedCheck_711_;
goto v_resetjp_690_;
}
v_resetjp_690_:
{
lean_object* v_snd_693_; lean_object* v_fst_694_; lean_object* v_snd_695_; lean_object* v___x_696_; lean_object* v_givenNames_697_; lean_object* v_valueMap_698_; lean_object* v___x_700_; uint8_t v_isShared_701_; uint8_t v_isSharedCheck_709_; 
v_snd_693_ = lean_ctor_get(v_a_689_, 1);
lean_inc(v_snd_693_);
lean_dec(v_a_689_);
v_fst_694_ = lean_ctor_get(v_snd_693_, 0);
lean_inc(v_fst_694_);
v_snd_695_ = lean_ctor_get(v_snd_693_, 1);
lean_inc(v_snd_695_);
lean_dec(v_snd_693_);
v___x_696_ = lean_st_ref_take(v_a_674_);
v_givenNames_697_ = lean_ctor_get(v___x_696_, 0);
v_valueMap_698_ = lean_ctor_get(v___x_696_, 2);
v_isSharedCheck_709_ = !lean_is_exclusive(v___x_696_);
if (v_isSharedCheck_709_ == 0)
{
lean_object* v_unused_710_; 
v_unused_710_ = lean_ctor_get(v___x_696_, 1);
lean_dec(v_unused_710_);
v___x_700_ = v___x_696_;
v_isShared_701_ = v_isSharedCheck_709_;
goto v_resetjp_699_;
}
else
{
lean_inc(v_valueMap_698_);
lean_inc(v_givenNames_697_);
lean_dec(v___x_696_);
v___x_700_ = lean_box(0);
v_isShared_701_ = v_isSharedCheck_709_;
goto v_resetjp_699_;
}
v_resetjp_699_:
{
lean_object* v___x_703_; 
if (v_isShared_701_ == 0)
{
lean_ctor_set(v___x_700_, 1, v_fst_694_);
v___x_703_ = v___x_700_;
goto v_reusejp_702_;
}
else
{
lean_object* v_reuseFailAlloc_708_; 
v_reuseFailAlloc_708_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_708_, 0, v_givenNames_697_);
lean_ctor_set(v_reuseFailAlloc_708_, 1, v_fst_694_);
lean_ctor_set(v_reuseFailAlloc_708_, 2, v_valueMap_698_);
v___x_703_ = v_reuseFailAlloc_708_;
goto v_reusejp_702_;
}
v_reusejp_702_:
{
lean_object* v___x_704_; lean_object* v___x_706_; 
v___x_704_ = lean_st_ref_put(v_a_674_, v___x_703_);
if (v_isShared_692_ == 0)
{
lean_ctor_set(v___x_691_, 0, v_snd_695_);
v___x_706_ = v___x_691_;
goto v_reusejp_705_;
}
else
{
lean_object* v_reuseFailAlloc_707_; 
v_reuseFailAlloc_707_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_707_, 0, v_snd_695_);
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
else
{
lean_object* v_a_712_; lean_object* v___x_714_; uint8_t v_isShared_715_; uint8_t v_isSharedCheck_719_; 
v_a_712_ = lean_ctor_get(v___x_688_, 0);
v_isSharedCheck_719_ = !lean_is_exclusive(v___x_688_);
if (v_isSharedCheck_719_ == 0)
{
v___x_714_ = v___x_688_;
v_isShared_715_ = v_isSharedCheck_719_;
goto v_resetjp_713_;
}
else
{
lean_inc(v_a_712_);
lean_dec(v___x_688_);
v___x_714_ = lean_box(0);
v_isShared_715_ = v_isSharedCheck_719_;
goto v_resetjp_713_;
}
v_resetjp_713_:
{
lean_object* v___x_717_; 
if (v_isShared_715_ == 0)
{
v___x_717_ = v___x_714_;
goto v_reusejp_716_;
}
else
{
lean_object* v_reuseFailAlloc_718_; 
v_reuseFailAlloc_718_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_718_, 0, v_a_712_);
v___x_717_ = v_reuseFailAlloc_718_;
goto v_reusejp_716_;
}
v_reusejp_716_:
{
return v___x_717_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_flushDecls___boxed(lean_object* v_fvar_720_, lean_object* v_a_721_, lean_object* v_a_722_, lean_object* v_a_723_, lean_object* v_a_724_, lean_object* v_a_725_, lean_object* v_a_726_, lean_object* v_a_727_, lean_object* v_a_728_){
_start:
{
lean_object* v_res_729_; 
v_res_729_ = l_Lean_Meta_ExtractLets_flushDecls(v_fvar_720_, v_a_721_, v_a_722_, v_a_723_, v_a_724_, v_a_725_, v_a_726_, v_a_727_);
lean_dec(v_a_727_);
lean_dec_ref(v_a_726_);
lean_dec(v_a_725_);
lean_dec_ref(v_a_724_);
lean_dec(v_a_723_);
lean_dec(v_a_722_);
lean_dec_ref(v_a_721_);
return v_res_729_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_ExtractLets_flushDecls_spec__0(lean_object* v_00_u03b2_730_, lean_object* v_k_731_, lean_object* v_t_732_){
_start:
{
uint8_t v___x_733_; 
v___x_733_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_ExtractLets_flushDecls_spec__0___redArg(v_k_731_, v_t_732_);
return v___x_733_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_ExtractLets_flushDecls_spec__0___boxed(lean_object* v_00_u03b2_734_, lean_object* v_k_735_, lean_object* v_t_736_){
_start:
{
uint8_t v_res_737_; lean_object* v_r_738_; 
v_res_737_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_ExtractLets_flushDecls_spec__0(v_00_u03b2_734_, v_k_735_, v_t_736_);
lean_dec(v_t_736_);
lean_dec(v_k_735_);
v_r_738_ = lean_box(v_res_737_);
return v_r_738_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ExtractLets_flushDecls_spec__2(lean_object* v_as_739_, size_t v_sz_740_, size_t v_i_741_, lean_object* v_b_742_, lean_object* v___y_743_, lean_object* v___y_744_, lean_object* v___y_745_, lean_object* v___y_746_, lean_object* v___y_747_, lean_object* v___y_748_, lean_object* v___y_749_){
_start:
{
lean_object* v___x_751_; 
v___x_751_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ExtractLets_flushDecls_spec__2___redArg(v_as_739_, v_sz_740_, v_i_741_, v_b_742_);
return v___x_751_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ExtractLets_flushDecls_spec__2___boxed(lean_object* v_as_752_, lean_object* v_sz_753_, lean_object* v_i_754_, lean_object* v_b_755_, lean_object* v___y_756_, lean_object* v___y_757_, lean_object* v___y_758_, lean_object* v___y_759_, lean_object* v___y_760_, lean_object* v___y_761_, lean_object* v___y_762_, lean_object* v___y_763_){
_start:
{
size_t v_sz_boxed_764_; size_t v_i_boxed_765_; lean_object* v_res_766_; 
v_sz_boxed_764_ = lean_unbox_usize(v_sz_753_);
lean_dec(v_sz_753_);
v_i_boxed_765_ = lean_unbox_usize(v_i_754_);
lean_dec(v_i_754_);
v_res_766_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ExtractLets_flushDecls_spec__2(v_as_752_, v_sz_boxed_764_, v_i_boxed_765_, v_b_755_, v___y_756_, v___y_757_, v___y_758_, v___y_759_, v___y_760_, v___y_761_, v___y_762_);
lean_dec(v___y_762_);
lean_dec_ref(v___y_761_);
lean_dec(v___y_760_);
lean_dec_ref(v___y_759_);
lean_dec(v___y_758_);
lean_dec(v___y_757_);
lean_dec_ref(v___y_756_);
lean_dec_ref(v_as_752_);
return v_res_766_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__0(lean_object* v_x_767_){
_start:
{
lean_object* v_decl_768_; 
v_decl_768_ = lean_ctor_get(v_x_767_, 0);
lean_inc_ref(v_decl_768_);
return v_decl_768_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__0___boxed(lean_object* v_x_769_){
_start:
{
lean_object* v_res_770_; 
v_res_770_ = l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__0(v_x_769_);
lean_dec_ref(v_x_769_);
return v_res_770_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__1(lean_object* v_lctx_771_, lean_object* v_x1_772_, lean_object* v_x2_773_){
_start:
{
lean_object* v_decl_774_; lean_object* v___x_775_; uint8_t v___x_776_; 
v_decl_774_ = lean_ctor_get(v_x2_773_, 0);
v___x_775_ = l_Lean_LocalDecl_fvarId(v_decl_774_);
v___x_776_ = l_Lean_LocalContext_contains(v_lctx_771_, v___x_775_);
lean_dec(v___x_775_);
if (v___x_776_ == 0)
{
lean_object* v___x_777_; 
v___x_777_ = lean_array_push(v_x1_772_, v_x2_773_);
return v___x_777_;
}
else
{
lean_dec_ref(v_x2_773_);
return v_x1_772_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__1___boxed(lean_object* v_lctx_778_, lean_object* v_x1_779_, lean_object* v_x2_780_){
_start:
{
lean_object* v_res_781_; 
v_res_781_ = l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__1(v_lctx_778_, v_x1_779_, v_x2_780_);
lean_dec_ref(v_lctx_778_);
return v_res_781_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2(lean_object* v___f_801_, lean_object* v_inst_802_, lean_object* v_inst_803_, lean_object* v_k_804_, lean_object* v_decls_805_, lean_object* v_lctx_806_){
_start:
{
lean_object* v___y_808_; lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; uint8_t v___x_819_; 
v___x_815_ = lean_unsigned_to_nat(0u);
v___x_816_ = lean_array_get_size(v_decls_805_);
v___x_817_ = ((lean_object*)(l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__0));
v___x_818_ = ((lean_object*)(l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__9));
v___x_819_ = lean_nat_dec_lt(v___x_815_, v___x_816_);
if (v___x_819_ == 0)
{
lean_dec_ref(v_lctx_806_);
lean_dec_ref(v_decls_805_);
v___y_808_ = v___x_817_;
goto v___jp_807_;
}
else
{
lean_object* v___f_820_; size_t v___x_821_; size_t v___x_822_; lean_object* v___x_823_; 
v___f_820_ = lean_alloc_closure((void*)(l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_820_, 0, v_lctx_806_);
v___x_821_ = ((size_t)0ULL);
v___x_822_ = lean_usize_of_nat(v___x_816_);
v___x_823_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_818_, v___f_820_, v_decls_805_, v___x_821_, v___x_822_, v___x_817_);
v___y_808_ = v___x_823_;
goto v___jp_807_;
}
v___jp_807_:
{
lean_object* v___x_809_; size_t v_sz_810_; size_t v___x_811_; lean_object* v_decls_812_; lean_object* v___x_813_; lean_object* v___x_814_; 
v___x_809_ = ((lean_object*)(l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2___closed__9));
v_sz_810_ = lean_array_size(v___y_808_);
v___x_811_ = ((size_t)0ULL);
v_decls_812_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_809_, v___f_801_, v_sz_810_, v___x_811_, v___y_808_);
v___x_813_ = lean_array_to_list(v_decls_812_);
v___x_814_ = l_Lean_Meta_withExistingLocalDecls___redArg(v_inst_802_, v_inst_803_, v___x_813_, v_k_804_);
return v___x_814_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg(lean_object* v_inst_825_, lean_object* v_inst_826_, lean_object* v_inst_827_, lean_object* v_decls_828_, lean_object* v_k_829_){
_start:
{
lean_object* v_toBind_830_; lean_object* v___f_831_; lean_object* v___f_832_; lean_object* v___x_833_; 
v_toBind_830_ = lean_ctor_get(v_inst_825_, 1);
lean_inc(v_toBind_830_);
v___f_831_ = ((lean_object*)(l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___closed__0));
v___f_832_ = lean_alloc_closure((void*)(l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg___lam__2), 6, 5);
lean_closure_set(v___f_832_, 0, v___f_831_);
lean_closure_set(v___f_832_, 1, v_inst_826_);
lean_closure_set(v___f_832_, 2, v_inst_825_);
lean_closure_set(v___f_832_, 3, v_k_829_);
lean_closure_set(v___f_832_, 4, v_decls_828_);
v___x_833_ = lean_apply_4(v_toBind_830_, lean_box(0), lean_box(0), v_inst_827_, v___f_832_);
return v___x_833_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext(lean_object* v_m_834_, lean_object* v_00_u03b1_835_, lean_object* v_inst_836_, lean_object* v_inst_837_, lean_object* v_inst_838_, lean_object* v_decls_839_, lean_object* v_k_840_){
_start:
{
lean_object* v___x_841_; 
v___x_841_ = l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___redArg(v_inst_836_, v_inst_837_, v_inst_838_, v_decls_839_, v_k_840_);
return v___x_841_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Meta_ExtractLets_mkLetDecls_spec__0(lean_object* v_as_842_, size_t v_i_843_, size_t v_stop_844_, lean_object* v_b_845_){
_start:
{
uint8_t v___x_846_; 
v___x_846_ = lean_usize_dec_eq(v_i_843_, v_stop_844_);
if (v___x_846_ == 0)
{
size_t v___x_847_; size_t v___x_848_; lean_object* v___x_849_; lean_object* v_decl_850_; uint8_t v_isLet_851_; lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v___x_854_; lean_object* v___x_855_; lean_object* v___x_856_; lean_object* v___x_857_; lean_object* v___x_858_; lean_object* v___x_859_; 
v___x_847_ = ((size_t)1ULL);
v___x_848_ = lean_usize_sub(v_i_843_, v___x_847_);
v___x_849_ = lean_array_uget_borrowed(v_as_842_, v___x_848_);
v_decl_850_ = lean_ctor_get(v___x_849_, 0);
v_isLet_851_ = lean_ctor_get_uint8(v___x_849_, sizeof(void*)*1);
v___x_852_ = l_Lean_LocalDecl_userName(v_decl_850_);
v___x_853_ = l_Lean_LocalDecl_type(v_decl_850_);
v___x_854_ = l_Lean_LocalDecl_value(v_decl_850_, v___x_846_);
lean_inc_ref(v_decl_850_);
v___x_855_ = l_Lean_LocalDecl_toExpr(v_decl_850_);
v___x_856_ = lean_unsigned_to_nat(1u);
v___x_857_ = lean_mk_empty_array_with_capacity(v___x_856_);
v___x_858_ = lean_array_push(v___x_857_, v___x_855_);
v___x_859_ = lean_expr_abstract(v_b_845_, v___x_858_);
lean_dec_ref(v___x_858_);
lean_dec_ref(v_b_845_);
if (v_isLet_851_ == 0)
{
uint8_t v___x_860_; lean_object* v___x_861_; 
v___x_860_ = 1;
v___x_861_ = l_Lean_Expr_letE___override(v___x_852_, v___x_853_, v___x_854_, v___x_859_, v___x_860_);
v_i_843_ = v___x_848_;
v_b_845_ = v___x_861_;
goto _start;
}
else
{
lean_object* v___x_863_; 
v___x_863_ = l_Lean_Expr_letE___override(v___x_852_, v___x_853_, v___x_854_, v___x_859_, v___x_846_);
v_i_843_ = v___x_848_;
v_b_845_ = v___x_863_;
goto _start;
}
}
else
{
return v_b_845_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Meta_ExtractLets_mkLetDecls_spec__0___boxed(lean_object* v_as_865_, lean_object* v_i_866_, lean_object* v_stop_867_, lean_object* v_b_868_){
_start:
{
size_t v_i_boxed_869_; size_t v_stop_boxed_870_; lean_object* v_res_871_; 
v_i_boxed_869_ = lean_unbox_usize(v_i_866_);
lean_dec(v_i_866_);
v_stop_boxed_870_ = lean_unbox_usize(v_stop_867_);
lean_dec(v_stop_867_);
v_res_871_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Meta_ExtractLets_mkLetDecls_spec__0(v_as_865_, v_i_boxed_869_, v_stop_boxed_870_, v_b_868_);
lean_dec_ref(v_as_865_);
return v_res_871_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_mkLetDecls(lean_object* v_decls_872_, lean_object* v_e_873_){
_start:
{
lean_object* v___x_874_; lean_object* v___x_875_; uint8_t v___x_876_; 
v___x_874_ = lean_array_get_size(v_decls_872_);
v___x_875_ = lean_unsigned_to_nat(0u);
v___x_876_ = lean_nat_dec_lt(v___x_875_, v___x_874_);
if (v___x_876_ == 0)
{
return v_e_873_;
}
else
{
size_t v___x_877_; size_t v___x_878_; lean_object* v___x_879_; 
v___x_877_ = lean_usize_of_nat(v___x_874_);
v___x_878_ = ((size_t)0ULL);
v___x_879_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Meta_ExtractLets_mkLetDecls_spec__0(v_decls_872_, v___x_877_, v___x_878_, v_e_873_);
return v___x_879_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_mkLetDecls___boxed(lean_object* v_decls_880_, lean_object* v_e_881_){
_start:
{
lean_object* v_res_882_; 
v_res_882_ = l_Lean_Meta_ExtractLets_mkLetDecls(v_decls_880_, v_e_881_);
lean_dec_ref(v_decls_880_);
return v_res_882_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ExtractLets_ensureIsLet_spec__0(lean_object* v_fvarId_883_, size_t v_sz_884_, size_t v_i_885_, lean_object* v_bs_886_){
_start:
{
uint8_t v___x_887_; 
v___x_887_ = lean_usize_dec_lt(v_i_885_, v_sz_884_);
if (v___x_887_ == 0)
{
return v_bs_886_;
}
else
{
lean_object* v_v_888_; lean_object* v_decl_889_; lean_object* v___x_890_; lean_object* v_bs_x27_891_; lean_object* v___y_893_; lean_object* v___x_898_; uint8_t v___x_899_; 
v_v_888_ = lean_array_uget(v_bs_886_, v_i_885_);
v_decl_889_ = lean_ctor_get(v_v_888_, 0);
v___x_890_ = lean_unsigned_to_nat(0u);
v_bs_x27_891_ = lean_array_uset(v_bs_886_, v_i_885_, v___x_890_);
v___x_898_ = l_Lean_LocalDecl_fvarId(v_decl_889_);
v___x_899_ = l_Lean_instBEqFVarId_beq(v___x_898_, v_fvarId_883_);
lean_dec(v___x_898_);
if (v___x_899_ == 0)
{
v___y_893_ = v_v_888_;
goto v___jp_892_;
}
else
{
lean_object* v___x_901_; uint8_t v_isShared_902_; uint8_t v_isSharedCheck_906_; 
lean_inc_ref(v_decl_889_);
v_isSharedCheck_906_ = !lean_is_exclusive(v_v_888_);
if (v_isSharedCheck_906_ == 0)
{
lean_object* v_unused_907_; 
v_unused_907_ = lean_ctor_get(v_v_888_, 0);
lean_dec(v_unused_907_);
v___x_901_ = v_v_888_;
v_isShared_902_ = v_isSharedCheck_906_;
goto v_resetjp_900_;
}
else
{
lean_dec(v_v_888_);
v___x_901_ = lean_box(0);
v_isShared_902_ = v_isSharedCheck_906_;
goto v_resetjp_900_;
}
v_resetjp_900_:
{
lean_object* v___x_904_; 
if (v_isShared_902_ == 0)
{
v___x_904_ = v___x_901_;
goto v_reusejp_903_;
}
else
{
lean_object* v_reuseFailAlloc_905_; 
v_reuseFailAlloc_905_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_905_, 0, v_decl_889_);
v___x_904_ = v_reuseFailAlloc_905_;
goto v_reusejp_903_;
}
v_reusejp_903_:
{
lean_ctor_set_uint8(v___x_904_, sizeof(void*)*1, v___x_899_);
v___y_893_ = v___x_904_;
goto v___jp_892_;
}
}
}
v___jp_892_:
{
size_t v___x_894_; size_t v___x_895_; lean_object* v___x_896_; 
v___x_894_ = ((size_t)1ULL);
v___x_895_ = lean_usize_add(v_i_885_, v___x_894_);
v___x_896_ = lean_array_uset(v_bs_x27_891_, v_i_885_, v___y_893_);
v_i_885_ = v___x_895_;
v_bs_886_ = v___x_896_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ExtractLets_ensureIsLet_spec__0___boxed(lean_object* v_fvarId_908_, lean_object* v_sz_909_, lean_object* v_i_910_, lean_object* v_bs_911_){
_start:
{
size_t v_sz_boxed_912_; size_t v_i_boxed_913_; lean_object* v_res_914_; 
v_sz_boxed_912_ = lean_unbox_usize(v_sz_909_);
lean_dec(v_sz_909_);
v_i_boxed_913_ = lean_unbox_usize(v_i_910_);
lean_dec(v_i_910_);
v_res_914_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ExtractLets_ensureIsLet_spec__0(v_fvarId_908_, v_sz_boxed_912_, v_i_boxed_913_, v_bs_911_);
lean_dec(v_fvarId_908_);
return v_res_914_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_ensureIsLet___redArg(lean_object* v_fvarId_915_, lean_object* v_a_916_){
_start:
{
lean_object* v___x_918_; lean_object* v_givenNames_919_; lean_object* v_decls_920_; lean_object* v_valueMap_921_; lean_object* v___x_923_; uint8_t v_isShared_924_; uint8_t v_isSharedCheck_934_; 
v___x_918_ = lean_st_ref_take(v_a_916_);
v_givenNames_919_ = lean_ctor_get(v___x_918_, 0);
v_decls_920_ = lean_ctor_get(v___x_918_, 1);
v_valueMap_921_ = lean_ctor_get(v___x_918_, 2);
v_isSharedCheck_934_ = !lean_is_exclusive(v___x_918_);
if (v_isSharedCheck_934_ == 0)
{
v___x_923_ = v___x_918_;
v_isShared_924_ = v_isSharedCheck_934_;
goto v_resetjp_922_;
}
else
{
lean_inc(v_valueMap_921_);
lean_inc(v_decls_920_);
lean_inc(v_givenNames_919_);
lean_dec(v___x_918_);
v___x_923_ = lean_box(0);
v_isShared_924_ = v_isSharedCheck_934_;
goto v_resetjp_922_;
}
v_resetjp_922_:
{
lean_object* v___x_925_; size_t v_sz_926_; size_t v___x_927_; lean_object* v___x_928_; lean_object* v___x_930_; 
v___x_925_ = lean_box(0);
v_sz_926_ = lean_array_size(v_decls_920_);
v___x_927_ = ((size_t)0ULL);
v___x_928_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ExtractLets_ensureIsLet_spec__0(v_fvarId_915_, v_sz_926_, v___x_927_, v_decls_920_);
if (v_isShared_924_ == 0)
{
lean_ctor_set(v___x_923_, 1, v___x_928_);
v___x_930_ = v___x_923_;
goto v_reusejp_929_;
}
else
{
lean_object* v_reuseFailAlloc_933_; 
v_reuseFailAlloc_933_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_933_, 0, v_givenNames_919_);
lean_ctor_set(v_reuseFailAlloc_933_, 1, v___x_928_);
lean_ctor_set(v_reuseFailAlloc_933_, 2, v_valueMap_921_);
v___x_930_ = v_reuseFailAlloc_933_;
goto v_reusejp_929_;
}
v_reusejp_929_:
{
lean_object* v___x_931_; lean_object* v___x_932_; 
v___x_931_ = lean_st_ref_put(v_a_916_, v___x_930_);
v___x_932_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_932_, 0, v___x_925_);
return v___x_932_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_ensureIsLet___redArg___boxed(lean_object* v_fvarId_935_, lean_object* v_a_936_, lean_object* v_a_937_){
_start:
{
lean_object* v_res_938_; 
v_res_938_ = l_Lean_Meta_ExtractLets_ensureIsLet___redArg(v_fvarId_935_, v_a_936_);
lean_dec(v_a_936_);
lean_dec(v_fvarId_935_);
return v_res_938_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_ensureIsLet(lean_object* v_fvarId_939_, lean_object* v_a_940_, lean_object* v_a_941_, lean_object* v_a_942_, lean_object* v_a_943_, lean_object* v_a_944_, lean_object* v_a_945_, lean_object* v_a_946_){
_start:
{
lean_object* v___x_948_; 
v___x_948_ = l_Lean_Meta_ExtractLets_ensureIsLet___redArg(v_fvarId_939_, v_a_942_);
return v___x_948_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_ensureIsLet___boxed(lean_object* v_fvarId_949_, lean_object* v_a_950_, lean_object* v_a_951_, lean_object* v_a_952_, lean_object* v_a_953_, lean_object* v_a_954_, lean_object* v_a_955_, lean_object* v_a_956_, lean_object* v_a_957_){
_start:
{
lean_object* v_res_958_; 
v_res_958_ = l_Lean_Meta_ExtractLets_ensureIsLet(v_fvarId_949_, v_a_950_, v_a_951_, v_a_952_, v_a_953_, v_a_954_, v_a_955_, v_a_956_);
lean_dec(v_a_956_);
lean_dec_ref(v_a_955_);
lean_dec(v_a_954_);
lean_dec_ref(v_a_953_);
lean_dec(v_a_952_);
lean_dec(v_a_951_);
lean_dec_ref(v_a_950_);
lean_dec(v_fvarId_949_);
return v_res_958_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__1(size_t v_sz_959_, size_t v_i_960_, lean_object* v_bs_961_){
_start:
{
uint8_t v___x_962_; 
v___x_962_ = lean_usize_dec_lt(v_i_960_, v_sz_959_);
if (v___x_962_ == 0)
{
return v_bs_961_;
}
else
{
lean_object* v_v_963_; lean_object* v_decl_964_; lean_object* v___x_965_; lean_object* v_bs_x27_966_; size_t v___x_967_; size_t v___x_968_; lean_object* v___x_969_; 
v_v_963_ = lean_array_uget_borrowed(v_bs_961_, v_i_960_);
v_decl_964_ = lean_ctor_get(v_v_963_, 0);
lean_inc_ref(v_decl_964_);
v___x_965_ = lean_unsigned_to_nat(0u);
v_bs_x27_966_ = lean_array_uset(v_bs_961_, v_i_960_, v___x_965_);
v___x_967_ = ((size_t)1ULL);
v___x_968_ = lean_usize_add(v_i_960_, v___x_967_);
v___x_969_ = lean_array_uset(v_bs_x27_966_, v_i_960_, v_decl_964_);
v_i_960_ = v___x_968_;
v_bs_961_ = v___x_969_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__1___boxed(lean_object* v_sz_971_, lean_object* v_i_972_, lean_object* v_bs_973_){
_start:
{
size_t v_sz_boxed_974_; size_t v_i_boxed_975_; lean_object* v_res_976_; 
v_sz_boxed_974_ = lean_unbox_usize(v_sz_971_);
lean_dec(v_sz_971_);
v_i_boxed_975_ = lean_unbox_usize(v_i_972_);
lean_dec(v_i_972_);
v_res_976_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__1(v_sz_boxed_974_, v_i_boxed_975_, v_bs_973_);
return v_res_976_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withExistingLocalDecls___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__2___redArg___lam__0(lean_object* v_x_977_, lean_object* v___y_978_, lean_object* v___y_979_, lean_object* v___y_980_, lean_object* v___y_981_, lean_object* v___y_982_, lean_object* v___y_983_, lean_object* v___y_984_){
_start:
{
lean_object* v___x_986_; 
lean_inc(v___y_980_);
lean_inc(v___y_979_);
lean_inc_ref(v___y_978_);
v___x_986_ = lean_apply_8(v_x_977_, v___y_978_, v___y_979_, v___y_980_, v___y_981_, v___y_982_, v___y_983_, v___y_984_, lean_box(0));
return v___x_986_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withExistingLocalDecls___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__2___redArg___lam__0___boxed(lean_object* v_x_987_, lean_object* v___y_988_, lean_object* v___y_989_, lean_object* v___y_990_, lean_object* v___y_991_, lean_object* v___y_992_, lean_object* v___y_993_, lean_object* v___y_994_, lean_object* v___y_995_){
_start:
{
lean_object* v_res_996_; 
v_res_996_ = l_Lean_Meta_withExistingLocalDecls___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__2___redArg___lam__0(v_x_987_, v___y_988_, v___y_989_, v___y_990_, v___y_991_, v___y_992_, v___y_993_, v___y_994_);
lean_dec(v___y_990_);
lean_dec(v___y_989_);
lean_dec_ref(v___y_988_);
return v_res_996_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withExistingLocalDecls___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__2___redArg(lean_object* v_decls_997_, lean_object* v_x_998_, lean_object* v___y_999_, lean_object* v___y_1000_, lean_object* v___y_1001_, lean_object* v___y_1002_, lean_object* v___y_1003_, lean_object* v___y_1004_, lean_object* v___y_1005_){
_start:
{
lean_object* v___f_1007_; lean_object* v___x_1008_; 
lean_inc(v___y_1001_);
lean_inc(v___y_1000_);
lean_inc_ref(v___y_999_);
v___f_1007_ = lean_alloc_closure((void*)(l_Lean_Meta_withExistingLocalDecls___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__2___redArg___lam__0___boxed), 9, 4);
lean_closure_set(v___f_1007_, 0, v_x_998_);
lean_closure_set(v___f_1007_, 1, v___y_999_);
lean_closure_set(v___f_1007_, 2, v___y_1000_);
lean_closure_set(v___f_1007_, 3, v___y_1001_);
v___x_1008_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withExistingLocalDeclsImp(lean_box(0), v_decls_997_, v___f_1007_, v___y_1002_, v___y_1003_, v___y_1004_, v___y_1005_);
if (lean_obj_tag(v___x_1008_) == 0)
{
return v___x_1008_;
}
else
{
lean_object* v_a_1009_; lean_object* v___x_1011_; uint8_t v_isShared_1012_; uint8_t v_isSharedCheck_1016_; 
v_a_1009_ = lean_ctor_get(v___x_1008_, 0);
v_isSharedCheck_1016_ = !lean_is_exclusive(v___x_1008_);
if (v_isSharedCheck_1016_ == 0)
{
v___x_1011_ = v___x_1008_;
v_isShared_1012_ = v_isSharedCheck_1016_;
goto v_resetjp_1010_;
}
else
{
lean_inc(v_a_1009_);
lean_dec(v___x_1008_);
v___x_1011_ = lean_box(0);
v_isShared_1012_ = v_isSharedCheck_1016_;
goto v_resetjp_1010_;
}
v_resetjp_1010_:
{
lean_object* v___x_1014_; 
if (v_isShared_1012_ == 0)
{
v___x_1014_ = v___x_1011_;
goto v_reusejp_1013_;
}
else
{
lean_object* v_reuseFailAlloc_1015_; 
v_reuseFailAlloc_1015_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1015_, 0, v_a_1009_);
v___x_1014_ = v_reuseFailAlloc_1015_;
goto v_reusejp_1013_;
}
v_reusejp_1013_:
{
return v___x_1014_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withExistingLocalDecls___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__2___redArg___boxed(lean_object* v_decls_1017_, lean_object* v_x_1018_, lean_object* v___y_1019_, lean_object* v___y_1020_, lean_object* v___y_1021_, lean_object* v___y_1022_, lean_object* v___y_1023_, lean_object* v___y_1024_, lean_object* v___y_1025_, lean_object* v___y_1026_){
_start:
{
lean_object* v_res_1027_; 
v_res_1027_ = l_Lean_Meta_withExistingLocalDecls___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__2___redArg(v_decls_1017_, v_x_1018_, v___y_1019_, v___y_1020_, v___y_1021_, v___y_1022_, v___y_1023_, v___y_1024_, v___y_1025_);
lean_dec(v___y_1025_);
lean_dec_ref(v___y_1024_);
lean_dec(v___y_1023_);
lean_dec_ref(v___y_1022_);
lean_dec(v___y_1021_);
lean_dec(v___y_1020_);
lean_dec_ref(v___y_1019_);
return v_res_1027_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__3(lean_object* v___x_1028_, lean_object* v_as_1029_, size_t v_i_1030_, size_t v_stop_1031_, lean_object* v_b_1032_){
_start:
{
uint8_t v___x_1033_; 
v___x_1033_ = lean_usize_dec_eq(v_i_1030_, v_stop_1031_);
if (v___x_1033_ == 0)
{
lean_object* v___x_1034_; lean_object* v_decl_1035_; lean_object* v___y_1037_; lean_object* v___x_1041_; uint8_t v___x_1042_; 
v___x_1034_ = lean_array_uget_borrowed(v_as_1029_, v_i_1030_);
v_decl_1035_ = lean_ctor_get(v___x_1034_, 0);
v___x_1041_ = l_Lean_LocalDecl_fvarId(v_decl_1035_);
v___x_1042_ = l_Lean_LocalContext_contains(v___x_1028_, v___x_1041_);
lean_dec(v___x_1041_);
if (v___x_1042_ == 0)
{
lean_object* v___x_1043_; 
lean_inc(v___x_1034_);
v___x_1043_ = lean_array_push(v_b_1032_, v___x_1034_);
v___y_1037_ = v___x_1043_;
goto v___jp_1036_;
}
else
{
v___y_1037_ = v_b_1032_;
goto v___jp_1036_;
}
v___jp_1036_:
{
size_t v___x_1038_; size_t v___x_1039_; 
v___x_1038_ = ((size_t)1ULL);
v___x_1039_ = lean_usize_add(v_i_1030_, v___x_1038_);
v_i_1030_ = v___x_1039_;
v_b_1032_ = v___y_1037_;
goto _start;
}
}
else
{
return v_b_1032_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__3___boxed(lean_object* v___x_1044_, lean_object* v_as_1045_, lean_object* v_i_1046_, lean_object* v_stop_1047_, lean_object* v_b_1048_){
_start:
{
size_t v_i_boxed_1049_; size_t v_stop_boxed_1050_; lean_object* v_res_1051_; 
v_i_boxed_1049_ = lean_unbox_usize(v_i_1046_);
lean_dec(v_i_1046_);
v_stop_boxed_1050_ = lean_unbox_usize(v_stop_1047_);
lean_dec(v_stop_1047_);
v_res_1051_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__3(v___x_1044_, v_as_1045_, v_i_boxed_1049_, v_stop_boxed_1050_, v_b_1048_);
lean_dec_ref(v_as_1045_);
lean_dec_ref(v___x_1044_);
return v_res_1051_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1___redArg(lean_object* v_decls_1052_, lean_object* v_k_1053_, lean_object* v___y_1054_, lean_object* v___y_1055_, lean_object* v___y_1056_, lean_object* v___y_1057_, lean_object* v___y_1058_, lean_object* v___y_1059_, lean_object* v___y_1060_){
_start:
{
lean_object* v_lctx_1062_; lean_object* v___y_1064_; lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; uint8_t v___x_1073_; 
v_lctx_1062_ = lean_ctor_get(v___y_1057_, 2);
v___x_1070_ = lean_unsigned_to_nat(0u);
v___x_1071_ = lean_array_get_size(v_decls_1052_);
v___x_1072_ = ((lean_object*)(l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__0));
v___x_1073_ = lean_nat_dec_lt(v___x_1070_, v___x_1071_);
if (v___x_1073_ == 0)
{
v___y_1064_ = v___x_1072_;
goto v___jp_1063_;
}
else
{
size_t v___x_1074_; size_t v___x_1075_; lean_object* v___x_1076_; 
v___x_1074_ = ((size_t)0ULL);
v___x_1075_ = lean_usize_of_nat(v___x_1071_);
v___x_1076_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__3(v_lctx_1062_, v_decls_1052_, v___x_1074_, v___x_1075_, v___x_1072_);
v___y_1064_ = v___x_1076_;
goto v___jp_1063_;
}
v___jp_1063_:
{
size_t v_sz_1065_; size_t v___x_1066_; lean_object* v_decls_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; 
v_sz_1065_ = lean_array_size(v___y_1064_);
v___x_1066_ = ((size_t)0ULL);
v_decls_1067_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__1(v_sz_1065_, v___x_1066_, v___y_1064_);
v___x_1068_ = lean_array_to_list(v_decls_1067_);
v___x_1069_ = l_Lean_Meta_withExistingLocalDecls___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__2___redArg(v___x_1068_, v_k_1053_, v___y_1054_, v___y_1055_, v___y_1056_, v___y_1057_, v___y_1058_, v___y_1059_, v___y_1060_);
return v___x_1069_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1___redArg___boxed(lean_object* v_decls_1077_, lean_object* v_k_1078_, lean_object* v___y_1079_, lean_object* v___y_1080_, lean_object* v___y_1081_, lean_object* v___y_1082_, lean_object* v___y_1083_, lean_object* v___y_1084_, lean_object* v___y_1085_, lean_object* v___y_1086_){
_start:
{
lean_object* v_res_1087_; 
v_res_1087_ = l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1___redArg(v_decls_1077_, v_k_1078_, v___y_1079_, v___y_1080_, v___y_1081_, v___y_1082_, v___y_1083_, v___y_1084_, v___y_1085_);
lean_dec(v___y_1085_);
lean_dec_ref(v___y_1084_);
lean_dec(v___y_1083_);
lean_dec_ref(v___y_1082_);
lean_dec(v___y_1081_);
lean_dec(v___y_1080_);
lean_dec_ref(v___y_1079_);
lean_dec_ref(v_decls_1077_);
return v_res_1087_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__0___usize(lean_object* v_fvarId_1088_, lean_object* v_as_1089_, size_t v_j_1090_){
_start:
{
lean_object* v_j_1091_; size_t v___x_1092_; uint8_t v___x_1093_; 
v_j_1091_ = lean_usize_to_nat(v_j_1090_);
v___x_1092_ = lean_array_size(v_as_1089_);
v___x_1093_ = lean_usize_dec_lt(v_j_1090_, v___x_1092_);
if (v___x_1093_ == 0)
{
lean_object* v___x_1094_; 
lean_dec(v_j_1091_);
v___x_1094_ = lean_box(0);
return v___x_1094_;
}
else
{
lean_object* v___x_1095_; lean_object* v_decl_1096_; lean_object* v___x_1097_; uint8_t v___x_1098_; 
v___x_1095_ = lean_array_uget_borrowed(v_as_1089_, v_j_1090_);
v_decl_1096_ = lean_ctor_get(v___x_1095_, 0);
v___x_1097_ = l_Lean_LocalDecl_fvarId(v_decl_1096_);
v___x_1098_ = l_Lean_instBEqFVarId_beq(v___x_1097_, v_fvarId_1088_);
lean_dec(v___x_1097_);
if (v___x_1098_ == 0)
{
size_t v___x_1099_; size_t v___x_1100_; 
lean_dec(v_j_1091_);
v___x_1099_ = ((size_t)1ULL);
v___x_1100_ = lean_usize_add(v_j_1090_, v___x_1099_);
v_j_1090_ = v___x_1100_;
goto _start;
}
else
{
lean_object* v___x_1102_; 
v___x_1102_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1102_, 0, v_j_1091_);
return v___x_1102_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__0(lean_object* v_fvarId_1103_, lean_object* v_as_1104_, lean_object* v_j_1105_){
_start:
{
uint8_t v___x_1106_; 
v___x_1106_ = lean_is_scalar(v_j_1105_);
if (v___x_1106_ == 0)
{
lean_object* v___x_1107_; uint8_t v___x_1108_; 
v___x_1107_ = lean_array_get_size(v_as_1104_);
v___x_1108_ = lean_nat_dec_lt(v_j_1105_, v___x_1107_);
if (v___x_1108_ == 0)
{
lean_object* v___x_1109_; 
lean_dec(v_j_1105_);
v___x_1109_ = lean_box(0);
return v___x_1109_;
}
else
{
lean_object* v___x_1110_; lean_object* v_decl_1111_; lean_object* v___x_1112_; uint8_t v___x_1113_; 
v___x_1110_ = lean_array_fget_borrowed(v_as_1104_, v_j_1105_);
v_decl_1111_ = lean_ctor_get(v___x_1110_, 0);
v___x_1112_ = l_Lean_LocalDecl_fvarId(v_decl_1111_);
v___x_1113_ = l_Lean_instBEqFVarId_beq(v___x_1112_, v_fvarId_1103_);
lean_dec(v___x_1112_);
if (v___x_1113_ == 0)
{
lean_object* v___x_1114_; lean_object* v___x_1115_; 
v___x_1114_ = lean_unsigned_to_nat(1u);
v___x_1115_ = lean_nat_add(v_j_1105_, v___x_1114_);
lean_dec(v_j_1105_);
v_j_1105_ = v___x_1115_;
goto _start;
}
else
{
lean_object* v___x_1117_; 
v___x_1117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1117_, 0, v_j_1105_);
return v___x_1117_;
}
}
}
else
{
size_t v___x_1118_; lean_object* v___x_1119_; 
v___x_1118_ = lean_usize_of_nat(v_j_1105_);
lean_dec(v_j_1105_);
v___x_1119_ = l_Array_findIdx_x3f_loop___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__0___usize(v_fvarId_1103_, v_as_1104_, v___x_1118_);
return v___x_1119_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__0___usize___boxed(lean_object* v_fvarId_1120_, lean_object* v_as_1121_, lean_object* v_j_1122_){
_start:
{
size_t v_j_boxed_1123_; lean_object* v_res_1124_; 
v_j_boxed_1123_ = lean_unbox_usize(v_j_1122_);
lean_dec(v_j_1122_);
v_res_1124_ = l_Array_findIdx_x3f_loop___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__0___usize(v_fvarId_1120_, v_as_1121_, v_j_boxed_1123_);
lean_dec_ref(v_as_1121_);
lean_dec(v_fvarId_1120_);
return v_res_1124_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__0___boxed(lean_object* v_fvarId_1125_, lean_object* v_as_1126_, lean_object* v_j_1127_){
_start:
{
lean_object* v_res_1128_; 
v_res_1128_ = l_Array_findIdx_x3f_loop___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__0(v_fvarId_1125_, v_as_1126_, v_j_1127_);
lean_dec_ref(v_as_1126_);
lean_dec(v_fvarId_1125_);
return v_res_1128_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withDeclInContext___redArg(lean_object* v_fvarId_1129_, lean_object* v_k_1130_, lean_object* v_a_1131_, lean_object* v_a_1132_, lean_object* v_a_1133_, lean_object* v_a_1134_, lean_object* v_a_1135_, lean_object* v_a_1136_, lean_object* v_a_1137_){
_start:
{
lean_object* v___x_1139_; lean_object* v_lctx_1140_; uint8_t v___x_1141_; 
v___x_1139_ = lean_st_ref_get(v_a_1133_);
v_lctx_1140_ = lean_ctor_get(v_a_1134_, 2);
v___x_1141_ = l_Lean_LocalContext_contains(v_lctx_1140_, v_fvarId_1129_);
if (v___x_1141_ == 0)
{
lean_object* v_decls_1142_; lean_object* v___x_1143_; lean_object* v___x_1144_; 
v_decls_1142_ = lean_ctor_get(v___x_1139_, 1);
lean_inc_ref(v_decls_1142_);
lean_dec(v___x_1139_);
v___x_1143_ = lean_unsigned_to_nat(0u);
v___x_1144_ = l_Array_findIdx_x3f_loop___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__0(v_fvarId_1129_, v_decls_1142_, v___x_1143_);
if (lean_obj_tag(v___x_1144_) == 1)
{
lean_object* v_val_1145_; lean_object* v___x_1146_; lean_object* v___x_1147_; lean_object* v___x_1148_; lean_object* v___x_1149_; lean_object* v___x_1150_; 
v_val_1145_ = lean_ctor_get(v___x_1144_, 0);
lean_inc(v_val_1145_);
lean_dec_ref_known(v___x_1144_, 1);
v___x_1146_ = lean_unsigned_to_nat(1u);
v___x_1147_ = lean_nat_add(v_val_1145_, v___x_1146_);
lean_dec(v_val_1145_);
v___x_1148_ = l_Array_toSubarray___redArg(v_decls_1142_, v___x_1143_, v___x_1147_);
v___x_1149_ = l_Subarray_copy___redArg(v___x_1148_);
v___x_1150_ = l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1___redArg(v___x_1149_, v_k_1130_, v_a_1131_, v_a_1132_, v_a_1133_, v_a_1134_, v_a_1135_, v_a_1136_, v_a_1137_);
lean_dec_ref(v___x_1149_);
return v___x_1150_;
}
else
{
lean_object* v___x_1151_; 
lean_dec(v___x_1144_);
lean_dec_ref(v_decls_1142_);
lean_inc(v_a_1137_);
lean_inc_ref(v_a_1136_);
lean_inc(v_a_1135_);
lean_inc_ref(v_a_1134_);
lean_inc(v_a_1133_);
lean_inc(v_a_1132_);
lean_inc_ref(v_a_1131_);
v___x_1151_ = lean_apply_8(v_k_1130_, v_a_1131_, v_a_1132_, v_a_1133_, v_a_1134_, v_a_1135_, v_a_1136_, v_a_1137_, lean_box(0));
return v___x_1151_;
}
}
else
{
lean_object* v___x_1152_; 
lean_dec(v___x_1139_);
lean_inc(v_a_1137_);
lean_inc_ref(v_a_1136_);
lean_inc(v_a_1135_);
lean_inc_ref(v_a_1134_);
lean_inc(v_a_1133_);
lean_inc(v_a_1132_);
lean_inc_ref(v_a_1131_);
v___x_1152_ = lean_apply_8(v_k_1130_, v_a_1131_, v_a_1132_, v_a_1133_, v_a_1134_, v_a_1135_, v_a_1136_, v_a_1137_, lean_box(0));
return v___x_1152_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withDeclInContext___redArg___boxed(lean_object* v_fvarId_1153_, lean_object* v_k_1154_, lean_object* v_a_1155_, lean_object* v_a_1156_, lean_object* v_a_1157_, lean_object* v_a_1158_, lean_object* v_a_1159_, lean_object* v_a_1160_, lean_object* v_a_1161_, lean_object* v_a_1162_){
_start:
{
lean_object* v_res_1163_; 
v_res_1163_ = l_Lean_Meta_ExtractLets_withDeclInContext___redArg(v_fvarId_1153_, v_k_1154_, v_a_1155_, v_a_1156_, v_a_1157_, v_a_1158_, v_a_1159_, v_a_1160_, v_a_1161_);
lean_dec(v_a_1161_);
lean_dec_ref(v_a_1160_);
lean_dec(v_a_1159_);
lean_dec_ref(v_a_1158_);
lean_dec(v_a_1157_);
lean_dec(v_a_1156_);
lean_dec_ref(v_a_1155_);
lean_dec(v_fvarId_1153_);
return v_res_1163_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withDeclInContext(lean_object* v_00_u03b1_1164_, lean_object* v_fvarId_1165_, lean_object* v_k_1166_, lean_object* v_a_1167_, lean_object* v_a_1168_, lean_object* v_a_1169_, lean_object* v_a_1170_, lean_object* v_a_1171_, lean_object* v_a_1172_, lean_object* v_a_1173_){
_start:
{
lean_object* v___x_1175_; 
v___x_1175_ = l_Lean_Meta_ExtractLets_withDeclInContext___redArg(v_fvarId_1165_, v_k_1166_, v_a_1167_, v_a_1168_, v_a_1169_, v_a_1170_, v_a_1171_, v_a_1172_, v_a_1173_);
return v___x_1175_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withDeclInContext___boxed(lean_object* v_00_u03b1_1176_, lean_object* v_fvarId_1177_, lean_object* v_k_1178_, lean_object* v_a_1179_, lean_object* v_a_1180_, lean_object* v_a_1181_, lean_object* v_a_1182_, lean_object* v_a_1183_, lean_object* v_a_1184_, lean_object* v_a_1185_, lean_object* v_a_1186_){
_start:
{
lean_object* v_res_1187_; 
v_res_1187_ = l_Lean_Meta_ExtractLets_withDeclInContext(v_00_u03b1_1176_, v_fvarId_1177_, v_k_1178_, v_a_1179_, v_a_1180_, v_a_1181_, v_a_1182_, v_a_1183_, v_a_1184_, v_a_1185_);
lean_dec(v_a_1185_);
lean_dec_ref(v_a_1184_);
lean_dec(v_a_1183_);
lean_dec_ref(v_a_1182_);
lean_dec(v_a_1181_);
lean_dec(v_a_1180_);
lean_dec_ref(v_a_1179_);
lean_dec(v_fvarId_1177_);
return v_res_1187_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withExistingLocalDecls___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__2(lean_object* v_00_u03b1_1188_, lean_object* v_decls_1189_, lean_object* v_x_1190_, lean_object* v___y_1191_, lean_object* v___y_1192_, lean_object* v___y_1193_, lean_object* v___y_1194_, lean_object* v___y_1195_, lean_object* v___y_1196_, lean_object* v___y_1197_){
_start:
{
lean_object* v___x_1199_; 
v___x_1199_ = l_Lean_Meta_withExistingLocalDecls___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__2___redArg(v_decls_1189_, v_x_1190_, v___y_1191_, v___y_1192_, v___y_1193_, v___y_1194_, v___y_1195_, v___y_1196_, v___y_1197_);
return v___x_1199_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withExistingLocalDecls___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__2___boxed(lean_object* v_00_u03b1_1200_, lean_object* v_decls_1201_, lean_object* v_x_1202_, lean_object* v___y_1203_, lean_object* v___y_1204_, lean_object* v___y_1205_, lean_object* v___y_1206_, lean_object* v___y_1207_, lean_object* v___y_1208_, lean_object* v___y_1209_, lean_object* v___y_1210_){
_start:
{
lean_object* v_res_1211_; 
v_res_1211_ = l_Lean_Meta_withExistingLocalDecls___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__2(v_00_u03b1_1200_, v_decls_1201_, v_x_1202_, v___y_1203_, v___y_1204_, v___y_1205_, v___y_1206_, v___y_1207_, v___y_1208_, v___y_1209_);
lean_dec(v___y_1209_);
lean_dec_ref(v___y_1208_);
lean_dec(v___y_1207_);
lean_dec_ref(v___y_1206_);
lean_dec(v___y_1205_);
lean_dec(v___y_1204_);
lean_dec_ref(v___y_1203_);
return v_res_1211_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1(lean_object* v_00_u03b1_1212_, lean_object* v_decls_1213_, lean_object* v_k_1214_, lean_object* v___y_1215_, lean_object* v___y_1216_, lean_object* v___y_1217_, lean_object* v___y_1218_, lean_object* v___y_1219_, lean_object* v___y_1220_, lean_object* v___y_1221_){
_start:
{
lean_object* v___x_1223_; 
v___x_1223_ = l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1___redArg(v_decls_1213_, v_k_1214_, v___y_1215_, v___y_1216_, v___y_1217_, v___y_1218_, v___y_1219_, v___y_1220_, v___y_1221_);
return v___x_1223_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1___boxed(lean_object* v_00_u03b1_1224_, lean_object* v_decls_1225_, lean_object* v_k_1226_, lean_object* v___y_1227_, lean_object* v___y_1228_, lean_object* v___y_1229_, lean_object* v___y_1230_, lean_object* v___y_1231_, lean_object* v___y_1232_, lean_object* v___y_1233_, lean_object* v___y_1234_){
_start:
{
lean_object* v_res_1235_; 
v_res_1235_ = l_Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1(v_00_u03b1_1224_, v_decls_1225_, v_k_1226_, v___y_1227_, v___y_1228_, v___y_1229_, v___y_1230_, v___y_1231_, v___y_1232_, v___y_1233_);
lean_dec(v___y_1233_);
lean_dec_ref(v___y_1232_);
lean_dec(v___y_1231_);
lean_dec_ref(v___y_1230_);
lean_dec(v___y_1229_);
lean_dec(v___y_1228_);
lean_dec_ref(v___y_1227_);
lean_dec_ref(v_decls_1225_);
return v_res_1235_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__0___redArg(lean_object* v_e_1236_, lean_object* v___y_1237_){
_start:
{
uint8_t v___x_1239_; 
v___x_1239_ = l_Lean_Expr_hasMVar(v_e_1236_);
if (v___x_1239_ == 0)
{
lean_object* v___x_1240_; 
v___x_1240_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1240_, 0, v_e_1236_);
return v___x_1240_;
}
else
{
lean_object* v___x_1241_; lean_object* v_mctx_1242_; lean_object* v___x_1243_; lean_object* v_fst_1244_; lean_object* v_snd_1245_; lean_object* v___x_1246_; lean_object* v_cache_1247_; lean_object* v_zetaDeltaFVarIds_1248_; lean_object* v_postponed_1249_; lean_object* v_diag_1250_; lean_object* v___x_1252_; uint8_t v_isShared_1253_; uint8_t v_isSharedCheck_1259_; 
v___x_1241_ = lean_st_ref_get(v___y_1237_);
v_mctx_1242_ = lean_ctor_get(v___x_1241_, 0);
lean_inc_ref(v_mctx_1242_);
lean_dec(v___x_1241_);
v___x_1243_ = l_Lean_instantiateMVarsCore(v_mctx_1242_, v_e_1236_);
v_fst_1244_ = lean_ctor_get(v___x_1243_, 0);
lean_inc(v_fst_1244_);
v_snd_1245_ = lean_ctor_get(v___x_1243_, 1);
lean_inc(v_snd_1245_);
lean_dec_ref(v___x_1243_);
v___x_1246_ = lean_st_ref_take(v___y_1237_);
v_cache_1247_ = lean_ctor_get(v___x_1246_, 1);
v_zetaDeltaFVarIds_1248_ = lean_ctor_get(v___x_1246_, 2);
v_postponed_1249_ = lean_ctor_get(v___x_1246_, 3);
v_diag_1250_ = lean_ctor_get(v___x_1246_, 4);
v_isSharedCheck_1259_ = !lean_is_exclusive(v___x_1246_);
if (v_isSharedCheck_1259_ == 0)
{
lean_object* v_unused_1260_; 
v_unused_1260_ = lean_ctor_get(v___x_1246_, 0);
lean_dec(v_unused_1260_);
v___x_1252_ = v___x_1246_;
v_isShared_1253_ = v_isSharedCheck_1259_;
goto v_resetjp_1251_;
}
else
{
lean_inc(v_diag_1250_);
lean_inc(v_postponed_1249_);
lean_inc(v_zetaDeltaFVarIds_1248_);
lean_inc(v_cache_1247_);
lean_dec(v___x_1246_);
v___x_1252_ = lean_box(0);
v_isShared_1253_ = v_isSharedCheck_1259_;
goto v_resetjp_1251_;
}
v_resetjp_1251_:
{
lean_object* v___x_1255_; 
if (v_isShared_1253_ == 0)
{
lean_ctor_set(v___x_1252_, 0, v_snd_1245_);
v___x_1255_ = v___x_1252_;
goto v_reusejp_1254_;
}
else
{
lean_object* v_reuseFailAlloc_1258_; 
v_reuseFailAlloc_1258_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1258_, 0, v_snd_1245_);
lean_ctor_set(v_reuseFailAlloc_1258_, 1, v_cache_1247_);
lean_ctor_set(v_reuseFailAlloc_1258_, 2, v_zetaDeltaFVarIds_1248_);
lean_ctor_set(v_reuseFailAlloc_1258_, 3, v_postponed_1249_);
lean_ctor_set(v_reuseFailAlloc_1258_, 4, v_diag_1250_);
v___x_1255_ = v_reuseFailAlloc_1258_;
goto v_reusejp_1254_;
}
v_reusejp_1254_:
{
lean_object* v___x_1256_; lean_object* v___x_1257_; 
v___x_1256_ = lean_st_ref_put(v___y_1237_, v___x_1255_);
v___x_1257_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1257_, 0, v_fst_1244_);
return v___x_1257_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__0___redArg___boxed(lean_object* v_e_1261_, lean_object* v___y_1262_, lean_object* v___y_1263_){
_start:
{
lean_object* v_res_1264_; 
v_res_1264_ = l_Lean_instantiateMVars___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__0___redArg(v_e_1261_, v___y_1262_);
lean_dec(v___y_1262_);
return v_res_1264_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__0(lean_object* v_e_1265_, lean_object* v___y_1266_, lean_object* v___y_1267_, lean_object* v___y_1268_, lean_object* v___y_1269_, lean_object* v___y_1270_, lean_object* v___y_1271_, lean_object* v___y_1272_){
_start:
{
lean_object* v___x_1274_; 
v___x_1274_ = l_Lean_instantiateMVars___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__0___redArg(v_e_1265_, v___y_1270_);
return v___x_1274_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__0___boxed(lean_object* v_e_1275_, lean_object* v___y_1276_, lean_object* v___y_1277_, lean_object* v___y_1278_, lean_object* v___y_1279_, lean_object* v___y_1280_, lean_object* v___y_1281_, lean_object* v___y_1282_, lean_object* v___y_1283_){
_start:
{
lean_object* v_res_1284_; 
v_res_1284_ = l_Lean_instantiateMVars___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__0(v_e_1275_, v___y_1276_, v___y_1277_, v___y_1278_, v___y_1279_, v___y_1280_, v___y_1281_, v___y_1282_);
lean_dec(v___y_1282_);
lean_dec_ref(v___y_1281_);
lean_dec(v___y_1280_);
lean_dec_ref(v___y_1279_);
lean_dec(v___y_1278_);
lean_dec(v___y_1277_);
lean_dec_ref(v___y_1276_);
return v_res_1284_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__3_spec__6(lean_object* v_as_1285_, size_t v_i_1286_, size_t v_stop_1287_, lean_object* v_b_1288_, lean_object* v___y_1289_, lean_object* v___y_1290_, lean_object* v___y_1291_, lean_object* v___y_1292_, lean_object* v___y_1293_, lean_object* v___y_1294_, lean_object* v___y_1295_){
_start:
{
uint8_t v___x_1297_; 
v___x_1297_ = lean_usize_dec_eq(v_i_1286_, v_stop_1287_);
if (v___x_1297_ == 0)
{
lean_object* v_a_1299_; lean_object* v___x_1303_; 
v___x_1303_ = lean_array_uget_borrowed(v_as_1285_, v_i_1286_);
if (lean_obj_tag(v___x_1303_) == 0)
{
lean_object* v___x_1304_; 
v___x_1304_ = lean_box(0);
v_a_1299_ = v___x_1304_;
goto v___jp_1298_;
}
else
{
lean_object* v_val_1305_; uint8_t v___x_1308_; 
v_val_1305_ = lean_ctor_get(v___x_1303_, 0);
v___x_1308_ = l_Lean_LocalDecl_isLet(v_val_1305_, v___x_1297_);
if (v___x_1308_ == 0)
{
goto v___jp_1306_;
}
else
{
uint8_t v___x_1309_; 
v___x_1309_ = l_Lean_LocalDecl_isImplementationDetail(v_val_1305_);
if (v___x_1309_ == 0)
{
lean_object* v___x_1310_; lean_object* v___x_1311_; 
v___x_1310_ = l_Lean_LocalDecl_value(v_val_1305_, v___x_1297_);
v___x_1311_ = l_Lean_instantiateMVars___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__0___redArg(v___x_1310_, v___y_1293_);
if (lean_obj_tag(v___x_1311_) == 0)
{
lean_object* v_a_1312_; lean_object* v___x_1313_; lean_object* v_givenNames_1314_; lean_object* v_decls_1315_; lean_object* v_valueMap_1316_; lean_object* v___x_1318_; uint8_t v_isShared_1319_; uint8_t v_isSharedCheck_1327_; 
v_a_1312_ = lean_ctor_get(v___x_1311_, 0);
lean_inc(v_a_1312_);
lean_dec_ref_known(v___x_1311_, 1);
v___x_1313_ = lean_st_ref_take(v___y_1291_);
v_givenNames_1314_ = lean_ctor_get(v___x_1313_, 0);
v_decls_1315_ = lean_ctor_get(v___x_1313_, 1);
v_valueMap_1316_ = lean_ctor_get(v___x_1313_, 2);
v_isSharedCheck_1327_ = !lean_is_exclusive(v___x_1313_);
if (v_isSharedCheck_1327_ == 0)
{
v___x_1318_ = v___x_1313_;
v_isShared_1319_ = v_isSharedCheck_1327_;
goto v_resetjp_1317_;
}
else
{
lean_inc(v_valueMap_1316_);
lean_inc(v_decls_1315_);
lean_inc(v_givenNames_1314_);
lean_dec(v___x_1313_);
v___x_1318_ = lean_box(0);
v_isShared_1319_ = v_isSharedCheck_1327_;
goto v_resetjp_1317_;
}
v_resetjp_1317_:
{
lean_object* v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1324_; 
v___x_1320_ = lean_box(0);
v___x_1321_ = l_Lean_LocalDecl_fvarId(v_val_1305_);
v___x_1322_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0___redArg(v_valueMap_1316_, v_a_1312_, v___x_1321_);
if (v_isShared_1319_ == 0)
{
lean_ctor_set(v___x_1318_, 2, v___x_1322_);
v___x_1324_ = v___x_1318_;
goto v_reusejp_1323_;
}
else
{
lean_object* v_reuseFailAlloc_1326_; 
v_reuseFailAlloc_1326_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1326_, 0, v_givenNames_1314_);
lean_ctor_set(v_reuseFailAlloc_1326_, 1, v_decls_1315_);
lean_ctor_set(v_reuseFailAlloc_1326_, 2, v___x_1322_);
v___x_1324_ = v_reuseFailAlloc_1326_;
goto v_reusejp_1323_;
}
v_reusejp_1323_:
{
lean_object* v___x_1325_; 
v___x_1325_ = lean_st_ref_put(v___y_1291_, v___x_1324_);
v_a_1299_ = v___x_1320_;
goto v___jp_1298_;
}
}
}
else
{
lean_object* v_a_1328_; lean_object* v___x_1330_; uint8_t v_isShared_1331_; uint8_t v_isSharedCheck_1335_; 
v_a_1328_ = lean_ctor_get(v___x_1311_, 0);
v_isSharedCheck_1335_ = !lean_is_exclusive(v___x_1311_);
if (v_isSharedCheck_1335_ == 0)
{
v___x_1330_ = v___x_1311_;
v_isShared_1331_ = v_isSharedCheck_1335_;
goto v_resetjp_1329_;
}
else
{
lean_inc(v_a_1328_);
lean_dec(v___x_1311_);
v___x_1330_ = lean_box(0);
v_isShared_1331_ = v_isSharedCheck_1335_;
goto v_resetjp_1329_;
}
v_resetjp_1329_:
{
lean_object* v___x_1333_; 
if (v_isShared_1331_ == 0)
{
v___x_1333_ = v___x_1330_;
goto v_reusejp_1332_;
}
else
{
lean_object* v_reuseFailAlloc_1334_; 
v_reuseFailAlloc_1334_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1334_, 0, v_a_1328_);
v___x_1333_ = v_reuseFailAlloc_1334_;
goto v_reusejp_1332_;
}
v_reusejp_1332_:
{
return v___x_1333_;
}
}
}
}
else
{
goto v___jp_1306_;
}
}
v___jp_1306_:
{
lean_object* v___x_1307_; 
v___x_1307_ = lean_box(0);
v_a_1299_ = v___x_1307_;
goto v___jp_1298_;
}
}
v___jp_1298_:
{
size_t v___x_1300_; size_t v___x_1301_; 
v___x_1300_ = ((size_t)1ULL);
v___x_1301_ = lean_usize_add(v_i_1286_, v___x_1300_);
v_i_1286_ = v___x_1301_;
v_b_1288_ = v_a_1299_;
goto _start;
}
}
else
{
lean_object* v___x_1336_; 
v___x_1336_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1336_, 0, v_b_1288_);
return v___x_1336_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__3_spec__6___boxed(lean_object* v_as_1337_, lean_object* v_i_1338_, lean_object* v_stop_1339_, lean_object* v_b_1340_, lean_object* v___y_1341_, lean_object* v___y_1342_, lean_object* v___y_1343_, lean_object* v___y_1344_, lean_object* v___y_1345_, lean_object* v___y_1346_, lean_object* v___y_1347_, lean_object* v___y_1348_){
_start:
{
size_t v_i_boxed_1349_; size_t v_stop_boxed_1350_; lean_object* v_res_1351_; 
v_i_boxed_1349_ = lean_unbox_usize(v_i_1338_);
lean_dec(v_i_1338_);
v_stop_boxed_1350_ = lean_unbox_usize(v_stop_1339_);
lean_dec(v_stop_1339_);
v_res_1351_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__3_spec__6(v_as_1337_, v_i_boxed_1349_, v_stop_boxed_1350_, v_b_1340_, v___y_1341_, v___y_1342_, v___y_1343_, v___y_1344_, v___y_1345_, v___y_1346_, v___y_1347_);
lean_dec(v___y_1347_);
lean_dec_ref(v___y_1346_);
lean_dec(v___y_1345_);
lean_dec_ref(v___y_1344_);
lean_dec(v___y_1343_);
lean_dec(v___y_1342_);
lean_dec_ref(v___y_1341_);
lean_dec_ref(v_as_1337_);
return v_res_1351_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__3(lean_object* v_as_1352_, size_t v_i_1353_, size_t v_stop_1354_, lean_object* v_b_1355_, lean_object* v___y_1356_, lean_object* v___y_1357_, lean_object* v___y_1358_, lean_object* v___y_1359_, lean_object* v___y_1360_, lean_object* v___y_1361_, lean_object* v___y_1362_){
_start:
{
uint8_t v___x_1364_; 
v___x_1364_ = lean_usize_dec_eq(v_i_1353_, v_stop_1354_);
if (v___x_1364_ == 0)
{
lean_object* v_a_1366_; lean_object* v___x_1370_; 
v___x_1370_ = lean_array_uget_borrowed(v_as_1352_, v_i_1353_);
if (lean_obj_tag(v___x_1370_) == 0)
{
lean_object* v___x_1371_; 
v___x_1371_ = lean_box(0);
v_a_1366_ = v___x_1371_;
goto v___jp_1365_;
}
else
{
lean_object* v_val_1372_; uint8_t v___x_1375_; 
v_val_1372_ = lean_ctor_get(v___x_1370_, 0);
v___x_1375_ = l_Lean_LocalDecl_isLet(v_val_1372_, v___x_1364_);
if (v___x_1375_ == 0)
{
goto v___jp_1373_;
}
else
{
uint8_t v___x_1376_; 
v___x_1376_ = l_Lean_LocalDecl_isImplementationDetail(v_val_1372_);
if (v___x_1376_ == 0)
{
lean_object* v___x_1377_; lean_object* v___x_1378_; 
v___x_1377_ = l_Lean_LocalDecl_value(v_val_1372_, v___x_1364_);
v___x_1378_ = l_Lean_instantiateMVars___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__0___redArg(v___x_1377_, v___y_1360_);
if (lean_obj_tag(v___x_1378_) == 0)
{
lean_object* v_a_1379_; lean_object* v___x_1380_; lean_object* v_givenNames_1381_; lean_object* v_decls_1382_; lean_object* v_valueMap_1383_; lean_object* v___x_1385_; uint8_t v_isShared_1386_; uint8_t v_isSharedCheck_1394_; 
v_a_1379_ = lean_ctor_get(v___x_1378_, 0);
lean_inc(v_a_1379_);
lean_dec_ref_known(v___x_1378_, 1);
v___x_1380_ = lean_st_ref_take(v___y_1358_);
v_givenNames_1381_ = lean_ctor_get(v___x_1380_, 0);
v_decls_1382_ = lean_ctor_get(v___x_1380_, 1);
v_valueMap_1383_ = lean_ctor_get(v___x_1380_, 2);
v_isSharedCheck_1394_ = !lean_is_exclusive(v___x_1380_);
if (v_isSharedCheck_1394_ == 0)
{
v___x_1385_ = v___x_1380_;
v_isShared_1386_ = v_isSharedCheck_1394_;
goto v_resetjp_1384_;
}
else
{
lean_inc(v_valueMap_1383_);
lean_inc(v_decls_1382_);
lean_inc(v_givenNames_1381_);
lean_dec(v___x_1380_);
v___x_1385_ = lean_box(0);
v_isShared_1386_ = v_isSharedCheck_1394_;
goto v_resetjp_1384_;
}
v_resetjp_1384_:
{
lean_object* v___x_1387_; lean_object* v___x_1388_; lean_object* v___x_1389_; lean_object* v___x_1391_; 
v___x_1387_ = lean_box(0);
v___x_1388_ = l_Lean_LocalDecl_fvarId(v_val_1372_);
v___x_1389_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_addDecl_spec__0___redArg(v_valueMap_1383_, v_a_1379_, v___x_1388_);
if (v_isShared_1386_ == 0)
{
lean_ctor_set(v___x_1385_, 2, v___x_1389_);
v___x_1391_ = v___x_1385_;
goto v_reusejp_1390_;
}
else
{
lean_object* v_reuseFailAlloc_1393_; 
v_reuseFailAlloc_1393_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1393_, 0, v_givenNames_1381_);
lean_ctor_set(v_reuseFailAlloc_1393_, 1, v_decls_1382_);
lean_ctor_set(v_reuseFailAlloc_1393_, 2, v___x_1389_);
v___x_1391_ = v_reuseFailAlloc_1393_;
goto v_reusejp_1390_;
}
v_reusejp_1390_:
{
lean_object* v___x_1392_; 
v___x_1392_ = lean_st_ref_put(v___y_1358_, v___x_1391_);
v_a_1366_ = v___x_1387_;
goto v___jp_1365_;
}
}
}
else
{
lean_object* v_a_1395_; lean_object* v___x_1397_; uint8_t v_isShared_1398_; uint8_t v_isSharedCheck_1402_; 
v_a_1395_ = lean_ctor_get(v___x_1378_, 0);
v_isSharedCheck_1402_ = !lean_is_exclusive(v___x_1378_);
if (v_isSharedCheck_1402_ == 0)
{
v___x_1397_ = v___x_1378_;
v_isShared_1398_ = v_isSharedCheck_1402_;
goto v_resetjp_1396_;
}
else
{
lean_inc(v_a_1395_);
lean_dec(v___x_1378_);
v___x_1397_ = lean_box(0);
v_isShared_1398_ = v_isSharedCheck_1402_;
goto v_resetjp_1396_;
}
v_resetjp_1396_:
{
lean_object* v___x_1400_; 
if (v_isShared_1398_ == 0)
{
v___x_1400_ = v___x_1397_;
goto v_reusejp_1399_;
}
else
{
lean_object* v_reuseFailAlloc_1401_; 
v_reuseFailAlloc_1401_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1401_, 0, v_a_1395_);
v___x_1400_ = v_reuseFailAlloc_1401_;
goto v_reusejp_1399_;
}
v_reusejp_1399_:
{
return v___x_1400_;
}
}
}
}
else
{
goto v___jp_1373_;
}
}
v___jp_1373_:
{
lean_object* v___x_1374_; 
v___x_1374_ = lean_box(0);
v_a_1366_ = v___x_1374_;
goto v___jp_1365_;
}
}
v___jp_1365_:
{
size_t v___x_1367_; size_t v___x_1368_; lean_object* v___x_1369_; 
v___x_1367_ = ((size_t)1ULL);
v___x_1368_ = lean_usize_add(v_i_1353_, v___x_1367_);
v___x_1369_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__3_spec__6(v_as_1352_, v___x_1368_, v_stop_1354_, v_a_1366_, v___y_1356_, v___y_1357_, v___y_1358_, v___y_1359_, v___y_1360_, v___y_1361_, v___y_1362_);
return v___x_1369_;
}
}
else
{
lean_object* v___x_1403_; 
v___x_1403_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1403_, 0, v_b_1355_);
return v___x_1403_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__3___boxed(lean_object* v_as_1404_, lean_object* v_i_1405_, lean_object* v_stop_1406_, lean_object* v_b_1407_, lean_object* v___y_1408_, lean_object* v___y_1409_, lean_object* v___y_1410_, lean_object* v___y_1411_, lean_object* v___y_1412_, lean_object* v___y_1413_, lean_object* v___y_1414_, lean_object* v___y_1415_){
_start:
{
size_t v_i_boxed_1416_; size_t v_stop_boxed_1417_; lean_object* v_res_1418_; 
v_i_boxed_1416_ = lean_unbox_usize(v_i_1405_);
lean_dec(v_i_1405_);
v_stop_boxed_1417_ = lean_unbox_usize(v_stop_1406_);
lean_dec(v_stop_1406_);
v_res_1418_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__3(v_as_1404_, v_i_boxed_1416_, v_stop_boxed_1417_, v_b_1407_, v___y_1408_, v___y_1409_, v___y_1410_, v___y_1411_, v___y_1412_, v___y_1413_, v___y_1414_);
lean_dec(v___y_1414_);
lean_dec_ref(v___y_1413_);
lean_dec(v___y_1412_);
lean_dec_ref(v___y_1411_);
lean_dec(v___y_1410_);
lean_dec(v___y_1409_);
lean_dec_ref(v___y_1408_);
lean_dec_ref(v_as_1404_);
return v_res_1418_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2_spec__3(lean_object* v_x_1419_, lean_object* v___y_1420_, lean_object* v___y_1421_, lean_object* v___y_1422_, lean_object* v___y_1423_, lean_object* v___y_1424_, lean_object* v___y_1425_, lean_object* v___y_1426_){
_start:
{
if (lean_obj_tag(v_x_1419_) == 0)
{
lean_object* v_cs_1428_; lean_object* v___x_1430_; uint8_t v_isShared_1431_; uint8_t v_isSharedCheck_1442_; 
v_cs_1428_ = lean_ctor_get(v_x_1419_, 0);
v_isSharedCheck_1442_ = !lean_is_exclusive(v_x_1419_);
if (v_isSharedCheck_1442_ == 0)
{
v___x_1430_ = v_x_1419_;
v_isShared_1431_ = v_isSharedCheck_1442_;
goto v_resetjp_1429_;
}
else
{
lean_inc(v_cs_1428_);
lean_dec(v_x_1419_);
v___x_1430_ = lean_box(0);
v_isShared_1431_ = v_isSharedCheck_1442_;
goto v_resetjp_1429_;
}
v_resetjp_1429_:
{
lean_object* v___x_1432_; lean_object* v___x_1433_; lean_object* v___x_1434_; uint8_t v___x_1435_; 
v___x_1432_ = lean_unsigned_to_nat(0u);
v___x_1433_ = lean_array_get_size(v_cs_1428_);
v___x_1434_ = lean_box(0);
v___x_1435_ = lean_nat_dec_lt(v___x_1432_, v___x_1433_);
if (v___x_1435_ == 0)
{
lean_object* v___x_1437_; 
lean_dec_ref(v_cs_1428_);
if (v_isShared_1431_ == 0)
{
lean_ctor_set(v___x_1430_, 0, v___x_1434_);
v___x_1437_ = v___x_1430_;
goto v_reusejp_1436_;
}
else
{
lean_object* v_reuseFailAlloc_1438_; 
v_reuseFailAlloc_1438_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1438_, 0, v___x_1434_);
v___x_1437_ = v_reuseFailAlloc_1438_;
goto v_reusejp_1436_;
}
v_reusejp_1436_:
{
return v___x_1437_;
}
}
else
{
size_t v___x_1439_; size_t v___x_1440_; lean_object* v___x_1441_; 
lean_del_object(v___x_1430_);
v___x_1439_ = ((size_t)0ULL);
v___x_1440_ = lean_usize_of_nat(v___x_1433_);
v___x_1441_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2_spec__4(v_cs_1428_, v___x_1439_, v___x_1440_, v___x_1434_, v___y_1420_, v___y_1421_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_);
lean_dec_ref(v_cs_1428_);
return v___x_1441_;
}
}
}
else
{
lean_object* v_vs_1443_; lean_object* v___x_1445_; uint8_t v_isShared_1446_; uint8_t v_isSharedCheck_1457_; 
v_vs_1443_ = lean_ctor_get(v_x_1419_, 0);
v_isSharedCheck_1457_ = !lean_is_exclusive(v_x_1419_);
if (v_isSharedCheck_1457_ == 0)
{
v___x_1445_ = v_x_1419_;
v_isShared_1446_ = v_isSharedCheck_1457_;
goto v_resetjp_1444_;
}
else
{
lean_inc(v_vs_1443_);
lean_dec(v_x_1419_);
v___x_1445_ = lean_box(0);
v_isShared_1446_ = v_isSharedCheck_1457_;
goto v_resetjp_1444_;
}
v_resetjp_1444_:
{
lean_object* v___x_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; uint8_t v___x_1450_; 
v___x_1447_ = lean_unsigned_to_nat(0u);
v___x_1448_ = lean_array_get_size(v_vs_1443_);
v___x_1449_ = lean_box(0);
v___x_1450_ = lean_nat_dec_lt(v___x_1447_, v___x_1448_);
if (v___x_1450_ == 0)
{
lean_object* v___x_1452_; 
lean_dec_ref(v_vs_1443_);
if (v_isShared_1446_ == 0)
{
lean_ctor_set_tag(v___x_1445_, 0);
lean_ctor_set(v___x_1445_, 0, v___x_1449_);
v___x_1452_ = v___x_1445_;
goto v_reusejp_1451_;
}
else
{
lean_object* v_reuseFailAlloc_1453_; 
v_reuseFailAlloc_1453_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1453_, 0, v___x_1449_);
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
size_t v___x_1454_; size_t v___x_1455_; lean_object* v___x_1456_; 
lean_del_object(v___x_1445_);
v___x_1454_ = ((size_t)0ULL);
v___x_1455_ = lean_usize_of_nat(v___x_1448_);
v___x_1456_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__3(v_vs_1443_, v___x_1454_, v___x_1455_, v___x_1449_, v___y_1420_, v___y_1421_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_);
lean_dec_ref(v_vs_1443_);
return v___x_1456_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2_spec__4(lean_object* v_as_1458_, size_t v_i_1459_, size_t v_stop_1460_, lean_object* v_b_1461_, lean_object* v___y_1462_, lean_object* v___y_1463_, lean_object* v___y_1464_, lean_object* v___y_1465_, lean_object* v___y_1466_, lean_object* v___y_1467_, lean_object* v___y_1468_){
_start:
{
uint8_t v___x_1470_; 
v___x_1470_ = lean_usize_dec_eq(v_i_1459_, v_stop_1460_);
if (v___x_1470_ == 0)
{
lean_object* v___x_1471_; lean_object* v___x_1472_; 
v___x_1471_ = lean_array_uget_borrowed(v_as_1458_, v_i_1459_);
lean_inc(v___x_1471_);
v___x_1472_ = l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2_spec__3(v___x_1471_, v___y_1462_, v___y_1463_, v___y_1464_, v___y_1465_, v___y_1466_, v___y_1467_, v___y_1468_);
if (lean_obj_tag(v___x_1472_) == 0)
{
lean_object* v_a_1473_; size_t v___x_1474_; size_t v___x_1475_; 
v_a_1473_ = lean_ctor_get(v___x_1472_, 0);
lean_inc(v_a_1473_);
lean_dec_ref_known(v___x_1472_, 1);
v___x_1474_ = ((size_t)1ULL);
v___x_1475_ = lean_usize_add(v_i_1459_, v___x_1474_);
v_i_1459_ = v___x_1475_;
v_b_1461_ = v_a_1473_;
goto _start;
}
else
{
return v___x_1472_;
}
}
else
{
lean_object* v___x_1477_; 
v___x_1477_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1477_, 0, v_b_1461_);
return v___x_1477_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2_spec__4___boxed(lean_object* v_as_1478_, lean_object* v_i_1479_, lean_object* v_stop_1480_, lean_object* v_b_1481_, lean_object* v___y_1482_, lean_object* v___y_1483_, lean_object* v___y_1484_, lean_object* v___y_1485_, lean_object* v___y_1486_, lean_object* v___y_1487_, lean_object* v___y_1488_, lean_object* v___y_1489_){
_start:
{
size_t v_i_boxed_1490_; size_t v_stop_boxed_1491_; lean_object* v_res_1492_; 
v_i_boxed_1490_ = lean_unbox_usize(v_i_1479_);
lean_dec(v_i_1479_);
v_stop_boxed_1491_ = lean_unbox_usize(v_stop_1480_);
lean_dec(v_stop_1480_);
v_res_1492_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2_spec__4(v_as_1478_, v_i_boxed_1490_, v_stop_boxed_1491_, v_b_1481_, v___y_1482_, v___y_1483_, v___y_1484_, v___y_1485_, v___y_1486_, v___y_1487_, v___y_1488_);
lean_dec(v___y_1488_);
lean_dec_ref(v___y_1487_);
lean_dec(v___y_1486_);
lean_dec_ref(v___y_1485_);
lean_dec(v___y_1484_);
lean_dec(v___y_1483_);
lean_dec_ref(v___y_1482_);
lean_dec_ref(v_as_1478_);
return v_res_1492_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2_spec__3___boxed(lean_object* v_x_1493_, lean_object* v___y_1494_, lean_object* v___y_1495_, lean_object* v___y_1496_, lean_object* v___y_1497_, lean_object* v___y_1498_, lean_object* v___y_1499_, lean_object* v___y_1500_, lean_object* v___y_1501_){
_start:
{
lean_object* v_res_1502_; 
v_res_1502_ = l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2_spec__3(v_x_1493_, v___y_1494_, v___y_1495_, v___y_1496_, v___y_1497_, v___y_1498_, v___y_1499_, v___y_1500_);
lean_dec(v___y_1500_);
lean_dec_ref(v___y_1499_);
lean_dec(v___y_1498_);
lean_dec_ref(v___y_1497_);
lean_dec(v___y_1496_);
lean_dec(v___y_1495_);
lean_dec_ref(v___y_1494_);
return v_res_1502_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__4(lean_object* v_t_1503_, lean_object* v___y_1504_, lean_object* v___y_1505_, lean_object* v___y_1506_, lean_object* v___y_1507_, lean_object* v___y_1508_, lean_object* v___y_1509_, lean_object* v___y_1510_){
_start:
{
lean_object* v_root_1512_; lean_object* v_tail_1513_; lean_object* v___x_1514_; 
v_root_1512_ = lean_ctor_get(v_t_1503_, 0);
lean_inc_ref(v_root_1512_);
v_tail_1513_ = lean_ctor_get(v_t_1503_, 1);
lean_inc_ref(v_tail_1513_);
lean_dec_ref(v_t_1503_);
v___x_1514_ = l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2_spec__3(v_root_1512_, v___y_1504_, v___y_1505_, v___y_1506_, v___y_1507_, v___y_1508_, v___y_1509_, v___y_1510_);
if (lean_obj_tag(v___x_1514_) == 0)
{
lean_object* v___x_1516_; uint8_t v_isShared_1517_; uint8_t v_isSharedCheck_1528_; 
v_isSharedCheck_1528_ = !lean_is_exclusive(v___x_1514_);
if (v_isSharedCheck_1528_ == 0)
{
lean_object* v_unused_1529_; 
v_unused_1529_ = lean_ctor_get(v___x_1514_, 0);
lean_dec(v_unused_1529_);
v___x_1516_ = v___x_1514_;
v_isShared_1517_ = v_isSharedCheck_1528_;
goto v_resetjp_1515_;
}
else
{
lean_dec(v___x_1514_);
v___x_1516_ = lean_box(0);
v_isShared_1517_ = v_isSharedCheck_1528_;
goto v_resetjp_1515_;
}
v_resetjp_1515_:
{
lean_object* v___x_1518_; lean_object* v___x_1519_; lean_object* v___x_1520_; uint8_t v___x_1521_; 
v___x_1518_ = lean_unsigned_to_nat(0u);
v___x_1519_ = lean_array_get_size(v_tail_1513_);
v___x_1520_ = lean_box(0);
v___x_1521_ = lean_nat_dec_lt(v___x_1518_, v___x_1519_);
if (v___x_1521_ == 0)
{
lean_object* v___x_1523_; 
lean_dec_ref(v_tail_1513_);
if (v_isShared_1517_ == 0)
{
lean_ctor_set(v___x_1516_, 0, v___x_1520_);
v___x_1523_ = v___x_1516_;
goto v_reusejp_1522_;
}
else
{
lean_object* v_reuseFailAlloc_1524_; 
v_reuseFailAlloc_1524_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1524_, 0, v___x_1520_);
v___x_1523_ = v_reuseFailAlloc_1524_;
goto v_reusejp_1522_;
}
v_reusejp_1522_:
{
return v___x_1523_;
}
}
else
{
size_t v___x_1525_; size_t v___x_1526_; lean_object* v___x_1527_; 
lean_del_object(v___x_1516_);
v___x_1525_ = ((size_t)0ULL);
v___x_1526_ = lean_usize_of_nat(v___x_1519_);
v___x_1527_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__3(v_tail_1513_, v___x_1525_, v___x_1526_, v___x_1520_, v___y_1504_, v___y_1505_, v___y_1506_, v___y_1507_, v___y_1508_, v___y_1509_, v___y_1510_);
lean_dec_ref(v_tail_1513_);
return v___x_1527_;
}
}
}
else
{
lean_dec_ref(v_tail_1513_);
return v___x_1514_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__4___boxed(lean_object* v_t_1530_, lean_object* v___y_1531_, lean_object* v___y_1532_, lean_object* v___y_1533_, lean_object* v___y_1534_, lean_object* v___y_1535_, lean_object* v___y_1536_, lean_object* v___y_1537_, lean_object* v___y_1538_){
_start:
{
lean_object* v_res_1539_; 
v_res_1539_ = l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__4(v_t_1530_, v___y_1531_, v___y_1532_, v___y_1533_, v___y_1534_, v___y_1535_, v___y_1536_, v___y_1537_);
lean_dec(v___y_1537_);
lean_dec_ref(v___y_1536_);
lean_dec(v___y_1535_);
lean_dec_ref(v___y_1534_);
lean_dec(v___y_1533_);
lean_dec(v___y_1532_);
lean_dec_ref(v___y_1531_);
return v_res_1539_;
}
}
static lean_object* _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2___closed__0(void){
_start:
{
lean_object* v___x_1540_; 
v___x_1540_ = l_Lean_instInhabitedPersistentArrayNode_default___redArg();
return v___x_1540_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2(lean_object* v_x_1541_, size_t v_x_1542_, size_t v_x_1543_, lean_object* v___y_1544_, lean_object* v___y_1545_, lean_object* v___y_1546_, lean_object* v___y_1547_, lean_object* v___y_1548_, lean_object* v___y_1549_, lean_object* v___y_1550_){
_start:
{
if (lean_obj_tag(v_x_1541_) == 0)
{
lean_object* v_cs_1552_; size_t v___x_1553_; lean_object* v_j_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; lean_object* v___x_1557_; uint8_t v___x_1558_; 
v_cs_1552_ = lean_ctor_get(v_x_1541_, 0);
lean_inc_ref(v_cs_1552_);
lean_dec_ref_known(v_x_1541_, 1);
v___x_1553_ = lean_usize_shift_right(v_x_1542_, v_x_1543_);
v_j_1554_ = lean_usize_to_nat(v___x_1553_);
v___x_1555_ = lean_unsigned_to_nat(1u);
v___x_1556_ = lean_nat_add(v_j_1554_, v___x_1555_);
v___x_1557_ = lean_array_get_size(v_cs_1552_);
v___x_1558_ = lean_nat_dec_lt(v___x_1556_, v___x_1557_);
lean_dec(v___x_1556_);
if (v___x_1558_ == 0)
{
lean_object* v___x_1559_; lean_object* v___x_1560_; size_t v___x_1561_; size_t v___x_1562_; size_t v___x_1563_; size_t v___x_1564_; size_t v___x_1565_; size_t v___x_1566_; lean_object* v___x_1567_; 
v___x_1559_ = lean_obj_once(&l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2___closed__0, &l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2___closed__0_once, _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2___closed__0);
v___x_1560_ = lean_array_get_borrowed(v___x_1559_, v_cs_1552_, v_j_1554_);
lean_dec(v_j_1554_);
v___x_1561_ = ((size_t)1ULL);
v___x_1562_ = lean_usize_shift_left(v___x_1561_, v_x_1543_);
v___x_1563_ = lean_usize_sub(v___x_1562_, v___x_1561_);
v___x_1564_ = lean_usize_land(v_x_1542_, v___x_1563_);
v___x_1565_ = ((size_t)5ULL);
v___x_1566_ = lean_usize_sub(v_x_1543_, v___x_1565_);
lean_inc(v___x_1560_);
v___x_1567_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2(v___x_1560_, v___x_1564_, v___x_1566_, v___y_1544_, v___y_1545_, v___y_1546_, v___y_1547_, v___y_1548_, v___y_1549_, v___y_1550_);
if (lean_obj_tag(v___x_1567_) == 0)
{
lean_object* v___x_1569_; uint8_t v_isShared_1570_; uint8_t v_isSharedCheck_1578_; 
v_isSharedCheck_1578_ = !lean_is_exclusive(v___x_1567_);
if (v_isSharedCheck_1578_ == 0)
{
lean_object* v_unused_1579_; 
v_unused_1579_ = lean_ctor_get(v___x_1567_, 0);
lean_dec(v_unused_1579_);
v___x_1569_ = v___x_1567_;
v_isShared_1570_ = v_isSharedCheck_1578_;
goto v_resetjp_1568_;
}
else
{
lean_dec(v___x_1567_);
v___x_1569_ = lean_box(0);
v_isShared_1570_ = v_isSharedCheck_1578_;
goto v_resetjp_1568_;
}
v_resetjp_1568_:
{
lean_object* v___x_1571_; 
v___x_1571_ = lean_box(0);
if (v___x_1558_ == 0)
{
lean_object* v___x_1573_; 
lean_dec_ref(v_cs_1552_);
if (v_isShared_1570_ == 0)
{
lean_ctor_set(v___x_1569_, 0, v___x_1571_);
v___x_1573_ = v___x_1569_;
goto v_reusejp_1572_;
}
else
{
lean_object* v_reuseFailAlloc_1574_; 
v_reuseFailAlloc_1574_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1574_, 0, v___x_1571_);
v___x_1573_ = v_reuseFailAlloc_1574_;
goto v_reusejp_1572_;
}
v_reusejp_1572_:
{
return v___x_1573_;
}
}
else
{
size_t v___x_1575_; size_t v___x_1576_; lean_object* v___x_1577_; 
lean_del_object(v___x_1569_);
v___x_1575_ = lean_usize_add(v___x_1553_, v___x_1561_);
v___x_1576_ = lean_usize_of_nat(v___x_1557_);
v___x_1577_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2_spec__4(v_cs_1552_, v___x_1575_, v___x_1576_, v___x_1571_, v___y_1544_, v___y_1545_, v___y_1546_, v___y_1547_, v___y_1548_, v___y_1549_, v___y_1550_);
lean_dec_ref(v_cs_1552_);
return v___x_1577_;
}
}
}
else
{
lean_dec_ref(v_cs_1552_);
return v___x_1567_;
}
}
else
{
lean_object* v___x_1580_; size_t v___x_1581_; size_t v___x_1582_; size_t v___x_1583_; size_t v___x_1584_; size_t v___x_1585_; size_t v___x_1586_; lean_object* v___x_1587_; 
lean_dec(v_j_1554_);
v___x_1580_ = lean_array_uget_borrowed(v_cs_1552_, v___x_1553_);
v___x_1581_ = ((size_t)1ULL);
v___x_1582_ = lean_usize_shift_left(v___x_1581_, v_x_1543_);
v___x_1583_ = lean_usize_sub(v___x_1582_, v___x_1581_);
v___x_1584_ = lean_usize_land(v_x_1542_, v___x_1583_);
v___x_1585_ = ((size_t)5ULL);
v___x_1586_ = lean_usize_sub(v_x_1543_, v___x_1585_);
lean_inc(v___x_1580_);
v___x_1587_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2(v___x_1580_, v___x_1584_, v___x_1586_, v___y_1544_, v___y_1545_, v___y_1546_, v___y_1547_, v___y_1548_, v___y_1549_, v___y_1550_);
if (lean_obj_tag(v___x_1587_) == 0)
{
lean_object* v___x_1588_; size_t v___x_1589_; size_t v___x_1590_; lean_object* v___x_1591_; 
lean_dec_ref_known(v___x_1587_, 1);
v___x_1588_ = lean_box(0);
v___x_1589_ = lean_usize_add(v___x_1553_, v___x_1581_);
v___x_1590_ = lean_usize_of_nat(v___x_1557_);
v___x_1591_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2_spec__4(v_cs_1552_, v___x_1589_, v___x_1590_, v___x_1588_, v___y_1544_, v___y_1545_, v___y_1546_, v___y_1547_, v___y_1548_, v___y_1549_, v___y_1550_);
lean_dec_ref(v_cs_1552_);
return v___x_1591_;
}
else
{
lean_dec_ref(v_cs_1552_);
return v___x_1587_;
}
}
}
else
{
lean_object* v_vs_1592_; lean_object* v___x_1594_; uint8_t v_isShared_1595_; uint8_t v_isSharedCheck_1605_; 
v_vs_1592_ = lean_ctor_get(v_x_1541_, 0);
v_isSharedCheck_1605_ = !lean_is_exclusive(v_x_1541_);
if (v_isSharedCheck_1605_ == 0)
{
v___x_1594_ = v_x_1541_;
v_isShared_1595_ = v_isSharedCheck_1605_;
goto v_resetjp_1593_;
}
else
{
lean_inc(v_vs_1592_);
lean_dec(v_x_1541_);
v___x_1594_ = lean_box(0);
v_isShared_1595_ = v_isSharedCheck_1605_;
goto v_resetjp_1593_;
}
v_resetjp_1593_:
{
lean_object* v___x_1596_; lean_object* v___x_1597_; lean_object* v___x_1598_; uint8_t v___x_1599_; 
v___x_1596_ = lean_usize_to_nat(v_x_1542_);
v___x_1597_ = lean_array_get_size(v_vs_1592_);
v___x_1598_ = lean_box(0);
v___x_1599_ = lean_nat_dec_lt(v___x_1596_, v___x_1597_);
lean_dec(v___x_1596_);
if (v___x_1599_ == 0)
{
lean_object* v___x_1601_; 
lean_dec_ref(v_vs_1592_);
if (v_isShared_1595_ == 0)
{
lean_ctor_set_tag(v___x_1594_, 0);
lean_ctor_set(v___x_1594_, 0, v___x_1598_);
v___x_1601_ = v___x_1594_;
goto v_reusejp_1600_;
}
else
{
lean_object* v_reuseFailAlloc_1602_; 
v_reuseFailAlloc_1602_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1602_, 0, v___x_1598_);
v___x_1601_ = v_reuseFailAlloc_1602_;
goto v_reusejp_1600_;
}
v_reusejp_1600_:
{
return v___x_1601_;
}
}
else
{
size_t v___x_1603_; lean_object* v___x_1604_; 
lean_del_object(v___x_1594_);
v___x_1603_ = lean_usize_of_nat(v___x_1597_);
v___x_1604_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__3(v_vs_1592_, v_x_1542_, v___x_1603_, v___x_1598_, v___y_1544_, v___y_1545_, v___y_1546_, v___y_1547_, v___y_1548_, v___y_1549_, v___y_1550_);
lean_dec_ref(v_vs_1592_);
return v___x_1604_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2___boxed(lean_object* v_x_1606_, lean_object* v_x_1607_, lean_object* v_x_1608_, lean_object* v___y_1609_, lean_object* v___y_1610_, lean_object* v___y_1611_, lean_object* v___y_1612_, lean_object* v___y_1613_, lean_object* v___y_1614_, lean_object* v___y_1615_, lean_object* v___y_1616_){
_start:
{
size_t v_x_9302__boxed_1617_; size_t v_x_9303__boxed_1618_; lean_object* v_res_1619_; 
v_x_9302__boxed_1617_ = lean_unbox_usize(v_x_1607_);
lean_dec(v_x_1607_);
v_x_9303__boxed_1618_ = lean_unbox_usize(v_x_1608_);
lean_dec(v_x_1608_);
v_res_1619_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2(v_x_1606_, v_x_9302__boxed_1617_, v_x_9303__boxed_1618_, v___y_1609_, v___y_1610_, v___y_1611_, v___y_1612_, v___y_1613_, v___y_1614_, v___y_1615_);
lean_dec(v___y_1615_);
lean_dec_ref(v___y_1614_);
lean_dec(v___y_1613_);
lean_dec_ref(v___y_1612_);
lean_dec(v___y_1611_);
lean_dec(v___y_1610_);
lean_dec_ref(v___y_1609_);
return v_res_1619_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1(lean_object* v_t_1620_, lean_object* v_start_1621_, lean_object* v___y_1622_, lean_object* v___y_1623_, lean_object* v___y_1624_, lean_object* v___y_1625_, lean_object* v___y_1626_, lean_object* v___y_1627_, lean_object* v___y_1628_){
_start:
{
lean_object* v___x_1630_; uint8_t v___x_1631_; 
v___x_1630_ = lean_unsigned_to_nat(0u);
v___x_1631_ = lean_nat_dec_eq(v_start_1621_, v___x_1630_);
if (v___x_1631_ == 0)
{
lean_object* v_root_1632_; lean_object* v_tail_1633_; size_t v_shift_1634_; lean_object* v_tailOff_1635_; uint8_t v___x_1636_; 
v_root_1632_ = lean_ctor_get(v_t_1620_, 0);
lean_inc_ref(v_root_1632_);
v_tail_1633_ = lean_ctor_get(v_t_1620_, 1);
lean_inc_ref(v_tail_1633_);
v_shift_1634_ = lean_ctor_get_usize(v_t_1620_, 4);
v_tailOff_1635_ = lean_ctor_get(v_t_1620_, 3);
lean_inc(v_tailOff_1635_);
lean_dec_ref(v_t_1620_);
v___x_1636_ = lean_nat_dec_le(v_tailOff_1635_, v_start_1621_);
if (v___x_1636_ == 0)
{
size_t v___x_1637_; lean_object* v___x_1638_; 
lean_dec(v_tailOff_1635_);
v___x_1637_ = lean_usize_of_nat(v_start_1621_);
v___x_1638_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__2(v_root_1632_, v___x_1637_, v_shift_1634_, v___y_1622_, v___y_1623_, v___y_1624_, v___y_1625_, v___y_1626_, v___y_1627_, v___y_1628_);
if (lean_obj_tag(v___x_1638_) == 0)
{
lean_object* v___x_1640_; uint8_t v_isShared_1641_; uint8_t v_isSharedCheck_1651_; 
v_isSharedCheck_1651_ = !lean_is_exclusive(v___x_1638_);
if (v_isSharedCheck_1651_ == 0)
{
lean_object* v_unused_1652_; 
v_unused_1652_ = lean_ctor_get(v___x_1638_, 0);
lean_dec(v_unused_1652_);
v___x_1640_ = v___x_1638_;
v_isShared_1641_ = v_isSharedCheck_1651_;
goto v_resetjp_1639_;
}
else
{
lean_dec(v___x_1638_);
v___x_1640_ = lean_box(0);
v_isShared_1641_ = v_isSharedCheck_1651_;
goto v_resetjp_1639_;
}
v_resetjp_1639_:
{
lean_object* v___x_1642_; lean_object* v___x_1643_; uint8_t v___x_1644_; 
v___x_1642_ = lean_array_get_size(v_tail_1633_);
v___x_1643_ = lean_box(0);
v___x_1644_ = lean_nat_dec_lt(v___x_1630_, v___x_1642_);
if (v___x_1644_ == 0)
{
lean_object* v___x_1646_; 
lean_dec_ref(v_tail_1633_);
if (v_isShared_1641_ == 0)
{
lean_ctor_set(v___x_1640_, 0, v___x_1643_);
v___x_1646_ = v___x_1640_;
goto v_reusejp_1645_;
}
else
{
lean_object* v_reuseFailAlloc_1647_; 
v_reuseFailAlloc_1647_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1647_, 0, v___x_1643_);
v___x_1646_ = v_reuseFailAlloc_1647_;
goto v_reusejp_1645_;
}
v_reusejp_1645_:
{
return v___x_1646_;
}
}
else
{
size_t v___x_1648_; size_t v___x_1649_; lean_object* v___x_1650_; 
lean_del_object(v___x_1640_);
v___x_1648_ = ((size_t)0ULL);
v___x_1649_ = lean_usize_of_nat(v___x_1642_);
v___x_1650_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__3(v_tail_1633_, v___x_1648_, v___x_1649_, v___x_1643_, v___y_1622_, v___y_1623_, v___y_1624_, v___y_1625_, v___y_1626_, v___y_1627_, v___y_1628_);
lean_dec_ref(v_tail_1633_);
return v___x_1650_;
}
}
}
else
{
lean_dec_ref(v_tail_1633_);
return v___x_1638_;
}
}
else
{
lean_object* v___x_1653_; lean_object* v___x_1654_; lean_object* v___x_1655_; uint8_t v___x_1656_; 
lean_dec_ref(v_root_1632_);
v___x_1653_ = lean_nat_sub(v_start_1621_, v_tailOff_1635_);
lean_dec(v_tailOff_1635_);
v___x_1654_ = lean_array_get_size(v_tail_1633_);
v___x_1655_ = lean_box(0);
v___x_1656_ = lean_nat_dec_lt(v___x_1653_, v___x_1654_);
if (v___x_1656_ == 0)
{
lean_object* v___x_1657_; 
lean_dec(v___x_1653_);
lean_dec_ref(v_tail_1633_);
v___x_1657_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1657_, 0, v___x_1655_);
return v___x_1657_;
}
else
{
size_t v___x_1658_; size_t v___x_1659_; lean_object* v___x_1660_; 
v___x_1658_ = lean_usize_of_nat(v___x_1653_);
lean_dec(v___x_1653_);
v___x_1659_ = lean_usize_of_nat(v___x_1654_);
v___x_1660_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__3(v_tail_1633_, v___x_1658_, v___x_1659_, v___x_1655_, v___y_1622_, v___y_1623_, v___y_1624_, v___y_1625_, v___y_1626_, v___y_1627_, v___y_1628_);
lean_dec_ref(v_tail_1633_);
return v___x_1660_;
}
}
}
else
{
lean_object* v___x_1661_; 
v___x_1661_ = l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1_spec__4(v_t_1620_, v___y_1622_, v___y_1623_, v___y_1624_, v___y_1625_, v___y_1626_, v___y_1627_, v___y_1628_);
return v___x_1661_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1___boxed(lean_object* v_t_1662_, lean_object* v_start_1663_, lean_object* v___y_1664_, lean_object* v___y_1665_, lean_object* v___y_1666_, lean_object* v___y_1667_, lean_object* v___y_1668_, lean_object* v___y_1669_, lean_object* v___y_1670_, lean_object* v___y_1671_){
_start:
{
lean_object* v_res_1672_; 
v_res_1672_ = l_Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1(v_t_1662_, v_start_1663_, v___y_1664_, v___y_1665_, v___y_1666_, v___y_1667_, v___y_1668_, v___y_1669_, v___y_1670_);
lean_dec(v___y_1670_);
lean_dec_ref(v___y_1669_);
lean_dec(v___y_1668_);
lean_dec_ref(v___y_1667_);
lean_dec(v___y_1666_);
lean_dec(v___y_1665_);
lean_dec_ref(v___y_1664_);
lean_dec(v_start_1663_);
return v_res_1672_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1(lean_object* v_lctx_1673_, lean_object* v_start_1674_, lean_object* v___y_1675_, lean_object* v___y_1676_, lean_object* v___y_1677_, lean_object* v___y_1678_, lean_object* v___y_1679_, lean_object* v___y_1680_, lean_object* v___y_1681_){
_start:
{
lean_object* v_decls_1683_; lean_object* v___x_1684_; 
v_decls_1683_ = lean_ctor_get(v_lctx_1673_, 1);
lean_inc_ref(v_decls_1683_);
lean_dec_ref(v_lctx_1673_);
v___x_1684_ = l_Lean_PersistentArray_forM___at___00Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1_spec__1(v_decls_1683_, v_start_1674_, v___y_1675_, v___y_1676_, v___y_1677_, v___y_1678_, v___y_1679_, v___y_1680_, v___y_1681_);
return v___x_1684_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1___boxed(lean_object* v_lctx_1685_, lean_object* v_start_1686_, lean_object* v___y_1687_, lean_object* v___y_1688_, lean_object* v___y_1689_, lean_object* v___y_1690_, lean_object* v___y_1691_, lean_object* v___y_1692_, lean_object* v___y_1693_, lean_object* v___y_1694_){
_start:
{
lean_object* v_res_1695_; 
v_res_1695_ = l_Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1(v_lctx_1685_, v_start_1686_, v___y_1687_, v___y_1688_, v___y_1689_, v___y_1690_, v___y_1691_, v___y_1692_, v___y_1693_);
lean_dec(v___y_1693_);
lean_dec_ref(v___y_1692_);
lean_dec(v___y_1691_);
lean_dec_ref(v___y_1690_);
lean_dec(v___y_1689_);
lean_dec(v___y_1688_);
lean_dec_ref(v___y_1687_);
lean_dec(v_start_1686_);
return v_res_1695_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_initializeValueMap(lean_object* v_a_1696_, lean_object* v_a_1697_, lean_object* v_a_1698_, lean_object* v_a_1699_, lean_object* v_a_1700_, lean_object* v_a_1701_, lean_object* v_a_1702_){
_start:
{
lean_object* v_lctx_1704_; lean_object* v___x_1705_; lean_object* v___x_1706_; 
v_lctx_1704_ = lean_ctor_get(v_a_1699_, 2);
v___x_1705_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_lctx_1704_);
v___x_1706_ = l_Lean_LocalContext_forM___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__1(v_lctx_1704_, v___x_1705_, v_a_1696_, v_a_1697_, v_a_1698_, v_a_1699_, v_a_1700_, v_a_1701_, v_a_1702_);
return v___x_1706_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_initializeValueMap___boxed(lean_object* v_a_1707_, lean_object* v_a_1708_, lean_object* v_a_1709_, lean_object* v_a_1710_, lean_object* v_a_1711_, lean_object* v_a_1712_, lean_object* v_a_1713_, lean_object* v_a_1714_){
_start:
{
lean_object* v_res_1715_; 
v_res_1715_ = l_Lean_Meta_ExtractLets_initializeValueMap(v_a_1707_, v_a_1708_, v_a_1709_, v_a_1710_, v_a_1711_, v_a_1712_, v_a_1713_);
lean_dec(v_a_1713_);
lean_dec_ref(v_a_1712_);
lean_dec(v_a_1711_);
lean_dec_ref(v_a_1710_);
lean_dec(v_a_1709_);
lean_dec(v_a_1708_);
lean_dec_ref(v_a_1707_);
return v_res_1715_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_ExtractLets_containsLet(lean_object* v_e_1717_){
_start:
{
lean_object* v___f_1718_; lean_object* v___x_1719_; 
v___f_1718_ = ((lean_object*)(l_Lean_Meta_ExtractLets_containsLet___closed__0));
v___x_1719_ = lean_find_expr(v___f_1718_, v_e_1717_);
if (lean_obj_tag(v___x_1719_) == 0)
{
uint8_t v___x_1720_; 
v___x_1720_ = 0;
return v___x_1720_;
}
else
{
uint8_t v___x_1721_; 
lean_dec_ref_known(v___x_1719_, 1);
v___x_1721_ = 1;
return v___x_1721_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_containsLet___boxed(lean_object* v_e_1722_){
_start:
{
uint8_t v_res_1723_; lean_object* v_r_1724_; 
v_res_1723_ = l_Lean_Meta_ExtractLets_containsLet(v_e_1722_);
lean_dec_ref(v_e_1722_);
v_r_1724_ = lean_box(v_res_1723_);
return v_r_1724_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder_spec__0___redArg___lam__0(lean_object* v_k_1725_, lean_object* v___y_1726_, lean_object* v___y_1727_, lean_object* v___y_1728_, lean_object* v_b_1729_, lean_object* v___y_1730_, lean_object* v___y_1731_, lean_object* v___y_1732_, lean_object* v___y_1733_){
_start:
{
lean_object* v___x_1735_; 
lean_inc(v___y_1733_);
lean_inc_ref(v___y_1732_);
lean_inc(v___y_1731_);
lean_inc_ref(v___y_1730_);
lean_inc(v___y_1728_);
lean_inc(v___y_1727_);
lean_inc_ref(v___y_1726_);
v___x_1735_ = lean_apply_9(v_k_1725_, v_b_1729_, v___y_1726_, v___y_1727_, v___y_1728_, v___y_1730_, v___y_1731_, v___y_1732_, v___y_1733_, lean_box(0));
return v___x_1735_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder_spec__0___redArg___lam__0___boxed(lean_object* v_k_1736_, lean_object* v___y_1737_, lean_object* v___y_1738_, lean_object* v___y_1739_, lean_object* v_b_1740_, lean_object* v___y_1741_, lean_object* v___y_1742_, lean_object* v___y_1743_, lean_object* v___y_1744_, lean_object* v___y_1745_){
_start:
{
lean_object* v_res_1746_; 
v_res_1746_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder_spec__0___redArg___lam__0(v_k_1736_, v___y_1737_, v___y_1738_, v___y_1739_, v_b_1740_, v___y_1741_, v___y_1742_, v___y_1743_, v___y_1744_);
lean_dec(v___y_1744_);
lean_dec_ref(v___y_1743_);
lean_dec(v___y_1742_);
lean_dec_ref(v___y_1741_);
lean_dec(v___y_1739_);
lean_dec(v___y_1738_);
lean_dec_ref(v___y_1737_);
return v_res_1746_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder_spec__0___redArg(lean_object* v_name_1747_, uint8_t v_bi_1748_, lean_object* v_type_1749_, lean_object* v_k_1750_, uint8_t v_kind_1751_, lean_object* v___y_1752_, lean_object* v___y_1753_, lean_object* v___y_1754_, lean_object* v___y_1755_, lean_object* v___y_1756_, lean_object* v___y_1757_, lean_object* v___y_1758_){
_start:
{
lean_object* v___f_1760_; lean_object* v___x_1761_; 
lean_inc(v___y_1754_);
lean_inc(v___y_1753_);
lean_inc_ref(v___y_1752_);
v___f_1760_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder_spec__0___redArg___lam__0___boxed), 10, 4);
lean_closure_set(v___f_1760_, 0, v_k_1750_);
lean_closure_set(v___f_1760_, 1, v___y_1752_);
lean_closure_set(v___f_1760_, 2, v___y_1753_);
lean_closure_set(v___f_1760_, 3, v___y_1754_);
v___x_1761_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_box(0), v_name_1747_, v_bi_1748_, v_type_1749_, v___f_1760_, v_kind_1751_, v___y_1755_, v___y_1756_, v___y_1757_, v___y_1758_);
if (lean_obj_tag(v___x_1761_) == 0)
{
return v___x_1761_;
}
else
{
lean_object* v_a_1762_; lean_object* v___x_1764_; uint8_t v_isShared_1765_; uint8_t v_isSharedCheck_1769_; 
v_a_1762_ = lean_ctor_get(v___x_1761_, 0);
v_isSharedCheck_1769_ = !lean_is_exclusive(v___x_1761_);
if (v_isSharedCheck_1769_ == 0)
{
v___x_1764_ = v___x_1761_;
v_isShared_1765_ = v_isSharedCheck_1769_;
goto v_resetjp_1763_;
}
else
{
lean_inc(v_a_1762_);
lean_dec(v___x_1761_);
v___x_1764_ = lean_box(0);
v_isShared_1765_ = v_isSharedCheck_1769_;
goto v_resetjp_1763_;
}
v_resetjp_1763_:
{
lean_object* v___x_1767_; 
if (v_isShared_1765_ == 0)
{
v___x_1767_ = v___x_1764_;
goto v_reusejp_1766_;
}
else
{
lean_object* v_reuseFailAlloc_1768_; 
v_reuseFailAlloc_1768_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1768_, 0, v_a_1762_);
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
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder_spec__0___redArg___boxed(lean_object* v_name_1770_, lean_object* v_bi_1771_, lean_object* v_type_1772_, lean_object* v_k_1773_, lean_object* v_kind_1774_, lean_object* v___y_1775_, lean_object* v___y_1776_, lean_object* v___y_1777_, lean_object* v___y_1778_, lean_object* v___y_1779_, lean_object* v___y_1780_, lean_object* v___y_1781_, lean_object* v___y_1782_){
_start:
{
uint8_t v_bi_boxed_1783_; uint8_t v_kind_boxed_1784_; lean_object* v_res_1785_; 
v_bi_boxed_1783_ = lean_unbox(v_bi_1771_);
v_kind_boxed_1784_ = lean_unbox(v_kind_1774_);
v_res_1785_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder_spec__0___redArg(v_name_1770_, v_bi_boxed_1783_, v_type_1772_, v_k_1773_, v_kind_boxed_1784_, v___y_1775_, v___y_1776_, v___y_1777_, v___y_1778_, v___y_1779_, v___y_1780_, v___y_1781_);
lean_dec(v___y_1781_);
lean_dec_ref(v___y_1780_);
lean_dec(v___y_1779_);
lean_dec_ref(v___y_1778_);
lean_dec(v___y_1777_);
lean_dec(v___y_1776_);
lean_dec_ref(v___y_1775_);
return v_res_1785_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder_spec__0(lean_object* v_00_u03b1_1786_, lean_object* v_name_1787_, uint8_t v_bi_1788_, lean_object* v_type_1789_, lean_object* v_k_1790_, uint8_t v_kind_1791_, lean_object* v___y_1792_, lean_object* v___y_1793_, lean_object* v___y_1794_, lean_object* v___y_1795_, lean_object* v___y_1796_, lean_object* v___y_1797_, lean_object* v___y_1798_){
_start:
{
lean_object* v___x_1800_; 
v___x_1800_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder_spec__0___redArg(v_name_1787_, v_bi_1788_, v_type_1789_, v_k_1790_, v_kind_1791_, v___y_1792_, v___y_1793_, v___y_1794_, v___y_1795_, v___y_1796_, v___y_1797_, v___y_1798_);
return v___x_1800_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder_spec__0___boxed(lean_object* v_00_u03b1_1801_, lean_object* v_name_1802_, lean_object* v_bi_1803_, lean_object* v_type_1804_, lean_object* v_k_1805_, lean_object* v_kind_1806_, lean_object* v___y_1807_, lean_object* v___y_1808_, lean_object* v___y_1809_, lean_object* v___y_1810_, lean_object* v___y_1811_, lean_object* v___y_1812_, lean_object* v___y_1813_, lean_object* v___y_1814_){
_start:
{
uint8_t v_bi_boxed_1815_; uint8_t v_kind_boxed_1816_; lean_object* v_res_1817_; 
v_bi_boxed_1815_ = lean_unbox(v_bi_1803_);
v_kind_boxed_1816_ = lean_unbox(v_kind_1806_);
v_res_1817_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder_spec__0(v_00_u03b1_1801_, v_name_1802_, v_bi_boxed_1815_, v_type_1804_, v_k_1805_, v_kind_boxed_1816_, v___y_1807_, v___y_1808_, v___y_1809_, v___y_1810_, v___y_1811_, v___y_1812_, v___y_1813_);
lean_dec(v___y_1813_);
lean_dec_ref(v___y_1812_);
lean_dec(v___y_1811_);
lean_dec_ref(v___y_1810_);
lean_dec(v___y_1809_);
lean_dec(v___y_1808_);
lean_dec_ref(v___y_1807_);
return v_res_1817_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__4(uint8_t v_types_1818_, lean_object* v_e_1819_, lean_object* v___f_1820_, lean_object* v_____r_1821_, lean_object* v___y_1822_, lean_object* v___y_1823_, lean_object* v___y_1824_, lean_object* v___y_1825_, lean_object* v___y_1826_, lean_object* v___y_1827_, lean_object* v___y_1828_){
_start:
{
if (v_types_1818_ == 0)
{
lean_object* v___x_1830_; 
lean_inc_ref(v_e_1819_);
v___x_1830_ = l_Lean_Meta_isType(v_e_1819_, v___y_1825_, v___y_1826_, v___y_1827_, v___y_1828_);
if (lean_obj_tag(v___x_1830_) == 0)
{
lean_object* v_a_1831_; lean_object* v___x_1833_; uint8_t v_isShared_1834_; uint8_t v_isSharedCheck_1841_; 
v_a_1831_ = lean_ctor_get(v___x_1830_, 0);
v_isSharedCheck_1841_ = !lean_is_exclusive(v___x_1830_);
if (v_isSharedCheck_1841_ == 0)
{
v___x_1833_ = v___x_1830_;
v_isShared_1834_ = v_isSharedCheck_1841_;
goto v_resetjp_1832_;
}
else
{
lean_inc(v_a_1831_);
lean_dec(v___x_1830_);
v___x_1833_ = lean_box(0);
v_isShared_1834_ = v_isSharedCheck_1841_;
goto v_resetjp_1832_;
}
v_resetjp_1832_:
{
uint8_t v___x_1835_; 
v___x_1835_ = lean_unbox(v_a_1831_);
lean_dec(v_a_1831_);
if (v___x_1835_ == 0)
{
lean_object* v___x_1836_; lean_object* v___x_1837_; 
lean_del_object(v___x_1833_);
lean_dec_ref(v_e_1819_);
v___x_1836_ = lean_box(0);
lean_inc(v___y_1828_);
lean_inc_ref(v___y_1827_);
lean_inc(v___y_1826_);
lean_inc_ref(v___y_1825_);
lean_inc(v___y_1824_);
lean_inc(v___y_1823_);
lean_inc_ref(v___y_1822_);
v___x_1837_ = lean_apply_9(v___f_1820_, v___x_1836_, v___y_1822_, v___y_1823_, v___y_1824_, v___y_1825_, v___y_1826_, v___y_1827_, v___y_1828_, lean_box(0));
return v___x_1837_;
}
else
{
lean_object* v___x_1839_; 
lean_dec_ref(v___f_1820_);
if (v_isShared_1834_ == 0)
{
lean_ctor_set(v___x_1833_, 0, v_e_1819_);
v___x_1839_ = v___x_1833_;
goto v_reusejp_1838_;
}
else
{
lean_object* v_reuseFailAlloc_1840_; 
v_reuseFailAlloc_1840_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1840_, 0, v_e_1819_);
v___x_1839_ = v_reuseFailAlloc_1840_;
goto v_reusejp_1838_;
}
v_reusejp_1838_:
{
return v___x_1839_;
}
}
}
}
else
{
lean_object* v_a_1842_; lean_object* v___x_1844_; uint8_t v_isShared_1845_; uint8_t v_isSharedCheck_1849_; 
lean_dec_ref(v___f_1820_);
lean_dec_ref(v_e_1819_);
v_a_1842_ = lean_ctor_get(v___x_1830_, 0);
v_isSharedCheck_1849_ = !lean_is_exclusive(v___x_1830_);
if (v_isSharedCheck_1849_ == 0)
{
v___x_1844_ = v___x_1830_;
v_isShared_1845_ = v_isSharedCheck_1849_;
goto v_resetjp_1843_;
}
else
{
lean_inc(v_a_1842_);
lean_dec(v___x_1830_);
v___x_1844_ = lean_box(0);
v_isShared_1845_ = v_isSharedCheck_1849_;
goto v_resetjp_1843_;
}
v_resetjp_1843_:
{
lean_object* v___x_1847_; 
if (v_isShared_1845_ == 0)
{
v___x_1847_ = v___x_1844_;
goto v_reusejp_1846_;
}
else
{
lean_object* v_reuseFailAlloc_1848_; 
v_reuseFailAlloc_1848_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1848_, 0, v_a_1842_);
v___x_1847_ = v_reuseFailAlloc_1848_;
goto v_reusejp_1846_;
}
v_reusejp_1846_:
{
return v___x_1847_;
}
}
}
}
else
{
lean_object* v___x_1850_; lean_object* v___x_1851_; 
lean_dec_ref(v_e_1819_);
v___x_1850_ = lean_box(0);
lean_inc(v___y_1828_);
lean_inc_ref(v___y_1827_);
lean_inc(v___y_1826_);
lean_inc_ref(v___y_1825_);
lean_inc(v___y_1824_);
lean_inc(v___y_1823_);
lean_inc_ref(v___y_1822_);
v___x_1851_ = lean_apply_9(v___f_1820_, v___x_1850_, v___y_1822_, v___y_1823_, v___y_1824_, v___y_1825_, v___y_1826_, v___y_1827_, v___y_1828_, lean_box(0));
return v___x_1851_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__4___boxed(lean_object* v_types_1852_, lean_object* v_e_1853_, lean_object* v___f_1854_, lean_object* v_____r_1855_, lean_object* v___y_1856_, lean_object* v___y_1857_, lean_object* v___y_1858_, lean_object* v___y_1859_, lean_object* v___y_1860_, lean_object* v___y_1861_, lean_object* v___y_1862_, lean_object* v___y_1863_){
_start:
{
uint8_t v_types_boxed_1864_; lean_object* v_res_1865_; 
v_types_boxed_1864_ = lean_unbox(v_types_1852_);
v_res_1865_ = l_Lean_Meta_ExtractLets_extractCore___lam__4(v_types_boxed_1864_, v_e_1853_, v___f_1854_, v_____r_1855_, v___y_1856_, v___y_1857_, v___y_1858_, v___y_1859_, v___y_1860_, v___y_1861_, v___y_1862_);
lean_dec(v___y_1862_);
lean_dec_ref(v___y_1861_);
lean_dec(v___y_1860_);
lean_dec_ref(v___y_1859_);
lean_dec(v___y_1858_);
lean_dec(v___y_1857_);
lean_dec_ref(v___y_1856_);
return v_res_1865_;
}
}
LEAN_EXPORT uint8_t l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___lam__0(uint8_t v___y_1866_, uint8_t v___y_1867_){
_start:
{
if (v___y_1867_ == 0)
{
if (v___y_1866_ == 0)
{
uint8_t v___x_1868_; 
v___x_1868_ = 1;
return v___x_1868_;
}
else
{
return v___y_1867_;
}
}
else
{
return v___y_1866_;
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___lam__0___boxed(lean_object* v___y_1869_, lean_object* v___y_1870_){
_start:
{
uint8_t v___y_41901__boxed_1871_; uint8_t v___y_41902__boxed_1872_; uint8_t v_res_1873_; lean_object* v_r_1874_; 
v___y_41901__boxed_1871_ = lean_unbox(v___y_1869_);
v___y_41902__boxed_1872_ = lean_unbox(v___y_1870_);
v_res_1873_ = l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___lam__0(v___y_41901__boxed_1871_, v___y_41902__boxed_1872_);
v_r_1874_ = lean_box(v_res_1873_);
return v_r_1874_;
}
}
static lean_object* _init_l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__0(void){
_start:
{
lean_object* v___x_1875_; 
v___x_1875_ = l_instMonadEIO___redArg();
return v___x_1875_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4(lean_object* v_msg_1883_, lean_object* v___y_1884_, lean_object* v___y_1885_, lean_object* v___y_1886_, lean_object* v___y_1887_, lean_object* v___y_1888_, lean_object* v___y_1889_, lean_object* v___y_1890_){
_start:
{
lean_object* v___x_1892_; lean_object* v___x_1893_; lean_object* v___x_1894_; lean_object* v_toApplicative_1895_; lean_object* v___x_1897_; uint8_t v_isShared_1898_; uint8_t v_isSharedCheck_1966_; 
v___x_1892_ = lean_box(0);
v___x_1893_ = lean_obj_once(&l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__0, &l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__0_once, _init_l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__0);
v___x_1894_ = l_StateRefT_x27_instMonad___redArg(v___x_1893_);
v_toApplicative_1895_ = lean_ctor_get(v___x_1894_, 0);
v_isSharedCheck_1966_ = !lean_is_exclusive(v___x_1894_);
if (v_isSharedCheck_1966_ == 0)
{
lean_object* v_unused_1967_; 
v_unused_1967_ = lean_ctor_get(v___x_1894_, 1);
lean_dec(v_unused_1967_);
v___x_1897_ = v___x_1894_;
v_isShared_1898_ = v_isSharedCheck_1966_;
goto v_resetjp_1896_;
}
else
{
lean_inc(v_toApplicative_1895_);
lean_dec(v___x_1894_);
v___x_1897_ = lean_box(0);
v_isShared_1898_ = v_isSharedCheck_1966_;
goto v_resetjp_1896_;
}
v_resetjp_1896_:
{
lean_object* v_toFunctor_1899_; lean_object* v_toSeq_1900_; lean_object* v_toSeqLeft_1901_; lean_object* v_toSeqRight_1902_; lean_object* v___x_1904_; uint8_t v_isShared_1905_; uint8_t v_isSharedCheck_1964_; 
v_toFunctor_1899_ = lean_ctor_get(v_toApplicative_1895_, 0);
v_toSeq_1900_ = lean_ctor_get(v_toApplicative_1895_, 2);
v_toSeqLeft_1901_ = lean_ctor_get(v_toApplicative_1895_, 3);
v_toSeqRight_1902_ = lean_ctor_get(v_toApplicative_1895_, 4);
v_isSharedCheck_1964_ = !lean_is_exclusive(v_toApplicative_1895_);
if (v_isSharedCheck_1964_ == 0)
{
lean_object* v_unused_1965_; 
v_unused_1965_ = lean_ctor_get(v_toApplicative_1895_, 1);
lean_dec(v_unused_1965_);
v___x_1904_ = v_toApplicative_1895_;
v_isShared_1905_ = v_isSharedCheck_1964_;
goto v_resetjp_1903_;
}
else
{
lean_inc(v_toSeqRight_1902_);
lean_inc(v_toSeqLeft_1901_);
lean_inc(v_toSeq_1900_);
lean_inc(v_toFunctor_1899_);
lean_dec(v_toApplicative_1895_);
v___x_1904_ = lean_box(0);
v_isShared_1905_ = v_isSharedCheck_1964_;
goto v_resetjp_1903_;
}
v_resetjp_1903_:
{
lean_object* v___f_1906_; lean_object* v___f_1907_; lean_object* v___f_1908_; lean_object* v___f_1909_; lean_object* v___x_1910_; lean_object* v___f_1911_; lean_object* v___f_1912_; lean_object* v___f_1913_; lean_object* v___x_1915_; 
v___f_1906_ = ((lean_object*)(l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__1));
v___f_1907_ = ((lean_object*)(l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__2));
lean_inc_ref(v_toFunctor_1899_);
v___f_1908_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1908_, 0, v_toFunctor_1899_);
v___f_1909_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1909_, 0, v_toFunctor_1899_);
v___x_1910_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1910_, 0, v___f_1908_);
lean_ctor_set(v___x_1910_, 1, v___f_1909_);
v___f_1911_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1911_, 0, v_toSeqRight_1902_);
v___f_1912_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1912_, 0, v_toSeqLeft_1901_);
v___f_1913_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1913_, 0, v_toSeq_1900_);
if (v_isShared_1905_ == 0)
{
lean_ctor_set(v___x_1904_, 4, v___f_1911_);
lean_ctor_set(v___x_1904_, 3, v___f_1912_);
lean_ctor_set(v___x_1904_, 2, v___f_1913_);
lean_ctor_set(v___x_1904_, 1, v___f_1906_);
lean_ctor_set(v___x_1904_, 0, v___x_1910_);
v___x_1915_ = v___x_1904_;
goto v_reusejp_1914_;
}
else
{
lean_object* v_reuseFailAlloc_1963_; 
v_reuseFailAlloc_1963_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1963_, 0, v___x_1910_);
lean_ctor_set(v_reuseFailAlloc_1963_, 1, v___f_1906_);
lean_ctor_set(v_reuseFailAlloc_1963_, 2, v___f_1913_);
lean_ctor_set(v_reuseFailAlloc_1963_, 3, v___f_1912_);
lean_ctor_set(v_reuseFailAlloc_1963_, 4, v___f_1911_);
v___x_1915_ = v_reuseFailAlloc_1963_;
goto v_reusejp_1914_;
}
v_reusejp_1914_:
{
lean_object* v___x_1917_; 
if (v_isShared_1898_ == 0)
{
lean_ctor_set(v___x_1897_, 1, v___f_1907_);
lean_ctor_set(v___x_1897_, 0, v___x_1915_);
v___x_1917_ = v___x_1897_;
goto v_reusejp_1916_;
}
else
{
lean_object* v_reuseFailAlloc_1962_; 
v_reuseFailAlloc_1962_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1962_, 0, v___x_1915_);
lean_ctor_set(v_reuseFailAlloc_1962_, 1, v___f_1907_);
v___x_1917_ = v_reuseFailAlloc_1962_;
goto v_reusejp_1916_;
}
v_reusejp_1916_:
{
lean_object* v___x_1918_; lean_object* v_toApplicative_1919_; lean_object* v___x_1921_; uint8_t v_isShared_1922_; uint8_t v_isSharedCheck_1960_; 
v___x_1918_ = l_StateRefT_x27_instMonad___redArg(v___x_1917_);
v_toApplicative_1919_ = lean_ctor_get(v___x_1918_, 0);
v_isSharedCheck_1960_ = !lean_is_exclusive(v___x_1918_);
if (v_isSharedCheck_1960_ == 0)
{
lean_object* v_unused_1961_; 
v_unused_1961_ = lean_ctor_get(v___x_1918_, 1);
lean_dec(v_unused_1961_);
v___x_1921_ = v___x_1918_;
v_isShared_1922_ = v_isSharedCheck_1960_;
goto v_resetjp_1920_;
}
else
{
lean_inc(v_toApplicative_1919_);
lean_dec(v___x_1918_);
v___x_1921_ = lean_box(0);
v_isShared_1922_ = v_isSharedCheck_1960_;
goto v_resetjp_1920_;
}
v_resetjp_1920_:
{
lean_object* v_toFunctor_1923_; lean_object* v_toSeq_1924_; lean_object* v_toSeqLeft_1925_; lean_object* v_toSeqRight_1926_; lean_object* v___x_1928_; uint8_t v_isShared_1929_; uint8_t v_isSharedCheck_1958_; 
v_toFunctor_1923_ = lean_ctor_get(v_toApplicative_1919_, 0);
v_toSeq_1924_ = lean_ctor_get(v_toApplicative_1919_, 2);
v_toSeqLeft_1925_ = lean_ctor_get(v_toApplicative_1919_, 3);
v_toSeqRight_1926_ = lean_ctor_get(v_toApplicative_1919_, 4);
v_isSharedCheck_1958_ = !lean_is_exclusive(v_toApplicative_1919_);
if (v_isSharedCheck_1958_ == 0)
{
lean_object* v_unused_1959_; 
v_unused_1959_ = lean_ctor_get(v_toApplicative_1919_, 1);
lean_dec(v_unused_1959_);
v___x_1928_ = v_toApplicative_1919_;
v_isShared_1929_ = v_isSharedCheck_1958_;
goto v_resetjp_1927_;
}
else
{
lean_inc(v_toSeqRight_1926_);
lean_inc(v_toSeqLeft_1925_);
lean_inc(v_toSeq_1924_);
lean_inc(v_toFunctor_1923_);
lean_dec(v_toApplicative_1919_);
v___x_1928_ = lean_box(0);
v_isShared_1929_ = v_isSharedCheck_1958_;
goto v_resetjp_1927_;
}
v_resetjp_1927_:
{
lean_object* v___f_1930_; lean_object* v___f_1931_; lean_object* v___x_1932_; lean_object* v___f_1933_; lean_object* v___f_1934_; lean_object* v___x_1935_; lean_object* v___f_1936_; lean_object* v___f_1937_; lean_object* v___f_1938_; lean_object* v___f_1939_; lean_object* v___f_1940_; lean_object* v___x_1941_; lean_object* v___f_1942_; lean_object* v___f_1943_; lean_object* v___f_1944_; lean_object* v___x_1946_; 
v___f_1930_ = lean_alloc_closure((void*)(l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___lam__0___boxed), 2, 0);
v___f_1931_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1931_, 0, v___f_1930_);
v___x_1932_ = ((lean_object*)(l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__3));
v___f_1933_ = lean_alloc_closure((void*)(l_instBEqProd___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_1933_, 0, v___f_1931_);
lean_closure_set(v___f_1933_, 1, v___x_1932_);
v___f_1934_ = ((lean_object*)(l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__4));
v___x_1935_ = ((lean_object*)(l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__5));
v___f_1936_ = lean_alloc_closure((void*)(l_instHashableProd___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_1936_, 0, v___f_1934_);
lean_closure_set(v___f_1936_, 1, v___x_1935_);
v___f_1937_ = ((lean_object*)(l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__6));
v___f_1938_ = ((lean_object*)(l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___closed__7));
lean_inc_ref(v_toFunctor_1923_);
v___f_1939_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1939_, 0, v_toFunctor_1923_);
v___f_1940_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1940_, 0, v_toFunctor_1923_);
v___x_1941_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1941_, 0, v___f_1939_);
lean_ctor_set(v___x_1941_, 1, v___f_1940_);
v___f_1942_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1942_, 0, v_toSeqRight_1926_);
v___f_1943_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1943_, 0, v_toSeqLeft_1925_);
v___f_1944_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1944_, 0, v_toSeq_1924_);
if (v_isShared_1929_ == 0)
{
lean_ctor_set(v___x_1928_, 4, v___f_1942_);
lean_ctor_set(v___x_1928_, 3, v___f_1943_);
lean_ctor_set(v___x_1928_, 2, v___f_1944_);
lean_ctor_set(v___x_1928_, 1, v___f_1937_);
lean_ctor_set(v___x_1928_, 0, v___x_1941_);
v___x_1946_ = v___x_1928_;
goto v_reusejp_1945_;
}
else
{
lean_object* v_reuseFailAlloc_1957_; 
v_reuseFailAlloc_1957_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1957_, 0, v___x_1941_);
lean_ctor_set(v_reuseFailAlloc_1957_, 1, v___f_1937_);
lean_ctor_set(v_reuseFailAlloc_1957_, 2, v___f_1944_);
lean_ctor_set(v_reuseFailAlloc_1957_, 3, v___f_1943_);
lean_ctor_set(v_reuseFailAlloc_1957_, 4, v___f_1942_);
v___x_1946_ = v_reuseFailAlloc_1957_;
goto v_reusejp_1945_;
}
v_reusejp_1945_:
{
lean_object* v___x_1948_; 
if (v_isShared_1922_ == 0)
{
lean_ctor_set(v___x_1921_, 1, v___f_1938_);
lean_ctor_set(v___x_1921_, 0, v___x_1946_);
v___x_1948_ = v___x_1921_;
goto v_reusejp_1947_;
}
else
{
lean_object* v_reuseFailAlloc_1956_; 
v_reuseFailAlloc_1956_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1956_, 0, v___x_1946_);
lean_ctor_set(v_reuseFailAlloc_1956_, 1, v___f_1938_);
v___x_1948_ = v_reuseFailAlloc_1956_;
goto v_reusejp_1947_;
}
v_reusejp_1947_:
{
lean_object* v___x_1949_; lean_object* v___x_1950_; lean_object* v___x_1951_; lean_object* v___x_1952_; lean_object* v___f_1953_; lean_object* v___x_38719__overap_1954_; lean_object* v___x_1955_; 
v___x_1949_ = l_StateRefT_x27_instMonad___redArg(v___x_1948_);
v___x_1950_ = l_Lean_MonadCacheT_instMonad___redArg(v___x_1892_, v___f_1933_, v___f_1936_, v___x_1949_);
v___x_1951_ = l_Lean_instInhabitedExpr;
v___x_1952_ = l_instInhabitedOfMonad___redArg(v___x_1950_, v___x_1951_);
v___f_1953_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1953_, 0, v___x_1952_);
v___x_38719__overap_1954_ = lean_panic_fn_borrowed(v___f_1953_, v_msg_1883_);
lean_dec_ref(v___f_1953_);
lean_inc(v___y_1890_);
lean_inc_ref(v___y_1889_);
lean_inc(v___y_1888_);
lean_inc_ref(v___y_1887_);
lean_inc(v___y_1886_);
lean_inc(v___y_1885_);
lean_inc_ref(v___y_1884_);
v___x_1955_ = lean_apply_8(v___x_38719__overap_1954_, v___y_1884_, v___y_1885_, v___y_1886_, v___y_1887_, v___y_1888_, v___y_1889_, v___y_1890_, lean_box(0));
return v___x_1955_;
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
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4___boxed(lean_object* v_msg_1968_, lean_object* v___y_1969_, lean_object* v___y_1970_, lean_object* v___y_1971_, lean_object* v___y_1972_, lean_object* v___y_1973_, lean_object* v___y_1974_, lean_object* v___y_1975_, lean_object* v___y_1976_){
_start:
{
lean_object* v_res_1977_; 
v_res_1977_ = l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4(v_msg_1968_, v___y_1969_, v___y_1970_, v___y_1971_, v___y_1972_, v___y_1973_, v___y_1974_, v___y_1975_);
lean_dec(v___y_1975_);
lean_dec_ref(v___y_1974_);
lean_dec(v___y_1973_);
lean_dec_ref(v___y_1972_);
lean_dec(v___y_1971_);
lean_dec(v___y_1970_);
lean_dec_ref(v___y_1969_);
return v_res_1977_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__0(lean_object* v_binderType_1978_, lean_object* v_binderName_1979_, uint8_t v_binderInfo_1980_, lean_object* v_body_1981_, lean_object* v_e_1982_, lean_object* v_t_1983_, lean_object* v_b_1984_){
_start:
{
size_t v___x_1985_; size_t v___x_1986_; uint8_t v___x_1987_; 
v___x_1985_ = lean_ptr_addr(v_binderType_1978_);
v___x_1986_ = lean_ptr_addr(v_t_1983_);
v___x_1987_ = lean_usize_dec_eq(v___x_1985_, v___x_1986_);
if (v___x_1987_ == 0)
{
lean_object* v___x_1988_; 
v___x_1988_ = l_Lean_Expr_lam___override(v_binderName_1979_, v_t_1983_, v_b_1984_, v_binderInfo_1980_);
return v___x_1988_;
}
else
{
size_t v___x_1989_; size_t v___x_1990_; uint8_t v___x_1991_; 
v___x_1989_ = lean_ptr_addr(v_body_1981_);
v___x_1990_ = lean_ptr_addr(v_b_1984_);
v___x_1991_ = lean_usize_dec_eq(v___x_1989_, v___x_1990_);
if (v___x_1991_ == 0)
{
lean_object* v___x_1992_; 
v___x_1992_ = l_Lean_Expr_lam___override(v_binderName_1979_, v_t_1983_, v_b_1984_, v_binderInfo_1980_);
return v___x_1992_;
}
else
{
uint8_t v___x_1993_; 
v___x_1993_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_1980_, v_binderInfo_1980_);
if (v___x_1993_ == 0)
{
lean_object* v___x_1994_; 
v___x_1994_ = l_Lean_Expr_lam___override(v_binderName_1979_, v_t_1983_, v_b_1984_, v_binderInfo_1980_);
return v___x_1994_;
}
else
{
lean_dec_ref(v_b_1984_);
lean_dec_ref(v_t_1983_);
lean_dec(v_binderName_1979_);
lean_inc_ref(v_e_1982_);
return v_e_1982_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__0___boxed(lean_object* v_binderType_1995_, lean_object* v_binderName_1996_, lean_object* v_binderInfo_1997_, lean_object* v_body_1998_, lean_object* v_e_1999_, lean_object* v_t_2000_, lean_object* v_b_2001_){
_start:
{
uint8_t v_binderInfo_42089__boxed_2002_; lean_object* v_res_2003_; 
v_binderInfo_42089__boxed_2002_ = lean_unbox(v_binderInfo_1997_);
v_res_2003_ = l_Lean_Meta_ExtractLets_extractCore___lam__0(v_binderType_1995_, v_binderName_1996_, v_binderInfo_42089__boxed_2002_, v_body_1998_, v_e_1999_, v_t_2000_, v_b_2001_);
lean_dec_ref(v_e_1999_);
lean_dec_ref(v_body_1998_);
lean_dec_ref(v_binderType_1995_);
return v_res_2003_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__1(lean_object* v_binderType_2004_, lean_object* v_binderName_2005_, uint8_t v_binderInfo_2006_, lean_object* v_body_2007_, lean_object* v_e_2008_, lean_object* v_t_2009_, lean_object* v_b_2010_){
_start:
{
size_t v___x_2011_; size_t v___x_2012_; uint8_t v___x_2013_; 
v___x_2011_ = lean_ptr_addr(v_binderType_2004_);
v___x_2012_ = lean_ptr_addr(v_t_2009_);
v___x_2013_ = lean_usize_dec_eq(v___x_2011_, v___x_2012_);
if (v___x_2013_ == 0)
{
lean_object* v___x_2014_; 
v___x_2014_ = l_Lean_Expr_forallE___override(v_binderName_2005_, v_t_2009_, v_b_2010_, v_binderInfo_2006_);
return v___x_2014_;
}
else
{
size_t v___x_2015_; size_t v___x_2016_; uint8_t v___x_2017_; 
v___x_2015_ = lean_ptr_addr(v_body_2007_);
v___x_2016_ = lean_ptr_addr(v_b_2010_);
v___x_2017_ = lean_usize_dec_eq(v___x_2015_, v___x_2016_);
if (v___x_2017_ == 0)
{
lean_object* v___x_2018_; 
v___x_2018_ = l_Lean_Expr_forallE___override(v_binderName_2005_, v_t_2009_, v_b_2010_, v_binderInfo_2006_);
return v___x_2018_;
}
else
{
uint8_t v___x_2019_; 
v___x_2019_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_2006_, v_binderInfo_2006_);
if (v___x_2019_ == 0)
{
lean_object* v___x_2020_; 
v___x_2020_ = l_Lean_Expr_forallE___override(v_binderName_2005_, v_t_2009_, v_b_2010_, v_binderInfo_2006_);
return v___x_2020_;
}
else
{
lean_dec_ref(v_b_2010_);
lean_dec_ref(v_t_2009_);
lean_dec(v_binderName_2005_);
lean_inc_ref(v_e_2008_);
return v_e_2008_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__1___boxed(lean_object* v_binderType_2021_, lean_object* v_binderName_2022_, lean_object* v_binderInfo_2023_, lean_object* v_body_2024_, lean_object* v_e_2025_, lean_object* v_t_2026_, lean_object* v_b_2027_){
_start:
{
uint8_t v_binderInfo_42121__boxed_2028_; lean_object* v_res_2029_; 
v_binderInfo_42121__boxed_2028_ = lean_unbox(v_binderInfo_2023_);
v_res_2029_ = l_Lean_Meta_ExtractLets_extractCore___lam__1(v_binderType_2021_, v_binderName_2022_, v_binderInfo_42121__boxed_2028_, v_body_2024_, v_e_2025_, v_t_2026_, v_b_2027_);
lean_dec_ref(v_e_2025_);
lean_dec_ref(v_body_2024_);
lean_dec_ref(v_binderType_2021_);
return v_res_2029_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__10___redArg(lean_object* v_name_2030_, lean_object* v_type_2031_, lean_object* v_val_2032_, lean_object* v_k_2033_, uint8_t v_nondep_2034_, uint8_t v_kind_2035_, lean_object* v___y_2036_, lean_object* v___y_2037_, lean_object* v___y_2038_, lean_object* v___y_2039_, lean_object* v___y_2040_, lean_object* v___y_2041_, lean_object* v___y_2042_){
_start:
{
lean_object* v___f_2044_; lean_object* v___x_2045_; 
lean_inc(v___y_2038_);
lean_inc(v___y_2037_);
lean_inc_ref(v___y_2036_);
v___f_2044_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder_spec__0___redArg___lam__0___boxed), 10, 4);
lean_closure_set(v___f_2044_, 0, v_k_2033_);
lean_closure_set(v___f_2044_, 1, v___y_2036_);
lean_closure_set(v___f_2044_, 2, v___y_2037_);
lean_closure_set(v___f_2044_, 3, v___y_2038_);
v___x_2045_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLetDeclImp(lean_box(0), v_name_2030_, v_type_2031_, v_val_2032_, v___f_2044_, v_nondep_2034_, v_kind_2035_, v___y_2039_, v___y_2040_, v___y_2041_, v___y_2042_);
if (lean_obj_tag(v___x_2045_) == 0)
{
return v___x_2045_;
}
else
{
lean_object* v_a_2046_; lean_object* v___x_2048_; uint8_t v_isShared_2049_; uint8_t v_isSharedCheck_2053_; 
v_a_2046_ = lean_ctor_get(v___x_2045_, 0);
v_isSharedCheck_2053_ = !lean_is_exclusive(v___x_2045_);
if (v_isSharedCheck_2053_ == 0)
{
v___x_2048_ = v___x_2045_;
v_isShared_2049_ = v_isSharedCheck_2053_;
goto v_resetjp_2047_;
}
else
{
lean_inc(v_a_2046_);
lean_dec(v___x_2045_);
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
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__10___redArg___boxed(lean_object* v_name_2054_, lean_object* v_type_2055_, lean_object* v_val_2056_, lean_object* v_k_2057_, lean_object* v_nondep_2058_, lean_object* v_kind_2059_, lean_object* v___y_2060_, lean_object* v___y_2061_, lean_object* v___y_2062_, lean_object* v___y_2063_, lean_object* v___y_2064_, lean_object* v___y_2065_, lean_object* v___y_2066_, lean_object* v___y_2067_){
_start:
{
uint8_t v_nondep_boxed_2068_; uint8_t v_kind_boxed_2069_; lean_object* v_res_2070_; 
v_nondep_boxed_2068_ = lean_unbox(v_nondep_2058_);
v_kind_boxed_2069_ = lean_unbox(v_kind_2059_);
v_res_2070_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__10___redArg(v_name_2054_, v_type_2055_, v_val_2056_, v_k_2057_, v_nondep_boxed_2068_, v_kind_boxed_2069_, v___y_2060_, v___y_2061_, v___y_2062_, v___y_2063_, v___y_2064_, v___y_2065_, v___y_2066_);
lean_dec(v___y_2066_);
lean_dec_ref(v___y_2065_);
lean_dec(v___y_2064_);
lean_dec_ref(v___y_2063_);
lean_dec(v___y_2062_);
lean_dec(v___y_2061_);
lean_dec_ref(v___y_2060_);
return v_res_2070_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__9(lean_object* v_msg_2071_){
_start:
{
lean_object* v___x_2072_; lean_object* v___x_2073_; 
v___x_2072_ = l_Lean_instInhabitedExpr;
v___x_2073_ = lean_panic_fn_borrowed(v___x_2072_, v_msg_2071_);
return v___x_2073_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11_spec__15___redArg(lean_object* v_a_2074_, lean_object* v_x_2075_){
_start:
{
if (lean_obj_tag(v_x_2075_) == 0)
{
lean_object* v___x_2076_; 
v___x_2076_ = lean_box(0);
return v___x_2076_;
}
else
{
lean_object* v_key_2077_; lean_object* v_value_2078_; lean_object* v_tail_2079_; uint8_t v___x_2080_; 
v_key_2077_ = lean_ctor_get(v_x_2075_, 0);
v_value_2078_ = lean_ctor_get(v_x_2075_, 1);
v_tail_2079_ = lean_ctor_get(v_x_2075_, 2);
v___x_2080_ = l_Lean_ExprStructEq_beq(v_key_2077_, v_a_2074_);
if (v___x_2080_ == 0)
{
v_x_2075_ = v_tail_2079_;
goto _start;
}
else
{
lean_object* v___x_2082_; 
lean_inc(v_value_2078_);
v___x_2082_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2082_, 0, v_value_2078_);
return v___x_2082_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11_spec__15___redArg___boxed(lean_object* v_a_2083_, lean_object* v_x_2084_){
_start:
{
lean_object* v_res_2085_; 
v_res_2085_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11_spec__15___redArg(v_a_2083_, v_x_2084_);
lean_dec(v_x_2084_);
lean_dec_ref(v_a_2083_);
return v_res_2085_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11___redArg(lean_object* v_m_2086_, lean_object* v_a_2087_){
_start:
{
lean_object* v_buckets_2088_; lean_object* v___x_2089_; uint64_t v___x_2090_; uint64_t v___x_2091_; uint64_t v___x_2092_; uint64_t v_fold_2093_; uint64_t v___x_2094_; uint64_t v___x_2095_; uint64_t v___x_2096_; size_t v___x_2097_; size_t v___x_2098_; size_t v___x_2099_; size_t v___x_2100_; size_t v___x_2101_; lean_object* v___x_2102_; lean_object* v___x_2103_; 
v_buckets_2088_ = lean_ctor_get(v_m_2086_, 1);
v___x_2089_ = lean_array_get_size(v_buckets_2088_);
v___x_2090_ = l_Lean_ExprStructEq_hash(v_a_2087_);
v___x_2091_ = 32ULL;
v___x_2092_ = lean_uint64_shift_right(v___x_2090_, v___x_2091_);
v_fold_2093_ = lean_uint64_xor(v___x_2090_, v___x_2092_);
v___x_2094_ = 16ULL;
v___x_2095_ = lean_uint64_shift_right(v_fold_2093_, v___x_2094_);
v___x_2096_ = lean_uint64_xor(v_fold_2093_, v___x_2095_);
v___x_2097_ = lean_uint64_to_usize(v___x_2096_);
v___x_2098_ = lean_usize_of_nat(v___x_2089_);
v___x_2099_ = ((size_t)1ULL);
v___x_2100_ = lean_usize_sub(v___x_2098_, v___x_2099_);
v___x_2101_ = lean_usize_land(v___x_2097_, v___x_2100_);
v___x_2102_ = lean_array_uget_borrowed(v_buckets_2088_, v___x_2101_);
v___x_2103_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11_spec__15___redArg(v_a_2087_, v___x_2102_);
return v___x_2103_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11___redArg___boxed(lean_object* v_m_2104_, lean_object* v_a_2105_){
_start:
{
lean_object* v_res_2106_; 
v_res_2106_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11___redArg(v_m_2104_, v_a_2105_);
lean_dec_ref(v_a_2105_);
lean_dec_ref(v_m_2104_);
return v_res_2106_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__4___redArg(lean_object* v_a_2107_, lean_object* v_b_2108_, lean_object* v_x_2109_){
_start:
{
if (lean_obj_tag(v_x_2109_) == 0)
{
lean_dec(v_b_2108_);
lean_dec_ref(v_a_2107_);
return v_x_2109_;
}
else
{
lean_object* v_key_2110_; lean_object* v_value_2111_; lean_object* v_tail_2112_; lean_object* v___x_2114_; uint8_t v_isShared_2115_; uint8_t v_isSharedCheck_2131_; 
v_key_2110_ = lean_ctor_get(v_x_2109_, 0);
v_value_2111_ = lean_ctor_get(v_x_2109_, 1);
v_tail_2112_ = lean_ctor_get(v_x_2109_, 2);
v_isSharedCheck_2131_ = !lean_is_exclusive(v_x_2109_);
if (v_isSharedCheck_2131_ == 0)
{
v___x_2114_ = v_x_2109_;
v_isShared_2115_ = v_isSharedCheck_2131_;
goto v_resetjp_2113_;
}
else
{
lean_inc(v_tail_2112_);
lean_inc(v_value_2111_);
lean_inc(v_key_2110_);
lean_dec(v_x_2109_);
v___x_2114_ = lean_box(0);
v_isShared_2115_ = v_isSharedCheck_2131_;
goto v_resetjp_2113_;
}
v_resetjp_2113_:
{
lean_object* v_fst_2116_; lean_object* v_snd_2117_; lean_object* v_fst_2118_; lean_object* v_snd_2119_; uint8_t v___x_2128_; 
v_fst_2116_ = lean_ctor_get(v_key_2110_, 0);
v_snd_2117_ = lean_ctor_get(v_key_2110_, 1);
v_fst_2118_ = lean_ctor_get(v_a_2107_, 0);
v_snd_2119_ = lean_ctor_get(v_a_2107_, 1);
v___x_2128_ = lean_unbox(v_fst_2118_);
if (v___x_2128_ == 0)
{
uint8_t v___x_2129_; 
v___x_2129_ = lean_unbox(v_fst_2116_);
if (v___x_2129_ == 0)
{
goto v___jp_2125_;
}
else
{
goto v___jp_2120_;
}
}
else
{
uint8_t v___x_2130_; 
v___x_2130_ = lean_unbox(v_fst_2116_);
if (v___x_2130_ == 0)
{
goto v___jp_2120_;
}
else
{
goto v___jp_2125_;
}
}
v___jp_2120_:
{
lean_object* v___x_2121_; lean_object* v___x_2123_; 
v___x_2121_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__4___redArg(v_a_2107_, v_b_2108_, v_tail_2112_);
if (v_isShared_2115_ == 0)
{
lean_ctor_set(v___x_2114_, 2, v___x_2121_);
v___x_2123_ = v___x_2114_;
goto v_reusejp_2122_;
}
else
{
lean_object* v_reuseFailAlloc_2124_; 
v_reuseFailAlloc_2124_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2124_, 0, v_key_2110_);
lean_ctor_set(v_reuseFailAlloc_2124_, 1, v_value_2111_);
lean_ctor_set(v_reuseFailAlloc_2124_, 2, v___x_2121_);
v___x_2123_ = v_reuseFailAlloc_2124_;
goto v_reusejp_2122_;
}
v_reusejp_2122_:
{
return v___x_2123_;
}
}
v___jp_2125_:
{
uint8_t v___x_2126_; 
v___x_2126_ = l_Lean_ExprStructEq_beq(v_snd_2117_, v_snd_2119_);
if (v___x_2126_ == 0)
{
goto v___jp_2120_;
}
else
{
lean_object* v___x_2127_; 
lean_del_object(v___x_2114_);
lean_dec(v_value_2111_);
lean_dec(v_key_2110_);
v___x_2127_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2127_, 0, v_a_2107_);
lean_ctor_set(v___x_2127_, 1, v_b_2108_);
lean_ctor_set(v___x_2127_, 2, v_tail_2112_);
return v___x_2127_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3_spec__9_spec__14___redArg(lean_object* v_x_2132_, lean_object* v_x_2133_){
_start:
{
if (lean_obj_tag(v_x_2133_) == 0)
{
return v_x_2132_;
}
else
{
lean_object* v_key_2134_; lean_object* v_value_2135_; lean_object* v_tail_2136_; lean_object* v___x_2138_; uint8_t v_isShared_2139_; uint8_t v_isSharedCheck_2167_; 
v_key_2134_ = lean_ctor_get(v_x_2133_, 0);
v_value_2135_ = lean_ctor_get(v_x_2133_, 1);
v_tail_2136_ = lean_ctor_get(v_x_2133_, 2);
v_isSharedCheck_2167_ = !lean_is_exclusive(v_x_2133_);
if (v_isSharedCheck_2167_ == 0)
{
v___x_2138_ = v_x_2133_;
v_isShared_2139_ = v_isSharedCheck_2167_;
goto v_resetjp_2137_;
}
else
{
lean_inc(v_tail_2136_);
lean_inc(v_value_2135_);
lean_inc(v_key_2134_);
lean_dec(v_x_2133_);
v___x_2138_ = lean_box(0);
v_isShared_2139_ = v_isSharedCheck_2167_;
goto v_resetjp_2137_;
}
v_resetjp_2137_:
{
lean_object* v_fst_2140_; lean_object* v_snd_2141_; lean_object* v___x_2142_; uint64_t v___y_2144_; uint8_t v___x_2164_; 
v_fst_2140_ = lean_ctor_get(v_key_2134_, 0);
v_snd_2141_ = lean_ctor_get(v_key_2134_, 1);
v___x_2142_ = lean_array_get_size(v_x_2132_);
v___x_2164_ = lean_unbox(v_fst_2140_);
if (v___x_2164_ == 0)
{
uint64_t v___x_2165_; 
v___x_2165_ = 13ULL;
v___y_2144_ = v___x_2165_;
goto v___jp_2143_;
}
else
{
uint64_t v___x_2166_; 
v___x_2166_ = 11ULL;
v___y_2144_ = v___x_2166_;
goto v___jp_2143_;
}
v___jp_2143_:
{
uint64_t v___x_2145_; uint64_t v___x_2146_; uint64_t v___x_2147_; uint64_t v___x_2148_; uint64_t v_fold_2149_; uint64_t v___x_2150_; uint64_t v___x_2151_; uint64_t v___x_2152_; size_t v___x_2153_; size_t v___x_2154_; size_t v___x_2155_; size_t v___x_2156_; size_t v___x_2157_; lean_object* v___x_2158_; lean_object* v___x_2160_; 
v___x_2145_ = l_Lean_ExprStructEq_hash(v_snd_2141_);
v___x_2146_ = lean_uint64_mix_hash(v___y_2144_, v___x_2145_);
v___x_2147_ = 32ULL;
v___x_2148_ = lean_uint64_shift_right(v___x_2146_, v___x_2147_);
v_fold_2149_ = lean_uint64_xor(v___x_2146_, v___x_2148_);
v___x_2150_ = 16ULL;
v___x_2151_ = lean_uint64_shift_right(v_fold_2149_, v___x_2150_);
v___x_2152_ = lean_uint64_xor(v_fold_2149_, v___x_2151_);
v___x_2153_ = lean_uint64_to_usize(v___x_2152_);
v___x_2154_ = lean_usize_of_nat(v___x_2142_);
v___x_2155_ = ((size_t)1ULL);
v___x_2156_ = lean_usize_sub(v___x_2154_, v___x_2155_);
v___x_2157_ = lean_usize_land(v___x_2153_, v___x_2156_);
v___x_2158_ = lean_array_uget_borrowed(v_x_2132_, v___x_2157_);
lean_inc(v___x_2158_);
if (v_isShared_2139_ == 0)
{
lean_ctor_set(v___x_2138_, 2, v___x_2158_);
v___x_2160_ = v___x_2138_;
goto v_reusejp_2159_;
}
else
{
lean_object* v_reuseFailAlloc_2163_; 
v_reuseFailAlloc_2163_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2163_, 0, v_key_2134_);
lean_ctor_set(v_reuseFailAlloc_2163_, 1, v_value_2135_);
lean_ctor_set(v_reuseFailAlloc_2163_, 2, v___x_2158_);
v___x_2160_ = v_reuseFailAlloc_2163_;
goto v_reusejp_2159_;
}
v_reusejp_2159_:
{
lean_object* v___x_2161_; 
v___x_2161_ = lean_array_uset(v_x_2132_, v___x_2157_, v___x_2160_);
v_x_2132_ = v___x_2161_;
v_x_2133_ = v_tail_2136_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3_spec__9___redArg___usize(size_t v_i_2168_, lean_object* v_source_2169_, lean_object* v_target_2170_){
_start:
{
size_t v___x_2171_; uint8_t v___x_2172_; 
v___x_2171_ = lean_array_size(v_source_2169_);
v___x_2172_ = lean_usize_dec_lt(v_i_2168_, v___x_2171_);
if (v___x_2172_ == 0)
{
lean_dec_ref(v_source_2169_);
return v_target_2170_;
}
else
{
lean_object* v_es_2173_; lean_object* v___x_2174_; lean_object* v_source_2175_; lean_object* v_target_2176_; size_t v___x_2177_; size_t v___x_2178_; 
v_es_2173_ = lean_array_uget(v_source_2169_, v_i_2168_);
v___x_2174_ = lean_box(0);
v_source_2175_ = lean_array_uset(v_source_2169_, v_i_2168_, v___x_2174_);
v_target_2176_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3_spec__9_spec__14___redArg(v_target_2170_, v_es_2173_);
v___x_2177_ = ((size_t)1ULL);
v___x_2178_ = lean_usize_add(v_i_2168_, v___x_2177_);
v_i_2168_ = v___x_2178_;
v_source_2169_ = v_source_2175_;
v_target_2170_ = v_target_2176_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3_spec__9___redArg(lean_object* v_i_2180_, lean_object* v_source_2181_, lean_object* v_target_2182_){
_start:
{
uint8_t v___x_2183_; 
v___x_2183_ = lean_is_scalar(v_i_2180_);
if (v___x_2183_ == 0)
{
lean_object* v___x_2184_; uint8_t v___x_2185_; 
v___x_2184_ = lean_array_get_size(v_source_2181_);
v___x_2185_ = lean_nat_dec_lt(v_i_2180_, v___x_2184_);
if (v___x_2185_ == 0)
{
lean_dec_ref(v_source_2181_);
lean_dec(v_i_2180_);
return v_target_2182_;
}
else
{
lean_object* v_es_2186_; lean_object* v___x_2187_; lean_object* v_source_2188_; lean_object* v_target_2189_; lean_object* v___x_2190_; lean_object* v___x_2191_; 
v_es_2186_ = lean_array_fget(v_source_2181_, v_i_2180_);
v___x_2187_ = lean_box(0);
v_source_2188_ = lean_array_fset(v_source_2181_, v_i_2180_, v___x_2187_);
v_target_2189_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3_spec__9_spec__14___redArg(v_target_2182_, v_es_2186_);
v___x_2190_ = lean_unsigned_to_nat(1u);
v___x_2191_ = lean_nat_add(v_i_2180_, v___x_2190_);
lean_dec(v_i_2180_);
v_i_2180_ = v___x_2191_;
v_source_2181_ = v_source_2188_;
v_target_2182_ = v_target_2189_;
goto _start;
}
}
else
{
size_t v___x_2193_; lean_object* v___x_2194_; 
v___x_2193_ = lean_usize_of_nat(v_i_2180_);
lean_dec(v_i_2180_);
v___x_2194_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3_spec__9___redArg___usize(v___x_2193_, v_source_2181_, v_target_2182_);
return v___x_2194_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3_spec__9___redArg___usize___boxed(lean_object* v_i_2195_, lean_object* v_source_2196_, lean_object* v_target_2197_){
_start:
{
size_t v_i_boxed_2198_; lean_object* v_res_2199_; 
v_i_boxed_2198_ = lean_unbox_usize(v_i_2195_);
lean_dec(v_i_2195_);
v_res_2199_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3_spec__9___redArg___usize(v_i_boxed_2198_, v_source_2196_, v_target_2197_);
return v_res_2199_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3___redArg(lean_object* v_data_2200_){
_start:
{
lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v_nbuckets_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; lean_object* v___x_2207_; lean_object* v___x_2208_; 
v___x_2201_ = lean_array_get_size(v_data_2200_);
v___x_2202_ = lean_unsigned_to_nat(2u);
v_nbuckets_2203_ = lean_nat_mul(v___x_2201_, v___x_2202_);
v___x_2204_ = lean_unsigned_to_nat(0u);
v___x_2205_ = lean_box(0);
v___x_2206_ = lean_mk_array(v_nbuckets_2203_, v___x_2205_);
v___x_2207_ = lean_array_propagate_mark(v_data_2200_, v___x_2206_);
v___x_2208_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3_spec__9___redArg(v___x_2204_, v_data_2200_, v___x_2207_);
return v___x_2208_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__2___flat___redArg(uint8_t v_fst_2209_, lean_object* v_snd_2210_, lean_object* v_x_2211_){
_start:
{
if (lean_obj_tag(v_x_2211_) == 0)
{
uint8_t v___x_2212_; 
v___x_2212_ = 0;
return v___x_2212_;
}
else
{
lean_object* v_key_2213_; lean_object* v_tail_2214_; lean_object* v_fst_2215_; lean_object* v_snd_2216_; 
v_key_2213_ = lean_ctor_get(v_x_2211_, 0);
v_tail_2214_ = lean_ctor_get(v_x_2211_, 2);
v_fst_2215_ = lean_ctor_get(v_key_2213_, 0);
v_snd_2216_ = lean_ctor_get(v_key_2213_, 1);
if (v_fst_2209_ == 0)
{
uint8_t v___x_2220_; 
v___x_2220_ = lean_unbox(v_fst_2215_);
if (v___x_2220_ == 0)
{
goto v___jp_2217_;
}
else
{
v_x_2211_ = v_tail_2214_;
goto _start;
}
}
else
{
uint8_t v___x_2222_; 
v___x_2222_ = lean_unbox(v_fst_2215_);
if (v___x_2222_ == 0)
{
v_x_2211_ = v_tail_2214_;
goto _start;
}
else
{
goto v___jp_2217_;
}
}
v___jp_2217_:
{
uint8_t v___x_2218_; 
v___x_2218_ = l_Lean_ExprStructEq_beq(v_snd_2216_, v_snd_2210_);
if (v___x_2218_ == 0)
{
v_x_2211_ = v_tail_2214_;
goto _start;
}
else
{
return v___x_2218_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__2___flat___redArg___boxed(lean_object* v_fst_2224_, lean_object* v_snd_2225_, lean_object* v_x_2226_){
_start:
{
uint8_t v_fst_42427__boxed_2227_; uint8_t v_res_2228_; lean_object* v_r_2229_; 
v_fst_42427__boxed_2227_ = lean_unbox(v_fst_2224_);
v_res_2228_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__2___flat___redArg(v_fst_42427__boxed_2227_, v_snd_2225_, v_x_2226_);
lean_dec(v_x_2226_);
lean_dec_ref(v_snd_2225_);
v_r_2229_ = lean_box(v_res_2228_);
return v_r_2229_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2___redArg(lean_object* v_m_2230_, lean_object* v_a_2231_, lean_object* v_b_2232_){
_start:
{
lean_object* v_size_2233_; lean_object* v_buckets_2234_; lean_object* v___x_2236_; uint8_t v_isShared_2237_; uint8_t v_isSharedCheck_2286_; 
v_size_2233_ = lean_ctor_get(v_m_2230_, 0);
v_buckets_2234_ = lean_ctor_get(v_m_2230_, 1);
v_isSharedCheck_2286_ = !lean_is_exclusive(v_m_2230_);
if (v_isSharedCheck_2286_ == 0)
{
v___x_2236_ = v_m_2230_;
v_isShared_2237_ = v_isSharedCheck_2286_;
goto v_resetjp_2235_;
}
else
{
lean_inc(v_buckets_2234_);
lean_inc(v_size_2233_);
lean_dec(v_m_2230_);
v___x_2236_ = lean_box(0);
v_isShared_2237_ = v_isSharedCheck_2286_;
goto v_resetjp_2235_;
}
v_resetjp_2235_:
{
lean_object* v_fst_2238_; lean_object* v_snd_2239_; lean_object* v___x_2240_; uint64_t v___y_2242_; uint8_t v___x_2283_; 
v_fst_2238_ = lean_ctor_get(v_a_2231_, 0);
v_snd_2239_ = lean_ctor_get(v_a_2231_, 1);
v___x_2240_ = lean_array_get_size(v_buckets_2234_);
v___x_2283_ = lean_unbox(v_fst_2238_);
if (v___x_2283_ == 0)
{
uint64_t v___x_2284_; 
v___x_2284_ = 13ULL;
v___y_2242_ = v___x_2284_;
goto v___jp_2241_;
}
else
{
uint64_t v___x_2285_; 
v___x_2285_ = 11ULL;
v___y_2242_ = v___x_2285_;
goto v___jp_2241_;
}
v___jp_2241_:
{
uint64_t v___x_2243_; uint64_t v___x_2244_; uint64_t v___x_2245_; uint64_t v___x_2246_; uint64_t v_fold_2247_; uint64_t v___x_2248_; uint64_t v___x_2249_; uint64_t v___x_2250_; size_t v___x_2251_; size_t v___x_2252_; size_t v___x_2253_; size_t v___x_2254_; size_t v___x_2255_; lean_object* v_bkt_2256_; uint8_t v___x_2257_; uint8_t v___x_2258_; 
v___x_2243_ = l_Lean_ExprStructEq_hash(v_snd_2239_);
v___x_2244_ = lean_uint64_mix_hash(v___y_2242_, v___x_2243_);
v___x_2245_ = 32ULL;
v___x_2246_ = lean_uint64_shift_right(v___x_2244_, v___x_2245_);
v_fold_2247_ = lean_uint64_xor(v___x_2244_, v___x_2246_);
v___x_2248_ = 16ULL;
v___x_2249_ = lean_uint64_shift_right(v_fold_2247_, v___x_2248_);
v___x_2250_ = lean_uint64_xor(v_fold_2247_, v___x_2249_);
v___x_2251_ = lean_uint64_to_usize(v___x_2250_);
v___x_2252_ = lean_usize_of_nat(v___x_2240_);
v___x_2253_ = ((size_t)1ULL);
v___x_2254_ = lean_usize_sub(v___x_2252_, v___x_2253_);
v___x_2255_ = lean_usize_land(v___x_2251_, v___x_2254_);
v_bkt_2256_ = lean_array_uget_borrowed(v_buckets_2234_, v___x_2255_);
v___x_2257_ = lean_unbox(v_fst_2238_);
v___x_2258_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__2___flat___redArg(v___x_2257_, v_snd_2239_, v_bkt_2256_);
if (v___x_2258_ == 0)
{
lean_object* v___x_2259_; lean_object* v_size_x27_2260_; lean_object* v___x_2261_; lean_object* v_buckets_x27_2262_; lean_object* v___x_2263_; lean_object* v___x_2264_; lean_object* v___x_2265_; lean_object* v___x_2266_; lean_object* v___x_2267_; uint8_t v___x_2268_; 
v___x_2259_ = lean_unsigned_to_nat(1u);
v_size_x27_2260_ = lean_nat_add(v_size_2233_, v___x_2259_);
lean_dec(v_size_2233_);
lean_inc(v_bkt_2256_);
v___x_2261_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2261_, 0, v_a_2231_);
lean_ctor_set(v___x_2261_, 1, v_b_2232_);
lean_ctor_set(v___x_2261_, 2, v_bkt_2256_);
v_buckets_x27_2262_ = lean_array_uset(v_buckets_2234_, v___x_2255_, v___x_2261_);
v___x_2263_ = lean_unsigned_to_nat(4u);
v___x_2264_ = lean_nat_mul(v_size_x27_2260_, v___x_2263_);
v___x_2265_ = lean_unsigned_to_nat(3u);
v___x_2266_ = lean_nat_div(v___x_2264_, v___x_2265_);
lean_dec(v___x_2264_);
v___x_2267_ = lean_array_get_size(v_buckets_x27_2262_);
v___x_2268_ = lean_nat_dec_le(v___x_2266_, v___x_2267_);
lean_dec(v___x_2266_);
if (v___x_2268_ == 0)
{
lean_object* v_val_2269_; lean_object* v___x_2271_; 
v_val_2269_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3___redArg(v_buckets_x27_2262_);
if (v_isShared_2237_ == 0)
{
lean_ctor_set(v___x_2236_, 1, v_val_2269_);
lean_ctor_set(v___x_2236_, 0, v_size_x27_2260_);
v___x_2271_ = v___x_2236_;
goto v_reusejp_2270_;
}
else
{
lean_object* v_reuseFailAlloc_2272_; 
v_reuseFailAlloc_2272_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2272_, 0, v_size_x27_2260_);
lean_ctor_set(v_reuseFailAlloc_2272_, 1, v_val_2269_);
v___x_2271_ = v_reuseFailAlloc_2272_;
goto v_reusejp_2270_;
}
v_reusejp_2270_:
{
return v___x_2271_;
}
}
else
{
lean_object* v___x_2274_; 
if (v_isShared_2237_ == 0)
{
lean_ctor_set(v___x_2236_, 1, v_buckets_x27_2262_);
lean_ctor_set(v___x_2236_, 0, v_size_x27_2260_);
v___x_2274_ = v___x_2236_;
goto v_reusejp_2273_;
}
else
{
lean_object* v_reuseFailAlloc_2275_; 
v_reuseFailAlloc_2275_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2275_, 0, v_size_x27_2260_);
lean_ctor_set(v_reuseFailAlloc_2275_, 1, v_buckets_x27_2262_);
v___x_2274_ = v_reuseFailAlloc_2275_;
goto v_reusejp_2273_;
}
v_reusejp_2273_:
{
return v___x_2274_;
}
}
}
else
{
lean_object* v___x_2276_; lean_object* v_buckets_x27_2277_; lean_object* v___x_2278_; lean_object* v___x_2279_; lean_object* v___x_2281_; 
lean_inc(v_bkt_2256_);
v___x_2276_ = lean_box(0);
v_buckets_x27_2277_ = lean_array_uset(v_buckets_2234_, v___x_2255_, v___x_2276_);
v___x_2278_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__4___redArg(v_a_2231_, v_b_2232_, v_bkt_2256_);
v___x_2279_ = lean_array_uset(v_buckets_x27_2277_, v___x_2255_, v___x_2278_);
if (v_isShared_2237_ == 0)
{
lean_ctor_set(v___x_2236_, 1, v___x_2279_);
v___x_2281_ = v___x_2236_;
goto v_reusejp_2280_;
}
else
{
lean_object* v_reuseFailAlloc_2282_; 
v_reuseFailAlloc_2282_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2282_, 0, v_size_2233_);
lean_ctor_set(v_reuseFailAlloc_2282_, 1, v___x_2279_);
v___x_2281_ = v_reuseFailAlloc_2282_;
goto v_reusejp_2280_;
}
v_reusejp_2280_:
{
return v___x_2281_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3_spec__6___flat___redArg(uint8_t v_fst_2287_, lean_object* v_snd_2288_, lean_object* v_x_2289_){
_start:
{
if (lean_obj_tag(v_x_2289_) == 0)
{
lean_object* v___x_2290_; 
v___x_2290_ = lean_box(0);
return v___x_2290_;
}
else
{
lean_object* v_key_2291_; lean_object* v_value_2292_; lean_object* v_tail_2293_; lean_object* v_fst_2294_; lean_object* v_snd_2295_; 
v_key_2291_ = lean_ctor_get(v_x_2289_, 0);
v_value_2292_ = lean_ctor_get(v_x_2289_, 1);
v_tail_2293_ = lean_ctor_get(v_x_2289_, 2);
v_fst_2294_ = lean_ctor_get(v_key_2291_, 0);
v_snd_2295_ = lean_ctor_get(v_key_2291_, 1);
if (v_fst_2287_ == 0)
{
uint8_t v___x_2300_; 
v___x_2300_ = lean_unbox(v_fst_2294_);
if (v___x_2300_ == 0)
{
goto v___jp_2296_;
}
else
{
v_x_2289_ = v_tail_2293_;
goto _start;
}
}
else
{
uint8_t v___x_2302_; 
v___x_2302_ = lean_unbox(v_fst_2294_);
if (v___x_2302_ == 0)
{
v_x_2289_ = v_tail_2293_;
goto _start;
}
else
{
goto v___jp_2296_;
}
}
v___jp_2296_:
{
uint8_t v___x_2297_; 
v___x_2297_ = l_Lean_ExprStructEq_beq(v_snd_2295_, v_snd_2288_);
if (v___x_2297_ == 0)
{
v_x_2289_ = v_tail_2293_;
goto _start;
}
else
{
lean_object* v___x_2299_; 
lean_inc(v_value_2292_);
v___x_2299_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2299_, 0, v_value_2292_);
return v___x_2299_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3_spec__6___flat___redArg___boxed(lean_object* v_fst_2304_, lean_object* v_snd_2305_, lean_object* v_x_2306_){
_start:
{
uint8_t v_fst_42558__boxed_2307_; lean_object* v_res_2308_; 
v_fst_42558__boxed_2307_ = lean_unbox(v_fst_2304_);
v_res_2308_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3_spec__6___flat___redArg(v_fst_42558__boxed_2307_, v_snd_2305_, v_x_2306_);
lean_dec(v_x_2306_);
lean_dec_ref(v_snd_2305_);
return v_res_2308_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3___redArg(lean_object* v_m_2309_, lean_object* v_a_2310_){
_start:
{
lean_object* v_buckets_2311_; lean_object* v_fst_2312_; lean_object* v_snd_2313_; lean_object* v___x_2314_; uint64_t v___y_2316_; uint8_t v___x_2333_; 
v_buckets_2311_ = lean_ctor_get(v_m_2309_, 1);
v_fst_2312_ = lean_ctor_get(v_a_2310_, 0);
v_snd_2313_ = lean_ctor_get(v_a_2310_, 1);
v___x_2314_ = lean_array_get_size(v_buckets_2311_);
v___x_2333_ = lean_unbox(v_fst_2312_);
if (v___x_2333_ == 0)
{
uint64_t v___x_2334_; 
v___x_2334_ = 13ULL;
v___y_2316_ = v___x_2334_;
goto v___jp_2315_;
}
else
{
uint64_t v___x_2335_; 
v___x_2335_ = 11ULL;
v___y_2316_ = v___x_2335_;
goto v___jp_2315_;
}
v___jp_2315_:
{
uint64_t v___x_2317_; uint64_t v___x_2318_; uint64_t v___x_2319_; uint64_t v___x_2320_; uint64_t v_fold_2321_; uint64_t v___x_2322_; uint64_t v___x_2323_; uint64_t v___x_2324_; size_t v___x_2325_; size_t v___x_2326_; size_t v___x_2327_; size_t v___x_2328_; size_t v___x_2329_; lean_object* v___x_2330_; uint8_t v___x_2331_; lean_object* v___x_2332_; 
v___x_2317_ = l_Lean_ExprStructEq_hash(v_snd_2313_);
v___x_2318_ = lean_uint64_mix_hash(v___y_2316_, v___x_2317_);
v___x_2319_ = 32ULL;
v___x_2320_ = lean_uint64_shift_right(v___x_2318_, v___x_2319_);
v_fold_2321_ = lean_uint64_xor(v___x_2318_, v___x_2320_);
v___x_2322_ = 16ULL;
v___x_2323_ = lean_uint64_shift_right(v_fold_2321_, v___x_2322_);
v___x_2324_ = lean_uint64_xor(v_fold_2321_, v___x_2323_);
v___x_2325_ = lean_uint64_to_usize(v___x_2324_);
v___x_2326_ = lean_usize_of_nat(v___x_2314_);
v___x_2327_ = ((size_t)1ULL);
v___x_2328_ = lean_usize_sub(v___x_2326_, v___x_2327_);
v___x_2329_ = lean_usize_land(v___x_2325_, v___x_2328_);
v___x_2330_ = lean_array_uget_borrowed(v_buckets_2311_, v___x_2329_);
v___x_2331_ = lean_unbox(v_fst_2312_);
v___x_2332_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3_spec__6___flat___redArg(v___x_2331_, v_snd_2313_, v___x_2330_);
return v___x_2332_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3___redArg___boxed(lean_object* v_m_2336_, lean_object* v_a_2337_){
_start:
{
lean_object* v_res_2338_; 
v_res_2338_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3___redArg(v_m_2336_, v_a_2337_);
lean_dec_ref(v_a_2337_);
lean_dec_ref(v_m_2336_);
return v_res_2338_;
}
}
static lean_object* _init_l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__0(void){
_start:
{
lean_object* v___x_2339_; lean_object* v_dummy_2340_; 
v___x_2339_ = lean_box(0);
v_dummy_2340_ = l_Lean_Expr_sort___override(v___x_2339_);
return v_dummy_2340_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__6___redArg___usize(size_t v_upperBound_2341_, lean_object* v_fst_2342_, lean_object* v_fvars_2343_, size_t v_a_2344_, lean_object* v_b_2345_, lean_object* v___y_2346_, lean_object* v___y_2347_, lean_object* v___y_2348_, lean_object* v___y_2349_, lean_object* v___y_2350_, lean_object* v___y_2351_, lean_object* v___y_2352_){
_start:
{
lean_object* v_a_2354_; uint8_t v___x_2355_; 
v_a_2354_ = lean_usize_to_nat(v_a_2344_);
v___x_2355_ = lean_usize_dec_lt(v_a_2344_, v_upperBound_2341_);
if (v___x_2355_ == 0)
{
lean_object* v___x_2356_; 
lean_dec(v_a_2354_);
lean_dec(v_fvars_2343_);
v___x_2356_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2356_, 0, v_b_2345_);
return v___x_2356_;
}
else
{
lean_object* v___x_2357_; lean_object* v___x_2358_; uint8_t v_binderInfo_2359_; lean_object* v_a_2361_; uint8_t v___x_2365_; 
v___x_2357_ = l_Lean_Meta_instInhabitedExprParamInfo_default;
v___x_2358_ = lean_array_get_borrowed(v___x_2357_, v_fst_2342_, v_a_2354_);
v_binderInfo_2359_ = lean_ctor_get_uint8(v___x_2358_, sizeof(void*)*2);
v___x_2365_ = l_Lean_BinderInfo_isExplicit(v_binderInfo_2359_);
if (v___x_2365_ == 0)
{
lean_dec(v_a_2354_);
v_a_2361_ = v_b_2345_;
goto v___jp_2360_;
}
else
{
lean_object* v___x_2366_; uint8_t v___x_2367_; lean_object* v___x_2368_; lean_object* v___x_2369_; 
v___x_2366_ = l_Lean_instInhabitedExpr;
v___x_2367_ = 0;
v___x_2368_ = lean_array_get_borrowed(v___x_2366_, v_b_2345_, v_a_2354_);
lean_inc(v___x_2368_);
lean_inc(v_fvars_2343_);
v___x_2369_ = l_Lean_Meta_ExtractLets_extractCore(v_fvars_2343_, v___x_2368_, v___x_2367_, v___y_2346_, v___y_2347_, v___y_2348_, v___y_2349_, v___y_2350_, v___y_2351_, v___y_2352_);
if (lean_obj_tag(v___x_2369_) == 0)
{
lean_object* v_a_2370_; lean_object* v___x_2371_; 
v_a_2370_ = lean_ctor_get(v___x_2369_, 0);
lean_inc(v_a_2370_);
lean_dec_ref_known(v___x_2369_, 1);
v___x_2371_ = lean_array_set(v_b_2345_, v_a_2354_, v_a_2370_);
lean_dec(v_a_2354_);
v_a_2361_ = v___x_2371_;
goto v___jp_2360_;
}
else
{
lean_object* v_a_2372_; lean_object* v___x_2374_; uint8_t v_isShared_2375_; uint8_t v_isSharedCheck_2379_; 
lean_dec(v_a_2354_);
lean_dec_ref(v_b_2345_);
lean_dec(v_fvars_2343_);
v_a_2372_ = lean_ctor_get(v___x_2369_, 0);
v_isSharedCheck_2379_ = !lean_is_exclusive(v___x_2369_);
if (v_isSharedCheck_2379_ == 0)
{
v___x_2374_ = v___x_2369_;
v_isShared_2375_ = v_isSharedCheck_2379_;
goto v_resetjp_2373_;
}
else
{
lean_inc(v_a_2372_);
lean_dec(v___x_2369_);
v___x_2374_ = lean_box(0);
v_isShared_2375_ = v_isSharedCheck_2379_;
goto v_resetjp_2373_;
}
v_resetjp_2373_:
{
lean_object* v___x_2377_; 
if (v_isShared_2375_ == 0)
{
v___x_2377_ = v___x_2374_;
goto v_reusejp_2376_;
}
else
{
lean_object* v_reuseFailAlloc_2378_; 
v_reuseFailAlloc_2378_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2378_, 0, v_a_2372_);
v___x_2377_ = v_reuseFailAlloc_2378_;
goto v_reusejp_2376_;
}
v_reusejp_2376_:
{
return v___x_2377_;
}
}
}
}
v___jp_2360_:
{
size_t v___x_2362_; size_t v___x_2363_; 
v___x_2362_ = ((size_t)1ULL);
v___x_2363_ = lean_usize_add(v_a_2344_, v___x_2362_);
v_a_2344_ = v___x_2363_;
v_b_2345_ = v_a_2361_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__6___redArg(lean_object* v_upperBound_2380_, lean_object* v_fst_2381_, lean_object* v_fvars_2382_, lean_object* v_a_2383_, lean_object* v_b_2384_, lean_object* v___y_2385_, lean_object* v___y_2386_, lean_object* v___y_2387_, lean_object* v___y_2388_, lean_object* v___y_2389_, lean_object* v___y_2390_, lean_object* v___y_2391_){
_start:
{
uint8_t v___x_2419_; 
v___x_2419_ = lean_is_scalar(v_upperBound_2380_);
if (v___x_2419_ == 0)
{
goto v___jp_2393_;
}
else
{
uint8_t v___x_2420_; 
v___x_2420_ = lean_is_scalar(v_a_2383_);
if (v___x_2420_ == 0)
{
goto v___jp_2393_;
}
else
{
size_t v___x_2421_; size_t v___x_2422_; lean_object* v___x_2423_; 
v___x_2421_ = lean_usize_of_nat(v_upperBound_2380_);
v___x_2422_ = lean_usize_of_nat(v_a_2383_);
lean_dec(v_a_2383_);
v___x_2423_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__6___redArg___usize(v___x_2421_, v_fst_2381_, v_fvars_2382_, v___x_2422_, v_b_2384_, v___y_2385_, v___y_2386_, v___y_2387_, v___y_2388_, v___y_2389_, v___y_2390_, v___y_2391_);
return v___x_2423_;
}
}
v___jp_2393_:
{
uint8_t v___x_2394_; 
v___x_2394_ = lean_nat_dec_lt(v_a_2383_, v_upperBound_2380_);
if (v___x_2394_ == 0)
{
lean_object* v___x_2395_; 
lean_dec(v_a_2383_);
lean_dec(v_fvars_2382_);
v___x_2395_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2395_, 0, v_b_2384_);
return v___x_2395_;
}
else
{
lean_object* v___x_2396_; lean_object* v___x_2397_; uint8_t v_binderInfo_2398_; lean_object* v_a_2400_; uint8_t v___x_2404_; 
v___x_2396_ = l_Lean_Meta_instInhabitedExprParamInfo_default;
v___x_2397_ = lean_array_get_borrowed(v___x_2396_, v_fst_2381_, v_a_2383_);
v_binderInfo_2398_ = lean_ctor_get_uint8(v___x_2397_, sizeof(void*)*2);
v___x_2404_ = l_Lean_BinderInfo_isExplicit(v_binderInfo_2398_);
if (v___x_2404_ == 0)
{
v_a_2400_ = v_b_2384_;
goto v___jp_2399_;
}
else
{
lean_object* v___x_2405_; uint8_t v___x_2406_; lean_object* v___x_2407_; lean_object* v___x_2408_; 
v___x_2405_ = l_Lean_instInhabitedExpr;
v___x_2406_ = 0;
v___x_2407_ = lean_array_get_borrowed(v___x_2405_, v_b_2384_, v_a_2383_);
lean_inc(v___x_2407_);
lean_inc(v_fvars_2382_);
v___x_2408_ = l_Lean_Meta_ExtractLets_extractCore(v_fvars_2382_, v___x_2407_, v___x_2406_, v___y_2385_, v___y_2386_, v___y_2387_, v___y_2388_, v___y_2389_, v___y_2390_, v___y_2391_);
if (lean_obj_tag(v___x_2408_) == 0)
{
lean_object* v_a_2409_; lean_object* v___x_2410_; 
v_a_2409_ = lean_ctor_get(v___x_2408_, 0);
lean_inc(v_a_2409_);
lean_dec_ref_known(v___x_2408_, 1);
v___x_2410_ = lean_array_set(v_b_2384_, v_a_2383_, v_a_2409_);
v_a_2400_ = v___x_2410_;
goto v___jp_2399_;
}
else
{
lean_object* v_a_2411_; lean_object* v___x_2413_; uint8_t v_isShared_2414_; uint8_t v_isSharedCheck_2418_; 
lean_dec_ref(v_b_2384_);
lean_dec(v_a_2383_);
lean_dec(v_fvars_2382_);
v_a_2411_ = lean_ctor_get(v___x_2408_, 0);
v_isSharedCheck_2418_ = !lean_is_exclusive(v___x_2408_);
if (v_isSharedCheck_2418_ == 0)
{
v___x_2413_ = v___x_2408_;
v_isShared_2414_ = v_isSharedCheck_2418_;
goto v_resetjp_2412_;
}
else
{
lean_inc(v_a_2411_);
lean_dec(v___x_2408_);
v___x_2413_ = lean_box(0);
v_isShared_2414_ = v_isSharedCheck_2418_;
goto v_resetjp_2412_;
}
v_resetjp_2412_:
{
lean_object* v___x_2416_; 
if (v_isShared_2414_ == 0)
{
v___x_2416_ = v___x_2413_;
goto v_reusejp_2415_;
}
else
{
lean_object* v_reuseFailAlloc_2417_; 
v_reuseFailAlloc_2417_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2417_, 0, v_a_2411_);
v___x_2416_ = v_reuseFailAlloc_2417_;
goto v_reusejp_2415_;
}
v_reusejp_2415_:
{
return v___x_2416_;
}
}
}
}
v___jp_2399_:
{
lean_object* v___x_2401_; lean_object* v___x_2402_; 
v___x_2401_ = lean_unsigned_to_nat(1u);
v___x_2402_ = lean_nat_add(v_a_2383_, v___x_2401_);
lean_dec(v_a_2383_);
v_a_2383_ = v___x_2402_;
v_b_2384_ = v_a_2400_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__7(lean_object* v_fvars_2424_, size_t v_sz_2425_, size_t v_i_2426_, lean_object* v_bs_2427_, lean_object* v___y_2428_, lean_object* v___y_2429_, lean_object* v___y_2430_, lean_object* v___y_2431_, lean_object* v___y_2432_, lean_object* v___y_2433_, lean_object* v___y_2434_){
_start:
{
uint8_t v___x_2436_; 
v___x_2436_ = lean_usize_dec_lt(v_i_2426_, v_sz_2425_);
if (v___x_2436_ == 0)
{
lean_object* v___x_2437_; 
lean_dec(v_fvars_2424_);
v___x_2437_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2437_, 0, v_bs_2427_);
return v___x_2437_;
}
else
{
uint8_t v___x_2438_; lean_object* v_v_2439_; lean_object* v___x_2440_; lean_object* v_bs_x27_2441_; lean_object* v___x_2442_; 
v___x_2438_ = 0;
v_v_2439_ = lean_array_uget(v_bs_2427_, v_i_2426_);
v___x_2440_ = lean_unsigned_to_nat(0u);
v_bs_x27_2441_ = lean_array_uset(v_bs_2427_, v_i_2426_, v___x_2440_);
lean_inc(v_fvars_2424_);
v___x_2442_ = l_Lean_Meta_ExtractLets_extractCore(v_fvars_2424_, v_v_2439_, v___x_2438_, v___y_2428_, v___y_2429_, v___y_2430_, v___y_2431_, v___y_2432_, v___y_2433_, v___y_2434_);
if (lean_obj_tag(v___x_2442_) == 0)
{
lean_object* v_a_2443_; size_t v___x_2444_; size_t v___x_2445_; lean_object* v___x_2446_; 
v_a_2443_ = lean_ctor_get(v___x_2442_, 0);
lean_inc(v_a_2443_);
lean_dec_ref_known(v___x_2442_, 1);
v___x_2444_ = ((size_t)1ULL);
v___x_2445_ = lean_usize_add(v_i_2426_, v___x_2444_);
v___x_2446_ = lean_array_uset(v_bs_x27_2441_, v_i_2426_, v_a_2443_);
v_i_2426_ = v___x_2445_;
v_bs_2427_ = v___x_2446_;
goto _start;
}
else
{
lean_object* v_a_2448_; lean_object* v___x_2450_; uint8_t v_isShared_2451_; uint8_t v_isSharedCheck_2455_; 
lean_dec_ref(v_bs_x27_2441_);
lean_dec(v_fvars_2424_);
v_a_2448_ = lean_ctor_get(v___x_2442_, 0);
v_isSharedCheck_2455_ = !lean_is_exclusive(v___x_2442_);
if (v_isSharedCheck_2455_ == 0)
{
v___x_2450_ = v___x_2442_;
v_isShared_2451_ = v_isSharedCheck_2455_;
goto v_resetjp_2449_;
}
else
{
lean_inc(v_a_2448_);
lean_dec(v___x_2442_);
v___x_2450_ = lean_box(0);
v_isShared_2451_ = v_isSharedCheck_2455_;
goto v_resetjp_2449_;
}
v_resetjp_2449_:
{
lean_object* v___x_2453_; 
if (v_isShared_2451_ == 0)
{
v___x_2453_ = v___x_2450_;
goto v_reusejp_2452_;
}
else
{
lean_object* v_reuseFailAlloc_2454_; 
v_reuseFailAlloc_2454_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2454_, 0, v_a_2448_);
v___x_2453_ = v_reuseFailAlloc_2454_;
goto v_reusejp_2452_;
}
v_reusejp_2452_:
{
return v___x_2453_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp(lean_object* v_fvars_2456_, lean_object* v_f_2457_, lean_object* v_args_2458_, lean_object* v_a_2459_, lean_object* v_a_2460_, lean_object* v_a_2461_, lean_object* v_a_2462_, lean_object* v_a_2463_, lean_object* v_a_2464_, lean_object* v_a_2465_){
_start:
{
uint8_t v___x_2467_; lean_object* v___x_2468_; 
v___x_2467_ = 0;
lean_inc_ref(v_f_2457_);
lean_inc(v_fvars_2456_);
v___x_2468_ = l_Lean_Meta_ExtractLets_extractCore(v_fvars_2456_, v_f_2457_, v___x_2467_, v_a_2459_, v_a_2460_, v_a_2461_, v_a_2462_, v_a_2463_, v_a_2464_, v_a_2465_);
if (lean_obj_tag(v___x_2468_) == 0)
{
uint8_t v_implicits_2469_; 
v_implicits_2469_ = lean_ctor_get_uint8(v_a_2459_, 2);
if (v_implicits_2469_ == 0)
{
lean_object* v_a_2470_; lean_object* v___x_2471_; 
v_a_2470_ = lean_ctor_get(v___x_2468_, 0);
lean_inc(v_a_2470_);
lean_dec_ref_known(v___x_2468_, 1);
lean_inc(v_a_2465_);
lean_inc_ref(v_a_2464_);
lean_inc(v_a_2463_);
lean_inc_ref(v_a_2462_);
v___x_2471_ = lean_infer_type(v_f_2457_, v_a_2462_, v_a_2463_, v_a_2464_, v_a_2465_);
if (lean_obj_tag(v___x_2471_) == 0)
{
lean_object* v_a_2472_; lean_object* v___x_2473_; 
v_a_2472_ = lean_ctor_get(v___x_2471_, 0);
lean_inc(v_a_2472_);
lean_dec_ref_known(v___x_2471_, 1);
v___x_2473_ = l_Lean_Meta_instantiateForallWithParamInfos(v_a_2472_, v_args_2458_, v___x_2467_, v_a_2462_, v_a_2463_, v_a_2464_, v_a_2465_);
if (lean_obj_tag(v___x_2473_) == 0)
{
lean_object* v_a_2474_; lean_object* v_fst_2475_; lean_object* v___x_2476_; lean_object* v___x_2477_; lean_object* v___x_2478_; 
v_a_2474_ = lean_ctor_get(v___x_2473_, 0);
lean_inc(v_a_2474_);
lean_dec_ref_known(v___x_2473_, 1);
v_fst_2475_ = lean_ctor_get(v_a_2474_, 0);
lean_inc(v_fst_2475_);
lean_dec(v_a_2474_);
v___x_2476_ = lean_array_get_size(v_args_2458_);
v___x_2477_ = lean_unsigned_to_nat(0u);
v___x_2478_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__6___redArg(v___x_2476_, v_fst_2475_, v_fvars_2456_, v___x_2477_, v_args_2458_, v_a_2459_, v_a_2460_, v_a_2461_, v_a_2462_, v_a_2463_, v_a_2464_, v_a_2465_);
lean_dec(v_fst_2475_);
if (lean_obj_tag(v___x_2478_) == 0)
{
lean_object* v_a_2479_; lean_object* v___x_2481_; uint8_t v_isShared_2482_; uint8_t v_isSharedCheck_2487_; 
v_a_2479_ = lean_ctor_get(v___x_2478_, 0);
v_isSharedCheck_2487_ = !lean_is_exclusive(v___x_2478_);
if (v_isSharedCheck_2487_ == 0)
{
v___x_2481_ = v___x_2478_;
v_isShared_2482_ = v_isSharedCheck_2487_;
goto v_resetjp_2480_;
}
else
{
lean_inc(v_a_2479_);
lean_dec(v___x_2478_);
v___x_2481_ = lean_box(0);
v_isShared_2482_ = v_isSharedCheck_2487_;
goto v_resetjp_2480_;
}
v_resetjp_2480_:
{
lean_object* v___x_2483_; lean_object* v___x_2485_; 
v___x_2483_ = l_Lean_mkAppN(v_a_2470_, v_a_2479_);
lean_dec(v_a_2479_);
if (v_isShared_2482_ == 0)
{
lean_ctor_set(v___x_2481_, 0, v___x_2483_);
v___x_2485_ = v___x_2481_;
goto v_reusejp_2484_;
}
else
{
lean_object* v_reuseFailAlloc_2486_; 
v_reuseFailAlloc_2486_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2486_, 0, v___x_2483_);
v___x_2485_ = v_reuseFailAlloc_2486_;
goto v_reusejp_2484_;
}
v_reusejp_2484_:
{
return v___x_2485_;
}
}
}
else
{
lean_object* v_a_2488_; lean_object* v___x_2490_; uint8_t v_isShared_2491_; uint8_t v_isSharedCheck_2495_; 
lean_dec(v_a_2470_);
v_a_2488_ = lean_ctor_get(v___x_2478_, 0);
v_isSharedCheck_2495_ = !lean_is_exclusive(v___x_2478_);
if (v_isSharedCheck_2495_ == 0)
{
v___x_2490_ = v___x_2478_;
v_isShared_2491_ = v_isSharedCheck_2495_;
goto v_resetjp_2489_;
}
else
{
lean_inc(v_a_2488_);
lean_dec(v___x_2478_);
v___x_2490_ = lean_box(0);
v_isShared_2491_ = v_isSharedCheck_2495_;
goto v_resetjp_2489_;
}
v_resetjp_2489_:
{
lean_object* v___x_2493_; 
if (v_isShared_2491_ == 0)
{
v___x_2493_ = v___x_2490_;
goto v_reusejp_2492_;
}
else
{
lean_object* v_reuseFailAlloc_2494_; 
v_reuseFailAlloc_2494_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2494_, 0, v_a_2488_);
v___x_2493_ = v_reuseFailAlloc_2494_;
goto v_reusejp_2492_;
}
v_reusejp_2492_:
{
return v___x_2493_;
}
}
}
}
else
{
lean_object* v_a_2496_; lean_object* v___x_2498_; uint8_t v_isShared_2499_; uint8_t v_isSharedCheck_2503_; 
lean_dec(v_a_2470_);
lean_dec_ref(v_args_2458_);
lean_dec(v_fvars_2456_);
v_a_2496_ = lean_ctor_get(v___x_2473_, 0);
v_isSharedCheck_2503_ = !lean_is_exclusive(v___x_2473_);
if (v_isSharedCheck_2503_ == 0)
{
v___x_2498_ = v___x_2473_;
v_isShared_2499_ = v_isSharedCheck_2503_;
goto v_resetjp_2497_;
}
else
{
lean_inc(v_a_2496_);
lean_dec(v___x_2473_);
v___x_2498_ = lean_box(0);
v_isShared_2499_ = v_isSharedCheck_2503_;
goto v_resetjp_2497_;
}
v_resetjp_2497_:
{
lean_object* v___x_2501_; 
if (v_isShared_2499_ == 0)
{
v___x_2501_ = v___x_2498_;
goto v_reusejp_2500_;
}
else
{
lean_object* v_reuseFailAlloc_2502_; 
v_reuseFailAlloc_2502_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2502_, 0, v_a_2496_);
v___x_2501_ = v_reuseFailAlloc_2502_;
goto v_reusejp_2500_;
}
v_reusejp_2500_:
{
return v___x_2501_;
}
}
}
}
else
{
lean_dec(v_a_2470_);
lean_dec_ref(v_args_2458_);
lean_dec(v_fvars_2456_);
return v___x_2471_;
}
}
else
{
lean_object* v_a_2504_; size_t v_sz_2505_; size_t v___x_2506_; lean_object* v___x_2507_; 
lean_dec_ref(v_f_2457_);
v_a_2504_ = lean_ctor_get(v___x_2468_, 0);
lean_inc(v_a_2504_);
lean_dec_ref_known(v___x_2468_, 1);
v_sz_2505_ = lean_array_size(v_args_2458_);
v___x_2506_ = ((size_t)0ULL);
v___x_2507_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__7(v_fvars_2456_, v_sz_2505_, v___x_2506_, v_args_2458_, v_a_2459_, v_a_2460_, v_a_2461_, v_a_2462_, v_a_2463_, v_a_2464_, v_a_2465_);
if (lean_obj_tag(v___x_2507_) == 0)
{
lean_object* v_a_2508_; lean_object* v___x_2510_; uint8_t v_isShared_2511_; uint8_t v_isSharedCheck_2516_; 
v_a_2508_ = lean_ctor_get(v___x_2507_, 0);
v_isSharedCheck_2516_ = !lean_is_exclusive(v___x_2507_);
if (v_isSharedCheck_2516_ == 0)
{
v___x_2510_ = v___x_2507_;
v_isShared_2511_ = v_isSharedCheck_2516_;
goto v_resetjp_2509_;
}
else
{
lean_inc(v_a_2508_);
lean_dec(v___x_2507_);
v___x_2510_ = lean_box(0);
v_isShared_2511_ = v_isSharedCheck_2516_;
goto v_resetjp_2509_;
}
v_resetjp_2509_:
{
lean_object* v___x_2512_; lean_object* v___x_2514_; 
v___x_2512_ = l_Lean_mkAppN(v_a_2504_, v_a_2508_);
lean_dec(v_a_2508_);
if (v_isShared_2511_ == 0)
{
lean_ctor_set(v___x_2510_, 0, v___x_2512_);
v___x_2514_ = v___x_2510_;
goto v_reusejp_2513_;
}
else
{
lean_object* v_reuseFailAlloc_2515_; 
v_reuseFailAlloc_2515_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2515_, 0, v___x_2512_);
v___x_2514_ = v_reuseFailAlloc_2515_;
goto v_reusejp_2513_;
}
v_reusejp_2513_:
{
return v___x_2514_;
}
}
}
else
{
lean_object* v_a_2517_; lean_object* v___x_2519_; uint8_t v_isShared_2520_; uint8_t v_isSharedCheck_2524_; 
lean_dec(v_a_2504_);
v_a_2517_ = lean_ctor_get(v___x_2507_, 0);
v_isSharedCheck_2524_ = !lean_is_exclusive(v___x_2507_);
if (v_isSharedCheck_2524_ == 0)
{
v___x_2519_ = v___x_2507_;
v_isShared_2520_ = v_isSharedCheck_2524_;
goto v_resetjp_2518_;
}
else
{
lean_inc(v_a_2517_);
lean_dec(v___x_2507_);
v___x_2519_ = lean_box(0);
v_isShared_2520_ = v_isSharedCheck_2524_;
goto v_resetjp_2518_;
}
v_resetjp_2518_:
{
lean_object* v___x_2522_; 
if (v_isShared_2520_ == 0)
{
v___x_2522_ = v___x_2519_;
goto v_reusejp_2521_;
}
else
{
lean_object* v_reuseFailAlloc_2523_; 
v_reuseFailAlloc_2523_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2523_, 0, v_a_2517_);
v___x_2522_ = v_reuseFailAlloc_2523_;
goto v_reusejp_2521_;
}
v_reusejp_2521_:
{
return v___x_2522_;
}
}
}
}
}
else
{
lean_dec_ref(v_args_2458_);
lean_dec_ref(v_f_2457_);
lean_dec(v_fvars_2456_);
return v___x_2468_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp___boxed(lean_object* v_fvars_2525_, lean_object* v_f_2526_, lean_object* v_args_2527_, lean_object* v_a_2528_, lean_object* v_a_2529_, lean_object* v_a_2530_, lean_object* v_a_2531_, lean_object* v_a_2532_, lean_object* v_a_2533_, lean_object* v_a_2534_, lean_object* v_a_2535_){
_start:
{
lean_object* v_res_2536_; 
v_res_2536_ = l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp(v_fvars_2525_, v_f_2526_, v_args_2527_, v_a_2528_, v_a_2529_, v_a_2530_, v_a_2531_, v_a_2532_, v_a_2533_, v_a_2534_);
lean_dec(v_a_2534_);
lean_dec_ref(v_a_2533_);
lean_dec(v_a_2532_);
lean_dec_ref(v_a_2531_);
lean_dec(v_a_2530_);
lean_dec(v_a_2529_);
lean_dec_ref(v_a_2528_);
return v_res_2536_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder___lam__0(lean_object* v_fvars_2537_, lean_object* v_b_2538_, uint8_t v___x_2539_, lean_object* v_mk_2540_, lean_object* v_a_2541_, lean_object* v_x_2542_, lean_object* v___y_2543_, lean_object* v___y_2544_, lean_object* v___y_2545_, lean_object* v___y_2546_, lean_object* v___y_2547_, lean_object* v___y_2548_, lean_object* v___y_2549_){
_start:
{
lean_object* v___x_2551_; lean_object* v___x_2552_; lean_object* v___x_2553_; 
lean_inc_ref(v_x_2542_);
v___x_2551_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2551_, 0, v_x_2542_);
lean_ctor_set(v___x_2551_, 1, v_fvars_2537_);
v___x_2552_ = lean_expr_instantiate1(v_b_2538_, v_x_2542_);
v___x_2553_ = l_Lean_Meta_ExtractLets_extractCore(v___x_2551_, v___x_2552_, v___x_2539_, v___y_2543_, v___y_2544_, v___y_2545_, v___y_2546_, v___y_2547_, v___y_2548_, v___y_2549_);
if (lean_obj_tag(v___x_2553_) == 0)
{
uint8_t v_lift_2554_; 
v_lift_2554_ = lean_ctor_get_uint8(v___y_2543_, 10);
if (v_lift_2554_ == 0)
{
lean_object* v_a_2555_; lean_object* v___x_2557_; uint8_t v_isShared_2558_; uint8_t v_isSharedCheck_2567_; 
v_a_2555_ = lean_ctor_get(v___x_2553_, 0);
v_isSharedCheck_2567_ = !lean_is_exclusive(v___x_2553_);
if (v_isSharedCheck_2567_ == 0)
{
v___x_2557_ = v___x_2553_;
v_isShared_2558_ = v_isSharedCheck_2567_;
goto v_resetjp_2556_;
}
else
{
lean_inc(v_a_2555_);
lean_dec(v___x_2553_);
v___x_2557_ = lean_box(0);
v_isShared_2558_ = v_isSharedCheck_2567_;
goto v_resetjp_2556_;
}
v_resetjp_2556_:
{
lean_object* v___x_2559_; lean_object* v___x_2560_; lean_object* v___x_2561_; lean_object* v___x_2562_; lean_object* v___x_2563_; lean_object* v___x_2565_; 
v___x_2559_ = lean_unsigned_to_nat(1u);
v___x_2560_ = lean_mk_empty_array_with_capacity(v___x_2559_);
v___x_2561_ = lean_array_push(v___x_2560_, v_x_2542_);
v___x_2562_ = lean_expr_abstract(v_a_2555_, v___x_2561_);
lean_dec_ref(v___x_2561_);
lean_dec(v_a_2555_);
v___x_2563_ = lean_apply_2(v_mk_2540_, v_a_2541_, v___x_2562_);
if (v_isShared_2558_ == 0)
{
lean_ctor_set(v___x_2557_, 0, v___x_2563_);
v___x_2565_ = v___x_2557_;
goto v_reusejp_2564_;
}
else
{
lean_object* v_reuseFailAlloc_2566_; 
v_reuseFailAlloc_2566_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2566_, 0, v___x_2563_);
v___x_2565_ = v_reuseFailAlloc_2566_;
goto v_reusejp_2564_;
}
v_reusejp_2564_:
{
return v___x_2565_;
}
}
}
else
{
lean_object* v_a_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; 
v_a_2568_ = lean_ctor_get(v___x_2553_, 0);
lean_inc(v_a_2568_);
lean_dec_ref_known(v___x_2553_, 1);
v___x_2569_ = l_Lean_Expr_fvarId_x21(v_x_2542_);
v___x_2570_ = l_Lean_Meta_ExtractLets_flushDecls(v___x_2569_, v___y_2543_, v___y_2544_, v___y_2545_, v___y_2546_, v___y_2547_, v___y_2548_, v___y_2549_);
if (lean_obj_tag(v___x_2570_) == 0)
{
lean_object* v_a_2571_; lean_object* v___x_2573_; uint8_t v_isShared_2574_; uint8_t v_isSharedCheck_2584_; 
v_a_2571_ = lean_ctor_get(v___x_2570_, 0);
v_isSharedCheck_2584_ = !lean_is_exclusive(v___x_2570_);
if (v_isSharedCheck_2584_ == 0)
{
v___x_2573_ = v___x_2570_;
v_isShared_2574_ = v_isSharedCheck_2584_;
goto v_resetjp_2572_;
}
else
{
lean_inc(v_a_2571_);
lean_dec(v___x_2570_);
v___x_2573_ = lean_box(0);
v_isShared_2574_ = v_isSharedCheck_2584_;
goto v_resetjp_2572_;
}
v_resetjp_2572_:
{
lean_object* v___x_2575_; lean_object* v___x_2576_; lean_object* v___x_2577_; lean_object* v___x_2578_; lean_object* v___x_2579_; lean_object* v___x_2580_; lean_object* v___x_2582_; 
v___x_2575_ = l_Lean_Meta_ExtractLets_mkLetDecls(v_a_2571_, v_a_2568_);
lean_dec(v_a_2571_);
v___x_2576_ = lean_unsigned_to_nat(1u);
v___x_2577_ = lean_mk_empty_array_with_capacity(v___x_2576_);
v___x_2578_ = lean_array_push(v___x_2577_, v_x_2542_);
v___x_2579_ = lean_expr_abstract(v___x_2575_, v___x_2578_);
lean_dec_ref(v___x_2578_);
lean_dec_ref(v___x_2575_);
v___x_2580_ = lean_apply_2(v_mk_2540_, v_a_2541_, v___x_2579_);
if (v_isShared_2574_ == 0)
{
lean_ctor_set(v___x_2573_, 0, v___x_2580_);
v___x_2582_ = v___x_2573_;
goto v_reusejp_2581_;
}
else
{
lean_object* v_reuseFailAlloc_2583_; 
v_reuseFailAlloc_2583_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2583_, 0, v___x_2580_);
v___x_2582_ = v_reuseFailAlloc_2583_;
goto v_reusejp_2581_;
}
v_reusejp_2581_:
{
return v___x_2582_;
}
}
}
else
{
lean_object* v_a_2585_; lean_object* v___x_2587_; uint8_t v_isShared_2588_; uint8_t v_isSharedCheck_2592_; 
lean_dec(v_a_2568_);
lean_dec_ref(v_x_2542_);
lean_dec_ref(v_a_2541_);
lean_dec_ref(v_mk_2540_);
v_a_2585_ = lean_ctor_get(v___x_2570_, 0);
v_isSharedCheck_2592_ = !lean_is_exclusive(v___x_2570_);
if (v_isSharedCheck_2592_ == 0)
{
v___x_2587_ = v___x_2570_;
v_isShared_2588_ = v_isSharedCheck_2592_;
goto v_resetjp_2586_;
}
else
{
lean_inc(v_a_2585_);
lean_dec(v___x_2570_);
v___x_2587_ = lean_box(0);
v_isShared_2588_ = v_isSharedCheck_2592_;
goto v_resetjp_2586_;
}
v_resetjp_2586_:
{
lean_object* v___x_2590_; 
if (v_isShared_2588_ == 0)
{
v___x_2590_ = v___x_2587_;
goto v_reusejp_2589_;
}
else
{
lean_object* v_reuseFailAlloc_2591_; 
v_reuseFailAlloc_2591_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2591_, 0, v_a_2585_);
v___x_2590_ = v_reuseFailAlloc_2591_;
goto v_reusejp_2589_;
}
v_reusejp_2589_:
{
return v___x_2590_;
}
}
}
}
}
else
{
lean_dec_ref(v_x_2542_);
lean_dec_ref(v_a_2541_);
lean_dec_ref(v_mk_2540_);
return v___x_2553_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder___lam__0___boxed(lean_object* v_fvars_2593_, lean_object* v_b_2594_, lean_object* v___x_2595_, lean_object* v_mk_2596_, lean_object* v_a_2597_, lean_object* v_x_2598_, lean_object* v___y_2599_, lean_object* v___y_2600_, lean_object* v___y_2601_, lean_object* v___y_2602_, lean_object* v___y_2603_, lean_object* v___y_2604_, lean_object* v___y_2605_, lean_object* v___y_2606_){
_start:
{
uint8_t v___x_42790__boxed_2607_; lean_object* v_res_2608_; 
v___x_42790__boxed_2607_ = lean_unbox(v___x_2595_);
v_res_2608_ = l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder___lam__0(v_fvars_2593_, v_b_2594_, v___x_42790__boxed_2607_, v_mk_2596_, v_a_2597_, v_x_2598_, v___y_2599_, v___y_2600_, v___y_2601_, v___y_2602_, v___y_2603_, v___y_2604_, v___y_2605_);
lean_dec(v___y_2605_);
lean_dec_ref(v___y_2604_);
lean_dec(v___y_2603_);
lean_dec_ref(v___y_2602_);
lean_dec(v___y_2601_);
lean_dec(v___y_2600_);
lean_dec_ref(v___y_2599_);
lean_dec_ref(v_b_2594_);
return v_res_2608_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder(lean_object* v_fvars_2609_, lean_object* v_n_2610_, lean_object* v_t_2611_, lean_object* v_b_2612_, uint8_t v_i_2613_, lean_object* v_mk_2614_, lean_object* v_a_2615_, lean_object* v_a_2616_, lean_object* v_a_2617_, lean_object* v_a_2618_, lean_object* v_a_2619_, lean_object* v_a_2620_, lean_object* v_a_2621_){
_start:
{
uint8_t v___x_2623_; lean_object* v___x_2624_; 
v___x_2623_ = 0;
lean_inc(v_fvars_2609_);
v___x_2624_ = l_Lean_Meta_ExtractLets_extractCore(v_fvars_2609_, v_t_2611_, v___x_2623_, v_a_2615_, v_a_2616_, v_a_2617_, v_a_2618_, v_a_2619_, v_a_2620_, v_a_2621_);
if (lean_obj_tag(v___x_2624_) == 0)
{
uint8_t v_underBinder_2625_; 
v_underBinder_2625_ = lean_ctor_get_uint8(v_a_2615_, 4);
if (v_underBinder_2625_ == 0)
{
lean_object* v_a_2626_; lean_object* v___x_2628_; uint8_t v_isShared_2629_; uint8_t v_isSharedCheck_2634_; 
lean_dec(v_n_2610_);
lean_dec(v_fvars_2609_);
v_a_2626_ = lean_ctor_get(v___x_2624_, 0);
v_isSharedCheck_2634_ = !lean_is_exclusive(v___x_2624_);
if (v_isSharedCheck_2634_ == 0)
{
v___x_2628_ = v___x_2624_;
v_isShared_2629_ = v_isSharedCheck_2634_;
goto v_resetjp_2627_;
}
else
{
lean_inc(v_a_2626_);
lean_dec(v___x_2624_);
v___x_2628_ = lean_box(0);
v_isShared_2629_ = v_isSharedCheck_2634_;
goto v_resetjp_2627_;
}
v_resetjp_2627_:
{
lean_object* v___x_2630_; lean_object* v___x_2632_; 
v___x_2630_ = lean_apply_2(v_mk_2614_, v_a_2626_, v_b_2612_);
if (v_isShared_2629_ == 0)
{
lean_ctor_set(v___x_2628_, 0, v___x_2630_);
v___x_2632_ = v___x_2628_;
goto v_reusejp_2631_;
}
else
{
lean_object* v_reuseFailAlloc_2633_; 
v_reuseFailAlloc_2633_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2633_, 0, v___x_2630_);
v___x_2632_ = v_reuseFailAlloc_2633_;
goto v_reusejp_2631_;
}
v_reusejp_2631_:
{
return v___x_2632_;
}
}
}
else
{
lean_object* v_a_2635_; lean_object* v___x_2636_; lean_object* v___f_2637_; uint8_t v___x_2638_; lean_object* v___x_2639_; 
v_a_2635_ = lean_ctor_get(v___x_2624_, 0);
lean_inc_n(v_a_2635_, 2);
lean_dec_ref_known(v___x_2624_, 1);
v___x_2636_ = lean_box(v___x_2623_);
v___f_2637_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder___lam__0___boxed), 14, 5);
lean_closure_set(v___f_2637_, 0, v_fvars_2609_);
lean_closure_set(v___f_2637_, 1, v_b_2612_);
lean_closure_set(v___f_2637_, 2, v___x_2636_);
lean_closure_set(v___f_2637_, 3, v_mk_2614_);
lean_closure_set(v___f_2637_, 4, v_a_2635_);
v___x_2638_ = 0;
v___x_2639_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder_spec__0___redArg(v_n_2610_, v_i_2613_, v_a_2635_, v___f_2637_, v___x_2638_, v_a_2615_, v_a_2616_, v_a_2617_, v_a_2618_, v_a_2619_, v_a_2620_, v_a_2621_);
return v___x_2639_;
}
}
else
{
lean_dec_ref(v_mk_2614_);
lean_dec_ref(v_b_2612_);
lean_dec(v_n_2610_);
lean_dec(v_fvars_2609_);
return v___x_2624_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder___boxed(lean_object* v_fvars_2640_, lean_object* v_n_2641_, lean_object* v_t_2642_, lean_object* v_b_2643_, lean_object* v_i_2644_, lean_object* v_mk_2645_, lean_object* v_a_2646_, lean_object* v_a_2647_, lean_object* v_a_2648_, lean_object* v_a_2649_, lean_object* v_a_2650_, lean_object* v_a_2651_, lean_object* v_a_2652_, lean_object* v_a_2653_){
_start:
{
uint8_t v_i_boxed_2654_; lean_object* v_res_2655_; 
v_i_boxed_2654_ = lean_unbox(v_i_2644_);
v_res_2655_ = l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder(v_fvars_2640_, v_n_2641_, v_t_2642_, v_b_2643_, v_i_boxed_2654_, v_mk_2645_, v_a_2646_, v_a_2647_, v_a_2648_, v_a_2649_, v_a_2650_, v_a_2651_, v_a_2652_);
lean_dec(v_a_2652_);
lean_dec_ref(v_a_2651_);
lean_dec(v_a_2650_);
lean_dec_ref(v_a_2649_);
lean_dec(v_a_2648_);
lean_dec(v_a_2647_);
lean_dec_ref(v_a_2646_);
return v_res_2655_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore___boxed(lean_object* v_fvars_2656_, lean_object* v_e_2657_, lean_object* v_topLevel_2658_, lean_object* v_a_2659_, lean_object* v_a_2660_, lean_object* v_a_2661_, lean_object* v_a_2662_, lean_object* v_a_2663_, lean_object* v_a_2664_, lean_object* v_a_2665_, lean_object* v_a_2666_){
_start:
{
uint8_t v_topLevel_boxed_2667_; lean_object* v_res_2668_; 
v_topLevel_boxed_2667_ = lean_unbox(v_topLevel_2658_);
v_res_2668_ = l_Lean_Meta_ExtractLets_extractCore(v_fvars_2656_, v_e_2657_, v_topLevel_boxed_2667_, v_a_2659_, v_a_2660_, v_a_2661_, v_a_2662_, v_a_2663_, v_a_2664_, v_a_2665_);
lean_dec(v_a_2665_);
lean_dec_ref(v_a_2664_);
lean_dec(v_a_2663_);
lean_dec_ref(v_a_2662_);
lean_dec(v_a_2661_);
lean_dec(v_a_2660_);
lean_dec_ref(v_a_2659_);
return v_res_2668_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___closed__3(void){
_start:
{
lean_object* v___x_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; lean_object* v___x_2677_; 
v___x_2672_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___closed__2));
v___x_2673_ = lean_unsigned_to_nat(27u);
v___x_2674_ = lean_unsigned_to_nat(2030u);
v___x_2675_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___closed__1));
v___x_2676_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___closed__0));
v___x_2677_ = l_mkPanicMessageWithDecl(v___x_2676_, v___x_2675_, v___x_2674_, v___x_2673_, v___x_2672_);
return v___x_2677_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0(uint8_t v_fst_2678_, lean_object* v_fvars_2679_, lean_object* v_b_2680_, uint8_t v___x_2681_, lean_object* v_e_2682_, lean_object* v_a_2683_, lean_object* v_a_2684_, uint8_t v_isLet_2685_, uint8_t v_topLevel_2686_, lean_object* v_x_2687_, lean_object* v___y_2688_, lean_object* v___y_2689_, lean_object* v___y_2690_, lean_object* v___y_2691_, lean_object* v___y_2692_, lean_object* v___y_2693_, lean_object* v___y_2694_){
_start:
{
if (v_fst_2678_ == 0)
{
lean_object* v___x_2696_; lean_object* v___x_2697_; lean_object* v___x_2698_; 
lean_inc_ref(v_x_2687_);
v___x_2696_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2696_, 0, v_x_2687_);
lean_ctor_set(v___x_2696_, 1, v_fvars_2679_);
v___x_2697_ = lean_expr_instantiate1(v_b_2680_, v_x_2687_);
v___x_2698_ = l_Lean_Meta_ExtractLets_extractCore(v___x_2696_, v___x_2697_, v___x_2681_, v___y_2688_, v___y_2689_, v___y_2690_, v___y_2691_, v___y_2692_, v___y_2693_, v___y_2694_);
if (lean_obj_tag(v___x_2698_) == 0)
{
if (lean_obj_tag(v_e_2682_) == 8)
{
lean_object* v_a_2699_; lean_object* v___x_2701_; uint8_t v_isShared_2702_; uint8_t v_isSharedCheck_2736_; 
v_a_2699_ = lean_ctor_get(v___x_2698_, 0);
v_isSharedCheck_2736_ = !lean_is_exclusive(v___x_2698_);
if (v_isSharedCheck_2736_ == 0)
{
v___x_2701_ = v___x_2698_;
v_isShared_2702_ = v_isSharedCheck_2736_;
goto v_resetjp_2700_;
}
else
{
lean_inc(v_a_2699_);
lean_dec(v___x_2698_);
v___x_2701_ = lean_box(0);
v_isShared_2702_ = v_isSharedCheck_2736_;
goto v_resetjp_2700_;
}
v_resetjp_2700_:
{
lean_object* v_declName_2703_; lean_object* v_type_2704_; lean_object* v_value_2705_; lean_object* v_body_2706_; uint8_t v_nondep_2707_; lean_object* v___x_2708_; lean_object* v___x_2709_; lean_object* v___x_2710_; lean_object* v___x_2711_; size_t v___x_2712_; size_t v___x_2713_; uint8_t v___x_2714_; 
v_declName_2703_ = lean_ctor_get(v_e_2682_, 0);
v_type_2704_ = lean_ctor_get(v_e_2682_, 1);
v_value_2705_ = lean_ctor_get(v_e_2682_, 2);
v_body_2706_ = lean_ctor_get(v_e_2682_, 3);
v_nondep_2707_ = lean_ctor_get_uint8(v_e_2682_, sizeof(void*)*4 + 8);
v___x_2708_ = lean_unsigned_to_nat(1u);
v___x_2709_ = lean_mk_empty_array_with_capacity(v___x_2708_);
v___x_2710_ = lean_array_push(v___x_2709_, v_x_2687_);
v___x_2711_ = lean_expr_abstract(v_a_2699_, v___x_2710_);
lean_dec_ref(v___x_2710_);
lean_dec(v_a_2699_);
v___x_2712_ = lean_ptr_addr(v_type_2704_);
v___x_2713_ = lean_ptr_addr(v_a_2683_);
v___x_2714_ = lean_usize_dec_eq(v___x_2712_, v___x_2713_);
if (v___x_2714_ == 0)
{
lean_object* v___x_2715_; lean_object* v___x_2717_; 
lean_inc(v_declName_2703_);
lean_dec_ref_known(v_e_2682_, 4);
v___x_2715_ = l_Lean_Expr_letE___override(v_declName_2703_, v_a_2683_, v_a_2684_, v___x_2711_, v_nondep_2707_);
if (v_isShared_2702_ == 0)
{
lean_ctor_set(v___x_2701_, 0, v___x_2715_);
v___x_2717_ = v___x_2701_;
goto v_reusejp_2716_;
}
else
{
lean_object* v_reuseFailAlloc_2718_; 
v_reuseFailAlloc_2718_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2718_, 0, v___x_2715_);
v___x_2717_ = v_reuseFailAlloc_2718_;
goto v_reusejp_2716_;
}
v_reusejp_2716_:
{
return v___x_2717_;
}
}
else
{
size_t v___x_2719_; size_t v___x_2720_; uint8_t v___x_2721_; 
v___x_2719_ = lean_ptr_addr(v_value_2705_);
v___x_2720_ = lean_ptr_addr(v_a_2684_);
v___x_2721_ = lean_usize_dec_eq(v___x_2719_, v___x_2720_);
if (v___x_2721_ == 0)
{
lean_object* v___x_2722_; lean_object* v___x_2724_; 
lean_inc(v_declName_2703_);
lean_dec_ref_known(v_e_2682_, 4);
v___x_2722_ = l_Lean_Expr_letE___override(v_declName_2703_, v_a_2683_, v_a_2684_, v___x_2711_, v_nondep_2707_);
if (v_isShared_2702_ == 0)
{
lean_ctor_set(v___x_2701_, 0, v___x_2722_);
v___x_2724_ = v___x_2701_;
goto v_reusejp_2723_;
}
else
{
lean_object* v_reuseFailAlloc_2725_; 
v_reuseFailAlloc_2725_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2725_, 0, v___x_2722_);
v___x_2724_ = v_reuseFailAlloc_2725_;
goto v_reusejp_2723_;
}
v_reusejp_2723_:
{
return v___x_2724_;
}
}
else
{
size_t v___x_2726_; size_t v___x_2727_; uint8_t v___x_2728_; 
v___x_2726_ = lean_ptr_addr(v_body_2706_);
v___x_2727_ = lean_ptr_addr(v___x_2711_);
v___x_2728_ = lean_usize_dec_eq(v___x_2726_, v___x_2727_);
if (v___x_2728_ == 0)
{
lean_object* v___x_2729_; lean_object* v___x_2731_; 
lean_inc(v_declName_2703_);
lean_dec_ref_known(v_e_2682_, 4);
v___x_2729_ = l_Lean_Expr_letE___override(v_declName_2703_, v_a_2683_, v_a_2684_, v___x_2711_, v_nondep_2707_);
if (v_isShared_2702_ == 0)
{
lean_ctor_set(v___x_2701_, 0, v___x_2729_);
v___x_2731_ = v___x_2701_;
goto v_reusejp_2730_;
}
else
{
lean_object* v_reuseFailAlloc_2732_; 
v_reuseFailAlloc_2732_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2732_, 0, v___x_2729_);
v___x_2731_ = v_reuseFailAlloc_2732_;
goto v_reusejp_2730_;
}
v_reusejp_2730_:
{
return v___x_2731_;
}
}
else
{
lean_object* v___x_2734_; 
lean_dec_ref(v___x_2711_);
lean_dec_ref(v_a_2684_);
lean_dec_ref(v_a_2683_);
if (v_isShared_2702_ == 0)
{
lean_ctor_set(v___x_2701_, 0, v_e_2682_);
v___x_2734_ = v___x_2701_;
goto v_reusejp_2733_;
}
else
{
lean_object* v_reuseFailAlloc_2735_; 
v_reuseFailAlloc_2735_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2735_, 0, v_e_2682_);
v___x_2734_ = v_reuseFailAlloc_2735_;
goto v_reusejp_2733_;
}
v_reusejp_2733_:
{
return v___x_2734_;
}
}
}
}
}
}
else
{
lean_object* v___x_2738_; uint8_t v_isShared_2739_; uint8_t v_isSharedCheck_2745_; 
lean_dec_ref(v_x_2687_);
lean_dec_ref(v_a_2684_);
lean_dec_ref(v_a_2683_);
lean_dec_ref(v_e_2682_);
v_isSharedCheck_2745_ = !lean_is_exclusive(v___x_2698_);
if (v_isSharedCheck_2745_ == 0)
{
lean_object* v_unused_2746_; 
v_unused_2746_ = lean_ctor_get(v___x_2698_, 0);
lean_dec(v_unused_2746_);
v___x_2738_ = v___x_2698_;
v_isShared_2739_ = v_isSharedCheck_2745_;
goto v_resetjp_2737_;
}
else
{
lean_dec(v___x_2698_);
v___x_2738_ = lean_box(0);
v_isShared_2739_ = v_isSharedCheck_2745_;
goto v_resetjp_2737_;
}
v_resetjp_2737_:
{
lean_object* v___x_2740_; lean_object* v___x_2741_; lean_object* v___x_2743_; 
v___x_2740_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___closed__3, &l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___closed__3_once, _init_l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___closed__3);
v___x_2741_ = l_panic___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__9(v___x_2740_);
if (v_isShared_2739_ == 0)
{
lean_ctor_set(v___x_2738_, 0, v___x_2741_);
v___x_2743_ = v___x_2738_;
goto v_reusejp_2742_;
}
else
{
lean_object* v_reuseFailAlloc_2744_; 
v_reuseFailAlloc_2744_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2744_, 0, v___x_2741_);
v___x_2743_ = v_reuseFailAlloc_2744_;
goto v_reusejp_2742_;
}
v_reusejp_2742_:
{
return v___x_2743_;
}
}
}
}
else
{
lean_dec_ref(v_x_2687_);
lean_dec_ref(v_a_2684_);
lean_dec_ref(v_a_2683_);
lean_dec_ref(v_e_2682_);
return v___x_2698_;
}
}
else
{
lean_object* v___x_2747_; lean_object* v___x_2748_; 
lean_dec_ref(v_a_2684_);
lean_dec_ref(v_a_2683_);
lean_dec_ref(v_e_2682_);
v___x_2747_ = l_Lean_Expr_fvarId_x21(v_x_2687_);
v___x_2748_ = l_Lean_FVarId_getDecl___redArg(v___x_2747_, v___y_2691_, v___y_2693_, v___y_2694_);
if (lean_obj_tag(v___x_2748_) == 0)
{
lean_object* v_a_2749_; lean_object* v___x_2750_; 
v_a_2749_ = lean_ctor_get(v___x_2748_, 0);
lean_inc(v_a_2749_);
lean_dec_ref_known(v___x_2748_, 1);
v___x_2750_ = l_Lean_Meta_ExtractLets_addDecl___redArg(v_a_2749_, v_isLet_2685_, v___y_2688_, v___y_2690_);
if (lean_obj_tag(v___x_2750_) == 0)
{
lean_object* v___x_2751_; lean_object* v___x_2752_; 
lean_dec_ref_known(v___x_2750_, 1);
v___x_2751_ = lean_expr_instantiate1(v_b_2680_, v_x_2687_);
lean_dec_ref(v_x_2687_);
v___x_2752_ = l_Lean_Meta_ExtractLets_extractCore(v_fvars_2679_, v___x_2751_, v_topLevel_2686_, v___y_2688_, v___y_2689_, v___y_2690_, v___y_2691_, v___y_2692_, v___y_2693_, v___y_2694_);
return v___x_2752_;
}
else
{
lean_object* v_a_2753_; lean_object* v___x_2755_; uint8_t v_isShared_2756_; uint8_t v_isSharedCheck_2760_; 
lean_dec_ref(v_x_2687_);
lean_dec(v_fvars_2679_);
v_a_2753_ = lean_ctor_get(v___x_2750_, 0);
v_isSharedCheck_2760_ = !lean_is_exclusive(v___x_2750_);
if (v_isSharedCheck_2760_ == 0)
{
v___x_2755_ = v___x_2750_;
v_isShared_2756_ = v_isSharedCheck_2760_;
goto v_resetjp_2754_;
}
else
{
lean_inc(v_a_2753_);
lean_dec(v___x_2750_);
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
else
{
lean_object* v_a_2761_; lean_object* v___x_2763_; uint8_t v_isShared_2764_; uint8_t v_isSharedCheck_2768_; 
lean_dec_ref(v_x_2687_);
lean_dec(v_fvars_2679_);
v_a_2761_ = lean_ctor_get(v___x_2748_, 0);
v_isSharedCheck_2768_ = !lean_is_exclusive(v___x_2748_);
if (v_isSharedCheck_2768_ == 0)
{
v___x_2763_ = v___x_2748_;
v_isShared_2764_ = v_isSharedCheck_2768_;
goto v_resetjp_2762_;
}
else
{
lean_inc(v_a_2761_);
lean_dec(v___x_2748_);
v___x_2763_ = lean_box(0);
v_isShared_2764_ = v_isSharedCheck_2768_;
goto v_resetjp_2762_;
}
v_resetjp_2762_:
{
lean_object* v___x_2766_; 
if (v_isShared_2764_ == 0)
{
v___x_2766_ = v___x_2763_;
goto v_reusejp_2765_;
}
else
{
lean_object* v_reuseFailAlloc_2767_; 
v_reuseFailAlloc_2767_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2767_, 0, v_a_2761_);
v___x_2766_ = v_reuseFailAlloc_2767_;
goto v_reusejp_2765_;
}
v_reusejp_2765_:
{
return v___x_2766_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___boxed(lean_object** _args){
lean_object* v_fst_2769_ = _args[0];
lean_object* v_fvars_2770_ = _args[1];
lean_object* v_b_2771_ = _args[2];
lean_object* v___x_2772_ = _args[3];
lean_object* v_e_2773_ = _args[4];
lean_object* v_a_2774_ = _args[5];
lean_object* v_a_2775_ = _args[6];
lean_object* v_isLet_2776_ = _args[7];
lean_object* v_topLevel_2777_ = _args[8];
lean_object* v_x_2778_ = _args[9];
lean_object* v___y_2779_ = _args[10];
lean_object* v___y_2780_ = _args[11];
lean_object* v___y_2781_ = _args[12];
lean_object* v___y_2782_ = _args[13];
lean_object* v___y_2783_ = _args[14];
lean_object* v___y_2784_ = _args[15];
lean_object* v___y_2785_ = _args[16];
lean_object* v___y_2786_ = _args[17];
_start:
{
uint8_t v_fst_42969__boxed_2787_; uint8_t v___x_42970__boxed_2788_; uint8_t v_isLet_boxed_2789_; uint8_t v_topLevel_boxed_2790_; lean_object* v_res_2791_; 
v_fst_42969__boxed_2787_ = lean_unbox(v_fst_2769_);
v___x_42970__boxed_2788_ = lean_unbox(v___x_2772_);
v_isLet_boxed_2789_ = lean_unbox(v_isLet_2776_);
v_topLevel_boxed_2790_ = lean_unbox(v_topLevel_2777_);
v_res_2791_ = l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0(v_fst_42969__boxed_2787_, v_fvars_2770_, v_b_2771_, v___x_42970__boxed_2788_, v_e_2773_, v_a_2774_, v_a_2775_, v_isLet_boxed_2789_, v_topLevel_boxed_2790_, v_x_2778_, v___y_2779_, v___y_2780_, v___y_2781_, v___y_2782_, v___y_2783_, v___y_2784_, v___y_2785_);
lean_dec(v___y_2785_);
lean_dec_ref(v___y_2784_);
lean_dec(v___y_2783_);
lean_dec_ref(v___y_2782_);
lean_dec(v___y_2781_);
lean_dec(v___y_2780_);
lean_dec_ref(v___y_2779_);
lean_dec_ref(v_b_2771_);
return v_res_2791_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike(lean_object* v_fvars_2792_, lean_object* v_e_2793_, uint8_t v_isLet_2794_, lean_object* v_n_2795_, lean_object* v_t_2796_, lean_object* v_v_2797_, lean_object* v_b_2798_, uint8_t v_topLevel_2799_, lean_object* v_a_2800_, lean_object* v_a_2801_, lean_object* v_a_2802_, lean_object* v_a_2803_, lean_object* v_a_2804_, lean_object* v_a_2805_, lean_object* v_a_2806_){
_start:
{
lean_object* v___y_2809_; lean_object* v___y_2810_; lean_object* v___y_2811_; lean_object* v___y_2812_; lean_object* v___y_2813_; lean_object* v___y_2814_; lean_object* v___y_2815_; lean_object* v___y_2816_; uint8_t v___x_2822_; lean_object* v___x_2823_; 
v___x_2822_ = 0;
lean_inc(v_fvars_2792_);
v___x_2823_ = l_Lean_Meta_ExtractLets_extractCore(v_fvars_2792_, v_t_2796_, v___x_2822_, v_a_2800_, v_a_2801_, v_a_2802_, v_a_2803_, v_a_2804_, v_a_2805_, v_a_2806_);
if (lean_obj_tag(v___x_2823_) == 0)
{
lean_object* v_a_2824_; lean_object* v___x_2825_; 
v_a_2824_ = lean_ctor_get(v___x_2823_, 0);
lean_inc(v_a_2824_);
lean_dec_ref_known(v___x_2823_, 1);
lean_inc(v_fvars_2792_);
v___x_2825_ = l_Lean_Meta_ExtractLets_extractCore(v_fvars_2792_, v_v_2797_, v___x_2822_, v_a_2800_, v_a_2801_, v_a_2802_, v_a_2803_, v_a_2804_, v_a_2805_, v_a_2806_);
if (lean_obj_tag(v___x_2825_) == 0)
{
lean_object* v_a_2826_; lean_object* v___x_2828_; uint8_t v_isShared_2829_; uint8_t v_isSharedCheck_2937_; 
v_a_2826_ = lean_ctor_get(v___x_2825_, 0);
v_isSharedCheck_2937_ = !lean_is_exclusive(v___x_2825_);
if (v_isSharedCheck_2937_ == 0)
{
v___x_2828_ = v___x_2825_;
v_isShared_2829_ = v_isSharedCheck_2937_;
goto v_resetjp_2827_;
}
else
{
lean_inc(v_a_2826_);
lean_dec(v___x_2825_);
v___x_2828_ = lean_box(0);
v_isShared_2829_ = v_isSharedCheck_2937_;
goto v_resetjp_2827_;
}
v_resetjp_2827_:
{
uint8_t v_descend_2830_; uint8_t v_underBinder_2831_; uint8_t v_usedOnly_2832_; uint8_t v_merge_2833_; uint8_t v_lift_2834_; lean_object* v___y_2871_; lean_object* v___y_2872_; lean_object* v___y_2873_; lean_object* v___y_2874_; lean_object* v___y_2875_; lean_object* v___y_2876_; lean_object* v___y_2877_; lean_object* v___y_2878_; lean_object* v___y_2879_; lean_object* v___y_2883_; lean_object* v___y_2884_; lean_object* v___y_2885_; lean_object* v___y_2886_; lean_object* v___y_2887_; lean_object* v___y_2888_; lean_object* v___y_2889_; lean_object* v___y_2890_; lean_object* v___y_2891_; uint8_t v___y_2893_; lean_object* v___y_2894_; lean_object* v___y_2895_; lean_object* v___y_2896_; lean_object* v___y_2897_; lean_object* v___y_2898_; lean_object* v___y_2899_; lean_object* v___y_2900_; uint8_t v___y_2919_; 
v_descend_2830_ = lean_ctor_get_uint8(v_a_2800_, 3);
v_underBinder_2831_ = lean_ctor_get_uint8(v_a_2800_, 4);
v_usedOnly_2832_ = lean_ctor_get_uint8(v_a_2800_, 5);
v_merge_2833_ = lean_ctor_get_uint8(v_a_2800_, 6);
v_lift_2834_ = lean_ctor_get_uint8(v_a_2800_, 10);
if (v_usedOnly_2832_ == 0)
{
v___y_2919_ = v___x_2822_;
goto v___jp_2918_;
}
else
{
uint8_t v___x_2935_; 
v___x_2935_ = l_Lean_Expr_hasLooseBVars(v_b_2798_);
if (v___x_2935_ == 0)
{
lean_object* v___x_2936_; 
lean_del_object(v___x_2828_);
lean_dec(v_a_2826_);
lean_dec(v_a_2824_);
lean_dec(v_n_2795_);
lean_dec_ref(v_e_2793_);
v___x_2936_ = l_Lean_Meta_ExtractLets_extractCore(v_fvars_2792_, v_b_2798_, v_topLevel_2799_, v_a_2800_, v_a_2801_, v_a_2802_, v_a_2803_, v_a_2804_, v_a_2805_, v_a_2806_);
return v___x_2936_;
}
else
{
v___y_2919_ = v___x_2822_;
goto v___jp_2918_;
}
}
v___jp_2835_:
{
if (lean_obj_tag(v_e_2793_) == 8)
{
lean_object* v_declName_2836_; lean_object* v_type_2837_; lean_object* v_value_2838_; lean_object* v_body_2839_; uint8_t v_nondep_2840_; size_t v___x_2841_; size_t v___x_2842_; uint8_t v___x_2843_; 
v_declName_2836_ = lean_ctor_get(v_e_2793_, 0);
v_type_2837_ = lean_ctor_get(v_e_2793_, 1);
v_value_2838_ = lean_ctor_get(v_e_2793_, 2);
v_body_2839_ = lean_ctor_get(v_e_2793_, 3);
v_nondep_2840_ = lean_ctor_get_uint8(v_e_2793_, sizeof(void*)*4 + 8);
v___x_2841_ = lean_ptr_addr(v_type_2837_);
v___x_2842_ = lean_ptr_addr(v_a_2824_);
v___x_2843_ = lean_usize_dec_eq(v___x_2841_, v___x_2842_);
if (v___x_2843_ == 0)
{
lean_object* v___x_2844_; lean_object* v___x_2846_; 
lean_inc(v_declName_2836_);
lean_dec_ref_known(v_e_2793_, 4);
v___x_2844_ = l_Lean_Expr_letE___override(v_declName_2836_, v_a_2824_, v_a_2826_, v_b_2798_, v_nondep_2840_);
if (v_isShared_2829_ == 0)
{
lean_ctor_set(v___x_2828_, 0, v___x_2844_);
v___x_2846_ = v___x_2828_;
goto v_reusejp_2845_;
}
else
{
lean_object* v_reuseFailAlloc_2847_; 
v_reuseFailAlloc_2847_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2847_, 0, v___x_2844_);
v___x_2846_ = v_reuseFailAlloc_2847_;
goto v_reusejp_2845_;
}
v_reusejp_2845_:
{
return v___x_2846_;
}
}
else
{
size_t v___x_2848_; size_t v___x_2849_; uint8_t v___x_2850_; 
v___x_2848_ = lean_ptr_addr(v_value_2838_);
v___x_2849_ = lean_ptr_addr(v_a_2826_);
v___x_2850_ = lean_usize_dec_eq(v___x_2848_, v___x_2849_);
if (v___x_2850_ == 0)
{
lean_object* v___x_2851_; lean_object* v___x_2853_; 
lean_inc(v_declName_2836_);
lean_dec_ref_known(v_e_2793_, 4);
v___x_2851_ = l_Lean_Expr_letE___override(v_declName_2836_, v_a_2824_, v_a_2826_, v_b_2798_, v_nondep_2840_);
if (v_isShared_2829_ == 0)
{
lean_ctor_set(v___x_2828_, 0, v___x_2851_);
v___x_2853_ = v___x_2828_;
goto v_reusejp_2852_;
}
else
{
lean_object* v_reuseFailAlloc_2854_; 
v_reuseFailAlloc_2854_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2854_, 0, v___x_2851_);
v___x_2853_ = v_reuseFailAlloc_2854_;
goto v_reusejp_2852_;
}
v_reusejp_2852_:
{
return v___x_2853_;
}
}
else
{
size_t v___x_2855_; size_t v___x_2856_; uint8_t v___x_2857_; 
v___x_2855_ = lean_ptr_addr(v_body_2839_);
v___x_2856_ = lean_ptr_addr(v_b_2798_);
v___x_2857_ = lean_usize_dec_eq(v___x_2855_, v___x_2856_);
if (v___x_2857_ == 0)
{
lean_object* v___x_2858_; lean_object* v___x_2860_; 
lean_inc(v_declName_2836_);
lean_dec_ref_known(v_e_2793_, 4);
v___x_2858_ = l_Lean_Expr_letE___override(v_declName_2836_, v_a_2824_, v_a_2826_, v_b_2798_, v_nondep_2840_);
if (v_isShared_2829_ == 0)
{
lean_ctor_set(v___x_2828_, 0, v___x_2858_);
v___x_2860_ = v___x_2828_;
goto v_reusejp_2859_;
}
else
{
lean_object* v_reuseFailAlloc_2861_; 
v_reuseFailAlloc_2861_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2861_, 0, v___x_2858_);
v___x_2860_ = v_reuseFailAlloc_2861_;
goto v_reusejp_2859_;
}
v_reusejp_2859_:
{
return v___x_2860_;
}
}
else
{
lean_object* v___x_2863_; 
lean_dec(v_a_2826_);
lean_dec(v_a_2824_);
lean_dec_ref(v_b_2798_);
if (v_isShared_2829_ == 0)
{
lean_ctor_set(v___x_2828_, 0, v_e_2793_);
v___x_2863_ = v___x_2828_;
goto v_reusejp_2862_;
}
else
{
lean_object* v_reuseFailAlloc_2864_; 
v_reuseFailAlloc_2864_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2864_, 0, v_e_2793_);
v___x_2863_ = v_reuseFailAlloc_2864_;
goto v_reusejp_2862_;
}
v_reusejp_2862_:
{
return v___x_2863_;
}
}
}
}
}
else
{
lean_object* v___x_2865_; lean_object* v___x_2866_; lean_object* v___x_2868_; 
lean_dec(v_a_2826_);
lean_dec(v_a_2824_);
lean_dec_ref(v_b_2798_);
lean_dec_ref(v_e_2793_);
v___x_2865_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___closed__3, &l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___closed__3_once, _init_l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___closed__3);
v___x_2866_ = l_panic___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__9(v___x_2865_);
if (v_isShared_2829_ == 0)
{
lean_ctor_set(v___x_2828_, 0, v___x_2866_);
v___x_2868_ = v___x_2828_;
goto v_reusejp_2867_;
}
else
{
lean_object* v_reuseFailAlloc_2869_; 
v_reuseFailAlloc_2869_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2869_, 0, v___x_2866_);
v___x_2868_ = v_reuseFailAlloc_2869_;
goto v_reusejp_2867_;
}
v_reusejp_2867_:
{
return v___x_2868_;
}
}
}
v___jp_2870_:
{
uint8_t v___x_2880_; lean_object* v___x_2881_; 
v___x_2880_ = 0;
v___x_2881_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__10___redArg(v___y_2878_, v_a_2824_, v_a_2826_, v___y_2877_, v___x_2822_, v___x_2880_, v___y_2875_, v___y_2874_, v___y_2872_, v___y_2871_, v___y_2879_, v___y_2876_, v___y_2873_);
return v___x_2881_;
}
v___jp_2882_:
{
if (v_underBinder_2831_ == 0)
{
lean_dec_ref(v___y_2889_);
lean_dec(v___y_2888_);
goto v___jp_2835_;
}
else
{
if (v_descend_2830_ == 0)
{
lean_dec_ref(v___y_2889_);
lean_dec(v___y_2888_);
goto v___jp_2835_;
}
else
{
lean_del_object(v___x_2828_);
lean_dec_ref(v_b_2798_);
lean_dec_ref(v_e_2793_);
v___y_2871_ = v___y_2883_;
v___y_2872_ = v___y_2884_;
v___y_2873_ = v___y_2885_;
v___y_2874_ = v___y_2887_;
v___y_2875_ = v___y_2886_;
v___y_2876_ = v___y_2890_;
v___y_2877_ = v___y_2889_;
v___y_2878_ = v___y_2888_;
v___y_2879_ = v___y_2891_;
goto v___jp_2870_;
}
}
}
v___jp_2892_:
{
lean_object* v___x_2901_; 
lean_inc(v_a_2826_);
lean_inc(v_a_2824_);
v___x_2901_ = l_Lean_Meta_ExtractLets_isExtractableLet___redArg(v_fvars_2792_, v_n_2795_, v_a_2824_, v_a_2826_, v___y_2894_, v___y_2896_, v___y_2899_, v___y_2900_);
if (lean_obj_tag(v___x_2901_) == 0)
{
lean_object* v_a_2902_; lean_object* v_fst_2903_; lean_object* v_snd_2904_; lean_object* v___x_2905_; lean_object* v___x_2906_; lean_object* v___x_2907_; lean_object* v___f_2908_; uint8_t v___x_2909_; 
v_a_2902_ = lean_ctor_get(v___x_2901_, 0);
lean_inc(v_a_2902_);
lean_dec_ref_known(v___x_2901_, 1);
v_fst_2903_ = lean_ctor_get(v_a_2902_, 0);
lean_inc_n(v_fst_2903_, 2);
v_snd_2904_ = lean_ctor_get(v_a_2902_, 1);
lean_inc(v_snd_2904_);
lean_dec(v_a_2902_);
v___x_2905_ = lean_box(v___x_2822_);
v___x_2906_ = lean_box(v_isLet_2794_);
v___x_2907_ = lean_box(v_topLevel_2799_);
lean_inc(v_a_2826_);
lean_inc(v_a_2824_);
lean_inc_ref(v_e_2793_);
lean_inc_ref(v_b_2798_);
v___f_2908_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___lam__0___boxed), 18, 9);
lean_closure_set(v___f_2908_, 0, v_fst_2903_);
lean_closure_set(v___f_2908_, 1, v_fvars_2792_);
lean_closure_set(v___f_2908_, 2, v_b_2798_);
lean_closure_set(v___f_2908_, 3, v___x_2905_);
lean_closure_set(v___f_2908_, 4, v_e_2793_);
lean_closure_set(v___f_2908_, 5, v_a_2824_);
lean_closure_set(v___f_2908_, 6, v_a_2826_);
lean_closure_set(v___f_2908_, 7, v___x_2906_);
lean_closure_set(v___f_2908_, 8, v___x_2907_);
v___x_2909_ = lean_unbox(v_fst_2903_);
lean_dec(v_fst_2903_);
if (v___x_2909_ == 0)
{
v___y_2883_ = v___y_2897_;
v___y_2884_ = v___y_2896_;
v___y_2885_ = v___y_2900_;
v___y_2886_ = v___y_2894_;
v___y_2887_ = v___y_2895_;
v___y_2888_ = v_snd_2904_;
v___y_2889_ = v___f_2908_;
v___y_2890_ = v___y_2899_;
v___y_2891_ = v___y_2898_;
goto v___jp_2882_;
}
else
{
if (v___y_2893_ == 0)
{
lean_del_object(v___x_2828_);
lean_dec_ref(v_b_2798_);
lean_dec_ref(v_e_2793_);
v___y_2871_ = v___y_2897_;
v___y_2872_ = v___y_2896_;
v___y_2873_ = v___y_2900_;
v___y_2874_ = v___y_2895_;
v___y_2875_ = v___y_2894_;
v___y_2876_ = v___y_2899_;
v___y_2877_ = v___f_2908_;
v___y_2878_ = v_snd_2904_;
v___y_2879_ = v___y_2898_;
goto v___jp_2870_;
}
else
{
v___y_2883_ = v___y_2897_;
v___y_2884_ = v___y_2896_;
v___y_2885_ = v___y_2900_;
v___y_2886_ = v___y_2894_;
v___y_2887_ = v___y_2895_;
v___y_2888_ = v_snd_2904_;
v___y_2889_ = v___f_2908_;
v___y_2890_ = v___y_2899_;
v___y_2891_ = v___y_2898_;
goto v___jp_2882_;
}
}
}
else
{
lean_object* v_a_2910_; lean_object* v___x_2912_; uint8_t v_isShared_2913_; uint8_t v_isSharedCheck_2917_; 
lean_del_object(v___x_2828_);
lean_dec(v_a_2826_);
lean_dec(v_a_2824_);
lean_dec_ref(v_b_2798_);
lean_dec_ref(v_e_2793_);
lean_dec(v_fvars_2792_);
v_a_2910_ = lean_ctor_get(v___x_2901_, 0);
v_isSharedCheck_2917_ = !lean_is_exclusive(v___x_2901_);
if (v_isSharedCheck_2917_ == 0)
{
v___x_2912_ = v___x_2901_;
v_isShared_2913_ = v_isSharedCheck_2917_;
goto v_resetjp_2911_;
}
else
{
lean_inc(v_a_2910_);
lean_dec(v___x_2901_);
v___x_2912_ = lean_box(0);
v_isShared_2913_ = v_isSharedCheck_2917_;
goto v_resetjp_2911_;
}
v_resetjp_2911_:
{
lean_object* v___x_2915_; 
if (v_isShared_2913_ == 0)
{
v___x_2915_ = v___x_2912_;
goto v_reusejp_2914_;
}
else
{
lean_object* v_reuseFailAlloc_2916_; 
v_reuseFailAlloc_2916_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2916_, 0, v_a_2910_);
v___x_2915_ = v_reuseFailAlloc_2916_;
goto v_reusejp_2914_;
}
v_reusejp_2914_:
{
return v___x_2915_;
}
}
}
}
v___jp_2918_:
{
if (v_merge_2833_ == 0)
{
v___y_2893_ = v___y_2919_;
v___y_2894_ = v_a_2800_;
v___y_2895_ = v_a_2801_;
v___y_2896_ = v_a_2802_;
v___y_2897_ = v_a_2803_;
v___y_2898_ = v_a_2804_;
v___y_2899_ = v_a_2805_;
v___y_2900_ = v_a_2806_;
goto v___jp_2892_;
}
else
{
lean_object* v___x_2920_; lean_object* v_valueMap_2921_; lean_object* v___x_2922_; 
v___x_2920_ = lean_st_ref_get(v_a_2802_);
v_valueMap_2921_ = lean_ctor_get(v___x_2920_, 2);
lean_inc_ref(v_valueMap_2921_);
lean_dec(v___x_2920_);
v___x_2922_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11___redArg(v_valueMap_2921_, v_a_2826_);
lean_dec_ref(v_valueMap_2921_);
if (lean_obj_tag(v___x_2922_) == 1)
{
lean_del_object(v___x_2828_);
lean_dec(v_a_2826_);
lean_dec(v_a_2824_);
lean_dec(v_n_2795_);
lean_dec_ref(v_e_2793_);
if (v_isLet_2794_ == 0)
{
lean_object* v_val_2923_; 
v_val_2923_ = lean_ctor_get(v___x_2922_, 0);
lean_inc(v_val_2923_);
lean_dec_ref_known(v___x_2922_, 1);
v___y_2809_ = v_val_2923_;
v___y_2810_ = v_a_2800_;
v___y_2811_ = v_a_2801_;
v___y_2812_ = v_a_2802_;
v___y_2813_ = v_a_2803_;
v___y_2814_ = v_a_2804_;
v___y_2815_ = v_a_2805_;
v___y_2816_ = v_a_2806_;
goto v___jp_2808_;
}
else
{
if (v_lift_2834_ == 0)
{
lean_object* v_val_2924_; 
v_val_2924_ = lean_ctor_get(v___x_2922_, 0);
lean_inc(v_val_2924_);
lean_dec_ref_known(v___x_2922_, 1);
v___y_2809_ = v_val_2924_;
v___y_2810_ = v_a_2800_;
v___y_2811_ = v_a_2801_;
v___y_2812_ = v_a_2802_;
v___y_2813_ = v_a_2803_;
v___y_2814_ = v_a_2804_;
v___y_2815_ = v_a_2805_;
v___y_2816_ = v_a_2806_;
goto v___jp_2808_;
}
else
{
lean_object* v_val_2925_; lean_object* v___x_2926_; 
v_val_2925_ = lean_ctor_get(v___x_2922_, 0);
lean_inc(v_val_2925_);
lean_dec_ref_known(v___x_2922_, 1);
v___x_2926_ = l_Lean_Meta_ExtractLets_ensureIsLet___redArg(v_val_2925_, v_a_2802_);
if (lean_obj_tag(v___x_2926_) == 0)
{
lean_dec_ref_known(v___x_2926_, 1);
v___y_2809_ = v_val_2925_;
v___y_2810_ = v_a_2800_;
v___y_2811_ = v_a_2801_;
v___y_2812_ = v_a_2802_;
v___y_2813_ = v_a_2803_;
v___y_2814_ = v_a_2804_;
v___y_2815_ = v_a_2805_;
v___y_2816_ = v_a_2806_;
goto v___jp_2808_;
}
else
{
lean_object* v_a_2927_; lean_object* v___x_2929_; uint8_t v_isShared_2930_; uint8_t v_isSharedCheck_2934_; 
lean_dec(v_val_2925_);
lean_dec_ref(v_b_2798_);
lean_dec(v_fvars_2792_);
v_a_2927_ = lean_ctor_get(v___x_2926_, 0);
v_isSharedCheck_2934_ = !lean_is_exclusive(v___x_2926_);
if (v_isSharedCheck_2934_ == 0)
{
v___x_2929_ = v___x_2926_;
v_isShared_2930_ = v_isSharedCheck_2934_;
goto v_resetjp_2928_;
}
else
{
lean_inc(v_a_2927_);
lean_dec(v___x_2926_);
v___x_2929_ = lean_box(0);
v_isShared_2930_ = v_isSharedCheck_2934_;
goto v_resetjp_2928_;
}
v_resetjp_2928_:
{
lean_object* v___x_2932_; 
if (v_isShared_2930_ == 0)
{
v___x_2932_ = v___x_2929_;
goto v_reusejp_2931_;
}
else
{
lean_object* v_reuseFailAlloc_2933_; 
v_reuseFailAlloc_2933_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2933_, 0, v_a_2927_);
v___x_2932_ = v_reuseFailAlloc_2933_;
goto v_reusejp_2931_;
}
v_reusejp_2931_:
{
return v___x_2932_;
}
}
}
}
}
}
else
{
lean_dec(v___x_2922_);
v___y_2893_ = v___y_2919_;
v___y_2894_ = v_a_2800_;
v___y_2895_ = v_a_2801_;
v___y_2896_ = v_a_2802_;
v___y_2897_ = v_a_2803_;
v___y_2898_ = v_a_2804_;
v___y_2899_ = v_a_2805_;
v___y_2900_ = v_a_2806_;
goto v___jp_2892_;
}
}
}
}
}
else
{
lean_dec(v_a_2824_);
lean_dec_ref(v_b_2798_);
lean_dec(v_n_2795_);
lean_dec_ref(v_e_2793_);
lean_dec(v_fvars_2792_);
return v___x_2825_;
}
}
else
{
lean_dec_ref(v_b_2798_);
lean_dec_ref(v_v_2797_);
lean_dec(v_n_2795_);
lean_dec_ref(v_e_2793_);
lean_dec(v_fvars_2792_);
return v___x_2823_;
}
v___jp_2808_:
{
lean_object* v___x_2817_; lean_object* v___x_2818_; lean_object* v___x_2819_; lean_object* v___x_2820_; lean_object* v___x_2821_; 
lean_inc(v___y_2809_);
v___x_2817_ = l_Lean_Expr_fvar___override(v___y_2809_);
v___x_2818_ = lean_expr_instantiate1(v_b_2798_, v___x_2817_);
lean_dec_ref(v___x_2817_);
lean_dec_ref(v_b_2798_);
v___x_2819_ = lean_box(v_topLevel_2799_);
v___x_2820_ = lean_alloc_closure((void*)(l_Lean_Meta_ExtractLets_extractCore___boxed), 11, 3);
lean_closure_set(v___x_2820_, 0, v_fvars_2792_);
lean_closure_set(v___x_2820_, 1, v___x_2818_);
lean_closure_set(v___x_2820_, 2, v___x_2819_);
v___x_2821_ = l_Lean_Meta_ExtractLets_withDeclInContext___redArg(v___y_2809_, v___x_2820_, v___y_2810_, v___y_2811_, v___y_2812_, v___y_2813_, v___y_2814_, v___y_2815_, v___y_2816_);
lean_dec(v___y_2809_);
return v___x_2821_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__2___boxed(lean_object* v_fvars_2938_, lean_object* v_struct_2939_, lean_object* v___y_2940_, lean_object* v_typeName_2941_, lean_object* v_idx_2942_, lean_object* v_e_2943_, lean_object* v___y_2944_, lean_object* v___y_2945_, lean_object* v___y_2946_, lean_object* v___y_2947_, lean_object* v___y_2948_, lean_object* v___y_2949_, lean_object* v___y_2950_, lean_object* v___y_2951_){
_start:
{
uint8_t v___y_42711__boxed_2952_; lean_object* v_res_2953_; 
v___y_42711__boxed_2952_ = lean_unbox(v___y_2940_);
v_res_2953_ = l_Lean_Meta_ExtractLets_extractCore___lam__2(v_fvars_2938_, v_struct_2939_, v___y_42711__boxed_2952_, v_typeName_2941_, v_idx_2942_, v_e_2943_, v___y_2944_, v___y_2945_, v___y_2946_, v___y_2947_, v___y_2948_, v___y_2949_, v___y_2950_);
lean_dec(v___y_2950_);
lean_dec_ref(v___y_2949_);
lean_dec(v___y_2948_);
lean_dec_ref(v___y_2947_);
lean_dec(v___y_2946_);
lean_dec(v___y_2945_);
lean_dec_ref(v___y_2944_);
return v_res_2953_;
}
}
static lean_object* _init_l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__4(void){
_start:
{
lean_object* v___x_2957_; lean_object* v___x_2958_; lean_object* v___x_2959_; lean_object* v___x_2960_; lean_object* v___x_2961_; lean_object* v___x_2962_; 
v___x_2957_ = ((lean_object*)(l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__3));
v___x_2958_ = lean_unsigned_to_nat(75u);
v___x_2959_ = lean_unsigned_to_nat(229u);
v___x_2960_ = ((lean_object*)(l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__2));
v___x_2961_ = ((lean_object*)(l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__1));
v___x_2962_ = l_mkPanicMessageWithDecl(v___x_2961_, v___x_2960_, v___x_2959_, v___x_2958_, v___x_2957_);
return v___x_2962_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__3(uint8_t v_descend_2963_, lean_object* v_e_2964_, lean_object* v_fvars_2965_, uint8_t v___x_2966_, uint8_t v_topLevel_2967_, uint8_t v___y_2968_, lean_object* v_____r_2969_, lean_object* v___y_2970_, lean_object* v___y_2971_, lean_object* v___y_2972_, lean_object* v___y_2973_, lean_object* v___y_2974_, lean_object* v___y_2975_, lean_object* v___y_2976_){
_start:
{
lean_object* v_k_2979_; 
switch(lean_obj_tag(v_e_2964_))
{
case 5:
{
lean_object* v___x_2982_; lean_object* v_dummy_2983_; lean_object* v_nargs_2984_; lean_object* v___x_2985_; lean_object* v___x_2986_; lean_object* v___x_2987_; lean_object* v___x_2988_; lean_object* v___x_2989_; 
v___x_2982_ = l_Lean_Expr_getAppFn(v_e_2964_);
v_dummy_2983_ = lean_obj_once(&l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__0, &l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__0_once, _init_l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__0);
v_nargs_2984_ = l_Lean_Expr_getAppNumArgs(v_e_2964_);
lean_inc(v_nargs_2984_);
v___x_2985_ = lean_mk_array(v_nargs_2984_, v_dummy_2983_);
v___x_2986_ = lean_unsigned_to_nat(1u);
v___x_2987_ = lean_nat_sub(v_nargs_2984_, v___x_2986_);
lean_dec(v_nargs_2984_);
lean_inc_ref(v_e_2964_);
v___x_2988_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_e_2964_, v___x_2985_, v___x_2987_);
v___x_2989_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp___boxed), 11, 3);
lean_closure_set(v___x_2989_, 0, v_fvars_2965_);
lean_closure_set(v___x_2989_, 1, v___x_2982_);
lean_closure_set(v___x_2989_, 2, v___x_2988_);
v_k_2979_ = v___x_2989_;
goto v___jp_2978_;
}
case 6:
{
lean_object* v_binderName_2990_; lean_object* v_binderType_2991_; lean_object* v_body_2992_; uint8_t v_binderInfo_2993_; lean_object* v___x_2994_; lean_object* v___f_2995_; lean_object* v___x_2996_; lean_object* v___x_2997_; 
v_binderName_2990_ = lean_ctor_get(v_e_2964_, 0);
v_binderType_2991_ = lean_ctor_get(v_e_2964_, 1);
v_body_2992_ = lean_ctor_get(v_e_2964_, 2);
v_binderInfo_2993_ = lean_ctor_get_uint8(v_e_2964_, sizeof(void*)*3 + 8);
v___x_2994_ = lean_box(v_binderInfo_2993_);
lean_inc_ref(v_e_2964_);
lean_inc_ref_n(v_body_2992_, 2);
lean_inc_n(v_binderName_2990_, 2);
lean_inc_ref_n(v_binderType_2991_, 2);
v___f_2995_ = lean_alloc_closure((void*)(l_Lean_Meta_ExtractLets_extractCore___lam__0___boxed), 7, 5);
lean_closure_set(v___f_2995_, 0, v_binderType_2991_);
lean_closure_set(v___f_2995_, 1, v_binderName_2990_);
lean_closure_set(v___f_2995_, 2, v___x_2994_);
lean_closure_set(v___f_2995_, 3, v_body_2992_);
lean_closure_set(v___f_2995_, 4, v_e_2964_);
v___x_2996_ = lean_box(v_binderInfo_2993_);
v___x_2997_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder___boxed), 14, 6);
lean_closure_set(v___x_2997_, 0, v_fvars_2965_);
lean_closure_set(v___x_2997_, 1, v_binderName_2990_);
lean_closure_set(v___x_2997_, 2, v_binderType_2991_);
lean_closure_set(v___x_2997_, 3, v_body_2992_);
lean_closure_set(v___x_2997_, 4, v___x_2996_);
lean_closure_set(v___x_2997_, 5, v___f_2995_);
v_k_2979_ = v___x_2997_;
goto v___jp_2978_;
}
case 7:
{
lean_object* v_binderName_2998_; lean_object* v_binderType_2999_; lean_object* v_body_3000_; uint8_t v_binderInfo_3001_; lean_object* v___x_3002_; lean_object* v___f_3003_; lean_object* v___x_3004_; lean_object* v___x_3005_; 
v_binderName_2998_ = lean_ctor_get(v_e_2964_, 0);
v_binderType_2999_ = lean_ctor_get(v_e_2964_, 1);
v_body_3000_ = lean_ctor_get(v_e_2964_, 2);
v_binderInfo_3001_ = lean_ctor_get_uint8(v_e_2964_, sizeof(void*)*3 + 8);
v___x_3002_ = lean_box(v_binderInfo_3001_);
lean_inc_ref(v_e_2964_);
lean_inc_ref_n(v_body_3000_, 2);
lean_inc_n(v_binderName_2998_, 2);
lean_inc_ref_n(v_binderType_2999_, 2);
v___f_3003_ = lean_alloc_closure((void*)(l_Lean_Meta_ExtractLets_extractCore___lam__1___boxed), 7, 5);
lean_closure_set(v___f_3003_, 0, v_binderType_2999_);
lean_closure_set(v___f_3003_, 1, v_binderName_2998_);
lean_closure_set(v___f_3003_, 2, v___x_3002_);
lean_closure_set(v___f_3003_, 3, v_body_3000_);
lean_closure_set(v___f_3003_, 4, v_e_2964_);
v___x_3004_ = lean_box(v_binderInfo_3001_);
v___x_3005_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractBinder___boxed), 14, 6);
lean_closure_set(v___x_3005_, 0, v_fvars_2965_);
lean_closure_set(v___x_3005_, 1, v_binderName_2998_);
lean_closure_set(v___x_3005_, 2, v_binderType_2999_);
lean_closure_set(v___x_3005_, 3, v_body_3000_);
lean_closure_set(v___x_3005_, 4, v___x_3004_);
lean_closure_set(v___x_3005_, 5, v___f_3003_);
v_k_2979_ = v___x_3005_;
goto v___jp_2978_;
}
case 8:
{
uint8_t v_nondep_3006_; 
v_nondep_3006_ = lean_ctor_get_uint8(v_e_2964_, sizeof(void*)*4 + 8);
if (v_nondep_3006_ == 0)
{
lean_object* v_declName_3007_; lean_object* v_type_3008_; lean_object* v_value_3009_; lean_object* v_body_3010_; lean_object* v___x_3011_; 
v_declName_3007_ = lean_ctor_get(v_e_2964_, 0);
lean_inc(v_declName_3007_);
v_type_3008_ = lean_ctor_get(v_e_2964_, 1);
lean_inc_ref(v_type_3008_);
v_value_3009_ = lean_ctor_get(v_e_2964_, 2);
lean_inc_ref(v_value_3009_);
v_body_3010_ = lean_ctor_get(v_e_2964_, 3);
lean_inc_ref(v_body_3010_);
v___x_3011_ = l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike(v_fvars_2965_, v_e_2964_, v___x_2966_, v_declName_3007_, v_type_3008_, v_value_3009_, v_body_3010_, v_topLevel_2967_, v___y_2970_, v___y_2971_, v___y_2972_, v___y_2973_, v___y_2974_, v___y_2975_, v___y_2976_);
return v___x_3011_;
}
else
{
lean_object* v_declName_3012_; lean_object* v_type_3013_; lean_object* v_value_3014_; lean_object* v_body_3015_; lean_object* v___x_3016_; 
v_declName_3012_ = lean_ctor_get(v_e_2964_, 0);
lean_inc(v_declName_3012_);
v_type_3013_ = lean_ctor_get(v_e_2964_, 1);
lean_inc_ref(v_type_3013_);
v_value_3014_ = lean_ctor_get(v_e_2964_, 2);
lean_inc_ref(v_value_3014_);
v_body_3015_ = lean_ctor_get(v_e_2964_, 3);
lean_inc_ref(v_body_3015_);
v___x_3016_ = l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike(v_fvars_2965_, v_e_2964_, v___y_2968_, v_declName_3012_, v_type_3013_, v_value_3014_, v_body_3015_, v_topLevel_2967_, v___y_2970_, v___y_2971_, v___y_2972_, v___y_2973_, v___y_2974_, v___y_2975_, v___y_2976_);
return v___x_3016_;
}
}
case 10:
{
lean_object* v_data_3017_; lean_object* v_expr_3018_; lean_object* v___x_3019_; 
v_data_3017_ = lean_ctor_get(v_e_2964_, 0);
v_expr_3018_ = lean_ctor_get(v_e_2964_, 1);
lean_inc_ref(v_expr_3018_);
v___x_3019_ = l_Lean_Meta_ExtractLets_extractCore(v_fvars_2965_, v_expr_3018_, v_topLevel_2967_, v___y_2970_, v___y_2971_, v___y_2972_, v___y_2973_, v___y_2974_, v___y_2975_, v___y_2976_);
if (lean_obj_tag(v___x_3019_) == 0)
{
lean_object* v_a_3020_; lean_object* v___x_3022_; uint8_t v_isShared_3023_; uint8_t v_isSharedCheck_3034_; 
v_a_3020_ = lean_ctor_get(v___x_3019_, 0);
v_isSharedCheck_3034_ = !lean_is_exclusive(v___x_3019_);
if (v_isSharedCheck_3034_ == 0)
{
v___x_3022_ = v___x_3019_;
v_isShared_3023_ = v_isSharedCheck_3034_;
goto v_resetjp_3021_;
}
else
{
lean_inc(v_a_3020_);
lean_dec(v___x_3019_);
v___x_3022_ = lean_box(0);
v_isShared_3023_ = v_isSharedCheck_3034_;
goto v_resetjp_3021_;
}
v_resetjp_3021_:
{
size_t v___x_3024_; size_t v___x_3025_; uint8_t v___x_3026_; 
v___x_3024_ = lean_ptr_addr(v_expr_3018_);
v___x_3025_ = lean_ptr_addr(v_a_3020_);
v___x_3026_ = lean_usize_dec_eq(v___x_3024_, v___x_3025_);
if (v___x_3026_ == 0)
{
lean_object* v___x_3027_; lean_object* v___x_3029_; 
lean_inc(v_data_3017_);
lean_dec_ref_known(v_e_2964_, 2);
v___x_3027_ = l_Lean_Expr_mdata___override(v_data_3017_, v_a_3020_);
if (v_isShared_3023_ == 0)
{
lean_ctor_set(v___x_3022_, 0, v___x_3027_);
v___x_3029_ = v___x_3022_;
goto v_reusejp_3028_;
}
else
{
lean_object* v_reuseFailAlloc_3030_; 
v_reuseFailAlloc_3030_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3030_, 0, v___x_3027_);
v___x_3029_ = v_reuseFailAlloc_3030_;
goto v_reusejp_3028_;
}
v_reusejp_3028_:
{
return v___x_3029_;
}
}
else
{
lean_object* v___x_3032_; 
lean_dec(v_a_3020_);
if (v_isShared_3023_ == 0)
{
lean_ctor_set(v___x_3022_, 0, v_e_2964_);
v___x_3032_ = v___x_3022_;
goto v_reusejp_3031_;
}
else
{
lean_object* v_reuseFailAlloc_3033_; 
v_reuseFailAlloc_3033_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3033_, 0, v_e_2964_);
v___x_3032_ = v_reuseFailAlloc_3033_;
goto v_reusejp_3031_;
}
v_reusejp_3031_:
{
return v___x_3032_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_2964_, 2);
return v___x_3019_;
}
}
case 11:
{
lean_object* v_typeName_3035_; lean_object* v_idx_3036_; lean_object* v_struct_3037_; lean_object* v___x_3038_; lean_object* v___f_3039_; 
v_typeName_3035_ = lean_ctor_get(v_e_2964_, 0);
v_idx_3036_ = lean_ctor_get(v_e_2964_, 1);
v_struct_3037_ = lean_ctor_get(v_e_2964_, 2);
v___x_3038_ = lean_box(v___y_2968_);
lean_inc_ref(v_e_2964_);
lean_inc(v_idx_3036_);
lean_inc(v_typeName_3035_);
lean_inc_ref(v_struct_3037_);
v___f_3039_ = lean_alloc_closure((void*)(l_Lean_Meta_ExtractLets_extractCore___lam__2___boxed), 14, 6);
lean_closure_set(v___f_3039_, 0, v_fvars_2965_);
lean_closure_set(v___f_3039_, 1, v_struct_3037_);
lean_closure_set(v___f_3039_, 2, v___x_3038_);
lean_closure_set(v___f_3039_, 3, v_typeName_3035_);
lean_closure_set(v___f_3039_, 4, v_idx_3036_);
lean_closure_set(v___f_3039_, 5, v_e_2964_);
v_k_2979_ = v___f_3039_;
goto v___jp_2978_;
}
default: 
{
lean_object* v___x_3040_; lean_object* v___x_3041_; 
lean_dec(v_fvars_2965_);
lean_dec_ref(v_e_2964_);
v___x_3040_ = lean_obj_once(&l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__4, &l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__4_once, _init_l_Lean_Meta_ExtractLets_extractCore___lam__3___closed__4);
v___x_3041_ = l_panic___at___00Lean_Meta_ExtractLets_extractCore_spec__4(v___x_3040_, v___y_2970_, v___y_2971_, v___y_2972_, v___y_2973_, v___y_2974_, v___y_2975_, v___y_2976_);
return v___x_3041_;
}
}
v___jp_2978_:
{
if (v_descend_2963_ == 0)
{
lean_object* v___x_2980_; 
lean_dec_ref(v_k_2979_);
v___x_2980_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2980_, 0, v_e_2964_);
return v___x_2980_;
}
else
{
lean_object* v___x_2981_; 
lean_dec_ref(v_e_2964_);
lean_inc(v___y_2976_);
lean_inc_ref(v___y_2975_);
lean_inc(v___y_2974_);
lean_inc_ref(v___y_2973_);
lean_inc(v___y_2972_);
lean_inc(v___y_2971_);
lean_inc_ref(v___y_2970_);
v___x_2981_ = lean_apply_8(v_k_2979_, v___y_2970_, v___y_2971_, v___y_2972_, v___y_2973_, v___y_2974_, v___y_2975_, v___y_2976_, lean_box(0));
return v___x_2981_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__3___boxed(lean_object* v_descend_3042_, lean_object* v_e_3043_, lean_object* v_fvars_3044_, lean_object* v___x_3045_, lean_object* v_topLevel_3046_, lean_object* v___y_3047_, lean_object* v_____r_3048_, lean_object* v___y_3049_, lean_object* v___y_3050_, lean_object* v___y_3051_, lean_object* v___y_3052_, lean_object* v___y_3053_, lean_object* v___y_3054_, lean_object* v___y_3055_, lean_object* v___y_3056_){
_start:
{
uint8_t v_descend_boxed_3057_; uint8_t v___x_42898__boxed_3058_; uint8_t v_topLevel_boxed_3059_; uint8_t v___y_42899__boxed_3060_; lean_object* v_res_3061_; 
v_descend_boxed_3057_ = lean_unbox(v_descend_3042_);
v___x_42898__boxed_3058_ = lean_unbox(v___x_3045_);
v_topLevel_boxed_3059_ = lean_unbox(v_topLevel_3046_);
v___y_42899__boxed_3060_ = lean_unbox(v___y_3047_);
v_res_3061_ = l_Lean_Meta_ExtractLets_extractCore___lam__3(v_descend_boxed_3057_, v_e_3043_, v_fvars_3044_, v___x_42898__boxed_3058_, v_topLevel_boxed_3059_, v___y_42899__boxed_3060_, v_____r_3048_, v___y_3049_, v___y_3050_, v___y_3051_, v___y_3052_, v___y_3053_, v___y_3054_, v___y_3055_);
lean_dec(v___y_3055_);
lean_dec_ref(v___y_3054_);
lean_dec(v___y_3053_);
lean_dec_ref(v___y_3052_);
lean_dec(v___y_3051_);
lean_dec(v___y_3050_);
lean_dec_ref(v___y_3049_);
return v_res_3061_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore(lean_object* v_fvars_3062_, lean_object* v_e_3063_, uint8_t v_topLevel_3064_, lean_object* v_a_3065_, lean_object* v_a_3066_, lean_object* v_a_3067_, lean_object* v_a_3068_, lean_object* v_a_3069_, lean_object* v_a_3070_, lean_object* v_a_3071_){
_start:
{
uint8_t v___x_3073_; 
v___x_3073_ = l_Lean_Expr_isAtomic(v_e_3063_);
if (v___x_3073_ == 0)
{
uint8_t v_proofs_3074_; uint8_t v_types_3075_; uint8_t v_descend_3076_; lean_object* v___y_3078_; lean_object* v_a_3079_; lean_object* v___y_3085_; lean_object* v___y_3086_; lean_object* v___y_3089_; lean_object* v___y_3090_; lean_object* v___y_3094_; lean_object* v___y_3095_; uint8_t v___y_3112_; 
v_proofs_3074_ = lean_ctor_get_uint8(v_a_3065_, 0);
v_types_3075_ = lean_ctor_get_uint8(v_a_3065_, 1);
v_descend_3076_ = lean_ctor_get_uint8(v_a_3065_, 3);
if (v_descend_3076_ == 0)
{
if (v_topLevel_3064_ == 0)
{
lean_object* v___x_3135_; 
lean_dec(v_fvars_3062_);
v___x_3135_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3135_, 0, v_e_3063_);
return v___x_3135_;
}
else
{
v___y_3112_ = v___x_3073_;
goto v___jp_3111_;
}
}
else
{
v___y_3112_ = v___x_3073_;
goto v___jp_3111_;
}
v___jp_3077_:
{
lean_object* v___x_3080_; lean_object* v___x_3081_; lean_object* v___x_3082_; lean_object* v___x_3083_; 
v___x_3080_ = lean_st_ref_take(v_a_3066_);
lean_inc_ref(v_a_3079_);
v___x_3081_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2___redArg(v___x_3080_, v___y_3078_, v_a_3079_);
v___x_3082_ = lean_st_ref_put(v_a_3066_, v___x_3081_);
v___x_3083_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3083_, 0, v_a_3079_);
return v___x_3083_;
}
v___jp_3084_:
{
if (lean_obj_tag(v___y_3086_) == 0)
{
lean_object* v_a_3087_; 
v_a_3087_ = lean_ctor_get(v___y_3086_, 0);
lean_inc(v_a_3087_);
lean_dec_ref_known(v___y_3086_, 1);
v___y_3078_ = v___y_3085_;
v_a_3079_ = v_a_3087_;
goto v___jp_3077_;
}
else
{
lean_dec_ref(v___y_3085_);
return v___y_3086_;
}
}
v___jp_3088_:
{
lean_object* v___x_3091_; lean_object* v___x_3092_; 
v___x_3091_ = lean_box(0);
lean_inc(v_a_3071_);
lean_inc_ref(v_a_3070_);
lean_inc(v_a_3069_);
lean_inc_ref(v_a_3068_);
lean_inc(v_a_3067_);
lean_inc(v_a_3066_);
lean_inc_ref(v_a_3065_);
v___x_3092_ = lean_apply_9(v___y_3090_, v___x_3091_, v_a_3065_, v_a_3066_, v_a_3067_, v_a_3068_, v_a_3069_, v_a_3070_, v_a_3071_, lean_box(0));
v___y_3085_ = v___y_3089_;
v___y_3086_ = v___x_3092_;
goto v___jp_3084_;
}
v___jp_3093_:
{
if (v_proofs_3074_ == 0)
{
lean_object* v___x_3096_; 
lean_inc_ref(v_e_3063_);
v___x_3096_ = l_Lean_Meta_isProof(v_e_3063_, v_a_3068_, v_a_3069_, v_a_3070_, v_a_3071_);
if (lean_obj_tag(v___x_3096_) == 0)
{
lean_object* v_a_3097_; uint8_t v___x_3098_; 
v_a_3097_ = lean_ctor_get(v___x_3096_, 0);
lean_inc(v_a_3097_);
lean_dec_ref_known(v___x_3096_, 1);
v___x_3098_ = lean_unbox(v_a_3097_);
lean_dec(v_a_3097_);
if (v___x_3098_ == 0)
{
lean_object* v___x_3099_; lean_object* v___x_3100_; 
lean_dec_ref(v_e_3063_);
v___x_3099_ = lean_box(0);
lean_inc(v_a_3071_);
lean_inc_ref(v_a_3070_);
lean_inc(v_a_3069_);
lean_inc_ref(v_a_3068_);
lean_inc(v_a_3067_);
lean_inc(v_a_3066_);
lean_inc_ref(v_a_3065_);
v___x_3100_ = lean_apply_9(v___y_3094_, v___x_3099_, v_a_3065_, v_a_3066_, v_a_3067_, v_a_3068_, v_a_3069_, v_a_3070_, v_a_3071_, lean_box(0));
v___y_3085_ = v___y_3095_;
v___y_3086_ = v___x_3100_;
goto v___jp_3084_;
}
else
{
lean_dec_ref(v___y_3094_);
v___y_3078_ = v___y_3095_;
v_a_3079_ = v_e_3063_;
goto v___jp_3077_;
}
}
else
{
lean_object* v_a_3101_; lean_object* v___x_3103_; uint8_t v_isShared_3104_; uint8_t v_isSharedCheck_3108_; 
lean_dec_ref(v___y_3095_);
lean_dec_ref(v___y_3094_);
lean_dec_ref(v_e_3063_);
v_a_3101_ = lean_ctor_get(v___x_3096_, 0);
v_isSharedCheck_3108_ = !lean_is_exclusive(v___x_3096_);
if (v_isSharedCheck_3108_ == 0)
{
v___x_3103_ = v___x_3096_;
v_isShared_3104_ = v_isSharedCheck_3108_;
goto v_resetjp_3102_;
}
else
{
lean_inc(v_a_3101_);
lean_dec(v___x_3096_);
v___x_3103_ = lean_box(0);
v_isShared_3104_ = v_isSharedCheck_3108_;
goto v_resetjp_3102_;
}
v_resetjp_3102_:
{
lean_object* v___x_3106_; 
if (v_isShared_3104_ == 0)
{
v___x_3106_ = v___x_3103_;
goto v_reusejp_3105_;
}
else
{
lean_object* v_reuseFailAlloc_3107_; 
v_reuseFailAlloc_3107_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3107_, 0, v_a_3101_);
v___x_3106_ = v_reuseFailAlloc_3107_;
goto v_reusejp_3105_;
}
v_reusejp_3105_:
{
return v___x_3106_;
}
}
}
}
else
{
lean_object* v___x_3109_; lean_object* v___x_3110_; 
lean_dec_ref(v_e_3063_);
v___x_3109_ = lean_box(0);
lean_inc(v_a_3071_);
lean_inc_ref(v_a_3070_);
lean_inc(v_a_3069_);
lean_inc_ref(v_a_3068_);
lean_inc(v_a_3067_);
lean_inc(v_a_3066_);
lean_inc_ref(v_a_3065_);
v___x_3110_ = lean_apply_9(v___y_3094_, v___x_3109_, v_a_3065_, v_a_3066_, v_a_3067_, v_a_3068_, v_a_3069_, v_a_3070_, v_a_3071_, lean_box(0));
v___y_3085_ = v___y_3095_;
v___y_3086_ = v___x_3110_;
goto v___jp_3084_;
}
}
v___jp_3111_:
{
lean_object* v___x_3113_; lean_object* v___x_3114_; lean_object* v___x_3115_; lean_object* v___x_3116_; 
v___x_3113_ = lean_box(v_topLevel_3064_);
lean_inc_ref(v_e_3063_);
v___x_3114_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3114_, 0, v___x_3113_);
lean_ctor_set(v___x_3114_, 1, v_e_3063_);
v___x_3115_ = lean_st_ref_get(v_a_3066_);
v___x_3116_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3___redArg(v___x_3115_, v___x_3114_);
lean_dec(v___x_3115_);
if (lean_obj_tag(v___x_3116_) == 0)
{
uint8_t v___x_3117_; 
v___x_3117_ = l_Lean_Meta_ExtractLets_containsLet(v_e_3063_);
if (v___x_3117_ == 0)
{
lean_dec(v_fvars_3062_);
v___y_3078_ = v___x_3114_;
v_a_3079_ = v_e_3063_;
goto v___jp_3077_;
}
else
{
lean_object* v___x_3118_; lean_object* v___x_3119_; lean_object* v___x_3120_; lean_object* v___x_3121_; lean_object* v___f_3122_; lean_object* v___x_3123_; lean_object* v___f_3124_; 
v___x_3118_ = lean_box(v_descend_3076_);
v___x_3119_ = lean_box(v___x_3117_);
v___x_3120_ = lean_box(v_topLevel_3064_);
v___x_3121_ = lean_box(v___y_3112_);
lean_inc_ref_n(v_e_3063_, 2);
v___f_3122_ = lean_alloc_closure((void*)(l_Lean_Meta_ExtractLets_extractCore___lam__3___boxed), 15, 6);
lean_closure_set(v___f_3122_, 0, v___x_3118_);
lean_closure_set(v___f_3122_, 1, v_e_3063_);
lean_closure_set(v___f_3122_, 2, v_fvars_3062_);
lean_closure_set(v___f_3122_, 3, v___x_3119_);
lean_closure_set(v___f_3122_, 4, v___x_3120_);
lean_closure_set(v___f_3122_, 5, v___x_3121_);
v___x_3123_ = lean_box(v_types_3075_);
lean_inc_ref(v___f_3122_);
v___f_3124_ = lean_alloc_closure((void*)(l_Lean_Meta_ExtractLets_extractCore___lam__4___boxed), 12, 3);
lean_closure_set(v___f_3124_, 0, v___x_3123_);
lean_closure_set(v___f_3124_, 1, v_e_3063_);
lean_closure_set(v___f_3124_, 2, v___f_3122_);
if (v_topLevel_3064_ == 0)
{
lean_dec_ref(v___f_3122_);
v___y_3094_ = v___f_3124_;
v___y_3095_ = v___x_3114_;
goto v___jp_3093_;
}
else
{
uint8_t v___x_3125_; 
v___x_3125_ = l_Lean_Expr_isLet(v_e_3063_);
if (v___x_3125_ == 0)
{
uint8_t v___x_3126_; 
v___x_3126_ = l_Lean_Expr_isMData(v_e_3063_);
if (v___x_3126_ == 0)
{
lean_dec_ref(v___f_3122_);
v___y_3094_ = v___f_3124_;
v___y_3095_ = v___x_3114_;
goto v___jp_3093_;
}
else
{
lean_dec_ref(v___f_3124_);
lean_dec_ref(v_e_3063_);
v___y_3089_ = v___x_3114_;
v___y_3090_ = v___f_3122_;
goto v___jp_3088_;
}
}
else
{
lean_dec_ref(v___f_3124_);
lean_dec_ref(v_e_3063_);
v___y_3089_ = v___x_3114_;
v___y_3090_ = v___f_3122_;
goto v___jp_3088_;
}
}
}
}
else
{
lean_object* v_val_3127_; lean_object* v___x_3129_; uint8_t v_isShared_3130_; uint8_t v_isSharedCheck_3134_; 
lean_dec_ref_known(v___x_3114_, 2);
lean_dec_ref(v_e_3063_);
lean_dec(v_fvars_3062_);
v_val_3127_ = lean_ctor_get(v___x_3116_, 0);
v_isSharedCheck_3134_ = !lean_is_exclusive(v___x_3116_);
if (v_isSharedCheck_3134_ == 0)
{
v___x_3129_ = v___x_3116_;
v_isShared_3130_ = v_isSharedCheck_3134_;
goto v_resetjp_3128_;
}
else
{
lean_inc(v_val_3127_);
lean_dec(v___x_3116_);
v___x_3129_ = lean_box(0);
v_isShared_3130_ = v_isSharedCheck_3134_;
goto v_resetjp_3128_;
}
v_resetjp_3128_:
{
lean_object* v___x_3132_; 
if (v_isShared_3130_ == 0)
{
lean_ctor_set_tag(v___x_3129_, 0);
v___x_3132_ = v___x_3129_;
goto v_reusejp_3131_;
}
else
{
lean_object* v_reuseFailAlloc_3133_; 
v_reuseFailAlloc_3133_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3133_, 0, v_val_3127_);
v___x_3132_ = v_reuseFailAlloc_3133_;
goto v_reusejp_3131_;
}
v_reusejp_3131_:
{
return v___x_3132_;
}
}
}
}
}
else
{
lean_object* v___x_3136_; 
lean_dec(v_fvars_3062_);
v___x_3136_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3136_, 0, v_e_3063_);
return v___x_3136_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractCore___lam__2(lean_object* v_fvars_3137_, lean_object* v_struct_3138_, uint8_t v___y_3139_, lean_object* v_typeName_3140_, lean_object* v_idx_3141_, lean_object* v_e_3142_, lean_object* v___y_3143_, lean_object* v___y_3144_, lean_object* v___y_3145_, lean_object* v___y_3146_, lean_object* v___y_3147_, lean_object* v___y_3148_, lean_object* v___y_3149_){
_start:
{
lean_object* v___x_3151_; 
lean_inc_ref(v_struct_3138_);
v___x_3151_ = l_Lean_Meta_ExtractLets_extractCore(v_fvars_3137_, v_struct_3138_, v___y_3139_, v___y_3143_, v___y_3144_, v___y_3145_, v___y_3146_, v___y_3147_, v___y_3148_, v___y_3149_);
if (lean_obj_tag(v___x_3151_) == 0)
{
lean_object* v_a_3152_; lean_object* v___x_3154_; uint8_t v_isShared_3155_; uint8_t v_isSharedCheck_3166_; 
v_a_3152_ = lean_ctor_get(v___x_3151_, 0);
v_isSharedCheck_3166_ = !lean_is_exclusive(v___x_3151_);
if (v_isSharedCheck_3166_ == 0)
{
v___x_3154_ = v___x_3151_;
v_isShared_3155_ = v_isSharedCheck_3166_;
goto v_resetjp_3153_;
}
else
{
lean_inc(v_a_3152_);
lean_dec(v___x_3151_);
v___x_3154_ = lean_box(0);
v_isShared_3155_ = v_isSharedCheck_3166_;
goto v_resetjp_3153_;
}
v_resetjp_3153_:
{
size_t v___x_3156_; size_t v___x_3157_; uint8_t v___x_3158_; 
v___x_3156_ = lean_ptr_addr(v_struct_3138_);
lean_dec_ref(v_struct_3138_);
v___x_3157_ = lean_ptr_addr(v_a_3152_);
v___x_3158_ = lean_usize_dec_eq(v___x_3156_, v___x_3157_);
if (v___x_3158_ == 0)
{
lean_object* v___x_3159_; lean_object* v___x_3161_; 
lean_dec_ref(v_e_3142_);
v___x_3159_ = l_Lean_Expr_proj___override(v_typeName_3140_, v_idx_3141_, v_a_3152_);
if (v_isShared_3155_ == 0)
{
lean_ctor_set(v___x_3154_, 0, v___x_3159_);
v___x_3161_ = v___x_3154_;
goto v_reusejp_3160_;
}
else
{
lean_object* v_reuseFailAlloc_3162_; 
v_reuseFailAlloc_3162_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3162_, 0, v___x_3159_);
v___x_3161_ = v_reuseFailAlloc_3162_;
goto v_reusejp_3160_;
}
v_reusejp_3160_:
{
return v___x_3161_;
}
}
else
{
lean_object* v___x_3164_; 
lean_dec(v_a_3152_);
lean_dec(v_idx_3141_);
lean_dec(v_typeName_3140_);
if (v_isShared_3155_ == 0)
{
lean_ctor_set(v___x_3154_, 0, v_e_3142_);
v___x_3164_ = v___x_3154_;
goto v_reusejp_3163_;
}
else
{
lean_object* v_reuseFailAlloc_3165_; 
v_reuseFailAlloc_3165_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3165_, 0, v_e_3142_);
v___x_3164_ = v_reuseFailAlloc_3165_;
goto v_reusejp_3163_;
}
v_reusejp_3163_:
{
return v___x_3164_;
}
}
}
}
else
{
lean_dec_ref(v_e_3142_);
lean_dec(v_idx_3141_);
lean_dec(v_typeName_3140_);
lean_dec_ref(v_struct_3138_);
return v___x_3151_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__7___boxed(lean_object* v_fvars_3167_, lean_object* v_sz_3168_, lean_object* v_i_3169_, lean_object* v_bs_3170_, lean_object* v___y_3171_, lean_object* v___y_3172_, lean_object* v___y_3173_, lean_object* v___y_3174_, lean_object* v___y_3175_, lean_object* v___y_3176_, lean_object* v___y_3177_, lean_object* v___y_3178_){
_start:
{
size_t v_sz_boxed_3179_; size_t v_i_boxed_3180_; lean_object* v_res_3181_; 
v_sz_boxed_3179_ = lean_unbox_usize(v_sz_3168_);
lean_dec(v_sz_3168_);
v_i_boxed_3180_ = lean_unbox_usize(v_i_3169_);
lean_dec(v_i_3169_);
v_res_3181_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__7(v_fvars_3167_, v_sz_boxed_3179_, v_i_boxed_3180_, v_bs_3170_, v___y_3171_, v___y_3172_, v___y_3173_, v___y_3174_, v___y_3175_, v___y_3176_, v___y_3177_);
lean_dec(v___y_3177_);
lean_dec_ref(v___y_3176_);
lean_dec(v___y_3175_);
lean_dec_ref(v___y_3174_);
lean_dec(v___y_3173_);
lean_dec(v___y_3172_);
lean_dec_ref(v___y_3171_);
return v_res_3181_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__6___redArg___usize___boxed(lean_object* v_upperBound_3182_, lean_object* v_fst_3183_, lean_object* v_fvars_3184_, lean_object* v_a_3185_, lean_object* v_b_3186_, lean_object* v___y_3187_, lean_object* v___y_3188_, lean_object* v___y_3189_, lean_object* v___y_3190_, lean_object* v___y_3191_, lean_object* v___y_3192_, lean_object* v___y_3193_, lean_object* v___y_3194_){
_start:
{
size_t v_upperBound_42762__boxed_3195_; size_t v_a_boxed_3196_; lean_object* v_res_3197_; 
v_upperBound_42762__boxed_3195_ = lean_unbox_usize(v_upperBound_3182_);
lean_dec(v_upperBound_3182_);
v_a_boxed_3196_ = lean_unbox_usize(v_a_3185_);
lean_dec(v_a_3185_);
v_res_3197_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__6___redArg___usize(v_upperBound_42762__boxed_3195_, v_fst_3183_, v_fvars_3184_, v_a_boxed_3196_, v_b_3186_, v___y_3187_, v___y_3188_, v___y_3189_, v___y_3190_, v___y_3191_, v___y_3192_, v___y_3193_);
lean_dec(v___y_3193_);
lean_dec_ref(v___y_3192_);
lean_dec(v___y_3191_);
lean_dec_ref(v___y_3190_);
lean_dec(v___y_3189_);
lean_dec(v___y_3188_);
lean_dec_ref(v___y_3187_);
lean_dec_ref(v_fst_3183_);
return v_res_3197_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__6___redArg___boxed(lean_object* v_upperBound_3198_, lean_object* v_fst_3199_, lean_object* v_fvars_3200_, lean_object* v_a_3201_, lean_object* v_b_3202_, lean_object* v___y_3203_, lean_object* v___y_3204_, lean_object* v___y_3205_, lean_object* v___y_3206_, lean_object* v___y_3207_, lean_object* v___y_3208_, lean_object* v___y_3209_, lean_object* v___y_3210_){
_start:
{
lean_object* v_res_3211_; 
v_res_3211_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__6___redArg(v_upperBound_3198_, v_fst_3199_, v_fvars_3200_, v_a_3201_, v_b_3202_, v___y_3203_, v___y_3204_, v___y_3205_, v___y_3206_, v___y_3207_, v___y_3208_, v___y_3209_);
lean_dec(v___y_3209_);
lean_dec_ref(v___y_3208_);
lean_dec(v___y_3207_);
lean_dec_ref(v___y_3206_);
lean_dec(v___y_3205_);
lean_dec(v___y_3204_);
lean_dec_ref(v___y_3203_);
lean_dec_ref(v_fst_3199_);
lean_dec(v_upperBound_3198_);
return v_res_3211_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike___boxed(lean_object* v_fvars_3212_, lean_object* v_e_3213_, lean_object* v_isLet_3214_, lean_object* v_n_3215_, lean_object* v_t_3216_, lean_object* v_v_3217_, lean_object* v_b_3218_, lean_object* v_topLevel_3219_, lean_object* v_a_3220_, lean_object* v_a_3221_, lean_object* v_a_3222_, lean_object* v_a_3223_, lean_object* v_a_3224_, lean_object* v_a_3225_, lean_object* v_a_3226_, lean_object* v_a_3227_){
_start:
{
uint8_t v_isLet_boxed_3228_; uint8_t v_topLevel_boxed_3229_; lean_object* v_res_3230_; 
v_isLet_boxed_3228_ = lean_unbox(v_isLet_3214_);
v_topLevel_boxed_3229_ = lean_unbox(v_topLevel_3219_);
v_res_3230_ = l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike(v_fvars_3212_, v_e_3213_, v_isLet_boxed_3228_, v_n_3215_, v_t_3216_, v_v_3217_, v_b_3218_, v_topLevel_boxed_3229_, v_a_3220_, v_a_3221_, v_a_3222_, v_a_3223_, v_a_3224_, v_a_3225_, v_a_3226_);
lean_dec(v_a_3226_);
lean_dec_ref(v_a_3225_);
lean_dec(v_a_3224_);
lean_dec_ref(v_a_3223_);
lean_dec(v_a_3222_);
lean_dec(v_a_3221_);
lean_dec_ref(v_a_3220_);
return v_res_3230_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__10(lean_object* v_00_u03b1_3231_, lean_object* v_name_3232_, lean_object* v_type_3233_, lean_object* v_val_3234_, lean_object* v_k_3235_, uint8_t v_nondep_3236_, uint8_t v_kind_3237_, lean_object* v___y_3238_, lean_object* v___y_3239_, lean_object* v___y_3240_, lean_object* v___y_3241_, lean_object* v___y_3242_, lean_object* v___y_3243_, lean_object* v___y_3244_){
_start:
{
lean_object* v___x_3246_; 
v___x_3246_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__10___redArg(v_name_3232_, v_type_3233_, v_val_3234_, v_k_3235_, v_nondep_3236_, v_kind_3237_, v___y_3238_, v___y_3239_, v___y_3240_, v___y_3241_, v___y_3242_, v___y_3243_, v___y_3244_);
return v___x_3246_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__10___boxed(lean_object* v_00_u03b1_3247_, lean_object* v_name_3248_, lean_object* v_type_3249_, lean_object* v_val_3250_, lean_object* v_k_3251_, lean_object* v_nondep_3252_, lean_object* v_kind_3253_, lean_object* v___y_3254_, lean_object* v___y_3255_, lean_object* v___y_3256_, lean_object* v___y_3257_, lean_object* v___y_3258_, lean_object* v___y_3259_, lean_object* v___y_3260_, lean_object* v___y_3261_){
_start:
{
uint8_t v_nondep_boxed_3262_; uint8_t v_kind_boxed_3263_; lean_object* v_res_3264_; 
v_nondep_boxed_3262_ = lean_unbox(v_nondep_3252_);
v_kind_boxed_3263_ = lean_unbox(v_kind_3253_);
v_res_3264_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__10(v_00_u03b1_3247_, v_name_3248_, v_type_3249_, v_val_3250_, v_k_3251_, v_nondep_boxed_3262_, v_kind_boxed_3263_, v___y_3254_, v___y_3255_, v___y_3256_, v___y_3257_, v___y_3258_, v___y_3259_, v___y_3260_);
lean_dec(v___y_3260_);
lean_dec_ref(v___y_3259_);
lean_dec(v___y_3258_);
lean_dec_ref(v___y_3257_);
lean_dec(v___y_3256_);
lean_dec(v___y_3255_);
lean_dec_ref(v___y_3254_);
return v_res_3264_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2(lean_object* v_00_u03b2_3265_, lean_object* v_m_3266_, lean_object* v_a_3267_, lean_object* v_b_3268_){
_start:
{
lean_object* v___x_3269_; 
v___x_3269_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2___redArg(v_m_3266_, v_a_3267_, v_b_3268_);
return v___x_3269_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3(lean_object* v_00_u03b2_3270_, lean_object* v_m_3271_, lean_object* v_a_3272_){
_start:
{
lean_object* v___x_3273_; 
v___x_3273_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3___redArg(v_m_3271_, v_a_3272_);
return v___x_3273_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3___boxed(lean_object* v_00_u03b2_3274_, lean_object* v_m_3275_, lean_object* v_a_3276_){
_start:
{
lean_object* v_res_3277_; 
v_res_3277_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3(v_00_u03b2_3274_, v_m_3275_, v_a_3276_);
lean_dec_ref(v_a_3276_);
lean_dec_ref(v_m_3275_);
return v_res_3277_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__6(lean_object* v_upperBound_3278_, lean_object* v_fst_3279_, lean_object* v_fvars_3280_, lean_object* v_inst_3281_, lean_object* v_R_3282_, lean_object* v_a_3283_, lean_object* v_b_3284_, lean_object* v_c_3285_, lean_object* v___y_3286_, lean_object* v___y_3287_, lean_object* v___y_3288_, lean_object* v___y_3289_, lean_object* v___y_3290_, lean_object* v___y_3291_, lean_object* v___y_3292_){
_start:
{
lean_object* v___x_3294_; 
v___x_3294_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__6___redArg(v_upperBound_3278_, v_fst_3279_, v_fvars_3280_, v_a_3283_, v_b_3284_, v___y_3286_, v___y_3287_, v___y_3288_, v___y_3289_, v___y_3290_, v___y_3291_, v___y_3292_);
return v___x_3294_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__6___boxed(lean_object* v_upperBound_3295_, lean_object* v_fst_3296_, lean_object* v_fvars_3297_, lean_object* v_inst_3298_, lean_object* v_R_3299_, lean_object* v_a_3300_, lean_object* v_b_3301_, lean_object* v_c_3302_, lean_object* v___y_3303_, lean_object* v___y_3304_, lean_object* v___y_3305_, lean_object* v___y_3306_, lean_object* v___y_3307_, lean_object* v___y_3308_, lean_object* v___y_3309_, lean_object* v___y_3310_){
_start:
{
lean_object* v_res_3311_; 
v_res_3311_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractApp_spec__6(v_upperBound_3295_, v_fst_3296_, v_fvars_3297_, v_inst_3298_, v_R_3299_, v_a_3300_, v_b_3301_, v_c_3302_, v___y_3303_, v___y_3304_, v___y_3305_, v___y_3306_, v___y_3307_, v___y_3308_, v___y_3309_);
lean_dec(v___y_3309_);
lean_dec_ref(v___y_3308_);
lean_dec(v___y_3307_);
lean_dec_ref(v___y_3306_);
lean_dec(v___y_3305_);
lean_dec(v___y_3304_);
lean_dec_ref(v___y_3303_);
lean_dec_ref(v_fst_3296_);
lean_dec(v_upperBound_3295_);
return v_res_3311_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11(lean_object* v_00_u03b2_3312_, lean_object* v_m_3313_, lean_object* v_a_3314_){
_start:
{
lean_object* v___x_3315_; 
v___x_3315_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11___redArg(v_m_3313_, v_a_3314_);
return v___x_3315_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11___boxed(lean_object* v_00_u03b2_3316_, lean_object* v_m_3317_, lean_object* v_a_3318_){
_start:
{
lean_object* v_res_3319_; 
v_res_3319_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11(v_00_u03b2_3316_, v_m_3317_, v_a_3318_);
lean_dec_ref(v_a_3318_);
lean_dec_ref(v_m_3317_);
return v_res_3319_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__2___flat(lean_object* v_00_u03b2_3320_, uint8_t v_fst_3321_, lean_object* v_snd_3322_, lean_object* v_x_3323_){
_start:
{
uint8_t v___x_3324_; 
v___x_3324_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__2___flat___redArg(v_fst_3321_, v_snd_3322_, v_x_3323_);
return v___x_3324_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__2___flat___boxed(lean_object* v_00_u03b2_3325_, lean_object* v_fst_3326_, lean_object* v_snd_3327_, lean_object* v_x_3328_){
_start:
{
uint8_t v_fst_44106__boxed_3329_; uint8_t v_res_3330_; lean_object* v_r_3331_; 
v_fst_44106__boxed_3329_ = lean_unbox(v_fst_3326_);
v_res_3330_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__2___flat(v_00_u03b2_3325_, v_fst_44106__boxed_3329_, v_snd_3327_, v_x_3328_);
lean_dec(v_x_3328_);
lean_dec_ref(v_snd_3327_);
v_r_3331_ = lean_box(v_res_3330_);
return v_r_3331_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__2(lean_object* v_00_u03b2_3332_, lean_object* v_a_3333_, lean_object* v_x_3334_){
_start:
{
lean_object* v___f_3335_; lean_object* v___f_3336_; uint8_t v___x_3337_; uint8_t v___x_3338_; 
v___f_3335_ = lean_ctor_get(v_a_3333_, 0);
v___f_3336_ = lean_ctor_get(v_a_3333_, 1);
v___x_3337_ = lean_unbox(v___f_3335_);
v___x_3338_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__2___flat___redArg(v___x_3337_, v___f_3336_, v_x_3334_);
return v___x_3338_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__2___boxed(lean_object* v_00_u03b2_3339_, lean_object* v_a_3340_, lean_object* v_x_3341_){
_start:
{
uint8_t v_res_3342_; lean_object* v_r_3343_; 
v_res_3342_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__2(v_00_u03b2_3339_, v_a_3340_, v_x_3341_);
lean_dec(v_x_3341_);
lean_dec_ref(v_a_3340_);
v_r_3343_ = lean_box(v_res_3342_);
return v_r_3343_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3(lean_object* v_00_u03b2_3344_, lean_object* v_data_3345_){
_start:
{
lean_object* v___x_3346_; 
v___x_3346_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3___redArg(v_data_3345_);
return v___x_3346_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__4(lean_object* v_00_u03b2_3347_, lean_object* v_a_3348_, lean_object* v_b_3349_, lean_object* v_x_3350_){
_start:
{
lean_object* v___x_3351_; 
v___x_3351_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__4___redArg(v_a_3348_, v_b_3349_, v_x_3350_);
return v___x_3351_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3_spec__6___flat(lean_object* v_00_u03b2_3352_, uint8_t v_fst_3353_, lean_object* v_snd_3354_, lean_object* v_x_3355_){
_start:
{
lean_object* v___x_3356_; 
v___x_3356_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3_spec__6___flat___redArg(v_fst_3353_, v_snd_3354_, v_x_3355_);
return v___x_3356_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3_spec__6___flat___boxed(lean_object* v_00_u03b2_3357_, lean_object* v_fst_3358_, lean_object* v_snd_3359_, lean_object* v_x_3360_){
_start:
{
uint8_t v_fst_44130__boxed_3361_; lean_object* v_res_3362_; 
v_fst_44130__boxed_3361_ = lean_unbox(v_fst_3358_);
v_res_3362_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3_spec__6___flat(v_00_u03b2_3357_, v_fst_44130__boxed_3361_, v_snd_3359_, v_x_3360_);
lean_dec(v_x_3360_);
lean_dec_ref(v_snd_3359_);
return v_res_3362_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3_spec__6(lean_object* v_00_u03b2_3363_, lean_object* v_a_3364_, lean_object* v_x_3365_){
_start:
{
lean_object* v___f_3366_; lean_object* v___f_3367_; uint8_t v___x_3368_; lean_object* v___x_3369_; 
v___f_3366_ = lean_ctor_get(v_a_3364_, 0);
v___f_3367_ = lean_ctor_get(v_a_3364_, 1);
v___x_3368_ = lean_unbox(v___f_3366_);
v___x_3369_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3_spec__6___flat___redArg(v___x_3368_, v___f_3367_, v_x_3365_);
return v___x_3369_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3_spec__6___boxed(lean_object* v_00_u03b2_3370_, lean_object* v_a_3371_, lean_object* v_x_3372_){
_start:
{
lean_object* v_res_3373_; 
v_res_3373_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_ExtractLets_extractCore_spec__3_spec__6(v_00_u03b2_3370_, v_a_3371_, v_x_3372_);
lean_dec(v_x_3372_);
lean_dec_ref(v_a_3371_);
return v_res_3373_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11_spec__15(lean_object* v_00_u03b2_3374_, lean_object* v_a_3375_, lean_object* v_x_3376_){
_start:
{
lean_object* v___x_3377_; 
v___x_3377_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11_spec__15___redArg(v_a_3375_, v_x_3376_);
return v___x_3377_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11_spec__15___boxed(lean_object* v_00_u03b2_3378_, lean_object* v_a_3379_, lean_object* v_x_3380_){
_start:
{
lean_object* v_res_3381_; 
v_res_3381_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_ExtractLets_extractCore_extractLetLike_spec__11_spec__15(v_00_u03b2_3378_, v_a_3379_, v_x_3380_);
lean_dec(v_x_3380_);
lean_dec_ref(v_a_3379_);
return v_res_3381_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3_spec__9(lean_object* v_00_u03b2_3382_, lean_object* v_i_3383_, lean_object* v_source_3384_, lean_object* v_target_3385_){
_start:
{
lean_object* v___x_3386_; 
v___x_3386_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3_spec__9___redArg(v_i_3383_, v_source_3384_, v_target_3385_);
return v___x_3386_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3_spec__9_spec__14(lean_object* v_00_u03b2_3387_, lean_object* v_x_3388_, lean_object* v_x_3389_){
_start:
{
lean_object* v___x_3390_; 
v___x_3390_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_ExtractLets_extractCore_spec__2_spec__3_spec__9_spec__14___redArg(v_x_3388_, v_x_3389_);
return v___x_3390_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractTopLevel(lean_object* v_e_3391_, lean_object* v_a_3392_, lean_object* v_a_3393_, lean_object* v_a_3394_, lean_object* v_a_3395_, lean_object* v_a_3396_, lean_object* v_a_3397_, lean_object* v_a_3398_){
_start:
{
lean_object* v___x_3400_; lean_object* v_a_3401_; lean_object* v___x_3402_; uint8_t v___x_3403_; lean_object* v___x_3404_; 
v___x_3400_ = l_Lean_instantiateMVars___at___00Lean_Meta_ExtractLets_initializeValueMap_spec__0___redArg(v_e_3391_, v_a_3396_);
v_a_3401_ = lean_ctor_get(v___x_3400_, 0);
lean_inc(v_a_3401_);
lean_dec_ref(v___x_3400_);
v___x_3402_ = lean_box(0);
v___x_3403_ = 1;
v___x_3404_ = l_Lean_Meta_ExtractLets_extractCore(v___x_3402_, v_a_3401_, v___x_3403_, v_a_3392_, v_a_3393_, v_a_3394_, v_a_3395_, v_a_3396_, v_a_3397_, v_a_3398_);
return v___x_3404_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extractTopLevel___boxed(lean_object* v_e_3405_, lean_object* v_a_3406_, lean_object* v_a_3407_, lean_object* v_a_3408_, lean_object* v_a_3409_, lean_object* v_a_3410_, lean_object* v_a_3411_, lean_object* v_a_3412_, lean_object* v_a_3413_){
_start:
{
lean_object* v_res_3414_; 
v_res_3414_ = l_Lean_Meta_ExtractLets_extractTopLevel(v_e_3405_, v_a_3406_, v_a_3407_, v_a_3408_, v_a_3409_, v_a_3410_, v_a_3411_, v_a_3412_);
lean_dec(v_a_3412_);
lean_dec_ref(v_a_3411_);
lean_dec(v_a_3410_);
lean_dec_ref(v_a_3409_);
lean_dec(v_a_3408_);
lean_dec(v_a_3407_);
lean_dec_ref(v_a_3406_);
return v_res_3414_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ExtractLets_extract_spec__0(size_t v_sz_3415_, size_t v_i_3416_, lean_object* v_bs_3417_, lean_object* v___y_3418_, lean_object* v___y_3419_, lean_object* v___y_3420_, lean_object* v___y_3421_, lean_object* v___y_3422_, lean_object* v___y_3423_, lean_object* v___y_3424_){
_start:
{
uint8_t v___x_3426_; 
v___x_3426_ = lean_usize_dec_lt(v_i_3416_, v_sz_3415_);
if (v___x_3426_ == 0)
{
lean_object* v___x_3427_; 
v___x_3427_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3427_, 0, v_bs_3417_);
return v___x_3427_;
}
else
{
lean_object* v_v_3428_; lean_object* v___x_3429_; lean_object* v_bs_x27_3430_; lean_object* v___x_3431_; 
v_v_3428_ = lean_array_uget(v_bs_3417_, v_i_3416_);
v___x_3429_ = lean_unsigned_to_nat(0u);
v_bs_x27_3430_ = lean_array_uset(v_bs_3417_, v_i_3416_, v___x_3429_);
v___x_3431_ = l_Lean_Meta_ExtractLets_extractTopLevel(v_v_3428_, v___y_3418_, v___y_3419_, v___y_3420_, v___y_3421_, v___y_3422_, v___y_3423_, v___y_3424_);
if (lean_obj_tag(v___x_3431_) == 0)
{
lean_object* v_a_3432_; size_t v___x_3433_; size_t v___x_3434_; lean_object* v___x_3435_; 
v_a_3432_ = lean_ctor_get(v___x_3431_, 0);
lean_inc(v_a_3432_);
lean_dec_ref_known(v___x_3431_, 1);
v___x_3433_ = ((size_t)1ULL);
v___x_3434_ = lean_usize_add(v_i_3416_, v___x_3433_);
v___x_3435_ = lean_array_uset(v_bs_x27_3430_, v_i_3416_, v_a_3432_);
v_i_3416_ = v___x_3434_;
v_bs_3417_ = v___x_3435_;
goto _start;
}
else
{
lean_object* v_a_3437_; lean_object* v___x_3439_; uint8_t v_isShared_3440_; uint8_t v_isSharedCheck_3444_; 
lean_dec_ref(v_bs_x27_3430_);
v_a_3437_ = lean_ctor_get(v___x_3431_, 0);
v_isSharedCheck_3444_ = !lean_is_exclusive(v___x_3431_);
if (v_isSharedCheck_3444_ == 0)
{
v___x_3439_ = v___x_3431_;
v_isShared_3440_ = v_isSharedCheck_3444_;
goto v_resetjp_3438_;
}
else
{
lean_inc(v_a_3437_);
lean_dec(v___x_3431_);
v___x_3439_ = lean_box(0);
v_isShared_3440_ = v_isSharedCheck_3444_;
goto v_resetjp_3438_;
}
v_resetjp_3438_:
{
lean_object* v___x_3442_; 
if (v_isShared_3440_ == 0)
{
v___x_3442_ = v___x_3439_;
goto v_reusejp_3441_;
}
else
{
lean_object* v_reuseFailAlloc_3443_; 
v_reuseFailAlloc_3443_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3443_, 0, v_a_3437_);
v___x_3442_ = v_reuseFailAlloc_3443_;
goto v_reusejp_3441_;
}
v_reusejp_3441_:
{
return v___x_3442_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ExtractLets_extract_spec__0___boxed(lean_object* v_sz_3445_, lean_object* v_i_3446_, lean_object* v_bs_3447_, lean_object* v___y_3448_, lean_object* v___y_3449_, lean_object* v___y_3450_, lean_object* v___y_3451_, lean_object* v___y_3452_, lean_object* v___y_3453_, lean_object* v___y_3454_, lean_object* v___y_3455_){
_start:
{
size_t v_sz_boxed_3456_; size_t v_i_boxed_3457_; lean_object* v_res_3458_; 
v_sz_boxed_3456_ = lean_unbox_usize(v_sz_3445_);
lean_dec(v_sz_3445_);
v_i_boxed_3457_ = lean_unbox_usize(v_i_3446_);
lean_dec(v_i_3446_);
v_res_3458_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ExtractLets_extract_spec__0(v_sz_boxed_3456_, v_i_boxed_3457_, v_bs_3447_, v___y_3448_, v___y_3449_, v___y_3450_, v___y_3451_, v___y_3452_, v___y_3453_, v___y_3454_);
lean_dec(v___y_3454_);
lean_dec_ref(v___y_3453_);
lean_dec(v___y_3452_);
lean_dec_ref(v___y_3451_);
lean_dec(v___y_3450_);
lean_dec(v___y_3449_);
lean_dec_ref(v___y_3448_);
return v_res_3458_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extract(lean_object* v_es_3459_, lean_object* v_a_3460_, lean_object* v_a_3461_, lean_object* v_a_3462_, lean_object* v_a_3463_, lean_object* v_a_3464_, lean_object* v_a_3465_, lean_object* v_a_3466_){
_start:
{
uint8_t v_merge_3468_; uint8_t v_useContext_3469_; lean_object* v___y_3471_; lean_object* v___y_3472_; lean_object* v___y_3473_; lean_object* v___y_3474_; lean_object* v___y_3475_; lean_object* v___y_3476_; lean_object* v___y_3477_; 
v_merge_3468_ = lean_ctor_get_uint8(v_a_3460_, 6);
v_useContext_3469_ = lean_ctor_get_uint8(v_a_3460_, 7);
if (v_merge_3468_ == 0)
{
v___y_3471_ = v_a_3460_;
v___y_3472_ = v_a_3461_;
v___y_3473_ = v_a_3462_;
v___y_3474_ = v_a_3463_;
v___y_3475_ = v_a_3464_;
v___y_3476_ = v_a_3465_;
v___y_3477_ = v_a_3466_;
goto v___jp_3470_;
}
else
{
if (v_useContext_3469_ == 0)
{
v___y_3471_ = v_a_3460_;
v___y_3472_ = v_a_3461_;
v___y_3473_ = v_a_3462_;
v___y_3474_ = v_a_3463_;
v___y_3475_ = v_a_3464_;
v___y_3476_ = v_a_3465_;
v___y_3477_ = v_a_3466_;
goto v___jp_3470_;
}
else
{
lean_object* v___x_3481_; 
v___x_3481_ = l_Lean_Meta_ExtractLets_initializeValueMap(v_a_3460_, v_a_3461_, v_a_3462_, v_a_3463_, v_a_3464_, v_a_3465_, v_a_3466_);
if (lean_obj_tag(v___x_3481_) == 0)
{
lean_dec_ref_known(v___x_3481_, 1);
v___y_3471_ = v_a_3460_;
v___y_3472_ = v_a_3461_;
v___y_3473_ = v_a_3462_;
v___y_3474_ = v_a_3463_;
v___y_3475_ = v_a_3464_;
v___y_3476_ = v_a_3465_;
v___y_3477_ = v_a_3466_;
goto v___jp_3470_;
}
else
{
lean_object* v_a_3482_; lean_object* v___x_3484_; uint8_t v_isShared_3485_; uint8_t v_isSharedCheck_3489_; 
lean_dec_ref(v_es_3459_);
v_a_3482_ = lean_ctor_get(v___x_3481_, 0);
v_isSharedCheck_3489_ = !lean_is_exclusive(v___x_3481_);
if (v_isSharedCheck_3489_ == 0)
{
v___x_3484_ = v___x_3481_;
v_isShared_3485_ = v_isSharedCheck_3489_;
goto v_resetjp_3483_;
}
else
{
lean_inc(v_a_3482_);
lean_dec(v___x_3481_);
v___x_3484_ = lean_box(0);
v_isShared_3485_ = v_isSharedCheck_3489_;
goto v_resetjp_3483_;
}
v_resetjp_3483_:
{
lean_object* v___x_3487_; 
if (v_isShared_3485_ == 0)
{
v___x_3487_ = v___x_3484_;
goto v_reusejp_3486_;
}
else
{
lean_object* v_reuseFailAlloc_3488_; 
v_reuseFailAlloc_3488_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3488_, 0, v_a_3482_);
v___x_3487_ = v_reuseFailAlloc_3488_;
goto v_reusejp_3486_;
}
v_reusejp_3486_:
{
return v___x_3487_;
}
}
}
}
}
v___jp_3470_:
{
size_t v_sz_3478_; size_t v___x_3479_; lean_object* v___x_3480_; 
v_sz_3478_ = lean_array_size(v_es_3459_);
v___x_3479_ = ((size_t)0ULL);
v___x_3480_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ExtractLets_extract_spec__0(v_sz_3478_, v___x_3479_, v_es_3459_, v___y_3471_, v___y_3472_, v___y_3473_, v___y_3474_, v___y_3475_, v___y_3476_, v___y_3477_);
return v___x_3480_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ExtractLets_extract___boxed(lean_object* v_es_3490_, lean_object* v_a_3491_, lean_object* v_a_3492_, lean_object* v_a_3493_, lean_object* v_a_3494_, lean_object* v_a_3495_, lean_object* v_a_3496_, lean_object* v_a_3497_, lean_object* v_a_3498_){
_start:
{
lean_object* v_res_3499_; 
v_res_3499_ = l_Lean_Meta_ExtractLets_extract(v_es_3490_, v_a_3491_, v_a_3492_, v_a_3493_, v_a_3494_, v_a_3495_, v_a_3496_, v_a_3497_);
lean_dec(v_a_3497_);
lean_dec_ref(v_a_3496_);
lean_dec(v_a_3495_);
lean_dec_ref(v_a_3494_);
lean_dec(v_a_3493_);
lean_dec(v_a_3492_);
lean_dec_ref(v_a_3491_);
return v_res_3499_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withExistingLocalDecls___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp_spec__1___redArg(lean_object* v_decls_3500_, lean_object* v_x_3501_, lean_object* v___y_3502_, lean_object* v___y_3503_, lean_object* v___y_3504_, lean_object* v___y_3505_){
_start:
{
lean_object* v___x_3507_; 
v___x_3507_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withExistingLocalDeclsImp(lean_box(0), v_decls_3500_, v_x_3501_, v___y_3502_, v___y_3503_, v___y_3504_, v___y_3505_);
if (lean_obj_tag(v___x_3507_) == 0)
{
lean_object* v_a_3508_; lean_object* v___x_3510_; uint8_t v_isShared_3511_; uint8_t v_isSharedCheck_3515_; 
v_a_3508_ = lean_ctor_get(v___x_3507_, 0);
v_isSharedCheck_3515_ = !lean_is_exclusive(v___x_3507_);
if (v_isSharedCheck_3515_ == 0)
{
v___x_3510_ = v___x_3507_;
v_isShared_3511_ = v_isSharedCheck_3515_;
goto v_resetjp_3509_;
}
else
{
lean_inc(v_a_3508_);
lean_dec(v___x_3507_);
v___x_3510_ = lean_box(0);
v_isShared_3511_ = v_isSharedCheck_3515_;
goto v_resetjp_3509_;
}
v_resetjp_3509_:
{
lean_object* v___x_3513_; 
if (v_isShared_3511_ == 0)
{
v___x_3513_ = v___x_3510_;
goto v_reusejp_3512_;
}
else
{
lean_object* v_reuseFailAlloc_3514_; 
v_reuseFailAlloc_3514_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3514_, 0, v_a_3508_);
v___x_3513_ = v_reuseFailAlloc_3514_;
goto v_reusejp_3512_;
}
v_reusejp_3512_:
{
return v___x_3513_;
}
}
}
else
{
lean_object* v_a_3516_; lean_object* v___x_3518_; uint8_t v_isShared_3519_; uint8_t v_isSharedCheck_3523_; 
v_a_3516_ = lean_ctor_get(v___x_3507_, 0);
v_isSharedCheck_3523_ = !lean_is_exclusive(v___x_3507_);
if (v_isSharedCheck_3523_ == 0)
{
v___x_3518_ = v___x_3507_;
v_isShared_3519_ = v_isSharedCheck_3523_;
goto v_resetjp_3517_;
}
else
{
lean_inc(v_a_3516_);
lean_dec(v___x_3507_);
v___x_3518_ = lean_box(0);
v_isShared_3519_ = v_isSharedCheck_3523_;
goto v_resetjp_3517_;
}
v_resetjp_3517_:
{
lean_object* v___x_3521_; 
if (v_isShared_3519_ == 0)
{
v___x_3521_ = v___x_3518_;
goto v_reusejp_3520_;
}
else
{
lean_object* v_reuseFailAlloc_3522_; 
v_reuseFailAlloc_3522_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3522_, 0, v_a_3516_);
v___x_3521_ = v_reuseFailAlloc_3522_;
goto v_reusejp_3520_;
}
v_reusejp_3520_:
{
return v___x_3521_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withExistingLocalDecls___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp_spec__1___redArg___boxed(lean_object* v_decls_3524_, lean_object* v_x_3525_, lean_object* v___y_3526_, lean_object* v___y_3527_, lean_object* v___y_3528_, lean_object* v___y_3529_, lean_object* v___y_3530_){
_start:
{
lean_object* v_res_3531_; 
v_res_3531_ = l_Lean_Meta_withExistingLocalDecls___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp_spec__1___redArg(v_decls_3524_, v_x_3525_, v___y_3526_, v___y_3527_, v___y_3528_, v___y_3529_);
lean_dec(v___y_3529_);
lean_dec_ref(v___y_3528_);
lean_dec(v___y_3527_);
lean_dec_ref(v___y_3526_);
return v_res_3531_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withExistingLocalDecls___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp_spec__1(lean_object* v_00_u03b1_3532_, lean_object* v_decls_3533_, lean_object* v_x_3534_, lean_object* v___y_3535_, lean_object* v___y_3536_, lean_object* v___y_3537_, lean_object* v___y_3538_){
_start:
{
lean_object* v___x_3540_; 
v___x_3540_ = l_Lean_Meta_withExistingLocalDecls___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp_spec__1___redArg(v_decls_3533_, v_x_3534_, v___y_3535_, v___y_3536_, v___y_3537_, v___y_3538_);
return v___x_3540_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withExistingLocalDecls___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp_spec__1___boxed(lean_object* v_00_u03b1_3541_, lean_object* v_decls_3542_, lean_object* v_x_3543_, lean_object* v___y_3544_, lean_object* v___y_3545_, lean_object* v___y_3546_, lean_object* v___y_3547_, lean_object* v___y_3548_){
_start:
{
lean_object* v_res_3549_; 
v_res_3549_ = l_Lean_Meta_withExistingLocalDecls___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp_spec__1(v_00_u03b1_3541_, v_decls_3542_, v_x_3543_, v___y_3544_, v___y_3545_, v___y_3546_, v___y_3547_);
lean_dec(v___y_3547_);
lean_dec_ref(v___y_3546_);
lean_dec(v___y_3545_);
lean_dec_ref(v___y_3544_);
return v_res_3549_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp_spec__0(size_t v_sz_3550_, size_t v_i_3551_, lean_object* v_bs_3552_){
_start:
{
uint8_t v___x_3553_; 
v___x_3553_ = lean_usize_dec_lt(v_i_3551_, v_sz_3550_);
if (v___x_3553_ == 0)
{
return v_bs_3552_;
}
else
{
lean_object* v_v_3554_; lean_object* v___x_3555_; lean_object* v_bs_x27_3556_; lean_object* v___x_3557_; size_t v___x_3558_; size_t v___x_3559_; lean_object* v___x_3560_; 
v_v_3554_ = lean_array_uget(v_bs_3552_, v_i_3551_);
v___x_3555_ = lean_unsigned_to_nat(0u);
v_bs_x27_3556_ = lean_array_uset(v_bs_3552_, v_i_3551_, v___x_3555_);
v___x_3557_ = l_Lean_LocalDecl_fvarId(v_v_3554_);
lean_dec(v_v_3554_);
v___x_3558_ = ((size_t)1ULL);
v___x_3559_ = lean_usize_add(v_i_3551_, v___x_3558_);
v___x_3560_ = lean_array_uset(v_bs_x27_3556_, v_i_3551_, v___x_3557_);
v_i_3551_ = v___x_3559_;
v_bs_3552_ = v___x_3560_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp_spec__0___boxed(lean_object* v_sz_3562_, lean_object* v_i_3563_, lean_object* v_bs_3564_){
_start:
{
size_t v_sz_boxed_3565_; size_t v_i_boxed_3566_; lean_object* v_res_3567_; 
v_sz_boxed_3565_ = lean_unbox_usize(v_sz_3562_);
lean_dec(v_sz_3562_);
v_i_boxed_3566_ = lean_unbox_usize(v_i_3563_);
lean_dec(v_i_3563_);
v_res_3567_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp_spec__0(v_sz_boxed_3565_, v_i_boxed_3566_, v_bs_3564_);
return v_res_3567_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg___closed__0(void){
_start:
{
lean_object* v___x_3568_; lean_object* v___x_3569_; lean_object* v___x_3570_; 
v___x_3568_ = lean_box(0);
v___x_3569_ = lean_unsigned_to_nat(16u);
v___x_3570_ = lean_mk_array(v___x_3569_, v___x_3568_);
return v___x_3570_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg___closed__1(void){
_start:
{
lean_object* v___x_3571_; lean_object* v___x_3572_; lean_object* v___x_3573_; 
v___x_3571_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg___closed__0, &l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg___closed__0_once, _init_l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg___closed__0);
v___x_3572_ = lean_unsigned_to_nat(0u);
v___x_3573_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3573_, 0, v___x_3572_);
lean_ctor_set(v___x_3573_, 1, v___x_3571_);
return v___x_3573_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg(lean_object* v_es_3574_, lean_object* v_givenNames_3575_, lean_object* v_k_3576_, lean_object* v_config_3577_, lean_object* v_a_3578_, lean_object* v_a_3579_, lean_object* v_a_3580_, lean_object* v_a_3581_){
_start:
{
lean_object* v___x_3583_; lean_object* v___x_3584_; lean_object* v___x_3585_; lean_object* v___x_3586_; lean_object* v___x_3587_; lean_object* v___x_3588_; 
v___x_3583_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg___closed__1, &l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg___closed__1_once, _init_l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg___closed__1);
v___x_3584_ = ((lean_object*)(l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__0));
v___x_3585_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3585_, 0, v_givenNames_3575_);
lean_ctor_set(v___x_3585_, 1, v___x_3584_);
lean_ctor_set(v___x_3585_, 2, v___x_3583_);
v___x_3586_ = lean_st_mk_ref(v___x_3585_);
v___x_3587_ = lean_st_mk_ref(v___x_3583_);
v___x_3588_ = l_Lean_Meta_ExtractLets_extract(v_es_3574_, v_config_3577_, v___x_3587_, v___x_3586_, v_a_3578_, v_a_3579_, v_a_3580_, v_a_3581_);
if (lean_obj_tag(v___x_3588_) == 0)
{
lean_object* v_a_3589_; lean_object* v___x_3590_; lean_object* v___x_3591_; lean_object* v_givenNames_3592_; lean_object* v_decls_3593_; size_t v_sz_3594_; size_t v___x_3595_; lean_object* v___x_3596_; lean_object* v___x_3597_; size_t v_sz_3598_; lean_object* v___x_3599_; lean_object* v___x_3600_; lean_object* v___x_3601_; 
v_a_3589_ = lean_ctor_get(v___x_3588_, 0);
lean_inc(v_a_3589_);
lean_dec_ref_known(v___x_3588_, 1);
v___x_3590_ = lean_st_ref_get(v___x_3587_);
lean_dec(v___x_3587_);
lean_dec(v___x_3590_);
v___x_3591_ = lean_st_ref_get(v___x_3586_);
lean_dec(v___x_3586_);
v_givenNames_3592_ = lean_ctor_get(v___x_3591_, 0);
lean_inc(v_givenNames_3592_);
v_decls_3593_ = lean_ctor_get(v___x_3591_, 1);
lean_inc_ref(v_decls_3593_);
lean_dec(v___x_3591_);
v_sz_3594_ = lean_array_size(v_decls_3593_);
v___x_3595_ = ((size_t)0ULL);
v___x_3596_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ExtractLets_withEnsuringDeclsInContext___at___00Lean_Meta_ExtractLets_withDeclInContext_spec__1_spec__1(v_sz_3594_, v___x_3595_, v_decls_3593_);
lean_inc_ref(v___x_3596_);
v___x_3597_ = lean_array_to_list(v___x_3596_);
v_sz_3598_ = lean_array_size(v___x_3596_);
v___x_3599_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp_spec__0(v_sz_3598_, v___x_3595_, v___x_3596_);
v___x_3600_ = lean_apply_3(v_k_3576_, v___x_3599_, v_a_3589_, v_givenNames_3592_);
v___x_3601_ = l_Lean_Meta_withExistingLocalDecls___at___00__private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp_spec__1___redArg(v___x_3597_, v___x_3600_, v_a_3578_, v_a_3579_, v_a_3580_, v_a_3581_);
return v___x_3601_;
}
else
{
lean_object* v_a_3602_; lean_object* v___x_3604_; uint8_t v_isShared_3605_; uint8_t v_isSharedCheck_3609_; 
lean_dec(v___x_3587_);
lean_dec(v___x_3586_);
lean_dec_ref(v_k_3576_);
v_a_3602_ = lean_ctor_get(v___x_3588_, 0);
v_isSharedCheck_3609_ = !lean_is_exclusive(v___x_3588_);
if (v_isSharedCheck_3609_ == 0)
{
v___x_3604_ = v___x_3588_;
v_isShared_3605_ = v_isSharedCheck_3609_;
goto v_resetjp_3603_;
}
else
{
lean_inc(v_a_3602_);
lean_dec(v___x_3588_);
v___x_3604_ = lean_box(0);
v_isShared_3605_ = v_isSharedCheck_3609_;
goto v_resetjp_3603_;
}
v_resetjp_3603_:
{
lean_object* v___x_3607_; 
if (v_isShared_3605_ == 0)
{
v___x_3607_ = v___x_3604_;
goto v_reusejp_3606_;
}
else
{
lean_object* v_reuseFailAlloc_3608_; 
v_reuseFailAlloc_3608_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3608_, 0, v_a_3602_);
v___x_3607_ = v_reuseFailAlloc_3608_;
goto v_reusejp_3606_;
}
v_reusejp_3606_:
{
return v___x_3607_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg___boxed(lean_object* v_es_3610_, lean_object* v_givenNames_3611_, lean_object* v_k_3612_, lean_object* v_config_3613_, lean_object* v_a_3614_, lean_object* v_a_3615_, lean_object* v_a_3616_, lean_object* v_a_3617_, lean_object* v_a_3618_){
_start:
{
lean_object* v_res_3619_; 
v_res_3619_ = l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg(v_es_3610_, v_givenNames_3611_, v_k_3612_, v_config_3613_, v_a_3614_, v_a_3615_, v_a_3616_, v_a_3617_);
lean_dec(v_a_3617_);
lean_dec_ref(v_a_3616_);
lean_dec(v_a_3615_);
lean_dec_ref(v_a_3614_);
lean_dec_ref(v_config_3613_);
return v_res_3619_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp(lean_object* v_00_u03b1_3620_, lean_object* v_es_3621_, lean_object* v_givenNames_3622_, lean_object* v_k_3623_, lean_object* v_config_3624_, lean_object* v_a_3625_, lean_object* v_a_3626_, lean_object* v_a_3627_, lean_object* v_a_3628_){
_start:
{
lean_object* v___x_3630_; 
v___x_3630_ = l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg(v_es_3621_, v_givenNames_3622_, v_k_3623_, v_config_3624_, v_a_3625_, v_a_3626_, v_a_3627_, v_a_3628_);
return v___x_3630_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___boxed(lean_object* v_00_u03b1_3631_, lean_object* v_es_3632_, lean_object* v_givenNames_3633_, lean_object* v_k_3634_, lean_object* v_config_3635_, lean_object* v_a_3636_, lean_object* v_a_3637_, lean_object* v_a_3638_, lean_object* v_a_3639_, lean_object* v_a_3640_){
_start:
{
lean_object* v_res_3641_; 
v_res_3641_ = l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp(v_00_u03b1_3631_, v_es_3632_, v_givenNames_3633_, v_k_3634_, v_config_3635_, v_a_3636_, v_a_3637_, v_a_3638_, v_a_3639_);
lean_dec(v_a_3639_);
lean_dec_ref(v_a_3638_);
lean_dec(v_a_3637_);
lean_dec_ref(v_a_3636_);
lean_dec_ref(v_config_3635_);
return v_res_3641_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets___redArg___lam__0(lean_object* v_k_3642_, lean_object* v_runInBase_3643_, lean_object* v_b_3644_, lean_object* v_c_3645_, lean_object* v_d_3646_, lean_object* v___y_3647_, lean_object* v___y_3648_, lean_object* v___y_3649_, lean_object* v___y_3650_){
_start:
{
lean_object* v___x_3652_; lean_object* v___x_3653_; 
v___x_3652_ = lean_apply_3(v_k_3642_, v_b_3644_, v_c_3645_, v_d_3646_);
lean_inc(v___y_3650_);
lean_inc_ref(v___y_3649_);
lean_inc(v___y_3648_);
lean_inc_ref(v___y_3647_);
v___x_3653_ = lean_apply_7(v_runInBase_3643_, lean_box(0), v___x_3652_, v___y_3647_, v___y_3648_, v___y_3649_, v___y_3650_, lean_box(0));
return v___x_3653_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets___redArg___lam__0___boxed(lean_object* v_k_3654_, lean_object* v_runInBase_3655_, lean_object* v_b_3656_, lean_object* v_c_3657_, lean_object* v_d_3658_, lean_object* v___y_3659_, lean_object* v___y_3660_, lean_object* v___y_3661_, lean_object* v___y_3662_, lean_object* v___y_3663_){
_start:
{
lean_object* v_res_3664_; 
v_res_3664_ = l_Lean_Meta_extractLets___redArg___lam__0(v_k_3654_, v_runInBase_3655_, v_b_3656_, v_c_3657_, v_d_3658_, v___y_3659_, v___y_3660_, v___y_3661_, v___y_3662_);
lean_dec(v___y_3662_);
lean_dec_ref(v___y_3661_);
lean_dec(v___y_3660_);
lean_dec_ref(v___y_3659_);
return v_res_3664_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets___redArg___lam__1(lean_object* v_k_3665_, lean_object* v_es_3666_, lean_object* v_givenNames_3667_, lean_object* v_config_3668_, lean_object* v_runInBase_3669_, lean_object* v___y_3670_, lean_object* v___y_3671_, lean_object* v___y_3672_, lean_object* v___y_3673_){
_start:
{
lean_object* v___f_3675_; lean_object* v___x_3676_; 
v___f_3675_ = lean_alloc_closure((void*)(l_Lean_Meta_extractLets___redArg___lam__0___boxed), 10, 2);
lean_closure_set(v___f_3675_, 0, v_k_3665_);
lean_closure_set(v___f_3675_, 1, v_runInBase_3669_);
v___x_3676_ = l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg(v_es_3666_, v_givenNames_3667_, v___f_3675_, v_config_3668_, v___y_3670_, v___y_3671_, v___y_3672_, v___y_3673_);
return v___x_3676_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets___redArg___lam__1___boxed(lean_object* v_k_3677_, lean_object* v_es_3678_, lean_object* v_givenNames_3679_, lean_object* v_config_3680_, lean_object* v_runInBase_3681_, lean_object* v___y_3682_, lean_object* v___y_3683_, lean_object* v___y_3684_, lean_object* v___y_3685_, lean_object* v___y_3686_){
_start:
{
lean_object* v_res_3687_; 
v_res_3687_ = l_Lean_Meta_extractLets___redArg___lam__1(v_k_3677_, v_es_3678_, v_givenNames_3679_, v_config_3680_, v_runInBase_3681_, v___y_3682_, v___y_3683_, v___y_3684_, v___y_3685_);
lean_dec(v___y_3685_);
lean_dec_ref(v___y_3684_);
lean_dec(v___y_3683_);
lean_dec_ref(v___y_3682_);
lean_dec_ref(v_config_3680_);
return v_res_3687_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets___redArg(lean_object* v_inst_3688_, lean_object* v_inst_3689_, lean_object* v_es_3690_, lean_object* v_givenNames_3691_, lean_object* v_k_3692_, lean_object* v_config_3693_){
_start:
{
lean_object* v_toBind_3694_; lean_object* v_liftWith_3695_; lean_object* v_restoreM_3696_; lean_object* v___f_3697_; lean_object* v___x_3698_; lean_object* v___x_3699_; lean_object* v___x_3700_; 
v_toBind_3694_ = lean_ctor_get(v_inst_3688_, 1);
lean_inc(v_toBind_3694_);
lean_dec_ref(v_inst_3688_);
v_liftWith_3695_ = lean_ctor_get(v_inst_3689_, 0);
lean_inc(v_liftWith_3695_);
v_restoreM_3696_ = lean_ctor_get(v_inst_3689_, 1);
lean_inc(v_restoreM_3696_);
lean_dec_ref(v_inst_3689_);
v___f_3697_ = lean_alloc_closure((void*)(l_Lean_Meta_extractLets___redArg___lam__1___boxed), 10, 4);
lean_closure_set(v___f_3697_, 0, v_k_3692_);
lean_closure_set(v___f_3697_, 1, v_es_3690_);
lean_closure_set(v___f_3697_, 2, v_givenNames_3691_);
lean_closure_set(v___f_3697_, 3, v_config_3693_);
v___x_3698_ = lean_apply_2(v_liftWith_3695_, lean_box(0), v___f_3697_);
v___x_3699_ = lean_apply_1(v_restoreM_3696_, lean_box(0));
v___x_3700_ = lean_apply_4(v_toBind_3694_, lean_box(0), lean_box(0), v___x_3698_, v___x_3699_);
return v___x_3700_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets(lean_object* v_m_3701_, lean_object* v_00_u03b1_3702_, lean_object* v_inst_3703_, lean_object* v_inst_3704_, lean_object* v_es_3705_, lean_object* v_givenNames_3706_, lean_object* v_k_3707_, lean_object* v_config_3708_){
_start:
{
lean_object* v___x_3709_; 
v___x_3709_ = l_Lean_Meta_extractLets___redArg(v_inst_3703_, v_inst_3704_, v_es_3705_, v_givenNames_3706_, v_k_3707_, v_config_3708_);
return v___x_3709_;
}
}
static lean_object* _init_l_Lean_Meta_liftLets___closed__0(void){
_start:
{
lean_object* v___x_3710_; lean_object* v___x_3711_; lean_object* v___x_3712_; lean_object* v___x_3713_; 
v___x_3710_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg___closed__1, &l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg___closed__1_once, _init_l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg___closed__1);
v___x_3711_ = ((lean_object*)(l_Lean_Meta_ExtractLets_instInhabitedState_default___closed__0));
v___x_3712_ = lean_box(0);
v___x_3713_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3713_, 0, v___x_3712_);
lean_ctor_set(v___x_3713_, 1, v___x_3711_);
lean_ctor_set(v___x_3713_, 2, v___x_3710_);
return v___x_3713_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_liftLets(lean_object* v_e_3714_, lean_object* v_config_3715_, lean_object* v_a_3716_, lean_object* v_a_3717_, lean_object* v_a_3718_, lean_object* v_a_3719_){
_start:
{
uint8_t v_proofs_3721_; uint8_t v_types_3722_; uint8_t v_implicits_3723_; uint8_t v_descend_3724_; uint8_t v_underBinder_3725_; uint8_t v_usedOnly_3726_; uint8_t v_merge_3727_; uint8_t v_useContext_3728_; uint8_t v_preserveBinderNames_3729_; uint8_t v_lift_3730_; lean_object* v___x_3732_; uint8_t v_isShared_3733_; uint8_t v_isSharedCheck_3769_; 
v_proofs_3721_ = lean_ctor_get_uint8(v_config_3715_, 0);
v_types_3722_ = lean_ctor_get_uint8(v_config_3715_, 1);
v_implicits_3723_ = lean_ctor_get_uint8(v_config_3715_, 2);
v_descend_3724_ = lean_ctor_get_uint8(v_config_3715_, 3);
v_underBinder_3725_ = lean_ctor_get_uint8(v_config_3715_, 4);
v_usedOnly_3726_ = lean_ctor_get_uint8(v_config_3715_, 5);
v_merge_3727_ = lean_ctor_get_uint8(v_config_3715_, 6);
v_useContext_3728_ = lean_ctor_get_uint8(v_config_3715_, 7);
v_preserveBinderNames_3729_ = lean_ctor_get_uint8(v_config_3715_, 9);
v_lift_3730_ = lean_ctor_get_uint8(v_config_3715_, 10);
v_isSharedCheck_3769_ = !lean_is_exclusive(v_config_3715_);
if (v_isSharedCheck_3769_ == 0)
{
v___x_3732_ = v_config_3715_;
v_isShared_3733_ = v_isSharedCheck_3769_;
goto v_resetjp_3731_;
}
else
{
lean_dec(v_config_3715_);
v___x_3732_ = lean_box(0);
v_isShared_3733_ = v_isSharedCheck_3769_;
goto v_resetjp_3731_;
}
v_resetjp_3731_:
{
lean_object* v___x_3734_; lean_object* v___x_3735_; lean_object* v___x_3736_; lean_object* v___x_3737_; uint8_t v___x_3738_; lean_object* v___x_3740_; 
v___x_3734_ = l_Lean_instInhabitedExpr;
v___x_3735_ = lean_unsigned_to_nat(1u);
v___x_3736_ = lean_mk_empty_array_with_capacity(v___x_3735_);
v___x_3737_ = lean_array_push(v___x_3736_, v_e_3714_);
v___x_3738_ = 1;
if (v_isShared_3733_ == 0)
{
v___x_3740_ = v___x_3732_;
goto v_reusejp_3739_;
}
else
{
lean_object* v_reuseFailAlloc_3768_; 
v_reuseFailAlloc_3768_ = lean_alloc_ctor(0, 0, 11);
lean_ctor_set_uint8(v_reuseFailAlloc_3768_, 0, v_proofs_3721_);
lean_ctor_set_uint8(v_reuseFailAlloc_3768_, 1, v_types_3722_);
lean_ctor_set_uint8(v_reuseFailAlloc_3768_, 2, v_implicits_3723_);
lean_ctor_set_uint8(v_reuseFailAlloc_3768_, 3, v_descend_3724_);
lean_ctor_set_uint8(v_reuseFailAlloc_3768_, 4, v_underBinder_3725_);
lean_ctor_set_uint8(v_reuseFailAlloc_3768_, 5, v_usedOnly_3726_);
lean_ctor_set_uint8(v_reuseFailAlloc_3768_, 6, v_merge_3727_);
lean_ctor_set_uint8(v_reuseFailAlloc_3768_, 7, v_useContext_3728_);
lean_ctor_set_uint8(v_reuseFailAlloc_3768_, 9, v_preserveBinderNames_3729_);
lean_ctor_set_uint8(v_reuseFailAlloc_3768_, 10, v_lift_3730_);
v___x_3740_ = v_reuseFailAlloc_3768_;
goto v_reusejp_3739_;
}
v_reusejp_3739_:
{
lean_object* v___x_3741_; lean_object* v___x_3742_; lean_object* v___x_3743_; lean_object* v___x_3744_; lean_object* v___x_3745_; lean_object* v___x_3746_; 
lean_ctor_set_uint8(v___x_3740_, 8, v___x_3738_);
v___x_3741_ = lean_unsigned_to_nat(0u);
v___x_3742_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg___closed__1, &l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg___closed__1_once, _init_l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg___closed__1);
v___x_3743_ = lean_obj_once(&l_Lean_Meta_liftLets___closed__0, &l_Lean_Meta_liftLets___closed__0_once, _init_l_Lean_Meta_liftLets___closed__0);
v___x_3744_ = lean_st_mk_ref(v___x_3743_);
v___x_3745_ = lean_st_mk_ref(v___x_3742_);
v___x_3746_ = l_Lean_Meta_ExtractLets_extract(v___x_3737_, v___x_3740_, v___x_3745_, v___x_3744_, v_a_3716_, v_a_3717_, v_a_3718_, v_a_3719_);
lean_dec_ref(v___x_3740_);
if (lean_obj_tag(v___x_3746_) == 0)
{
lean_object* v_a_3747_; lean_object* v___x_3749_; uint8_t v_isShared_3750_; uint8_t v_isSharedCheck_3759_; 
v_a_3747_ = lean_ctor_get(v___x_3746_, 0);
v_isSharedCheck_3759_ = !lean_is_exclusive(v___x_3746_);
if (v_isSharedCheck_3759_ == 0)
{
v___x_3749_ = v___x_3746_;
v_isShared_3750_ = v_isSharedCheck_3759_;
goto v_resetjp_3748_;
}
else
{
lean_inc(v_a_3747_);
lean_dec(v___x_3746_);
v___x_3749_ = lean_box(0);
v_isShared_3750_ = v_isSharedCheck_3759_;
goto v_resetjp_3748_;
}
v_resetjp_3748_:
{
lean_object* v___x_3751_; lean_object* v___x_3752_; lean_object* v_decls_3753_; lean_object* v___x_3754_; lean_object* v___x_3755_; lean_object* v___x_3757_; 
v___x_3751_ = lean_st_ref_get(v___x_3745_);
lean_dec(v___x_3745_);
lean_dec(v___x_3751_);
v___x_3752_ = lean_st_ref_get(v___x_3744_);
lean_dec(v___x_3744_);
v_decls_3753_ = lean_ctor_get(v___x_3752_, 1);
lean_inc_ref(v_decls_3753_);
lean_dec(v___x_3752_);
v___x_3754_ = lean_array_get(v___x_3734_, v_a_3747_, v___x_3741_);
lean_dec(v_a_3747_);
v___x_3755_ = l_Lean_Meta_ExtractLets_mkLetDecls(v_decls_3753_, v___x_3754_);
lean_dec_ref(v_decls_3753_);
if (v_isShared_3750_ == 0)
{
lean_ctor_set(v___x_3749_, 0, v___x_3755_);
v___x_3757_ = v___x_3749_;
goto v_reusejp_3756_;
}
else
{
lean_object* v_reuseFailAlloc_3758_; 
v_reuseFailAlloc_3758_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3758_, 0, v___x_3755_);
v___x_3757_ = v_reuseFailAlloc_3758_;
goto v_reusejp_3756_;
}
v_reusejp_3756_:
{
return v___x_3757_;
}
}
}
else
{
lean_object* v_a_3760_; lean_object* v___x_3762_; uint8_t v_isShared_3763_; uint8_t v_isSharedCheck_3767_; 
lean_dec(v___x_3745_);
lean_dec(v___x_3744_);
v_a_3760_ = lean_ctor_get(v___x_3746_, 0);
v_isSharedCheck_3767_ = !lean_is_exclusive(v___x_3746_);
if (v_isSharedCheck_3767_ == 0)
{
v___x_3762_ = v___x_3746_;
v_isShared_3763_ = v_isSharedCheck_3767_;
goto v_resetjp_3761_;
}
else
{
lean_inc(v_a_3760_);
lean_dec(v___x_3746_);
v___x_3762_ = lean_box(0);
v_isShared_3763_ = v_isSharedCheck_3767_;
goto v_resetjp_3761_;
}
v_resetjp_3761_:
{
lean_object* v___x_3765_; 
if (v_isShared_3763_ == 0)
{
v___x_3765_ = v___x_3762_;
goto v_reusejp_3764_;
}
else
{
lean_object* v_reuseFailAlloc_3766_; 
v_reuseFailAlloc_3766_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3766_, 0, v_a_3760_);
v___x_3765_ = v_reuseFailAlloc_3766_;
goto v_reusejp_3764_;
}
v_reusejp_3764_:
{
return v___x_3765_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_liftLets___boxed(lean_object* v_e_3770_, lean_object* v_config_3771_, lean_object* v_a_3772_, lean_object* v_a_3773_, lean_object* v_a_3774_, lean_object* v_a_3775_, lean_object* v_a_3776_){
_start:
{
lean_object* v_res_3777_; 
v_res_3777_ = l_Lean_Meta_liftLets(v_e_3770_, v_config_3771_, v_a_3772_, v_a_3773_, v_a_3774_, v_a_3775_);
lean_dec(v_a_3775_);
lean_dec_ref(v_a_3774_);
lean_dec(v_a_3773_);
lean_dec_ref(v_a_3772_);
return v_res_3777_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg___closed__1(void){
_start:
{
lean_object* v___x_3779_; lean_object* v___x_3780_; 
v___x_3779_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg___closed__0));
v___x_3780_ = l_Lean_stringToMessageData(v___x_3779_);
return v___x_3780_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg___closed__2(void){
_start:
{
lean_object* v___x_3781_; lean_object* v___x_3782_; 
v___x_3781_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg___closed__1, &l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg___closed__1_once, _init_l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg___closed__1);
v___x_3782_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3782_, 0, v___x_3781_);
return v___x_3782_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg(lean_object* v_tactic_3783_, lean_object* v_mvarId_3784_, lean_object* v_a_3785_, lean_object* v_a_3786_, lean_object* v_a_3787_, lean_object* v_a_3788_){
_start:
{
lean_object* v___x_3790_; lean_object* v___x_3791_; 
v___x_3790_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg___closed__2, &l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg___closed__2_once, _init_l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg___closed__2);
v___x_3791_ = l_Lean_Meta_throwTacticEx___redArg(v_tactic_3783_, v_mvarId_3784_, v___x_3790_, v_a_3785_, v_a_3786_, v_a_3787_, v_a_3788_);
return v___x_3791_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg___boxed(lean_object* v_tactic_3792_, lean_object* v_mvarId_3793_, lean_object* v_a_3794_, lean_object* v_a_3795_, lean_object* v_a_3796_, lean_object* v_a_3797_, lean_object* v_a_3798_){
_start:
{
lean_object* v_res_3799_; 
v_res_3799_ = l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg(v_tactic_3792_, v_mvarId_3793_, v_a_3794_, v_a_3795_, v_a_3796_, v_a_3797_);
lean_dec(v_a_3797_);
lean_dec_ref(v_a_3796_);
lean_dec(v_a_3795_);
lean_dec_ref(v_a_3794_);
return v_res_3799_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress(lean_object* v_00_u03b1_3800_, lean_object* v_tactic_3801_, lean_object* v_mvarId_3802_, lean_object* v_a_3803_, lean_object* v_a_3804_, lean_object* v_a_3805_, lean_object* v_a_3806_){
_start:
{
lean_object* v___x_3808_; 
v___x_3808_ = l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg(v_tactic_3801_, v_mvarId_3802_, v_a_3803_, v_a_3804_, v_a_3805_, v_a_3806_);
return v___x_3808_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___boxed(lean_object* v_00_u03b1_3809_, lean_object* v_tactic_3810_, lean_object* v_mvarId_3811_, lean_object* v_a_3812_, lean_object* v_a_3813_, lean_object* v_a_3814_, lean_object* v_a_3815_, lean_object* v_a_3816_){
_start:
{
lean_object* v_res_3817_; 
v_res_3817_ = l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress(v_00_u03b1_3809_, v_tactic_3810_, v_mvarId_3811_, v_a_3812_, v_a_3813_, v_a_3814_, v_a_3815_);
lean_dec(v_a_3815_);
lean_dec_ref(v_a_3814_);
lean_dec(v_a_3813_);
lean_dec_ref(v_a_3812_);
return v_res_3817_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets___at___00Lean_MVarId_extractLets_spec__2___redArg___lam__0(lean_object* v_k_3818_, lean_object* v_b_3819_, lean_object* v_c_3820_, lean_object* v_d_3821_, lean_object* v___y_3822_, lean_object* v___y_3823_, lean_object* v___y_3824_, lean_object* v___y_3825_){
_start:
{
lean_object* v___x_3827_; 
lean_inc(v___y_3825_);
lean_inc_ref(v___y_3824_);
lean_inc(v___y_3823_);
lean_inc_ref(v___y_3822_);
v___x_3827_ = lean_apply_8(v_k_3818_, v_b_3819_, v_c_3820_, v_d_3821_, v___y_3822_, v___y_3823_, v___y_3824_, v___y_3825_, lean_box(0));
return v___x_3827_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets___at___00Lean_MVarId_extractLets_spec__2___redArg___lam__0___boxed(lean_object* v_k_3828_, lean_object* v_b_3829_, lean_object* v_c_3830_, lean_object* v_d_3831_, lean_object* v___y_3832_, lean_object* v___y_3833_, lean_object* v___y_3834_, lean_object* v___y_3835_, lean_object* v___y_3836_){
_start:
{
lean_object* v_res_3837_; 
v_res_3837_ = l_Lean_Meta_extractLets___at___00Lean_MVarId_extractLets_spec__2___redArg___lam__0(v_k_3828_, v_b_3829_, v_c_3830_, v_d_3831_, v___y_3832_, v___y_3833_, v___y_3834_, v___y_3835_);
lean_dec(v___y_3835_);
lean_dec_ref(v___y_3834_);
lean_dec(v___y_3833_);
lean_dec_ref(v___y_3832_);
return v_res_3837_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets___at___00Lean_MVarId_extractLets_spec__2___redArg(lean_object* v_es_3838_, lean_object* v_givenNames_3839_, lean_object* v_k_3840_, lean_object* v_config_3841_, lean_object* v___y_3842_, lean_object* v___y_3843_, lean_object* v___y_3844_, lean_object* v___y_3845_){
_start:
{
lean_object* v___f_3847_; lean_object* v___x_3848_; 
v___f_3847_ = lean_alloc_closure((void*)(l_Lean_Meta_extractLets___at___00Lean_MVarId_extractLets_spec__2___redArg___lam__0___boxed), 9, 1);
lean_closure_set(v___f_3847_, 0, v_k_3840_);
v___x_3848_ = l___private_Lean_Meta_Tactic_Lets_0__Lean_Meta_extractLetsImp___redArg(v_es_3838_, v_givenNames_3839_, v___f_3847_, v_config_3841_, v___y_3842_, v___y_3843_, v___y_3844_, v___y_3845_);
if (lean_obj_tag(v___x_3848_) == 0)
{
lean_object* v_a_3849_; lean_object* v___x_3851_; uint8_t v_isShared_3852_; uint8_t v_isSharedCheck_3856_; 
v_a_3849_ = lean_ctor_get(v___x_3848_, 0);
v_isSharedCheck_3856_ = !lean_is_exclusive(v___x_3848_);
if (v_isSharedCheck_3856_ == 0)
{
v___x_3851_ = v___x_3848_;
v_isShared_3852_ = v_isSharedCheck_3856_;
goto v_resetjp_3850_;
}
else
{
lean_inc(v_a_3849_);
lean_dec(v___x_3848_);
v___x_3851_ = lean_box(0);
v_isShared_3852_ = v_isSharedCheck_3856_;
goto v_resetjp_3850_;
}
v_resetjp_3850_:
{
lean_object* v___x_3854_; 
if (v_isShared_3852_ == 0)
{
v___x_3854_ = v___x_3851_;
goto v_reusejp_3853_;
}
else
{
lean_object* v_reuseFailAlloc_3855_; 
v_reuseFailAlloc_3855_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3855_, 0, v_a_3849_);
v___x_3854_ = v_reuseFailAlloc_3855_;
goto v_reusejp_3853_;
}
v_reusejp_3853_:
{
return v___x_3854_;
}
}
}
else
{
lean_object* v_a_3857_; lean_object* v___x_3859_; uint8_t v_isShared_3860_; uint8_t v_isSharedCheck_3864_; 
v_a_3857_ = lean_ctor_get(v___x_3848_, 0);
v_isSharedCheck_3864_ = !lean_is_exclusive(v___x_3848_);
if (v_isSharedCheck_3864_ == 0)
{
v___x_3859_ = v___x_3848_;
v_isShared_3860_ = v_isSharedCheck_3864_;
goto v_resetjp_3858_;
}
else
{
lean_inc(v_a_3857_);
lean_dec(v___x_3848_);
v___x_3859_ = lean_box(0);
v_isShared_3860_ = v_isSharedCheck_3864_;
goto v_resetjp_3858_;
}
v_resetjp_3858_:
{
lean_object* v___x_3862_; 
if (v_isShared_3860_ == 0)
{
v___x_3862_ = v___x_3859_;
goto v_reusejp_3861_;
}
else
{
lean_object* v_reuseFailAlloc_3863_; 
v_reuseFailAlloc_3863_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3863_, 0, v_a_3857_);
v___x_3862_ = v_reuseFailAlloc_3863_;
goto v_reusejp_3861_;
}
v_reusejp_3861_:
{
return v___x_3862_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets___at___00Lean_MVarId_extractLets_spec__2___redArg___boxed(lean_object* v_es_3865_, lean_object* v_givenNames_3866_, lean_object* v_k_3867_, lean_object* v_config_3868_, lean_object* v___y_3869_, lean_object* v___y_3870_, lean_object* v___y_3871_, lean_object* v___y_3872_, lean_object* v___y_3873_){
_start:
{
lean_object* v_res_3874_; 
v_res_3874_ = l_Lean_Meta_extractLets___at___00Lean_MVarId_extractLets_spec__2___redArg(v_es_3865_, v_givenNames_3866_, v_k_3867_, v_config_3868_, v___y_3869_, v___y_3870_, v___y_3871_, v___y_3872_);
lean_dec(v___y_3872_);
lean_dec_ref(v___y_3871_);
lean_dec(v___y_3870_);
lean_dec_ref(v___y_3869_);
lean_dec_ref(v_config_3868_);
return v_res_3874_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets___at___00Lean_MVarId_extractLets_spec__2(lean_object* v_00_u03b1_3875_, lean_object* v_es_3876_, lean_object* v_givenNames_3877_, lean_object* v_k_3878_, lean_object* v_config_3879_, lean_object* v___y_3880_, lean_object* v___y_3881_, lean_object* v___y_3882_, lean_object* v___y_3883_){
_start:
{
lean_object* v___x_3885_; 
v___x_3885_ = l_Lean_Meta_extractLets___at___00Lean_MVarId_extractLets_spec__2___redArg(v_es_3876_, v_givenNames_3877_, v_k_3878_, v_config_3879_, v___y_3880_, v___y_3881_, v___y_3882_, v___y_3883_);
return v___x_3885_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_extractLets___at___00Lean_MVarId_extractLets_spec__2___boxed(lean_object* v_00_u03b1_3886_, lean_object* v_es_3887_, lean_object* v_givenNames_3888_, lean_object* v_k_3889_, lean_object* v_config_3890_, lean_object* v___y_3891_, lean_object* v___y_3892_, lean_object* v___y_3893_, lean_object* v___y_3894_, lean_object* v___y_3895_){
_start:
{
lean_object* v_res_3896_; 
v_res_3896_ = l_Lean_Meta_extractLets___at___00Lean_MVarId_extractLets_spec__2(v_00_u03b1_3886_, v_es_3887_, v_givenNames_3888_, v_k_3889_, v_config_3890_, v___y_3891_, v___y_3892_, v___y_3893_, v___y_3894_);
lean_dec(v___y_3894_);
lean_dec_ref(v___y_3893_);
lean_dec(v___y_3892_);
lean_dec_ref(v___y_3891_);
lean_dec_ref(v_config_3890_);
return v_res_3896_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_extractLets_spec__3___redArg(lean_object* v_mvarId_3897_, lean_object* v_x_3898_, lean_object* v___y_3899_, lean_object* v___y_3900_, lean_object* v___y_3901_, lean_object* v___y_3902_){
_start:
{
lean_object* v___x_3904_; 
v___x_3904_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_box(0), v_mvarId_3897_, v_x_3898_, v___y_3899_, v___y_3900_, v___y_3901_, v___y_3902_);
if (lean_obj_tag(v___x_3904_) == 0)
{
lean_object* v_a_3905_; lean_object* v___x_3907_; uint8_t v_isShared_3908_; uint8_t v_isSharedCheck_3912_; 
v_a_3905_ = lean_ctor_get(v___x_3904_, 0);
v_isSharedCheck_3912_ = !lean_is_exclusive(v___x_3904_);
if (v_isSharedCheck_3912_ == 0)
{
v___x_3907_ = v___x_3904_;
v_isShared_3908_ = v_isSharedCheck_3912_;
goto v_resetjp_3906_;
}
else
{
lean_inc(v_a_3905_);
lean_dec(v___x_3904_);
v___x_3907_ = lean_box(0);
v_isShared_3908_ = v_isSharedCheck_3912_;
goto v_resetjp_3906_;
}
v_resetjp_3906_:
{
lean_object* v___x_3910_; 
if (v_isShared_3908_ == 0)
{
v___x_3910_ = v___x_3907_;
goto v_reusejp_3909_;
}
else
{
lean_object* v_reuseFailAlloc_3911_; 
v_reuseFailAlloc_3911_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3911_, 0, v_a_3905_);
v___x_3910_ = v_reuseFailAlloc_3911_;
goto v_reusejp_3909_;
}
v_reusejp_3909_:
{
return v___x_3910_;
}
}
}
else
{
lean_object* v_a_3913_; lean_object* v___x_3915_; uint8_t v_isShared_3916_; uint8_t v_isSharedCheck_3920_; 
v_a_3913_ = lean_ctor_get(v___x_3904_, 0);
v_isSharedCheck_3920_ = !lean_is_exclusive(v___x_3904_);
if (v_isSharedCheck_3920_ == 0)
{
v___x_3915_ = v___x_3904_;
v_isShared_3916_ = v_isSharedCheck_3920_;
goto v_resetjp_3914_;
}
else
{
lean_inc(v_a_3913_);
lean_dec(v___x_3904_);
v___x_3915_ = lean_box(0);
v_isShared_3916_ = v_isSharedCheck_3920_;
goto v_resetjp_3914_;
}
v_resetjp_3914_:
{
lean_object* v___x_3918_; 
if (v_isShared_3916_ == 0)
{
v___x_3918_ = v___x_3915_;
goto v_reusejp_3917_;
}
else
{
lean_object* v_reuseFailAlloc_3919_; 
v_reuseFailAlloc_3919_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3919_, 0, v_a_3913_);
v___x_3918_ = v_reuseFailAlloc_3919_;
goto v_reusejp_3917_;
}
v_reusejp_3917_:
{
return v___x_3918_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_extractLets_spec__3___redArg___boxed(lean_object* v_mvarId_3921_, lean_object* v_x_3922_, lean_object* v___y_3923_, lean_object* v___y_3924_, lean_object* v___y_3925_, lean_object* v___y_3926_, lean_object* v___y_3927_){
_start:
{
lean_object* v_res_3928_; 
v_res_3928_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_extractLets_spec__3___redArg(v_mvarId_3921_, v_x_3922_, v___y_3923_, v___y_3924_, v___y_3925_, v___y_3926_);
lean_dec(v___y_3926_);
lean_dec_ref(v___y_3925_);
lean_dec(v___y_3924_);
lean_dec_ref(v___y_3923_);
return v_res_3928_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_extractLets_spec__3(lean_object* v_00_u03b1_3929_, lean_object* v_mvarId_3930_, lean_object* v_x_3931_, lean_object* v___y_3932_, lean_object* v___y_3933_, lean_object* v___y_3934_, lean_object* v___y_3935_){
_start:
{
lean_object* v___x_3937_; 
v___x_3937_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_extractLets_spec__3___redArg(v_mvarId_3930_, v_x_3931_, v___y_3932_, v___y_3933_, v___y_3934_, v___y_3935_);
return v___x_3937_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_extractLets_spec__3___boxed(lean_object* v_00_u03b1_3938_, lean_object* v_mvarId_3939_, lean_object* v_x_3940_, lean_object* v___y_3941_, lean_object* v___y_3942_, lean_object* v___y_3943_, lean_object* v___y_3944_, lean_object* v___y_3945_){
_start:
{
lean_object* v_res_3946_; 
v_res_3946_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_extractLets_spec__3(v_00_u03b1_3938_, v_mvarId_3939_, v_x_3940_, v___y_3941_, v___y_3942_, v___y_3943_, v___y_3944_);
lean_dec(v___y_3944_);
lean_dec_ref(v___y_3943_);
lean_dec(v___y_3942_);
lean_dec_ref(v___y_3941_);
return v_res_3946_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__5_spec__6___redArg___usize(lean_object* v_x_3947_, size_t v_x_3948_, lean_object* v_x_3949_, lean_object* v_x_3950_){
_start:
{
lean_object* v_ks_3951_; lean_object* v_vs_3952_; lean_object* v___x_3954_; uint8_t v_isShared_3955_; uint8_t v_isSharedCheck_3976_; 
v_ks_3951_ = lean_ctor_get(v_x_3947_, 0);
v_vs_3952_ = lean_ctor_get(v_x_3947_, 1);
v_isSharedCheck_3976_ = !lean_is_exclusive(v_x_3947_);
if (v_isSharedCheck_3976_ == 0)
{
v___x_3954_ = v_x_3947_;
v_isShared_3955_ = v_isSharedCheck_3976_;
goto v_resetjp_3953_;
}
else
{
lean_inc(v_vs_3952_);
lean_inc(v_ks_3951_);
lean_dec(v_x_3947_);
v___x_3954_ = lean_box(0);
v_isShared_3955_ = v_isSharedCheck_3976_;
goto v_resetjp_3953_;
}
v_resetjp_3953_:
{
size_t v___x_3956_; uint8_t v___x_3957_; 
v___x_3956_ = lean_array_size(v_ks_3951_);
v___x_3957_ = lean_usize_dec_lt(v_x_3948_, v___x_3956_);
if (v___x_3957_ == 0)
{
lean_object* v___x_3958_; lean_object* v___x_3959_; lean_object* v___x_3961_; 
v___x_3958_ = lean_array_push(v_ks_3951_, v_x_3949_);
v___x_3959_ = lean_array_push(v_vs_3952_, v_x_3950_);
if (v_isShared_3955_ == 0)
{
lean_ctor_set(v___x_3954_, 1, v___x_3959_);
lean_ctor_set(v___x_3954_, 0, v___x_3958_);
v___x_3961_ = v___x_3954_;
goto v_reusejp_3960_;
}
else
{
lean_object* v_reuseFailAlloc_3962_; 
v_reuseFailAlloc_3962_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3962_, 0, v___x_3958_);
lean_ctor_set(v_reuseFailAlloc_3962_, 1, v___x_3959_);
v___x_3961_ = v_reuseFailAlloc_3962_;
goto v_reusejp_3960_;
}
v_reusejp_3960_:
{
return v___x_3961_;
}
}
else
{
lean_object* v_k_x27_3963_; uint8_t v___x_3964_; 
v_k_x27_3963_ = lean_array_uget_borrowed(v_ks_3951_, v_x_3948_);
v___x_3964_ = l_Lean_instBEqMVarId_beq(v_x_3949_, v_k_x27_3963_);
if (v___x_3964_ == 0)
{
lean_object* v___x_3966_; 
if (v_isShared_3955_ == 0)
{
v___x_3966_ = v___x_3954_;
goto v_reusejp_3965_;
}
else
{
lean_object* v_reuseFailAlloc_3970_; 
v_reuseFailAlloc_3970_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3970_, 0, v_ks_3951_);
lean_ctor_set(v_reuseFailAlloc_3970_, 1, v_vs_3952_);
v___x_3966_ = v_reuseFailAlloc_3970_;
goto v_reusejp_3965_;
}
v_reusejp_3965_:
{
size_t v___x_3967_; size_t v___x_3968_; 
v___x_3967_ = ((size_t)1ULL);
v___x_3968_ = lean_usize_add(v_x_3948_, v___x_3967_);
v_x_3947_ = v___x_3966_;
v_x_3948_ = v___x_3968_;
goto _start;
}
}
else
{
lean_object* v___x_3971_; lean_object* v___x_3972_; lean_object* v___x_3974_; 
v___x_3971_ = lean_array_uset(v_ks_3951_, v_x_3948_, v_x_3949_);
v___x_3972_ = lean_array_uset(v_vs_3952_, v_x_3948_, v_x_3950_);
if (v_isShared_3955_ == 0)
{
lean_ctor_set(v___x_3954_, 1, v___x_3972_);
lean_ctor_set(v___x_3954_, 0, v___x_3971_);
v___x_3974_ = v___x_3954_;
goto v_reusejp_3973_;
}
else
{
lean_object* v_reuseFailAlloc_3975_; 
v_reuseFailAlloc_3975_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3975_, 0, v___x_3971_);
lean_ctor_set(v_reuseFailAlloc_3975_, 1, v___x_3972_);
v___x_3974_ = v_reuseFailAlloc_3975_;
goto v_reusejp_3973_;
}
v_reusejp_3973_:
{
return v___x_3974_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__5_spec__6___redArg(lean_object* v_x_3977_, lean_object* v_x_3978_, lean_object* v_x_3979_, lean_object* v_x_3980_){
_start:
{
uint8_t v___x_3981_; 
v___x_3981_ = lean_is_scalar(v_x_3978_);
if (v___x_3981_ == 0)
{
lean_object* v_ks_3982_; lean_object* v_vs_3983_; lean_object* v___x_3985_; uint8_t v_isShared_3986_; uint8_t v_isSharedCheck_4007_; 
v_ks_3982_ = lean_ctor_get(v_x_3977_, 0);
v_vs_3983_ = lean_ctor_get(v_x_3977_, 1);
v_isSharedCheck_4007_ = !lean_is_exclusive(v_x_3977_);
if (v_isSharedCheck_4007_ == 0)
{
v___x_3985_ = v_x_3977_;
v_isShared_3986_ = v_isSharedCheck_4007_;
goto v_resetjp_3984_;
}
else
{
lean_inc(v_vs_3983_);
lean_inc(v_ks_3982_);
lean_dec(v_x_3977_);
v___x_3985_ = lean_box(0);
v_isShared_3986_ = v_isSharedCheck_4007_;
goto v_resetjp_3984_;
}
v_resetjp_3984_:
{
lean_object* v___x_3987_; uint8_t v___x_3988_; 
v___x_3987_ = lean_array_get_size(v_ks_3982_);
v___x_3988_ = lean_nat_dec_lt(v_x_3978_, v___x_3987_);
if (v___x_3988_ == 0)
{
lean_object* v___x_3989_; lean_object* v___x_3990_; lean_object* v___x_3992_; 
lean_dec(v_x_3978_);
v___x_3989_ = lean_array_push(v_ks_3982_, v_x_3979_);
v___x_3990_ = lean_array_push(v_vs_3983_, v_x_3980_);
if (v_isShared_3986_ == 0)
{
lean_ctor_set(v___x_3985_, 1, v___x_3990_);
lean_ctor_set(v___x_3985_, 0, v___x_3989_);
v___x_3992_ = v___x_3985_;
goto v_reusejp_3991_;
}
else
{
lean_object* v_reuseFailAlloc_3993_; 
v_reuseFailAlloc_3993_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3993_, 0, v___x_3989_);
lean_ctor_set(v_reuseFailAlloc_3993_, 1, v___x_3990_);
v___x_3992_ = v_reuseFailAlloc_3993_;
goto v_reusejp_3991_;
}
v_reusejp_3991_:
{
return v___x_3992_;
}
}
else
{
lean_object* v_k_x27_3994_; uint8_t v___x_3995_; 
v_k_x27_3994_ = lean_array_fget_borrowed(v_ks_3982_, v_x_3978_);
v___x_3995_ = l_Lean_instBEqMVarId_beq(v_x_3979_, v_k_x27_3994_);
if (v___x_3995_ == 0)
{
lean_object* v___x_3997_; 
if (v_isShared_3986_ == 0)
{
v___x_3997_ = v___x_3985_;
goto v_reusejp_3996_;
}
else
{
lean_object* v_reuseFailAlloc_4001_; 
v_reuseFailAlloc_4001_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4001_, 0, v_ks_3982_);
lean_ctor_set(v_reuseFailAlloc_4001_, 1, v_vs_3983_);
v___x_3997_ = v_reuseFailAlloc_4001_;
goto v_reusejp_3996_;
}
v_reusejp_3996_:
{
lean_object* v___x_3998_; lean_object* v___x_3999_; 
v___x_3998_ = lean_unsigned_to_nat(1u);
v___x_3999_ = lean_nat_add(v_x_3978_, v___x_3998_);
lean_dec(v_x_3978_);
v_x_3977_ = v___x_3997_;
v_x_3978_ = v___x_3999_;
goto _start;
}
}
else
{
lean_object* v___x_4002_; lean_object* v___x_4003_; lean_object* v___x_4005_; 
v___x_4002_ = lean_array_fset(v_ks_3982_, v_x_3978_, v_x_3979_);
v___x_4003_ = lean_array_fset(v_vs_3983_, v_x_3978_, v_x_3980_);
lean_dec(v_x_3978_);
if (v_isShared_3986_ == 0)
{
lean_ctor_set(v___x_3985_, 1, v___x_4003_);
lean_ctor_set(v___x_3985_, 0, v___x_4002_);
v___x_4005_ = v___x_3985_;
goto v_reusejp_4004_;
}
else
{
lean_object* v_reuseFailAlloc_4006_; 
v_reuseFailAlloc_4006_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4006_, 0, v___x_4002_);
lean_ctor_set(v_reuseFailAlloc_4006_, 1, v___x_4003_);
v___x_4005_ = v_reuseFailAlloc_4006_;
goto v_reusejp_4004_;
}
v_reusejp_4004_:
{
return v___x_4005_;
}
}
}
}
}
else
{
size_t v___x_4008_; lean_object* v___x_4009_; 
v___x_4008_ = lean_usize_of_nat(v_x_3978_);
lean_dec(v_x_3978_);
v___x_4009_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__5_spec__6___redArg___usize(v_x_3977_, v___x_4008_, v_x_3979_, v_x_3980_);
return v___x_4009_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__5_spec__6___redArg___usize___boxed(lean_object* v_x_4010_, lean_object* v_x_4011_, lean_object* v_x_4012_, lean_object* v_x_4013_){
_start:
{
size_t v_x_2267__boxed_4014_; lean_object* v_res_4015_; 
v_x_2267__boxed_4014_ = lean_unbox_usize(v_x_4011_);
lean_dec(v_x_4011_);
v_res_4015_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__5_spec__6___redArg___usize(v_x_4010_, v_x_2267__boxed_4014_, v_x_4012_, v_x_4013_);
return v_res_4015_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__5___redArg(lean_object* v_n_4016_, lean_object* v_k_4017_, lean_object* v_v_4018_){
_start:
{
lean_object* v___x_4019_; lean_object* v___x_4020_; 
v___x_4019_ = lean_unsigned_to_nat(0u);
v___x_4020_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__5_spec__6___redArg(v_n_4016_, v___x_4019_, v_k_4017_, v_v_4018_);
return v___x_4020_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4___redArg___closed__0(void){
_start:
{
lean_object* v___x_4021_; 
v___x_4021_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_4021_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__6___redArg(size_t v_depth_4022_, lean_object* v_keys_4023_, lean_object* v_vals_4024_, lean_object* v_i_4025_, lean_object* v_entries_4026_){
_start:
{
uint8_t v___x_4027_; 
v___x_4027_ = lean_is_scalar(v_i_4025_);
if (v___x_4027_ == 0)
{
lean_object* v___x_4028_; uint8_t v___x_4029_; 
v___x_4028_ = lean_array_get_size(v_keys_4023_);
v___x_4029_ = lean_nat_dec_lt(v_i_4025_, v___x_4028_);
if (v___x_4029_ == 0)
{
lean_dec(v_i_4025_);
return v_entries_4026_;
}
else
{
lean_object* v_k_4030_; lean_object* v_v_4031_; uint64_t v___x_4032_; size_t v_h_4033_; size_t v___x_4034_; lean_object* v___x_4035_; size_t v___x_4036_; size_t v___x_4037_; size_t v___x_4038_; size_t v_h_4039_; lean_object* v___x_4040_; lean_object* v___x_4041_; 
v_k_4030_ = lean_array_fget_borrowed(v_keys_4023_, v_i_4025_);
v_v_4031_ = lean_array_fget_borrowed(v_vals_4024_, v_i_4025_);
v___x_4032_ = l_Lean_instHashableMVarId_hash(v_k_4030_);
v_h_4033_ = lean_uint64_to_usize(v___x_4032_);
v___x_4034_ = ((size_t)5ULL);
v___x_4035_ = lean_unsigned_to_nat(1u);
v___x_4036_ = ((size_t)1ULL);
v___x_4037_ = lean_usize_sub(v_depth_4022_, v___x_4036_);
v___x_4038_ = lean_usize_mul(v___x_4034_, v___x_4037_);
v_h_4039_ = lean_usize_shift_right(v_h_4033_, v___x_4038_);
v___x_4040_ = lean_nat_add(v_i_4025_, v___x_4035_);
lean_dec(v_i_4025_);
lean_inc(v_v_4031_);
lean_inc(v_k_4030_);
v___x_4041_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4___redArg(v_entries_4026_, v_h_4039_, v_depth_4022_, v_k_4030_, v_v_4031_);
v_i_4025_ = v___x_4040_;
v_entries_4026_ = v___x_4041_;
goto _start;
}
}
else
{
size_t v___x_4043_; lean_object* v___x_4044_; 
v___x_4043_ = lean_usize_of_nat(v_i_4025_);
lean_dec(v_i_4025_);
v___x_4044_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__6___redArg___usize(v_depth_4022_, v_keys_4023_, v_vals_4024_, v___x_4043_, v_entries_4026_);
return v___x_4044_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4___redArg(lean_object* v_x_4045_, size_t v_x_4046_, size_t v_x_4047_, lean_object* v_x_4048_, lean_object* v_x_4049_){
_start:
{
if (lean_obj_tag(v_x_4045_) == 0)
{
lean_object* v_es_4050_; size_t v___x_4051_; size_t v___x_4052_; lean_object* v_j_4053_; lean_object* v___x_4054_; uint8_t v___x_4055_; 
v_es_4050_ = lean_ctor_get(v_x_4045_, 0);
v___x_4051_ = ((size_t)31ULL);
v___x_4052_ = lean_usize_land(v_x_4046_, v___x_4051_);
v_j_4053_ = lean_usize_to_nat(v___x_4052_);
v___x_4054_ = lean_array_get_size(v_es_4050_);
v___x_4055_ = lean_nat_dec_lt(v_j_4053_, v___x_4054_);
lean_dec(v_j_4053_);
if (v___x_4055_ == 0)
{
lean_dec(v_x_4049_);
lean_dec(v_x_4048_);
return v_x_4045_;
}
else
{
lean_object* v___x_4057_; uint8_t v_isShared_4058_; uint8_t v_isSharedCheck_4094_; 
lean_inc_ref(v_es_4050_);
v_isSharedCheck_4094_ = !lean_is_exclusive(v_x_4045_);
if (v_isSharedCheck_4094_ == 0)
{
lean_object* v_unused_4095_; 
v_unused_4095_ = lean_ctor_get(v_x_4045_, 0);
lean_dec(v_unused_4095_);
v___x_4057_ = v_x_4045_;
v_isShared_4058_ = v_isSharedCheck_4094_;
goto v_resetjp_4056_;
}
else
{
lean_dec(v_x_4045_);
v___x_4057_ = lean_box(0);
v_isShared_4058_ = v_isSharedCheck_4094_;
goto v_resetjp_4056_;
}
v_resetjp_4056_:
{
lean_object* v_v_4059_; lean_object* v___x_4060_; lean_object* v_xs_x27_4061_; lean_object* v___y_4063_; 
v_v_4059_ = lean_array_uget(v_es_4050_, v___x_4052_);
v___x_4060_ = lean_box(0);
v_xs_x27_4061_ = lean_array_uset(v_es_4050_, v___x_4052_, v___x_4060_);
switch(lean_obj_tag(v_v_4059_))
{
case 0:
{
lean_object* v_key_4068_; lean_object* v_val_4069_; lean_object* v___x_4071_; uint8_t v_isShared_4072_; uint8_t v_isSharedCheck_4079_; 
v_key_4068_ = lean_ctor_get(v_v_4059_, 0);
v_val_4069_ = lean_ctor_get(v_v_4059_, 1);
v_isSharedCheck_4079_ = !lean_is_exclusive(v_v_4059_);
if (v_isSharedCheck_4079_ == 0)
{
v___x_4071_ = v_v_4059_;
v_isShared_4072_ = v_isSharedCheck_4079_;
goto v_resetjp_4070_;
}
else
{
lean_inc(v_val_4069_);
lean_inc(v_key_4068_);
lean_dec(v_v_4059_);
v___x_4071_ = lean_box(0);
v_isShared_4072_ = v_isSharedCheck_4079_;
goto v_resetjp_4070_;
}
v_resetjp_4070_:
{
uint8_t v___x_4073_; 
v___x_4073_ = l_Lean_instBEqMVarId_beq(v_x_4048_, v_key_4068_);
if (v___x_4073_ == 0)
{
lean_object* v___x_4074_; lean_object* v___x_4075_; 
lean_del_object(v___x_4071_);
v___x_4074_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_4068_, v_val_4069_, v_x_4048_, v_x_4049_);
v___x_4075_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4075_, 0, v___x_4074_);
v___y_4063_ = v___x_4075_;
goto v___jp_4062_;
}
else
{
lean_object* v___x_4077_; 
lean_dec(v_val_4069_);
lean_dec(v_key_4068_);
if (v_isShared_4072_ == 0)
{
lean_ctor_set(v___x_4071_, 1, v_x_4049_);
lean_ctor_set(v___x_4071_, 0, v_x_4048_);
v___x_4077_ = v___x_4071_;
goto v_reusejp_4076_;
}
else
{
lean_object* v_reuseFailAlloc_4078_; 
v_reuseFailAlloc_4078_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4078_, 0, v_x_4048_);
lean_ctor_set(v_reuseFailAlloc_4078_, 1, v_x_4049_);
v___x_4077_ = v_reuseFailAlloc_4078_;
goto v_reusejp_4076_;
}
v_reusejp_4076_:
{
v___y_4063_ = v___x_4077_;
goto v___jp_4062_;
}
}
}
}
case 1:
{
lean_object* v_node_4080_; lean_object* v___x_4082_; uint8_t v_isShared_4083_; uint8_t v_isSharedCheck_4092_; 
v_node_4080_ = lean_ctor_get(v_v_4059_, 0);
v_isSharedCheck_4092_ = !lean_is_exclusive(v_v_4059_);
if (v_isSharedCheck_4092_ == 0)
{
v___x_4082_ = v_v_4059_;
v_isShared_4083_ = v_isSharedCheck_4092_;
goto v_resetjp_4081_;
}
else
{
lean_inc(v_node_4080_);
lean_dec(v_v_4059_);
v___x_4082_ = lean_box(0);
v_isShared_4083_ = v_isSharedCheck_4092_;
goto v_resetjp_4081_;
}
v_resetjp_4081_:
{
size_t v___x_4084_; size_t v___x_4085_; size_t v___x_4086_; size_t v___x_4087_; lean_object* v___x_4088_; lean_object* v___x_4090_; 
v___x_4084_ = ((size_t)5ULL);
v___x_4085_ = lean_usize_shift_right(v_x_4046_, v___x_4084_);
v___x_4086_ = ((size_t)1ULL);
v___x_4087_ = lean_usize_add(v_x_4047_, v___x_4086_);
v___x_4088_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4___redArg(v_node_4080_, v___x_4085_, v___x_4087_, v_x_4048_, v_x_4049_);
if (v_isShared_4083_ == 0)
{
lean_ctor_set(v___x_4082_, 0, v___x_4088_);
v___x_4090_ = v___x_4082_;
goto v_reusejp_4089_;
}
else
{
lean_object* v_reuseFailAlloc_4091_; 
v_reuseFailAlloc_4091_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4091_, 0, v___x_4088_);
v___x_4090_ = v_reuseFailAlloc_4091_;
goto v_reusejp_4089_;
}
v_reusejp_4089_:
{
v___y_4063_ = v___x_4090_;
goto v___jp_4062_;
}
}
}
default: 
{
lean_object* v___x_4093_; 
v___x_4093_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4093_, 0, v_x_4048_);
lean_ctor_set(v___x_4093_, 1, v_x_4049_);
v___y_4063_ = v___x_4093_;
goto v___jp_4062_;
}
}
v___jp_4062_:
{
lean_object* v___x_4064_; lean_object* v___x_4066_; 
v___x_4064_ = lean_array_uset(v_xs_x27_4061_, v___x_4052_, v___y_4063_);
if (v_isShared_4058_ == 0)
{
lean_ctor_set(v___x_4057_, 0, v___x_4064_);
v___x_4066_ = v___x_4057_;
goto v_reusejp_4065_;
}
else
{
lean_object* v_reuseFailAlloc_4067_; 
v_reuseFailAlloc_4067_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4067_, 0, v___x_4064_);
v___x_4066_ = v_reuseFailAlloc_4067_;
goto v_reusejp_4065_;
}
v_reusejp_4065_:
{
return v___x_4066_;
}
}
}
}
}
else
{
lean_object* v_ks_4096_; lean_object* v_vs_4097_; lean_object* v___x_4099_; uint8_t v_isShared_4100_; uint8_t v_isSharedCheck_4115_; 
v_ks_4096_ = lean_ctor_get(v_x_4045_, 0);
v_vs_4097_ = lean_ctor_get(v_x_4045_, 1);
v_isSharedCheck_4115_ = !lean_is_exclusive(v_x_4045_);
if (v_isSharedCheck_4115_ == 0)
{
v___x_4099_ = v_x_4045_;
v_isShared_4100_ = v_isSharedCheck_4115_;
goto v_resetjp_4098_;
}
else
{
lean_inc(v_vs_4097_);
lean_inc(v_ks_4096_);
lean_dec(v_x_4045_);
v___x_4099_ = lean_box(0);
v_isShared_4100_ = v_isSharedCheck_4115_;
goto v_resetjp_4098_;
}
v_resetjp_4098_:
{
lean_object* v___x_4102_; 
if (v_isShared_4100_ == 0)
{
v___x_4102_ = v___x_4099_;
goto v_reusejp_4101_;
}
else
{
lean_object* v_reuseFailAlloc_4114_; 
v_reuseFailAlloc_4114_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4114_, 0, v_ks_4096_);
lean_ctor_set(v_reuseFailAlloc_4114_, 1, v_vs_4097_);
v___x_4102_ = v_reuseFailAlloc_4114_;
goto v_reusejp_4101_;
}
v_reusejp_4101_:
{
lean_object* v_newNode_4103_; size_t v___x_4104_; uint8_t v___x_4105_; 
v_newNode_4103_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__5___redArg(v___x_4102_, v_x_4048_, v_x_4049_);
v___x_4104_ = ((size_t)7ULL);
v___x_4105_ = lean_usize_dec_le(v___x_4104_, v_x_4047_);
if (v___x_4105_ == 0)
{
lean_object* v___x_4106_; lean_object* v___x_4107_; uint8_t v___x_4108_; 
v___x_4106_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_4103_);
v___x_4107_ = lean_unsigned_to_nat(4u);
v___x_4108_ = lean_nat_dec_lt(v___x_4106_, v___x_4107_);
lean_dec(v___x_4106_);
if (v___x_4108_ == 0)
{
lean_object* v_ks_4109_; lean_object* v_vs_4110_; lean_object* v___x_4111_; lean_object* v___x_4112_; lean_object* v___x_4113_; 
v_ks_4109_ = lean_ctor_get(v_newNode_4103_, 0);
lean_inc_ref(v_ks_4109_);
v_vs_4110_ = lean_ctor_get(v_newNode_4103_, 1);
lean_inc_ref(v_vs_4110_);
lean_dec_ref(v_newNode_4103_);
v___x_4111_ = lean_unsigned_to_nat(0u);
v___x_4112_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4___redArg___closed__0);
v___x_4113_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__6___redArg(v_x_4047_, v_ks_4109_, v_vs_4110_, v___x_4111_, v___x_4112_);
lean_dec_ref(v_vs_4110_);
lean_dec_ref(v_ks_4109_);
return v___x_4113_;
}
else
{
return v_newNode_4103_;
}
}
else
{
return v_newNode_4103_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__6___redArg___usize(size_t v_depth_4116_, lean_object* v_keys_4117_, lean_object* v_vals_4118_, size_t v_i_4119_, lean_object* v_entries_4120_){
_start:
{
size_t v___x_4121_; uint8_t v___x_4122_; 
v___x_4121_ = lean_array_size(v_keys_4117_);
v___x_4122_ = lean_usize_dec_lt(v_i_4119_, v___x_4121_);
if (v___x_4122_ == 0)
{
return v_entries_4120_;
}
else
{
lean_object* v_k_4123_; lean_object* v_v_4124_; uint64_t v___x_4125_; size_t v_h_4126_; size_t v___x_4127_; size_t v___x_4128_; size_t v___x_4129_; size_t v___x_4130_; size_t v_h_4131_; lean_object* v___x_4132_; size_t v___x_4133_; 
v_k_4123_ = lean_array_uget_borrowed(v_keys_4117_, v_i_4119_);
v_v_4124_ = lean_array_uget_borrowed(v_vals_4118_, v_i_4119_);
v___x_4125_ = l_Lean_instHashableMVarId_hash(v_k_4123_);
v_h_4126_ = lean_uint64_to_usize(v___x_4125_);
v___x_4127_ = ((size_t)5ULL);
v___x_4128_ = ((size_t)1ULL);
v___x_4129_ = lean_usize_sub(v_depth_4116_, v___x_4128_);
v___x_4130_ = lean_usize_mul(v___x_4127_, v___x_4129_);
v_h_4131_ = lean_usize_shift_right(v_h_4126_, v___x_4130_);
lean_inc(v_v_4124_);
lean_inc(v_k_4123_);
v___x_4132_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4___redArg(v_entries_4120_, v_h_4131_, v_depth_4116_, v_k_4123_, v_v_4124_);
v___x_4133_ = lean_usize_add(v_i_4119_, v___x_4128_);
v_i_4119_ = v___x_4133_;
v_entries_4120_ = v___x_4132_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__6___redArg___usize___boxed(lean_object* v_depth_4135_, lean_object* v_keys_4136_, lean_object* v_vals_4137_, lean_object* v_i_4138_, lean_object* v_entries_4139_){
_start:
{
size_t v_depth_boxed_4140_; size_t v_i_boxed_4141_; lean_object* v_res_4142_; 
v_depth_boxed_4140_ = lean_unbox_usize(v_depth_4135_);
lean_dec(v_depth_4135_);
v_i_boxed_4141_ = lean_unbox_usize(v_i_4138_);
lean_dec(v_i_4138_);
v_res_4142_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__6___redArg___usize(v_depth_boxed_4140_, v_keys_4136_, v_vals_4137_, v_i_boxed_4141_, v_entries_4139_);
lean_dec_ref(v_vals_4137_);
lean_dec_ref(v_keys_4136_);
return v_res_4142_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__6___redArg___boxed(lean_object* v_depth_4143_, lean_object* v_keys_4144_, lean_object* v_vals_4145_, lean_object* v_i_4146_, lean_object* v_entries_4147_){
_start:
{
size_t v_depth_boxed_4148_; lean_object* v_res_4149_; 
v_depth_boxed_4148_ = lean_unbox_usize(v_depth_4143_);
lean_dec(v_depth_4143_);
v_res_4149_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__6___redArg(v_depth_boxed_4148_, v_keys_4144_, v_vals_4145_, v_i_4146_, v_entries_4147_);
lean_dec_ref(v_vals_4145_);
lean_dec_ref(v_keys_4144_);
return v_res_4149_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4___redArg___boxed(lean_object* v_x_4150_, lean_object* v_x_4151_, lean_object* v_x_4152_, lean_object* v_x_4153_, lean_object* v_x_4154_){
_start:
{
size_t v_x_2454__boxed_4155_; size_t v_x_2455__boxed_4156_; lean_object* v_res_4157_; 
v_x_2454__boxed_4155_ = lean_unbox_usize(v_x_4151_);
lean_dec(v_x_4151_);
v_x_2455__boxed_4156_ = lean_unbox_usize(v_x_4152_);
lean_dec(v_x_4152_);
v_res_4157_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4___redArg(v_x_4150_, v_x_2454__boxed_4155_, v_x_2455__boxed_4156_, v_x_4153_, v_x_4154_);
return v_res_4157_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1___redArg(lean_object* v_x_4158_, lean_object* v_x_4159_, lean_object* v_x_4160_){
_start:
{
uint64_t v___x_4161_; size_t v___x_4162_; size_t v___x_4163_; lean_object* v___x_4164_; 
v___x_4161_ = l_Lean_instHashableMVarId_hash(v_x_4159_);
v___x_4162_ = lean_uint64_to_usize(v___x_4161_);
v___x_4163_ = ((size_t)1ULL);
v___x_4164_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4___redArg(v_x_4158_, v___x_4162_, v___x_4163_, v_x_4159_, v_x_4160_);
return v___x_4164_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1___redArg(lean_object* v_mvarId_4165_, lean_object* v_val_4166_, lean_object* v___y_4167_){
_start:
{
lean_object* v___x_4169_; lean_object* v_mctx_4170_; lean_object* v_cache_4171_; lean_object* v_zetaDeltaFVarIds_4172_; lean_object* v_postponed_4173_; lean_object* v_diag_4174_; lean_object* v___x_4176_; uint8_t v_isShared_4177_; uint8_t v_isSharedCheck_4203_; 
v___x_4169_ = lean_st_ref_take(v___y_4167_);
v_mctx_4170_ = lean_ctor_get(v___x_4169_, 0);
v_cache_4171_ = lean_ctor_get(v___x_4169_, 1);
v_zetaDeltaFVarIds_4172_ = lean_ctor_get(v___x_4169_, 2);
v_postponed_4173_ = lean_ctor_get(v___x_4169_, 3);
v_diag_4174_ = lean_ctor_get(v___x_4169_, 4);
v_isSharedCheck_4203_ = !lean_is_exclusive(v___x_4169_);
if (v_isSharedCheck_4203_ == 0)
{
v___x_4176_ = v___x_4169_;
v_isShared_4177_ = v_isSharedCheck_4203_;
goto v_resetjp_4175_;
}
else
{
lean_inc(v_diag_4174_);
lean_inc(v_postponed_4173_);
lean_inc(v_zetaDeltaFVarIds_4172_);
lean_inc(v_cache_4171_);
lean_inc(v_mctx_4170_);
lean_dec(v___x_4169_);
v___x_4176_ = lean_box(0);
v_isShared_4177_ = v_isSharedCheck_4203_;
goto v_resetjp_4175_;
}
v_resetjp_4175_:
{
lean_object* v_depth_4178_; lean_object* v_levelAssignDepth_4179_; lean_object* v_lmvarCounter_4180_; lean_object* v_mvarCounter_4181_; lean_object* v_lDecls_4182_; lean_object* v_decls_4183_; lean_object* v_userNames_4184_; lean_object* v_lAssignment_4185_; lean_object* v_eAssignment_4186_; lean_object* v_dAssignment_4187_; lean_object* v_instanceTypedMVars_4188_; lean_object* v___x_4190_; uint8_t v_isShared_4191_; uint8_t v_isSharedCheck_4202_; 
v_depth_4178_ = lean_ctor_get(v_mctx_4170_, 0);
v_levelAssignDepth_4179_ = lean_ctor_get(v_mctx_4170_, 1);
v_lmvarCounter_4180_ = lean_ctor_get(v_mctx_4170_, 2);
v_mvarCounter_4181_ = lean_ctor_get(v_mctx_4170_, 3);
v_lDecls_4182_ = lean_ctor_get(v_mctx_4170_, 4);
v_decls_4183_ = lean_ctor_get(v_mctx_4170_, 5);
v_userNames_4184_ = lean_ctor_get(v_mctx_4170_, 6);
v_lAssignment_4185_ = lean_ctor_get(v_mctx_4170_, 7);
v_eAssignment_4186_ = lean_ctor_get(v_mctx_4170_, 8);
v_dAssignment_4187_ = lean_ctor_get(v_mctx_4170_, 9);
v_instanceTypedMVars_4188_ = lean_ctor_get(v_mctx_4170_, 10);
v_isSharedCheck_4202_ = !lean_is_exclusive(v_mctx_4170_);
if (v_isSharedCheck_4202_ == 0)
{
v___x_4190_ = v_mctx_4170_;
v_isShared_4191_ = v_isSharedCheck_4202_;
goto v_resetjp_4189_;
}
else
{
lean_inc(v_instanceTypedMVars_4188_);
lean_inc(v_dAssignment_4187_);
lean_inc(v_eAssignment_4186_);
lean_inc(v_lAssignment_4185_);
lean_inc(v_userNames_4184_);
lean_inc(v_decls_4183_);
lean_inc(v_lDecls_4182_);
lean_inc(v_mvarCounter_4181_);
lean_inc(v_lmvarCounter_4180_);
lean_inc(v_levelAssignDepth_4179_);
lean_inc(v_depth_4178_);
lean_dec(v_mctx_4170_);
v___x_4190_ = lean_box(0);
v_isShared_4191_ = v_isSharedCheck_4202_;
goto v_resetjp_4189_;
}
v_resetjp_4189_:
{
lean_object* v___x_4192_; lean_object* v___x_4193_; lean_object* v___x_4195_; 
v___x_4192_ = lean_box(0);
v___x_4193_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1___redArg(v_eAssignment_4186_, v_mvarId_4165_, v_val_4166_);
if (v_isShared_4191_ == 0)
{
lean_ctor_set(v___x_4190_, 8, v___x_4193_);
v___x_4195_ = v___x_4190_;
goto v_reusejp_4194_;
}
else
{
lean_object* v_reuseFailAlloc_4201_; 
v_reuseFailAlloc_4201_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v_reuseFailAlloc_4201_, 0, v_depth_4178_);
lean_ctor_set(v_reuseFailAlloc_4201_, 1, v_levelAssignDepth_4179_);
lean_ctor_set(v_reuseFailAlloc_4201_, 2, v_lmvarCounter_4180_);
lean_ctor_set(v_reuseFailAlloc_4201_, 3, v_mvarCounter_4181_);
lean_ctor_set(v_reuseFailAlloc_4201_, 4, v_lDecls_4182_);
lean_ctor_set(v_reuseFailAlloc_4201_, 5, v_decls_4183_);
lean_ctor_set(v_reuseFailAlloc_4201_, 6, v_userNames_4184_);
lean_ctor_set(v_reuseFailAlloc_4201_, 7, v_lAssignment_4185_);
lean_ctor_set(v_reuseFailAlloc_4201_, 8, v___x_4193_);
lean_ctor_set(v_reuseFailAlloc_4201_, 9, v_dAssignment_4187_);
lean_ctor_set(v_reuseFailAlloc_4201_, 10, v_instanceTypedMVars_4188_);
v___x_4195_ = v_reuseFailAlloc_4201_;
goto v_reusejp_4194_;
}
v_reusejp_4194_:
{
lean_object* v___x_4197_; 
if (v_isShared_4177_ == 0)
{
lean_ctor_set(v___x_4176_, 0, v___x_4195_);
v___x_4197_ = v___x_4176_;
goto v_reusejp_4196_;
}
else
{
lean_object* v_reuseFailAlloc_4200_; 
v_reuseFailAlloc_4200_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4200_, 0, v___x_4195_);
lean_ctor_set(v_reuseFailAlloc_4200_, 1, v_cache_4171_);
lean_ctor_set(v_reuseFailAlloc_4200_, 2, v_zetaDeltaFVarIds_4172_);
lean_ctor_set(v_reuseFailAlloc_4200_, 3, v_postponed_4173_);
lean_ctor_set(v_reuseFailAlloc_4200_, 4, v_diag_4174_);
v___x_4197_ = v_reuseFailAlloc_4200_;
goto v_reusejp_4196_;
}
v_reusejp_4196_:
{
lean_object* v___x_4198_; lean_object* v___x_4199_; 
v___x_4198_ = lean_st_ref_put(v___y_4167_, v___x_4197_);
v___x_4199_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4199_, 0, v___x_4192_);
return v___x_4199_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1___redArg___boxed(lean_object* v_mvarId_4204_, lean_object* v_val_4205_, lean_object* v___y_4206_, lean_object* v___y_4207_){
_start:
{
lean_object* v_res_4208_; 
v_res_4208_ = l_Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1___redArg(v_mvarId_4204_, v_val_4205_, v___y_4206_);
lean_dec(v___y_4206_);
return v_res_4208_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_extractLets_spec__0(size_t v_sz_4209_, size_t v_i_4210_, lean_object* v_bs_4211_){
_start:
{
uint8_t v___x_4212_; 
v___x_4212_ = lean_usize_dec_lt(v_i_4210_, v_sz_4209_);
if (v___x_4212_ == 0)
{
return v_bs_4211_;
}
else
{
lean_object* v_v_4213_; lean_object* v___x_4214_; lean_object* v_bs_x27_4215_; lean_object* v___x_4216_; size_t v___x_4217_; size_t v___x_4218_; lean_object* v___x_4219_; 
v_v_4213_ = lean_array_uget(v_bs_4211_, v_i_4210_);
v___x_4214_ = lean_unsigned_to_nat(0u);
v_bs_x27_4215_ = lean_array_uset(v_bs_4211_, v_i_4210_, v___x_4214_);
v___x_4216_ = l_Lean_Expr_fvar___override(v_v_4213_);
v___x_4217_ = ((size_t)1ULL);
v___x_4218_ = lean_usize_add(v_i_4210_, v___x_4217_);
v___x_4219_ = lean_array_uset(v_bs_x27_4215_, v_i_4210_, v___x_4216_);
v_i_4210_ = v___x_4218_;
v_bs_4211_ = v___x_4219_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_extractLets_spec__0___boxed(lean_object* v_sz_4221_, lean_object* v_i_4222_, lean_object* v_bs_4223_){
_start:
{
size_t v_sz_boxed_4224_; size_t v_i_boxed_4225_; lean_object* v_res_4226_; 
v_sz_boxed_4224_ = lean_unbox_usize(v_sz_4221_);
lean_dec(v_sz_4221_);
v_i_boxed_4225_ = lean_unbox_usize(v_i_4222_);
lean_dec(v_i_4222_);
v_res_4226_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_extractLets_spec__0(v_sz_boxed_4224_, v_i_boxed_4225_, v_bs_4223_);
return v_res_4226_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLets___lam__0(lean_object* v___x_4227_, lean_object* v_mvarId_4228_, lean_object* v_a_4229_, lean_object* v___x_4230_, lean_object* v_fvarIds_4231_, lean_object* v_es_4232_, lean_object* v_givenNames_x27_4233_, lean_object* v___y_4234_, lean_object* v___y_4235_, lean_object* v___y_4236_, lean_object* v___y_4237_){
_start:
{
lean_object* v___x_4239_; lean_object* v___x_4240_; lean_object* v___x_4290_; uint8_t v___x_4291_; 
v___x_4239_ = lean_unsigned_to_nat(0u);
v___x_4240_ = lean_array_get_borrowed(v___x_4227_, v_es_4232_, v___x_4239_);
v___x_4290_ = lean_array_get_size(v_fvarIds_4231_);
v___x_4291_ = lean_nat_dec_eq(v___x_4290_, v___x_4239_);
if (v___x_4291_ == 0)
{
lean_dec(v___x_4230_);
goto v___jp_4241_;
}
else
{
uint8_t v___x_4292_; 
v___x_4292_ = lean_expr_eqv(v_a_4229_, v___x_4240_);
if (v___x_4292_ == 0)
{
lean_dec(v___x_4230_);
goto v___jp_4241_;
}
else
{
lean_object* v___x_4293_; 
lean_inc(v_mvarId_4228_);
v___x_4293_ = l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg(v___x_4230_, v_mvarId_4228_, v___y_4234_, v___y_4235_, v___y_4236_, v___y_4237_);
if (lean_obj_tag(v___x_4293_) == 0)
{
lean_dec_ref_known(v___x_4293_, 1);
goto v___jp_4241_;
}
else
{
lean_object* v_a_4294_; lean_object* v___x_4296_; uint8_t v_isShared_4297_; uint8_t v_isSharedCheck_4301_; 
lean_dec(v_givenNames_x27_4233_);
lean_dec_ref(v_fvarIds_4231_);
lean_dec(v_mvarId_4228_);
v_a_4294_ = lean_ctor_get(v___x_4293_, 0);
v_isSharedCheck_4301_ = !lean_is_exclusive(v___x_4293_);
if (v_isSharedCheck_4301_ == 0)
{
v___x_4296_ = v___x_4293_;
v_isShared_4297_ = v_isSharedCheck_4301_;
goto v_resetjp_4295_;
}
else
{
lean_inc(v_a_4294_);
lean_dec(v___x_4293_);
v___x_4296_ = lean_box(0);
v_isShared_4297_ = v_isSharedCheck_4301_;
goto v_resetjp_4295_;
}
v_resetjp_4295_:
{
lean_object* v___x_4299_; 
if (v_isShared_4297_ == 0)
{
v___x_4299_ = v___x_4296_;
goto v_reusejp_4298_;
}
else
{
lean_object* v_reuseFailAlloc_4300_; 
v_reuseFailAlloc_4300_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4300_, 0, v_a_4294_);
v___x_4299_ = v_reuseFailAlloc_4300_;
goto v_reusejp_4298_;
}
v_reusejp_4298_:
{
return v___x_4299_;
}
}
}
}
}
v___jp_4241_:
{
lean_object* v___x_4242_; 
lean_inc(v_mvarId_4228_);
v___x_4242_ = l_Lean_MVarId_getTag(v_mvarId_4228_, v___y_4234_, v___y_4235_, v___y_4236_, v___y_4237_);
if (lean_obj_tag(v___x_4242_) == 0)
{
lean_object* v_a_4243_; lean_object* v___x_4244_; 
v_a_4243_ = lean_ctor_get(v___x_4242_, 0);
lean_inc(v_a_4243_);
lean_dec_ref_known(v___x_4242_, 1);
lean_inc(v___x_4240_);
v___x_4244_ = l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(v___x_4240_, v_a_4243_, v___y_4234_, v___y_4235_, v___y_4236_, v___y_4237_);
if (lean_obj_tag(v___x_4244_) == 0)
{
lean_object* v_a_4245_; size_t v_sz_4246_; size_t v___x_4247_; lean_object* v___x_4248_; uint8_t v___x_4249_; uint8_t v___x_4250_; uint8_t v___x_4251_; lean_object* v___x_4252_; 
v_a_4245_ = lean_ctor_get(v___x_4244_, 0);
lean_inc_n(v_a_4245_, 2);
lean_dec_ref_known(v___x_4244_, 1);
v_sz_4246_ = lean_array_size(v_fvarIds_4231_);
v___x_4247_ = ((size_t)0ULL);
lean_inc_ref(v_fvarIds_4231_);
v___x_4248_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_extractLets_spec__0(v_sz_4246_, v___x_4247_, v_fvarIds_4231_);
v___x_4249_ = 0;
v___x_4250_ = 1;
v___x_4251_ = 1;
v___x_4252_ = l_Lean_Meta_mkLetFVars(v___x_4248_, v_a_4245_, v___x_4249_, v___x_4250_, v___x_4251_, v___y_4234_, v___y_4235_, v___y_4236_, v___y_4237_);
lean_dec_ref(v___x_4248_);
if (lean_obj_tag(v___x_4252_) == 0)
{
lean_object* v_a_4253_; lean_object* v___x_4254_; lean_object* v___x_4256_; uint8_t v_isShared_4257_; uint8_t v_isSharedCheck_4264_; 
v_a_4253_ = lean_ctor_get(v___x_4252_, 0);
lean_inc(v_a_4253_);
lean_dec_ref_known(v___x_4252_, 1);
v___x_4254_ = l_Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1___redArg(v_mvarId_4228_, v_a_4253_, v___y_4235_);
v_isSharedCheck_4264_ = !lean_is_exclusive(v___x_4254_);
if (v_isSharedCheck_4264_ == 0)
{
lean_object* v_unused_4265_; 
v_unused_4265_ = lean_ctor_get(v___x_4254_, 0);
lean_dec(v_unused_4265_);
v___x_4256_ = v___x_4254_;
v_isShared_4257_ = v_isSharedCheck_4264_;
goto v_resetjp_4255_;
}
else
{
lean_dec(v___x_4254_);
v___x_4256_ = lean_box(0);
v_isShared_4257_ = v_isSharedCheck_4264_;
goto v_resetjp_4255_;
}
v_resetjp_4255_:
{
lean_object* v___x_4258_; lean_object* v___x_4259_; lean_object* v___x_4260_; lean_object* v___x_4262_; 
v___x_4258_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4258_, 0, v_fvarIds_4231_);
lean_ctor_set(v___x_4258_, 1, v_givenNames_x27_4233_);
v___x_4259_ = l_Lean_Expr_mvarId_x21(v_a_4245_);
lean_dec(v_a_4245_);
v___x_4260_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4260_, 0, v___x_4258_);
lean_ctor_set(v___x_4260_, 1, v___x_4259_);
if (v_isShared_4257_ == 0)
{
lean_ctor_set(v___x_4256_, 0, v___x_4260_);
v___x_4262_ = v___x_4256_;
goto v_reusejp_4261_;
}
else
{
lean_object* v_reuseFailAlloc_4263_; 
v_reuseFailAlloc_4263_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4263_, 0, v___x_4260_);
v___x_4262_ = v_reuseFailAlloc_4263_;
goto v_reusejp_4261_;
}
v_reusejp_4261_:
{
return v___x_4262_;
}
}
}
else
{
lean_object* v_a_4266_; lean_object* v___x_4268_; uint8_t v_isShared_4269_; uint8_t v_isSharedCheck_4273_; 
lean_dec(v_a_4245_);
lean_dec(v_givenNames_x27_4233_);
lean_dec_ref(v_fvarIds_4231_);
lean_dec(v_mvarId_4228_);
v_a_4266_ = lean_ctor_get(v___x_4252_, 0);
v_isSharedCheck_4273_ = !lean_is_exclusive(v___x_4252_);
if (v_isSharedCheck_4273_ == 0)
{
v___x_4268_ = v___x_4252_;
v_isShared_4269_ = v_isSharedCheck_4273_;
goto v_resetjp_4267_;
}
else
{
lean_inc(v_a_4266_);
lean_dec(v___x_4252_);
v___x_4268_ = lean_box(0);
v_isShared_4269_ = v_isSharedCheck_4273_;
goto v_resetjp_4267_;
}
v_resetjp_4267_:
{
lean_object* v___x_4271_; 
if (v_isShared_4269_ == 0)
{
v___x_4271_ = v___x_4268_;
goto v_reusejp_4270_;
}
else
{
lean_object* v_reuseFailAlloc_4272_; 
v_reuseFailAlloc_4272_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4272_, 0, v_a_4266_);
v___x_4271_ = v_reuseFailAlloc_4272_;
goto v_reusejp_4270_;
}
v_reusejp_4270_:
{
return v___x_4271_;
}
}
}
}
else
{
lean_object* v_a_4274_; lean_object* v___x_4276_; uint8_t v_isShared_4277_; uint8_t v_isSharedCheck_4281_; 
lean_dec(v_givenNames_x27_4233_);
lean_dec_ref(v_fvarIds_4231_);
lean_dec(v_mvarId_4228_);
v_a_4274_ = lean_ctor_get(v___x_4244_, 0);
v_isSharedCheck_4281_ = !lean_is_exclusive(v___x_4244_);
if (v_isSharedCheck_4281_ == 0)
{
v___x_4276_ = v___x_4244_;
v_isShared_4277_ = v_isSharedCheck_4281_;
goto v_resetjp_4275_;
}
else
{
lean_inc(v_a_4274_);
lean_dec(v___x_4244_);
v___x_4276_ = lean_box(0);
v_isShared_4277_ = v_isSharedCheck_4281_;
goto v_resetjp_4275_;
}
v_resetjp_4275_:
{
lean_object* v___x_4279_; 
if (v_isShared_4277_ == 0)
{
v___x_4279_ = v___x_4276_;
goto v_reusejp_4278_;
}
else
{
lean_object* v_reuseFailAlloc_4280_; 
v_reuseFailAlloc_4280_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4280_, 0, v_a_4274_);
v___x_4279_ = v_reuseFailAlloc_4280_;
goto v_reusejp_4278_;
}
v_reusejp_4278_:
{
return v___x_4279_;
}
}
}
}
else
{
lean_object* v_a_4282_; lean_object* v___x_4284_; uint8_t v_isShared_4285_; uint8_t v_isSharedCheck_4289_; 
lean_dec(v_givenNames_x27_4233_);
lean_dec_ref(v_fvarIds_4231_);
lean_dec(v_mvarId_4228_);
v_a_4282_ = lean_ctor_get(v___x_4242_, 0);
v_isSharedCheck_4289_ = !lean_is_exclusive(v___x_4242_);
if (v_isSharedCheck_4289_ == 0)
{
v___x_4284_ = v___x_4242_;
v_isShared_4285_ = v_isSharedCheck_4289_;
goto v_resetjp_4283_;
}
else
{
lean_inc(v_a_4282_);
lean_dec(v___x_4242_);
v___x_4284_ = lean_box(0);
v_isShared_4285_ = v_isSharedCheck_4289_;
goto v_resetjp_4283_;
}
v_resetjp_4283_:
{
lean_object* v___x_4287_; 
if (v_isShared_4285_ == 0)
{
v___x_4287_ = v___x_4284_;
goto v_reusejp_4286_;
}
else
{
lean_object* v_reuseFailAlloc_4288_; 
v_reuseFailAlloc_4288_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4288_, 0, v_a_4282_);
v___x_4287_ = v_reuseFailAlloc_4288_;
goto v_reusejp_4286_;
}
v_reusejp_4286_:
{
return v___x_4287_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLets___lam__0___boxed(lean_object* v___x_4302_, lean_object* v_mvarId_4303_, lean_object* v_a_4304_, lean_object* v___x_4305_, lean_object* v_fvarIds_4306_, lean_object* v_es_4307_, lean_object* v_givenNames_x27_4308_, lean_object* v___y_4309_, lean_object* v___y_4310_, lean_object* v___y_4311_, lean_object* v___y_4312_, lean_object* v___y_4313_){
_start:
{
lean_object* v_res_4314_; 
v_res_4314_ = l_Lean_MVarId_extractLets___lam__0(v___x_4302_, v_mvarId_4303_, v_a_4304_, v___x_4305_, v_fvarIds_4306_, v_es_4307_, v_givenNames_x27_4308_, v___y_4309_, v___y_4310_, v___y_4311_, v___y_4312_);
lean_dec(v___y_4312_);
lean_dec_ref(v___y_4311_);
lean_dec(v___y_4310_);
lean_dec_ref(v___y_4309_);
lean_dec_ref(v_es_4307_);
lean_dec_ref(v_a_4304_);
lean_dec_ref(v___x_4302_);
return v_res_4314_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLets___lam__1(lean_object* v_mvarId_4315_, lean_object* v___x_4316_, lean_object* v___x_4317_, lean_object* v_givenNames_4318_, lean_object* v_config_4319_, lean_object* v___y_4320_, lean_object* v___y_4321_, lean_object* v___y_4322_, lean_object* v___y_4323_){
_start:
{
lean_object* v___x_4325_; 
lean_inc(v___x_4316_);
lean_inc(v_mvarId_4315_);
v___x_4325_ = l_Lean_MVarId_checkNotAssigned(v_mvarId_4315_, v___x_4316_, v___y_4320_, v___y_4321_, v___y_4322_, v___y_4323_);
if (lean_obj_tag(v___x_4325_) == 0)
{
lean_object* v___x_4326_; 
lean_dec_ref_known(v___x_4325_, 1);
lean_inc(v_mvarId_4315_);
v___x_4326_ = l_Lean_MVarId_getType(v_mvarId_4315_, v___y_4320_, v___y_4321_, v___y_4322_, v___y_4323_);
if (lean_obj_tag(v___x_4326_) == 0)
{
lean_object* v_a_4327_; lean_object* v___f_4328_; lean_object* v___x_4329_; lean_object* v___x_4330_; lean_object* v___x_4331_; lean_object* v___x_4332_; 
v_a_4327_ = lean_ctor_get(v___x_4326_, 0);
lean_inc_n(v_a_4327_, 2);
lean_dec_ref_known(v___x_4326_, 1);
v___f_4328_ = lean_alloc_closure((void*)(l_Lean_MVarId_extractLets___lam__0___boxed), 12, 4);
lean_closure_set(v___f_4328_, 0, v___x_4317_);
lean_closure_set(v___f_4328_, 1, v_mvarId_4315_);
lean_closure_set(v___f_4328_, 2, v_a_4327_);
lean_closure_set(v___f_4328_, 3, v___x_4316_);
v___x_4329_ = lean_unsigned_to_nat(1u);
v___x_4330_ = lean_mk_empty_array_with_capacity(v___x_4329_);
v___x_4331_ = lean_array_push(v___x_4330_, v_a_4327_);
v___x_4332_ = l_Lean_Meta_extractLets___at___00Lean_MVarId_extractLets_spec__2___redArg(v___x_4331_, v_givenNames_4318_, v___f_4328_, v_config_4319_, v___y_4320_, v___y_4321_, v___y_4322_, v___y_4323_);
return v___x_4332_;
}
else
{
lean_object* v_a_4333_; lean_object* v___x_4335_; uint8_t v_isShared_4336_; uint8_t v_isSharedCheck_4340_; 
lean_dec(v_givenNames_4318_);
lean_dec_ref(v___x_4317_);
lean_dec(v___x_4316_);
lean_dec(v_mvarId_4315_);
v_a_4333_ = lean_ctor_get(v___x_4326_, 0);
v_isSharedCheck_4340_ = !lean_is_exclusive(v___x_4326_);
if (v_isSharedCheck_4340_ == 0)
{
v___x_4335_ = v___x_4326_;
v_isShared_4336_ = v_isSharedCheck_4340_;
goto v_resetjp_4334_;
}
else
{
lean_inc(v_a_4333_);
lean_dec(v___x_4326_);
v___x_4335_ = lean_box(0);
v_isShared_4336_ = v_isSharedCheck_4340_;
goto v_resetjp_4334_;
}
v_resetjp_4334_:
{
lean_object* v___x_4338_; 
if (v_isShared_4336_ == 0)
{
v___x_4338_ = v___x_4335_;
goto v_reusejp_4337_;
}
else
{
lean_object* v_reuseFailAlloc_4339_; 
v_reuseFailAlloc_4339_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4339_, 0, v_a_4333_);
v___x_4338_ = v_reuseFailAlloc_4339_;
goto v_reusejp_4337_;
}
v_reusejp_4337_:
{
return v___x_4338_;
}
}
}
}
else
{
lean_object* v_a_4341_; lean_object* v___x_4343_; uint8_t v_isShared_4344_; uint8_t v_isSharedCheck_4348_; 
lean_dec(v_givenNames_4318_);
lean_dec_ref(v___x_4317_);
lean_dec(v___x_4316_);
lean_dec(v_mvarId_4315_);
v_a_4341_ = lean_ctor_get(v___x_4325_, 0);
v_isSharedCheck_4348_ = !lean_is_exclusive(v___x_4325_);
if (v_isSharedCheck_4348_ == 0)
{
v___x_4343_ = v___x_4325_;
v_isShared_4344_ = v_isSharedCheck_4348_;
goto v_resetjp_4342_;
}
else
{
lean_inc(v_a_4341_);
lean_dec(v___x_4325_);
v___x_4343_ = lean_box(0);
v_isShared_4344_ = v_isSharedCheck_4348_;
goto v_resetjp_4342_;
}
v_resetjp_4342_:
{
lean_object* v___x_4346_; 
if (v_isShared_4344_ == 0)
{
v___x_4346_ = v___x_4343_;
goto v_reusejp_4345_;
}
else
{
lean_object* v_reuseFailAlloc_4347_; 
v_reuseFailAlloc_4347_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4347_, 0, v_a_4341_);
v___x_4346_ = v_reuseFailAlloc_4347_;
goto v_reusejp_4345_;
}
v_reusejp_4345_:
{
return v___x_4346_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLets___lam__1___boxed(lean_object* v_mvarId_4349_, lean_object* v___x_4350_, lean_object* v___x_4351_, lean_object* v_givenNames_4352_, lean_object* v_config_4353_, lean_object* v___y_4354_, lean_object* v___y_4355_, lean_object* v___y_4356_, lean_object* v___y_4357_, lean_object* v___y_4358_){
_start:
{
lean_object* v_res_4359_; 
v_res_4359_ = l_Lean_MVarId_extractLets___lam__1(v_mvarId_4349_, v___x_4350_, v___x_4351_, v_givenNames_4352_, v_config_4353_, v___y_4354_, v___y_4355_, v___y_4356_, v___y_4357_);
lean_dec(v___y_4357_);
lean_dec_ref(v___y_4356_);
lean_dec(v___y_4355_);
lean_dec_ref(v___y_4354_);
lean_dec_ref(v_config_4353_);
return v_res_4359_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLets(lean_object* v_mvarId_4363_, lean_object* v_givenNames_4364_, lean_object* v_config_4365_, lean_object* v_a_4366_, lean_object* v_a_4367_, lean_object* v_a_4368_, lean_object* v_a_4369_){
_start:
{
lean_object* v___x_4371_; lean_object* v___x_4372_; lean_object* v___f_4373_; lean_object* v___x_4374_; 
v___x_4371_ = l_Lean_instInhabitedExpr;
v___x_4372_ = ((lean_object*)(l_Lean_MVarId_extractLets___closed__1));
lean_inc(v_mvarId_4363_);
v___f_4373_ = lean_alloc_closure((void*)(l_Lean_MVarId_extractLets___lam__1___boxed), 10, 5);
lean_closure_set(v___f_4373_, 0, v_mvarId_4363_);
lean_closure_set(v___f_4373_, 1, v___x_4372_);
lean_closure_set(v___f_4373_, 2, v___x_4371_);
lean_closure_set(v___f_4373_, 3, v_givenNames_4364_);
lean_closure_set(v___f_4373_, 4, v_config_4365_);
v___x_4374_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_extractLets_spec__3___redArg(v_mvarId_4363_, v___f_4373_, v_a_4366_, v_a_4367_, v_a_4368_, v_a_4369_);
return v___x_4374_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLets___boxed(lean_object* v_mvarId_4375_, lean_object* v_givenNames_4376_, lean_object* v_config_4377_, lean_object* v_a_4378_, lean_object* v_a_4379_, lean_object* v_a_4380_, lean_object* v_a_4381_, lean_object* v_a_4382_){
_start:
{
lean_object* v_res_4383_; 
v_res_4383_ = l_Lean_MVarId_extractLets(v_mvarId_4375_, v_givenNames_4376_, v_config_4377_, v_a_4378_, v_a_4379_, v_a_4380_, v_a_4381_);
lean_dec(v_a_4381_);
lean_dec_ref(v_a_4380_);
lean_dec(v_a_4379_);
lean_dec_ref(v_a_4378_);
return v_res_4383_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1(lean_object* v_mvarId_4384_, lean_object* v_val_4385_, lean_object* v___y_4386_, lean_object* v___y_4387_, lean_object* v___y_4388_, lean_object* v___y_4389_){
_start:
{
lean_object* v___x_4391_; 
v___x_4391_ = l_Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1___redArg(v_mvarId_4384_, v_val_4385_, v___y_4387_);
return v___x_4391_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1___boxed(lean_object* v_mvarId_4392_, lean_object* v_val_4393_, lean_object* v___y_4394_, lean_object* v___y_4395_, lean_object* v___y_4396_, lean_object* v___y_4397_, lean_object* v___y_4398_){
_start:
{
lean_object* v_res_4399_; 
v_res_4399_ = l_Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1(v_mvarId_4392_, v_val_4393_, v___y_4394_, v___y_4395_, v___y_4396_, v___y_4397_);
lean_dec(v___y_4397_);
lean_dec_ref(v___y_4396_);
lean_dec(v___y_4395_);
lean_dec_ref(v___y_4394_);
return v_res_4399_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1(lean_object* v_00_u03b2_4400_, lean_object* v_x_4401_, lean_object* v_x_4402_, lean_object* v_x_4403_){
_start:
{
lean_object* v___x_4404_; 
v___x_4404_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1___redArg(v_x_4401_, v_x_4402_, v_x_4403_);
return v___x_4404_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4(lean_object* v_00_u03b2_4405_, lean_object* v_x_4406_, size_t v_x_4407_, size_t v_x_4408_, lean_object* v_x_4409_, lean_object* v_x_4410_){
_start:
{
lean_object* v___x_4411_; 
v___x_4411_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4___redArg(v_x_4406_, v_x_4407_, v_x_4408_, v_x_4409_, v_x_4410_);
return v___x_4411_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4___boxed(lean_object* v_00_u03b2_4412_, lean_object* v_x_4413_, lean_object* v_x_4414_, lean_object* v_x_4415_, lean_object* v_x_4416_, lean_object* v_x_4417_){
_start:
{
size_t v_x_2957__boxed_4418_; size_t v_x_2958__boxed_4419_; lean_object* v_res_4420_; 
v_x_2957__boxed_4418_ = lean_unbox_usize(v_x_4414_);
lean_dec(v_x_4414_);
v_x_2958__boxed_4419_ = lean_unbox_usize(v_x_4415_);
lean_dec(v_x_4415_);
v_res_4420_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4(v_00_u03b2_4412_, v_x_4413_, v_x_2957__boxed_4418_, v_x_2958__boxed_4419_, v_x_4416_, v_x_4417_);
return v_res_4420_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__5(lean_object* v_00_u03b2_4421_, lean_object* v_n_4422_, lean_object* v_k_4423_, lean_object* v_v_4424_){
_start:
{
lean_object* v___x_4425_; 
v___x_4425_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__5___redArg(v_n_4422_, v_k_4423_, v_v_4424_);
return v___x_4425_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__6(lean_object* v_00_u03b2_4426_, size_t v_depth_4427_, lean_object* v_keys_4428_, lean_object* v_vals_4429_, lean_object* v_heq_4430_, lean_object* v_i_4431_, lean_object* v_entries_4432_){
_start:
{
lean_object* v___x_4433_; 
v___x_4433_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__6___redArg(v_depth_4427_, v_keys_4428_, v_vals_4429_, v_i_4431_, v_entries_4432_);
return v___x_4433_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__6___boxed(lean_object* v_00_u03b2_4434_, lean_object* v_depth_4435_, lean_object* v_keys_4436_, lean_object* v_vals_4437_, lean_object* v_heq_4438_, lean_object* v_i_4439_, lean_object* v_entries_4440_){
_start:
{
size_t v_depth_boxed_4441_; lean_object* v_res_4442_; 
v_depth_boxed_4441_ = lean_unbox_usize(v_depth_4435_);
lean_dec(v_depth_4435_);
v_res_4442_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__6(v_00_u03b2_4434_, v_depth_boxed_4441_, v_keys_4436_, v_vals_4437_, v_heq_4438_, v_i_4439_, v_entries_4440_);
lean_dec_ref(v_vals_4437_);
lean_dec_ref(v_keys_4436_);
return v_res_4442_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__5_spec__6(lean_object* v_00_u03b2_4443_, lean_object* v_x_4444_, lean_object* v_x_4445_, lean_object* v_x_4446_, lean_object* v_x_4447_){
_start:
{
lean_object* v___x_4448_; 
v___x_4448_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1_spec__1_spec__4_spec__5_spec__6___redArg(v_x_4444_, v_x_4445_, v_x_4446_, v_x_4447_);
return v___x_4448_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_extractLetsLocalDecl_spec__0(size_t v_sz_4449_, size_t v_i_4450_, lean_object* v_bs_4451_){
_start:
{
uint8_t v___x_4452_; 
v___x_4452_ = lean_usize_dec_lt(v_i_4450_, v_sz_4449_);
if (v___x_4452_ == 0)
{
return v_bs_4451_;
}
else
{
lean_object* v_v_4453_; lean_object* v___x_4454_; lean_object* v_bs_x27_4455_; lean_object* v___x_4456_; size_t v___x_4457_; size_t v___x_4458_; lean_object* v___x_4459_; 
v_v_4453_ = lean_array_uget(v_bs_4451_, v_i_4450_);
v___x_4454_ = lean_unsigned_to_nat(0u);
v_bs_x27_4455_ = lean_array_uset(v_bs_4451_, v_i_4450_, v___x_4454_);
v___x_4456_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4456_, 0, v_v_4453_);
v___x_4457_ = ((size_t)1ULL);
v___x_4458_ = lean_usize_add(v_i_4450_, v___x_4457_);
v___x_4459_ = lean_array_uset(v_bs_x27_4455_, v_i_4450_, v___x_4456_);
v_i_4450_ = v___x_4458_;
v_bs_4451_ = v___x_4459_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_extractLetsLocalDecl_spec__0___boxed(lean_object* v_sz_4461_, lean_object* v_i_4462_, lean_object* v_bs_4463_){
_start:
{
size_t v_sz_boxed_4464_; size_t v_i_boxed_4465_; lean_object* v_res_4466_; 
v_sz_boxed_4464_ = lean_unbox_usize(v_sz_4461_);
lean_dec(v_sz_4461_);
v_i_boxed_4465_ = lean_unbox_usize(v_i_4462_);
lean_dec(v_i_4462_);
v_res_4466_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_extractLetsLocalDecl_spec__0(v_sz_boxed_4464_, v_i_boxed_4465_, v_bs_4463_);
return v_res_4466_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__0(lean_object* v_mvarId_4467_, lean_object* v_fvars_4468_, lean_object* v_fvarIds_4469_, lean_object* v_givenNames_x27_4470_, lean_object* v_targetNew_4471_, lean_object* v___y_4472_, lean_object* v___y_4473_, lean_object* v___y_4474_, lean_object* v___y_4475_){
_start:
{
lean_object* v___x_4477_; 
lean_inc(v_mvarId_4467_);
v___x_4477_ = l_Lean_MVarId_getTag(v_mvarId_4467_, v___y_4472_, v___y_4473_, v___y_4474_, v___y_4475_);
if (lean_obj_tag(v___x_4477_) == 0)
{
lean_object* v_a_4478_; lean_object* v___x_4479_; 
v_a_4478_ = lean_ctor_get(v___x_4477_, 0);
lean_inc(v_a_4478_);
lean_dec_ref_known(v___x_4477_, 1);
v___x_4479_ = l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(v_targetNew_4471_, v_a_4478_, v___y_4472_, v___y_4473_, v___y_4474_, v___y_4475_);
if (lean_obj_tag(v___x_4479_) == 0)
{
lean_object* v_a_4480_; size_t v_sz_4481_; size_t v___x_4482_; lean_object* v___x_4483_; uint8_t v___x_4484_; uint8_t v___x_4485_; uint8_t v___x_4486_; lean_object* v___x_4487_; 
v_a_4480_ = lean_ctor_get(v___x_4479_, 0);
lean_inc_n(v_a_4480_, 2);
lean_dec_ref_known(v___x_4479_, 1);
v_sz_4481_ = lean_array_size(v_fvarIds_4469_);
v___x_4482_ = ((size_t)0ULL);
lean_inc_ref(v_fvarIds_4469_);
v___x_4483_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_extractLets_spec__0(v_sz_4481_, v___x_4482_, v_fvarIds_4469_);
v___x_4484_ = 0;
v___x_4485_ = 1;
v___x_4486_ = 1;
v___x_4487_ = l_Lean_Meta_mkLetFVars(v___x_4483_, v_a_4480_, v___x_4484_, v___x_4485_, v___x_4486_, v___y_4472_, v___y_4473_, v___y_4474_, v___y_4475_);
lean_dec_ref(v___x_4483_);
if (lean_obj_tag(v___x_4487_) == 0)
{
lean_object* v_a_4488_; lean_object* v___x_4489_; lean_object* v___x_4491_; uint8_t v_isShared_4492_; uint8_t v_isSharedCheck_4502_; 
v_a_4488_ = lean_ctor_get(v___x_4487_, 0);
lean_inc(v_a_4488_);
lean_dec_ref_known(v___x_4487_, 1);
v___x_4489_ = l_Lean_MVarId_assign___at___00Lean_MVarId_extractLets_spec__1___redArg(v_mvarId_4467_, v_a_4488_, v___y_4473_);
v_isSharedCheck_4502_ = !lean_is_exclusive(v___x_4489_);
if (v_isSharedCheck_4502_ == 0)
{
lean_object* v_unused_4503_; 
v_unused_4503_ = lean_ctor_get(v___x_4489_, 0);
lean_dec(v_unused_4503_);
v___x_4491_ = v___x_4489_;
v_isShared_4492_ = v_isSharedCheck_4502_;
goto v_resetjp_4490_;
}
else
{
lean_dec(v___x_4489_);
v___x_4491_ = lean_box(0);
v_isShared_4492_ = v_isSharedCheck_4502_;
goto v_resetjp_4490_;
}
v_resetjp_4490_:
{
lean_object* v___x_4493_; size_t v_sz_4494_; lean_object* v___x_4495_; lean_object* v___x_4496_; lean_object* v___x_4497_; lean_object* v___x_4498_; lean_object* v___x_4500_; 
v___x_4493_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4493_, 0, v_fvarIds_4469_);
lean_ctor_set(v___x_4493_, 1, v_givenNames_x27_4470_);
v_sz_4494_ = lean_array_size(v_fvars_4468_);
v___x_4495_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_extractLetsLocalDecl_spec__0(v_sz_4494_, v___x_4482_, v_fvars_4468_);
v___x_4496_ = l_Lean_Expr_mvarId_x21(v_a_4480_);
lean_dec(v_a_4480_);
v___x_4497_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4497_, 0, v___x_4495_);
lean_ctor_set(v___x_4497_, 1, v___x_4496_);
v___x_4498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4498_, 0, v___x_4493_);
lean_ctor_set(v___x_4498_, 1, v___x_4497_);
if (v_isShared_4492_ == 0)
{
lean_ctor_set(v___x_4491_, 0, v___x_4498_);
v___x_4500_ = v___x_4491_;
goto v_reusejp_4499_;
}
else
{
lean_object* v_reuseFailAlloc_4501_; 
v_reuseFailAlloc_4501_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4501_, 0, v___x_4498_);
v___x_4500_ = v_reuseFailAlloc_4501_;
goto v_reusejp_4499_;
}
v_reusejp_4499_:
{
return v___x_4500_;
}
}
}
else
{
lean_object* v_a_4504_; lean_object* v___x_4506_; uint8_t v_isShared_4507_; uint8_t v_isSharedCheck_4511_; 
lean_dec(v_a_4480_);
lean_dec(v_givenNames_x27_4470_);
lean_dec_ref(v_fvarIds_4469_);
lean_dec_ref(v_fvars_4468_);
lean_dec(v_mvarId_4467_);
v_a_4504_ = lean_ctor_get(v___x_4487_, 0);
v_isSharedCheck_4511_ = !lean_is_exclusive(v___x_4487_);
if (v_isSharedCheck_4511_ == 0)
{
v___x_4506_ = v___x_4487_;
v_isShared_4507_ = v_isSharedCheck_4511_;
goto v_resetjp_4505_;
}
else
{
lean_inc(v_a_4504_);
lean_dec(v___x_4487_);
v___x_4506_ = lean_box(0);
v_isShared_4507_ = v_isSharedCheck_4511_;
goto v_resetjp_4505_;
}
v_resetjp_4505_:
{
lean_object* v___x_4509_; 
if (v_isShared_4507_ == 0)
{
v___x_4509_ = v___x_4506_;
goto v_reusejp_4508_;
}
else
{
lean_object* v_reuseFailAlloc_4510_; 
v_reuseFailAlloc_4510_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4510_, 0, v_a_4504_);
v___x_4509_ = v_reuseFailAlloc_4510_;
goto v_reusejp_4508_;
}
v_reusejp_4508_:
{
return v___x_4509_;
}
}
}
}
else
{
lean_object* v_a_4512_; lean_object* v___x_4514_; uint8_t v_isShared_4515_; uint8_t v_isSharedCheck_4519_; 
lean_dec(v_givenNames_x27_4470_);
lean_dec_ref(v_fvarIds_4469_);
lean_dec_ref(v_fvars_4468_);
lean_dec(v_mvarId_4467_);
v_a_4512_ = lean_ctor_get(v___x_4479_, 0);
v_isSharedCheck_4519_ = !lean_is_exclusive(v___x_4479_);
if (v_isSharedCheck_4519_ == 0)
{
v___x_4514_ = v___x_4479_;
v_isShared_4515_ = v_isSharedCheck_4519_;
goto v_resetjp_4513_;
}
else
{
lean_inc(v_a_4512_);
lean_dec(v___x_4479_);
v___x_4514_ = lean_box(0);
v_isShared_4515_ = v_isSharedCheck_4519_;
goto v_resetjp_4513_;
}
v_resetjp_4513_:
{
lean_object* v___x_4517_; 
if (v_isShared_4515_ == 0)
{
v___x_4517_ = v___x_4514_;
goto v_reusejp_4516_;
}
else
{
lean_object* v_reuseFailAlloc_4518_; 
v_reuseFailAlloc_4518_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4518_, 0, v_a_4512_);
v___x_4517_ = v_reuseFailAlloc_4518_;
goto v_reusejp_4516_;
}
v_reusejp_4516_:
{
return v___x_4517_;
}
}
}
}
else
{
lean_object* v_a_4520_; lean_object* v___x_4522_; uint8_t v_isShared_4523_; uint8_t v_isSharedCheck_4527_; 
lean_dec_ref(v_targetNew_4471_);
lean_dec(v_givenNames_x27_4470_);
lean_dec_ref(v_fvarIds_4469_);
lean_dec_ref(v_fvars_4468_);
lean_dec(v_mvarId_4467_);
v_a_4520_ = lean_ctor_get(v___x_4477_, 0);
v_isSharedCheck_4527_ = !lean_is_exclusive(v___x_4477_);
if (v_isSharedCheck_4527_ == 0)
{
v___x_4522_ = v___x_4477_;
v_isShared_4523_ = v_isSharedCheck_4527_;
goto v_resetjp_4521_;
}
else
{
lean_inc(v_a_4520_);
lean_dec(v___x_4477_);
v___x_4522_ = lean_box(0);
v_isShared_4523_ = v_isSharedCheck_4527_;
goto v_resetjp_4521_;
}
v_resetjp_4521_:
{
lean_object* v___x_4525_; 
if (v_isShared_4523_ == 0)
{
v___x_4525_ = v___x_4522_;
goto v_reusejp_4524_;
}
else
{
lean_object* v_reuseFailAlloc_4526_; 
v_reuseFailAlloc_4526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4526_, 0, v_a_4520_);
v___x_4525_ = v_reuseFailAlloc_4526_;
goto v_reusejp_4524_;
}
v_reusejp_4524_:
{
return v___x_4525_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__0___boxed(lean_object* v_mvarId_4528_, lean_object* v_fvars_4529_, lean_object* v_fvarIds_4530_, lean_object* v_givenNames_x27_4531_, lean_object* v_targetNew_4532_, lean_object* v___y_4533_, lean_object* v___y_4534_, lean_object* v___y_4535_, lean_object* v___y_4536_, lean_object* v___y_4537_){
_start:
{
lean_object* v_res_4538_; 
v_res_4538_ = l_Lean_MVarId_extractLetsLocalDecl___lam__0(v_mvarId_4528_, v_fvars_4529_, v_fvarIds_4530_, v_givenNames_x27_4531_, v_targetNew_4532_, v___y_4533_, v___y_4534_, v___y_4535_, v___y_4536_);
lean_dec(v___y_4536_);
lean_dec_ref(v___y_4535_);
lean_dec(v___y_4534_);
lean_dec_ref(v___y_4533_);
return v_res_4538_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__1(lean_object* v___x_4539_, lean_object* v_binderName_4540_, lean_object* v_body_4541_, uint8_t v_binderInfo_4542_, lean_object* v___f_4543_, lean_object* v_binderType_4544_, lean_object* v___x_4545_, lean_object* v_mvarId_4546_, lean_object* v_fvarIds_4547_, lean_object* v_es_4548_, lean_object* v_givenNames_x27_4549_, lean_object* v___y_4550_, lean_object* v___y_4551_, lean_object* v___y_4552_, lean_object* v___y_4553_){
_start:
{
lean_object* v___x_4555_; lean_object* v___x_4556_; lean_object* v___x_4560_; uint8_t v___x_4561_; 
v___x_4555_ = lean_unsigned_to_nat(0u);
v___x_4556_ = lean_array_get_borrowed(v___x_4539_, v_es_4548_, v___x_4555_);
v___x_4560_ = lean_array_get_size(v_fvarIds_4547_);
v___x_4561_ = lean_nat_dec_eq(v___x_4560_, v___x_4555_);
if (v___x_4561_ == 0)
{
lean_dec(v_mvarId_4546_);
lean_dec(v___x_4545_);
goto v___jp_4557_;
}
else
{
uint8_t v___x_4562_; 
v___x_4562_ = lean_expr_eqv(v_binderType_4544_, v___x_4556_);
if (v___x_4562_ == 0)
{
lean_dec(v_mvarId_4546_);
lean_dec(v___x_4545_);
goto v___jp_4557_;
}
else
{
lean_object* v___x_4563_; 
v___x_4563_ = l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg(v___x_4545_, v_mvarId_4546_, v___y_4550_, v___y_4551_, v___y_4552_, v___y_4553_);
if (lean_obj_tag(v___x_4563_) == 0)
{
lean_dec_ref_known(v___x_4563_, 1);
goto v___jp_4557_;
}
else
{
lean_object* v_a_4564_; lean_object* v___x_4566_; uint8_t v_isShared_4567_; uint8_t v_isSharedCheck_4571_; 
lean_dec(v_givenNames_x27_4549_);
lean_dec_ref(v_fvarIds_4547_);
lean_dec_ref(v___f_4543_);
lean_dec_ref(v_body_4541_);
lean_dec(v_binderName_4540_);
v_a_4564_ = lean_ctor_get(v___x_4563_, 0);
v_isSharedCheck_4571_ = !lean_is_exclusive(v___x_4563_);
if (v_isSharedCheck_4571_ == 0)
{
v___x_4566_ = v___x_4563_;
v_isShared_4567_ = v_isSharedCheck_4571_;
goto v_resetjp_4565_;
}
else
{
lean_inc(v_a_4564_);
lean_dec(v___x_4563_);
v___x_4566_ = lean_box(0);
v_isShared_4567_ = v_isSharedCheck_4571_;
goto v_resetjp_4565_;
}
v_resetjp_4565_:
{
lean_object* v___x_4569_; 
if (v_isShared_4567_ == 0)
{
v___x_4569_ = v___x_4566_;
goto v_reusejp_4568_;
}
else
{
lean_object* v_reuseFailAlloc_4570_; 
v_reuseFailAlloc_4570_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4570_, 0, v_a_4564_);
v___x_4569_ = v_reuseFailAlloc_4570_;
goto v_reusejp_4568_;
}
v_reusejp_4568_:
{
return v___x_4569_;
}
}
}
}
}
v___jp_4557_:
{
lean_object* v___x_4558_; lean_object* v___x_4559_; 
lean_inc(v___x_4556_);
v___x_4558_ = l_Lean_Expr_forallE___override(v_binderName_4540_, v___x_4556_, v_body_4541_, v_binderInfo_4542_);
lean_inc(v___y_4553_);
lean_inc_ref(v___y_4552_);
lean_inc(v___y_4551_);
lean_inc_ref(v___y_4550_);
v___x_4559_ = lean_apply_8(v___f_4543_, v_fvarIds_4547_, v_givenNames_x27_4549_, v___x_4558_, v___y_4550_, v___y_4551_, v___y_4552_, v___y_4553_, lean_box(0));
return v___x_4559_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__1___boxed(lean_object* v___x_4572_, lean_object* v_binderName_4573_, lean_object* v_body_4574_, lean_object* v_binderInfo_4575_, lean_object* v___f_4576_, lean_object* v_binderType_4577_, lean_object* v___x_4578_, lean_object* v_mvarId_4579_, lean_object* v_fvarIds_4580_, lean_object* v_es_4581_, lean_object* v_givenNames_x27_4582_, lean_object* v___y_4583_, lean_object* v___y_4584_, lean_object* v___y_4585_, lean_object* v___y_4586_, lean_object* v___y_4587_){
_start:
{
uint8_t v_binderInfo_1803__boxed_4588_; lean_object* v_res_4589_; 
v_binderInfo_1803__boxed_4588_ = lean_unbox(v_binderInfo_4575_);
v_res_4589_ = l_Lean_MVarId_extractLetsLocalDecl___lam__1(v___x_4572_, v_binderName_4573_, v_body_4574_, v_binderInfo_1803__boxed_4588_, v___f_4576_, v_binderType_4577_, v___x_4578_, v_mvarId_4579_, v_fvarIds_4580_, v_es_4581_, v_givenNames_x27_4582_, v___y_4583_, v___y_4584_, v___y_4585_, v___y_4586_);
lean_dec(v___y_4586_);
lean_dec_ref(v___y_4585_);
lean_dec(v___y_4584_);
lean_dec_ref(v___y_4583_);
lean_dec_ref(v_es_4581_);
lean_dec_ref(v_binderType_4577_);
lean_dec_ref(v___x_4572_);
return v_res_4589_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__2(lean_object* v___x_4590_, lean_object* v_declName_4591_, lean_object* v_body_4592_, uint8_t v_nondep_4593_, lean_object* v___f_4594_, lean_object* v_type_4595_, lean_object* v_value_4596_, lean_object* v___x_4597_, lean_object* v_mvarId_4598_, lean_object* v_fvarIds_4599_, lean_object* v_es_4600_, lean_object* v_givenNames_x27_4601_, lean_object* v___y_4602_, lean_object* v___y_4603_, lean_object* v___y_4604_, lean_object* v___y_4605_){
_start:
{
lean_object* v___x_4607_; lean_object* v___x_4608_; lean_object* v___x_4609_; lean_object* v___x_4610_; lean_object* v___x_4614_; uint8_t v___x_4615_; 
v___x_4607_ = lean_unsigned_to_nat(0u);
v___x_4608_ = lean_array_get_borrowed(v___x_4590_, v_es_4600_, v___x_4607_);
v___x_4609_ = lean_unsigned_to_nat(1u);
v___x_4610_ = lean_array_get_borrowed(v___x_4590_, v_es_4600_, v___x_4609_);
v___x_4614_ = lean_array_get_size(v_fvarIds_4599_);
v___x_4615_ = lean_nat_dec_eq(v___x_4614_, v___x_4607_);
if (v___x_4615_ == 0)
{
lean_dec(v_mvarId_4598_);
lean_dec(v___x_4597_);
goto v___jp_4611_;
}
else
{
uint8_t v___x_4616_; 
v___x_4616_ = lean_expr_eqv(v_type_4595_, v___x_4608_);
if (v___x_4616_ == 0)
{
lean_dec(v_mvarId_4598_);
lean_dec(v___x_4597_);
goto v___jp_4611_;
}
else
{
uint8_t v___x_4617_; 
v___x_4617_ = lean_expr_eqv(v_value_4596_, v___x_4610_);
if (v___x_4617_ == 0)
{
lean_dec(v_mvarId_4598_);
lean_dec(v___x_4597_);
goto v___jp_4611_;
}
else
{
lean_object* v___x_4618_; 
v___x_4618_ = l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg(v___x_4597_, v_mvarId_4598_, v___y_4602_, v___y_4603_, v___y_4604_, v___y_4605_);
if (lean_obj_tag(v___x_4618_) == 0)
{
lean_dec_ref_known(v___x_4618_, 1);
goto v___jp_4611_;
}
else
{
lean_object* v_a_4619_; lean_object* v___x_4621_; uint8_t v_isShared_4622_; uint8_t v_isSharedCheck_4626_; 
lean_dec(v_givenNames_x27_4601_);
lean_dec_ref(v_fvarIds_4599_);
lean_dec_ref(v___f_4594_);
lean_dec_ref(v_body_4592_);
lean_dec(v_declName_4591_);
v_a_4619_ = lean_ctor_get(v___x_4618_, 0);
v_isSharedCheck_4626_ = !lean_is_exclusive(v___x_4618_);
if (v_isSharedCheck_4626_ == 0)
{
v___x_4621_ = v___x_4618_;
v_isShared_4622_ = v_isSharedCheck_4626_;
goto v_resetjp_4620_;
}
else
{
lean_inc(v_a_4619_);
lean_dec(v___x_4618_);
v___x_4621_ = lean_box(0);
v_isShared_4622_ = v_isSharedCheck_4626_;
goto v_resetjp_4620_;
}
v_resetjp_4620_:
{
lean_object* v___x_4624_; 
if (v_isShared_4622_ == 0)
{
v___x_4624_ = v___x_4621_;
goto v_reusejp_4623_;
}
else
{
lean_object* v_reuseFailAlloc_4625_; 
v_reuseFailAlloc_4625_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4625_, 0, v_a_4619_);
v___x_4624_ = v_reuseFailAlloc_4625_;
goto v_reusejp_4623_;
}
v_reusejp_4623_:
{
return v___x_4624_;
}
}
}
}
}
}
v___jp_4611_:
{
lean_object* v___x_4612_; lean_object* v___x_4613_; 
lean_inc(v___x_4610_);
lean_inc(v___x_4608_);
v___x_4612_ = l_Lean_Expr_letE___override(v_declName_4591_, v___x_4608_, v___x_4610_, v_body_4592_, v_nondep_4593_);
lean_inc(v___y_4605_);
lean_inc_ref(v___y_4604_);
lean_inc(v___y_4603_);
lean_inc_ref(v___y_4602_);
v___x_4613_ = lean_apply_8(v___f_4594_, v_fvarIds_4599_, v_givenNames_x27_4601_, v___x_4612_, v___y_4602_, v___y_4603_, v___y_4604_, v___y_4605_, lean_box(0));
return v___x_4613_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__2___boxed(lean_object** _args){
lean_object* v___x_4627_ = _args[0];
lean_object* v_declName_4628_ = _args[1];
lean_object* v_body_4629_ = _args[2];
lean_object* v_nondep_4630_ = _args[3];
lean_object* v___f_4631_ = _args[4];
lean_object* v_type_4632_ = _args[5];
lean_object* v_value_4633_ = _args[6];
lean_object* v___x_4634_ = _args[7];
lean_object* v_mvarId_4635_ = _args[8];
lean_object* v_fvarIds_4636_ = _args[9];
lean_object* v_es_4637_ = _args[10];
lean_object* v_givenNames_x27_4638_ = _args[11];
lean_object* v___y_4639_ = _args[12];
lean_object* v___y_4640_ = _args[13];
lean_object* v___y_4641_ = _args[14];
lean_object* v___y_4642_ = _args[15];
lean_object* v___y_4643_ = _args[16];
_start:
{
uint8_t v_nondep_1874__boxed_4644_; lean_object* v_res_4645_; 
v_nondep_1874__boxed_4644_ = lean_unbox(v_nondep_4630_);
v_res_4645_ = l_Lean_MVarId_extractLetsLocalDecl___lam__2(v___x_4627_, v_declName_4628_, v_body_4629_, v_nondep_1874__boxed_4644_, v___f_4631_, v_type_4632_, v_value_4633_, v___x_4634_, v_mvarId_4635_, v_fvarIds_4636_, v_es_4637_, v_givenNames_x27_4638_, v___y_4639_, v___y_4640_, v___y_4641_, v___y_4642_);
lean_dec(v___y_4642_);
lean_dec_ref(v___y_4641_);
lean_dec(v___y_4640_);
lean_dec_ref(v___y_4639_);
lean_dec_ref(v_es_4637_);
lean_dec_ref(v_value_4633_);
lean_dec_ref(v_type_4632_);
lean_dec_ref(v___x_4627_);
return v_res_4645_;
}
}
static lean_object* _init_l_Lean_MVarId_extractLetsLocalDecl___lam__3___closed__2(void){
_start:
{
lean_object* v___x_4649_; lean_object* v___x_4650_; 
v___x_4649_ = ((lean_object*)(l_Lean_MVarId_extractLetsLocalDecl___lam__3___closed__1));
v___x_4650_ = l_Lean_MessageData_ofFormat(v___x_4649_);
return v___x_4650_;
}
}
static lean_object* _init_l_Lean_MVarId_extractLetsLocalDecl___lam__3___closed__3(void){
_start:
{
lean_object* v___x_4651_; lean_object* v___x_4652_; 
v___x_4651_ = lean_obj_once(&l_Lean_MVarId_extractLetsLocalDecl___lam__3___closed__2, &l_Lean_MVarId_extractLetsLocalDecl___lam__3___closed__2_once, _init_l_Lean_MVarId_extractLetsLocalDecl___lam__3___closed__2);
v___x_4652_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4652_, 0, v___x_4651_);
return v___x_4652_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__3(lean_object* v_mvarId_4653_, lean_object* v___x_4654_, lean_object* v___f_4655_, lean_object* v___x_4656_, lean_object* v_givenNames_4657_, lean_object* v_config_4658_, lean_object* v___y_4659_, lean_object* v___y_4660_, lean_object* v___y_4661_, lean_object* v___y_4662_){
_start:
{
lean_object* v___x_4664_; 
lean_inc(v_mvarId_4653_);
v___x_4664_ = l_Lean_MVarId_getType(v_mvarId_4653_, v___y_4659_, v___y_4660_, v___y_4661_, v___y_4662_);
if (lean_obj_tag(v___x_4664_) == 0)
{
lean_object* v_a_4665_; 
v_a_4665_ = lean_ctor_get(v___x_4664_, 0);
lean_inc(v_a_4665_);
lean_dec_ref_known(v___x_4664_, 1);
switch(lean_obj_tag(v_a_4665_))
{
case 7:
{
lean_object* v_binderName_4666_; lean_object* v_binderType_4667_; lean_object* v_body_4668_; uint8_t v_binderInfo_4669_; lean_object* v___x_4670_; lean_object* v___f_4671_; lean_object* v___x_4672_; lean_object* v___x_4673_; lean_object* v___x_4674_; lean_object* v___x_4675_; 
v_binderName_4666_ = lean_ctor_get(v_a_4665_, 0);
lean_inc(v_binderName_4666_);
v_binderType_4667_ = lean_ctor_get(v_a_4665_, 1);
lean_inc_ref_n(v_binderType_4667_, 2);
v_body_4668_ = lean_ctor_get(v_a_4665_, 2);
lean_inc_ref(v_body_4668_);
v_binderInfo_4669_ = lean_ctor_get_uint8(v_a_4665_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_a_4665_, 3);
v___x_4670_ = lean_box(v_binderInfo_4669_);
v___f_4671_ = lean_alloc_closure((void*)(l_Lean_MVarId_extractLetsLocalDecl___lam__1___boxed), 16, 8);
lean_closure_set(v___f_4671_, 0, v___x_4654_);
lean_closure_set(v___f_4671_, 1, v_binderName_4666_);
lean_closure_set(v___f_4671_, 2, v_body_4668_);
lean_closure_set(v___f_4671_, 3, v___x_4670_);
lean_closure_set(v___f_4671_, 4, v___f_4655_);
lean_closure_set(v___f_4671_, 5, v_binderType_4667_);
lean_closure_set(v___f_4671_, 6, v___x_4656_);
lean_closure_set(v___f_4671_, 7, v_mvarId_4653_);
v___x_4672_ = lean_unsigned_to_nat(1u);
v___x_4673_ = lean_mk_empty_array_with_capacity(v___x_4672_);
v___x_4674_ = lean_array_push(v___x_4673_, v_binderType_4667_);
v___x_4675_ = l_Lean_Meta_extractLets___at___00Lean_MVarId_extractLets_spec__2___redArg(v___x_4674_, v_givenNames_4657_, v___f_4671_, v_config_4658_, v___y_4659_, v___y_4660_, v___y_4661_, v___y_4662_);
return v___x_4675_;
}
case 8:
{
lean_object* v_declName_4676_; lean_object* v_type_4677_; lean_object* v_value_4678_; lean_object* v_body_4679_; uint8_t v_nondep_4680_; lean_object* v___x_4681_; lean_object* v___f_4682_; lean_object* v___x_4683_; lean_object* v___x_4684_; lean_object* v___x_4685_; lean_object* v___x_4686_; lean_object* v___x_4687_; 
v_declName_4676_ = lean_ctor_get(v_a_4665_, 0);
lean_inc(v_declName_4676_);
v_type_4677_ = lean_ctor_get(v_a_4665_, 1);
lean_inc_ref_n(v_type_4677_, 2);
v_value_4678_ = lean_ctor_get(v_a_4665_, 2);
lean_inc_ref_n(v_value_4678_, 2);
v_body_4679_ = lean_ctor_get(v_a_4665_, 3);
lean_inc_ref(v_body_4679_);
v_nondep_4680_ = lean_ctor_get_uint8(v_a_4665_, sizeof(void*)*4 + 8);
lean_dec_ref_known(v_a_4665_, 4);
v___x_4681_ = lean_box(v_nondep_4680_);
v___f_4682_ = lean_alloc_closure((void*)(l_Lean_MVarId_extractLetsLocalDecl___lam__2___boxed), 17, 9);
lean_closure_set(v___f_4682_, 0, v___x_4654_);
lean_closure_set(v___f_4682_, 1, v_declName_4676_);
lean_closure_set(v___f_4682_, 2, v_body_4679_);
lean_closure_set(v___f_4682_, 3, v___x_4681_);
lean_closure_set(v___f_4682_, 4, v___f_4655_);
lean_closure_set(v___f_4682_, 5, v_type_4677_);
lean_closure_set(v___f_4682_, 6, v_value_4678_);
lean_closure_set(v___f_4682_, 7, v___x_4656_);
lean_closure_set(v___f_4682_, 8, v_mvarId_4653_);
v___x_4683_ = lean_unsigned_to_nat(2u);
v___x_4684_ = lean_mk_empty_array_with_capacity(v___x_4683_);
v___x_4685_ = lean_array_push(v___x_4684_, v_type_4677_);
v___x_4686_ = lean_array_push(v___x_4685_, v_value_4678_);
v___x_4687_ = l_Lean_Meta_extractLets___at___00Lean_MVarId_extractLets_spec__2___redArg(v___x_4686_, v_givenNames_4657_, v___f_4682_, v_config_4658_, v___y_4659_, v___y_4660_, v___y_4661_, v___y_4662_);
return v___x_4687_;
}
default: 
{
lean_object* v___x_4688_; lean_object* v___x_4689_; 
lean_dec(v_a_4665_);
lean_dec(v_givenNames_4657_);
lean_dec_ref(v___f_4655_);
lean_dec_ref(v___x_4654_);
v___x_4688_ = lean_obj_once(&l_Lean_MVarId_extractLetsLocalDecl___lam__3___closed__3, &l_Lean_MVarId_extractLetsLocalDecl___lam__3___closed__3_once, _init_l_Lean_MVarId_extractLetsLocalDecl___lam__3___closed__3);
v___x_4689_ = l_Lean_Meta_throwTacticEx___redArg(v___x_4656_, v_mvarId_4653_, v___x_4688_, v___y_4659_, v___y_4660_, v___y_4661_, v___y_4662_);
return v___x_4689_;
}
}
}
else
{
lean_object* v_a_4690_; lean_object* v___x_4692_; uint8_t v_isShared_4693_; uint8_t v_isSharedCheck_4697_; 
lean_dec(v_givenNames_4657_);
lean_dec(v___x_4656_);
lean_dec_ref(v___f_4655_);
lean_dec_ref(v___x_4654_);
lean_dec(v_mvarId_4653_);
v_a_4690_ = lean_ctor_get(v___x_4664_, 0);
v_isSharedCheck_4697_ = !lean_is_exclusive(v___x_4664_);
if (v_isSharedCheck_4697_ == 0)
{
v___x_4692_ = v___x_4664_;
v_isShared_4693_ = v_isSharedCheck_4697_;
goto v_resetjp_4691_;
}
else
{
lean_inc(v_a_4690_);
lean_dec(v___x_4664_);
v___x_4692_ = lean_box(0);
v_isShared_4693_ = v_isSharedCheck_4697_;
goto v_resetjp_4691_;
}
v_resetjp_4691_:
{
lean_object* v___x_4695_; 
if (v_isShared_4693_ == 0)
{
v___x_4695_ = v___x_4692_;
goto v_reusejp_4694_;
}
else
{
lean_object* v_reuseFailAlloc_4696_; 
v_reuseFailAlloc_4696_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4696_, 0, v_a_4690_);
v___x_4695_ = v_reuseFailAlloc_4696_;
goto v_reusejp_4694_;
}
v_reusejp_4694_:
{
return v___x_4695_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__3___boxed(lean_object* v_mvarId_4698_, lean_object* v___x_4699_, lean_object* v___f_4700_, lean_object* v___x_4701_, lean_object* v_givenNames_4702_, lean_object* v_config_4703_, lean_object* v___y_4704_, lean_object* v___y_4705_, lean_object* v___y_4706_, lean_object* v___y_4707_, lean_object* v___y_4708_){
_start:
{
lean_object* v_res_4709_; 
v_res_4709_ = l_Lean_MVarId_extractLetsLocalDecl___lam__3(v_mvarId_4698_, v___x_4699_, v___f_4700_, v___x_4701_, v_givenNames_4702_, v_config_4703_, v___y_4704_, v___y_4705_, v___y_4706_, v___y_4707_);
lean_dec(v___y_4707_);
lean_dec_ref(v___y_4706_);
lean_dec(v___y_4705_);
lean_dec_ref(v___y_4704_);
lean_dec_ref(v_config_4703_);
return v_res_4709_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__4(lean_object* v___x_4710_, lean_object* v___x_4711_, lean_object* v_givenNames_4712_, lean_object* v_config_4713_, lean_object* v_mvarId_4714_, lean_object* v_fvars_4715_, lean_object* v___y_4716_, lean_object* v___y_4717_, lean_object* v___y_4718_, lean_object* v___y_4719_){
_start:
{
lean_object* v___f_4721_; lean_object* v___f_4722_; lean_object* v___x_4723_; 
lean_inc_n(v_mvarId_4714_, 2);
v___f_4721_ = lean_alloc_closure((void*)(l_Lean_MVarId_extractLetsLocalDecl___lam__0___boxed), 10, 2);
lean_closure_set(v___f_4721_, 0, v_mvarId_4714_);
lean_closure_set(v___f_4721_, 1, v_fvars_4715_);
v___f_4722_ = lean_alloc_closure((void*)(l_Lean_MVarId_extractLetsLocalDecl___lam__3___boxed), 11, 6);
lean_closure_set(v___f_4722_, 0, v_mvarId_4714_);
lean_closure_set(v___f_4722_, 1, v___x_4710_);
lean_closure_set(v___f_4722_, 2, v___f_4721_);
lean_closure_set(v___f_4722_, 3, v___x_4711_);
lean_closure_set(v___f_4722_, 4, v_givenNames_4712_);
lean_closure_set(v___f_4722_, 5, v_config_4713_);
v___x_4723_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_extractLets_spec__3___redArg(v_mvarId_4714_, v___f_4722_, v___y_4716_, v___y_4717_, v___y_4718_, v___y_4719_);
return v___x_4723_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl___lam__4___boxed(lean_object* v___x_4724_, lean_object* v___x_4725_, lean_object* v_givenNames_4726_, lean_object* v_config_4727_, lean_object* v_mvarId_4728_, lean_object* v_fvars_4729_, lean_object* v___y_4730_, lean_object* v___y_4731_, lean_object* v___y_4732_, lean_object* v___y_4733_, lean_object* v___y_4734_){
_start:
{
lean_object* v_res_4735_; 
v_res_4735_ = l_Lean_MVarId_extractLetsLocalDecl___lam__4(v___x_4724_, v___x_4725_, v_givenNames_4726_, v_config_4727_, v_mvarId_4728_, v_fvars_4729_, v___y_4730_, v___y_4731_, v___y_4732_, v___y_4733_);
lean_dec(v___y_4733_);
lean_dec_ref(v___y_4732_);
lean_dec(v___y_4731_);
lean_dec_ref(v___y_4730_);
return v_res_4735_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl(lean_object* v_mvarId_4736_, lean_object* v_fvarId_4737_, lean_object* v_givenNames_4738_, lean_object* v_config_4739_, lean_object* v_a_4740_, lean_object* v_a_4741_, lean_object* v_a_4742_, lean_object* v_a_4743_){
_start:
{
lean_object* v___x_4745_; lean_object* v___x_4746_; lean_object* v___f_4747_; lean_object* v___x_4748_; 
v___x_4745_ = l_Lean_instInhabitedExpr;
v___x_4746_ = ((lean_object*)(l_Lean_MVarId_extractLets___closed__1));
v___f_4747_ = lean_alloc_closure((void*)(l_Lean_MVarId_extractLetsLocalDecl___lam__4___boxed), 11, 4);
lean_closure_set(v___f_4747_, 0, v___x_4745_);
lean_closure_set(v___f_4747_, 1, v___x_4746_);
lean_closure_set(v___f_4747_, 2, v_givenNames_4738_);
lean_closure_set(v___f_4747_, 3, v_config_4739_);
lean_inc(v_mvarId_4736_);
v___x_4748_ = l_Lean_MVarId_checkNotAssigned(v_mvarId_4736_, v___x_4746_, v_a_4740_, v_a_4741_, v_a_4742_, v_a_4743_);
if (lean_obj_tag(v___x_4748_) == 0)
{
lean_object* v___x_4749_; lean_object* v___x_4750_; lean_object* v___x_4751_; uint8_t v___x_4752_; lean_object* v___x_4753_; 
lean_dec_ref_known(v___x_4748_, 1);
v___x_4749_ = lean_unsigned_to_nat(1u);
v___x_4750_ = lean_mk_empty_array_with_capacity(v___x_4749_);
v___x_4751_ = lean_array_push(v___x_4750_, v_fvarId_4737_);
v___x_4752_ = 0;
v___x_4753_ = l_Lean_MVarId_withReverted___redArg(v_mvarId_4736_, v___x_4751_, v___f_4747_, v___x_4752_, v_a_4740_, v_a_4741_, v_a_4742_, v_a_4743_);
return v___x_4753_;
}
else
{
lean_object* v_a_4754_; lean_object* v___x_4756_; uint8_t v_isShared_4757_; uint8_t v_isSharedCheck_4761_; 
lean_dec_ref(v___f_4747_);
lean_dec(v_fvarId_4737_);
lean_dec(v_mvarId_4736_);
v_a_4754_ = lean_ctor_get(v___x_4748_, 0);
v_isSharedCheck_4761_ = !lean_is_exclusive(v___x_4748_);
if (v_isSharedCheck_4761_ == 0)
{
v___x_4756_ = v___x_4748_;
v_isShared_4757_ = v_isSharedCheck_4761_;
goto v_resetjp_4755_;
}
else
{
lean_inc(v_a_4754_);
lean_dec(v___x_4748_);
v___x_4756_ = lean_box(0);
v_isShared_4757_ = v_isSharedCheck_4761_;
goto v_resetjp_4755_;
}
v_resetjp_4755_:
{
lean_object* v___x_4759_; 
if (v_isShared_4757_ == 0)
{
v___x_4759_ = v___x_4756_;
goto v_reusejp_4758_;
}
else
{
lean_object* v_reuseFailAlloc_4760_; 
v_reuseFailAlloc_4760_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4760_, 0, v_a_4754_);
v___x_4759_ = v_reuseFailAlloc_4760_;
goto v_reusejp_4758_;
}
v_reusejp_4758_:
{
return v___x_4759_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_extractLetsLocalDecl___boxed(lean_object* v_mvarId_4762_, lean_object* v_fvarId_4763_, lean_object* v_givenNames_4764_, lean_object* v_config_4765_, lean_object* v_a_4766_, lean_object* v_a_4767_, lean_object* v_a_4768_, lean_object* v_a_4769_, lean_object* v_a_4770_){
_start:
{
lean_object* v_res_4771_; 
v_res_4771_ = l_Lean_MVarId_extractLetsLocalDecl(v_mvarId_4762_, v_fvarId_4763_, v_givenNames_4764_, v_config_4765_, v_a_4766_, v_a_4767_, v_a_4768_, v_a_4769_);
lean_dec(v_a_4769_);
lean_dec_ref(v_a_4768_);
lean_dec(v_a_4767_);
lean_dec_ref(v_a_4766_);
return v_res_4771_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLets___lam__0(lean_object* v_mvarId_4772_, lean_object* v___x_4773_, lean_object* v_config_4774_, lean_object* v___y_4775_, lean_object* v___y_4776_, lean_object* v___y_4777_, lean_object* v___y_4778_){
_start:
{
lean_object* v___x_4780_; 
lean_inc(v___x_4773_);
lean_inc(v_mvarId_4772_);
v___x_4780_ = l_Lean_MVarId_checkNotAssigned(v_mvarId_4772_, v___x_4773_, v___y_4775_, v___y_4776_, v___y_4777_, v___y_4778_);
if (lean_obj_tag(v___x_4780_) == 0)
{
lean_object* v___x_4781_; 
lean_dec_ref_known(v___x_4780_, 1);
lean_inc(v_mvarId_4772_);
v___x_4781_ = l_Lean_MVarId_getType(v_mvarId_4772_, v___y_4775_, v___y_4776_, v___y_4777_, v___y_4778_);
if (lean_obj_tag(v___x_4781_) == 0)
{
lean_object* v_a_4782_; lean_object* v___x_4783_; 
v_a_4782_ = lean_ctor_get(v___x_4781_, 0);
lean_inc_n(v_a_4782_, 2);
lean_dec_ref_known(v___x_4781_, 1);
v___x_4783_ = l_Lean_Meta_liftLets(v_a_4782_, v_config_4774_, v___y_4775_, v___y_4776_, v___y_4777_, v___y_4778_);
if (lean_obj_tag(v___x_4783_) == 0)
{
lean_object* v_a_4784_; uint8_t v___x_4785_; 
v_a_4784_ = lean_ctor_get(v___x_4783_, 0);
lean_inc(v_a_4784_);
lean_dec_ref_known(v___x_4783_, 1);
v___x_4785_ = lean_expr_eqv(v_a_4782_, v_a_4784_);
lean_dec(v_a_4782_);
if (v___x_4785_ == 0)
{
lean_object* v___x_4786_; 
lean_dec(v___x_4773_);
v___x_4786_ = l_Lean_MVarId_replaceTargetDefEq(v_mvarId_4772_, v_a_4784_, v___y_4775_, v___y_4776_, v___y_4777_, v___y_4778_);
return v___x_4786_;
}
else
{
lean_object* v___x_4787_; 
lean_inc(v_mvarId_4772_);
v___x_4787_ = l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg(v___x_4773_, v_mvarId_4772_, v___y_4775_, v___y_4776_, v___y_4777_, v___y_4778_);
if (lean_obj_tag(v___x_4787_) == 0)
{
lean_object* v___x_4788_; 
lean_dec_ref_known(v___x_4787_, 1);
v___x_4788_ = l_Lean_MVarId_replaceTargetDefEq(v_mvarId_4772_, v_a_4784_, v___y_4775_, v___y_4776_, v___y_4777_, v___y_4778_);
return v___x_4788_;
}
else
{
lean_object* v_a_4789_; lean_object* v___x_4791_; uint8_t v_isShared_4792_; uint8_t v_isSharedCheck_4796_; 
lean_dec(v_a_4784_);
lean_dec(v_mvarId_4772_);
v_a_4789_ = lean_ctor_get(v___x_4787_, 0);
v_isSharedCheck_4796_ = !lean_is_exclusive(v___x_4787_);
if (v_isSharedCheck_4796_ == 0)
{
v___x_4791_ = v___x_4787_;
v_isShared_4792_ = v_isSharedCheck_4796_;
goto v_resetjp_4790_;
}
else
{
lean_inc(v_a_4789_);
lean_dec(v___x_4787_);
v___x_4791_ = lean_box(0);
v_isShared_4792_ = v_isSharedCheck_4796_;
goto v_resetjp_4790_;
}
v_resetjp_4790_:
{
lean_object* v___x_4794_; 
if (v_isShared_4792_ == 0)
{
v___x_4794_ = v___x_4791_;
goto v_reusejp_4793_;
}
else
{
lean_object* v_reuseFailAlloc_4795_; 
v_reuseFailAlloc_4795_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4795_, 0, v_a_4789_);
v___x_4794_ = v_reuseFailAlloc_4795_;
goto v_reusejp_4793_;
}
v_reusejp_4793_:
{
return v___x_4794_;
}
}
}
}
}
else
{
lean_object* v_a_4797_; lean_object* v___x_4799_; uint8_t v_isShared_4800_; uint8_t v_isSharedCheck_4804_; 
lean_dec(v_a_4782_);
lean_dec(v___x_4773_);
lean_dec(v_mvarId_4772_);
v_a_4797_ = lean_ctor_get(v___x_4783_, 0);
v_isSharedCheck_4804_ = !lean_is_exclusive(v___x_4783_);
if (v_isSharedCheck_4804_ == 0)
{
v___x_4799_ = v___x_4783_;
v_isShared_4800_ = v_isSharedCheck_4804_;
goto v_resetjp_4798_;
}
else
{
lean_inc(v_a_4797_);
lean_dec(v___x_4783_);
v___x_4799_ = lean_box(0);
v_isShared_4800_ = v_isSharedCheck_4804_;
goto v_resetjp_4798_;
}
v_resetjp_4798_:
{
lean_object* v___x_4802_; 
if (v_isShared_4800_ == 0)
{
v___x_4802_ = v___x_4799_;
goto v_reusejp_4801_;
}
else
{
lean_object* v_reuseFailAlloc_4803_; 
v_reuseFailAlloc_4803_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4803_, 0, v_a_4797_);
v___x_4802_ = v_reuseFailAlloc_4803_;
goto v_reusejp_4801_;
}
v_reusejp_4801_:
{
return v___x_4802_;
}
}
}
}
else
{
lean_object* v_a_4805_; lean_object* v___x_4807_; uint8_t v_isShared_4808_; uint8_t v_isSharedCheck_4812_; 
lean_dec_ref(v_config_4774_);
lean_dec(v___x_4773_);
lean_dec(v_mvarId_4772_);
v_a_4805_ = lean_ctor_get(v___x_4781_, 0);
v_isSharedCheck_4812_ = !lean_is_exclusive(v___x_4781_);
if (v_isSharedCheck_4812_ == 0)
{
v___x_4807_ = v___x_4781_;
v_isShared_4808_ = v_isSharedCheck_4812_;
goto v_resetjp_4806_;
}
else
{
lean_inc(v_a_4805_);
lean_dec(v___x_4781_);
v___x_4807_ = lean_box(0);
v_isShared_4808_ = v_isSharedCheck_4812_;
goto v_resetjp_4806_;
}
v_resetjp_4806_:
{
lean_object* v___x_4810_; 
if (v_isShared_4808_ == 0)
{
v___x_4810_ = v___x_4807_;
goto v_reusejp_4809_;
}
else
{
lean_object* v_reuseFailAlloc_4811_; 
v_reuseFailAlloc_4811_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4811_, 0, v_a_4805_);
v___x_4810_ = v_reuseFailAlloc_4811_;
goto v_reusejp_4809_;
}
v_reusejp_4809_:
{
return v___x_4810_;
}
}
}
}
else
{
lean_object* v_a_4813_; lean_object* v___x_4815_; uint8_t v_isShared_4816_; uint8_t v_isSharedCheck_4820_; 
lean_dec_ref(v_config_4774_);
lean_dec(v___x_4773_);
lean_dec(v_mvarId_4772_);
v_a_4813_ = lean_ctor_get(v___x_4780_, 0);
v_isSharedCheck_4820_ = !lean_is_exclusive(v___x_4780_);
if (v_isSharedCheck_4820_ == 0)
{
v___x_4815_ = v___x_4780_;
v_isShared_4816_ = v_isSharedCheck_4820_;
goto v_resetjp_4814_;
}
else
{
lean_inc(v_a_4813_);
lean_dec(v___x_4780_);
v___x_4815_ = lean_box(0);
v_isShared_4816_ = v_isSharedCheck_4820_;
goto v_resetjp_4814_;
}
v_resetjp_4814_:
{
lean_object* v___x_4818_; 
if (v_isShared_4816_ == 0)
{
v___x_4818_ = v___x_4815_;
goto v_reusejp_4817_;
}
else
{
lean_object* v_reuseFailAlloc_4819_; 
v_reuseFailAlloc_4819_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4819_, 0, v_a_4813_);
v___x_4818_ = v_reuseFailAlloc_4819_;
goto v_reusejp_4817_;
}
v_reusejp_4817_:
{
return v___x_4818_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLets___lam__0___boxed(lean_object* v_mvarId_4821_, lean_object* v___x_4822_, lean_object* v_config_4823_, lean_object* v___y_4824_, lean_object* v___y_4825_, lean_object* v___y_4826_, lean_object* v___y_4827_, lean_object* v___y_4828_){
_start:
{
lean_object* v_res_4829_; 
v_res_4829_ = l_Lean_MVarId_liftLets___lam__0(v_mvarId_4821_, v___x_4822_, v_config_4823_, v___y_4824_, v___y_4825_, v___y_4826_, v___y_4827_);
lean_dec(v___y_4827_);
lean_dec_ref(v___y_4826_);
lean_dec(v___y_4825_);
lean_dec_ref(v___y_4824_);
return v_res_4829_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLets(lean_object* v_mvarId_4833_, lean_object* v_config_4834_, lean_object* v_a_4835_, lean_object* v_a_4836_, lean_object* v_a_4837_, lean_object* v_a_4838_){
_start:
{
lean_object* v___x_4840_; lean_object* v___f_4841_; lean_object* v___x_4842_; 
v___x_4840_ = ((lean_object*)(l_Lean_MVarId_liftLets___closed__1));
lean_inc(v_mvarId_4833_);
v___f_4841_ = lean_alloc_closure((void*)(l_Lean_MVarId_liftLets___lam__0___boxed), 8, 3);
lean_closure_set(v___f_4841_, 0, v_mvarId_4833_);
lean_closure_set(v___f_4841_, 1, v___x_4840_);
lean_closure_set(v___f_4841_, 2, v_config_4834_);
v___x_4842_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_extractLets_spec__3___redArg(v_mvarId_4833_, v___f_4841_, v_a_4835_, v_a_4836_, v_a_4837_, v_a_4838_);
return v___x_4842_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLets___boxed(lean_object* v_mvarId_4843_, lean_object* v_config_4844_, lean_object* v_a_4845_, lean_object* v_a_4846_, lean_object* v_a_4847_, lean_object* v_a_4848_, lean_object* v_a_4849_){
_start:
{
lean_object* v_res_4850_; 
v_res_4850_ = l_Lean_MVarId_liftLets(v_mvarId_4843_, v_config_4844_, v_a_4845_, v_a_4846_, v_a_4847_, v_a_4848_);
lean_dec(v_a_4848_);
lean_dec_ref(v_a_4847_);
lean_dec(v_a_4846_);
lean_dec_ref(v_a_4845_);
return v_res_4850_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLetsLocalDecl___lam__0(lean_object* v_mvarId_4851_, lean_object* v_fvars_4852_, lean_object* v_targetNew_4853_, lean_object* v___y_4854_, lean_object* v___y_4855_, lean_object* v___y_4856_, lean_object* v___y_4857_){
_start:
{
lean_object* v___x_4859_; 
v___x_4859_ = l_Lean_MVarId_replaceTargetDefEq(v_mvarId_4851_, v_targetNew_4853_, v___y_4854_, v___y_4855_, v___y_4856_, v___y_4857_);
if (lean_obj_tag(v___x_4859_) == 0)
{
lean_object* v_a_4860_; lean_object* v___x_4862_; uint8_t v_isShared_4863_; uint8_t v_isSharedCheck_4873_; 
v_a_4860_ = lean_ctor_get(v___x_4859_, 0);
v_isSharedCheck_4873_ = !lean_is_exclusive(v___x_4859_);
if (v_isSharedCheck_4873_ == 0)
{
v___x_4862_ = v___x_4859_;
v_isShared_4863_ = v_isSharedCheck_4873_;
goto v_resetjp_4861_;
}
else
{
lean_inc(v_a_4860_);
lean_dec(v___x_4859_);
v___x_4862_ = lean_box(0);
v_isShared_4863_ = v_isSharedCheck_4873_;
goto v_resetjp_4861_;
}
v_resetjp_4861_:
{
lean_object* v___x_4864_; size_t v_sz_4865_; size_t v___x_4866_; lean_object* v___x_4867_; lean_object* v___x_4868_; lean_object* v___x_4869_; lean_object* v___x_4871_; 
v___x_4864_ = lean_box(0);
v_sz_4865_ = lean_array_size(v_fvars_4852_);
v___x_4866_ = ((size_t)0ULL);
v___x_4867_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_extractLetsLocalDecl_spec__0(v_sz_4865_, v___x_4866_, v_fvars_4852_);
v___x_4868_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4868_, 0, v___x_4867_);
lean_ctor_set(v___x_4868_, 1, v_a_4860_);
v___x_4869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4869_, 0, v___x_4864_);
lean_ctor_set(v___x_4869_, 1, v___x_4868_);
if (v_isShared_4863_ == 0)
{
lean_ctor_set(v___x_4862_, 0, v___x_4869_);
v___x_4871_ = v___x_4862_;
goto v_reusejp_4870_;
}
else
{
lean_object* v_reuseFailAlloc_4872_; 
v_reuseFailAlloc_4872_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4872_, 0, v___x_4869_);
v___x_4871_ = v_reuseFailAlloc_4872_;
goto v_reusejp_4870_;
}
v_reusejp_4870_:
{
return v___x_4871_;
}
}
}
else
{
lean_object* v_a_4874_; lean_object* v___x_4876_; uint8_t v_isShared_4877_; uint8_t v_isSharedCheck_4881_; 
lean_dec_ref(v_fvars_4852_);
v_a_4874_ = lean_ctor_get(v___x_4859_, 0);
v_isSharedCheck_4881_ = !lean_is_exclusive(v___x_4859_);
if (v_isSharedCheck_4881_ == 0)
{
v___x_4876_ = v___x_4859_;
v_isShared_4877_ = v_isSharedCheck_4881_;
goto v_resetjp_4875_;
}
else
{
lean_inc(v_a_4874_);
lean_dec(v___x_4859_);
v___x_4876_ = lean_box(0);
v_isShared_4877_ = v_isSharedCheck_4881_;
goto v_resetjp_4875_;
}
v_resetjp_4875_:
{
lean_object* v___x_4879_; 
if (v_isShared_4877_ == 0)
{
v___x_4879_ = v___x_4876_;
goto v_reusejp_4878_;
}
else
{
lean_object* v_reuseFailAlloc_4880_; 
v_reuseFailAlloc_4880_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4880_, 0, v_a_4874_);
v___x_4879_ = v_reuseFailAlloc_4880_;
goto v_reusejp_4878_;
}
v_reusejp_4878_:
{
return v___x_4879_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLetsLocalDecl___lam__0___boxed(lean_object* v_mvarId_4882_, lean_object* v_fvars_4883_, lean_object* v_targetNew_4884_, lean_object* v___y_4885_, lean_object* v___y_4886_, lean_object* v___y_4887_, lean_object* v___y_4888_, lean_object* v___y_4889_){
_start:
{
lean_object* v_res_4890_; 
v_res_4890_ = l_Lean_MVarId_liftLetsLocalDecl___lam__0(v_mvarId_4882_, v_fvars_4883_, v_targetNew_4884_, v___y_4885_, v___y_4886_, v___y_4887_, v___y_4888_);
lean_dec(v___y_4888_);
lean_dec_ref(v___y_4887_);
lean_dec(v___y_4886_);
lean_dec_ref(v___y_4885_);
return v_res_4890_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLetsLocalDecl___lam__1(lean_object* v_mvarId_4891_, lean_object* v_config_4892_, lean_object* v___f_4893_, lean_object* v___x_4894_, lean_object* v___y_4895_, lean_object* v___y_4896_, lean_object* v___y_4897_, lean_object* v___y_4898_){
_start:
{
lean_object* v___x_4900_; 
lean_inc(v_mvarId_4891_);
v___x_4900_ = l_Lean_MVarId_getType(v_mvarId_4891_, v___y_4895_, v___y_4896_, v___y_4897_, v___y_4898_);
if (lean_obj_tag(v___x_4900_) == 0)
{
lean_object* v_a_4901_; 
v_a_4901_ = lean_ctor_get(v___x_4900_, 0);
lean_inc(v_a_4901_);
lean_dec_ref_known(v___x_4900_, 1);
switch(lean_obj_tag(v_a_4901_))
{
case 7:
{
lean_object* v_binderName_4902_; lean_object* v_binderType_4903_; lean_object* v_body_4904_; uint8_t v_binderInfo_4905_; lean_object* v___x_4906_; 
v_binderName_4902_ = lean_ctor_get(v_a_4901_, 0);
lean_inc(v_binderName_4902_);
v_binderType_4903_ = lean_ctor_get(v_a_4901_, 1);
lean_inc_ref_n(v_binderType_4903_, 2);
v_body_4904_ = lean_ctor_get(v_a_4901_, 2);
lean_inc_ref(v_body_4904_);
v_binderInfo_4905_ = lean_ctor_get_uint8(v_a_4901_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_a_4901_, 3);
v___x_4906_ = l_Lean_Meta_liftLets(v_binderType_4903_, v_config_4892_, v___y_4895_, v___y_4896_, v___y_4897_, v___y_4898_);
if (lean_obj_tag(v___x_4906_) == 0)
{
lean_object* v_a_4907_; lean_object* v___y_4909_; lean_object* v___y_4910_; lean_object* v___y_4911_; lean_object* v___y_4912_; uint8_t v___x_4915_; 
v_a_4907_ = lean_ctor_get(v___x_4906_, 0);
lean_inc(v_a_4907_);
lean_dec_ref_known(v___x_4906_, 1);
v___x_4915_ = lean_expr_eqv(v_binderType_4903_, v_a_4907_);
lean_dec_ref(v_binderType_4903_);
if (v___x_4915_ == 0)
{
lean_dec(v___x_4894_);
lean_dec(v_mvarId_4891_);
v___y_4909_ = v___y_4895_;
v___y_4910_ = v___y_4896_;
v___y_4911_ = v___y_4897_;
v___y_4912_ = v___y_4898_;
goto v___jp_4908_;
}
else
{
lean_object* v___x_4916_; 
v___x_4916_ = l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg(v___x_4894_, v_mvarId_4891_, v___y_4895_, v___y_4896_, v___y_4897_, v___y_4898_);
if (lean_obj_tag(v___x_4916_) == 0)
{
lean_dec_ref_known(v___x_4916_, 1);
v___y_4909_ = v___y_4895_;
v___y_4910_ = v___y_4896_;
v___y_4911_ = v___y_4897_;
v___y_4912_ = v___y_4898_;
goto v___jp_4908_;
}
else
{
lean_object* v_a_4917_; lean_object* v___x_4919_; uint8_t v_isShared_4920_; uint8_t v_isSharedCheck_4924_; 
lean_dec(v_a_4907_);
lean_dec_ref(v_body_4904_);
lean_dec(v_binderName_4902_);
lean_dec(v___y_4898_);
lean_dec_ref(v___y_4897_);
lean_dec(v___y_4896_);
lean_dec_ref(v___y_4895_);
lean_dec_ref(v___f_4893_);
v_a_4917_ = lean_ctor_get(v___x_4916_, 0);
v_isSharedCheck_4924_ = !lean_is_exclusive(v___x_4916_);
if (v_isSharedCheck_4924_ == 0)
{
v___x_4919_ = v___x_4916_;
v_isShared_4920_ = v_isSharedCheck_4924_;
goto v_resetjp_4918_;
}
else
{
lean_inc(v_a_4917_);
lean_dec(v___x_4916_);
v___x_4919_ = lean_box(0);
v_isShared_4920_ = v_isSharedCheck_4924_;
goto v_resetjp_4918_;
}
v_resetjp_4918_:
{
lean_object* v___x_4922_; 
if (v_isShared_4920_ == 0)
{
v___x_4922_ = v___x_4919_;
goto v_reusejp_4921_;
}
else
{
lean_object* v_reuseFailAlloc_4923_; 
v_reuseFailAlloc_4923_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4923_, 0, v_a_4917_);
v___x_4922_ = v_reuseFailAlloc_4923_;
goto v_reusejp_4921_;
}
v_reusejp_4921_:
{
return v___x_4922_;
}
}
}
}
v___jp_4908_:
{
lean_object* v___x_4913_; lean_object* v___x_4914_; 
v___x_4913_ = l_Lean_Expr_forallE___override(v_binderName_4902_, v_a_4907_, v_body_4904_, v_binderInfo_4905_);
v___x_4914_ = lean_apply_6(v___f_4893_, v___x_4913_, v___y_4909_, v___y_4910_, v___y_4911_, v___y_4912_, lean_box(0));
return v___x_4914_;
}
}
else
{
lean_object* v_a_4925_; lean_object* v___x_4927_; uint8_t v_isShared_4928_; uint8_t v_isSharedCheck_4932_; 
lean_dec_ref(v_body_4904_);
lean_dec_ref(v_binderType_4903_);
lean_dec(v_binderName_4902_);
lean_dec(v___y_4898_);
lean_dec_ref(v___y_4897_);
lean_dec(v___y_4896_);
lean_dec_ref(v___y_4895_);
lean_dec(v___x_4894_);
lean_dec_ref(v___f_4893_);
lean_dec(v_mvarId_4891_);
v_a_4925_ = lean_ctor_get(v___x_4906_, 0);
v_isSharedCheck_4932_ = !lean_is_exclusive(v___x_4906_);
if (v_isSharedCheck_4932_ == 0)
{
v___x_4927_ = v___x_4906_;
v_isShared_4928_ = v_isSharedCheck_4932_;
goto v_resetjp_4926_;
}
else
{
lean_inc(v_a_4925_);
lean_dec(v___x_4906_);
v___x_4927_ = lean_box(0);
v_isShared_4928_ = v_isSharedCheck_4932_;
goto v_resetjp_4926_;
}
v_resetjp_4926_:
{
lean_object* v___x_4930_; 
if (v_isShared_4928_ == 0)
{
v___x_4930_ = v___x_4927_;
goto v_reusejp_4929_;
}
else
{
lean_object* v_reuseFailAlloc_4931_; 
v_reuseFailAlloc_4931_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4931_, 0, v_a_4925_);
v___x_4930_ = v_reuseFailAlloc_4931_;
goto v_reusejp_4929_;
}
v_reusejp_4929_:
{
return v___x_4930_;
}
}
}
}
case 8:
{
lean_object* v_declName_4933_; lean_object* v_type_4934_; lean_object* v_value_4935_; lean_object* v_body_4936_; uint8_t v_nondep_4937_; lean_object* v___x_4938_; 
v_declName_4933_ = lean_ctor_get(v_a_4901_, 0);
lean_inc(v_declName_4933_);
v_type_4934_ = lean_ctor_get(v_a_4901_, 1);
lean_inc_ref_n(v_type_4934_, 2);
v_value_4935_ = lean_ctor_get(v_a_4901_, 2);
lean_inc_ref(v_value_4935_);
v_body_4936_ = lean_ctor_get(v_a_4901_, 3);
lean_inc_ref(v_body_4936_);
v_nondep_4937_ = lean_ctor_get_uint8(v_a_4901_, sizeof(void*)*4 + 8);
lean_dec_ref_known(v_a_4901_, 4);
lean_inc_ref(v_config_4892_);
v___x_4938_ = l_Lean_Meta_liftLets(v_type_4934_, v_config_4892_, v___y_4895_, v___y_4896_, v___y_4897_, v___y_4898_);
if (lean_obj_tag(v___x_4938_) == 0)
{
lean_object* v_a_4939_; lean_object* v___x_4940_; 
v_a_4939_ = lean_ctor_get(v___x_4938_, 0);
lean_inc(v_a_4939_);
lean_dec_ref_known(v___x_4938_, 1);
lean_inc_ref(v_value_4935_);
v___x_4940_ = l_Lean_Meta_liftLets(v_value_4935_, v_config_4892_, v___y_4895_, v___y_4896_, v___y_4897_, v___y_4898_);
if (lean_obj_tag(v___x_4940_) == 0)
{
lean_object* v_a_4941_; lean_object* v___y_4943_; lean_object* v___y_4944_; lean_object* v___y_4945_; lean_object* v___y_4946_; uint8_t v___x_4949_; 
v_a_4941_ = lean_ctor_get(v___x_4940_, 0);
lean_inc(v_a_4941_);
lean_dec_ref_known(v___x_4940_, 1);
v___x_4949_ = lean_expr_eqv(v_type_4934_, v_a_4939_);
lean_dec_ref(v_type_4934_);
if (v___x_4949_ == 0)
{
lean_dec_ref(v_value_4935_);
lean_dec(v___x_4894_);
lean_dec(v_mvarId_4891_);
v___y_4943_ = v___y_4895_;
v___y_4944_ = v___y_4896_;
v___y_4945_ = v___y_4897_;
v___y_4946_ = v___y_4898_;
goto v___jp_4942_;
}
else
{
uint8_t v___x_4950_; 
v___x_4950_ = lean_expr_eqv(v_value_4935_, v_a_4941_);
lean_dec_ref(v_value_4935_);
if (v___x_4950_ == 0)
{
lean_dec(v___x_4894_);
lean_dec(v_mvarId_4891_);
v___y_4943_ = v___y_4895_;
v___y_4944_ = v___y_4896_;
v___y_4945_ = v___y_4897_;
v___y_4946_ = v___y_4898_;
goto v___jp_4942_;
}
else
{
lean_object* v___x_4951_; 
v___x_4951_ = l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg(v___x_4894_, v_mvarId_4891_, v___y_4895_, v___y_4896_, v___y_4897_, v___y_4898_);
if (lean_obj_tag(v___x_4951_) == 0)
{
lean_dec_ref_known(v___x_4951_, 1);
v___y_4943_ = v___y_4895_;
v___y_4944_ = v___y_4896_;
v___y_4945_ = v___y_4897_;
v___y_4946_ = v___y_4898_;
goto v___jp_4942_;
}
else
{
lean_object* v_a_4952_; lean_object* v___x_4954_; uint8_t v_isShared_4955_; uint8_t v_isSharedCheck_4959_; 
lean_dec(v_a_4941_);
lean_dec(v_a_4939_);
lean_dec_ref(v_body_4936_);
lean_dec(v_declName_4933_);
lean_dec(v___y_4898_);
lean_dec_ref(v___y_4897_);
lean_dec(v___y_4896_);
lean_dec_ref(v___y_4895_);
lean_dec_ref(v___f_4893_);
v_a_4952_ = lean_ctor_get(v___x_4951_, 0);
v_isSharedCheck_4959_ = !lean_is_exclusive(v___x_4951_);
if (v_isSharedCheck_4959_ == 0)
{
v___x_4954_ = v___x_4951_;
v_isShared_4955_ = v_isSharedCheck_4959_;
goto v_resetjp_4953_;
}
else
{
lean_inc(v_a_4952_);
lean_dec(v___x_4951_);
v___x_4954_ = lean_box(0);
v_isShared_4955_ = v_isSharedCheck_4959_;
goto v_resetjp_4953_;
}
v_resetjp_4953_:
{
lean_object* v___x_4957_; 
if (v_isShared_4955_ == 0)
{
v___x_4957_ = v___x_4954_;
goto v_reusejp_4956_;
}
else
{
lean_object* v_reuseFailAlloc_4958_; 
v_reuseFailAlloc_4958_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4958_, 0, v_a_4952_);
v___x_4957_ = v_reuseFailAlloc_4958_;
goto v_reusejp_4956_;
}
v_reusejp_4956_:
{
return v___x_4957_;
}
}
}
}
}
v___jp_4942_:
{
lean_object* v___x_4947_; lean_object* v___x_4948_; 
v___x_4947_ = l_Lean_Expr_letE___override(v_declName_4933_, v_a_4939_, v_a_4941_, v_body_4936_, v_nondep_4937_);
v___x_4948_ = lean_apply_6(v___f_4893_, v___x_4947_, v___y_4943_, v___y_4944_, v___y_4945_, v___y_4946_, lean_box(0));
return v___x_4948_;
}
}
else
{
lean_object* v_a_4960_; lean_object* v___x_4962_; uint8_t v_isShared_4963_; uint8_t v_isSharedCheck_4967_; 
lean_dec(v_a_4939_);
lean_dec_ref(v_body_4936_);
lean_dec_ref(v_value_4935_);
lean_dec_ref(v_type_4934_);
lean_dec(v_declName_4933_);
lean_dec(v___y_4898_);
lean_dec_ref(v___y_4897_);
lean_dec(v___y_4896_);
lean_dec_ref(v___y_4895_);
lean_dec(v___x_4894_);
lean_dec_ref(v___f_4893_);
lean_dec(v_mvarId_4891_);
v_a_4960_ = lean_ctor_get(v___x_4940_, 0);
v_isSharedCheck_4967_ = !lean_is_exclusive(v___x_4940_);
if (v_isSharedCheck_4967_ == 0)
{
v___x_4962_ = v___x_4940_;
v_isShared_4963_ = v_isSharedCheck_4967_;
goto v_resetjp_4961_;
}
else
{
lean_inc(v_a_4960_);
lean_dec(v___x_4940_);
v___x_4962_ = lean_box(0);
v_isShared_4963_ = v_isSharedCheck_4967_;
goto v_resetjp_4961_;
}
v_resetjp_4961_:
{
lean_object* v___x_4965_; 
if (v_isShared_4963_ == 0)
{
v___x_4965_ = v___x_4962_;
goto v_reusejp_4964_;
}
else
{
lean_object* v_reuseFailAlloc_4966_; 
v_reuseFailAlloc_4966_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4966_, 0, v_a_4960_);
v___x_4965_ = v_reuseFailAlloc_4966_;
goto v_reusejp_4964_;
}
v_reusejp_4964_:
{
return v___x_4965_;
}
}
}
}
else
{
lean_object* v_a_4968_; lean_object* v___x_4970_; uint8_t v_isShared_4971_; uint8_t v_isSharedCheck_4975_; 
lean_dec_ref(v_body_4936_);
lean_dec_ref(v_value_4935_);
lean_dec_ref(v_type_4934_);
lean_dec(v_declName_4933_);
lean_dec(v___y_4898_);
lean_dec_ref(v___y_4897_);
lean_dec(v___y_4896_);
lean_dec_ref(v___y_4895_);
lean_dec(v___x_4894_);
lean_dec_ref(v___f_4893_);
lean_dec_ref(v_config_4892_);
lean_dec(v_mvarId_4891_);
v_a_4968_ = lean_ctor_get(v___x_4938_, 0);
v_isSharedCheck_4975_ = !lean_is_exclusive(v___x_4938_);
if (v_isSharedCheck_4975_ == 0)
{
v___x_4970_ = v___x_4938_;
v_isShared_4971_ = v_isSharedCheck_4975_;
goto v_resetjp_4969_;
}
else
{
lean_inc(v_a_4968_);
lean_dec(v___x_4938_);
v___x_4970_ = lean_box(0);
v_isShared_4971_ = v_isSharedCheck_4975_;
goto v_resetjp_4969_;
}
v_resetjp_4969_:
{
lean_object* v___x_4973_; 
if (v_isShared_4971_ == 0)
{
v___x_4973_ = v___x_4970_;
goto v_reusejp_4972_;
}
else
{
lean_object* v_reuseFailAlloc_4974_; 
v_reuseFailAlloc_4974_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4974_, 0, v_a_4968_);
v___x_4973_ = v_reuseFailAlloc_4974_;
goto v_reusejp_4972_;
}
v_reusejp_4972_:
{
return v___x_4973_;
}
}
}
}
default: 
{
lean_object* v___x_4976_; lean_object* v___x_4977_; 
lean_dec(v_a_4901_);
lean_dec_ref(v___f_4893_);
lean_dec_ref(v_config_4892_);
v___x_4976_ = lean_obj_once(&l_Lean_MVarId_extractLetsLocalDecl___lam__3___closed__3, &l_Lean_MVarId_extractLetsLocalDecl___lam__3___closed__3_once, _init_l_Lean_MVarId_extractLetsLocalDecl___lam__3___closed__3);
v___x_4977_ = l_Lean_Meta_throwTacticEx___redArg(v___x_4894_, v_mvarId_4891_, v___x_4976_, v___y_4895_, v___y_4896_, v___y_4897_, v___y_4898_);
lean_dec(v___y_4898_);
lean_dec_ref(v___y_4897_);
lean_dec(v___y_4896_);
lean_dec_ref(v___y_4895_);
return v___x_4977_;
}
}
}
else
{
lean_object* v_a_4978_; lean_object* v___x_4980_; uint8_t v_isShared_4981_; uint8_t v_isSharedCheck_4985_; 
lean_dec(v___y_4898_);
lean_dec_ref(v___y_4897_);
lean_dec(v___y_4896_);
lean_dec_ref(v___y_4895_);
lean_dec(v___x_4894_);
lean_dec_ref(v___f_4893_);
lean_dec_ref(v_config_4892_);
lean_dec(v_mvarId_4891_);
v_a_4978_ = lean_ctor_get(v___x_4900_, 0);
v_isSharedCheck_4985_ = !lean_is_exclusive(v___x_4900_);
if (v_isSharedCheck_4985_ == 0)
{
v___x_4980_ = v___x_4900_;
v_isShared_4981_ = v_isSharedCheck_4985_;
goto v_resetjp_4979_;
}
else
{
lean_inc(v_a_4978_);
lean_dec(v___x_4900_);
v___x_4980_ = lean_box(0);
v_isShared_4981_ = v_isSharedCheck_4985_;
goto v_resetjp_4979_;
}
v_resetjp_4979_:
{
lean_object* v___x_4983_; 
if (v_isShared_4981_ == 0)
{
v___x_4983_ = v___x_4980_;
goto v_reusejp_4982_;
}
else
{
lean_object* v_reuseFailAlloc_4984_; 
v_reuseFailAlloc_4984_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4984_, 0, v_a_4978_);
v___x_4983_ = v_reuseFailAlloc_4984_;
goto v_reusejp_4982_;
}
v_reusejp_4982_:
{
return v___x_4983_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLetsLocalDecl___lam__1___boxed(lean_object* v_mvarId_4986_, lean_object* v_config_4987_, lean_object* v___f_4988_, lean_object* v___x_4989_, lean_object* v___y_4990_, lean_object* v___y_4991_, lean_object* v___y_4992_, lean_object* v___y_4993_, lean_object* v___y_4994_){
_start:
{
lean_object* v_res_4995_; 
v_res_4995_ = l_Lean_MVarId_liftLetsLocalDecl___lam__1(v_mvarId_4986_, v_config_4987_, v___f_4988_, v___x_4989_, v___y_4990_, v___y_4991_, v___y_4992_, v___y_4993_);
return v_res_4995_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLetsLocalDecl___lam__2(lean_object* v_config_4996_, lean_object* v___x_4997_, lean_object* v_mvarId_4998_, lean_object* v_fvars_4999_, lean_object* v___y_5000_, lean_object* v___y_5001_, lean_object* v___y_5002_, lean_object* v___y_5003_){
_start:
{
lean_object* v___f_5005_; lean_object* v___f_5006_; lean_object* v___x_5007_; 
lean_inc_n(v_mvarId_4998_, 2);
v___f_5005_ = lean_alloc_closure((void*)(l_Lean_MVarId_liftLetsLocalDecl___lam__0___boxed), 8, 2);
lean_closure_set(v___f_5005_, 0, v_mvarId_4998_);
lean_closure_set(v___f_5005_, 1, v_fvars_4999_);
v___f_5006_ = lean_alloc_closure((void*)(l_Lean_MVarId_liftLetsLocalDecl___lam__1___boxed), 9, 4);
lean_closure_set(v___f_5006_, 0, v_mvarId_4998_);
lean_closure_set(v___f_5006_, 1, v_config_4996_);
lean_closure_set(v___f_5006_, 2, v___f_5005_);
lean_closure_set(v___f_5006_, 3, v___x_4997_);
v___x_5007_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_extractLets_spec__3___redArg(v_mvarId_4998_, v___f_5006_, v___y_5000_, v___y_5001_, v___y_5002_, v___y_5003_);
return v___x_5007_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLetsLocalDecl___lam__2___boxed(lean_object* v_config_5008_, lean_object* v___x_5009_, lean_object* v_mvarId_5010_, lean_object* v_fvars_5011_, lean_object* v___y_5012_, lean_object* v___y_5013_, lean_object* v___y_5014_, lean_object* v___y_5015_, lean_object* v___y_5016_){
_start:
{
lean_object* v_res_5017_; 
v_res_5017_ = l_Lean_MVarId_liftLetsLocalDecl___lam__2(v_config_5008_, v___x_5009_, v_mvarId_5010_, v_fvars_5011_, v___y_5012_, v___y_5013_, v___y_5014_, v___y_5015_);
lean_dec(v___y_5015_);
lean_dec_ref(v___y_5014_);
lean_dec(v___y_5013_);
lean_dec_ref(v___y_5012_);
return v_res_5017_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLetsLocalDecl(lean_object* v_mvarId_5018_, lean_object* v_fvarId_5019_, lean_object* v_config_5020_, lean_object* v_a_5021_, lean_object* v_a_5022_, lean_object* v_a_5023_, lean_object* v_a_5024_){
_start:
{
lean_object* v___x_5026_; lean_object* v___f_5027_; lean_object* v___x_5028_; 
v___x_5026_ = ((lean_object*)(l_Lean_MVarId_liftLets___closed__1));
v___f_5027_ = lean_alloc_closure((void*)(l_Lean_MVarId_liftLetsLocalDecl___lam__2___boxed), 9, 2);
lean_closure_set(v___f_5027_, 0, v_config_5020_);
lean_closure_set(v___f_5027_, 1, v___x_5026_);
lean_inc(v_mvarId_5018_);
v___x_5028_ = l_Lean_MVarId_checkNotAssigned(v_mvarId_5018_, v___x_5026_, v_a_5021_, v_a_5022_, v_a_5023_, v_a_5024_);
if (lean_obj_tag(v___x_5028_) == 0)
{
lean_object* v___x_5029_; lean_object* v___x_5030_; lean_object* v___x_5031_; uint8_t v___x_5032_; lean_object* v___x_5033_; 
lean_dec_ref_known(v___x_5028_, 1);
v___x_5029_ = lean_unsigned_to_nat(1u);
v___x_5030_ = lean_mk_empty_array_with_capacity(v___x_5029_);
v___x_5031_ = lean_array_push(v___x_5030_, v_fvarId_5019_);
v___x_5032_ = 0;
v___x_5033_ = l_Lean_MVarId_withReverted___redArg(v_mvarId_5018_, v___x_5031_, v___f_5027_, v___x_5032_, v_a_5021_, v_a_5022_, v_a_5023_, v_a_5024_);
if (lean_obj_tag(v___x_5033_) == 0)
{
lean_object* v_a_5034_; lean_object* v___x_5036_; uint8_t v_isShared_5037_; uint8_t v_isSharedCheck_5042_; 
v_a_5034_ = lean_ctor_get(v___x_5033_, 0);
v_isSharedCheck_5042_ = !lean_is_exclusive(v___x_5033_);
if (v_isSharedCheck_5042_ == 0)
{
v___x_5036_ = v___x_5033_;
v_isShared_5037_ = v_isSharedCheck_5042_;
goto v_resetjp_5035_;
}
else
{
lean_inc(v_a_5034_);
lean_dec(v___x_5033_);
v___x_5036_ = lean_box(0);
v_isShared_5037_ = v_isSharedCheck_5042_;
goto v_resetjp_5035_;
}
v_resetjp_5035_:
{
lean_object* v_snd_5038_; lean_object* v___x_5040_; 
v_snd_5038_ = lean_ctor_get(v_a_5034_, 1);
lean_inc(v_snd_5038_);
lean_dec(v_a_5034_);
if (v_isShared_5037_ == 0)
{
lean_ctor_set(v___x_5036_, 0, v_snd_5038_);
v___x_5040_ = v___x_5036_;
goto v_reusejp_5039_;
}
else
{
lean_object* v_reuseFailAlloc_5041_; 
v_reuseFailAlloc_5041_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5041_, 0, v_snd_5038_);
v___x_5040_ = v_reuseFailAlloc_5041_;
goto v_reusejp_5039_;
}
v_reusejp_5039_:
{
return v___x_5040_;
}
}
}
else
{
lean_object* v_a_5043_; lean_object* v___x_5045_; uint8_t v_isShared_5046_; uint8_t v_isSharedCheck_5050_; 
v_a_5043_ = lean_ctor_get(v___x_5033_, 0);
v_isSharedCheck_5050_ = !lean_is_exclusive(v___x_5033_);
if (v_isSharedCheck_5050_ == 0)
{
v___x_5045_ = v___x_5033_;
v_isShared_5046_ = v_isSharedCheck_5050_;
goto v_resetjp_5044_;
}
else
{
lean_inc(v_a_5043_);
lean_dec(v___x_5033_);
v___x_5045_ = lean_box(0);
v_isShared_5046_ = v_isSharedCheck_5050_;
goto v_resetjp_5044_;
}
v_resetjp_5044_:
{
lean_object* v___x_5048_; 
if (v_isShared_5046_ == 0)
{
v___x_5048_ = v___x_5045_;
goto v_reusejp_5047_;
}
else
{
lean_object* v_reuseFailAlloc_5049_; 
v_reuseFailAlloc_5049_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5049_, 0, v_a_5043_);
v___x_5048_ = v_reuseFailAlloc_5049_;
goto v_reusejp_5047_;
}
v_reusejp_5047_:
{
return v___x_5048_;
}
}
}
}
else
{
lean_object* v_a_5051_; lean_object* v___x_5053_; uint8_t v_isShared_5054_; uint8_t v_isSharedCheck_5058_; 
lean_dec_ref(v___f_5027_);
lean_dec(v_fvarId_5019_);
lean_dec(v_mvarId_5018_);
v_a_5051_ = lean_ctor_get(v___x_5028_, 0);
v_isSharedCheck_5058_ = !lean_is_exclusive(v___x_5028_);
if (v_isSharedCheck_5058_ == 0)
{
v___x_5053_ = v___x_5028_;
v_isShared_5054_ = v_isSharedCheck_5058_;
goto v_resetjp_5052_;
}
else
{
lean_inc(v_a_5051_);
lean_dec(v___x_5028_);
v___x_5053_ = lean_box(0);
v_isShared_5054_ = v_isSharedCheck_5058_;
goto v_resetjp_5052_;
}
v_resetjp_5052_:
{
lean_object* v___x_5056_; 
if (v_isShared_5054_ == 0)
{
v___x_5056_ = v___x_5053_;
goto v_reusejp_5055_;
}
else
{
lean_object* v_reuseFailAlloc_5057_; 
v_reuseFailAlloc_5057_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5057_, 0, v_a_5051_);
v___x_5056_ = v_reuseFailAlloc_5057_;
goto v_reusejp_5055_;
}
v_reusejp_5055_:
{
return v___x_5056_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_liftLetsLocalDecl___boxed(lean_object* v_mvarId_5059_, lean_object* v_fvarId_5060_, lean_object* v_config_5061_, lean_object* v_a_5062_, lean_object* v_a_5063_, lean_object* v_a_5064_, lean_object* v_a_5065_, lean_object* v_a_5066_){
_start:
{
lean_object* v_res_5067_; 
v_res_5067_ = l_Lean_MVarId_liftLetsLocalDecl(v_mvarId_5059_, v_fvarId_5060_, v_config_5061_, v_a_5062_, v_a_5063_, v_a_5064_, v_a_5065_);
lean_dec(v_a_5065_);
lean_dec_ref(v_a_5064_);
lean_dec(v_a_5063_);
lean_dec_ref(v_a_5062_);
return v_res_5067_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_letToHave___lam__0(lean_object* v_mvarId_5068_, lean_object* v___x_5069_, uint8_t v_failIfUnchanged_5070_, lean_object* v___y_5071_, lean_object* v___y_5072_, lean_object* v___y_5073_, lean_object* v___y_5074_){
_start:
{
lean_object* v___x_5076_; 
lean_inc(v___x_5069_);
lean_inc(v_mvarId_5068_);
v___x_5076_ = l_Lean_MVarId_checkNotAssigned(v_mvarId_5068_, v___x_5069_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_);
if (lean_obj_tag(v___x_5076_) == 0)
{
lean_object* v___x_5077_; 
lean_dec_ref_known(v___x_5076_, 1);
lean_inc(v_mvarId_5068_);
v___x_5077_ = l_Lean_MVarId_getType(v_mvarId_5068_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_);
if (lean_obj_tag(v___x_5077_) == 0)
{
lean_object* v_a_5078_; lean_object* v___x_5079_; 
v_a_5078_ = lean_ctor_get(v___x_5077_, 0);
lean_inc_n(v_a_5078_, 2);
lean_dec_ref_known(v___x_5077_, 1);
v___x_5079_ = l_Lean_Meta_letToHave(v_a_5078_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_);
if (lean_obj_tag(v___x_5079_) == 0)
{
if (v_failIfUnchanged_5070_ == 0)
{
lean_object* v_a_5080_; lean_object* v___x_5081_; 
lean_dec(v_a_5078_);
lean_dec(v___x_5069_);
v_a_5080_ = lean_ctor_get(v___x_5079_, 0);
lean_inc(v_a_5080_);
lean_dec_ref_known(v___x_5079_, 1);
v___x_5081_ = l_Lean_MVarId_replaceTargetDefEq(v_mvarId_5068_, v_a_5080_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_);
return v___x_5081_;
}
else
{
lean_object* v_a_5082_; uint8_t v___x_5083_; 
v_a_5082_ = lean_ctor_get(v___x_5079_, 0);
lean_inc(v_a_5082_);
lean_dec_ref_known(v___x_5079_, 1);
v___x_5083_ = lean_expr_eqv(v_a_5078_, v_a_5082_);
lean_dec(v_a_5078_);
if (v___x_5083_ == 0)
{
lean_object* v___x_5084_; 
lean_dec(v___x_5069_);
v___x_5084_ = l_Lean_MVarId_replaceTargetDefEq(v_mvarId_5068_, v_a_5082_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_);
return v___x_5084_;
}
else
{
lean_object* v___x_5085_; 
lean_inc(v_mvarId_5068_);
v___x_5085_ = l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg(v___x_5069_, v_mvarId_5068_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_);
if (lean_obj_tag(v___x_5085_) == 0)
{
lean_object* v___x_5086_; 
lean_dec_ref_known(v___x_5085_, 1);
v___x_5086_ = l_Lean_MVarId_replaceTargetDefEq(v_mvarId_5068_, v_a_5082_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_);
return v___x_5086_;
}
else
{
lean_object* v_a_5087_; lean_object* v___x_5089_; uint8_t v_isShared_5090_; uint8_t v_isSharedCheck_5094_; 
lean_dec(v_a_5082_);
lean_dec(v_mvarId_5068_);
v_a_5087_ = lean_ctor_get(v___x_5085_, 0);
v_isSharedCheck_5094_ = !lean_is_exclusive(v___x_5085_);
if (v_isSharedCheck_5094_ == 0)
{
v___x_5089_ = v___x_5085_;
v_isShared_5090_ = v_isSharedCheck_5094_;
goto v_resetjp_5088_;
}
else
{
lean_inc(v_a_5087_);
lean_dec(v___x_5085_);
v___x_5089_ = lean_box(0);
v_isShared_5090_ = v_isSharedCheck_5094_;
goto v_resetjp_5088_;
}
v_resetjp_5088_:
{
lean_object* v___x_5092_; 
if (v_isShared_5090_ == 0)
{
v___x_5092_ = v___x_5089_;
goto v_reusejp_5091_;
}
else
{
lean_object* v_reuseFailAlloc_5093_; 
v_reuseFailAlloc_5093_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5093_, 0, v_a_5087_);
v___x_5092_ = v_reuseFailAlloc_5093_;
goto v_reusejp_5091_;
}
v_reusejp_5091_:
{
return v___x_5092_;
}
}
}
}
}
}
else
{
lean_object* v_a_5095_; lean_object* v___x_5097_; uint8_t v_isShared_5098_; uint8_t v_isSharedCheck_5102_; 
lean_dec(v_a_5078_);
lean_dec(v___x_5069_);
lean_dec(v_mvarId_5068_);
v_a_5095_ = lean_ctor_get(v___x_5079_, 0);
v_isSharedCheck_5102_ = !lean_is_exclusive(v___x_5079_);
if (v_isSharedCheck_5102_ == 0)
{
v___x_5097_ = v___x_5079_;
v_isShared_5098_ = v_isSharedCheck_5102_;
goto v_resetjp_5096_;
}
else
{
lean_inc(v_a_5095_);
lean_dec(v___x_5079_);
v___x_5097_ = lean_box(0);
v_isShared_5098_ = v_isSharedCheck_5102_;
goto v_resetjp_5096_;
}
v_resetjp_5096_:
{
lean_object* v___x_5100_; 
if (v_isShared_5098_ == 0)
{
v___x_5100_ = v___x_5097_;
goto v_reusejp_5099_;
}
else
{
lean_object* v_reuseFailAlloc_5101_; 
v_reuseFailAlloc_5101_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5101_, 0, v_a_5095_);
v___x_5100_ = v_reuseFailAlloc_5101_;
goto v_reusejp_5099_;
}
v_reusejp_5099_:
{
return v___x_5100_;
}
}
}
}
else
{
lean_object* v_a_5103_; lean_object* v___x_5105_; uint8_t v_isShared_5106_; uint8_t v_isSharedCheck_5110_; 
lean_dec(v___x_5069_);
lean_dec(v_mvarId_5068_);
v_a_5103_ = lean_ctor_get(v___x_5077_, 0);
v_isSharedCheck_5110_ = !lean_is_exclusive(v___x_5077_);
if (v_isSharedCheck_5110_ == 0)
{
v___x_5105_ = v___x_5077_;
v_isShared_5106_ = v_isSharedCheck_5110_;
goto v_resetjp_5104_;
}
else
{
lean_inc(v_a_5103_);
lean_dec(v___x_5077_);
v___x_5105_ = lean_box(0);
v_isShared_5106_ = v_isSharedCheck_5110_;
goto v_resetjp_5104_;
}
v_resetjp_5104_:
{
lean_object* v___x_5108_; 
if (v_isShared_5106_ == 0)
{
v___x_5108_ = v___x_5105_;
goto v_reusejp_5107_;
}
else
{
lean_object* v_reuseFailAlloc_5109_; 
v_reuseFailAlloc_5109_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5109_, 0, v_a_5103_);
v___x_5108_ = v_reuseFailAlloc_5109_;
goto v_reusejp_5107_;
}
v_reusejp_5107_:
{
return v___x_5108_;
}
}
}
}
else
{
lean_object* v_a_5111_; lean_object* v___x_5113_; uint8_t v_isShared_5114_; uint8_t v_isSharedCheck_5118_; 
lean_dec(v___x_5069_);
lean_dec(v_mvarId_5068_);
v_a_5111_ = lean_ctor_get(v___x_5076_, 0);
v_isSharedCheck_5118_ = !lean_is_exclusive(v___x_5076_);
if (v_isSharedCheck_5118_ == 0)
{
v___x_5113_ = v___x_5076_;
v_isShared_5114_ = v_isSharedCheck_5118_;
goto v_resetjp_5112_;
}
else
{
lean_inc(v_a_5111_);
lean_dec(v___x_5076_);
v___x_5113_ = lean_box(0);
v_isShared_5114_ = v_isSharedCheck_5118_;
goto v_resetjp_5112_;
}
v_resetjp_5112_:
{
lean_object* v___x_5116_; 
if (v_isShared_5114_ == 0)
{
v___x_5116_ = v___x_5113_;
goto v_reusejp_5115_;
}
else
{
lean_object* v_reuseFailAlloc_5117_; 
v_reuseFailAlloc_5117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5117_, 0, v_a_5111_);
v___x_5116_ = v_reuseFailAlloc_5117_;
goto v_reusejp_5115_;
}
v_reusejp_5115_:
{
return v___x_5116_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_letToHave___lam__0___boxed(lean_object* v_mvarId_5119_, lean_object* v___x_5120_, lean_object* v_failIfUnchanged_5121_, lean_object* v___y_5122_, lean_object* v___y_5123_, lean_object* v___y_5124_, lean_object* v___y_5125_, lean_object* v___y_5126_){
_start:
{
uint8_t v_failIfUnchanged_boxed_5127_; lean_object* v_res_5128_; 
v_failIfUnchanged_boxed_5127_ = lean_unbox(v_failIfUnchanged_5121_);
v_res_5128_ = l_Lean_MVarId_letToHave___lam__0(v_mvarId_5119_, v___x_5120_, v_failIfUnchanged_boxed_5127_, v___y_5122_, v___y_5123_, v___y_5124_, v___y_5125_);
lean_dec(v___y_5125_);
lean_dec_ref(v___y_5124_);
lean_dec(v___y_5123_);
lean_dec_ref(v___y_5122_);
return v_res_5128_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_letToHave(lean_object* v_mvarId_5132_, uint8_t v_failIfUnchanged_5133_, lean_object* v_a_5134_, lean_object* v_a_5135_, lean_object* v_a_5136_, lean_object* v_a_5137_){
_start:
{
lean_object* v___x_5139_; lean_object* v___x_5140_; lean_object* v___f_5141_; lean_object* v___x_5142_; 
v___x_5139_ = ((lean_object*)(l_Lean_MVarId_letToHave___closed__1));
v___x_5140_ = lean_box(v_failIfUnchanged_5133_);
lean_inc(v_mvarId_5132_);
v___f_5141_ = lean_alloc_closure((void*)(l_Lean_MVarId_letToHave___lam__0___boxed), 8, 3);
lean_closure_set(v___f_5141_, 0, v_mvarId_5132_);
lean_closure_set(v___f_5141_, 1, v___x_5139_);
lean_closure_set(v___f_5141_, 2, v___x_5140_);
v___x_5142_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_extractLets_spec__3___redArg(v_mvarId_5132_, v___f_5141_, v_a_5134_, v_a_5135_, v_a_5136_, v_a_5137_);
return v___x_5142_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_letToHave___boxed(lean_object* v_mvarId_5143_, lean_object* v_failIfUnchanged_5144_, lean_object* v_a_5145_, lean_object* v_a_5146_, lean_object* v_a_5147_, lean_object* v_a_5148_, lean_object* v_a_5149_){
_start:
{
uint8_t v_failIfUnchanged_boxed_5150_; lean_object* v_res_5151_; 
v_failIfUnchanged_boxed_5150_ = lean_unbox(v_failIfUnchanged_5144_);
v_res_5151_ = l_Lean_MVarId_letToHave(v_mvarId_5143_, v_failIfUnchanged_boxed_5150_, v_a_5145_, v_a_5146_, v_a_5147_, v_a_5148_);
lean_dec(v_a_5148_);
lean_dec_ref(v_a_5147_);
lean_dec(v_a_5146_);
lean_dec_ref(v_a_5145_);
return v_res_5151_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_letToHaveLocalDecl___lam__0(lean_object* v_mvarId_5152_, lean_object* v___x_5153_, lean_object* v_fvarId_5154_, uint8_t v_failIfUnchanged_5155_, lean_object* v___y_5156_, lean_object* v___y_5157_, lean_object* v___y_5158_, lean_object* v___y_5159_){
_start:
{
lean_object* v___x_5161_; 
lean_inc(v___x_5153_);
lean_inc(v_mvarId_5152_);
v___x_5161_ = l_Lean_MVarId_checkNotAssigned(v_mvarId_5152_, v___x_5153_, v___y_5156_, v___y_5157_, v___y_5158_, v___y_5159_);
if (lean_obj_tag(v___x_5161_) == 0)
{
lean_object* v___x_5162_; 
lean_dec_ref_known(v___x_5161_, 1);
lean_inc(v_fvarId_5154_);
v___x_5162_ = l_Lean_FVarId_getType___redArg(v_fvarId_5154_, v___y_5156_, v___y_5158_, v___y_5159_);
if (lean_obj_tag(v___x_5162_) == 0)
{
lean_object* v_a_5163_; lean_object* v___x_5164_; 
v_a_5163_ = lean_ctor_get(v___x_5162_, 0);
lean_inc_n(v_a_5163_, 2);
lean_dec_ref_known(v___x_5162_, 1);
v___x_5164_ = l_Lean_Meta_letToHave(v_a_5163_, v___y_5156_, v___y_5157_, v___y_5158_, v___y_5159_);
if (lean_obj_tag(v___x_5164_) == 0)
{
if (v_failIfUnchanged_5155_ == 0)
{
lean_object* v_a_5165_; lean_object* v___x_5166_; 
lean_dec(v_a_5163_);
lean_dec(v___x_5153_);
v_a_5165_ = lean_ctor_get(v___x_5164_, 0);
lean_inc(v_a_5165_);
lean_dec_ref_known(v___x_5164_, 1);
v___x_5166_ = l_Lean_MVarId_replaceLocalDeclDefEq(v_mvarId_5152_, v_fvarId_5154_, v_a_5165_, v___y_5156_, v___y_5157_, v___y_5158_, v___y_5159_);
return v___x_5166_;
}
else
{
lean_object* v_a_5167_; uint8_t v___x_5168_; 
v_a_5167_ = lean_ctor_get(v___x_5164_, 0);
lean_inc(v_a_5167_);
lean_dec_ref_known(v___x_5164_, 1);
v___x_5168_ = lean_expr_eqv(v_a_5163_, v_a_5167_);
lean_dec(v_a_5163_);
if (v___x_5168_ == 0)
{
lean_object* v___x_5169_; 
lean_dec(v___x_5153_);
v___x_5169_ = l_Lean_MVarId_replaceLocalDeclDefEq(v_mvarId_5152_, v_fvarId_5154_, v_a_5167_, v___y_5156_, v___y_5157_, v___y_5158_, v___y_5159_);
return v___x_5169_;
}
else
{
lean_object* v___x_5170_; 
lean_inc(v_mvarId_5152_);
v___x_5170_ = l___private_Lean_Meta_Tactic_Lets_0__throwMadeNoProgress___redArg(v___x_5153_, v_mvarId_5152_, v___y_5156_, v___y_5157_, v___y_5158_, v___y_5159_);
if (lean_obj_tag(v___x_5170_) == 0)
{
lean_object* v___x_5171_; 
lean_dec_ref_known(v___x_5170_, 1);
v___x_5171_ = l_Lean_MVarId_replaceLocalDeclDefEq(v_mvarId_5152_, v_fvarId_5154_, v_a_5167_, v___y_5156_, v___y_5157_, v___y_5158_, v___y_5159_);
return v___x_5171_;
}
else
{
lean_object* v_a_5172_; lean_object* v___x_5174_; uint8_t v_isShared_5175_; uint8_t v_isSharedCheck_5179_; 
lean_dec(v_a_5167_);
lean_dec(v_fvarId_5154_);
lean_dec(v_mvarId_5152_);
v_a_5172_ = lean_ctor_get(v___x_5170_, 0);
v_isSharedCheck_5179_ = !lean_is_exclusive(v___x_5170_);
if (v_isSharedCheck_5179_ == 0)
{
v___x_5174_ = v___x_5170_;
v_isShared_5175_ = v_isSharedCheck_5179_;
goto v_resetjp_5173_;
}
else
{
lean_inc(v_a_5172_);
lean_dec(v___x_5170_);
v___x_5174_ = lean_box(0);
v_isShared_5175_ = v_isSharedCheck_5179_;
goto v_resetjp_5173_;
}
v_resetjp_5173_:
{
lean_object* v___x_5177_; 
if (v_isShared_5175_ == 0)
{
v___x_5177_ = v___x_5174_;
goto v_reusejp_5176_;
}
else
{
lean_object* v_reuseFailAlloc_5178_; 
v_reuseFailAlloc_5178_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5178_, 0, v_a_5172_);
v___x_5177_ = v_reuseFailAlloc_5178_;
goto v_reusejp_5176_;
}
v_reusejp_5176_:
{
return v___x_5177_;
}
}
}
}
}
}
else
{
lean_object* v_a_5180_; lean_object* v___x_5182_; uint8_t v_isShared_5183_; uint8_t v_isSharedCheck_5187_; 
lean_dec(v_a_5163_);
lean_dec(v_fvarId_5154_);
lean_dec(v___x_5153_);
lean_dec(v_mvarId_5152_);
v_a_5180_ = lean_ctor_get(v___x_5164_, 0);
v_isSharedCheck_5187_ = !lean_is_exclusive(v___x_5164_);
if (v_isSharedCheck_5187_ == 0)
{
v___x_5182_ = v___x_5164_;
v_isShared_5183_ = v_isSharedCheck_5187_;
goto v_resetjp_5181_;
}
else
{
lean_inc(v_a_5180_);
lean_dec(v___x_5164_);
v___x_5182_ = lean_box(0);
v_isShared_5183_ = v_isSharedCheck_5187_;
goto v_resetjp_5181_;
}
v_resetjp_5181_:
{
lean_object* v___x_5185_; 
if (v_isShared_5183_ == 0)
{
v___x_5185_ = v___x_5182_;
goto v_reusejp_5184_;
}
else
{
lean_object* v_reuseFailAlloc_5186_; 
v_reuseFailAlloc_5186_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5186_, 0, v_a_5180_);
v___x_5185_ = v_reuseFailAlloc_5186_;
goto v_reusejp_5184_;
}
v_reusejp_5184_:
{
return v___x_5185_;
}
}
}
}
else
{
lean_object* v_a_5188_; lean_object* v___x_5190_; uint8_t v_isShared_5191_; uint8_t v_isSharedCheck_5195_; 
lean_dec(v_fvarId_5154_);
lean_dec(v___x_5153_);
lean_dec(v_mvarId_5152_);
v_a_5188_ = lean_ctor_get(v___x_5162_, 0);
v_isSharedCheck_5195_ = !lean_is_exclusive(v___x_5162_);
if (v_isSharedCheck_5195_ == 0)
{
v___x_5190_ = v___x_5162_;
v_isShared_5191_ = v_isSharedCheck_5195_;
goto v_resetjp_5189_;
}
else
{
lean_inc(v_a_5188_);
lean_dec(v___x_5162_);
v___x_5190_ = lean_box(0);
v_isShared_5191_ = v_isSharedCheck_5195_;
goto v_resetjp_5189_;
}
v_resetjp_5189_:
{
lean_object* v___x_5193_; 
if (v_isShared_5191_ == 0)
{
v___x_5193_ = v___x_5190_;
goto v_reusejp_5192_;
}
else
{
lean_object* v_reuseFailAlloc_5194_; 
v_reuseFailAlloc_5194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5194_, 0, v_a_5188_);
v___x_5193_ = v_reuseFailAlloc_5194_;
goto v_reusejp_5192_;
}
v_reusejp_5192_:
{
return v___x_5193_;
}
}
}
}
else
{
lean_object* v_a_5196_; lean_object* v___x_5198_; uint8_t v_isShared_5199_; uint8_t v_isSharedCheck_5203_; 
lean_dec(v_fvarId_5154_);
lean_dec(v___x_5153_);
lean_dec(v_mvarId_5152_);
v_a_5196_ = lean_ctor_get(v___x_5161_, 0);
v_isSharedCheck_5203_ = !lean_is_exclusive(v___x_5161_);
if (v_isSharedCheck_5203_ == 0)
{
v___x_5198_ = v___x_5161_;
v_isShared_5199_ = v_isSharedCheck_5203_;
goto v_resetjp_5197_;
}
else
{
lean_inc(v_a_5196_);
lean_dec(v___x_5161_);
v___x_5198_ = lean_box(0);
v_isShared_5199_ = v_isSharedCheck_5203_;
goto v_resetjp_5197_;
}
v_resetjp_5197_:
{
lean_object* v___x_5201_; 
if (v_isShared_5199_ == 0)
{
v___x_5201_ = v___x_5198_;
goto v_reusejp_5200_;
}
else
{
lean_object* v_reuseFailAlloc_5202_; 
v_reuseFailAlloc_5202_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5202_, 0, v_a_5196_);
v___x_5201_ = v_reuseFailAlloc_5202_;
goto v_reusejp_5200_;
}
v_reusejp_5200_:
{
return v___x_5201_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_letToHaveLocalDecl___lam__0___boxed(lean_object* v_mvarId_5204_, lean_object* v___x_5205_, lean_object* v_fvarId_5206_, lean_object* v_failIfUnchanged_5207_, lean_object* v___y_5208_, lean_object* v___y_5209_, lean_object* v___y_5210_, lean_object* v___y_5211_, lean_object* v___y_5212_){
_start:
{
uint8_t v_failIfUnchanged_boxed_5213_; lean_object* v_res_5214_; 
v_failIfUnchanged_boxed_5213_ = lean_unbox(v_failIfUnchanged_5207_);
v_res_5214_ = l_Lean_MVarId_letToHaveLocalDecl___lam__0(v_mvarId_5204_, v___x_5205_, v_fvarId_5206_, v_failIfUnchanged_boxed_5213_, v___y_5208_, v___y_5209_, v___y_5210_, v___y_5211_);
lean_dec(v___y_5211_);
lean_dec_ref(v___y_5210_);
lean_dec(v___y_5209_);
lean_dec_ref(v___y_5208_);
return v_res_5214_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_letToHaveLocalDecl(lean_object* v_mvarId_5215_, lean_object* v_fvarId_5216_, uint8_t v_failIfUnchanged_5217_, lean_object* v_a_5218_, lean_object* v_a_5219_, lean_object* v_a_5220_, lean_object* v_a_5221_){
_start:
{
lean_object* v___x_5223_; lean_object* v___x_5224_; lean_object* v___f_5225_; lean_object* v___x_5226_; 
v___x_5223_ = ((lean_object*)(l_Lean_MVarId_letToHave___closed__1));
v___x_5224_ = lean_box(v_failIfUnchanged_5217_);
lean_inc(v_mvarId_5215_);
v___f_5225_ = lean_alloc_closure((void*)(l_Lean_MVarId_letToHaveLocalDecl___lam__0___boxed), 9, 4);
lean_closure_set(v___f_5225_, 0, v_mvarId_5215_);
lean_closure_set(v___f_5225_, 1, v___x_5223_);
lean_closure_set(v___f_5225_, 2, v_fvarId_5216_);
lean_closure_set(v___f_5225_, 3, v___x_5224_);
v___x_5226_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_extractLets_spec__3___redArg(v_mvarId_5215_, v___f_5225_, v_a_5218_, v_a_5219_, v_a_5220_, v_a_5221_);
return v___x_5226_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_letToHaveLocalDecl___boxed(lean_object* v_mvarId_5227_, lean_object* v_fvarId_5228_, lean_object* v_failIfUnchanged_5229_, lean_object* v_a_5230_, lean_object* v_a_5231_, lean_object* v_a_5232_, lean_object* v_a_5233_, lean_object* v_a_5234_){
_start:
{
uint8_t v_failIfUnchanged_boxed_5235_; lean_object* v_res_5236_; 
v_failIfUnchanged_boxed_5235_ = lean_unbox(v_failIfUnchanged_5229_);
v_res_5236_ = l_Lean_MVarId_letToHaveLocalDecl(v_mvarId_5227_, v_fvarId_5228_, v_failIfUnchanged_boxed_5235_, v_a_5230_, v_a_5231_, v_a_5232_, v_a_5233_);
lean_dec(v_a_5233_);
lean_dec_ref(v_a_5232_);
lean_dec(v_a_5231_);
lean_dec_ref(v_a_5230_);
return v_res_5236_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_Replace(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_LetToHave(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Lets(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_Replace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_LetToHave(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Meta_ExtractLets_instInhabitedState_default = _init_l_Lean_Meta_ExtractLets_instInhabitedState_default();
lean_mark_persistent(l_Lean_Meta_ExtractLets_instInhabitedState_default);
l_Lean_Meta_ExtractLets_instInhabitedState = _init_l_Lean_Meta_ExtractLets_instInhabitedState();
lean_mark_persistent(l_Lean_Meta_ExtractLets_instInhabitedState);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Lets(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_Replace(uint8_t builtin);
lean_object* initialize_Lean_Meta_LetToHave(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Lets(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_Replace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_LetToHave(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Lets(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Lets(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Lets(builtin);
}
#ifdef __cplusplus
}
#endif
