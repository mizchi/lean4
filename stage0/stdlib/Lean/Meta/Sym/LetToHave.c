// Lean compiler output
// Module: Lean.Meta.Sym.LetToHave
// Imports: public import Lean.Meta.Sym.SymM import Lean.Meta.Sym.InferType import Lean.Meta.Sym.ReplaceS import Lean.Meta.Sym.AlphaShareBuilder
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
uint8_t l_Lean_Expr_isForall(lean_object*);
lean_object* lean_whnf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_indentExpr(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Lean_Meta_Sym_shareCommon(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_fvar___override(lean_object*);
lean_object* l_Lean_Meta_Sym_Internal_Sym_share1___redArg(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
size_t lean_ptr_addr(lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint64_t lean_usize_to_uint64(size_t);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_outOfBounds___redArg(lean_object*);
lean_object* l_Lean_PersistentArray_get_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_looseBVarRange(lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Internal_Builder_share1___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Internal_Builder_assertShared(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_instMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_instMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_seqRight(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasLooseBVars(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Meta_Sym_inferType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LocalContext_getFVar_x21(lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_type(lean_object*);
lean_object* l_Lean_Meta_Sym_runShareCommonM___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_instInhabitedSymM___redArg();
lean_object* lean_expr_instantiate1(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_shareCommonInc(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadEIO___redArg();
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instMonadMetaM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instMonadMetaM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instInhabitedReaderT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isLambda(lean_object*);
lean_object* l_Lean_Meta_isExprDefEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalContextImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LocalContext_mkLocalDecl(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Lean_LocalContext_mkLetDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
uint8_t l_Lean_Expr_hasFVar(lean_object*);
lean_object* l_Lean_Meta_Sym_Internal_Sym_assertShared(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getLevel(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getZetaDeltaFVarIds___redArg(lean_object*);
lean_object* l_Lean_Expr_fvarId_x21(lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasExprMVar(lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withNewMCtxDepthImp(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Context_config(lean_object*);
uint8_t l_Lean_Meta_instBEqTransparencyMode_beq(uint8_t, uint8_t);
lean_object* l_Lean_Meta_ConfigWithKey_setTransparency(uint8_t, lean_object*);
uint64_t l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__0;
static lean_once_cell_t l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3_spec__4_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3_spec__4___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3_spec__4_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__1___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2_spec__10___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2_spec__10___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*);
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_instMonad___redArg___lam__0, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__0 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__0_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_instMonad___redArg___lam__1, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__1 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__1_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_instMonad___redArg___lam__2, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__2 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__2_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_map, .m_arity = 7, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__3 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__3_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_pure, .m_arity = 5, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__4 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__4_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_seqRight, .m_arity = 7, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__5 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__5_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_bind, .m_arity = 7, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__6 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__6_value;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__2(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__5(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__3(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___closed__2 = (const lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___closed__2_value;
static const lean_string_object l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "_private.Lean.Meta.Sym.ReplaceS.0.Lean.Meta.Sym.visit"};
static const lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___closed__1 = (const lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lean.Meta.Sym.ReplaceS"};
static const lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___lam__0___closed__0;
static lean_once_cell_t l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___lam__0___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Lean.Meta.Sym.AlphaShareBuilder"};
static const lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Lean.Meta.Sym.Internal.liftBuilderM"};
static const lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___closed__1 = (const lean_object*)&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2_spec__10___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2_spec__10___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2_spec__10___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "`Sym.letToHave` failed, type error"};
static const lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq___closed__1;
static const lean_string_object l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "\nis not definitionally equal to"};
static const lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq___closed__2 = (const lean_object*)&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "`Sym.letToHave` failed, function expected"};
static const lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall___redArg___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_isClean(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_isClean___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeFallback(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeFallback___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__0;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__1 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__1_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__2 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__2_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__3 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__3_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__1___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__4 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__4_value;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lean.Meta.Sym.LetToHave"};
static const lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 70, .m_capacity = 70, .m_length = 69, .m_data = "_private.Lean.Meta.Sym.LetToHave.0.Lean.Meta.Sym.LetToHave.inferTypeO"};
static const lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO___closed__1 = (const lean_object*)&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkFVarS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkFVarS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkFVarS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkFVarS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__2___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg___lam__1(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__0_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "_private.Lean.Meta.Sym.LetToHave.0.Lean.Meta.Sym.LetToHave.checkFun"};
static const lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDomain___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDomain___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDomain(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDomain___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkApp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "_private.Lean.Meta.Sym.LetToHave.0.Lean.Meta.Sym.LetToHave.checkApp"};
static const lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkApp___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkApp___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkApp___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkApp___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkApp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkApp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__4___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__6___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall_spec__8___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___closed__0;
static lean_once_cell_t l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___closed__1;
static lean_once_cell_t l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___lam__1___boxed(lean_object**);
static const lean_string_object l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 69, .m_capacity = 69, .m_length = 68, .m_data = "_private.Lean.Meta.Sym.LetToHave.0.Lean.Meta.Sym.LetToHave.visitCore"};
static const lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__4(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall_spec__8(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_Sym_letToHave_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_Sym_letToHave_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_Sym_letToHave_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_Sym_letToHave_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_Sym_letToHave_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_Sym_letToHave_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_Sym_letToHave_spec__2___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_Sym_letToHave_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_Sym_letToHave_spec__2___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_Sym_letToHave_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_Sym_letToHave_spec__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_Sym_letToHave_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_Sym_letToHave___lam__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_letToHave___lam__2___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg___closed__0;
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Meta_Sym_letToHave___lam__5___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_letToHave___lam__5___closed__0;
static lean_once_cell_t l_Lean_Meta_Sym_letToHave___lam__5___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_letToHave___lam__5___closed__1;
static lean_once_cell_t l_Lean_Meta_Sym_letToHave___lam__5___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_letToHave___lam__5___closed__2;
static lean_once_cell_t l_Lean_Meta_Sym_letToHave___lam__5___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_letToHave___lam__5___closed__3;
static lean_once_cell_t l_Lean_Meta_Sym_letToHave___lam__5___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_letToHave___lam__5___closed__4;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___lam__5(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Sym_letToHave_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Sym_letToHave_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__0;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__1;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__2;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__3;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__4;
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Sym_letToHave___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Sym_letToHave___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Sym_letToHave___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_letToHave___closed__0_value;
static const lean_string_object l_Lean_Meta_Sym_letToHave___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 69, .m_capacity = 69, .m_length = 68, .m_data = "`Sym.letToHave` internal error, input term has loose bound variables"};
static const lean_object* l_Lean_Meta_Sym_letToHave___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_letToHave___closed__1_value;
static lean_once_cell_t l_Lean_Meta_Sym_letToHave___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_letToHave___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Sym_letToHave_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Sym_letToHave_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___lam__0(lean_object* v_a_1_, lean_object* v_visited_2_, lean_object* v_types_3_, lean_object* v_subst_4_, lean_object* v_a_x3f_5_){
_start:
{
lean_object* v___x_7_; lean_object* v_visitedClosed_8_; lean_object* v_hasDepLetCache_9_; lean_object* v_numConverted_10_; lean_object* v___x_12_; uint8_t v_isShared_13_; uint8_t v_isSharedCheck_20_; 
v___x_7_ = lean_st_ref_take(v_a_1_);
v_visitedClosed_8_ = lean_ctor_get(v___x_7_, 3);
v_hasDepLetCache_9_ = lean_ctor_get(v___x_7_, 4);
v_numConverted_10_ = lean_ctor_get(v___x_7_, 5);
v_isSharedCheck_20_ = !lean_is_exclusive(v___x_7_);
if (v_isSharedCheck_20_ == 0)
{
lean_object* v_unused_21_; lean_object* v_unused_22_; lean_object* v_unused_23_; 
v_unused_21_ = lean_ctor_get(v___x_7_, 2);
lean_dec(v_unused_21_);
v_unused_22_ = lean_ctor_get(v___x_7_, 1);
lean_dec(v_unused_22_);
v_unused_23_ = lean_ctor_get(v___x_7_, 0);
lean_dec(v_unused_23_);
v___x_12_ = v___x_7_;
v_isShared_13_ = v_isSharedCheck_20_;
goto v_resetjp_11_;
}
else
{
lean_inc(v_numConverted_10_);
lean_inc(v_hasDepLetCache_9_);
lean_inc(v_visitedClosed_8_);
lean_dec(v___x_7_);
v___x_12_ = lean_box(0);
v_isShared_13_ = v_isSharedCheck_20_;
goto v_resetjp_11_;
}
v_resetjp_11_:
{
lean_object* v___x_14_; lean_object* v___x_16_; 
v___x_14_ = lean_box(0);
if (v_isShared_13_ == 0)
{
lean_ctor_set(v___x_12_, 2, v_subst_4_);
lean_ctor_set(v___x_12_, 1, v_types_3_);
lean_ctor_set(v___x_12_, 0, v_visited_2_);
v___x_16_ = v___x_12_;
goto v_reusejp_15_;
}
else
{
lean_object* v_reuseFailAlloc_19_; 
v_reuseFailAlloc_19_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_19_, 0, v_visited_2_);
lean_ctor_set(v_reuseFailAlloc_19_, 1, v_types_3_);
lean_ctor_set(v_reuseFailAlloc_19_, 2, v_subst_4_);
lean_ctor_set(v_reuseFailAlloc_19_, 3, v_visitedClosed_8_);
lean_ctor_set(v_reuseFailAlloc_19_, 4, v_hasDepLetCache_9_);
lean_ctor_set(v_reuseFailAlloc_19_, 5, v_numConverted_10_);
v___x_16_ = v_reuseFailAlloc_19_;
goto v_reusejp_15_;
}
v_reusejp_15_:
{
lean_object* v___x_17_; lean_object* v___x_18_; 
v___x_17_ = lean_st_ref_put(v_a_1_, v___x_16_);
v___x_18_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_18_, 0, v___x_14_);
return v___x_18_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___lam__0___boxed(lean_object* v_a_24_, lean_object* v_visited_25_, lean_object* v_types_26_, lean_object* v_subst_27_, lean_object* v_a_x3f_28_, lean_object* v___y_29_){
_start:
{
lean_object* v_res_30_; 
v_res_30_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___lam__0(v_a_24_, v_visited_25_, v_types_26_, v_subst_27_, v_a_x3f_28_);
lean_dec(v_a_x3f_28_);
lean_dec(v_a_24_);
return v_res_30_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__0(void){
_start:
{
lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; 
v___x_31_ = lean_box(0);
v___x_32_ = lean_unsigned_to_nat(16u);
v___x_33_ = lean_mk_array(v___x_32_, v___x_31_);
return v___x_33_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__1(void){
_start:
{
lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; 
v___x_34_ = lean_obj_once(&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__0, &l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__0_once, _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__0);
v___x_35_ = lean_unsigned_to_nat(0u);
v___x_36_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_36_, 0, v___x_35_);
lean_ctor_set(v___x_36_, 1, v___x_34_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg(lean_object* v_x_37_, lean_object* v_a_38_, lean_object* v_a_39_, lean_object* v_a_40_, lean_object* v_a_41_, lean_object* v_a_42_, lean_object* v_a_43_, lean_object* v_a_44_, lean_object* v_a_45_){
_start:
{
lean_object* v___x_47_; lean_object* v_visited_48_; lean_object* v_types_49_; lean_object* v_subst_50_; lean_object* v_visitedClosed_51_; lean_object* v_hasDepLetCache_52_; lean_object* v_numConverted_53_; lean_object* v___x_55_; uint8_t v_isShared_56_; uint8_t v_isSharedCheck_91_; 
v___x_47_ = lean_st_ref_take(v_a_39_);
v_visited_48_ = lean_ctor_get(v___x_47_, 0);
v_types_49_ = lean_ctor_get(v___x_47_, 1);
v_subst_50_ = lean_ctor_get(v___x_47_, 2);
v_visitedClosed_51_ = lean_ctor_get(v___x_47_, 3);
v_hasDepLetCache_52_ = lean_ctor_get(v___x_47_, 4);
v_numConverted_53_ = lean_ctor_get(v___x_47_, 5);
v_isSharedCheck_91_ = !lean_is_exclusive(v___x_47_);
if (v_isSharedCheck_91_ == 0)
{
v___x_55_ = v___x_47_;
v_isShared_56_ = v_isSharedCheck_91_;
goto v_resetjp_54_;
}
else
{
lean_inc(v_numConverted_53_);
lean_inc(v_hasDepLetCache_52_);
lean_inc(v_visitedClosed_51_);
lean_inc(v_subst_50_);
lean_inc(v_types_49_);
lean_inc(v_visited_48_);
lean_dec(v___x_47_);
v___x_55_ = lean_box(0);
v_isShared_56_ = v_isSharedCheck_91_;
goto v_resetjp_54_;
}
v_resetjp_54_:
{
lean_object* v___x_57_; lean_object* v___x_59_; 
v___x_57_ = lean_obj_once(&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__1, &l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__1_once, _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__1);
if (v_isShared_56_ == 0)
{
lean_ctor_set(v___x_55_, 2, v___x_57_);
lean_ctor_set(v___x_55_, 1, v___x_57_);
lean_ctor_set(v___x_55_, 0, v___x_57_);
v___x_59_ = v___x_55_;
goto v_reusejp_58_;
}
else
{
lean_object* v_reuseFailAlloc_90_; 
v_reuseFailAlloc_90_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_90_, 0, v___x_57_);
lean_ctor_set(v_reuseFailAlloc_90_, 1, v___x_57_);
lean_ctor_set(v_reuseFailAlloc_90_, 2, v___x_57_);
lean_ctor_set(v_reuseFailAlloc_90_, 3, v_visitedClosed_51_);
lean_ctor_set(v_reuseFailAlloc_90_, 4, v_hasDepLetCache_52_);
lean_ctor_set(v_reuseFailAlloc_90_, 5, v_numConverted_53_);
v___x_59_ = v_reuseFailAlloc_90_;
goto v_reusejp_58_;
}
v_reusejp_58_:
{
lean_object* v___x_60_; lean_object* v_r_61_; 
v___x_60_ = lean_st_ref_put(v_a_39_, v___x_59_);
lean_inc(v_a_45_);
lean_inc_ref(v_a_44_);
lean_inc(v_a_43_);
lean_inc_ref(v_a_42_);
lean_inc(v_a_41_);
lean_inc_ref(v_a_40_);
lean_inc(v_a_39_);
lean_inc_ref(v_a_38_);
v_r_61_ = lean_apply_9(v_x_37_, v_a_38_, v_a_39_, v_a_40_, v_a_41_, v_a_42_, v_a_43_, v_a_44_, v_a_45_, lean_box(0));
if (lean_obj_tag(v_r_61_) == 0)
{
lean_object* v_a_62_; lean_object* v___x_64_; uint8_t v_isShared_65_; uint8_t v_isSharedCheck_78_; 
v_a_62_ = lean_ctor_get(v_r_61_, 0);
v_isSharedCheck_78_ = !lean_is_exclusive(v_r_61_);
if (v_isSharedCheck_78_ == 0)
{
v___x_64_ = v_r_61_;
v_isShared_65_ = v_isSharedCheck_78_;
goto v_resetjp_63_;
}
else
{
lean_inc(v_a_62_);
lean_dec(v_r_61_);
v___x_64_ = lean_box(0);
v_isShared_65_ = v_isSharedCheck_78_;
goto v_resetjp_63_;
}
v_resetjp_63_:
{
lean_object* v___x_67_; 
lean_inc(v_a_62_);
if (v_isShared_65_ == 0)
{
lean_ctor_set_tag(v___x_64_, 1);
v___x_67_ = v___x_64_;
goto v_reusejp_66_;
}
else
{
lean_object* v_reuseFailAlloc_77_; 
v_reuseFailAlloc_77_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_77_, 0, v_a_62_);
v___x_67_ = v_reuseFailAlloc_77_;
goto v_reusejp_66_;
}
v_reusejp_66_:
{
lean_object* v___x_68_; lean_object* v___x_70_; uint8_t v_isShared_71_; uint8_t v_isSharedCheck_75_; 
v___x_68_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___lam__0(v_a_39_, v_visited_48_, v_types_49_, v_subst_50_, v___x_67_);
lean_dec_ref(v___x_67_);
v_isSharedCheck_75_ = !lean_is_exclusive(v___x_68_);
if (v_isSharedCheck_75_ == 0)
{
lean_object* v_unused_76_; 
v_unused_76_ = lean_ctor_get(v___x_68_, 0);
lean_dec(v_unused_76_);
v___x_70_ = v___x_68_;
v_isShared_71_ = v_isSharedCheck_75_;
goto v_resetjp_69_;
}
else
{
lean_dec(v___x_68_);
v___x_70_ = lean_box(0);
v_isShared_71_ = v_isSharedCheck_75_;
goto v_resetjp_69_;
}
v_resetjp_69_:
{
lean_object* v___x_73_; 
if (v_isShared_71_ == 0)
{
lean_ctor_set(v___x_70_, 0, v_a_62_);
v___x_73_ = v___x_70_;
goto v_reusejp_72_;
}
else
{
lean_object* v_reuseFailAlloc_74_; 
v_reuseFailAlloc_74_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_74_, 0, v_a_62_);
v___x_73_ = v_reuseFailAlloc_74_;
goto v_reusejp_72_;
}
v_reusejp_72_:
{
return v___x_73_;
}
}
}
}
}
else
{
lean_object* v_a_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_83_; uint8_t v_isShared_84_; uint8_t v_isSharedCheck_88_; 
v_a_79_ = lean_ctor_get(v_r_61_, 0);
lean_inc(v_a_79_);
lean_dec_ref_known(v_r_61_, 1);
v___x_80_ = lean_box(0);
v___x_81_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___lam__0(v_a_39_, v_visited_48_, v_types_49_, v_subst_50_, v___x_80_);
v_isSharedCheck_88_ = !lean_is_exclusive(v___x_81_);
if (v_isSharedCheck_88_ == 0)
{
lean_object* v_unused_89_; 
v_unused_89_ = lean_ctor_get(v___x_81_, 0);
lean_dec(v_unused_89_);
v___x_83_ = v___x_81_;
v_isShared_84_ = v_isSharedCheck_88_;
goto v_resetjp_82_;
}
else
{
lean_dec(v___x_81_);
v___x_83_ = lean_box(0);
v_isShared_84_ = v_isSharedCheck_88_;
goto v_resetjp_82_;
}
v_resetjp_82_:
{
lean_object* v___x_86_; 
if (v_isShared_84_ == 0)
{
lean_ctor_set_tag(v___x_83_, 1);
lean_ctor_set(v___x_83_, 0, v_a_79_);
v___x_86_ = v___x_83_;
goto v_reusejp_85_;
}
else
{
lean_object* v_reuseFailAlloc_87_; 
v_reuseFailAlloc_87_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_87_, 0, v_a_79_);
v___x_86_ = v_reuseFailAlloc_87_;
goto v_reusejp_85_;
}
v_reusejp_85_:
{
return v___x_86_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___boxed(lean_object* v_x_92_, lean_object* v_a_93_, lean_object* v_a_94_, lean_object* v_a_95_, lean_object* v_a_96_, lean_object* v_a_97_, lean_object* v_a_98_, lean_object* v_a_99_, lean_object* v_a_100_, lean_object* v_a_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg(v_x_92_, v_a_93_, v_a_94_, v_a_95_, v_a_96_, v_a_97_, v_a_98_, v_a_99_, v_a_100_);
lean_dec(v_a_100_);
lean_dec_ref(v_a_99_);
lean_dec(v_a_98_);
lean_dec_ref(v_a_97_);
lean_dec(v_a_96_);
lean_dec_ref(v_a_95_);
lean_dec(v_a_94_);
lean_dec_ref(v_a_93_);
return v_res_102_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope(lean_object* v_00_u03b1_103_, lean_object* v_x_104_, lean_object* v_a_105_, lean_object* v_a_106_, lean_object* v_a_107_, lean_object* v_a_108_, lean_object* v_a_109_, lean_object* v_a_110_, lean_object* v_a_111_, lean_object* v_a_112_){
_start:
{
lean_object* v___x_114_; lean_object* v_visited_115_; lean_object* v_types_116_; lean_object* v_subst_117_; lean_object* v_visitedClosed_118_; lean_object* v_hasDepLetCache_119_; lean_object* v_numConverted_120_; lean_object* v___x_122_; uint8_t v_isShared_123_; uint8_t v_isSharedCheck_158_; 
v___x_114_ = lean_st_ref_take(v_a_106_);
v_visited_115_ = lean_ctor_get(v___x_114_, 0);
v_types_116_ = lean_ctor_get(v___x_114_, 1);
v_subst_117_ = lean_ctor_get(v___x_114_, 2);
v_visitedClosed_118_ = lean_ctor_get(v___x_114_, 3);
v_hasDepLetCache_119_ = lean_ctor_get(v___x_114_, 4);
v_numConverted_120_ = lean_ctor_get(v___x_114_, 5);
v_isSharedCheck_158_ = !lean_is_exclusive(v___x_114_);
if (v_isSharedCheck_158_ == 0)
{
v___x_122_ = v___x_114_;
v_isShared_123_ = v_isSharedCheck_158_;
goto v_resetjp_121_;
}
else
{
lean_inc(v_numConverted_120_);
lean_inc(v_hasDepLetCache_119_);
lean_inc(v_visitedClosed_118_);
lean_inc(v_subst_117_);
lean_inc(v_types_116_);
lean_inc(v_visited_115_);
lean_dec(v___x_114_);
v___x_122_ = lean_box(0);
v_isShared_123_ = v_isSharedCheck_158_;
goto v_resetjp_121_;
}
v_resetjp_121_:
{
lean_object* v___x_124_; lean_object* v___x_126_; 
v___x_124_ = lean_obj_once(&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__1, &l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__1_once, _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__1);
if (v_isShared_123_ == 0)
{
lean_ctor_set(v___x_122_, 2, v___x_124_);
lean_ctor_set(v___x_122_, 1, v___x_124_);
lean_ctor_set(v___x_122_, 0, v___x_124_);
v___x_126_ = v___x_122_;
goto v_reusejp_125_;
}
else
{
lean_object* v_reuseFailAlloc_157_; 
v_reuseFailAlloc_157_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_157_, 0, v___x_124_);
lean_ctor_set(v_reuseFailAlloc_157_, 1, v___x_124_);
lean_ctor_set(v_reuseFailAlloc_157_, 2, v___x_124_);
lean_ctor_set(v_reuseFailAlloc_157_, 3, v_visitedClosed_118_);
lean_ctor_set(v_reuseFailAlloc_157_, 4, v_hasDepLetCache_119_);
lean_ctor_set(v_reuseFailAlloc_157_, 5, v_numConverted_120_);
v___x_126_ = v_reuseFailAlloc_157_;
goto v_reusejp_125_;
}
v_reusejp_125_:
{
lean_object* v___x_127_; lean_object* v_r_128_; 
v___x_127_ = lean_st_ref_put(v_a_106_, v___x_126_);
lean_inc(v_a_112_);
lean_inc_ref(v_a_111_);
lean_inc(v_a_110_);
lean_inc_ref(v_a_109_);
lean_inc(v_a_108_);
lean_inc_ref(v_a_107_);
lean_inc(v_a_106_);
lean_inc_ref(v_a_105_);
v_r_128_ = lean_apply_9(v_x_104_, v_a_105_, v_a_106_, v_a_107_, v_a_108_, v_a_109_, v_a_110_, v_a_111_, v_a_112_, lean_box(0));
if (lean_obj_tag(v_r_128_) == 0)
{
lean_object* v_a_129_; lean_object* v___x_131_; uint8_t v_isShared_132_; uint8_t v_isSharedCheck_145_; 
v_a_129_ = lean_ctor_get(v_r_128_, 0);
v_isSharedCheck_145_ = !lean_is_exclusive(v_r_128_);
if (v_isSharedCheck_145_ == 0)
{
v___x_131_ = v_r_128_;
v_isShared_132_ = v_isSharedCheck_145_;
goto v_resetjp_130_;
}
else
{
lean_inc(v_a_129_);
lean_dec(v_r_128_);
v___x_131_ = lean_box(0);
v_isShared_132_ = v_isSharedCheck_145_;
goto v_resetjp_130_;
}
v_resetjp_130_:
{
lean_object* v___x_134_; 
lean_inc(v_a_129_);
if (v_isShared_132_ == 0)
{
lean_ctor_set_tag(v___x_131_, 1);
v___x_134_ = v___x_131_;
goto v_reusejp_133_;
}
else
{
lean_object* v_reuseFailAlloc_144_; 
v_reuseFailAlloc_144_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_144_, 0, v_a_129_);
v___x_134_ = v_reuseFailAlloc_144_;
goto v_reusejp_133_;
}
v_reusejp_133_:
{
lean_object* v___x_135_; lean_object* v___x_137_; uint8_t v_isShared_138_; uint8_t v_isSharedCheck_142_; 
v___x_135_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___lam__0(v_a_106_, v_visited_115_, v_types_116_, v_subst_117_, v___x_134_);
lean_dec_ref(v___x_134_);
v_isSharedCheck_142_ = !lean_is_exclusive(v___x_135_);
if (v_isSharedCheck_142_ == 0)
{
lean_object* v_unused_143_; 
v_unused_143_ = lean_ctor_get(v___x_135_, 0);
lean_dec(v_unused_143_);
v___x_137_ = v___x_135_;
v_isShared_138_ = v_isSharedCheck_142_;
goto v_resetjp_136_;
}
else
{
lean_dec(v___x_135_);
v___x_137_ = lean_box(0);
v_isShared_138_ = v_isSharedCheck_142_;
goto v_resetjp_136_;
}
v_resetjp_136_:
{
lean_object* v___x_140_; 
if (v_isShared_138_ == 0)
{
lean_ctor_set(v___x_137_, 0, v_a_129_);
v___x_140_ = v___x_137_;
goto v_reusejp_139_;
}
else
{
lean_object* v_reuseFailAlloc_141_; 
v_reuseFailAlloc_141_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_141_, 0, v_a_129_);
v___x_140_ = v_reuseFailAlloc_141_;
goto v_reusejp_139_;
}
v_reusejp_139_:
{
return v___x_140_;
}
}
}
}
}
else
{
lean_object* v_a_146_; lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_150_; uint8_t v_isShared_151_; uint8_t v_isSharedCheck_155_; 
v_a_146_ = lean_ctor_get(v_r_128_, 0);
lean_inc(v_a_146_);
lean_dec_ref_known(v_r_128_, 1);
v___x_147_ = lean_box(0);
v___x_148_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___lam__0(v_a_106_, v_visited_115_, v_types_116_, v_subst_117_, v___x_147_);
v_isSharedCheck_155_ = !lean_is_exclusive(v___x_148_);
if (v_isSharedCheck_155_ == 0)
{
lean_object* v_unused_156_; 
v_unused_156_ = lean_ctor_get(v___x_148_, 0);
lean_dec(v_unused_156_);
v___x_150_ = v___x_148_;
v_isShared_151_ = v_isSharedCheck_155_;
goto v_resetjp_149_;
}
else
{
lean_dec(v___x_148_);
v___x_150_ = lean_box(0);
v_isShared_151_ = v_isSharedCheck_155_;
goto v_resetjp_149_;
}
v_resetjp_149_:
{
lean_object* v___x_153_; 
if (v_isShared_151_ == 0)
{
lean_ctor_set_tag(v___x_150_, 1);
lean_ctor_set(v___x_150_, 0, v_a_146_);
v___x_153_ = v___x_150_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_154_; 
v_reuseFailAlloc_154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_154_, 0, v_a_146_);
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
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___boxed(lean_object* v_00_u03b1_159_, lean_object* v_x_160_, lean_object* v_a_161_, lean_object* v_a_162_, lean_object* v_a_163_, lean_object* v_a_164_, lean_object* v_a_165_, lean_object* v_a_166_, lean_object* v_a_167_, lean_object* v_a_168_, lean_object* v_a_169_){
_start:
{
lean_object* v_res_170_; 
v_res_170_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope(v_00_u03b1_159_, v_x_160_, v_a_161_, v_a_162_, v_a_163_, v_a_164_, v_a_165_, v_a_166_, v_a_167_, v_a_168_);
lean_dec(v_a_168_);
lean_dec_ref(v_a_167_);
lean_dec(v_a_166_);
lean_dec_ref(v_a_165_);
lean_dec(v_a_164_);
lean_dec_ref(v_a_163_);
lean_dec(v_a_162_);
lean_dec_ref(v_a_161_);
return v_res_170_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3_spec__4_spec__5___redArg(lean_object* v_x_171_, lean_object* v_x_172_){
_start:
{
if (lean_obj_tag(v_x_172_) == 0)
{
return v_x_171_;
}
else
{
lean_object* v_key_173_; lean_object* v_value_174_; lean_object* v_tail_175_; lean_object* v___x_177_; uint8_t v_isShared_178_; uint8_t v_isSharedCheck_201_; 
v_key_173_ = lean_ctor_get(v_x_172_, 0);
v_value_174_ = lean_ctor_get(v_x_172_, 1);
v_tail_175_ = lean_ctor_get(v_x_172_, 2);
v_isSharedCheck_201_ = !lean_is_exclusive(v_x_172_);
if (v_isSharedCheck_201_ == 0)
{
v___x_177_ = v_x_172_;
v_isShared_178_ = v_isSharedCheck_201_;
goto v_resetjp_176_;
}
else
{
lean_inc(v_tail_175_);
lean_inc(v_value_174_);
lean_inc(v_key_173_);
lean_dec(v_x_172_);
v___x_177_ = lean_box(0);
v_isShared_178_ = v_isSharedCheck_201_;
goto v_resetjp_176_;
}
v_resetjp_176_:
{
lean_object* v___x_179_; size_t v___x_180_; size_t v___x_181_; size_t v___x_182_; uint64_t v___x_183_; uint64_t v___x_184_; uint64_t v___x_185_; uint64_t v_fold_186_; uint64_t v___x_187_; uint64_t v___x_188_; uint64_t v___x_189_; size_t v___x_190_; size_t v___x_191_; size_t v___x_192_; size_t v___x_193_; size_t v___x_194_; lean_object* v___x_195_; lean_object* v___x_197_; 
v___x_179_ = lean_array_get_size(v_x_171_);
v___x_180_ = lean_ptr_addr(v_key_173_);
v___x_181_ = ((size_t)3ULL);
v___x_182_ = lean_usize_shift_right(v___x_180_, v___x_181_);
v___x_183_ = lean_usize_to_uint64(v___x_182_);
v___x_184_ = 32ULL;
v___x_185_ = lean_uint64_shift_right(v___x_183_, v___x_184_);
v_fold_186_ = lean_uint64_xor(v___x_183_, v___x_185_);
v___x_187_ = 16ULL;
v___x_188_ = lean_uint64_shift_right(v_fold_186_, v___x_187_);
v___x_189_ = lean_uint64_xor(v_fold_186_, v___x_188_);
v___x_190_ = lean_uint64_to_usize(v___x_189_);
v___x_191_ = lean_usize_of_nat(v___x_179_);
v___x_192_ = ((size_t)1ULL);
v___x_193_ = lean_usize_sub(v___x_191_, v___x_192_);
v___x_194_ = lean_usize_land(v___x_190_, v___x_193_);
v___x_195_ = lean_array_uget_borrowed(v_x_171_, v___x_194_);
lean_inc(v___x_195_);
if (v_isShared_178_ == 0)
{
lean_ctor_set(v___x_177_, 2, v___x_195_);
v___x_197_ = v___x_177_;
goto v_reusejp_196_;
}
else
{
lean_object* v_reuseFailAlloc_200_; 
v_reuseFailAlloc_200_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_200_, 0, v_key_173_);
lean_ctor_set(v_reuseFailAlloc_200_, 1, v_value_174_);
lean_ctor_set(v_reuseFailAlloc_200_, 2, v___x_195_);
v___x_197_ = v_reuseFailAlloc_200_;
goto v_reusejp_196_;
}
v_reusejp_196_:
{
lean_object* v___x_198_; 
v___x_198_ = lean_array_uset(v_x_171_, v___x_194_, v___x_197_);
v_x_171_ = v___x_198_;
v_x_172_ = v_tail_175_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3_spec__4___redArg___usize(size_t v_i_202_, lean_object* v_source_203_, lean_object* v_target_204_){
_start:
{
size_t v___x_205_; uint8_t v___x_206_; 
v___x_205_ = lean_array_size(v_source_203_);
v___x_206_ = lean_usize_dec_lt(v_i_202_, v___x_205_);
if (v___x_206_ == 0)
{
lean_dec_ref(v_source_203_);
return v_target_204_;
}
else
{
lean_object* v_es_207_; lean_object* v___x_208_; lean_object* v_source_209_; lean_object* v_target_210_; size_t v___x_211_; size_t v___x_212_; 
v_es_207_ = lean_array_uget(v_source_203_, v_i_202_);
v___x_208_ = lean_box(0);
v_source_209_ = lean_array_uset(v_source_203_, v_i_202_, v___x_208_);
v_target_210_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3_spec__4_spec__5___redArg(v_target_204_, v_es_207_);
v___x_211_ = ((size_t)1ULL);
v___x_212_ = lean_usize_add(v_i_202_, v___x_211_);
v_i_202_ = v___x_212_;
v_source_203_ = v_source_209_;
v_target_204_ = v_target_210_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3_spec__4___redArg(lean_object* v_i_214_, lean_object* v_source_215_, lean_object* v_target_216_){
_start:
{
uint8_t v___x_217_; 
v___x_217_ = lean_is_scalar(v_i_214_);
if (v___x_217_ == 0)
{
lean_object* v___x_218_; uint8_t v___x_219_; 
v___x_218_ = lean_array_get_size(v_source_215_);
v___x_219_ = lean_nat_dec_lt(v_i_214_, v___x_218_);
if (v___x_219_ == 0)
{
lean_dec_ref(v_source_215_);
lean_dec(v_i_214_);
return v_target_216_;
}
else
{
lean_object* v_es_220_; lean_object* v___x_221_; lean_object* v_source_222_; lean_object* v_target_223_; lean_object* v___x_224_; lean_object* v___x_225_; 
v_es_220_ = lean_array_fget(v_source_215_, v_i_214_);
v___x_221_ = lean_box(0);
v_source_222_ = lean_array_fset(v_source_215_, v_i_214_, v___x_221_);
v_target_223_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3_spec__4_spec__5___redArg(v_target_216_, v_es_220_);
v___x_224_ = lean_unsigned_to_nat(1u);
v___x_225_ = lean_nat_add(v_i_214_, v___x_224_);
lean_dec(v_i_214_);
v_i_214_ = v___x_225_;
v_source_215_ = v_source_222_;
v_target_216_ = v_target_223_;
goto _start;
}
}
else
{
size_t v___x_227_; lean_object* v___x_228_; 
v___x_227_ = lean_usize_of_nat(v_i_214_);
lean_dec(v_i_214_);
v___x_228_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3_spec__4___redArg___usize(v___x_227_, v_source_215_, v_target_216_);
return v___x_228_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object* v_i_229_, lean_object* v_source_230_, lean_object* v_target_231_){
_start:
{
size_t v_i_boxed_232_; lean_object* v_res_233_; 
v_i_boxed_232_ = lean_unbox_usize(v_i_229_);
lean_dec(v_i_229_);
v_res_233_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3_spec__4___redArg___usize(v_i_boxed_232_, v_source_230_, v_target_231_);
return v_res_233_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3___redArg(lean_object* v_data_234_){
_start:
{
lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v_nbuckets_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; 
v___x_235_ = lean_array_get_size(v_data_234_);
v___x_236_ = lean_unsigned_to_nat(2u);
v_nbuckets_237_ = lean_nat_mul(v___x_235_, v___x_236_);
v___x_238_ = lean_unsigned_to_nat(0u);
v___x_239_ = lean_box(0);
v___x_240_ = lean_mk_array(v_nbuckets_237_, v___x_239_);
v___x_241_ = lean_array_propagate_mark(v_data_234_, v___x_240_);
v___x_242_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3_spec__4___redArg(v___x_238_, v_data_234_, v___x_241_);
return v___x_242_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__4___redArg(lean_object* v_a_243_, lean_object* v_b_244_, lean_object* v_x_245_){
_start:
{
if (lean_obj_tag(v_x_245_) == 0)
{
lean_dec(v_b_244_);
lean_dec_ref(v_a_243_);
return v_x_245_;
}
else
{
lean_object* v_key_246_; lean_object* v_value_247_; lean_object* v_tail_248_; lean_object* v___x_250_; uint8_t v_isShared_251_; uint8_t v_isSharedCheck_262_; 
v_key_246_ = lean_ctor_get(v_x_245_, 0);
v_value_247_ = lean_ctor_get(v_x_245_, 1);
v_tail_248_ = lean_ctor_get(v_x_245_, 2);
v_isSharedCheck_262_ = !lean_is_exclusive(v_x_245_);
if (v_isSharedCheck_262_ == 0)
{
v___x_250_ = v_x_245_;
v_isShared_251_ = v_isSharedCheck_262_;
goto v_resetjp_249_;
}
else
{
lean_inc(v_tail_248_);
lean_inc(v_value_247_);
lean_inc(v_key_246_);
lean_dec(v_x_245_);
v___x_250_ = lean_box(0);
v_isShared_251_ = v_isSharedCheck_262_;
goto v_resetjp_249_;
}
v_resetjp_249_:
{
size_t v___x_252_; size_t v___x_253_; uint8_t v___x_254_; 
v___x_252_ = lean_ptr_addr(v_key_246_);
v___x_253_ = lean_ptr_addr(v_a_243_);
v___x_254_ = lean_usize_dec_eq(v___x_252_, v___x_253_);
if (v___x_254_ == 0)
{
lean_object* v___x_255_; lean_object* v___x_257_; 
v___x_255_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__4___redArg(v_a_243_, v_b_244_, v_tail_248_);
if (v_isShared_251_ == 0)
{
lean_ctor_set(v___x_250_, 2, v___x_255_);
v___x_257_ = v___x_250_;
goto v_reusejp_256_;
}
else
{
lean_object* v_reuseFailAlloc_258_; 
v_reuseFailAlloc_258_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_258_, 0, v_key_246_);
lean_ctor_set(v_reuseFailAlloc_258_, 1, v_value_247_);
lean_ctor_set(v_reuseFailAlloc_258_, 2, v___x_255_);
v___x_257_ = v_reuseFailAlloc_258_;
goto v_reusejp_256_;
}
v_reusejp_256_:
{
return v___x_257_;
}
}
else
{
lean_object* v___x_260_; 
lean_dec(v_value_247_);
lean_dec(v_key_246_);
if (v_isShared_251_ == 0)
{
lean_ctor_set(v___x_250_, 1, v_b_244_);
lean_ctor_set(v___x_250_, 0, v_a_243_);
v___x_260_ = v___x_250_;
goto v_reusejp_259_;
}
else
{
lean_object* v_reuseFailAlloc_261_; 
v_reuseFailAlloc_261_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_261_, 0, v_a_243_);
lean_ctor_set(v_reuseFailAlloc_261_, 1, v_b_244_);
lean_ctor_set(v_reuseFailAlloc_261_, 2, v_tail_248_);
v___x_260_ = v_reuseFailAlloc_261_;
goto v_reusejp_259_;
}
v_reusejp_259_:
{
return v___x_260_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__2___redArg(lean_object* v_a_263_, lean_object* v_x_264_){
_start:
{
if (lean_obj_tag(v_x_264_) == 0)
{
uint8_t v___x_265_; 
v___x_265_ = 0;
return v___x_265_;
}
else
{
lean_object* v_key_266_; lean_object* v_tail_267_; size_t v___x_268_; size_t v___x_269_; uint8_t v___x_270_; 
v_key_266_ = lean_ctor_get(v_x_264_, 0);
v_tail_267_ = lean_ctor_get(v_x_264_, 2);
v___x_268_ = lean_ptr_addr(v_key_266_);
v___x_269_ = lean_ptr_addr(v_a_263_);
v___x_270_ = lean_usize_dec_eq(v___x_268_, v___x_269_);
if (v___x_270_ == 0)
{
v_x_264_ = v_tail_267_;
goto _start;
}
else
{
return v___x_270_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__2___redArg___boxed(lean_object* v_a_272_, lean_object* v_x_273_){
_start:
{
uint8_t v_res_274_; lean_object* v_r_275_; 
v_res_274_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__2___redArg(v_a_272_, v_x_273_);
lean_dec(v_x_273_);
lean_dec_ref(v_a_272_);
v_r_275_ = lean_box(v_res_274_);
return v_r_275_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1___redArg(lean_object* v_m_276_, lean_object* v_a_277_, lean_object* v_b_278_){
_start:
{
lean_object* v_size_279_; lean_object* v_buckets_280_; lean_object* v___x_282_; uint8_t v_isShared_283_; uint8_t v_isSharedCheck_326_; 
v_size_279_ = lean_ctor_get(v_m_276_, 0);
v_buckets_280_ = lean_ctor_get(v_m_276_, 1);
v_isSharedCheck_326_ = !lean_is_exclusive(v_m_276_);
if (v_isSharedCheck_326_ == 0)
{
v___x_282_ = v_m_276_;
v_isShared_283_ = v_isSharedCheck_326_;
goto v_resetjp_281_;
}
else
{
lean_inc(v_buckets_280_);
lean_inc(v_size_279_);
lean_dec(v_m_276_);
v___x_282_ = lean_box(0);
v_isShared_283_ = v_isSharedCheck_326_;
goto v_resetjp_281_;
}
v_resetjp_281_:
{
lean_object* v___x_284_; size_t v___x_285_; size_t v___x_286_; size_t v___x_287_; uint64_t v___x_288_; uint64_t v___x_289_; uint64_t v___x_290_; uint64_t v_fold_291_; uint64_t v___x_292_; uint64_t v___x_293_; uint64_t v___x_294_; size_t v___x_295_; size_t v___x_296_; size_t v___x_297_; size_t v___x_298_; size_t v___x_299_; lean_object* v_bkt_300_; uint8_t v___x_301_; 
v___x_284_ = lean_array_get_size(v_buckets_280_);
v___x_285_ = lean_ptr_addr(v_a_277_);
v___x_286_ = ((size_t)3ULL);
v___x_287_ = lean_usize_shift_right(v___x_285_, v___x_286_);
v___x_288_ = lean_usize_to_uint64(v___x_287_);
v___x_289_ = 32ULL;
v___x_290_ = lean_uint64_shift_right(v___x_288_, v___x_289_);
v_fold_291_ = lean_uint64_xor(v___x_288_, v___x_290_);
v___x_292_ = 16ULL;
v___x_293_ = lean_uint64_shift_right(v_fold_291_, v___x_292_);
v___x_294_ = lean_uint64_xor(v_fold_291_, v___x_293_);
v___x_295_ = lean_uint64_to_usize(v___x_294_);
v___x_296_ = lean_usize_of_nat(v___x_284_);
v___x_297_ = ((size_t)1ULL);
v___x_298_ = lean_usize_sub(v___x_296_, v___x_297_);
v___x_299_ = lean_usize_land(v___x_295_, v___x_298_);
v_bkt_300_ = lean_array_uget_borrowed(v_buckets_280_, v___x_299_);
v___x_301_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__2___redArg(v_a_277_, v_bkt_300_);
if (v___x_301_ == 0)
{
lean_object* v___x_302_; lean_object* v_size_x27_303_; lean_object* v___x_304_; lean_object* v_buckets_x27_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; uint8_t v___x_311_; 
v___x_302_ = lean_unsigned_to_nat(1u);
v_size_x27_303_ = lean_nat_add(v_size_279_, v___x_302_);
lean_dec(v_size_279_);
lean_inc(v_bkt_300_);
v___x_304_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_304_, 0, v_a_277_);
lean_ctor_set(v___x_304_, 1, v_b_278_);
lean_ctor_set(v___x_304_, 2, v_bkt_300_);
v_buckets_x27_305_ = lean_array_uset(v_buckets_280_, v___x_299_, v___x_304_);
v___x_306_ = lean_unsigned_to_nat(4u);
v___x_307_ = lean_nat_mul(v_size_x27_303_, v___x_306_);
v___x_308_ = lean_unsigned_to_nat(3u);
v___x_309_ = lean_nat_div(v___x_307_, v___x_308_);
lean_dec(v___x_307_);
v___x_310_ = lean_array_get_size(v_buckets_x27_305_);
v___x_311_ = lean_nat_dec_le(v___x_309_, v___x_310_);
lean_dec(v___x_309_);
if (v___x_311_ == 0)
{
lean_object* v_val_312_; lean_object* v___x_314_; 
v_val_312_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3___redArg(v_buckets_x27_305_);
if (v_isShared_283_ == 0)
{
lean_ctor_set(v___x_282_, 1, v_val_312_);
lean_ctor_set(v___x_282_, 0, v_size_x27_303_);
v___x_314_ = v___x_282_;
goto v_reusejp_313_;
}
else
{
lean_object* v_reuseFailAlloc_315_; 
v_reuseFailAlloc_315_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_315_, 0, v_size_x27_303_);
lean_ctor_set(v_reuseFailAlloc_315_, 1, v_val_312_);
v___x_314_ = v_reuseFailAlloc_315_;
goto v_reusejp_313_;
}
v_reusejp_313_:
{
return v___x_314_;
}
}
else
{
lean_object* v___x_317_; 
if (v_isShared_283_ == 0)
{
lean_ctor_set(v___x_282_, 1, v_buckets_x27_305_);
lean_ctor_set(v___x_282_, 0, v_size_x27_303_);
v___x_317_ = v___x_282_;
goto v_reusejp_316_;
}
else
{
lean_object* v_reuseFailAlloc_318_; 
v_reuseFailAlloc_318_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_318_, 0, v_size_x27_303_);
lean_ctor_set(v_reuseFailAlloc_318_, 1, v_buckets_x27_305_);
v___x_317_ = v_reuseFailAlloc_318_;
goto v_reusejp_316_;
}
v_reusejp_316_:
{
return v___x_317_;
}
}
}
else
{
lean_object* v___x_319_; lean_object* v_buckets_x27_320_; lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_324_; 
lean_inc(v_bkt_300_);
v___x_319_ = lean_box(0);
v_buckets_x27_320_ = lean_array_uset(v_buckets_280_, v___x_299_, v___x_319_);
v___x_321_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__4___redArg(v_a_277_, v_b_278_, v_bkt_300_);
v___x_322_ = lean_array_uset(v_buckets_x27_320_, v___x_299_, v___x_321_);
if (v_isShared_283_ == 0)
{
lean_ctor_set(v___x_282_, 1, v___x_322_);
v___x_324_ = v___x_282_;
goto v_reusejp_323_;
}
else
{
lean_object* v_reuseFailAlloc_325_; 
v_reuseFailAlloc_325_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_325_, 0, v_size_279_);
lean_ctor_set(v_reuseFailAlloc_325_, 1, v___x_322_);
v___x_324_ = v_reuseFailAlloc_325_;
goto v_reusejp_323_;
}
v_reusejp_323_:
{
return v___x_324_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0_spec__0___redArg(lean_object* v_a_327_, lean_object* v_x_328_){
_start:
{
if (lean_obj_tag(v_x_328_) == 0)
{
lean_object* v___x_329_; 
v___x_329_ = lean_box(0);
return v___x_329_;
}
else
{
lean_object* v_key_330_; lean_object* v_value_331_; lean_object* v_tail_332_; size_t v___x_333_; size_t v___x_334_; uint8_t v___x_335_; 
v_key_330_ = lean_ctor_get(v_x_328_, 0);
v_value_331_ = lean_ctor_get(v_x_328_, 1);
v_tail_332_ = lean_ctor_get(v_x_328_, 2);
v___x_333_ = lean_ptr_addr(v_key_330_);
v___x_334_ = lean_ptr_addr(v_a_327_);
v___x_335_ = lean_usize_dec_eq(v___x_333_, v___x_334_);
if (v___x_335_ == 0)
{
v_x_328_ = v_tail_332_;
goto _start;
}
else
{
lean_object* v___x_337_; 
lean_inc(v_value_331_);
v___x_337_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_337_, 0, v_value_331_);
return v___x_337_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0_spec__0___redArg___boxed(lean_object* v_a_338_, lean_object* v_x_339_){
_start:
{
lean_object* v_res_340_; 
v_res_340_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0_spec__0___redArg(v_a_338_, v_x_339_);
lean_dec(v_x_339_);
lean_dec_ref(v_a_338_);
return v_res_340_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0___redArg(lean_object* v_m_341_, lean_object* v_a_342_){
_start:
{
lean_object* v_buckets_343_; lean_object* v___x_344_; size_t v___x_345_; size_t v___x_346_; size_t v___x_347_; uint64_t v___x_348_; uint64_t v___x_349_; uint64_t v___x_350_; uint64_t v_fold_351_; uint64_t v___x_352_; uint64_t v___x_353_; uint64_t v___x_354_; size_t v___x_355_; size_t v___x_356_; size_t v___x_357_; size_t v___x_358_; size_t v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; 
v_buckets_343_ = lean_ctor_get(v_m_341_, 1);
v___x_344_ = lean_array_get_size(v_buckets_343_);
v___x_345_ = lean_ptr_addr(v_a_342_);
v___x_346_ = ((size_t)3ULL);
v___x_347_ = lean_usize_shift_right(v___x_345_, v___x_346_);
v___x_348_ = lean_usize_to_uint64(v___x_347_);
v___x_349_ = 32ULL;
v___x_350_ = lean_uint64_shift_right(v___x_348_, v___x_349_);
v_fold_351_ = lean_uint64_xor(v___x_348_, v___x_350_);
v___x_352_ = 16ULL;
v___x_353_ = lean_uint64_shift_right(v_fold_351_, v___x_352_);
v___x_354_ = lean_uint64_xor(v_fold_351_, v___x_353_);
v___x_355_ = lean_uint64_to_usize(v___x_354_);
v___x_356_ = lean_usize_of_nat(v___x_344_);
v___x_357_ = ((size_t)1ULL);
v___x_358_ = lean_usize_sub(v___x_356_, v___x_357_);
v___x_359_ = lean_usize_land(v___x_355_, v___x_358_);
v___x_360_ = lean_array_uget_borrowed(v_buckets_343_, v___x_359_);
v___x_361_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0_spec__0___redArg(v_a_342_, v___x_360_);
return v___x_361_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0___redArg___boxed(lean_object* v_m_362_, lean_object* v_a_363_){
_start:
{
lean_object* v_res_364_; 
v_res_364_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0___redArg(v_m_362_, v_a_363_);
lean_dec_ref(v_a_363_);
lean_dec_ref(v_m_362_);
return v_res_364_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached(lean_object* v_e_365_, lean_object* v_k_366_, lean_object* v_a_367_, lean_object* v_a_368_, lean_object* v_a_369_, lean_object* v_a_370_, lean_object* v_a_371_, lean_object* v_a_372_, lean_object* v_a_373_, lean_object* v_a_374_){
_start:
{
lean_object* v___x_376_; lean_object* v_hasDepLetCache_377_; lean_object* v___x_378_; 
v___x_376_ = lean_st_ref_get(v_a_368_);
v_hasDepLetCache_377_ = lean_ctor_get(v___x_376_, 4);
lean_inc_ref(v_hasDepLetCache_377_);
lean_dec(v___x_376_);
v___x_378_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0___redArg(v_hasDepLetCache_377_, v_e_365_);
lean_dec_ref(v_hasDepLetCache_377_);
if (lean_obj_tag(v___x_378_) == 1)
{
lean_object* v_val_379_; lean_object* v___x_381_; uint8_t v_isShared_382_; uint8_t v_isSharedCheck_386_; 
lean_dec_ref(v_k_366_);
lean_dec_ref(v_e_365_);
v_val_379_ = lean_ctor_get(v___x_378_, 0);
v_isSharedCheck_386_ = !lean_is_exclusive(v___x_378_);
if (v_isSharedCheck_386_ == 0)
{
v___x_381_ = v___x_378_;
v_isShared_382_ = v_isSharedCheck_386_;
goto v_resetjp_380_;
}
else
{
lean_inc(v_val_379_);
lean_dec(v___x_378_);
v___x_381_ = lean_box(0);
v_isShared_382_ = v_isSharedCheck_386_;
goto v_resetjp_380_;
}
v_resetjp_380_:
{
lean_object* v___x_384_; 
if (v_isShared_382_ == 0)
{
lean_ctor_set_tag(v___x_381_, 0);
v___x_384_ = v___x_381_;
goto v_reusejp_383_;
}
else
{
lean_object* v_reuseFailAlloc_385_; 
v_reuseFailAlloc_385_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_385_, 0, v_val_379_);
v___x_384_ = v_reuseFailAlloc_385_;
goto v_reusejp_383_;
}
v_reusejp_383_:
{
return v___x_384_;
}
}
}
else
{
lean_object* v___x_387_; 
lean_dec(v___x_378_);
lean_inc(v_a_374_);
lean_inc_ref(v_a_373_);
lean_inc(v_a_372_);
lean_inc_ref(v_a_371_);
lean_inc(v_a_370_);
lean_inc_ref(v_a_369_);
lean_inc(v_a_368_);
lean_inc_ref(v_a_367_);
v___x_387_ = lean_apply_9(v_k_366_, v_a_367_, v_a_368_, v_a_369_, v_a_370_, v_a_371_, v_a_372_, v_a_373_, v_a_374_, lean_box(0));
if (lean_obj_tag(v___x_387_) == 0)
{
lean_object* v_a_388_; lean_object* v___x_390_; uint8_t v_isShared_391_; uint8_t v_isSharedCheck_411_; 
v_a_388_ = lean_ctor_get(v___x_387_, 0);
v_isSharedCheck_411_ = !lean_is_exclusive(v___x_387_);
if (v_isSharedCheck_411_ == 0)
{
v___x_390_ = v___x_387_;
v_isShared_391_ = v_isSharedCheck_411_;
goto v_resetjp_389_;
}
else
{
lean_inc(v_a_388_);
lean_dec(v___x_387_);
v___x_390_ = lean_box(0);
v_isShared_391_ = v_isSharedCheck_411_;
goto v_resetjp_389_;
}
v_resetjp_389_:
{
lean_object* v___x_392_; lean_object* v_visited_393_; lean_object* v_types_394_; lean_object* v_subst_395_; lean_object* v_visitedClosed_396_; lean_object* v_hasDepLetCache_397_; lean_object* v_numConverted_398_; lean_object* v___x_400_; uint8_t v_isShared_401_; uint8_t v_isSharedCheck_410_; 
v___x_392_ = lean_st_ref_take(v_a_368_);
v_visited_393_ = lean_ctor_get(v___x_392_, 0);
v_types_394_ = lean_ctor_get(v___x_392_, 1);
v_subst_395_ = lean_ctor_get(v___x_392_, 2);
v_visitedClosed_396_ = lean_ctor_get(v___x_392_, 3);
v_hasDepLetCache_397_ = lean_ctor_get(v___x_392_, 4);
v_numConverted_398_ = lean_ctor_get(v___x_392_, 5);
v_isSharedCheck_410_ = !lean_is_exclusive(v___x_392_);
if (v_isSharedCheck_410_ == 0)
{
v___x_400_ = v___x_392_;
v_isShared_401_ = v_isSharedCheck_410_;
goto v_resetjp_399_;
}
else
{
lean_inc(v_numConverted_398_);
lean_inc(v_hasDepLetCache_397_);
lean_inc(v_visitedClosed_396_);
lean_inc(v_subst_395_);
lean_inc(v_types_394_);
lean_inc(v_visited_393_);
lean_dec(v___x_392_);
v___x_400_ = lean_box(0);
v_isShared_401_ = v_isSharedCheck_410_;
goto v_resetjp_399_;
}
v_resetjp_399_:
{
lean_object* v___x_402_; lean_object* v___x_404_; 
lean_inc(v_a_388_);
v___x_402_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1___redArg(v_hasDepLetCache_397_, v_e_365_, v_a_388_);
if (v_isShared_401_ == 0)
{
lean_ctor_set(v___x_400_, 4, v___x_402_);
v___x_404_ = v___x_400_;
goto v_reusejp_403_;
}
else
{
lean_object* v_reuseFailAlloc_409_; 
v_reuseFailAlloc_409_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_409_, 0, v_visited_393_);
lean_ctor_set(v_reuseFailAlloc_409_, 1, v_types_394_);
lean_ctor_set(v_reuseFailAlloc_409_, 2, v_subst_395_);
lean_ctor_set(v_reuseFailAlloc_409_, 3, v_visitedClosed_396_);
lean_ctor_set(v_reuseFailAlloc_409_, 4, v___x_402_);
lean_ctor_set(v_reuseFailAlloc_409_, 5, v_numConverted_398_);
v___x_404_ = v_reuseFailAlloc_409_;
goto v_reusejp_403_;
}
v_reusejp_403_:
{
lean_object* v___x_405_; lean_object* v___x_407_; 
v___x_405_ = lean_st_ref_put(v_a_368_, v___x_404_);
if (v_isShared_391_ == 0)
{
v___x_407_ = v___x_390_;
goto v_reusejp_406_;
}
else
{
lean_object* v_reuseFailAlloc_408_; 
v_reuseFailAlloc_408_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_408_, 0, v_a_388_);
v___x_407_ = v_reuseFailAlloc_408_;
goto v_reusejp_406_;
}
v_reusejp_406_:
{
return v___x_407_;
}
}
}
}
}
else
{
lean_dec_ref(v_e_365_);
return v___x_387_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached___boxed(lean_object* v_e_412_, lean_object* v_k_413_, lean_object* v_a_414_, lean_object* v_a_415_, lean_object* v_a_416_, lean_object* v_a_417_, lean_object* v_a_418_, lean_object* v_a_419_, lean_object* v_a_420_, lean_object* v_a_421_, lean_object* v_a_422_){
_start:
{
lean_object* v_res_423_; 
v_res_423_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached(v_e_412_, v_k_413_, v_a_414_, v_a_415_, v_a_416_, v_a_417_, v_a_418_, v_a_419_, v_a_420_, v_a_421_);
lean_dec(v_a_421_);
lean_dec_ref(v_a_420_);
lean_dec(v_a_419_);
lean_dec_ref(v_a_418_);
lean_dec(v_a_417_);
lean_dec_ref(v_a_416_);
lean_dec(v_a_415_);
lean_dec_ref(v_a_414_);
return v_res_423_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0(lean_object* v_00_u03b2_424_, lean_object* v_m_425_, lean_object* v_a_426_){
_start:
{
lean_object* v___x_427_; 
v___x_427_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0___redArg(v_m_425_, v_a_426_);
return v___x_427_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0___boxed(lean_object* v_00_u03b2_428_, lean_object* v_m_429_, lean_object* v_a_430_){
_start:
{
lean_object* v_res_431_; 
v_res_431_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0(v_00_u03b2_428_, v_m_429_, v_a_430_);
lean_dec_ref(v_a_430_);
lean_dec_ref(v_m_429_);
return v_res_431_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1(lean_object* v_00_u03b2_432_, lean_object* v_m_433_, lean_object* v_a_434_, lean_object* v_b_435_){
_start:
{
lean_object* v___x_436_; 
v___x_436_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1___redArg(v_m_433_, v_a_434_, v_b_435_);
return v___x_436_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0_spec__0(lean_object* v_00_u03b2_437_, lean_object* v_a_438_, lean_object* v_x_439_){
_start:
{
lean_object* v___x_440_; 
v___x_440_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0_spec__0___redArg(v_a_438_, v_x_439_);
return v___x_440_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0_spec__0___boxed(lean_object* v_00_u03b2_441_, lean_object* v_a_442_, lean_object* v_x_443_){
_start:
{
lean_object* v_res_444_; 
v_res_444_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0_spec__0(v_00_u03b2_441_, v_a_442_, v_x_443_);
lean_dec(v_x_443_);
lean_dec_ref(v_a_442_);
return v_res_444_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__2(lean_object* v_00_u03b2_445_, lean_object* v_a_446_, lean_object* v_x_447_){
_start:
{
uint8_t v___x_448_; 
v___x_448_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__2___redArg(v_a_446_, v_x_447_);
return v___x_448_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__2___boxed(lean_object* v_00_u03b2_449_, lean_object* v_a_450_, lean_object* v_x_451_){
_start:
{
uint8_t v_res_452_; lean_object* v_r_453_; 
v_res_452_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__2(v_00_u03b2_449_, v_a_450_, v_x_451_);
lean_dec(v_x_451_);
lean_dec_ref(v_a_450_);
v_r_453_ = lean_box(v_res_452_);
return v_r_453_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3(lean_object* v_00_u03b2_454_, lean_object* v_data_455_){
_start:
{
lean_object* v___x_456_; 
v___x_456_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3___redArg(v_data_455_);
return v___x_456_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__4(lean_object* v_00_u03b2_457_, lean_object* v_a_458_, lean_object* v_b_459_, lean_object* v_x_460_){
_start:
{
lean_object* v___x_461_; 
v___x_461_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__4___redArg(v_a_458_, v_b_459_, v_x_460_);
return v___x_461_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3_spec__4(lean_object* v_00_u03b2_462_, lean_object* v_i_463_, lean_object* v_source_464_, lean_object* v_target_465_){
_start:
{
lean_object* v___x_466_; 
v___x_466_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3_spec__4___redArg(v_i_463_, v_source_464_, v_target_465_);
return v___x_466_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3_spec__4_spec__5(lean_object* v_00_u03b2_467_, lean_object* v_x_468_, lean_object* v_x_469_){
_start:
{
lean_object* v___x_470_; 
v___x_470_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1_spec__3_spec__4_spec__5___redArg(v_x_468_, v_x_469_);
return v___x_470_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet___lam__0___boxed(lean_object* v_t_471_, lean_object* v_b_472_, lean_object* v___y_473_, lean_object* v___y_474_, lean_object* v___y_475_, lean_object* v___y_476_, lean_object* v___y_477_, lean_object* v___y_478_, lean_object* v___y_479_, lean_object* v___y_480_, lean_object* v___y_481_){
_start:
{
lean_object* v_res_482_; 
v_res_482_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet___lam__0(v_t_471_, v_b_472_, v___y_473_, v___y_474_, v___y_475_, v___y_476_, v___y_477_, v___y_478_, v___y_479_, v___y_480_);
lean_dec(v___y_480_);
lean_dec_ref(v___y_479_);
lean_dec(v___y_478_);
lean_dec_ref(v___y_477_);
lean_dec(v___y_476_);
lean_dec_ref(v___y_475_);
lean_dec(v___y_474_);
lean_dec_ref(v___y_473_);
return v_res_482_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet___lam__1(lean_object* v_type_483_, lean_object* v_value_484_, lean_object* v_body_485_, lean_object* v___y_486_, lean_object* v___y_487_, lean_object* v___y_488_, lean_object* v___y_489_, lean_object* v___y_490_, lean_object* v___y_491_, lean_object* v___y_492_, lean_object* v___y_493_){
_start:
{
lean_object* v___x_495_; 
v___x_495_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet(v_type_483_, v___y_486_, v___y_487_, v___y_488_, v___y_489_, v___y_490_, v___y_491_, v___y_492_, v___y_493_);
if (lean_obj_tag(v___x_495_) == 0)
{
lean_object* v_a_496_; uint8_t v___x_497_; 
v_a_496_ = lean_ctor_get(v___x_495_, 0);
v___x_497_ = lean_unbox(v_a_496_);
if (v___x_497_ == 0)
{
lean_object* v___x_498_; 
lean_dec_ref_known(v___x_495_, 1);
v___x_498_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet(v_value_484_, v___y_486_, v___y_487_, v___y_488_, v___y_489_, v___y_490_, v___y_491_, v___y_492_, v___y_493_);
if (lean_obj_tag(v___x_498_) == 0)
{
lean_object* v_a_499_; uint8_t v___x_500_; 
v_a_499_ = lean_ctor_get(v___x_498_, 0);
v___x_500_ = lean_unbox(v_a_499_);
if (v___x_500_ == 0)
{
lean_object* v___x_501_; 
lean_dec_ref_known(v___x_498_, 1);
v___x_501_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet(v_body_485_, v___y_486_, v___y_487_, v___y_488_, v___y_489_, v___y_490_, v___y_491_, v___y_492_, v___y_493_);
return v___x_501_;
}
else
{
lean_dec_ref(v_body_485_);
return v___x_498_;
}
}
else
{
lean_dec_ref(v_body_485_);
return v___x_498_;
}
}
else
{
lean_dec_ref(v_body_485_);
lean_dec_ref(v_value_484_);
return v___x_495_;
}
}
else
{
lean_dec_ref(v_body_485_);
lean_dec_ref(v_value_484_);
return v___x_495_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet___lam__1___boxed(lean_object* v_type_502_, lean_object* v_value_503_, lean_object* v_body_504_, lean_object* v___y_505_, lean_object* v___y_506_, lean_object* v___y_507_, lean_object* v___y_508_, lean_object* v___y_509_, lean_object* v___y_510_, lean_object* v___y_511_, lean_object* v___y_512_, lean_object* v___y_513_){
_start:
{
lean_object* v_res_514_; 
v_res_514_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet___lam__1(v_type_502_, v_value_503_, v_body_504_, v___y_505_, v___y_506_, v___y_507_, v___y_508_, v___y_509_, v___y_510_, v___y_511_, v___y_512_);
lean_dec(v___y_512_);
lean_dec_ref(v___y_511_);
lean_dec(v___y_510_);
lean_dec_ref(v___y_509_);
lean_dec(v___y_508_);
lean_dec_ref(v___y_507_);
lean_dec(v___y_506_);
lean_dec_ref(v___y_505_);
return v_res_514_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet___lam__2(lean_object* v_fn_515_, lean_object* v_arg_516_, lean_object* v___y_517_, lean_object* v___y_518_, lean_object* v___y_519_, lean_object* v___y_520_, lean_object* v___y_521_, lean_object* v___y_522_, lean_object* v___y_523_, lean_object* v___y_524_){
_start:
{
lean_object* v___x_526_; 
v___x_526_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet(v_fn_515_, v___y_517_, v___y_518_, v___y_519_, v___y_520_, v___y_521_, v___y_522_, v___y_523_, v___y_524_);
if (lean_obj_tag(v___x_526_) == 0)
{
lean_object* v_a_527_; uint8_t v___x_528_; 
v_a_527_ = lean_ctor_get(v___x_526_, 0);
v___x_528_ = lean_unbox(v_a_527_);
if (v___x_528_ == 0)
{
lean_object* v___x_529_; 
lean_dec_ref_known(v___x_526_, 1);
v___x_529_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet(v_arg_516_, v___y_517_, v___y_518_, v___y_519_, v___y_520_, v___y_521_, v___y_522_, v___y_523_, v___y_524_);
return v___x_529_;
}
else
{
lean_dec_ref(v_arg_516_);
return v___x_526_;
}
}
else
{
lean_dec_ref(v_arg_516_);
return v___x_526_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet___lam__2___boxed(lean_object* v_fn_530_, lean_object* v_arg_531_, lean_object* v___y_532_, lean_object* v___y_533_, lean_object* v___y_534_, lean_object* v___y_535_, lean_object* v___y_536_, lean_object* v___y_537_, lean_object* v___y_538_, lean_object* v___y_539_, lean_object* v___y_540_){
_start:
{
lean_object* v_res_541_; 
v_res_541_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet___lam__2(v_fn_530_, v_arg_531_, v___y_532_, v___y_533_, v___y_534_, v___y_535_, v___y_536_, v___y_537_, v___y_538_, v___y_539_);
lean_dec(v___y_539_);
lean_dec_ref(v___y_538_);
lean_dec(v___y_537_);
lean_dec_ref(v___y_536_);
lean_dec(v___y_535_);
lean_dec_ref(v___y_534_);
lean_dec(v___y_533_);
lean_dec_ref(v___y_532_);
return v_res_541_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet___boxed(lean_object* v_e_542_, lean_object* v_a_543_, lean_object* v_a_544_, lean_object* v_a_545_, lean_object* v_a_546_, lean_object* v_a_547_, lean_object* v_a_548_, lean_object* v_a_549_, lean_object* v_a_550_, lean_object* v_a_551_){
_start:
{
lean_object* v_res_552_; 
v_res_552_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet(v_e_542_, v_a_543_, v_a_544_, v_a_545_, v_a_546_, v_a_547_, v_a_548_, v_a_549_, v_a_550_);
lean_dec(v_a_550_);
lean_dec_ref(v_a_549_);
lean_dec(v_a_548_);
lean_dec_ref(v_a_547_);
lean_dec(v_a_546_);
lean_dec_ref(v_a_545_);
lean_dec(v_a_544_);
lean_dec_ref(v_a_543_);
return v_res_552_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet(lean_object* v_e_553_, lean_object* v_a_554_, lean_object* v_a_555_, lean_object* v_a_556_, lean_object* v_a_557_, lean_object* v_a_558_, lean_object* v_a_559_, lean_object* v_a_560_, lean_object* v_a_561_){
_start:
{
lean_object* v_t_564_; lean_object* v_b_565_; lean_object* v___y_566_; lean_object* v___y_567_; lean_object* v___y_568_; lean_object* v___y_569_; lean_object* v___y_570_; lean_object* v___y_571_; lean_object* v___y_572_; lean_object* v___y_573_; 
switch(lean_obj_tag(v_e_553_))
{
case 8:
{
uint8_t v_nondep_576_; 
v_nondep_576_ = lean_ctor_get_uint8(v_e_553_, sizeof(void*)*4 + 8);
if (v_nondep_576_ == 0)
{
uint8_t v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; 
lean_dec_ref_known(v_e_553_, 4);
v___x_577_ = 1;
v___x_578_ = lean_box(v___x_577_);
v___x_579_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_579_, 0, v___x_578_);
return v___x_579_;
}
else
{
lean_object* v_type_580_; lean_object* v_value_581_; lean_object* v_body_582_; lean_object* v___f_583_; lean_object* v___x_584_; 
v_type_580_ = lean_ctor_get(v_e_553_, 1);
v_value_581_ = lean_ctor_get(v_e_553_, 2);
v_body_582_ = lean_ctor_get(v_e_553_, 3);
lean_inc_ref(v_body_582_);
lean_inc_ref(v_value_581_);
lean_inc_ref(v_type_580_);
v___f_583_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet___lam__1___boxed), 12, 3);
lean_closure_set(v___f_583_, 0, v_type_580_);
lean_closure_set(v___f_583_, 1, v_value_581_);
lean_closure_set(v___f_583_, 2, v_body_582_);
v___x_584_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached(v_e_553_, v___f_583_, v_a_554_, v_a_555_, v_a_556_, v_a_557_, v_a_558_, v_a_559_, v_a_560_, v_a_561_);
return v___x_584_;
}
}
case 5:
{
lean_object* v_fn_585_; lean_object* v_arg_586_; lean_object* v___f_587_; lean_object* v___x_588_; 
v_fn_585_ = lean_ctor_get(v_e_553_, 0);
v_arg_586_ = lean_ctor_get(v_e_553_, 1);
lean_inc_ref(v_arg_586_);
lean_inc_ref(v_fn_585_);
v___f_587_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet___lam__2___boxed), 11, 2);
lean_closure_set(v___f_587_, 0, v_fn_585_);
lean_closure_set(v___f_587_, 1, v_arg_586_);
v___x_588_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached(v_e_553_, v___f_587_, v_a_554_, v_a_555_, v_a_556_, v_a_557_, v_a_558_, v_a_559_, v_a_560_, v_a_561_);
return v___x_588_;
}
case 6:
{
lean_object* v_binderType_589_; lean_object* v_body_590_; 
v_binderType_589_ = lean_ctor_get(v_e_553_, 1);
v_body_590_ = lean_ctor_get(v_e_553_, 2);
lean_inc_ref(v_body_590_);
lean_inc_ref(v_binderType_589_);
v_t_564_ = v_binderType_589_;
v_b_565_ = v_body_590_;
v___y_566_ = v_a_554_;
v___y_567_ = v_a_555_;
v___y_568_ = v_a_556_;
v___y_569_ = v_a_557_;
v___y_570_ = v_a_558_;
v___y_571_ = v_a_559_;
v___y_572_ = v_a_560_;
v___y_573_ = v_a_561_;
goto v___jp_563_;
}
case 7:
{
lean_object* v_binderType_591_; lean_object* v_body_592_; 
v_binderType_591_ = lean_ctor_get(v_e_553_, 1);
v_body_592_ = lean_ctor_get(v_e_553_, 2);
lean_inc_ref(v_body_592_);
lean_inc_ref(v_binderType_591_);
v_t_564_ = v_binderType_591_;
v_b_565_ = v_body_592_;
v___y_566_ = v_a_554_;
v___y_567_ = v_a_555_;
v___y_568_ = v_a_556_;
v___y_569_ = v_a_557_;
v___y_570_ = v_a_558_;
v___y_571_ = v_a_559_;
v___y_572_ = v_a_560_;
v___y_573_ = v_a_561_;
goto v___jp_563_;
}
case 10:
{
lean_object* v_expr_593_; lean_object* v___x_594_; lean_object* v___x_595_; 
v_expr_593_ = lean_ctor_get(v_e_553_, 1);
lean_inc_ref(v_expr_593_);
v___x_594_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet___boxed), 10, 1);
lean_closure_set(v___x_594_, 0, v_expr_593_);
v___x_595_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached(v_e_553_, v___x_594_, v_a_554_, v_a_555_, v_a_556_, v_a_557_, v_a_558_, v_a_559_, v_a_560_, v_a_561_);
return v___x_595_;
}
case 11:
{
lean_object* v_struct_596_; lean_object* v___x_597_; lean_object* v___x_598_; 
v_struct_596_ = lean_ctor_get(v_e_553_, 2);
lean_inc_ref(v_struct_596_);
v___x_597_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet___boxed), 10, 1);
lean_closure_set(v___x_597_, 0, v_struct_596_);
v___x_598_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached(v_e_553_, v___x_597_, v_a_554_, v_a_555_, v_a_556_, v_a_557_, v_a_558_, v_a_559_, v_a_560_, v_a_561_);
return v___x_598_;
}
default: 
{
uint8_t v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; 
lean_dec_ref(v_e_553_);
v___x_599_ = 0;
v___x_600_ = lean_box(v___x_599_);
v___x_601_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_601_, 0, v___x_600_);
return v___x_601_;
}
}
v___jp_563_:
{
lean_object* v___f_574_; lean_object* v___x_575_; 
v___f_574_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet___lam__0___boxed), 11, 2);
lean_closure_set(v___f_574_, 0, v_t_564_);
lean_closure_set(v___f_574_, 1, v_b_565_);
v___x_575_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached(v_e_553_, v___f_574_, v___y_566_, v___y_567_, v___y_568_, v___y_569_, v___y_570_, v___y_571_, v___y_572_, v___y_573_);
return v___x_575_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet___lam__0(lean_object* v_t_602_, lean_object* v_b_603_, lean_object* v___y_604_, lean_object* v___y_605_, lean_object* v___y_606_, lean_object* v___y_607_, lean_object* v___y_608_, lean_object* v___y_609_, lean_object* v___y_610_, lean_object* v___y_611_){
_start:
{
lean_object* v___x_613_; 
v___x_613_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet(v_t_602_, v___y_604_, v___y_605_, v___y_606_, v___y_607_, v___y_608_, v___y_609_, v___y_610_, v___y_611_);
if (lean_obj_tag(v___x_613_) == 0)
{
lean_object* v_a_614_; uint8_t v___x_615_; 
v_a_614_ = lean_ctor_get(v___x_613_, 0);
v___x_615_ = lean_unbox(v_a_614_);
if (v___x_615_ == 0)
{
lean_object* v___x_616_; 
lean_dec_ref_known(v___x_613_, 1);
v___x_616_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet(v_b_603_, v___y_604_, v___y_605_, v___y_606_, v___y_607_, v___y_608_, v___y_609_, v___y_610_, v___y_611_);
return v___x_616_;
}
else
{
lean_dec_ref(v_b_603_);
return v___x_613_;
}
}
else
{
lean_dec_ref(v_b_603_);
return v___x_613_;
}
}
}
static lean_object* _init_l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__1___closed__0(void){
_start:
{
lean_object* v___x_617_; 
v___x_617_ = l_Lean_Meta_Sym_instInhabitedSymM___redArg();
return v___x_617_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__1(lean_object* v_msg_618_, lean_object* v___y_619_, lean_object* v___y_620_, lean_object* v___y_621_, lean_object* v___y_622_, lean_object* v___y_623_, lean_object* v___y_624_){
_start:
{
lean_object* v___x_626_; lean_object* v___x_10876__overap_627_; lean_object* v___x_628_; 
v___x_626_ = lean_obj_once(&l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__1___closed__0, &l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__1___closed__0_once, _init_l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__1___closed__0);
v___x_10876__overap_627_ = lean_panic_fn_borrowed(v___x_626_, v_msg_618_);
lean_inc(v___y_624_);
lean_inc_ref(v___y_623_);
lean_inc(v___y_622_);
lean_inc_ref(v___y_621_);
lean_inc(v___y_620_);
lean_inc_ref(v___y_619_);
v___x_628_ = lean_apply_7(v___x_10876__overap_627_, v___y_619_, v___y_620_, v___y_621_, v___y_622_, v___y_623_, v___y_624_, lean_box(0));
return v___x_628_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__1___boxed(lean_object* v_msg_629_, lean_object* v___y_630_, lean_object* v___y_631_, lean_object* v___y_632_, lean_object* v___y_633_, lean_object* v___y_634_, lean_object* v___y_635_, lean_object* v___y_636_){
_start:
{
lean_object* v_res_637_; 
v_res_637_ = l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__1(v_msg_629_, v___y_630_, v___y_631_, v___y_632_, v___y_633_, v___y_634_, v___y_635_);
lean_dec(v___y_635_);
lean_dec_ref(v___y_634_);
lean_dec(v___y_633_);
lean_dec_ref(v___y_632_);
lean_dec(v___y_631_);
lean_dec_ref(v___y_630_);
return v_res_637_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__1(lean_object* v_f_638_, lean_object* v_a_639_, lean_object* v___y_640_, uint8_t v___y_641_, lean_object* v___y_642_, lean_object* v___y_643_){
_start:
{
lean_object* v___y_645_; lean_object* v___y_646_; 
if (v___y_641_ == 0)
{
v___y_645_ = v___y_640_;
v___y_646_ = v___y_643_;
goto v___jp_644_;
}
else
{
lean_object* v___x_668_; 
v___x_668_ = l_Lean_Meta_Sym_Internal_Builder_assertShared(v_f_638_, v___y_641_, v___y_642_, v___y_643_);
if (lean_obj_tag(v___x_668_) == 0)
{
lean_object* v_a_669_; lean_object* v___x_670_; 
v_a_669_ = lean_ctor_get(v___x_668_, 1);
lean_inc(v_a_669_);
lean_dec_ref_known(v___x_668_, 2);
v___x_670_ = l_Lean_Meta_Sym_Internal_Builder_assertShared(v_a_639_, v___y_641_, v___y_642_, v_a_669_);
if (lean_obj_tag(v___x_670_) == 0)
{
lean_object* v_a_671_; 
v_a_671_ = lean_ctor_get(v___x_670_, 1);
lean_inc(v_a_671_);
lean_dec_ref_known(v___x_670_, 2);
v___y_645_ = v___y_640_;
v___y_646_ = v_a_671_;
goto v___jp_644_;
}
else
{
lean_object* v_a_672_; lean_object* v_a_673_; lean_object* v___x_675_; uint8_t v_isShared_676_; uint8_t v_isSharedCheck_680_; 
lean_dec_ref(v___y_640_);
lean_dec_ref(v_a_639_);
lean_dec_ref(v_f_638_);
v_a_672_ = lean_ctor_get(v___x_670_, 0);
v_a_673_ = lean_ctor_get(v___x_670_, 1);
v_isSharedCheck_680_ = !lean_is_exclusive(v___x_670_);
if (v_isSharedCheck_680_ == 0)
{
v___x_675_ = v___x_670_;
v_isShared_676_ = v_isSharedCheck_680_;
goto v_resetjp_674_;
}
else
{
lean_inc(v_a_673_);
lean_inc(v_a_672_);
lean_dec(v___x_670_);
v___x_675_ = lean_box(0);
v_isShared_676_ = v_isSharedCheck_680_;
goto v_resetjp_674_;
}
v_resetjp_674_:
{
lean_object* v___x_678_; 
if (v_isShared_676_ == 0)
{
v___x_678_ = v___x_675_;
goto v_reusejp_677_;
}
else
{
lean_object* v_reuseFailAlloc_679_; 
v_reuseFailAlloc_679_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_679_, 0, v_a_672_);
lean_ctor_set(v_reuseFailAlloc_679_, 1, v_a_673_);
v___x_678_ = v_reuseFailAlloc_679_;
goto v_reusejp_677_;
}
v_reusejp_677_:
{
return v___x_678_;
}
}
}
}
else
{
lean_object* v_a_681_; lean_object* v_a_682_; lean_object* v___x_684_; uint8_t v_isShared_685_; uint8_t v_isSharedCheck_689_; 
lean_dec_ref(v___y_640_);
lean_dec_ref(v_a_639_);
lean_dec_ref(v_f_638_);
v_a_681_ = lean_ctor_get(v___x_668_, 0);
v_a_682_ = lean_ctor_get(v___x_668_, 1);
v_isSharedCheck_689_ = !lean_is_exclusive(v___x_668_);
if (v_isSharedCheck_689_ == 0)
{
v___x_684_ = v___x_668_;
v_isShared_685_ = v_isSharedCheck_689_;
goto v_resetjp_683_;
}
else
{
lean_inc(v_a_682_);
lean_inc(v_a_681_);
lean_dec(v___x_668_);
v___x_684_ = lean_box(0);
v_isShared_685_ = v_isSharedCheck_689_;
goto v_resetjp_683_;
}
v_resetjp_683_:
{
lean_object* v___x_687_; 
if (v_isShared_685_ == 0)
{
v___x_687_ = v___x_684_;
goto v_reusejp_686_;
}
else
{
lean_object* v_reuseFailAlloc_688_; 
v_reuseFailAlloc_688_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_688_, 0, v_a_681_);
lean_ctor_set(v_reuseFailAlloc_688_, 1, v_a_682_);
v___x_687_ = v_reuseFailAlloc_688_;
goto v_reusejp_686_;
}
v_reusejp_686_:
{
return v___x_687_;
}
}
}
}
v___jp_644_:
{
lean_object* v___x_647_; lean_object* v___x_648_; 
v___x_647_ = l_Lean_Expr_app___override(v_f_638_, v_a_639_);
v___x_648_ = l_Lean_Meta_Sym_Internal_Builder_share1___redArg(v___x_647_, v___y_646_);
if (lean_obj_tag(v___x_648_) == 0)
{
lean_object* v_a_649_; lean_object* v_a_650_; lean_object* v___x_652_; uint8_t v_isShared_653_; uint8_t v_isSharedCheck_658_; 
v_a_649_ = lean_ctor_get(v___x_648_, 0);
v_a_650_ = lean_ctor_get(v___x_648_, 1);
v_isSharedCheck_658_ = !lean_is_exclusive(v___x_648_);
if (v_isSharedCheck_658_ == 0)
{
v___x_652_ = v___x_648_;
v_isShared_653_ = v_isSharedCheck_658_;
goto v_resetjp_651_;
}
else
{
lean_inc(v_a_650_);
lean_inc(v_a_649_);
lean_dec(v___x_648_);
v___x_652_ = lean_box(0);
v_isShared_653_ = v_isSharedCheck_658_;
goto v_resetjp_651_;
}
v_resetjp_651_:
{
lean_object* v___x_654_; lean_object* v___x_656_; 
v___x_654_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_654_, 0, v_a_649_);
lean_ctor_set(v___x_654_, 1, v___y_645_);
if (v_isShared_653_ == 0)
{
lean_ctor_set(v___x_652_, 0, v___x_654_);
v___x_656_ = v___x_652_;
goto v_reusejp_655_;
}
else
{
lean_object* v_reuseFailAlloc_657_; 
v_reuseFailAlloc_657_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_657_, 0, v___x_654_);
lean_ctor_set(v_reuseFailAlloc_657_, 1, v_a_650_);
v___x_656_ = v_reuseFailAlloc_657_;
goto v_reusejp_655_;
}
v_reusejp_655_:
{
return v___x_656_;
}
}
}
else
{
lean_object* v_a_659_; lean_object* v_a_660_; lean_object* v___x_662_; uint8_t v_isShared_663_; uint8_t v_isSharedCheck_667_; 
lean_dec_ref(v___y_645_);
v_a_659_ = lean_ctor_get(v___x_648_, 0);
v_a_660_ = lean_ctor_get(v___x_648_, 1);
v_isSharedCheck_667_ = !lean_is_exclusive(v___x_648_);
if (v_isSharedCheck_667_ == 0)
{
v___x_662_ = v___x_648_;
v_isShared_663_ = v_isSharedCheck_667_;
goto v_resetjp_661_;
}
else
{
lean_inc(v_a_660_);
lean_inc(v_a_659_);
lean_dec(v___x_648_);
v___x_662_ = lean_box(0);
v_isShared_663_ = v_isSharedCheck_667_;
goto v_resetjp_661_;
}
v_resetjp_661_:
{
lean_object* v___x_665_; 
if (v_isShared_663_ == 0)
{
v___x_665_ = v___x_662_;
goto v_reusejp_664_;
}
else
{
lean_object* v_reuseFailAlloc_666_; 
v_reuseFailAlloc_666_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_666_, 0, v_a_659_);
lean_ctor_set(v_reuseFailAlloc_666_, 1, v_a_660_);
v___x_665_ = v_reuseFailAlloc_666_;
goto v_reusejp_664_;
}
v_reusejp_664_:
{
return v___x_665_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__1___boxed(lean_object* v_f_690_, lean_object* v_a_691_, lean_object* v___y_692_, lean_object* v___y_693_, lean_object* v___y_694_, lean_object* v___y_695_){
_start:
{
uint8_t v___y_33900__boxed_696_; lean_object* v_res_697_; 
v___y_33900__boxed_696_ = lean_unbox(v___y_693_);
v_res_697_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__1(v_f_690_, v_a_691_, v___y_692_, v___y_33900__boxed_696_, v___y_694_, v___y_695_);
lean_dec_ref(v___y_694_);
return v_res_697_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2_spec__10___flat___redArg(lean_object* v_fst_698_, lean_object* v_snd_699_, lean_object* v_x_700_){
_start:
{
if (lean_obj_tag(v_x_700_) == 0)
{
lean_object* v___x_701_; 
v___x_701_ = lean_box(0);
return v___x_701_;
}
else
{
lean_object* v_key_702_; lean_object* v_value_703_; lean_object* v_tail_704_; lean_object* v_fst_705_; lean_object* v_snd_706_; size_t v___x_707_; size_t v___x_708_; uint8_t v___x_709_; 
v_key_702_ = lean_ctor_get(v_x_700_, 0);
v_value_703_ = lean_ctor_get(v_x_700_, 1);
v_tail_704_ = lean_ctor_get(v_x_700_, 2);
v_fst_705_ = lean_ctor_get(v_key_702_, 0);
v_snd_706_ = lean_ctor_get(v_key_702_, 1);
v___x_707_ = lean_ptr_addr(v_fst_705_);
v___x_708_ = lean_ptr_addr(v_fst_698_);
v___x_709_ = lean_usize_dec_eq(v___x_707_, v___x_708_);
if (v___x_709_ == 0)
{
v_x_700_ = v_tail_704_;
goto _start;
}
else
{
uint8_t v___x_711_; 
v___x_711_ = lean_nat_dec_eq(v_snd_706_, v_snd_699_);
if (v___x_711_ == 0)
{
v_x_700_ = v_tail_704_;
goto _start;
}
else
{
lean_object* v___x_713_; 
lean_inc(v_value_703_);
v___x_713_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_713_, 0, v_value_703_);
return v___x_713_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2_spec__10___flat___redArg___boxed(lean_object* v_fst_714_, lean_object* v_snd_715_, lean_object* v_x_716_){
_start:
{
lean_object* v_res_717_; 
v_res_717_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2_spec__10___flat___redArg(v_fst_714_, v_snd_715_, v_x_716_);
lean_dec(v_x_716_);
lean_dec(v_snd_715_);
lean_dec_ref(v_fst_714_);
return v_res_717_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2___redArg(lean_object* v_m_718_, lean_object* v_a_719_){
_start:
{
lean_object* v_buckets_720_; lean_object* v_fst_721_; lean_object* v_snd_722_; lean_object* v___x_723_; size_t v___x_724_; size_t v___x_725_; size_t v___x_726_; uint64_t v___x_727_; uint64_t v___x_728_; uint64_t v___x_729_; uint64_t v___x_730_; uint64_t v___x_731_; uint64_t v_fold_732_; uint64_t v___x_733_; uint64_t v___x_734_; uint64_t v___x_735_; size_t v___x_736_; size_t v___x_737_; size_t v___x_738_; size_t v___x_739_; size_t v___x_740_; lean_object* v___x_741_; lean_object* v___x_742_; 
v_buckets_720_ = lean_ctor_get(v_m_718_, 1);
v_fst_721_ = lean_ctor_get(v_a_719_, 0);
v_snd_722_ = lean_ctor_get(v_a_719_, 1);
v___x_723_ = lean_array_get_size(v_buckets_720_);
v___x_724_ = lean_ptr_addr(v_fst_721_);
v___x_725_ = ((size_t)3ULL);
v___x_726_ = lean_usize_shift_right(v___x_724_, v___x_725_);
v___x_727_ = lean_usize_to_uint64(v___x_726_);
v___x_728_ = lean_uint64_of_nat(v_snd_722_);
v___x_729_ = lean_uint64_mix_hash(v___x_727_, v___x_728_);
v___x_730_ = 32ULL;
v___x_731_ = lean_uint64_shift_right(v___x_729_, v___x_730_);
v_fold_732_ = lean_uint64_xor(v___x_729_, v___x_731_);
v___x_733_ = 16ULL;
v___x_734_ = lean_uint64_shift_right(v_fold_732_, v___x_733_);
v___x_735_ = lean_uint64_xor(v_fold_732_, v___x_734_);
v___x_736_ = lean_uint64_to_usize(v___x_735_);
v___x_737_ = lean_usize_of_nat(v___x_723_);
v___x_738_ = ((size_t)1ULL);
v___x_739_ = lean_usize_sub(v___x_737_, v___x_738_);
v___x_740_ = lean_usize_land(v___x_736_, v___x_739_);
v___x_741_ = lean_array_uget_borrowed(v_buckets_720_, v___x_740_);
v___x_742_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2_spec__10___flat___redArg(v_fst_721_, v_snd_722_, v___x_741_);
return v___x_742_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_m_743_, lean_object* v_a_744_){
_start:
{
lean_object* v_res_745_; 
v_res_745_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2___redArg(v_m_743_, v_a_744_);
lean_dec_ref(v_a_744_);
lean_dec_ref(v_m_743_);
return v_res_745_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7(lean_object* v_msg_753_, lean_object* v___y_754_, uint8_t v___y_755_, lean_object* v___y_756_, lean_object* v___y_757_){
_start:
{
lean_object* v___f_758_; lean_object* v___f_759_; lean_object* v___f_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; lean_object* v___f_770_; lean_object* v___f_771_; lean_object* v___f_772_; lean_object* v___f_773_; lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___x_33404__overap_782_; lean_object* v___x_783_; lean_object* v___x_784_; 
v___f_758_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__0));
v___f_759_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__1));
v___f_760_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__2));
v___x_761_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__3));
v___x_762_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_762_, 0, v___x_761_);
lean_ctor_set(v___x_762_, 1, v___f_758_);
v___x_763_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__4));
v___x_764_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__5));
v___x_765_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_765_, 0, v___x_762_);
lean_ctor_set(v___x_765_, 1, v___x_763_);
lean_ctor_set(v___x_765_, 2, v___f_759_);
lean_ctor_set(v___x_765_, 3, v___f_760_);
lean_ctor_set(v___x_765_, 4, v___x_764_);
v___x_766_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___closed__6));
v___x_767_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_767_, 0, v___x_765_);
lean_ctor_set(v___x_767_, 1, v___x_766_);
v___x_768_ = l_ReaderT_instMonad___redArg(v___x_767_);
v___x_769_ = l_ReaderT_instMonad___redArg(v___x_768_);
lean_inc_ref_n(v___x_769_, 6);
v___f_770_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_770_, 0, v___x_769_);
v___f_771_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_771_, 0, v___x_769_);
v___f_772_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_772_, 0, v___x_769_);
v___f_773_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_773_, 0, v___x_769_);
v___x_774_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_774_, 0, lean_box(0));
lean_closure_set(v___x_774_, 1, lean_box(0));
lean_closure_set(v___x_774_, 2, v___x_769_);
v___x_775_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_775_, 0, v___x_774_);
lean_ctor_set(v___x_775_, 1, v___f_770_);
v___x_776_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_776_, 0, lean_box(0));
lean_closure_set(v___x_776_, 1, lean_box(0));
lean_closure_set(v___x_776_, 2, v___x_769_);
v___x_777_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_777_, 0, v___x_775_);
lean_ctor_set(v___x_777_, 1, v___x_776_);
lean_ctor_set(v___x_777_, 2, v___f_771_);
lean_ctor_set(v___x_777_, 3, v___f_772_);
lean_ctor_set(v___x_777_, 4, v___f_773_);
v___x_778_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_778_, 0, lean_box(0));
lean_closure_set(v___x_778_, 1, lean_box(0));
lean_closure_set(v___x_778_, 2, v___x_769_);
v___x_779_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_779_, 0, v___x_777_);
lean_ctor_set(v___x_779_, 1, v___x_778_);
v___x_780_ = l_Lean_instInhabitedExpr;
v___x_781_ = l_instInhabitedOfMonad___redArg(v___x_779_, v___x_780_);
v___x_33404__overap_782_ = lean_panic_fn_borrowed(v___x_781_, v_msg_753_);
lean_dec(v___x_781_);
v___x_783_ = lean_box(v___y_755_);
lean_inc_ref(v___y_756_);
v___x_784_ = lean_apply_4(v___x_33404__overap_782_, v___y_754_, v___x_783_, v___y_756_, v___y_757_);
return v___x_784_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7___boxed(lean_object* v_msg_785_, lean_object* v___y_786_, lean_object* v___y_787_, lean_object* v___y_788_, lean_object* v___y_789_){
_start:
{
uint8_t v___y_34099__boxed_790_; lean_object* v_res_791_; 
v___y_34099__boxed_790_ = lean_unbox(v___y_787_);
v_res_791_ = l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7(v_msg_785_, v___y_786_, v___y_34099__boxed_790_, v___y_788_, v___y_789_);
lean_dec_ref(v___y_788_);
return v_res_791_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__6(lean_object* v_structName_792_, lean_object* v_idx_793_, lean_object* v_struct_794_, lean_object* v___y_795_, uint8_t v___y_796_, lean_object* v___y_797_, lean_object* v___y_798_){
_start:
{
lean_object* v___y_800_; lean_object* v___y_801_; 
if (v___y_796_ == 0)
{
v___y_800_ = v___y_795_;
v___y_801_ = v___y_798_;
goto v___jp_799_;
}
else
{
lean_object* v___x_823_; 
v___x_823_ = l_Lean_Meta_Sym_Internal_Builder_assertShared(v_struct_794_, v___y_796_, v___y_797_, v___y_798_);
if (lean_obj_tag(v___x_823_) == 0)
{
lean_object* v_a_824_; 
v_a_824_ = lean_ctor_get(v___x_823_, 1);
lean_inc(v_a_824_);
lean_dec_ref_known(v___x_823_, 2);
v___y_800_ = v___y_795_;
v___y_801_ = v_a_824_;
goto v___jp_799_;
}
else
{
lean_object* v_a_825_; lean_object* v_a_826_; lean_object* v___x_828_; uint8_t v_isShared_829_; uint8_t v_isSharedCheck_833_; 
lean_dec_ref(v___y_795_);
lean_dec_ref(v_struct_794_);
lean_dec(v_idx_793_);
lean_dec(v_structName_792_);
v_a_825_ = lean_ctor_get(v___x_823_, 0);
v_a_826_ = lean_ctor_get(v___x_823_, 1);
v_isSharedCheck_833_ = !lean_is_exclusive(v___x_823_);
if (v_isSharedCheck_833_ == 0)
{
v___x_828_ = v___x_823_;
v_isShared_829_ = v_isSharedCheck_833_;
goto v_resetjp_827_;
}
else
{
lean_inc(v_a_826_);
lean_inc(v_a_825_);
lean_dec(v___x_823_);
v___x_828_ = lean_box(0);
v_isShared_829_ = v_isSharedCheck_833_;
goto v_resetjp_827_;
}
v_resetjp_827_:
{
lean_object* v___x_831_; 
if (v_isShared_829_ == 0)
{
v___x_831_ = v___x_828_;
goto v_reusejp_830_;
}
else
{
lean_object* v_reuseFailAlloc_832_; 
v_reuseFailAlloc_832_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_832_, 0, v_a_825_);
lean_ctor_set(v_reuseFailAlloc_832_, 1, v_a_826_);
v___x_831_ = v_reuseFailAlloc_832_;
goto v_reusejp_830_;
}
v_reusejp_830_:
{
return v___x_831_;
}
}
}
}
v___jp_799_:
{
lean_object* v___x_802_; lean_object* v___x_803_; 
v___x_802_ = l_Lean_Expr_proj___override(v_structName_792_, v_idx_793_, v_struct_794_);
v___x_803_ = l_Lean_Meta_Sym_Internal_Builder_share1___redArg(v___x_802_, v___y_801_);
if (lean_obj_tag(v___x_803_) == 0)
{
lean_object* v_a_804_; lean_object* v_a_805_; lean_object* v___x_807_; uint8_t v_isShared_808_; uint8_t v_isSharedCheck_813_; 
v_a_804_ = lean_ctor_get(v___x_803_, 0);
v_a_805_ = lean_ctor_get(v___x_803_, 1);
v_isSharedCheck_813_ = !lean_is_exclusive(v___x_803_);
if (v_isSharedCheck_813_ == 0)
{
v___x_807_ = v___x_803_;
v_isShared_808_ = v_isSharedCheck_813_;
goto v_resetjp_806_;
}
else
{
lean_inc(v_a_805_);
lean_inc(v_a_804_);
lean_dec(v___x_803_);
v___x_807_ = lean_box(0);
v_isShared_808_ = v_isSharedCheck_813_;
goto v_resetjp_806_;
}
v_resetjp_806_:
{
lean_object* v___x_809_; lean_object* v___x_811_; 
v___x_809_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_809_, 0, v_a_804_);
lean_ctor_set(v___x_809_, 1, v___y_800_);
if (v_isShared_808_ == 0)
{
lean_ctor_set(v___x_807_, 0, v___x_809_);
v___x_811_ = v___x_807_;
goto v_reusejp_810_;
}
else
{
lean_object* v_reuseFailAlloc_812_; 
v_reuseFailAlloc_812_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_812_, 0, v___x_809_);
lean_ctor_set(v_reuseFailAlloc_812_, 1, v_a_805_);
v___x_811_ = v_reuseFailAlloc_812_;
goto v_reusejp_810_;
}
v_reusejp_810_:
{
return v___x_811_;
}
}
}
else
{
lean_object* v_a_814_; lean_object* v_a_815_; lean_object* v___x_817_; uint8_t v_isShared_818_; uint8_t v_isSharedCheck_822_; 
lean_dec_ref(v___y_800_);
v_a_814_ = lean_ctor_get(v___x_803_, 0);
v_a_815_ = lean_ctor_get(v___x_803_, 1);
v_isSharedCheck_822_ = !lean_is_exclusive(v___x_803_);
if (v_isSharedCheck_822_ == 0)
{
v___x_817_ = v___x_803_;
v_isShared_818_ = v_isSharedCheck_822_;
goto v_resetjp_816_;
}
else
{
lean_inc(v_a_815_);
lean_inc(v_a_814_);
lean_dec(v___x_803_);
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
v_reuseFailAlloc_821_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_821_, 0, v_a_814_);
lean_ctor_set(v_reuseFailAlloc_821_, 1, v_a_815_);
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
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__6___boxed(lean_object* v_structName_834_, lean_object* v_idx_835_, lean_object* v_struct_836_, lean_object* v___y_837_, lean_object* v___y_838_, lean_object* v___y_839_, lean_object* v___y_840_){
_start:
{
uint8_t v___y_34170__boxed_841_; lean_object* v_res_842_; 
v___y_34170__boxed_841_ = lean_unbox(v___y_838_);
v_res_842_ = l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__6(v_structName_834_, v_idx_835_, v_struct_836_, v___y_837_, v___y_34170__boxed_841_, v___y_839_, v___y_840_);
lean_dec_ref(v___y_839_);
return v_res_842_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__4(lean_object* v_x_843_, lean_object* v_t_844_, lean_object* v_v_845_, lean_object* v_b_846_, uint8_t v_nondep_847_, lean_object* v___y_848_, uint8_t v___y_849_, lean_object* v___y_850_, lean_object* v___y_851_){
_start:
{
lean_object* v___y_853_; lean_object* v___y_854_; 
if (v___y_849_ == 0)
{
v___y_853_ = v___y_848_;
v___y_854_ = v___y_851_;
goto v___jp_852_;
}
else
{
lean_object* v___x_876_; 
v___x_876_ = l_Lean_Meta_Sym_Internal_Builder_assertShared(v_t_844_, v___y_849_, v___y_850_, v___y_851_);
if (lean_obj_tag(v___x_876_) == 0)
{
lean_object* v_a_877_; lean_object* v___x_878_; 
v_a_877_ = lean_ctor_get(v___x_876_, 1);
lean_inc(v_a_877_);
lean_dec_ref_known(v___x_876_, 2);
v___x_878_ = l_Lean_Meta_Sym_Internal_Builder_assertShared(v_v_845_, v___y_849_, v___y_850_, v_a_877_);
if (lean_obj_tag(v___x_878_) == 0)
{
lean_object* v_a_879_; lean_object* v___x_880_; 
v_a_879_ = lean_ctor_get(v___x_878_, 1);
lean_inc(v_a_879_);
lean_dec_ref_known(v___x_878_, 2);
v___x_880_ = l_Lean_Meta_Sym_Internal_Builder_assertShared(v_b_846_, v___y_849_, v___y_850_, v_a_879_);
if (lean_obj_tag(v___x_880_) == 0)
{
lean_object* v_a_881_; 
v_a_881_ = lean_ctor_get(v___x_880_, 1);
lean_inc(v_a_881_);
lean_dec_ref_known(v___x_880_, 2);
v___y_853_ = v___y_848_;
v___y_854_ = v_a_881_;
goto v___jp_852_;
}
else
{
lean_object* v_a_882_; lean_object* v_a_883_; lean_object* v___x_885_; uint8_t v_isShared_886_; uint8_t v_isSharedCheck_890_; 
lean_dec_ref(v___y_848_);
lean_dec_ref(v_b_846_);
lean_dec_ref(v_v_845_);
lean_dec_ref(v_t_844_);
lean_dec(v_x_843_);
v_a_882_ = lean_ctor_get(v___x_880_, 0);
v_a_883_ = lean_ctor_get(v___x_880_, 1);
v_isSharedCheck_890_ = !lean_is_exclusive(v___x_880_);
if (v_isSharedCheck_890_ == 0)
{
v___x_885_ = v___x_880_;
v_isShared_886_ = v_isSharedCheck_890_;
goto v_resetjp_884_;
}
else
{
lean_inc(v_a_883_);
lean_inc(v_a_882_);
lean_dec(v___x_880_);
v___x_885_ = lean_box(0);
v_isShared_886_ = v_isSharedCheck_890_;
goto v_resetjp_884_;
}
v_resetjp_884_:
{
lean_object* v___x_888_; 
if (v_isShared_886_ == 0)
{
v___x_888_ = v___x_885_;
goto v_reusejp_887_;
}
else
{
lean_object* v_reuseFailAlloc_889_; 
v_reuseFailAlloc_889_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_889_, 0, v_a_882_);
lean_ctor_set(v_reuseFailAlloc_889_, 1, v_a_883_);
v___x_888_ = v_reuseFailAlloc_889_;
goto v_reusejp_887_;
}
v_reusejp_887_:
{
return v___x_888_;
}
}
}
}
else
{
lean_object* v_a_891_; lean_object* v_a_892_; lean_object* v___x_894_; uint8_t v_isShared_895_; uint8_t v_isSharedCheck_899_; 
lean_dec_ref(v___y_848_);
lean_dec_ref(v_b_846_);
lean_dec_ref(v_v_845_);
lean_dec_ref(v_t_844_);
lean_dec(v_x_843_);
v_a_891_ = lean_ctor_get(v___x_878_, 0);
v_a_892_ = lean_ctor_get(v___x_878_, 1);
v_isSharedCheck_899_ = !lean_is_exclusive(v___x_878_);
if (v_isSharedCheck_899_ == 0)
{
v___x_894_ = v___x_878_;
v_isShared_895_ = v_isSharedCheck_899_;
goto v_resetjp_893_;
}
else
{
lean_inc(v_a_892_);
lean_inc(v_a_891_);
lean_dec(v___x_878_);
v___x_894_ = lean_box(0);
v_isShared_895_ = v_isSharedCheck_899_;
goto v_resetjp_893_;
}
v_resetjp_893_:
{
lean_object* v___x_897_; 
if (v_isShared_895_ == 0)
{
v___x_897_ = v___x_894_;
goto v_reusejp_896_;
}
else
{
lean_object* v_reuseFailAlloc_898_; 
v_reuseFailAlloc_898_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_898_, 0, v_a_891_);
lean_ctor_set(v_reuseFailAlloc_898_, 1, v_a_892_);
v___x_897_ = v_reuseFailAlloc_898_;
goto v_reusejp_896_;
}
v_reusejp_896_:
{
return v___x_897_;
}
}
}
}
else
{
lean_object* v_a_900_; lean_object* v_a_901_; lean_object* v___x_903_; uint8_t v_isShared_904_; uint8_t v_isSharedCheck_908_; 
lean_dec_ref(v___y_848_);
lean_dec_ref(v_b_846_);
lean_dec_ref(v_v_845_);
lean_dec_ref(v_t_844_);
lean_dec(v_x_843_);
v_a_900_ = lean_ctor_get(v___x_876_, 0);
v_a_901_ = lean_ctor_get(v___x_876_, 1);
v_isSharedCheck_908_ = !lean_is_exclusive(v___x_876_);
if (v_isSharedCheck_908_ == 0)
{
v___x_903_ = v___x_876_;
v_isShared_904_ = v_isSharedCheck_908_;
goto v_resetjp_902_;
}
else
{
lean_inc(v_a_901_);
lean_inc(v_a_900_);
lean_dec(v___x_876_);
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
v_reuseFailAlloc_907_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_907_, 0, v_a_900_);
lean_ctor_set(v_reuseFailAlloc_907_, 1, v_a_901_);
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
v___jp_852_:
{
lean_object* v___x_855_; lean_object* v___x_856_; 
v___x_855_ = l_Lean_Expr_letE___override(v_x_843_, v_t_844_, v_v_845_, v_b_846_, v_nondep_847_);
v___x_856_ = l_Lean_Meta_Sym_Internal_Builder_share1___redArg(v___x_855_, v___y_854_);
if (lean_obj_tag(v___x_856_) == 0)
{
lean_object* v_a_857_; lean_object* v_a_858_; lean_object* v___x_860_; uint8_t v_isShared_861_; uint8_t v_isSharedCheck_866_; 
v_a_857_ = lean_ctor_get(v___x_856_, 0);
v_a_858_ = lean_ctor_get(v___x_856_, 1);
v_isSharedCheck_866_ = !lean_is_exclusive(v___x_856_);
if (v_isSharedCheck_866_ == 0)
{
v___x_860_ = v___x_856_;
v_isShared_861_ = v_isSharedCheck_866_;
goto v_resetjp_859_;
}
else
{
lean_inc(v_a_858_);
lean_inc(v_a_857_);
lean_dec(v___x_856_);
v___x_860_ = lean_box(0);
v_isShared_861_ = v_isSharedCheck_866_;
goto v_resetjp_859_;
}
v_resetjp_859_:
{
lean_object* v___x_862_; lean_object* v___x_864_; 
v___x_862_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_862_, 0, v_a_857_);
lean_ctor_set(v___x_862_, 1, v___y_853_);
if (v_isShared_861_ == 0)
{
lean_ctor_set(v___x_860_, 0, v___x_862_);
v___x_864_ = v___x_860_;
goto v_reusejp_863_;
}
else
{
lean_object* v_reuseFailAlloc_865_; 
v_reuseFailAlloc_865_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_865_, 0, v___x_862_);
lean_ctor_set(v_reuseFailAlloc_865_, 1, v_a_858_);
v___x_864_ = v_reuseFailAlloc_865_;
goto v_reusejp_863_;
}
v_reusejp_863_:
{
return v___x_864_;
}
}
}
else
{
lean_object* v_a_867_; lean_object* v_a_868_; lean_object* v___x_870_; uint8_t v_isShared_871_; uint8_t v_isSharedCheck_875_; 
lean_dec_ref(v___y_853_);
v_a_867_ = lean_ctor_get(v___x_856_, 0);
v_a_868_ = lean_ctor_get(v___x_856_, 1);
v_isSharedCheck_875_ = !lean_is_exclusive(v___x_856_);
if (v_isSharedCheck_875_ == 0)
{
v___x_870_ = v___x_856_;
v_isShared_871_ = v_isSharedCheck_875_;
goto v_resetjp_869_;
}
else
{
lean_inc(v_a_868_);
lean_inc(v_a_867_);
lean_dec(v___x_856_);
v___x_870_ = lean_box(0);
v_isShared_871_ = v_isSharedCheck_875_;
goto v_resetjp_869_;
}
v_resetjp_869_:
{
lean_object* v___x_873_; 
if (v_isShared_871_ == 0)
{
v___x_873_ = v___x_870_;
goto v_reusejp_872_;
}
else
{
lean_object* v_reuseFailAlloc_874_; 
v_reuseFailAlloc_874_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_874_, 0, v_a_867_);
lean_ctor_set(v_reuseFailAlloc_874_, 1, v_a_868_);
v___x_873_ = v_reuseFailAlloc_874_;
goto v_reusejp_872_;
}
v_reusejp_872_:
{
return v___x_873_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__4___boxed(lean_object* v_x_909_, lean_object* v_t_910_, lean_object* v_v_911_, lean_object* v_b_912_, lean_object* v_nondep_913_, lean_object* v___y_914_, lean_object* v___y_915_, lean_object* v___y_916_, lean_object* v___y_917_){
_start:
{
uint8_t v_nondep_boxed_918_; uint8_t v___y_34253__boxed_919_; lean_object* v_res_920_; 
v_nondep_boxed_918_ = lean_unbox(v_nondep_913_);
v___y_34253__boxed_919_ = lean_unbox(v___y_915_);
v_res_920_ = l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__4(v_x_909_, v_t_910_, v_v_911_, v_b_912_, v_nondep_boxed_918_, v___y_914_, v___y_34253__boxed_919_, v___y_916_, v___y_917_);
lean_dec_ref(v___y_916_);
return v_res_920_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__2(lean_object* v_x_921_, uint8_t v_bi_922_, lean_object* v_t_923_, lean_object* v_b_924_, lean_object* v___y_925_, uint8_t v___y_926_, lean_object* v___y_927_, lean_object* v___y_928_){
_start:
{
lean_object* v___y_930_; lean_object* v___y_931_; 
if (v___y_926_ == 0)
{
v___y_930_ = v___y_925_;
v___y_931_ = v___y_928_;
goto v___jp_929_;
}
else
{
lean_object* v___x_953_; 
v___x_953_ = l_Lean_Meta_Sym_Internal_Builder_assertShared(v_t_923_, v___y_926_, v___y_927_, v___y_928_);
if (lean_obj_tag(v___x_953_) == 0)
{
lean_object* v_a_954_; lean_object* v___x_955_; 
v_a_954_ = lean_ctor_get(v___x_953_, 1);
lean_inc(v_a_954_);
lean_dec_ref_known(v___x_953_, 2);
v___x_955_ = l_Lean_Meta_Sym_Internal_Builder_assertShared(v_b_924_, v___y_926_, v___y_927_, v_a_954_);
if (lean_obj_tag(v___x_955_) == 0)
{
lean_object* v_a_956_; 
v_a_956_ = lean_ctor_get(v___x_955_, 1);
lean_inc(v_a_956_);
lean_dec_ref_known(v___x_955_, 2);
v___y_930_ = v___y_925_;
v___y_931_ = v_a_956_;
goto v___jp_929_;
}
else
{
lean_object* v_a_957_; lean_object* v_a_958_; lean_object* v___x_960_; uint8_t v_isShared_961_; uint8_t v_isSharedCheck_965_; 
lean_dec_ref(v___y_925_);
lean_dec_ref(v_b_924_);
lean_dec_ref(v_t_923_);
lean_dec(v_x_921_);
v_a_957_ = lean_ctor_get(v___x_955_, 0);
v_a_958_ = lean_ctor_get(v___x_955_, 1);
v_isSharedCheck_965_ = !lean_is_exclusive(v___x_955_);
if (v_isSharedCheck_965_ == 0)
{
v___x_960_ = v___x_955_;
v_isShared_961_ = v_isSharedCheck_965_;
goto v_resetjp_959_;
}
else
{
lean_inc(v_a_958_);
lean_inc(v_a_957_);
lean_dec(v___x_955_);
v___x_960_ = lean_box(0);
v_isShared_961_ = v_isSharedCheck_965_;
goto v_resetjp_959_;
}
v_resetjp_959_:
{
lean_object* v___x_963_; 
if (v_isShared_961_ == 0)
{
v___x_963_ = v___x_960_;
goto v_reusejp_962_;
}
else
{
lean_object* v_reuseFailAlloc_964_; 
v_reuseFailAlloc_964_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_964_, 0, v_a_957_);
lean_ctor_set(v_reuseFailAlloc_964_, 1, v_a_958_);
v___x_963_ = v_reuseFailAlloc_964_;
goto v_reusejp_962_;
}
v_reusejp_962_:
{
return v___x_963_;
}
}
}
}
else
{
lean_object* v_a_966_; lean_object* v_a_967_; lean_object* v___x_969_; uint8_t v_isShared_970_; uint8_t v_isSharedCheck_974_; 
lean_dec_ref(v___y_925_);
lean_dec_ref(v_b_924_);
lean_dec_ref(v_t_923_);
lean_dec(v_x_921_);
v_a_966_ = lean_ctor_get(v___x_953_, 0);
v_a_967_ = lean_ctor_get(v___x_953_, 1);
v_isSharedCheck_974_ = !lean_is_exclusive(v___x_953_);
if (v_isSharedCheck_974_ == 0)
{
v___x_969_ = v___x_953_;
v_isShared_970_ = v_isSharedCheck_974_;
goto v_resetjp_968_;
}
else
{
lean_inc(v_a_967_);
lean_inc(v_a_966_);
lean_dec(v___x_953_);
v___x_969_ = lean_box(0);
v_isShared_970_ = v_isSharedCheck_974_;
goto v_resetjp_968_;
}
v_resetjp_968_:
{
lean_object* v___x_972_; 
if (v_isShared_970_ == 0)
{
v___x_972_ = v___x_969_;
goto v_reusejp_971_;
}
else
{
lean_object* v_reuseFailAlloc_973_; 
v_reuseFailAlloc_973_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_973_, 0, v_a_966_);
lean_ctor_set(v_reuseFailAlloc_973_, 1, v_a_967_);
v___x_972_ = v_reuseFailAlloc_973_;
goto v_reusejp_971_;
}
v_reusejp_971_:
{
return v___x_972_;
}
}
}
}
v___jp_929_:
{
lean_object* v___x_932_; lean_object* v___x_933_; 
v___x_932_ = l_Lean_Expr_lam___override(v_x_921_, v_t_923_, v_b_924_, v_bi_922_);
v___x_933_ = l_Lean_Meta_Sym_Internal_Builder_share1___redArg(v___x_932_, v___y_931_);
if (lean_obj_tag(v___x_933_) == 0)
{
lean_object* v_a_934_; lean_object* v_a_935_; lean_object* v___x_937_; uint8_t v_isShared_938_; uint8_t v_isSharedCheck_943_; 
v_a_934_ = lean_ctor_get(v___x_933_, 0);
v_a_935_ = lean_ctor_get(v___x_933_, 1);
v_isSharedCheck_943_ = !lean_is_exclusive(v___x_933_);
if (v_isSharedCheck_943_ == 0)
{
v___x_937_ = v___x_933_;
v_isShared_938_ = v_isSharedCheck_943_;
goto v_resetjp_936_;
}
else
{
lean_inc(v_a_935_);
lean_inc(v_a_934_);
lean_dec(v___x_933_);
v___x_937_ = lean_box(0);
v_isShared_938_ = v_isSharedCheck_943_;
goto v_resetjp_936_;
}
v_resetjp_936_:
{
lean_object* v___x_939_; lean_object* v___x_941_; 
v___x_939_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_939_, 0, v_a_934_);
lean_ctor_set(v___x_939_, 1, v___y_930_);
if (v_isShared_938_ == 0)
{
lean_ctor_set(v___x_937_, 0, v___x_939_);
v___x_941_ = v___x_937_;
goto v_reusejp_940_;
}
else
{
lean_object* v_reuseFailAlloc_942_; 
v_reuseFailAlloc_942_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_942_, 0, v___x_939_);
lean_ctor_set(v_reuseFailAlloc_942_, 1, v_a_935_);
v___x_941_ = v_reuseFailAlloc_942_;
goto v_reusejp_940_;
}
v_reusejp_940_:
{
return v___x_941_;
}
}
}
else
{
lean_object* v_a_944_; lean_object* v_a_945_; lean_object* v___x_947_; uint8_t v_isShared_948_; uint8_t v_isSharedCheck_952_; 
lean_dec_ref(v___y_930_);
v_a_944_ = lean_ctor_get(v___x_933_, 0);
v_a_945_ = lean_ctor_get(v___x_933_, 1);
v_isSharedCheck_952_ = !lean_is_exclusive(v___x_933_);
if (v_isSharedCheck_952_ == 0)
{
v___x_947_ = v___x_933_;
v_isShared_948_ = v_isSharedCheck_952_;
goto v_resetjp_946_;
}
else
{
lean_inc(v_a_945_);
lean_inc(v_a_944_);
lean_dec(v___x_933_);
v___x_947_ = lean_box(0);
v_isShared_948_ = v_isSharedCheck_952_;
goto v_resetjp_946_;
}
v_resetjp_946_:
{
lean_object* v___x_950_; 
if (v_isShared_948_ == 0)
{
v___x_950_ = v___x_947_;
goto v_reusejp_949_;
}
else
{
lean_object* v_reuseFailAlloc_951_; 
v_reuseFailAlloc_951_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_951_, 0, v_a_944_);
lean_ctor_set(v_reuseFailAlloc_951_, 1, v_a_945_);
v___x_950_ = v_reuseFailAlloc_951_;
goto v_reusejp_949_;
}
v_reusejp_949_:
{
return v___x_950_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__2___boxed(lean_object* v_x_975_, lean_object* v_bi_976_, lean_object* v_t_977_, lean_object* v_b_978_, lean_object* v___y_979_, lean_object* v___y_980_, lean_object* v___y_981_, lean_object* v___y_982_){
_start:
{
uint8_t v_bi_boxed_983_; uint8_t v___y_34382__boxed_984_; lean_object* v_res_985_; 
v_bi_boxed_983_ = lean_unbox(v_bi_976_);
v___y_34382__boxed_984_ = lean_unbox(v___y_980_);
v_res_985_ = l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__2(v_x_975_, v_bi_boxed_983_, v_t_977_, v_b_978_, v___y_979_, v___y_34382__boxed_984_, v___y_981_, v___y_982_);
lean_dec_ref(v___y_981_);
return v_res_985_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__5(lean_object* v_d_986_, lean_object* v_e_987_, lean_object* v___y_988_, uint8_t v___y_989_, lean_object* v___y_990_, lean_object* v___y_991_){
_start:
{
lean_object* v___y_993_; lean_object* v___y_994_; 
if (v___y_989_ == 0)
{
v___y_993_ = v___y_988_;
v___y_994_ = v___y_991_;
goto v___jp_992_;
}
else
{
lean_object* v___x_1016_; 
v___x_1016_ = l_Lean_Meta_Sym_Internal_Builder_assertShared(v_e_987_, v___y_989_, v___y_990_, v___y_991_);
if (lean_obj_tag(v___x_1016_) == 0)
{
lean_object* v_a_1017_; 
v_a_1017_ = lean_ctor_get(v___x_1016_, 1);
lean_inc(v_a_1017_);
lean_dec_ref_known(v___x_1016_, 2);
v___y_993_ = v___y_988_;
v___y_994_ = v_a_1017_;
goto v___jp_992_;
}
else
{
lean_object* v_a_1018_; lean_object* v_a_1019_; lean_object* v___x_1021_; uint8_t v_isShared_1022_; uint8_t v_isSharedCheck_1026_; 
lean_dec_ref(v___y_988_);
lean_dec_ref(v_e_987_);
lean_dec(v_d_986_);
v_a_1018_ = lean_ctor_get(v___x_1016_, 0);
v_a_1019_ = lean_ctor_get(v___x_1016_, 1);
v_isSharedCheck_1026_ = !lean_is_exclusive(v___x_1016_);
if (v_isSharedCheck_1026_ == 0)
{
v___x_1021_ = v___x_1016_;
v_isShared_1022_ = v_isSharedCheck_1026_;
goto v_resetjp_1020_;
}
else
{
lean_inc(v_a_1019_);
lean_inc(v_a_1018_);
lean_dec(v___x_1016_);
v___x_1021_ = lean_box(0);
v_isShared_1022_ = v_isSharedCheck_1026_;
goto v_resetjp_1020_;
}
v_resetjp_1020_:
{
lean_object* v___x_1024_; 
if (v_isShared_1022_ == 0)
{
v___x_1024_ = v___x_1021_;
goto v_reusejp_1023_;
}
else
{
lean_object* v_reuseFailAlloc_1025_; 
v_reuseFailAlloc_1025_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1025_, 0, v_a_1018_);
lean_ctor_set(v_reuseFailAlloc_1025_, 1, v_a_1019_);
v___x_1024_ = v_reuseFailAlloc_1025_;
goto v_reusejp_1023_;
}
v_reusejp_1023_:
{
return v___x_1024_;
}
}
}
}
v___jp_992_:
{
lean_object* v___x_995_; lean_object* v___x_996_; 
v___x_995_ = l_Lean_Expr_mdata___override(v_d_986_, v_e_987_);
v___x_996_ = l_Lean_Meta_Sym_Internal_Builder_share1___redArg(v___x_995_, v___y_994_);
if (lean_obj_tag(v___x_996_) == 0)
{
lean_object* v_a_997_; lean_object* v_a_998_; lean_object* v___x_1000_; uint8_t v_isShared_1001_; uint8_t v_isSharedCheck_1006_; 
v_a_997_ = lean_ctor_get(v___x_996_, 0);
v_a_998_ = lean_ctor_get(v___x_996_, 1);
v_isSharedCheck_1006_ = !lean_is_exclusive(v___x_996_);
if (v_isSharedCheck_1006_ == 0)
{
v___x_1000_ = v___x_996_;
v_isShared_1001_ = v_isSharedCheck_1006_;
goto v_resetjp_999_;
}
else
{
lean_inc(v_a_998_);
lean_inc(v_a_997_);
lean_dec(v___x_996_);
v___x_1000_ = lean_box(0);
v_isShared_1001_ = v_isSharedCheck_1006_;
goto v_resetjp_999_;
}
v_resetjp_999_:
{
lean_object* v___x_1002_; lean_object* v___x_1004_; 
v___x_1002_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1002_, 0, v_a_997_);
lean_ctor_set(v___x_1002_, 1, v___y_993_);
if (v_isShared_1001_ == 0)
{
lean_ctor_set(v___x_1000_, 0, v___x_1002_);
v___x_1004_ = v___x_1000_;
goto v_reusejp_1003_;
}
else
{
lean_object* v_reuseFailAlloc_1005_; 
v_reuseFailAlloc_1005_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1005_, 0, v___x_1002_);
lean_ctor_set(v_reuseFailAlloc_1005_, 1, v_a_998_);
v___x_1004_ = v_reuseFailAlloc_1005_;
goto v_reusejp_1003_;
}
v_reusejp_1003_:
{
return v___x_1004_;
}
}
}
else
{
lean_object* v_a_1007_; lean_object* v_a_1008_; lean_object* v___x_1010_; uint8_t v_isShared_1011_; uint8_t v_isSharedCheck_1015_; 
lean_dec_ref(v___y_993_);
v_a_1007_ = lean_ctor_get(v___x_996_, 0);
v_a_1008_ = lean_ctor_get(v___x_996_, 1);
v_isSharedCheck_1015_ = !lean_is_exclusive(v___x_996_);
if (v_isSharedCheck_1015_ == 0)
{
v___x_1010_ = v___x_996_;
v_isShared_1011_ = v_isSharedCheck_1015_;
goto v_resetjp_1009_;
}
else
{
lean_inc(v_a_1008_);
lean_inc(v_a_1007_);
lean_dec(v___x_996_);
v___x_1010_ = lean_box(0);
v_isShared_1011_ = v_isSharedCheck_1015_;
goto v_resetjp_1009_;
}
v_resetjp_1009_:
{
lean_object* v___x_1013_; 
if (v_isShared_1011_ == 0)
{
v___x_1013_ = v___x_1010_;
goto v_reusejp_1012_;
}
else
{
lean_object* v_reuseFailAlloc_1014_; 
v_reuseFailAlloc_1014_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1014_, 0, v_a_1007_);
lean_ctor_set(v_reuseFailAlloc_1014_, 1, v_a_1008_);
v___x_1013_ = v_reuseFailAlloc_1014_;
goto v_reusejp_1012_;
}
v_reusejp_1012_:
{
return v___x_1013_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__5___boxed(lean_object* v_d_1027_, lean_object* v_e_1028_, lean_object* v___y_1029_, lean_object* v___y_1030_, lean_object* v___y_1031_, lean_object* v___y_1032_){
_start:
{
uint8_t v___y_34488__boxed_1033_; lean_object* v_res_1034_; 
v___y_34488__boxed_1033_ = lean_unbox(v___y_1030_);
v_res_1034_ = l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__5(v_d_1027_, v_e_1028_, v___y_1029_, v___y_34488__boxed_1033_, v___y_1031_, v___y_1032_);
lean_dec_ref(v___y_1031_);
return v_res_1034_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__3(lean_object* v_x_1035_, uint8_t v_bi_1036_, lean_object* v_t_1037_, lean_object* v_b_1038_, lean_object* v___y_1039_, uint8_t v___y_1040_, lean_object* v___y_1041_, lean_object* v___y_1042_){
_start:
{
lean_object* v___y_1044_; lean_object* v___y_1045_; 
if (v___y_1040_ == 0)
{
v___y_1044_ = v___y_1039_;
v___y_1045_ = v___y_1042_;
goto v___jp_1043_;
}
else
{
lean_object* v___x_1067_; 
v___x_1067_ = l_Lean_Meta_Sym_Internal_Builder_assertShared(v_t_1037_, v___y_1040_, v___y_1041_, v___y_1042_);
if (lean_obj_tag(v___x_1067_) == 0)
{
lean_object* v_a_1068_; lean_object* v___x_1069_; 
v_a_1068_ = lean_ctor_get(v___x_1067_, 1);
lean_inc(v_a_1068_);
lean_dec_ref_known(v___x_1067_, 2);
v___x_1069_ = l_Lean_Meta_Sym_Internal_Builder_assertShared(v_b_1038_, v___y_1040_, v___y_1041_, v_a_1068_);
if (lean_obj_tag(v___x_1069_) == 0)
{
lean_object* v_a_1070_; 
v_a_1070_ = lean_ctor_get(v___x_1069_, 1);
lean_inc(v_a_1070_);
lean_dec_ref_known(v___x_1069_, 2);
v___y_1044_ = v___y_1039_;
v___y_1045_ = v_a_1070_;
goto v___jp_1043_;
}
else
{
lean_object* v_a_1071_; lean_object* v_a_1072_; lean_object* v___x_1074_; uint8_t v_isShared_1075_; uint8_t v_isSharedCheck_1079_; 
lean_dec_ref(v___y_1039_);
lean_dec_ref(v_b_1038_);
lean_dec_ref(v_t_1037_);
lean_dec(v_x_1035_);
v_a_1071_ = lean_ctor_get(v___x_1069_, 0);
v_a_1072_ = lean_ctor_get(v___x_1069_, 1);
v_isSharedCheck_1079_ = !lean_is_exclusive(v___x_1069_);
if (v_isSharedCheck_1079_ == 0)
{
v___x_1074_ = v___x_1069_;
v_isShared_1075_ = v_isSharedCheck_1079_;
goto v_resetjp_1073_;
}
else
{
lean_inc(v_a_1072_);
lean_inc(v_a_1071_);
lean_dec(v___x_1069_);
v___x_1074_ = lean_box(0);
v_isShared_1075_ = v_isSharedCheck_1079_;
goto v_resetjp_1073_;
}
v_resetjp_1073_:
{
lean_object* v___x_1077_; 
if (v_isShared_1075_ == 0)
{
v___x_1077_ = v___x_1074_;
goto v_reusejp_1076_;
}
else
{
lean_object* v_reuseFailAlloc_1078_; 
v_reuseFailAlloc_1078_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1078_, 0, v_a_1071_);
lean_ctor_set(v_reuseFailAlloc_1078_, 1, v_a_1072_);
v___x_1077_ = v_reuseFailAlloc_1078_;
goto v_reusejp_1076_;
}
v_reusejp_1076_:
{
return v___x_1077_;
}
}
}
}
else
{
lean_object* v_a_1080_; lean_object* v_a_1081_; lean_object* v___x_1083_; uint8_t v_isShared_1084_; uint8_t v_isSharedCheck_1088_; 
lean_dec_ref(v___y_1039_);
lean_dec_ref(v_b_1038_);
lean_dec_ref(v_t_1037_);
lean_dec(v_x_1035_);
v_a_1080_ = lean_ctor_get(v___x_1067_, 0);
v_a_1081_ = lean_ctor_get(v___x_1067_, 1);
v_isSharedCheck_1088_ = !lean_is_exclusive(v___x_1067_);
if (v_isSharedCheck_1088_ == 0)
{
v___x_1083_ = v___x_1067_;
v_isShared_1084_ = v_isSharedCheck_1088_;
goto v_resetjp_1082_;
}
else
{
lean_inc(v_a_1081_);
lean_inc(v_a_1080_);
lean_dec(v___x_1067_);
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
v_reuseFailAlloc_1087_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1087_, 0, v_a_1080_);
lean_ctor_set(v_reuseFailAlloc_1087_, 1, v_a_1081_);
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
v___jp_1043_:
{
lean_object* v___x_1046_; lean_object* v___x_1047_; 
v___x_1046_ = l_Lean_Expr_forallE___override(v_x_1035_, v_t_1037_, v_b_1038_, v_bi_1036_);
v___x_1047_ = l_Lean_Meta_Sym_Internal_Builder_share1___redArg(v___x_1046_, v___y_1045_);
if (lean_obj_tag(v___x_1047_) == 0)
{
lean_object* v_a_1048_; lean_object* v_a_1049_; lean_object* v___x_1051_; uint8_t v_isShared_1052_; uint8_t v_isSharedCheck_1057_; 
v_a_1048_ = lean_ctor_get(v___x_1047_, 0);
v_a_1049_ = lean_ctor_get(v___x_1047_, 1);
v_isSharedCheck_1057_ = !lean_is_exclusive(v___x_1047_);
if (v_isSharedCheck_1057_ == 0)
{
v___x_1051_ = v___x_1047_;
v_isShared_1052_ = v_isSharedCheck_1057_;
goto v_resetjp_1050_;
}
else
{
lean_inc(v_a_1049_);
lean_inc(v_a_1048_);
lean_dec(v___x_1047_);
v___x_1051_ = lean_box(0);
v_isShared_1052_ = v_isSharedCheck_1057_;
goto v_resetjp_1050_;
}
v_resetjp_1050_:
{
lean_object* v___x_1053_; lean_object* v___x_1055_; 
v___x_1053_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1053_, 0, v_a_1048_);
lean_ctor_set(v___x_1053_, 1, v___y_1044_);
if (v_isShared_1052_ == 0)
{
lean_ctor_set(v___x_1051_, 0, v___x_1053_);
v___x_1055_ = v___x_1051_;
goto v_reusejp_1054_;
}
else
{
lean_object* v_reuseFailAlloc_1056_; 
v_reuseFailAlloc_1056_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1056_, 0, v___x_1053_);
lean_ctor_set(v_reuseFailAlloc_1056_, 1, v_a_1049_);
v___x_1055_ = v_reuseFailAlloc_1056_;
goto v_reusejp_1054_;
}
v_reusejp_1054_:
{
return v___x_1055_;
}
}
}
else
{
lean_object* v_a_1058_; lean_object* v_a_1059_; lean_object* v___x_1061_; uint8_t v_isShared_1062_; uint8_t v_isSharedCheck_1066_; 
lean_dec_ref(v___y_1044_);
v_a_1058_ = lean_ctor_get(v___x_1047_, 0);
v_a_1059_ = lean_ctor_get(v___x_1047_, 1);
v_isSharedCheck_1066_ = !lean_is_exclusive(v___x_1047_);
if (v_isSharedCheck_1066_ == 0)
{
v___x_1061_ = v___x_1047_;
v_isShared_1062_ = v_isSharedCheck_1066_;
goto v_resetjp_1060_;
}
else
{
lean_inc(v_a_1059_);
lean_inc(v_a_1058_);
lean_dec(v___x_1047_);
v___x_1061_ = lean_box(0);
v_isShared_1062_ = v_isSharedCheck_1066_;
goto v_resetjp_1060_;
}
v_resetjp_1060_:
{
lean_object* v___x_1064_; 
if (v_isShared_1062_ == 0)
{
v___x_1064_ = v___x_1061_;
goto v_reusejp_1063_;
}
else
{
lean_object* v_reuseFailAlloc_1065_; 
v_reuseFailAlloc_1065_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1065_, 0, v_a_1058_);
lean_ctor_set(v_reuseFailAlloc_1065_, 1, v_a_1059_);
v___x_1064_ = v_reuseFailAlloc_1065_;
goto v_reusejp_1063_;
}
v_reusejp_1063_:
{
return v___x_1064_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__3___boxed(lean_object* v_x_1089_, lean_object* v_bi_1090_, lean_object* v_t_1091_, lean_object* v_b_1092_, lean_object* v___y_1093_, lean_object* v___y_1094_, lean_object* v___y_1095_, lean_object* v___y_1096_){
_start:
{
uint8_t v_bi_boxed_1097_; uint8_t v___y_34571__boxed_1098_; lean_object* v_res_1099_; 
v_bi_boxed_1097_ = lean_unbox(v_bi_1090_);
v___y_34571__boxed_1098_ = lean_unbox(v___y_1094_);
v_res_1099_ = l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__3(v_x_1089_, v_bi_boxed_1097_, v_t_1091_, v_b_1092_, v___y_1093_, v___y_34571__boxed_1098_, v___y_1095_, v___y_1096_);
lean_dec_ref(v___y_1095_);
return v_res_1099_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___closed__3(void){
_start:
{
lean_object* v___x_1103_; lean_object* v___x_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; lean_object* v___x_1107_; lean_object* v___x_1108_; 
v___x_1103_ = ((lean_object*)(l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___closed__2));
v___x_1104_ = lean_unsigned_to_nat(67u);
v___x_1105_ = lean_unsigned_to_nat(35u);
v___x_1106_ = ((lean_object*)(l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___closed__1));
v___x_1107_ = ((lean_object*)(l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___closed__0));
v___x_1108_ = l_mkPanicMessageWithDecl(v___x_1107_, v___x_1106_, v___x_1105_, v___x_1104_, v___x_1103_);
return v___x_1108_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0(lean_object* v___x_1109_, lean_object* v___x_1110_, lean_object* v_e_1111_, lean_object* v_offset_1112_, lean_object* v_a_1113_, uint8_t v_a_1114_, lean_object* v_a_1115_, lean_object* v_a_1116_){
_start:
{
switch(lean_obj_tag(v_e_1111_))
{
case 5:
{
lean_object* v_fn_1117_; lean_object* v_arg_1118_; lean_object* v___x_1119_; 
v_fn_1117_ = lean_ctor_get(v_e_1111_, 0);
v_arg_1118_ = lean_ctor_get(v_e_1111_, 1);
lean_inc(v_offset_1112_);
lean_inc_ref(v_fn_1117_);
v___x_1119_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0(v___x_1109_, v___x_1110_, v_fn_1117_, v_offset_1112_, v_a_1113_, v_a_1114_, v_a_1115_, v_a_1116_);
if (lean_obj_tag(v___x_1119_) == 0)
{
lean_object* v_a_1120_; lean_object* v_a_1121_; lean_object* v_fst_1122_; lean_object* v_snd_1123_; lean_object* v___x_1124_; 
v_a_1120_ = lean_ctor_get(v___x_1119_, 0);
lean_inc(v_a_1120_);
v_a_1121_ = lean_ctor_get(v___x_1119_, 1);
lean_inc(v_a_1121_);
lean_dec_ref_known(v___x_1119_, 2);
v_fst_1122_ = lean_ctor_get(v_a_1120_, 0);
lean_inc(v_fst_1122_);
v_snd_1123_ = lean_ctor_get(v_a_1120_, 1);
lean_inc(v_snd_1123_);
lean_dec(v_a_1120_);
lean_inc_ref(v_arg_1118_);
v___x_1124_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0(v___x_1109_, v___x_1110_, v_arg_1118_, v_offset_1112_, v_snd_1123_, v_a_1114_, v_a_1115_, v_a_1121_);
if (lean_obj_tag(v___x_1124_) == 0)
{
lean_object* v_a_1125_; lean_object* v_a_1126_; lean_object* v___x_1128_; uint8_t v_isShared_1129_; uint8_t v_isSharedCheck_1150_; 
v_a_1125_ = lean_ctor_get(v___x_1124_, 0);
v_a_1126_ = lean_ctor_get(v___x_1124_, 1);
v_isSharedCheck_1150_ = !lean_is_exclusive(v___x_1124_);
if (v_isSharedCheck_1150_ == 0)
{
v___x_1128_ = v___x_1124_;
v_isShared_1129_ = v_isSharedCheck_1150_;
goto v_resetjp_1127_;
}
else
{
lean_inc(v_a_1126_);
lean_inc(v_a_1125_);
lean_dec(v___x_1124_);
v___x_1128_ = lean_box(0);
v_isShared_1129_ = v_isSharedCheck_1150_;
goto v_resetjp_1127_;
}
v_resetjp_1127_:
{
lean_object* v_fst_1130_; lean_object* v_snd_1131_; lean_object* v___x_1133_; uint8_t v_isShared_1134_; uint8_t v_isSharedCheck_1149_; 
v_fst_1130_ = lean_ctor_get(v_a_1125_, 0);
v_snd_1131_ = lean_ctor_get(v_a_1125_, 1);
v_isSharedCheck_1149_ = !lean_is_exclusive(v_a_1125_);
if (v_isSharedCheck_1149_ == 0)
{
v___x_1133_ = v_a_1125_;
v_isShared_1134_ = v_isSharedCheck_1149_;
goto v_resetjp_1132_;
}
else
{
lean_inc(v_snd_1131_);
lean_inc(v_fst_1130_);
lean_dec(v_a_1125_);
v___x_1133_ = lean_box(0);
v_isShared_1134_ = v_isSharedCheck_1149_;
goto v_resetjp_1132_;
}
v_resetjp_1132_:
{
size_t v___x_1135_; size_t v___x_1136_; uint8_t v___x_1137_; 
v___x_1135_ = lean_ptr_addr(v_fn_1117_);
v___x_1136_ = lean_ptr_addr(v_fst_1122_);
v___x_1137_ = lean_usize_dec_eq(v___x_1135_, v___x_1136_);
if (v___x_1137_ == 0)
{
lean_object* v___x_1138_; 
lean_del_object(v___x_1133_);
lean_del_object(v___x_1128_);
lean_dec_ref_known(v_e_1111_, 2);
v___x_1138_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__1(v_fst_1122_, v_fst_1130_, v_snd_1131_, v_a_1114_, v_a_1115_, v_a_1126_);
return v___x_1138_;
}
else
{
size_t v___x_1139_; size_t v___x_1140_; uint8_t v___x_1141_; 
v___x_1139_ = lean_ptr_addr(v_arg_1118_);
v___x_1140_ = lean_ptr_addr(v_fst_1130_);
v___x_1141_ = lean_usize_dec_eq(v___x_1139_, v___x_1140_);
if (v___x_1141_ == 0)
{
lean_object* v___x_1142_; 
lean_del_object(v___x_1133_);
lean_del_object(v___x_1128_);
lean_dec_ref_known(v_e_1111_, 2);
v___x_1142_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__1(v_fst_1122_, v_fst_1130_, v_snd_1131_, v_a_1114_, v_a_1115_, v_a_1126_);
return v___x_1142_;
}
else
{
lean_object* v___x_1144_; 
lean_dec(v_fst_1130_);
lean_dec(v_fst_1122_);
if (v_isShared_1134_ == 0)
{
lean_ctor_set(v___x_1133_, 0, v_e_1111_);
v___x_1144_ = v___x_1133_;
goto v_reusejp_1143_;
}
else
{
lean_object* v_reuseFailAlloc_1148_; 
v_reuseFailAlloc_1148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1148_, 0, v_e_1111_);
lean_ctor_set(v_reuseFailAlloc_1148_, 1, v_snd_1131_);
v___x_1144_ = v_reuseFailAlloc_1148_;
goto v_reusejp_1143_;
}
v_reusejp_1143_:
{
lean_object* v___x_1146_; 
if (v_isShared_1129_ == 0)
{
lean_ctor_set(v___x_1128_, 0, v___x_1144_);
v___x_1146_ = v___x_1128_;
goto v_reusejp_1145_;
}
else
{
lean_object* v_reuseFailAlloc_1147_; 
v_reuseFailAlloc_1147_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1147_, 0, v___x_1144_);
lean_ctor_set(v_reuseFailAlloc_1147_, 1, v_a_1126_);
v___x_1146_ = v_reuseFailAlloc_1147_;
goto v_reusejp_1145_;
}
v_reusejp_1145_:
{
return v___x_1146_;
}
}
}
}
}
}
}
else
{
lean_dec(v_fst_1122_);
lean_dec_ref_known(v_e_1111_, 2);
return v___x_1124_;
}
}
else
{
lean_dec_ref_known(v_e_1111_, 2);
lean_dec(v_offset_1112_);
return v___x_1119_;
}
}
case 6:
{
lean_object* v_binderName_1151_; lean_object* v_binderType_1152_; lean_object* v_body_1153_; uint8_t v_binderInfo_1154_; lean_object* v___x_1155_; 
v_binderName_1151_ = lean_ctor_get(v_e_1111_, 0);
v_binderType_1152_ = lean_ctor_get(v_e_1111_, 1);
v_body_1153_ = lean_ctor_get(v_e_1111_, 2);
v_binderInfo_1154_ = lean_ctor_get_uint8(v_e_1111_, sizeof(void*)*3 + 8);
lean_inc(v_offset_1112_);
lean_inc_ref(v_binderType_1152_);
v___x_1155_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0(v___x_1109_, v___x_1110_, v_binderType_1152_, v_offset_1112_, v_a_1113_, v_a_1114_, v_a_1115_, v_a_1116_);
if (lean_obj_tag(v___x_1155_) == 0)
{
lean_object* v_a_1156_; lean_object* v_a_1157_; lean_object* v_fst_1158_; lean_object* v_snd_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; 
v_a_1156_ = lean_ctor_get(v___x_1155_, 0);
lean_inc(v_a_1156_);
v_a_1157_ = lean_ctor_get(v___x_1155_, 1);
lean_inc(v_a_1157_);
lean_dec_ref_known(v___x_1155_, 2);
v_fst_1158_ = lean_ctor_get(v_a_1156_, 0);
lean_inc(v_fst_1158_);
v_snd_1159_ = lean_ctor_get(v_a_1156_, 1);
lean_inc(v_snd_1159_);
lean_dec(v_a_1156_);
v___x_1160_ = lean_unsigned_to_nat(1u);
v___x_1161_ = lean_nat_add(v_offset_1112_, v___x_1160_);
lean_dec(v_offset_1112_);
lean_inc_ref(v_body_1153_);
v___x_1162_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0(v___x_1109_, v___x_1110_, v_body_1153_, v___x_1161_, v_snd_1159_, v_a_1114_, v_a_1115_, v_a_1157_);
if (lean_obj_tag(v___x_1162_) == 0)
{
lean_object* v_a_1163_; lean_object* v_a_1164_; lean_object* v___x_1166_; uint8_t v_isShared_1167_; uint8_t v_isSharedCheck_1188_; 
v_a_1163_ = lean_ctor_get(v___x_1162_, 0);
v_a_1164_ = lean_ctor_get(v___x_1162_, 1);
v_isSharedCheck_1188_ = !lean_is_exclusive(v___x_1162_);
if (v_isSharedCheck_1188_ == 0)
{
v___x_1166_ = v___x_1162_;
v_isShared_1167_ = v_isSharedCheck_1188_;
goto v_resetjp_1165_;
}
else
{
lean_inc(v_a_1164_);
lean_inc(v_a_1163_);
lean_dec(v___x_1162_);
v___x_1166_ = lean_box(0);
v_isShared_1167_ = v_isSharedCheck_1188_;
goto v_resetjp_1165_;
}
v_resetjp_1165_:
{
lean_object* v_fst_1168_; lean_object* v_snd_1169_; lean_object* v___x_1171_; uint8_t v_isShared_1172_; uint8_t v_isSharedCheck_1187_; 
v_fst_1168_ = lean_ctor_get(v_a_1163_, 0);
v_snd_1169_ = lean_ctor_get(v_a_1163_, 1);
v_isSharedCheck_1187_ = !lean_is_exclusive(v_a_1163_);
if (v_isSharedCheck_1187_ == 0)
{
v___x_1171_ = v_a_1163_;
v_isShared_1172_ = v_isSharedCheck_1187_;
goto v_resetjp_1170_;
}
else
{
lean_inc(v_snd_1169_);
lean_inc(v_fst_1168_);
lean_dec(v_a_1163_);
v___x_1171_ = lean_box(0);
v_isShared_1172_ = v_isSharedCheck_1187_;
goto v_resetjp_1170_;
}
v_resetjp_1170_:
{
size_t v___x_1173_; size_t v___x_1174_; uint8_t v___x_1175_; 
v___x_1173_ = lean_ptr_addr(v_binderType_1152_);
v___x_1174_ = lean_ptr_addr(v_fst_1158_);
v___x_1175_ = lean_usize_dec_eq(v___x_1173_, v___x_1174_);
if (v___x_1175_ == 0)
{
lean_object* v___x_1176_; 
lean_inc(v_binderName_1151_);
lean_del_object(v___x_1171_);
lean_del_object(v___x_1166_);
lean_dec_ref_known(v_e_1111_, 3);
v___x_1176_ = l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__2(v_binderName_1151_, v_binderInfo_1154_, v_fst_1158_, v_fst_1168_, v_snd_1169_, v_a_1114_, v_a_1115_, v_a_1164_);
return v___x_1176_;
}
else
{
size_t v___x_1177_; size_t v___x_1178_; uint8_t v___x_1179_; 
v___x_1177_ = lean_ptr_addr(v_body_1153_);
v___x_1178_ = lean_ptr_addr(v_fst_1168_);
v___x_1179_ = lean_usize_dec_eq(v___x_1177_, v___x_1178_);
if (v___x_1179_ == 0)
{
lean_object* v___x_1180_; 
lean_inc(v_binderName_1151_);
lean_del_object(v___x_1171_);
lean_del_object(v___x_1166_);
lean_dec_ref_known(v_e_1111_, 3);
v___x_1180_ = l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__2(v_binderName_1151_, v_binderInfo_1154_, v_fst_1158_, v_fst_1168_, v_snd_1169_, v_a_1114_, v_a_1115_, v_a_1164_);
return v___x_1180_;
}
else
{
lean_object* v___x_1182_; 
lean_dec(v_fst_1168_);
lean_dec(v_fst_1158_);
if (v_isShared_1172_ == 0)
{
lean_ctor_set(v___x_1171_, 0, v_e_1111_);
v___x_1182_ = v___x_1171_;
goto v_reusejp_1181_;
}
else
{
lean_object* v_reuseFailAlloc_1186_; 
v_reuseFailAlloc_1186_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1186_, 0, v_e_1111_);
lean_ctor_set(v_reuseFailAlloc_1186_, 1, v_snd_1169_);
v___x_1182_ = v_reuseFailAlloc_1186_;
goto v_reusejp_1181_;
}
v_reusejp_1181_:
{
lean_object* v___x_1184_; 
if (v_isShared_1167_ == 0)
{
lean_ctor_set(v___x_1166_, 0, v___x_1182_);
v___x_1184_ = v___x_1166_;
goto v_reusejp_1183_;
}
else
{
lean_object* v_reuseFailAlloc_1185_; 
v_reuseFailAlloc_1185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1185_, 0, v___x_1182_);
lean_ctor_set(v_reuseFailAlloc_1185_, 1, v_a_1164_);
v___x_1184_ = v_reuseFailAlloc_1185_;
goto v_reusejp_1183_;
}
v_reusejp_1183_:
{
return v___x_1184_;
}
}
}
}
}
}
}
else
{
lean_dec(v_fst_1158_);
lean_dec_ref_known(v_e_1111_, 3);
return v___x_1162_;
}
}
else
{
lean_dec_ref_known(v_e_1111_, 3);
lean_dec(v_offset_1112_);
return v___x_1155_;
}
}
case 7:
{
lean_object* v_binderName_1189_; lean_object* v_binderType_1190_; lean_object* v_body_1191_; uint8_t v_binderInfo_1192_; lean_object* v___x_1193_; 
v_binderName_1189_ = lean_ctor_get(v_e_1111_, 0);
v_binderType_1190_ = lean_ctor_get(v_e_1111_, 1);
v_body_1191_ = lean_ctor_get(v_e_1111_, 2);
v_binderInfo_1192_ = lean_ctor_get_uint8(v_e_1111_, sizeof(void*)*3 + 8);
lean_inc(v_offset_1112_);
lean_inc_ref(v_binderType_1190_);
v___x_1193_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0(v___x_1109_, v___x_1110_, v_binderType_1190_, v_offset_1112_, v_a_1113_, v_a_1114_, v_a_1115_, v_a_1116_);
if (lean_obj_tag(v___x_1193_) == 0)
{
lean_object* v_a_1194_; lean_object* v_a_1195_; lean_object* v_fst_1196_; lean_object* v_snd_1197_; lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; 
v_a_1194_ = lean_ctor_get(v___x_1193_, 0);
lean_inc(v_a_1194_);
v_a_1195_ = lean_ctor_get(v___x_1193_, 1);
lean_inc(v_a_1195_);
lean_dec_ref_known(v___x_1193_, 2);
v_fst_1196_ = lean_ctor_get(v_a_1194_, 0);
lean_inc(v_fst_1196_);
v_snd_1197_ = lean_ctor_get(v_a_1194_, 1);
lean_inc(v_snd_1197_);
lean_dec(v_a_1194_);
v___x_1198_ = lean_unsigned_to_nat(1u);
v___x_1199_ = lean_nat_add(v_offset_1112_, v___x_1198_);
lean_dec(v_offset_1112_);
lean_inc_ref(v_body_1191_);
v___x_1200_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0(v___x_1109_, v___x_1110_, v_body_1191_, v___x_1199_, v_snd_1197_, v_a_1114_, v_a_1115_, v_a_1195_);
if (lean_obj_tag(v___x_1200_) == 0)
{
lean_object* v_a_1201_; lean_object* v_a_1202_; lean_object* v___x_1204_; uint8_t v_isShared_1205_; uint8_t v_isSharedCheck_1226_; 
v_a_1201_ = lean_ctor_get(v___x_1200_, 0);
v_a_1202_ = lean_ctor_get(v___x_1200_, 1);
v_isSharedCheck_1226_ = !lean_is_exclusive(v___x_1200_);
if (v_isSharedCheck_1226_ == 0)
{
v___x_1204_ = v___x_1200_;
v_isShared_1205_ = v_isSharedCheck_1226_;
goto v_resetjp_1203_;
}
else
{
lean_inc(v_a_1202_);
lean_inc(v_a_1201_);
lean_dec(v___x_1200_);
v___x_1204_ = lean_box(0);
v_isShared_1205_ = v_isSharedCheck_1226_;
goto v_resetjp_1203_;
}
v_resetjp_1203_:
{
lean_object* v_fst_1206_; lean_object* v_snd_1207_; lean_object* v___x_1209_; uint8_t v_isShared_1210_; uint8_t v_isSharedCheck_1225_; 
v_fst_1206_ = lean_ctor_get(v_a_1201_, 0);
v_snd_1207_ = lean_ctor_get(v_a_1201_, 1);
v_isSharedCheck_1225_ = !lean_is_exclusive(v_a_1201_);
if (v_isSharedCheck_1225_ == 0)
{
v___x_1209_ = v_a_1201_;
v_isShared_1210_ = v_isSharedCheck_1225_;
goto v_resetjp_1208_;
}
else
{
lean_inc(v_snd_1207_);
lean_inc(v_fst_1206_);
lean_dec(v_a_1201_);
v___x_1209_ = lean_box(0);
v_isShared_1210_ = v_isSharedCheck_1225_;
goto v_resetjp_1208_;
}
v_resetjp_1208_:
{
size_t v___x_1211_; size_t v___x_1212_; uint8_t v___x_1213_; 
v___x_1211_ = lean_ptr_addr(v_binderType_1190_);
v___x_1212_ = lean_ptr_addr(v_fst_1196_);
v___x_1213_ = lean_usize_dec_eq(v___x_1211_, v___x_1212_);
if (v___x_1213_ == 0)
{
lean_object* v___x_1214_; 
lean_inc(v_binderName_1189_);
lean_del_object(v___x_1209_);
lean_del_object(v___x_1204_);
lean_dec_ref_known(v_e_1111_, 3);
v___x_1214_ = l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__3(v_binderName_1189_, v_binderInfo_1192_, v_fst_1196_, v_fst_1206_, v_snd_1207_, v_a_1114_, v_a_1115_, v_a_1202_);
return v___x_1214_;
}
else
{
size_t v___x_1215_; size_t v___x_1216_; uint8_t v___x_1217_; 
v___x_1215_ = lean_ptr_addr(v_body_1191_);
v___x_1216_ = lean_ptr_addr(v_fst_1206_);
v___x_1217_ = lean_usize_dec_eq(v___x_1215_, v___x_1216_);
if (v___x_1217_ == 0)
{
lean_object* v___x_1218_; 
lean_inc(v_binderName_1189_);
lean_del_object(v___x_1209_);
lean_del_object(v___x_1204_);
lean_dec_ref_known(v_e_1111_, 3);
v___x_1218_ = l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__3(v_binderName_1189_, v_binderInfo_1192_, v_fst_1196_, v_fst_1206_, v_snd_1207_, v_a_1114_, v_a_1115_, v_a_1202_);
return v___x_1218_;
}
else
{
lean_object* v___x_1220_; 
lean_dec(v_fst_1206_);
lean_dec(v_fst_1196_);
if (v_isShared_1210_ == 0)
{
lean_ctor_set(v___x_1209_, 0, v_e_1111_);
v___x_1220_ = v___x_1209_;
goto v_reusejp_1219_;
}
else
{
lean_object* v_reuseFailAlloc_1224_; 
v_reuseFailAlloc_1224_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1224_, 0, v_e_1111_);
lean_ctor_set(v_reuseFailAlloc_1224_, 1, v_snd_1207_);
v___x_1220_ = v_reuseFailAlloc_1224_;
goto v_reusejp_1219_;
}
v_reusejp_1219_:
{
lean_object* v___x_1222_; 
if (v_isShared_1205_ == 0)
{
lean_ctor_set(v___x_1204_, 0, v___x_1220_);
v___x_1222_ = v___x_1204_;
goto v_reusejp_1221_;
}
else
{
lean_object* v_reuseFailAlloc_1223_; 
v_reuseFailAlloc_1223_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1223_, 0, v___x_1220_);
lean_ctor_set(v_reuseFailAlloc_1223_, 1, v_a_1202_);
v___x_1222_ = v_reuseFailAlloc_1223_;
goto v_reusejp_1221_;
}
v_reusejp_1221_:
{
return v___x_1222_;
}
}
}
}
}
}
}
else
{
lean_dec(v_fst_1196_);
lean_dec_ref_known(v_e_1111_, 3);
return v___x_1200_;
}
}
else
{
lean_dec_ref_known(v_e_1111_, 3);
lean_dec(v_offset_1112_);
return v___x_1193_;
}
}
case 8:
{
lean_object* v_declName_1227_; lean_object* v_type_1228_; lean_object* v_value_1229_; lean_object* v_body_1230_; uint8_t v_nondep_1231_; lean_object* v___x_1232_; 
v_declName_1227_ = lean_ctor_get(v_e_1111_, 0);
v_type_1228_ = lean_ctor_get(v_e_1111_, 1);
v_value_1229_ = lean_ctor_get(v_e_1111_, 2);
v_body_1230_ = lean_ctor_get(v_e_1111_, 3);
v_nondep_1231_ = lean_ctor_get_uint8(v_e_1111_, sizeof(void*)*4 + 8);
lean_inc(v_offset_1112_);
lean_inc_ref(v_type_1228_);
v___x_1232_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0(v___x_1109_, v___x_1110_, v_type_1228_, v_offset_1112_, v_a_1113_, v_a_1114_, v_a_1115_, v_a_1116_);
if (lean_obj_tag(v___x_1232_) == 0)
{
lean_object* v_a_1233_; lean_object* v_a_1234_; lean_object* v_fst_1235_; lean_object* v_snd_1236_; lean_object* v___x_1237_; 
v_a_1233_ = lean_ctor_get(v___x_1232_, 0);
lean_inc(v_a_1233_);
v_a_1234_ = lean_ctor_get(v___x_1232_, 1);
lean_inc(v_a_1234_);
lean_dec_ref_known(v___x_1232_, 2);
v_fst_1235_ = lean_ctor_get(v_a_1233_, 0);
lean_inc(v_fst_1235_);
v_snd_1236_ = lean_ctor_get(v_a_1233_, 1);
lean_inc(v_snd_1236_);
lean_dec(v_a_1233_);
lean_inc(v_offset_1112_);
lean_inc_ref(v_value_1229_);
v___x_1237_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0(v___x_1109_, v___x_1110_, v_value_1229_, v_offset_1112_, v_snd_1236_, v_a_1114_, v_a_1115_, v_a_1234_);
if (lean_obj_tag(v___x_1237_) == 0)
{
lean_object* v_a_1238_; lean_object* v_a_1239_; lean_object* v_fst_1240_; lean_object* v_snd_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; lean_object* v___x_1244_; 
v_a_1238_ = lean_ctor_get(v___x_1237_, 0);
lean_inc(v_a_1238_);
v_a_1239_ = lean_ctor_get(v___x_1237_, 1);
lean_inc(v_a_1239_);
lean_dec_ref_known(v___x_1237_, 2);
v_fst_1240_ = lean_ctor_get(v_a_1238_, 0);
lean_inc(v_fst_1240_);
v_snd_1241_ = lean_ctor_get(v_a_1238_, 1);
lean_inc(v_snd_1241_);
lean_dec(v_a_1238_);
v___x_1242_ = lean_unsigned_to_nat(1u);
v___x_1243_ = lean_nat_add(v_offset_1112_, v___x_1242_);
lean_dec(v_offset_1112_);
lean_inc_ref(v_body_1230_);
v___x_1244_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0(v___x_1109_, v___x_1110_, v_body_1230_, v___x_1243_, v_snd_1241_, v_a_1114_, v_a_1115_, v_a_1239_);
if (lean_obj_tag(v___x_1244_) == 0)
{
lean_object* v_a_1245_; lean_object* v_a_1246_; lean_object* v___x_1248_; uint8_t v_isShared_1249_; uint8_t v_isSharedCheck_1274_; 
v_a_1245_ = lean_ctor_get(v___x_1244_, 0);
v_a_1246_ = lean_ctor_get(v___x_1244_, 1);
v_isSharedCheck_1274_ = !lean_is_exclusive(v___x_1244_);
if (v_isSharedCheck_1274_ == 0)
{
v___x_1248_ = v___x_1244_;
v_isShared_1249_ = v_isSharedCheck_1274_;
goto v_resetjp_1247_;
}
else
{
lean_inc(v_a_1246_);
lean_inc(v_a_1245_);
lean_dec(v___x_1244_);
v___x_1248_ = lean_box(0);
v_isShared_1249_ = v_isSharedCheck_1274_;
goto v_resetjp_1247_;
}
v_resetjp_1247_:
{
lean_object* v_fst_1250_; lean_object* v_snd_1251_; lean_object* v___x_1253_; uint8_t v_isShared_1254_; uint8_t v_isSharedCheck_1273_; 
v_fst_1250_ = lean_ctor_get(v_a_1245_, 0);
v_snd_1251_ = lean_ctor_get(v_a_1245_, 1);
v_isSharedCheck_1273_ = !lean_is_exclusive(v_a_1245_);
if (v_isSharedCheck_1273_ == 0)
{
v___x_1253_ = v_a_1245_;
v_isShared_1254_ = v_isSharedCheck_1273_;
goto v_resetjp_1252_;
}
else
{
lean_inc(v_snd_1251_);
lean_inc(v_fst_1250_);
lean_dec(v_a_1245_);
v___x_1253_ = lean_box(0);
v_isShared_1254_ = v_isSharedCheck_1273_;
goto v_resetjp_1252_;
}
v_resetjp_1252_:
{
size_t v___x_1255_; size_t v___x_1256_; uint8_t v___x_1257_; 
v___x_1255_ = lean_ptr_addr(v_type_1228_);
v___x_1256_ = lean_ptr_addr(v_fst_1235_);
v___x_1257_ = lean_usize_dec_eq(v___x_1255_, v___x_1256_);
if (v___x_1257_ == 0)
{
lean_object* v___x_1258_; 
lean_inc(v_declName_1227_);
lean_del_object(v___x_1253_);
lean_del_object(v___x_1248_);
lean_dec_ref_known(v_e_1111_, 4);
v___x_1258_ = l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__4(v_declName_1227_, v_fst_1235_, v_fst_1240_, v_fst_1250_, v_nondep_1231_, v_snd_1251_, v_a_1114_, v_a_1115_, v_a_1246_);
return v___x_1258_;
}
else
{
size_t v___x_1259_; size_t v___x_1260_; uint8_t v___x_1261_; 
v___x_1259_ = lean_ptr_addr(v_value_1229_);
v___x_1260_ = lean_ptr_addr(v_fst_1240_);
v___x_1261_ = lean_usize_dec_eq(v___x_1259_, v___x_1260_);
if (v___x_1261_ == 0)
{
lean_object* v___x_1262_; 
lean_inc(v_declName_1227_);
lean_del_object(v___x_1253_);
lean_del_object(v___x_1248_);
lean_dec_ref_known(v_e_1111_, 4);
v___x_1262_ = l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__4(v_declName_1227_, v_fst_1235_, v_fst_1240_, v_fst_1250_, v_nondep_1231_, v_snd_1251_, v_a_1114_, v_a_1115_, v_a_1246_);
return v___x_1262_;
}
else
{
size_t v___x_1263_; size_t v___x_1264_; uint8_t v___x_1265_; 
v___x_1263_ = lean_ptr_addr(v_body_1230_);
v___x_1264_ = lean_ptr_addr(v_fst_1250_);
v___x_1265_ = lean_usize_dec_eq(v___x_1263_, v___x_1264_);
if (v___x_1265_ == 0)
{
lean_object* v___x_1266_; 
lean_inc(v_declName_1227_);
lean_del_object(v___x_1253_);
lean_del_object(v___x_1248_);
lean_dec_ref_known(v_e_1111_, 4);
v___x_1266_ = l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__4(v_declName_1227_, v_fst_1235_, v_fst_1240_, v_fst_1250_, v_nondep_1231_, v_snd_1251_, v_a_1114_, v_a_1115_, v_a_1246_);
return v___x_1266_;
}
else
{
lean_object* v___x_1268_; 
lean_dec(v_fst_1250_);
lean_dec(v_fst_1240_);
lean_dec(v_fst_1235_);
if (v_isShared_1254_ == 0)
{
lean_ctor_set(v___x_1253_, 0, v_e_1111_);
v___x_1268_ = v___x_1253_;
goto v_reusejp_1267_;
}
else
{
lean_object* v_reuseFailAlloc_1272_; 
v_reuseFailAlloc_1272_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1272_, 0, v_e_1111_);
lean_ctor_set(v_reuseFailAlloc_1272_, 1, v_snd_1251_);
v___x_1268_ = v_reuseFailAlloc_1272_;
goto v_reusejp_1267_;
}
v_reusejp_1267_:
{
lean_object* v___x_1270_; 
if (v_isShared_1249_ == 0)
{
lean_ctor_set(v___x_1248_, 0, v___x_1268_);
v___x_1270_ = v___x_1248_;
goto v_reusejp_1269_;
}
else
{
lean_object* v_reuseFailAlloc_1271_; 
v_reuseFailAlloc_1271_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1271_, 0, v___x_1268_);
lean_ctor_set(v_reuseFailAlloc_1271_, 1, v_a_1246_);
v___x_1270_ = v_reuseFailAlloc_1271_;
goto v_reusejp_1269_;
}
v_reusejp_1269_:
{
return v___x_1270_;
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
lean_dec(v_fst_1240_);
lean_dec(v_fst_1235_);
lean_dec_ref_known(v_e_1111_, 4);
return v___x_1244_;
}
}
else
{
lean_dec(v_fst_1235_);
lean_dec_ref_known(v_e_1111_, 4);
lean_dec(v_offset_1112_);
return v___x_1237_;
}
}
else
{
lean_dec_ref_known(v_e_1111_, 4);
lean_dec(v_offset_1112_);
return v___x_1232_;
}
}
case 10:
{
lean_object* v_data_1275_; lean_object* v_expr_1276_; lean_object* v___x_1277_; 
v_data_1275_ = lean_ctor_get(v_e_1111_, 0);
v_expr_1276_ = lean_ctor_get(v_e_1111_, 1);
lean_inc_ref(v_expr_1276_);
v___x_1277_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0(v___x_1109_, v___x_1110_, v_expr_1276_, v_offset_1112_, v_a_1113_, v_a_1114_, v_a_1115_, v_a_1116_);
if (lean_obj_tag(v___x_1277_) == 0)
{
lean_object* v_a_1278_; lean_object* v_a_1279_; lean_object* v___x_1281_; uint8_t v_isShared_1282_; uint8_t v_isSharedCheck_1299_; 
v_a_1278_ = lean_ctor_get(v___x_1277_, 0);
v_a_1279_ = lean_ctor_get(v___x_1277_, 1);
v_isSharedCheck_1299_ = !lean_is_exclusive(v___x_1277_);
if (v_isSharedCheck_1299_ == 0)
{
v___x_1281_ = v___x_1277_;
v_isShared_1282_ = v_isSharedCheck_1299_;
goto v_resetjp_1280_;
}
else
{
lean_inc(v_a_1279_);
lean_inc(v_a_1278_);
lean_dec(v___x_1277_);
v___x_1281_ = lean_box(0);
v_isShared_1282_ = v_isSharedCheck_1299_;
goto v_resetjp_1280_;
}
v_resetjp_1280_:
{
lean_object* v_fst_1283_; lean_object* v_snd_1284_; lean_object* v___x_1286_; uint8_t v_isShared_1287_; uint8_t v_isSharedCheck_1298_; 
v_fst_1283_ = lean_ctor_get(v_a_1278_, 0);
v_snd_1284_ = lean_ctor_get(v_a_1278_, 1);
v_isSharedCheck_1298_ = !lean_is_exclusive(v_a_1278_);
if (v_isSharedCheck_1298_ == 0)
{
v___x_1286_ = v_a_1278_;
v_isShared_1287_ = v_isSharedCheck_1298_;
goto v_resetjp_1285_;
}
else
{
lean_inc(v_snd_1284_);
lean_inc(v_fst_1283_);
lean_dec(v_a_1278_);
v___x_1286_ = lean_box(0);
v_isShared_1287_ = v_isSharedCheck_1298_;
goto v_resetjp_1285_;
}
v_resetjp_1285_:
{
size_t v___x_1288_; size_t v___x_1289_; uint8_t v___x_1290_; 
v___x_1288_ = lean_ptr_addr(v_expr_1276_);
v___x_1289_ = lean_ptr_addr(v_fst_1283_);
v___x_1290_ = lean_usize_dec_eq(v___x_1288_, v___x_1289_);
if (v___x_1290_ == 0)
{
lean_object* v___x_1291_; 
lean_inc(v_data_1275_);
lean_del_object(v___x_1286_);
lean_del_object(v___x_1281_);
lean_dec_ref_known(v_e_1111_, 2);
v___x_1291_ = l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__5(v_data_1275_, v_fst_1283_, v_snd_1284_, v_a_1114_, v_a_1115_, v_a_1279_);
return v___x_1291_;
}
else
{
lean_object* v___x_1293_; 
lean_dec(v_fst_1283_);
if (v_isShared_1287_ == 0)
{
lean_ctor_set(v___x_1286_, 0, v_e_1111_);
v___x_1293_ = v___x_1286_;
goto v_reusejp_1292_;
}
else
{
lean_object* v_reuseFailAlloc_1297_; 
v_reuseFailAlloc_1297_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1297_, 0, v_e_1111_);
lean_ctor_set(v_reuseFailAlloc_1297_, 1, v_snd_1284_);
v___x_1293_ = v_reuseFailAlloc_1297_;
goto v_reusejp_1292_;
}
v_reusejp_1292_:
{
lean_object* v___x_1295_; 
if (v_isShared_1282_ == 0)
{
lean_ctor_set(v___x_1281_, 0, v___x_1293_);
v___x_1295_ = v___x_1281_;
goto v_reusejp_1294_;
}
else
{
lean_object* v_reuseFailAlloc_1296_; 
v_reuseFailAlloc_1296_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1296_, 0, v___x_1293_);
lean_ctor_set(v_reuseFailAlloc_1296_, 1, v_a_1279_);
v___x_1295_ = v_reuseFailAlloc_1296_;
goto v_reusejp_1294_;
}
v_reusejp_1294_:
{
return v___x_1295_;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_1111_, 2);
return v___x_1277_;
}
}
case 11:
{
lean_object* v_typeName_1300_; lean_object* v_idx_1301_; lean_object* v_struct_1302_; lean_object* v___x_1303_; 
v_typeName_1300_ = lean_ctor_get(v_e_1111_, 0);
v_idx_1301_ = lean_ctor_get(v_e_1111_, 1);
v_struct_1302_ = lean_ctor_get(v_e_1111_, 2);
lean_inc_ref(v_struct_1302_);
v___x_1303_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0(v___x_1109_, v___x_1110_, v_struct_1302_, v_offset_1112_, v_a_1113_, v_a_1114_, v_a_1115_, v_a_1116_);
if (lean_obj_tag(v___x_1303_) == 0)
{
lean_object* v_a_1304_; lean_object* v_a_1305_; lean_object* v___x_1307_; uint8_t v_isShared_1308_; uint8_t v_isSharedCheck_1325_; 
v_a_1304_ = lean_ctor_get(v___x_1303_, 0);
v_a_1305_ = lean_ctor_get(v___x_1303_, 1);
v_isSharedCheck_1325_ = !lean_is_exclusive(v___x_1303_);
if (v_isSharedCheck_1325_ == 0)
{
v___x_1307_ = v___x_1303_;
v_isShared_1308_ = v_isSharedCheck_1325_;
goto v_resetjp_1306_;
}
else
{
lean_inc(v_a_1305_);
lean_inc(v_a_1304_);
lean_dec(v___x_1303_);
v___x_1307_ = lean_box(0);
v_isShared_1308_ = v_isSharedCheck_1325_;
goto v_resetjp_1306_;
}
v_resetjp_1306_:
{
lean_object* v_fst_1309_; lean_object* v_snd_1310_; lean_object* v___x_1312_; uint8_t v_isShared_1313_; uint8_t v_isSharedCheck_1324_; 
v_fst_1309_ = lean_ctor_get(v_a_1304_, 0);
v_snd_1310_ = lean_ctor_get(v_a_1304_, 1);
v_isSharedCheck_1324_ = !lean_is_exclusive(v_a_1304_);
if (v_isSharedCheck_1324_ == 0)
{
v___x_1312_ = v_a_1304_;
v_isShared_1313_ = v_isSharedCheck_1324_;
goto v_resetjp_1311_;
}
else
{
lean_inc(v_snd_1310_);
lean_inc(v_fst_1309_);
lean_dec(v_a_1304_);
v___x_1312_ = lean_box(0);
v_isShared_1313_ = v_isSharedCheck_1324_;
goto v_resetjp_1311_;
}
v_resetjp_1311_:
{
size_t v___x_1314_; size_t v___x_1315_; uint8_t v___x_1316_; 
v___x_1314_ = lean_ptr_addr(v_struct_1302_);
v___x_1315_ = lean_ptr_addr(v_fst_1309_);
v___x_1316_ = lean_usize_dec_eq(v___x_1314_, v___x_1315_);
if (v___x_1316_ == 0)
{
lean_object* v___x_1317_; 
lean_inc(v_idx_1301_);
lean_inc(v_typeName_1300_);
lean_del_object(v___x_1312_);
lean_del_object(v___x_1307_);
lean_dec_ref_known(v_e_1111_, 3);
v___x_1317_ = l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__6(v_typeName_1300_, v_idx_1301_, v_fst_1309_, v_snd_1310_, v_a_1114_, v_a_1115_, v_a_1305_);
return v___x_1317_;
}
else
{
lean_object* v___x_1319_; 
lean_dec(v_fst_1309_);
if (v_isShared_1313_ == 0)
{
lean_ctor_set(v___x_1312_, 0, v_e_1111_);
v___x_1319_ = v___x_1312_;
goto v_reusejp_1318_;
}
else
{
lean_object* v_reuseFailAlloc_1323_; 
v_reuseFailAlloc_1323_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1323_, 0, v_e_1111_);
lean_ctor_set(v_reuseFailAlloc_1323_, 1, v_snd_1310_);
v___x_1319_ = v_reuseFailAlloc_1323_;
goto v_reusejp_1318_;
}
v_reusejp_1318_:
{
lean_object* v___x_1321_; 
if (v_isShared_1308_ == 0)
{
lean_ctor_set(v___x_1307_, 0, v___x_1319_);
v___x_1321_ = v___x_1307_;
goto v_reusejp_1320_;
}
else
{
lean_object* v_reuseFailAlloc_1322_; 
v_reuseFailAlloc_1322_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1322_, 0, v___x_1319_);
lean_ctor_set(v_reuseFailAlloc_1322_, 1, v_a_1305_);
v___x_1321_ = v_reuseFailAlloc_1322_;
goto v_reusejp_1320_;
}
v_reusejp_1320_:
{
return v___x_1321_;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_1111_, 3);
return v___x_1303_;
}
}
default: 
{
lean_object* v___x_1326_; lean_object* v___x_1327_; 
lean_dec(v_offset_1112_);
lean_dec_ref(v_e_1111_);
v___x_1326_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___closed__3, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___closed__3_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___closed__3);
v___x_1327_ = l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__7(v___x_1326_, v_a_1113_, v_a_1114_, v_a_1115_, v_a_1116_);
return v___x_1327_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0(lean_object* v___x_1328_, lean_object* v___x_1329_, lean_object* v_e_1330_, lean_object* v_offset_1331_, lean_object* v_a_1332_, uint8_t v_a_1333_, lean_object* v_a_1334_, lean_object* v_a_1335_){
_start:
{
lean_object* v_key_1336_; lean_object* v___x_1337_; 
lean_inc(v_offset_1331_);
lean_inc_ref(v_e_1330_);
v_key_1336_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_key_1336_, 0, v_e_1330_);
lean_ctor_set(v_key_1336_, 1, v_offset_1331_);
v___x_1337_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2___redArg(v_a_1332_, v_key_1336_);
if (lean_obj_tag(v___x_1337_) == 1)
{
lean_object* v_val_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; 
lean_dec_ref_known(v_key_1336_, 2);
lean_dec(v_offset_1331_);
lean_dec_ref(v_e_1330_);
v_val_1338_ = lean_ctor_get(v___x_1337_, 0);
lean_inc(v_val_1338_);
lean_dec_ref_known(v___x_1337_, 1);
v___x_1339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1339_, 0, v_val_1338_);
lean_ctor_set(v___x_1339_, 1, v_a_1332_);
v___x_1340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1340_, 0, v___x_1339_);
lean_ctor_set(v___x_1340_, 1, v_a_1335_);
return v___x_1340_;
}
else
{
lean_dec(v___x_1337_);
switch(lean_obj_tag(v_e_1330_))
{
case 0:
{
lean_object* v_deBruijnIndex_1341_; uint8_t v___x_1342_; 
v_deBruijnIndex_1341_ = lean_ctor_get(v_e_1330_, 0);
v___x_1342_ = lean_nat_dec_le(v_offset_1331_, v_deBruijnIndex_1341_);
if (v___x_1342_ == 0)
{
lean_object* v___x_1343_; 
lean_dec(v_offset_1331_);
v___x_1343_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1336_, v_e_1330_, v_a_1332_, v_a_1333_, v_a_1334_, v_a_1335_);
return v___x_1343_;
}
else
{
lean_object* v_size_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v___x_1349_; uint8_t v___x_1350_; 
lean_inc(v_deBruijnIndex_1341_);
lean_dec_ref_known(v_e_1330_, 1);
v_size_1344_ = lean_ctor_get(v___x_1329_, 2);
v___x_1345_ = l_Lean_instInhabitedExpr;
v___x_1346_ = lean_nat_sub(v_deBruijnIndex_1341_, v_offset_1331_);
lean_dec(v_offset_1331_);
lean_dec(v_deBruijnIndex_1341_);
v___x_1347_ = lean_nat_sub(v___x_1328_, v___x_1346_);
lean_dec(v___x_1346_);
v___x_1348_ = lean_unsigned_to_nat(1u);
v___x_1349_ = lean_nat_sub(v___x_1347_, v___x_1348_);
lean_dec(v___x_1347_);
v___x_1350_ = lean_nat_dec_lt(v___x_1349_, v_size_1344_);
if (v___x_1350_ == 0)
{
lean_object* v___x_1351_; lean_object* v___x_1352_; 
lean_dec(v___x_1349_);
v___x_1351_ = l_outOfBounds___redArg(v___x_1345_);
v___x_1352_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1336_, v___x_1351_, v_a_1332_, v_a_1333_, v_a_1334_, v_a_1335_);
return v___x_1352_;
}
else
{
lean_object* v___x_1353_; lean_object* v___x_1354_; 
v___x_1353_ = l_Lean_PersistentArray_get_x21___redArg(v___x_1345_, v___x_1329_, v___x_1349_);
lean_dec(v___x_1349_);
v___x_1354_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1336_, v___x_1353_, v_a_1332_, v_a_1333_, v_a_1334_, v_a_1335_);
return v___x_1354_;
}
}
}
case 9:
{
lean_object* v___x_1355_; 
lean_dec(v_offset_1331_);
v___x_1355_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1336_, v_e_1330_, v_a_1332_, v_a_1333_, v_a_1334_, v_a_1335_);
return v___x_1355_;
}
case 2:
{
lean_object* v___x_1356_; 
lean_dec(v_offset_1331_);
v___x_1356_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1336_, v_e_1330_, v_a_1332_, v_a_1333_, v_a_1334_, v_a_1335_);
return v___x_1356_;
}
case 1:
{
lean_object* v___x_1357_; 
lean_dec(v_offset_1331_);
v___x_1357_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1336_, v_e_1330_, v_a_1332_, v_a_1333_, v_a_1334_, v_a_1335_);
return v___x_1357_;
}
case 4:
{
lean_object* v___x_1358_; 
lean_dec(v_offset_1331_);
v___x_1358_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1336_, v_e_1330_, v_a_1332_, v_a_1333_, v_a_1334_, v_a_1335_);
return v___x_1358_;
}
case 3:
{
lean_object* v___x_1359_; 
lean_dec(v_offset_1331_);
v___x_1359_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1336_, v_e_1330_, v_a_1332_, v_a_1333_, v_a_1334_, v_a_1335_);
return v___x_1359_;
}
default: 
{
lean_object* v___x_1360_; uint8_t v___x_1361_; 
v___x_1360_ = l_Lean_Expr_looseBVarRange(v_e_1330_);
v___x_1361_ = lean_nat_dec_le(v___x_1360_, v_offset_1331_);
lean_dec(v___x_1360_);
if (v___x_1361_ == 0)
{
switch(lean_obj_tag(v_e_1330_))
{
case 9:
{
lean_object* v___x_1362_; 
lean_dec(v_offset_1331_);
v___x_1362_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1336_, v_e_1330_, v_a_1332_, v_a_1333_, v_a_1334_, v_a_1335_);
return v___x_1362_;
}
case 2:
{
lean_object* v___x_1363_; 
lean_dec(v_offset_1331_);
v___x_1363_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1336_, v_e_1330_, v_a_1332_, v_a_1333_, v_a_1334_, v_a_1335_);
return v___x_1363_;
}
case 0:
{
lean_object* v___x_1364_; 
lean_dec(v_offset_1331_);
v___x_1364_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1336_, v_e_1330_, v_a_1332_, v_a_1333_, v_a_1334_, v_a_1335_);
return v___x_1364_;
}
case 1:
{
lean_object* v___x_1365_; 
lean_dec(v_offset_1331_);
v___x_1365_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1336_, v_e_1330_, v_a_1332_, v_a_1333_, v_a_1334_, v_a_1335_);
return v___x_1365_;
}
case 4:
{
lean_object* v___x_1366_; 
lean_dec(v_offset_1331_);
v___x_1366_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1336_, v_e_1330_, v_a_1332_, v_a_1333_, v_a_1334_, v_a_1335_);
return v___x_1366_;
}
case 3:
{
lean_object* v___x_1367_; 
lean_dec(v_offset_1331_);
v___x_1367_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1336_, v_e_1330_, v_a_1332_, v_a_1333_, v_a_1334_, v_a_1335_);
return v___x_1367_;
}
default: 
{
lean_object* v___x_1368_; 
v___x_1368_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0(v___x_1328_, v___x_1329_, v_e_1330_, v_offset_1331_, v_a_1332_, v_a_1333_, v_a_1334_, v_a_1335_);
if (lean_obj_tag(v___x_1368_) == 0)
{
lean_object* v_a_1369_; lean_object* v_a_1370_; lean_object* v_fst_1371_; lean_object* v_snd_1372_; lean_object* v___x_1373_; 
v_a_1369_ = lean_ctor_get(v___x_1368_, 0);
lean_inc(v_a_1369_);
v_a_1370_ = lean_ctor_get(v___x_1368_, 1);
lean_inc(v_a_1370_);
lean_dec_ref_known(v___x_1368_, 2);
v_fst_1371_ = lean_ctor_get(v_a_1369_, 0);
lean_inc(v_fst_1371_);
v_snd_1372_ = lean_ctor_get(v_a_1369_, 1);
lean_inc(v_snd_1372_);
lean_dec(v_a_1369_);
v___x_1373_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1336_, v_fst_1371_, v_snd_1372_, v_a_1333_, v_a_1334_, v_a_1370_);
return v___x_1373_;
}
else
{
lean_dec_ref_known(v_key_1336_, 2);
return v___x_1368_;
}
}
}
}
else
{
lean_object* v___x_1374_; 
lean_dec(v_offset_1331_);
v___x_1374_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1336_, v_e_1330_, v_a_1332_, v_a_1333_, v_a_1334_, v_a_1335_);
return v___x_1374_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0___boxed(lean_object* v___x_1375_, lean_object* v___x_1376_, lean_object* v_e_1377_, lean_object* v_offset_1378_, lean_object* v_a_1379_, lean_object* v_a_1380_, lean_object* v_a_1381_, lean_object* v_a_1382_){
_start:
{
uint8_t v_a_boxed_1383_; lean_object* v_res_1384_; 
v_a_boxed_1383_ = lean_unbox(v_a_1380_);
v_res_1384_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0(v___x_1375_, v___x_1376_, v_e_1377_, v_offset_1378_, v_a_1379_, v_a_boxed_1383_, v_a_1381_, v_a_1382_);
lean_dec_ref(v_a_1381_);
lean_dec_ref(v___x_1376_);
lean_dec(v___x_1375_);
return v_res_1384_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___boxed(lean_object* v___x_1385_, lean_object* v___x_1386_, lean_object* v_e_1387_, lean_object* v_offset_1388_, lean_object* v_a_1389_, lean_object* v_a_1390_, lean_object* v_a_1391_, lean_object* v_a_1392_){
_start:
{
uint8_t v_a_boxed_1393_; lean_object* v_res_1394_; 
v_a_boxed_1393_ = lean_unbox(v_a_1390_);
v_res_1394_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0(v___x_1385_, v___x_1386_, v_e_1387_, v_offset_1388_, v_a_1389_, v_a_boxed_1393_, v_a_1391_, v_a_1392_);
lean_dec_ref(v_a_1391_);
lean_dec_ref(v___x_1386_);
lean_dec(v___x_1385_);
return v_res_1394_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___lam__0___closed__0(void){
_start:
{
lean_object* v___x_1395_; lean_object* v___x_1396_; lean_object* v___x_1397_; 
v___x_1395_ = lean_box(0);
v___x_1396_ = lean_unsigned_to_nat(16u);
v___x_1397_ = lean_mk_array(v___x_1396_, v___x_1395_);
return v___x_1397_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1398_; lean_object* v___x_1399_; lean_object* v___x_1400_; 
v___x_1398_ = lean_obj_once(&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___lam__0___closed__0, &l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___lam__0___closed__0_once, _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___lam__0___closed__0);
v___x_1399_ = lean_unsigned_to_nat(0u);
v___x_1400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1400_, 0, v___x_1399_);
lean_ctor_set(v___x_1400_, 1, v___x_1398_);
return v___x_1400_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___lam__0(lean_object* v_e_1401_, lean_object* v_size_1402_, lean_object* v___x_1403_, lean_object* v_xs_1404_, uint8_t v_debug_1405_, lean_object* v___y_1406_, lean_object* v___y_1407_){
_start:
{
lean_object* v___x_1408_; 
v___x_1408_ = lean_unsigned_to_nat(0u);
switch(lean_obj_tag(v_e_1401_))
{
case 0:
{
lean_object* v_deBruijnIndex_1409_; uint8_t v___x_1410_; 
v_deBruijnIndex_1409_ = lean_ctor_get(v_e_1401_, 0);
v___x_1410_ = lean_nat_dec_le(v___x_1408_, v_deBruijnIndex_1409_);
if (v___x_1410_ == 0)
{
lean_object* v___x_1411_; 
v___x_1411_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1411_, 0, v_e_1401_);
lean_ctor_set(v___x_1411_, 1, v___y_1407_);
return v___x_1411_;
}
else
{
lean_object* v___x_1412_; lean_object* v___x_1413_; lean_object* v___x_1414_; uint8_t v___x_1415_; 
lean_inc(v_deBruijnIndex_1409_);
lean_dec_ref_known(v_e_1401_, 1);
v___x_1412_ = lean_nat_sub(v_size_1402_, v_deBruijnIndex_1409_);
lean_dec(v_deBruijnIndex_1409_);
v___x_1413_ = lean_unsigned_to_nat(1u);
v___x_1414_ = lean_nat_sub(v___x_1412_, v___x_1413_);
lean_dec(v___x_1412_);
v___x_1415_ = lean_nat_dec_lt(v___x_1414_, v_size_1402_);
if (v___x_1415_ == 0)
{
lean_object* v___x_1416_; lean_object* v___x_1417_; 
lean_dec(v___x_1414_);
v___x_1416_ = l_outOfBounds___redArg(v___x_1403_);
v___x_1417_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1417_, 0, v___x_1416_);
lean_ctor_set(v___x_1417_, 1, v___y_1407_);
return v___x_1417_;
}
else
{
lean_object* v___x_1418_; lean_object* v___x_1419_; 
v___x_1418_ = l_Lean_PersistentArray_get_x21___redArg(v___x_1403_, v_xs_1404_, v___x_1414_);
lean_dec(v___x_1414_);
v___x_1419_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1419_, 0, v___x_1418_);
lean_ctor_set(v___x_1419_, 1, v___y_1407_);
return v___x_1419_;
}
}
}
case 9:
{
lean_object* v___x_1420_; 
v___x_1420_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1420_, 0, v_e_1401_);
lean_ctor_set(v___x_1420_, 1, v___y_1407_);
return v___x_1420_;
}
case 2:
{
lean_object* v___x_1421_; 
v___x_1421_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1421_, 0, v_e_1401_);
lean_ctor_set(v___x_1421_, 1, v___y_1407_);
return v___x_1421_;
}
case 1:
{
lean_object* v___x_1422_; 
v___x_1422_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1422_, 0, v_e_1401_);
lean_ctor_set(v___x_1422_, 1, v___y_1407_);
return v___x_1422_;
}
case 4:
{
lean_object* v___x_1423_; 
v___x_1423_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1423_, 0, v_e_1401_);
lean_ctor_set(v___x_1423_, 1, v___y_1407_);
return v___x_1423_;
}
case 3:
{
lean_object* v___x_1424_; 
v___x_1424_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1424_, 0, v_e_1401_);
lean_ctor_set(v___x_1424_, 1, v___y_1407_);
return v___x_1424_;
}
default: 
{
lean_object* v___x_1425_; uint8_t v___x_1426_; 
v___x_1425_ = l_Lean_Expr_looseBVarRange(v_e_1401_);
v___x_1426_ = lean_nat_dec_le(v___x_1425_, v___x_1408_);
lean_dec(v___x_1425_);
if (v___x_1426_ == 0)
{
switch(lean_obj_tag(v_e_1401_))
{
case 9:
{
lean_object* v___x_1427_; 
v___x_1427_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1427_, 0, v_e_1401_);
lean_ctor_set(v___x_1427_, 1, v___y_1407_);
return v___x_1427_;
}
case 2:
{
lean_object* v___x_1428_; 
v___x_1428_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1428_, 0, v_e_1401_);
lean_ctor_set(v___x_1428_, 1, v___y_1407_);
return v___x_1428_;
}
case 0:
{
lean_object* v___x_1429_; 
v___x_1429_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1429_, 0, v_e_1401_);
lean_ctor_set(v___x_1429_, 1, v___y_1407_);
return v___x_1429_;
}
case 1:
{
lean_object* v___x_1430_; 
v___x_1430_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1430_, 0, v_e_1401_);
lean_ctor_set(v___x_1430_, 1, v___y_1407_);
return v___x_1430_;
}
case 4:
{
lean_object* v___x_1431_; 
v___x_1431_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1431_, 0, v_e_1401_);
lean_ctor_set(v___x_1431_, 1, v___y_1407_);
return v___x_1431_;
}
case 3:
{
lean_object* v___x_1432_; 
v___x_1432_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1432_, 0, v_e_1401_);
lean_ctor_set(v___x_1432_, 1, v___y_1407_);
return v___x_1432_;
}
default: 
{
lean_object* v___x_1433_; lean_object* v___x_1434_; 
v___x_1433_ = lean_obj_once(&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___lam__0___closed__1, &l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___lam__0___closed__1_once, _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___lam__0___closed__1);
v___x_1434_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0(v_size_1402_, v_xs_1404_, v_e_1401_, v___x_1408_, v___x_1433_, v_debug_1405_, v___y_1406_, v___y_1407_);
if (lean_obj_tag(v___x_1434_) == 0)
{
lean_object* v_a_1435_; lean_object* v_a_1436_; lean_object* v___x_1438_; uint8_t v_isShared_1439_; uint8_t v_isSharedCheck_1444_; 
v_a_1435_ = lean_ctor_get(v___x_1434_, 0);
v_a_1436_ = lean_ctor_get(v___x_1434_, 1);
v_isSharedCheck_1444_ = !lean_is_exclusive(v___x_1434_);
if (v_isSharedCheck_1444_ == 0)
{
v___x_1438_ = v___x_1434_;
v_isShared_1439_ = v_isSharedCheck_1444_;
goto v_resetjp_1437_;
}
else
{
lean_inc(v_a_1436_);
lean_inc(v_a_1435_);
lean_dec(v___x_1434_);
v___x_1438_ = lean_box(0);
v_isShared_1439_ = v_isSharedCheck_1444_;
goto v_resetjp_1437_;
}
v_resetjp_1437_:
{
lean_object* v_fst_1440_; lean_object* v___x_1442_; 
v_fst_1440_ = lean_ctor_get(v_a_1435_, 0);
lean_inc(v_fst_1440_);
lean_dec(v_a_1435_);
if (v_isShared_1439_ == 0)
{
lean_ctor_set(v___x_1438_, 0, v_fst_1440_);
v___x_1442_ = v___x_1438_;
goto v_reusejp_1441_;
}
else
{
lean_object* v_reuseFailAlloc_1443_; 
v_reuseFailAlloc_1443_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1443_, 0, v_fst_1440_);
lean_ctor_set(v_reuseFailAlloc_1443_, 1, v_a_1436_);
v___x_1442_ = v_reuseFailAlloc_1443_;
goto v_reusejp_1441_;
}
v_reusejp_1441_:
{
return v___x_1442_;
}
}
}
else
{
lean_object* v_a_1445_; lean_object* v_a_1446_; lean_object* v___x_1448_; uint8_t v_isShared_1449_; uint8_t v_isSharedCheck_1453_; 
v_a_1445_ = lean_ctor_get(v___x_1434_, 0);
v_a_1446_ = lean_ctor_get(v___x_1434_, 1);
v_isSharedCheck_1453_ = !lean_is_exclusive(v___x_1434_);
if (v_isSharedCheck_1453_ == 0)
{
v___x_1448_ = v___x_1434_;
v_isShared_1449_ = v_isSharedCheck_1453_;
goto v_resetjp_1447_;
}
else
{
lean_inc(v_a_1446_);
lean_inc(v_a_1445_);
lean_dec(v___x_1434_);
v___x_1448_ = lean_box(0);
v_isShared_1449_ = v_isSharedCheck_1453_;
goto v_resetjp_1447_;
}
v_resetjp_1447_:
{
lean_object* v___x_1451_; 
if (v_isShared_1449_ == 0)
{
v___x_1451_ = v___x_1448_;
goto v_reusejp_1450_;
}
else
{
lean_object* v_reuseFailAlloc_1452_; 
v_reuseFailAlloc_1452_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1452_, 0, v_a_1445_);
lean_ctor_set(v_reuseFailAlloc_1452_, 1, v_a_1446_);
v___x_1451_ = v_reuseFailAlloc_1452_;
goto v_reusejp_1450_;
}
v_reusejp_1450_:
{
return v___x_1451_;
}
}
}
}
}
}
else
{
lean_object* v___x_1454_; 
v___x_1454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1454_, 0, v_e_1401_);
lean_ctor_set(v___x_1454_, 1, v___y_1407_);
return v___x_1454_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___lam__0___boxed(lean_object* v_e_1455_, lean_object* v_size_1456_, lean_object* v___x_1457_, lean_object* v_xs_1458_, lean_object* v_debug_1459_, lean_object* v___y_1460_, lean_object* v___y_1461_){
_start:
{
uint8_t v_debug_boxed_1462_; lean_object* v_res_1463_; 
v_debug_boxed_1462_ = lean_unbox(v_debug_1459_);
v_res_1463_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___lam__0(v_e_1455_, v_size_1456_, v___x_1457_, v_xs_1458_, v_debug_boxed_1462_, v___y_1460_, v___y_1461_);
lean_dec_ref(v___y_1460_);
lean_dec_ref(v_xs_1458_);
lean_dec_ref(v___x_1457_);
lean_dec(v_size_1456_);
return v_res_1463_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___closed__2(void){
_start:
{
lean_object* v___x_1466_; lean_object* v___x_1467_; lean_object* v___x_1468_; lean_object* v___x_1469_; lean_object* v___x_1470_; lean_object* v___x_1471_; 
v___x_1466_ = ((lean_object*)(l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___closed__2));
v___x_1467_ = lean_unsigned_to_nat(16u);
v___x_1468_ = lean_unsigned_to_nat(62u);
v___x_1469_ = ((lean_object*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___closed__1));
v___x_1470_ = ((lean_object*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___closed__0));
v___x_1471_ = l_mkPanicMessageWithDecl(v___x_1470_, v___x_1469_, v___x_1468_, v___x_1467_, v___x_1466_);
return v___x_1471_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv(lean_object* v_e_1472_, lean_object* v_a_1473_, lean_object* v_a_1474_, lean_object* v_a_1475_, lean_object* v_a_1476_, lean_object* v_a_1477_, lean_object* v_a_1478_, lean_object* v_a_1479_, lean_object* v_a_1480_){
_start:
{
uint8_t v___x_1482_; 
v___x_1482_ = l_Lean_Expr_hasLooseBVars(v_e_1472_);
if (v___x_1482_ == 0)
{
lean_object* v___x_1483_; 
v___x_1483_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1483_, 0, v_e_1472_);
return v___x_1483_;
}
else
{
lean_object* v_a_1485_; lean_object* v___x_1503_; uint8_t v___x_1504_; lean_object* v___x_1505_; lean_object* v_subst_1506_; lean_object* v___x_1507_; 
v___x_1503_ = l_Lean_instInhabitedExpr;
v___x_1504_ = 0;
v___x_1505_ = lean_st_ref_get(v_a_1474_);
v_subst_1506_ = lean_ctor_get(v___x_1505_, 2);
lean_inc_ref(v_subst_1506_);
lean_dec(v___x_1505_);
v___x_1507_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0___redArg(v_subst_1506_, v_e_1472_);
lean_dec_ref(v_subst_1506_);
if (lean_obj_tag(v___x_1507_) == 1)
{
lean_object* v_val_1508_; lean_object* v___x_1510_; uint8_t v_isShared_1511_; uint8_t v_isSharedCheck_1515_; 
lean_dec_ref(v_e_1472_);
v_val_1508_ = lean_ctor_get(v___x_1507_, 0);
v_isSharedCheck_1515_ = !lean_is_exclusive(v___x_1507_);
if (v_isSharedCheck_1515_ == 0)
{
v___x_1510_ = v___x_1507_;
v_isShared_1511_ = v_isSharedCheck_1515_;
goto v_resetjp_1509_;
}
else
{
lean_inc(v_val_1508_);
lean_dec(v___x_1507_);
v___x_1510_ = lean_box(0);
v_isShared_1511_ = v_isSharedCheck_1515_;
goto v_resetjp_1509_;
}
v_resetjp_1509_:
{
lean_object* v___x_1513_; 
if (v_isShared_1511_ == 0)
{
lean_ctor_set_tag(v___x_1510_, 0);
v___x_1513_ = v___x_1510_;
goto v_reusejp_1512_;
}
else
{
lean_object* v_reuseFailAlloc_1514_; 
v_reuseFailAlloc_1514_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1514_, 0, v_val_1508_);
v___x_1513_ = v_reuseFailAlloc_1514_;
goto v_reusejp_1512_;
}
v_reusejp_1512_:
{
return v___x_1513_;
}
}
}
else
{
lean_object* v_xs_1516_; lean_object* v_size_1517_; lean_object* v___x_1518_; uint8_t v_debug_1519_; lean_object* v___x_1520_; lean_object* v___f_1521_; lean_object* v___x_1522_; lean_object* v_env_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; 
lean_dec(v___x_1507_);
v_xs_1516_ = lean_ctor_get(v_a_1473_, 0);
v_size_1517_ = lean_ctor_get(v_xs_1516_, 2);
v___x_1518_ = lean_st_ref_get(v_a_1476_);
v_debug_1519_ = lean_ctor_get_uint8(v___x_1518_, sizeof(void*)*13);
lean_dec(v___x_1518_);
v___x_1520_ = lean_box(v_debug_1519_);
lean_inc_ref(v_xs_1516_);
lean_inc(v_size_1517_);
lean_inc_ref(v_e_1472_);
v___f_1521_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___lam__0___boxed), 7, 5);
lean_closure_set(v___f_1521_, 0, v_e_1472_);
lean_closure_set(v___f_1521_, 1, v_size_1517_);
lean_closure_set(v___f_1521_, 2, v___x_1503_);
lean_closure_set(v___f_1521_, 3, v_xs_1516_);
lean_closure_set(v___f_1521_, 4, v___x_1520_);
v___x_1522_ = lean_st_ref_get(v_a_1480_);
v_env_1523_ = lean_ctor_get(v___x_1522_, 0);
lean_inc_ref(v_env_1523_);
lean_dec(v___x_1522_);
v___x_1524_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_1524_, 0, v_env_1523_);
lean_ctor_set_uint8(v___x_1524_, sizeof(void*)*1, v___x_1504_);
lean_ctor_set_uint8(v___x_1524_, sizeof(void*)*1 + 1, v___x_1504_);
v___x_1525_ = l_Lean_Meta_Sym_runShareCommonM___redArg(v___f_1521_, v___x_1524_, v_a_1476_);
if (lean_obj_tag(v___x_1525_) == 0)
{
lean_object* v_a_1526_; 
v_a_1526_ = lean_ctor_get(v___x_1525_, 0);
lean_inc(v_a_1526_);
lean_dec_ref_known(v___x_1525_, 1);
if (lean_obj_tag(v_a_1526_) == 0)
{
lean_object* v___x_1527_; lean_object* v___x_1528_; 
lean_dec_ref_known(v_a_1526_, 1);
v___x_1527_ = lean_obj_once(&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___closed__2, &l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___closed__2_once, _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___closed__2);
v___x_1528_ = l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__1(v___x_1527_, v_a_1475_, v_a_1476_, v_a_1477_, v_a_1478_, v_a_1479_, v_a_1480_);
if (lean_obj_tag(v___x_1528_) == 0)
{
lean_object* v_a_1529_; 
v_a_1529_ = lean_ctor_get(v___x_1528_, 0);
lean_inc(v_a_1529_);
lean_dec_ref_known(v___x_1528_, 1);
v_a_1485_ = v_a_1529_;
goto v___jp_1484_;
}
else
{
lean_dec_ref(v_e_1472_);
return v___x_1528_;
}
}
else
{
lean_object* v_a_1530_; 
v_a_1530_ = lean_ctor_get(v_a_1526_, 0);
lean_inc(v_a_1530_);
lean_dec_ref_known(v_a_1526_, 1);
v_a_1485_ = v_a_1530_;
goto v___jp_1484_;
}
}
else
{
lean_object* v_a_1531_; lean_object* v___x_1533_; uint8_t v_isShared_1534_; uint8_t v_isSharedCheck_1538_; 
lean_dec_ref(v_e_1472_);
v_a_1531_ = lean_ctor_get(v___x_1525_, 0);
v_isSharedCheck_1538_ = !lean_is_exclusive(v___x_1525_);
if (v_isSharedCheck_1538_ == 0)
{
v___x_1533_ = v___x_1525_;
v_isShared_1534_ = v_isSharedCheck_1538_;
goto v_resetjp_1532_;
}
else
{
lean_inc(v_a_1531_);
lean_dec(v___x_1525_);
v___x_1533_ = lean_box(0);
v_isShared_1534_ = v_isSharedCheck_1538_;
goto v_resetjp_1532_;
}
v_resetjp_1532_:
{
lean_object* v___x_1536_; 
if (v_isShared_1534_ == 0)
{
v___x_1536_ = v___x_1533_;
goto v_reusejp_1535_;
}
else
{
lean_object* v_reuseFailAlloc_1537_; 
v_reuseFailAlloc_1537_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1537_, 0, v_a_1531_);
v___x_1536_ = v_reuseFailAlloc_1537_;
goto v_reusejp_1535_;
}
v_reusejp_1535_:
{
return v___x_1536_;
}
}
}
}
v___jp_1484_:
{
lean_object* v___x_1486_; lean_object* v_visited_1487_; lean_object* v_types_1488_; lean_object* v_subst_1489_; lean_object* v_visitedClosed_1490_; lean_object* v_hasDepLetCache_1491_; lean_object* v_numConverted_1492_; lean_object* v___x_1494_; uint8_t v_isShared_1495_; uint8_t v_isSharedCheck_1502_; 
v___x_1486_ = lean_st_ref_take(v_a_1474_);
v_visited_1487_ = lean_ctor_get(v___x_1486_, 0);
v_types_1488_ = lean_ctor_get(v___x_1486_, 1);
v_subst_1489_ = lean_ctor_get(v___x_1486_, 2);
v_visitedClosed_1490_ = lean_ctor_get(v___x_1486_, 3);
v_hasDepLetCache_1491_ = lean_ctor_get(v___x_1486_, 4);
v_numConverted_1492_ = lean_ctor_get(v___x_1486_, 5);
v_isSharedCheck_1502_ = !lean_is_exclusive(v___x_1486_);
if (v_isSharedCheck_1502_ == 0)
{
v___x_1494_ = v___x_1486_;
v_isShared_1495_ = v_isSharedCheck_1502_;
goto v_resetjp_1493_;
}
else
{
lean_inc(v_numConverted_1492_);
lean_inc(v_hasDepLetCache_1491_);
lean_inc(v_visitedClosed_1490_);
lean_inc(v_subst_1489_);
lean_inc(v_types_1488_);
lean_inc(v_visited_1487_);
lean_dec(v___x_1486_);
v___x_1494_ = lean_box(0);
v_isShared_1495_ = v_isSharedCheck_1502_;
goto v_resetjp_1493_;
}
v_resetjp_1493_:
{
lean_object* v___x_1496_; lean_object* v___x_1498_; 
lean_inc_ref(v_a_1485_);
v___x_1496_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1___redArg(v_subst_1489_, v_e_1472_, v_a_1485_);
if (v_isShared_1495_ == 0)
{
lean_ctor_set(v___x_1494_, 2, v___x_1496_);
v___x_1498_ = v___x_1494_;
goto v_reusejp_1497_;
}
else
{
lean_object* v_reuseFailAlloc_1501_; 
v_reuseFailAlloc_1501_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1501_, 0, v_visited_1487_);
lean_ctor_set(v_reuseFailAlloc_1501_, 1, v_types_1488_);
lean_ctor_set(v_reuseFailAlloc_1501_, 2, v___x_1496_);
lean_ctor_set(v_reuseFailAlloc_1501_, 3, v_visitedClosed_1490_);
lean_ctor_set(v_reuseFailAlloc_1501_, 4, v_hasDepLetCache_1491_);
lean_ctor_set(v_reuseFailAlloc_1501_, 5, v_numConverted_1492_);
v___x_1498_ = v_reuseFailAlloc_1501_;
goto v_reusejp_1497_;
}
v_reusejp_1497_:
{
lean_object* v___x_1499_; lean_object* v___x_1500_; 
v___x_1499_ = lean_st_ref_put(v_a_1474_, v___x_1498_);
v___x_1500_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1500_, 0, v_a_1485_);
return v___x_1500_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv___boxed(lean_object* v_e_1539_, lean_object* v_a_1540_, lean_object* v_a_1541_, lean_object* v_a_1542_, lean_object* v_a_1543_, lean_object* v_a_1544_, lean_object* v_a_1545_, lean_object* v_a_1546_, lean_object* v_a_1547_, lean_object* v_a_1548_){
_start:
{
lean_object* v_res_1549_; 
v_res_1549_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv(v_e_1539_, v_a_1540_, v_a_1541_, v_a_1542_, v_a_1543_, v_a_1544_, v_a_1545_, v_a_1546_, v_a_1547_);
lean_dec(v_a_1547_);
lean_dec_ref(v_a_1546_);
lean_dec(v_a_1545_);
lean_dec_ref(v_a_1544_);
lean_dec(v_a_1543_);
lean_dec_ref(v_a_1542_);
lean_dec(v_a_1541_);
lean_dec_ref(v_a_1540_);
return v_res_1549_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_1550_, lean_object* v_m_1551_, lean_object* v_a_1552_){
_start:
{
lean_object* v___x_1553_; 
v___x_1553_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2___redArg(v_m_1551_, v_a_1552_);
return v___x_1553_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_1554_, lean_object* v_m_1555_, lean_object* v_a_1556_){
_start:
{
lean_object* v_res_1557_; 
v_res_1557_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2(v_00_u03b2_1554_, v_m_1555_, v_a_1556_);
lean_dec_ref(v_a_1556_);
lean_dec_ref(v_m_1555_);
return v_res_1557_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2_spec__10___flat(lean_object* v_00_u03b2_1558_, lean_object* v_fst_1559_, lean_object* v_snd_1560_, lean_object* v_x_1561_){
_start:
{
lean_object* v___x_1562_; 
v___x_1562_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2_spec__10___flat___redArg(v_fst_1559_, v_snd_1560_, v_x_1561_);
return v___x_1562_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2_spec__10___flat___boxed(lean_object* v_00_u03b2_1563_, lean_object* v_fst_1564_, lean_object* v_snd_1565_, lean_object* v_x_1566_){
_start:
{
lean_object* v_res_1567_; 
v_res_1567_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2_spec__10___flat(v_00_u03b2_1563_, v_fst_1564_, v_snd_1565_, v_x_1566_);
lean_dec(v_x_1566_);
lean_dec(v_snd_1565_);
lean_dec_ref(v_fst_1564_);
return v_res_1567_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2_spec__10(lean_object* v_00_u03b2_1568_, lean_object* v_a_1569_, lean_object* v_x_1570_){
_start:
{
lean_object* v___f_1571_; lean_object* v___f_1572_; lean_object* v___x_1573_; 
v___f_1571_ = lean_ctor_get(v_a_1569_, 0);
v___f_1572_ = lean_ctor_get(v_a_1569_, 1);
v___x_1573_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2_spec__10___flat___redArg(v___f_1571_, v___f_1572_, v_x_1570_);
return v___x_1573_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2_spec__10___boxed(lean_object* v_00_u03b2_1574_, lean_object* v_a_1575_, lean_object* v_x_1576_){
_start:
{
lean_object* v_res_1577_; 
v_res_1577_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0_spec__0_spec__2_spec__10(v_00_u03b2_1574_, v_a_1575_, v_x_1576_);
lean_dec(v_x_1576_);
lean_dec_ref(v_a_1575_);
return v_res_1577_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq_spec__0_spec__0(lean_object* v_msgData_1578_, lean_object* v___y_1579_, lean_object* v___y_1580_, lean_object* v___y_1581_, lean_object* v___y_1582_){
_start:
{
lean_object* v___x_1584_; lean_object* v_env_1585_; uint8_t v___x_1586_; lean_object* v_env_1587_; lean_object* v___x_1588_; lean_object* v_toCold_1589_; lean_object* v_mctx_1590_; lean_object* v_lctx_1591_; lean_object* v_options_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; lean_object* v___x_1595_; 
v___x_1584_ = lean_st_ref_get(v___y_1582_);
v_env_1585_ = lean_ctor_get(v___x_1584_, 0);
lean_inc_ref(v_env_1585_);
lean_dec(v___x_1584_);
v___x_1586_ = 0;
v_env_1587_ = l_Lean_Environment_setRecordingDeps(v_env_1585_, v___x_1586_);
v___x_1588_ = lean_st_ref_get(v___y_1580_);
v_toCold_1589_ = lean_ctor_get(v___y_1581_, 0);
v_mctx_1590_ = lean_ctor_get(v___x_1588_, 0);
lean_inc_ref(v_mctx_1590_);
lean_dec(v___x_1588_);
v_lctx_1591_ = lean_ctor_get(v___y_1579_, 2);
v_options_1592_ = lean_ctor_get(v_toCold_1589_, 2);
lean_inc_ref(v_options_1592_);
lean_inc_ref(v_lctx_1591_);
v___x_1593_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1593_, 0, v_env_1587_);
lean_ctor_set(v___x_1593_, 1, v_mctx_1590_);
lean_ctor_set(v___x_1593_, 2, v_lctx_1591_);
lean_ctor_set(v___x_1593_, 3, v_options_1592_);
v___x_1594_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1594_, 0, v___x_1593_);
lean_ctor_set(v___x_1594_, 1, v_msgData_1578_);
v___x_1595_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1595_, 0, v___x_1594_);
return v___x_1595_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq_spec__0_spec__0___boxed(lean_object* v_msgData_1596_, lean_object* v___y_1597_, lean_object* v___y_1598_, lean_object* v___y_1599_, lean_object* v___y_1600_, lean_object* v___y_1601_){
_start:
{
lean_object* v_res_1602_; 
v_res_1602_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq_spec__0_spec__0(v_msgData_1596_, v___y_1597_, v___y_1598_, v___y_1599_, v___y_1600_);
lean_dec(v___y_1600_);
lean_dec_ref(v___y_1599_);
lean_dec(v___y_1598_);
lean_dec_ref(v___y_1597_);
return v_res_1602_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq_spec__0___redArg(lean_object* v_msg_1603_, lean_object* v___y_1604_, lean_object* v___y_1605_, lean_object* v___y_1606_, lean_object* v___y_1607_){
_start:
{
lean_object* v_ref_1609_; lean_object* v___x_1610_; lean_object* v_a_1611_; lean_object* v___x_1613_; uint8_t v_isShared_1614_; uint8_t v_isSharedCheck_1619_; 
v_ref_1609_ = lean_ctor_get(v___y_1606_, 2);
v___x_1610_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq_spec__0_spec__0(v_msg_1603_, v___y_1604_, v___y_1605_, v___y_1606_, v___y_1607_);
v_a_1611_ = lean_ctor_get(v___x_1610_, 0);
v_isSharedCheck_1619_ = !lean_is_exclusive(v___x_1610_);
if (v_isSharedCheck_1619_ == 0)
{
v___x_1613_ = v___x_1610_;
v_isShared_1614_ = v_isSharedCheck_1619_;
goto v_resetjp_1612_;
}
else
{
lean_inc(v_a_1611_);
lean_dec(v___x_1610_);
v___x_1613_ = lean_box(0);
v_isShared_1614_ = v_isSharedCheck_1619_;
goto v_resetjp_1612_;
}
v_resetjp_1612_:
{
lean_object* v___x_1615_; lean_object* v___x_1617_; 
lean_inc(v_ref_1609_);
v___x_1615_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1615_, 0, v_ref_1609_);
lean_ctor_set(v___x_1615_, 1, v_a_1611_);
if (v_isShared_1614_ == 0)
{
lean_ctor_set_tag(v___x_1613_, 1);
lean_ctor_set(v___x_1613_, 0, v___x_1615_);
v___x_1617_ = v___x_1613_;
goto v_reusejp_1616_;
}
else
{
lean_object* v_reuseFailAlloc_1618_; 
v_reuseFailAlloc_1618_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1618_, 0, v___x_1615_);
v___x_1617_ = v_reuseFailAlloc_1618_;
goto v_reusejp_1616_;
}
v_reusejp_1616_:
{
return v___x_1617_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq_spec__0___redArg___boxed(lean_object* v_msg_1620_, lean_object* v___y_1621_, lean_object* v___y_1622_, lean_object* v___y_1623_, lean_object* v___y_1624_, lean_object* v___y_1625_){
_start:
{
lean_object* v_res_1626_; 
v_res_1626_ = l_Lean_throwError___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq_spec__0___redArg(v_msg_1620_, v___y_1621_, v___y_1622_, v___y_1623_, v___y_1624_);
lean_dec(v___y_1624_);
lean_dec_ref(v___y_1623_);
lean_dec(v___y_1622_);
lean_dec_ref(v___y_1621_);
return v_res_1626_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq___closed__1(void){
_start:
{
lean_object* v___x_1628_; lean_object* v___x_1629_; 
v___x_1628_ = ((lean_object*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq___closed__0));
v___x_1629_ = l_Lean_stringToMessageData(v___x_1628_);
return v___x_1629_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq___closed__3(void){
_start:
{
lean_object* v___x_1631_; lean_object* v___x_1632_; 
v___x_1631_ = ((lean_object*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq___closed__2));
v___x_1632_ = l_Lean_stringToMessageData(v___x_1631_);
return v___x_1632_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq(lean_object* v_t_1633_, lean_object* v_s_1634_, lean_object* v_a_1635_, lean_object* v_a_1636_, lean_object* v_a_1637_, lean_object* v_a_1638_, lean_object* v_a_1639_, lean_object* v_a_1640_, lean_object* v_a_1641_, lean_object* v_a_1642_){
_start:
{
size_t v___x_1644_; size_t v___x_1645_; uint8_t v___x_1646_; 
v___x_1644_ = lean_ptr_addr(v_t_1633_);
v___x_1645_ = lean_ptr_addr(v_s_1634_);
v___x_1646_ = lean_usize_dec_eq(v___x_1644_, v___x_1645_);
if (v___x_1646_ == 0)
{
lean_object* v___x_1647_; 
lean_inc_ref(v_s_1634_);
lean_inc_ref(v_t_1633_);
v___x_1647_ = l_Lean_Meta_isExprDefEq(v_t_1633_, v_s_1634_, v_a_1639_, v_a_1640_, v_a_1641_, v_a_1642_);
if (lean_obj_tag(v___x_1647_) == 0)
{
lean_object* v_a_1648_; lean_object* v___x_1650_; uint8_t v_isShared_1651_; uint8_t v_isSharedCheck_1665_; 
v_a_1648_ = lean_ctor_get(v___x_1647_, 0);
v_isSharedCheck_1665_ = !lean_is_exclusive(v___x_1647_);
if (v_isSharedCheck_1665_ == 0)
{
v___x_1650_ = v___x_1647_;
v_isShared_1651_ = v_isSharedCheck_1665_;
goto v_resetjp_1649_;
}
else
{
lean_inc(v_a_1648_);
lean_dec(v___x_1647_);
v___x_1650_ = lean_box(0);
v_isShared_1651_ = v_isSharedCheck_1665_;
goto v_resetjp_1649_;
}
v_resetjp_1649_:
{
uint8_t v___x_1652_; 
v___x_1652_ = lean_unbox(v_a_1648_);
lean_dec(v_a_1648_);
if (v___x_1652_ == 0)
{
lean_object* v___x_1653_; lean_object* v___x_1654_; lean_object* v___x_1655_; lean_object* v___x_1656_; lean_object* v___x_1657_; lean_object* v___x_1658_; lean_object* v___x_1659_; lean_object* v___x_1660_; 
lean_del_object(v___x_1650_);
v___x_1653_ = lean_obj_once(&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq___closed__1, &l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq___closed__1_once, _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq___closed__1);
v___x_1654_ = l_Lean_indentExpr(v_t_1633_);
v___x_1655_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1655_, 0, v___x_1653_);
lean_ctor_set(v___x_1655_, 1, v___x_1654_);
v___x_1656_ = lean_obj_once(&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq___closed__3, &l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq___closed__3_once, _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq___closed__3);
v___x_1657_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1657_, 0, v___x_1655_);
lean_ctor_set(v___x_1657_, 1, v___x_1656_);
v___x_1658_ = l_Lean_indentExpr(v_s_1634_);
v___x_1659_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1659_, 0, v___x_1657_);
lean_ctor_set(v___x_1659_, 1, v___x_1658_);
v___x_1660_ = l_Lean_throwError___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq_spec__0___redArg(v___x_1659_, v_a_1639_, v_a_1640_, v_a_1641_, v_a_1642_);
return v___x_1660_;
}
else
{
lean_object* v___x_1661_; lean_object* v___x_1663_; 
lean_dec_ref(v_s_1634_);
lean_dec_ref(v_t_1633_);
v___x_1661_ = lean_box(0);
if (v_isShared_1651_ == 0)
{
lean_ctor_set(v___x_1650_, 0, v___x_1661_);
v___x_1663_ = v___x_1650_;
goto v_reusejp_1662_;
}
else
{
lean_object* v_reuseFailAlloc_1664_; 
v_reuseFailAlloc_1664_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1664_, 0, v___x_1661_);
v___x_1663_ = v_reuseFailAlloc_1664_;
goto v_reusejp_1662_;
}
v_reusejp_1662_:
{
return v___x_1663_;
}
}
}
}
else
{
lean_object* v_a_1666_; lean_object* v___x_1668_; uint8_t v_isShared_1669_; uint8_t v_isSharedCheck_1673_; 
lean_dec_ref(v_s_1634_);
lean_dec_ref(v_t_1633_);
v_a_1666_ = lean_ctor_get(v___x_1647_, 0);
v_isSharedCheck_1673_ = !lean_is_exclusive(v___x_1647_);
if (v_isSharedCheck_1673_ == 0)
{
v___x_1668_ = v___x_1647_;
v_isShared_1669_ = v_isSharedCheck_1673_;
goto v_resetjp_1667_;
}
else
{
lean_inc(v_a_1666_);
lean_dec(v___x_1647_);
v___x_1668_ = lean_box(0);
v_isShared_1669_ = v_isSharedCheck_1673_;
goto v_resetjp_1667_;
}
v_resetjp_1667_:
{
lean_object* v___x_1671_; 
if (v_isShared_1669_ == 0)
{
v___x_1671_ = v___x_1668_;
goto v_reusejp_1670_;
}
else
{
lean_object* v_reuseFailAlloc_1672_; 
v_reuseFailAlloc_1672_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1672_, 0, v_a_1666_);
v___x_1671_ = v_reuseFailAlloc_1672_;
goto v_reusejp_1670_;
}
v_reusejp_1670_:
{
return v___x_1671_;
}
}
}
}
else
{
lean_object* v___x_1674_; lean_object* v___x_1675_; 
lean_dec_ref(v_s_1634_);
lean_dec_ref(v_t_1633_);
v___x_1674_ = lean_box(0);
v___x_1675_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1675_, 0, v___x_1674_);
return v___x_1675_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq___boxed(lean_object* v_t_1676_, lean_object* v_s_1677_, lean_object* v_a_1678_, lean_object* v_a_1679_, lean_object* v_a_1680_, lean_object* v_a_1681_, lean_object* v_a_1682_, lean_object* v_a_1683_, lean_object* v_a_1684_, lean_object* v_a_1685_, lean_object* v_a_1686_){
_start:
{
lean_object* v_res_1687_; 
v_res_1687_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq(v_t_1676_, v_s_1677_, v_a_1678_, v_a_1679_, v_a_1680_, v_a_1681_, v_a_1682_, v_a_1683_, v_a_1684_, v_a_1685_);
lean_dec(v_a_1685_);
lean_dec_ref(v_a_1684_);
lean_dec(v_a_1683_);
lean_dec_ref(v_a_1682_);
lean_dec(v_a_1681_);
lean_dec_ref(v_a_1680_);
lean_dec(v_a_1679_);
lean_dec_ref(v_a_1678_);
return v_res_1687_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq_spec__0(lean_object* v_00_u03b1_1688_, lean_object* v_msg_1689_, lean_object* v___y_1690_, lean_object* v___y_1691_, lean_object* v___y_1692_, lean_object* v___y_1693_, lean_object* v___y_1694_, lean_object* v___y_1695_, lean_object* v___y_1696_, lean_object* v___y_1697_){
_start:
{
lean_object* v___x_1699_; 
v___x_1699_ = l_Lean_throwError___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq_spec__0___redArg(v_msg_1689_, v___y_1694_, v___y_1695_, v___y_1696_, v___y_1697_);
return v___x_1699_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq_spec__0___boxed(lean_object* v_00_u03b1_1700_, lean_object* v_msg_1701_, lean_object* v___y_1702_, lean_object* v___y_1703_, lean_object* v___y_1704_, lean_object* v___y_1705_, lean_object* v___y_1706_, lean_object* v___y_1707_, lean_object* v___y_1708_, lean_object* v___y_1709_, lean_object* v___y_1710_){
_start:
{
lean_object* v_res_1711_; 
v_res_1711_ = l_Lean_throwError___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq_spec__0(v_00_u03b1_1700_, v_msg_1701_, v___y_1702_, v___y_1703_, v___y_1704_, v___y_1705_, v___y_1706_, v___y_1707_, v___y_1708_, v___y_1709_);
lean_dec(v___y_1709_);
lean_dec_ref(v___y_1708_);
lean_dec(v___y_1707_);
lean_dec_ref(v___y_1706_);
lean_dec(v___y_1705_);
lean_dec_ref(v___y_1704_);
lean_dec(v___y_1703_);
lean_dec_ref(v___y_1702_);
return v_res_1711_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall___redArg___closed__1(void){
_start:
{
lean_object* v___x_1713_; lean_object* v___x_1714_; 
v___x_1713_ = ((lean_object*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall___redArg___closed__0));
v___x_1714_ = l_Lean_stringToMessageData(v___x_1713_);
return v___x_1714_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall___redArg(lean_object* v_type_1715_, lean_object* v_a_1716_, lean_object* v_a_1717_, lean_object* v_a_1718_, lean_object* v_a_1719_, lean_object* v_a_1720_, lean_object* v_a_1721_){
_start:
{
uint8_t v___x_1723_; 
v___x_1723_ = l_Lean_Expr_isForall(v_type_1715_);
if (v___x_1723_ == 0)
{
lean_object* v___x_1724_; 
lean_inc(v_a_1721_);
lean_inc_ref(v_a_1720_);
lean_inc(v_a_1719_);
lean_inc_ref(v_a_1718_);
v___x_1724_ = lean_whnf(v_type_1715_, v_a_1718_, v_a_1719_, v_a_1720_, v_a_1721_);
if (lean_obj_tag(v___x_1724_) == 0)
{
lean_object* v_a_1725_; uint8_t v___x_1726_; 
v_a_1725_ = lean_ctor_get(v___x_1724_, 0);
lean_inc(v_a_1725_);
lean_dec_ref_known(v___x_1724_, 1);
v___x_1726_ = l_Lean_Expr_isForall(v_a_1725_);
if (v___x_1726_ == 0)
{
lean_object* v___x_1727_; lean_object* v___x_1728_; lean_object* v___x_1729_; lean_object* v___x_1730_; lean_object* v_a_1731_; lean_object* v___x_1733_; uint8_t v_isShared_1734_; uint8_t v_isSharedCheck_1738_; 
v___x_1727_ = lean_obj_once(&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall___redArg___closed__1, &l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall___redArg___closed__1_once, _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall___redArg___closed__1);
v___x_1728_ = l_Lean_indentExpr(v_a_1725_);
v___x_1729_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1729_, 0, v___x_1727_);
lean_ctor_set(v___x_1729_, 1, v___x_1728_);
v___x_1730_ = l_Lean_throwError___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq_spec__0___redArg(v___x_1729_, v_a_1718_, v_a_1719_, v_a_1720_, v_a_1721_);
v_a_1731_ = lean_ctor_get(v___x_1730_, 0);
v_isSharedCheck_1738_ = !lean_is_exclusive(v___x_1730_);
if (v_isSharedCheck_1738_ == 0)
{
v___x_1733_ = v___x_1730_;
v_isShared_1734_ = v_isSharedCheck_1738_;
goto v_resetjp_1732_;
}
else
{
lean_inc(v_a_1731_);
lean_dec(v___x_1730_);
v___x_1733_ = lean_box(0);
v_isShared_1734_ = v_isSharedCheck_1738_;
goto v_resetjp_1732_;
}
v_resetjp_1732_:
{
lean_object* v___x_1736_; 
if (v_isShared_1734_ == 0)
{
v___x_1736_ = v___x_1733_;
goto v_reusejp_1735_;
}
else
{
lean_object* v_reuseFailAlloc_1737_; 
v_reuseFailAlloc_1737_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1737_, 0, v_a_1731_);
v___x_1736_ = v_reuseFailAlloc_1737_;
goto v_reusejp_1735_;
}
v_reusejp_1735_:
{
return v___x_1736_;
}
}
}
else
{
lean_object* v___x_1739_; 
v___x_1739_ = l_Lean_Meta_Sym_shareCommon(v_a_1725_, v_a_1716_, v_a_1717_, v_a_1718_, v_a_1719_, v_a_1720_, v_a_1721_);
return v___x_1739_;
}
}
else
{
return v___x_1724_;
}
}
else
{
lean_object* v___x_1740_; 
v___x_1740_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1740_, 0, v_type_1715_);
return v___x_1740_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall___redArg___boxed(lean_object* v_type_1741_, lean_object* v_a_1742_, lean_object* v_a_1743_, lean_object* v_a_1744_, lean_object* v_a_1745_, lean_object* v_a_1746_, lean_object* v_a_1747_, lean_object* v_a_1748_){
_start:
{
lean_object* v_res_1749_; 
v_res_1749_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall___redArg(v_type_1741_, v_a_1742_, v_a_1743_, v_a_1744_, v_a_1745_, v_a_1746_, v_a_1747_);
lean_dec(v_a_1747_);
lean_dec_ref(v_a_1746_);
lean_dec(v_a_1745_);
lean_dec_ref(v_a_1744_);
lean_dec(v_a_1743_);
lean_dec_ref(v_a_1742_);
return v_res_1749_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall(lean_object* v_type_1750_, lean_object* v_a_1751_, lean_object* v_a_1752_, lean_object* v_a_1753_, lean_object* v_a_1754_, lean_object* v_a_1755_, lean_object* v_a_1756_, lean_object* v_a_1757_, lean_object* v_a_1758_){
_start:
{
lean_object* v___x_1760_; 
v___x_1760_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall___redArg(v_type_1750_, v_a_1753_, v_a_1754_, v_a_1755_, v_a_1756_, v_a_1757_, v_a_1758_);
return v___x_1760_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall___boxed(lean_object* v_type_1761_, lean_object* v_a_1762_, lean_object* v_a_1763_, lean_object* v_a_1764_, lean_object* v_a_1765_, lean_object* v_a_1766_, lean_object* v_a_1767_, lean_object* v_a_1768_, lean_object* v_a_1769_, lean_object* v_a_1770_){
_start:
{
lean_object* v_res_1771_; 
v_res_1771_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall(v_type_1761_, v_a_1762_, v_a_1763_, v_a_1764_, v_a_1765_, v_a_1766_, v_a_1767_, v_a_1768_, v_a_1769_);
lean_dec(v_a_1769_);
lean_dec_ref(v_a_1768_);
lean_dec(v_a_1767_);
lean_dec_ref(v_a_1766_);
lean_dec(v_a_1765_);
lean_dec_ref(v_a_1764_);
lean_dec(v_a_1763_);
lean_dec_ref(v_a_1762_);
return v_res_1771_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_isClean(lean_object* v_e_1772_, lean_object* v_ctx_1773_){
_start:
{
lean_object* v_cleanSuffix_1774_; lean_object* v___x_1775_; uint8_t v___x_1776_; 
v_cleanSuffix_1774_ = lean_ctor_get(v_ctx_1773_, 2);
v___x_1775_ = l_Lean_Expr_looseBVarRange(v_e_1772_);
v___x_1776_ = lean_nat_dec_le(v___x_1775_, v_cleanSuffix_1774_);
lean_dec(v___x_1775_);
return v___x_1776_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_isClean___boxed(lean_object* v_e_1777_, lean_object* v_ctx_1778_){
_start:
{
uint8_t v_res_1779_; lean_object* v_r_1780_; 
v_res_1779_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_isClean(v_e_1777_, v_ctx_1778_);
lean_dec_ref(v_ctx_1778_);
lean_dec_ref(v_e_1777_);
v_r_1780_ = lean_box(v_res_1779_);
return v_r_1780_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeFallback(lean_object* v_e_1781_, lean_object* v_a_1782_, lean_object* v_a_1783_, lean_object* v_a_1784_, lean_object* v_a_1785_, lean_object* v_a_1786_, lean_object* v_a_1787_, lean_object* v_a_1788_, lean_object* v_a_1789_){
_start:
{
lean_object* v___x_1791_; 
v___x_1791_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv(v_e_1781_, v_a_1782_, v_a_1783_, v_a_1784_, v_a_1785_, v_a_1786_, v_a_1787_, v_a_1788_, v_a_1789_);
if (lean_obj_tag(v___x_1791_) == 0)
{
lean_object* v_a_1792_; lean_object* v_keyedConfig_1793_; uint8_t v_trackZetaDelta_1794_; lean_object* v_zetaDeltaSet_1795_; lean_object* v_lctx_1796_; lean_object* v_localInstances_1797_; lean_object* v_defEqCtx_x3f_1798_; lean_object* v_synthPendingDepth_1799_; lean_object* v_customCanUnfoldPredicate_x3f_1800_; uint8_t v_univApprox_1801_; uint8_t v_inTypeClassResolution_1802_; uint8_t v___x_1803_; lean_object* v___x_1804_; lean_object* v___x_1805_; 
v_a_1792_ = lean_ctor_get(v___x_1791_, 0);
lean_inc(v_a_1792_);
lean_dec_ref_known(v___x_1791_, 1);
v_keyedConfig_1793_ = lean_ctor_get(v_a_1786_, 0);
v_trackZetaDelta_1794_ = lean_ctor_get_uint8(v_a_1786_, sizeof(void*)*7);
v_zetaDeltaSet_1795_ = lean_ctor_get(v_a_1786_, 1);
v_lctx_1796_ = lean_ctor_get(v_a_1786_, 2);
v_localInstances_1797_ = lean_ctor_get(v_a_1786_, 3);
v_defEqCtx_x3f_1798_ = lean_ctor_get(v_a_1786_, 4);
v_synthPendingDepth_1799_ = lean_ctor_get(v_a_1786_, 5);
v_customCanUnfoldPredicate_x3f_1800_ = lean_ctor_get(v_a_1786_, 6);
v_univApprox_1801_ = lean_ctor_get_uint8(v_a_1786_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_1802_ = lean_ctor_get_uint8(v_a_1786_, sizeof(void*)*7 + 2);
v___x_1803_ = 0;
lean_inc(v_customCanUnfoldPredicate_x3f_1800_);
lean_inc(v_synthPendingDepth_1799_);
lean_inc(v_defEqCtx_x3f_1798_);
lean_inc_ref(v_localInstances_1797_);
lean_inc_ref(v_lctx_1796_);
lean_inc(v_zetaDeltaSet_1795_);
lean_inc_ref(v_keyedConfig_1793_);
v___x_1804_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_1804_, 0, v_keyedConfig_1793_);
lean_ctor_set(v___x_1804_, 1, v_zetaDeltaSet_1795_);
lean_ctor_set(v___x_1804_, 2, v_lctx_1796_);
lean_ctor_set(v___x_1804_, 3, v_localInstances_1797_);
lean_ctor_set(v___x_1804_, 4, v_defEqCtx_x3f_1798_);
lean_ctor_set(v___x_1804_, 5, v_synthPendingDepth_1799_);
lean_ctor_set(v___x_1804_, 6, v_customCanUnfoldPredicate_x3f_1800_);
lean_ctor_set_uint8(v___x_1804_, sizeof(void*)*7, v_trackZetaDelta_1794_);
lean_ctor_set_uint8(v___x_1804_, sizeof(void*)*7 + 1, v_univApprox_1801_);
lean_ctor_set_uint8(v___x_1804_, sizeof(void*)*7 + 2, v_inTypeClassResolution_1802_);
lean_ctor_set_uint8(v___x_1804_, sizeof(void*)*7 + 3, v___x_1803_);
lean_inc(v_a_1789_);
lean_inc_ref(v_a_1788_);
lean_inc(v_a_1787_);
v___x_1805_ = lean_infer_type(v_a_1792_, v___x_1804_, v_a_1787_, v_a_1788_, v_a_1789_);
if (lean_obj_tag(v___x_1805_) == 0)
{
lean_object* v_a_1806_; lean_object* v___x_1807_; 
v_a_1806_ = lean_ctor_get(v___x_1805_, 0);
lean_inc(v_a_1806_);
lean_dec_ref_known(v___x_1805_, 1);
v___x_1807_ = l_Lean_Meta_Sym_shareCommon(v_a_1806_, v_a_1784_, v_a_1785_, v_a_1786_, v_a_1787_, v_a_1788_, v_a_1789_);
return v___x_1807_;
}
else
{
return v___x_1805_;
}
}
else
{
return v___x_1791_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeFallback___boxed(lean_object* v_e_1808_, lean_object* v_a_1809_, lean_object* v_a_1810_, lean_object* v_a_1811_, lean_object* v_a_1812_, lean_object* v_a_1813_, lean_object* v_a_1814_, lean_object* v_a_1815_, lean_object* v_a_1816_, lean_object* v_a_1817_){
_start:
{
lean_object* v_res_1818_; 
v_res_1818_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeFallback(v_e_1808_, v_a_1809_, v_a_1810_, v_a_1811_, v_a_1812_, v_a_1813_, v_a_1814_, v_a_1815_, v_a_1816_);
lean_dec(v_a_1816_);
lean_dec_ref(v_a_1815_);
lean_dec(v_a_1814_);
lean_dec_ref(v_a_1813_);
lean_dec(v_a_1812_);
lean_dec_ref(v_a_1811_);
lean_dec(v_a_1810_);
lean_dec_ref(v_a_1809_);
return v_res_1818_;
}
}
static lean_object* _init_l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1819_; 
v___x_1819_ = l_instMonadEIO___redArg();
return v___x_1819_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0(lean_object* v_msg_1824_, lean_object* v___y_1825_, lean_object* v___y_1826_, lean_object* v___y_1827_, lean_object* v___y_1828_, lean_object* v___y_1829_, lean_object* v___y_1830_, lean_object* v___y_1831_, lean_object* v___y_1832_){
_start:
{
lean_object* v___x_1834_; lean_object* v___x_1835_; lean_object* v_toApplicative_1836_; lean_object* v___x_1838_; uint8_t v_isShared_1839_; uint8_t v_isSharedCheck_1901_; 
v___x_1834_ = lean_obj_once(&l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__0, &l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__0_once, _init_l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__0);
v___x_1835_ = l_StateRefT_x27_instMonad___redArg(v___x_1834_);
v_toApplicative_1836_ = lean_ctor_get(v___x_1835_, 0);
v_isSharedCheck_1901_ = !lean_is_exclusive(v___x_1835_);
if (v_isSharedCheck_1901_ == 0)
{
lean_object* v_unused_1902_; 
v_unused_1902_ = lean_ctor_get(v___x_1835_, 1);
lean_dec(v_unused_1902_);
v___x_1838_ = v___x_1835_;
v_isShared_1839_ = v_isSharedCheck_1901_;
goto v_resetjp_1837_;
}
else
{
lean_inc(v_toApplicative_1836_);
lean_dec(v___x_1835_);
v___x_1838_ = lean_box(0);
v_isShared_1839_ = v_isSharedCheck_1901_;
goto v_resetjp_1837_;
}
v_resetjp_1837_:
{
lean_object* v_toFunctor_1840_; lean_object* v_toSeq_1841_; lean_object* v_toSeqLeft_1842_; lean_object* v_toSeqRight_1843_; lean_object* v___x_1845_; uint8_t v_isShared_1846_; uint8_t v_isSharedCheck_1899_; 
v_toFunctor_1840_ = lean_ctor_get(v_toApplicative_1836_, 0);
v_toSeq_1841_ = lean_ctor_get(v_toApplicative_1836_, 2);
v_toSeqLeft_1842_ = lean_ctor_get(v_toApplicative_1836_, 3);
v_toSeqRight_1843_ = lean_ctor_get(v_toApplicative_1836_, 4);
v_isSharedCheck_1899_ = !lean_is_exclusive(v_toApplicative_1836_);
if (v_isSharedCheck_1899_ == 0)
{
lean_object* v_unused_1900_; 
v_unused_1900_ = lean_ctor_get(v_toApplicative_1836_, 1);
lean_dec(v_unused_1900_);
v___x_1845_ = v_toApplicative_1836_;
v_isShared_1846_ = v_isSharedCheck_1899_;
goto v_resetjp_1844_;
}
else
{
lean_inc(v_toSeqRight_1843_);
lean_inc(v_toSeqLeft_1842_);
lean_inc(v_toSeq_1841_);
lean_inc(v_toFunctor_1840_);
lean_dec(v_toApplicative_1836_);
v___x_1845_ = lean_box(0);
v_isShared_1846_ = v_isSharedCheck_1899_;
goto v_resetjp_1844_;
}
v_resetjp_1844_:
{
lean_object* v___f_1847_; lean_object* v___f_1848_; lean_object* v___f_1849_; lean_object* v___f_1850_; lean_object* v___x_1851_; lean_object* v___f_1852_; lean_object* v___f_1853_; lean_object* v___f_1854_; lean_object* v___x_1856_; 
v___f_1847_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__1));
v___f_1848_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__2));
lean_inc_ref(v_toFunctor_1840_);
v___f_1849_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1849_, 0, v_toFunctor_1840_);
v___f_1850_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1850_, 0, v_toFunctor_1840_);
v___x_1851_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1851_, 0, v___f_1849_);
lean_ctor_set(v___x_1851_, 1, v___f_1850_);
v___f_1852_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1852_, 0, v_toSeqRight_1843_);
v___f_1853_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1853_, 0, v_toSeqLeft_1842_);
v___f_1854_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1854_, 0, v_toSeq_1841_);
if (v_isShared_1846_ == 0)
{
lean_ctor_set(v___x_1845_, 4, v___f_1852_);
lean_ctor_set(v___x_1845_, 3, v___f_1853_);
lean_ctor_set(v___x_1845_, 2, v___f_1854_);
lean_ctor_set(v___x_1845_, 1, v___f_1847_);
lean_ctor_set(v___x_1845_, 0, v___x_1851_);
v___x_1856_ = v___x_1845_;
goto v_reusejp_1855_;
}
else
{
lean_object* v_reuseFailAlloc_1898_; 
v_reuseFailAlloc_1898_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1898_, 0, v___x_1851_);
lean_ctor_set(v_reuseFailAlloc_1898_, 1, v___f_1847_);
lean_ctor_set(v_reuseFailAlloc_1898_, 2, v___f_1854_);
lean_ctor_set(v_reuseFailAlloc_1898_, 3, v___f_1853_);
lean_ctor_set(v_reuseFailAlloc_1898_, 4, v___f_1852_);
v___x_1856_ = v_reuseFailAlloc_1898_;
goto v_reusejp_1855_;
}
v_reusejp_1855_:
{
lean_object* v___x_1858_; 
if (v_isShared_1839_ == 0)
{
lean_ctor_set(v___x_1838_, 1, v___f_1848_);
lean_ctor_set(v___x_1838_, 0, v___x_1856_);
v___x_1858_ = v___x_1838_;
goto v_reusejp_1857_;
}
else
{
lean_object* v_reuseFailAlloc_1897_; 
v_reuseFailAlloc_1897_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1897_, 0, v___x_1856_);
lean_ctor_set(v_reuseFailAlloc_1897_, 1, v___f_1848_);
v___x_1858_ = v_reuseFailAlloc_1897_;
goto v_reusejp_1857_;
}
v_reusejp_1857_:
{
lean_object* v___x_1859_; lean_object* v_toApplicative_1860_; lean_object* v___x_1862_; uint8_t v_isShared_1863_; uint8_t v_isSharedCheck_1895_; 
v___x_1859_ = l_StateRefT_x27_instMonad___redArg(v___x_1858_);
v_toApplicative_1860_ = lean_ctor_get(v___x_1859_, 0);
v_isSharedCheck_1895_ = !lean_is_exclusive(v___x_1859_);
if (v_isSharedCheck_1895_ == 0)
{
lean_object* v_unused_1896_; 
v_unused_1896_ = lean_ctor_get(v___x_1859_, 1);
lean_dec(v_unused_1896_);
v___x_1862_ = v___x_1859_;
v_isShared_1863_ = v_isSharedCheck_1895_;
goto v_resetjp_1861_;
}
else
{
lean_inc(v_toApplicative_1860_);
lean_dec(v___x_1859_);
v___x_1862_ = lean_box(0);
v_isShared_1863_ = v_isSharedCheck_1895_;
goto v_resetjp_1861_;
}
v_resetjp_1861_:
{
lean_object* v_toFunctor_1864_; lean_object* v_toSeq_1865_; lean_object* v_toSeqLeft_1866_; lean_object* v_toSeqRight_1867_; lean_object* v___x_1869_; uint8_t v_isShared_1870_; uint8_t v_isSharedCheck_1893_; 
v_toFunctor_1864_ = lean_ctor_get(v_toApplicative_1860_, 0);
v_toSeq_1865_ = lean_ctor_get(v_toApplicative_1860_, 2);
v_toSeqLeft_1866_ = lean_ctor_get(v_toApplicative_1860_, 3);
v_toSeqRight_1867_ = lean_ctor_get(v_toApplicative_1860_, 4);
v_isSharedCheck_1893_ = !lean_is_exclusive(v_toApplicative_1860_);
if (v_isSharedCheck_1893_ == 0)
{
lean_object* v_unused_1894_; 
v_unused_1894_ = lean_ctor_get(v_toApplicative_1860_, 1);
lean_dec(v_unused_1894_);
v___x_1869_ = v_toApplicative_1860_;
v_isShared_1870_ = v_isSharedCheck_1893_;
goto v_resetjp_1868_;
}
else
{
lean_inc(v_toSeqRight_1867_);
lean_inc(v_toSeqLeft_1866_);
lean_inc(v_toSeq_1865_);
lean_inc(v_toFunctor_1864_);
lean_dec(v_toApplicative_1860_);
v___x_1869_ = lean_box(0);
v_isShared_1870_ = v_isSharedCheck_1893_;
goto v_resetjp_1868_;
}
v_resetjp_1868_:
{
lean_object* v___f_1871_; lean_object* v___f_1872_; lean_object* v___f_1873_; lean_object* v___f_1874_; lean_object* v___x_1875_; lean_object* v___f_1876_; lean_object* v___f_1877_; lean_object* v___f_1878_; lean_object* v___x_1880_; 
v___f_1871_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__3));
v___f_1872_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__4));
lean_inc_ref(v_toFunctor_1864_);
v___f_1873_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1873_, 0, v_toFunctor_1864_);
v___f_1874_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1874_, 0, v_toFunctor_1864_);
v___x_1875_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1875_, 0, v___f_1873_);
lean_ctor_set(v___x_1875_, 1, v___f_1874_);
v___f_1876_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1876_, 0, v_toSeqRight_1867_);
v___f_1877_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1877_, 0, v_toSeqLeft_1866_);
v___f_1878_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1878_, 0, v_toSeq_1865_);
if (v_isShared_1870_ == 0)
{
lean_ctor_set(v___x_1869_, 4, v___f_1876_);
lean_ctor_set(v___x_1869_, 3, v___f_1877_);
lean_ctor_set(v___x_1869_, 2, v___f_1878_);
lean_ctor_set(v___x_1869_, 1, v___f_1871_);
lean_ctor_set(v___x_1869_, 0, v___x_1875_);
v___x_1880_ = v___x_1869_;
goto v_reusejp_1879_;
}
else
{
lean_object* v_reuseFailAlloc_1892_; 
v_reuseFailAlloc_1892_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1892_, 0, v___x_1875_);
lean_ctor_set(v_reuseFailAlloc_1892_, 1, v___f_1871_);
lean_ctor_set(v_reuseFailAlloc_1892_, 2, v___f_1878_);
lean_ctor_set(v_reuseFailAlloc_1892_, 3, v___f_1877_);
lean_ctor_set(v_reuseFailAlloc_1892_, 4, v___f_1876_);
v___x_1880_ = v_reuseFailAlloc_1892_;
goto v_reusejp_1879_;
}
v_reusejp_1879_:
{
lean_object* v___x_1882_; 
if (v_isShared_1863_ == 0)
{
lean_ctor_set(v___x_1862_, 1, v___f_1872_);
lean_ctor_set(v___x_1862_, 0, v___x_1880_);
v___x_1882_ = v___x_1862_;
goto v_reusejp_1881_;
}
else
{
lean_object* v_reuseFailAlloc_1891_; 
v_reuseFailAlloc_1891_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1891_, 0, v___x_1880_);
lean_ctor_set(v_reuseFailAlloc_1891_, 1, v___f_1872_);
v___x_1882_ = v_reuseFailAlloc_1891_;
goto v_reusejp_1881_;
}
v_reusejp_1881_:
{
lean_object* v___x_1883_; lean_object* v___x_1884_; lean_object* v___x_1885_; lean_object* v___x_1886_; lean_object* v___x_1887_; lean_object* v___f_1888_; lean_object* v___x_11696__overap_1889_; lean_object* v___x_1890_; 
v___x_1883_ = l_StateRefT_x27_instMonad___redArg(v___x_1882_);
v___x_1884_ = l_ReaderT_instMonad___redArg(v___x_1883_);
v___x_1885_ = l_StateRefT_x27_instMonad___redArg(v___x_1884_);
v___x_1886_ = l_Lean_instInhabitedExpr;
v___x_1887_ = l_instInhabitedOfMonad___redArg(v___x_1885_, v___x_1886_);
v___f_1888_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1888_, 0, v___x_1887_);
v___x_11696__overap_1889_ = lean_panic_fn_borrowed(v___f_1888_, v_msg_1824_);
lean_dec_ref(v___f_1888_);
lean_inc(v___y_1832_);
lean_inc_ref(v___y_1831_);
lean_inc(v___y_1830_);
lean_inc_ref(v___y_1829_);
lean_inc(v___y_1828_);
lean_inc_ref(v___y_1827_);
lean_inc(v___y_1826_);
lean_inc_ref(v___y_1825_);
v___x_1890_ = lean_apply_9(v___x_11696__overap_1889_, v___y_1825_, v___y_1826_, v___y_1827_, v___y_1828_, v___y_1829_, v___y_1830_, v___y_1831_, v___y_1832_, lean_box(0));
return v___x_1890_;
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
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___boxed(lean_object* v_msg_1903_, lean_object* v___y_1904_, lean_object* v___y_1905_, lean_object* v___y_1906_, lean_object* v___y_1907_, lean_object* v___y_1908_, lean_object* v___y_1909_, lean_object* v___y_1910_, lean_object* v___y_1911_, lean_object* v___y_1912_){
_start:
{
lean_object* v_res_1913_; 
v_res_1913_ = l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0(v_msg_1903_, v___y_1904_, v___y_1905_, v___y_1906_, v___y_1907_, v___y_1908_, v___y_1909_, v___y_1910_, v___y_1911_);
lean_dec(v___y_1911_);
lean_dec_ref(v___y_1910_);
lean_dec(v___y_1909_);
lean_dec_ref(v___y_1908_);
lean_dec(v___y_1907_);
lean_dec_ref(v___y_1906_);
lean_dec(v___y_1905_);
lean_dec_ref(v___y_1904_);
return v_res_1913_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO___closed__2(void){
_start:
{
lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; 
v___x_1916_ = ((lean_object*)(l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___closed__2));
v___x_1917_ = lean_unsigned_to_nat(44u);
v___x_1918_ = lean_unsigned_to_nat(367u);
v___x_1919_ = ((lean_object*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO___closed__1));
v___x_1920_ = ((lean_object*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO___closed__0));
v___x_1921_ = l_mkPanicMessageWithDecl(v___x_1920_, v___x_1919_, v___x_1918_, v___x_1917_, v___x_1916_);
return v___x_1921_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO(lean_object* v_e_1922_, lean_object* v_a_1923_, lean_object* v_a_1924_, lean_object* v_a_1925_, lean_object* v_a_1926_, lean_object* v_a_1927_, lean_object* v_a_1928_, lean_object* v_a_1929_, lean_object* v_a_1930_){
_start:
{
uint8_t v___x_1932_; 
v___x_1932_ = l_Lean_Expr_hasLooseBVars(v_e_1922_);
if (v___x_1932_ == 0)
{
lean_object* v___x_1933_; 
v___x_1933_ = l_Lean_Meta_Sym_inferType(v_e_1922_, v_a_1925_, v_a_1926_, v_a_1927_, v_a_1928_, v_a_1929_, v_a_1930_);
return v___x_1933_;
}
else
{
lean_object* v_type_1935_; lean_object* v___y_1936_; lean_object* v___x_1954_; lean_object* v___x_1955_; lean_object* v_types_1956_; lean_object* v___x_1957_; 
v___x_1954_ = l_Lean_instInhabitedExpr;
v___x_1955_ = lean_st_ref_get(v_a_1924_);
v_types_1956_ = lean_ctor_get(v___x_1955_, 1);
lean_inc_ref(v_types_1956_);
lean_dec(v___x_1955_);
v___x_1957_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0___redArg(v_types_1956_, v_e_1922_);
lean_dec_ref(v_types_1956_);
if (lean_obj_tag(v___x_1957_) == 1)
{
lean_object* v_val_1958_; lean_object* v___x_1960_; uint8_t v_isShared_1961_; uint8_t v_isSharedCheck_1965_; 
lean_dec_ref(v_e_1922_);
v_val_1958_ = lean_ctor_get(v___x_1957_, 0);
v_isSharedCheck_1965_ = !lean_is_exclusive(v___x_1957_);
if (v_isSharedCheck_1965_ == 0)
{
v___x_1960_ = v___x_1957_;
v_isShared_1961_ = v_isSharedCheck_1965_;
goto v_resetjp_1959_;
}
else
{
lean_inc(v_val_1958_);
lean_dec(v___x_1957_);
v___x_1960_ = lean_box(0);
v_isShared_1961_ = v_isSharedCheck_1965_;
goto v_resetjp_1959_;
}
v_resetjp_1959_:
{
lean_object* v___x_1963_; 
if (v_isShared_1961_ == 0)
{
lean_ctor_set_tag(v___x_1960_, 0);
v___x_1963_ = v___x_1960_;
goto v_reusejp_1962_;
}
else
{
lean_object* v_reuseFailAlloc_1964_; 
v_reuseFailAlloc_1964_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1964_, 0, v_val_1958_);
v___x_1963_ = v_reuseFailAlloc_1964_;
goto v_reusejp_1962_;
}
v_reusejp_1962_:
{
return v___x_1963_;
}
}
}
else
{
lean_dec(v___x_1957_);
switch(lean_obj_tag(v_e_1922_))
{
case 0:
{
lean_object* v_xs_1966_; lean_object* v_deBruijnIndex_1967_; lean_object* v_size_1968_; lean_object* v___y_1970_; lean_object* v___x_1974_; lean_object* v___x_1975_; lean_object* v___x_1976_; uint8_t v___x_1977_; 
v_xs_1966_ = lean_ctor_get(v_a_1923_, 0);
v_deBruijnIndex_1967_ = lean_ctor_get(v_e_1922_, 0);
v_size_1968_ = lean_ctor_get(v_xs_1966_, 2);
v___x_1974_ = lean_nat_sub(v_size_1968_, v_deBruijnIndex_1967_);
v___x_1975_ = lean_unsigned_to_nat(1u);
v___x_1976_ = lean_nat_sub(v___x_1974_, v___x_1975_);
lean_dec(v___x_1974_);
v___x_1977_ = lean_nat_dec_lt(v___x_1976_, v_size_1968_);
if (v___x_1977_ == 0)
{
lean_object* v___x_1978_; 
lean_dec(v___x_1976_);
v___x_1978_ = l_outOfBounds___redArg(v___x_1954_);
v___y_1970_ = v___x_1978_;
goto v___jp_1969_;
}
else
{
lean_object* v___x_1979_; 
v___x_1979_ = l_Lean_PersistentArray_get_x21___redArg(v___x_1954_, v_xs_1966_, v___x_1976_);
lean_dec(v___x_1976_);
v___y_1970_ = v___x_1979_;
goto v___jp_1969_;
}
v___jp_1969_:
{
lean_object* v_lctx_1971_; lean_object* v___x_1972_; lean_object* v___x_1973_; 
v_lctx_1971_ = lean_ctor_get(v_a_1927_, 2);
lean_inc_ref(v_lctx_1971_);
v___x_1972_ = l_Lean_LocalContext_getFVar_x21(v_lctx_1971_, v___y_1970_);
lean_dec_ref(v___y_1970_);
v___x_1973_ = l_Lean_LocalDecl_type(v___x_1972_);
lean_dec_ref(v___x_1972_);
v_type_1935_ = v___x_1973_;
v___y_1936_ = v_a_1924_;
goto v___jp_1934_;
}
}
case 10:
{
lean_object* v_expr_1980_; lean_object* v___x_1981_; 
v_expr_1980_ = lean_ctor_get(v_e_1922_, 1);
lean_inc_ref(v_expr_1980_);
v___x_1981_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO(v_expr_1980_, v_a_1923_, v_a_1924_, v_a_1925_, v_a_1926_, v_a_1927_, v_a_1928_, v_a_1929_, v_a_1930_);
if (lean_obj_tag(v___x_1981_) == 0)
{
lean_object* v_a_1982_; 
v_a_1982_ = lean_ctor_get(v___x_1981_, 0);
lean_inc(v_a_1982_);
lean_dec_ref_known(v___x_1981_, 1);
v_type_1935_ = v_a_1982_;
v___y_1936_ = v_a_1924_;
goto v___jp_1934_;
}
else
{
lean_dec_ref_known(v_e_1922_, 2);
return v___x_1981_;
}
}
case 5:
{
lean_object* v_fn_1983_; lean_object* v_arg_1984_; lean_object* v___x_1985_; 
v_fn_1983_ = lean_ctor_get(v_e_1922_, 0);
v_arg_1984_ = lean_ctor_get(v_e_1922_, 1);
lean_inc_ref(v_fn_1983_);
v___x_1985_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO(v_fn_1983_, v_a_1923_, v_a_1924_, v_a_1925_, v_a_1926_, v_a_1927_, v_a_1928_, v_a_1929_, v_a_1930_);
if (lean_obj_tag(v___x_1985_) == 0)
{
lean_object* v_a_1986_; lean_object* v___x_1987_; 
v_a_1986_ = lean_ctor_get(v___x_1985_, 0);
lean_inc(v_a_1986_);
lean_dec_ref_known(v___x_1985_, 1);
v___x_1987_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall___redArg(v_a_1986_, v_a_1925_, v_a_1926_, v_a_1927_, v_a_1928_, v_a_1929_, v_a_1930_);
if (lean_obj_tag(v___x_1987_) == 0)
{
lean_object* v_a_1988_; 
v_a_1988_ = lean_ctor_get(v___x_1987_, 0);
lean_inc(v_a_1988_);
lean_dec_ref_known(v___x_1987_, 1);
if (lean_obj_tag(v_a_1988_) == 7)
{
lean_object* v_body_1989_; uint8_t v___x_1990_; 
v_body_1989_ = lean_ctor_get(v_a_1988_, 2);
lean_inc_ref(v_body_1989_);
lean_dec_ref_known(v_a_1988_, 3);
v___x_1990_ = l_Lean_Expr_hasLooseBVars(v_body_1989_);
if (v___x_1990_ == 0)
{
v_type_1935_ = v_body_1989_;
v___y_1936_ = v_a_1924_;
goto v___jp_1934_;
}
else
{
lean_object* v___x_1991_; 
lean_inc_ref(v_arg_1984_);
v___x_1991_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv(v_arg_1984_, v_a_1923_, v_a_1924_, v_a_1925_, v_a_1926_, v_a_1927_, v_a_1928_, v_a_1929_, v_a_1930_);
if (lean_obj_tag(v___x_1991_) == 0)
{
lean_object* v_a_1992_; lean_object* v___x_1993_; lean_object* v___x_1994_; 
v_a_1992_ = lean_ctor_get(v___x_1991_, 0);
lean_inc(v_a_1992_);
lean_dec_ref_known(v___x_1991_, 1);
v___x_1993_ = lean_expr_instantiate1(v_body_1989_, v_a_1992_);
lean_dec(v_a_1992_);
lean_dec_ref(v_body_1989_);
v___x_1994_ = l_Lean_Meta_Sym_shareCommonInc(v___x_1993_, v_a_1925_, v_a_1926_, v_a_1927_, v_a_1928_, v_a_1929_, v_a_1930_);
if (lean_obj_tag(v___x_1994_) == 0)
{
lean_object* v_a_1995_; 
v_a_1995_ = lean_ctor_get(v___x_1994_, 0);
lean_inc(v_a_1995_);
lean_dec_ref_known(v___x_1994_, 1);
v_type_1935_ = v_a_1995_;
v___y_1936_ = v_a_1924_;
goto v___jp_1934_;
}
else
{
lean_dec_ref_known(v_e_1922_, 2);
return v___x_1994_;
}
}
else
{
lean_dec_ref(v_body_1989_);
lean_dec_ref_known(v_e_1922_, 2);
return v___x_1991_;
}
}
}
else
{
lean_object* v___x_1996_; lean_object* v___x_1997_; 
lean_dec(v_a_1988_);
v___x_1996_ = lean_obj_once(&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO___closed__2, &l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO___closed__2_once, _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO___closed__2);
v___x_1997_ = l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0(v___x_1996_, v_a_1923_, v_a_1924_, v_a_1925_, v_a_1926_, v_a_1927_, v_a_1928_, v_a_1929_, v_a_1930_);
if (lean_obj_tag(v___x_1997_) == 0)
{
lean_object* v_a_1998_; 
v_a_1998_ = lean_ctor_get(v___x_1997_, 0);
lean_inc(v_a_1998_);
lean_dec_ref_known(v___x_1997_, 1);
v_type_1935_ = v_a_1998_;
v___y_1936_ = v_a_1924_;
goto v___jp_1934_;
}
else
{
lean_dec_ref_known(v_e_1922_, 2);
return v___x_1997_;
}
}
}
else
{
lean_dec_ref_known(v_e_1922_, 2);
return v___x_1987_;
}
}
else
{
lean_dec_ref_known(v_e_1922_, 2);
return v___x_1985_;
}
}
default: 
{
lean_object* v___x_1999_; 
lean_inc_ref(v_e_1922_);
v___x_1999_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeFallback(v_e_1922_, v_a_1923_, v_a_1924_, v_a_1925_, v_a_1926_, v_a_1927_, v_a_1928_, v_a_1929_, v_a_1930_);
if (lean_obj_tag(v___x_1999_) == 0)
{
lean_object* v_a_2000_; 
v_a_2000_ = lean_ctor_get(v___x_1999_, 0);
lean_inc(v_a_2000_);
lean_dec_ref_known(v___x_1999_, 1);
v_type_1935_ = v_a_2000_;
v___y_1936_ = v_a_1924_;
goto v___jp_1934_;
}
else
{
lean_dec_ref(v_e_1922_);
return v___x_1999_;
}
}
}
}
v___jp_1934_:
{
lean_object* v___x_1937_; lean_object* v_visited_1938_; lean_object* v_types_1939_; lean_object* v_subst_1940_; lean_object* v_visitedClosed_1941_; lean_object* v_hasDepLetCache_1942_; lean_object* v_numConverted_1943_; lean_object* v___x_1945_; uint8_t v_isShared_1946_; uint8_t v_isSharedCheck_1953_; 
v___x_1937_ = lean_st_ref_take(v___y_1936_);
v_visited_1938_ = lean_ctor_get(v___x_1937_, 0);
v_types_1939_ = lean_ctor_get(v___x_1937_, 1);
v_subst_1940_ = lean_ctor_get(v___x_1937_, 2);
v_visitedClosed_1941_ = lean_ctor_get(v___x_1937_, 3);
v_hasDepLetCache_1942_ = lean_ctor_get(v___x_1937_, 4);
v_numConverted_1943_ = lean_ctor_get(v___x_1937_, 5);
v_isSharedCheck_1953_ = !lean_is_exclusive(v___x_1937_);
if (v_isSharedCheck_1953_ == 0)
{
v___x_1945_ = v___x_1937_;
v_isShared_1946_ = v_isSharedCheck_1953_;
goto v_resetjp_1944_;
}
else
{
lean_inc(v_numConverted_1943_);
lean_inc(v_hasDepLetCache_1942_);
lean_inc(v_visitedClosed_1941_);
lean_inc(v_subst_1940_);
lean_inc(v_types_1939_);
lean_inc(v_visited_1938_);
lean_dec(v___x_1937_);
v___x_1945_ = lean_box(0);
v_isShared_1946_ = v_isSharedCheck_1953_;
goto v_resetjp_1944_;
}
v_resetjp_1944_:
{
lean_object* v___x_1947_; lean_object* v___x_1949_; 
lean_inc_ref(v_type_1935_);
v___x_1947_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1___redArg(v_types_1939_, v_e_1922_, v_type_1935_);
if (v_isShared_1946_ == 0)
{
lean_ctor_set(v___x_1945_, 1, v___x_1947_);
v___x_1949_ = v___x_1945_;
goto v_reusejp_1948_;
}
else
{
lean_object* v_reuseFailAlloc_1952_; 
v_reuseFailAlloc_1952_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1952_, 0, v_visited_1938_);
lean_ctor_set(v_reuseFailAlloc_1952_, 1, v___x_1947_);
lean_ctor_set(v_reuseFailAlloc_1952_, 2, v_subst_1940_);
lean_ctor_set(v_reuseFailAlloc_1952_, 3, v_visitedClosed_1941_);
lean_ctor_set(v_reuseFailAlloc_1952_, 4, v_hasDepLetCache_1942_);
lean_ctor_set(v_reuseFailAlloc_1952_, 5, v_numConverted_1943_);
v___x_1949_ = v_reuseFailAlloc_1952_;
goto v_reusejp_1948_;
}
v_reusejp_1948_:
{
lean_object* v___x_1950_; lean_object* v___x_1951_; 
v___x_1950_ = lean_st_ref_put(v___y_1936_, v___x_1949_);
v___x_1951_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1951_, 0, v_type_1935_);
return v___x_1951_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO___boxed(lean_object* v_e_2001_, lean_object* v_a_2002_, lean_object* v_a_2003_, lean_object* v_a_2004_, lean_object* v_a_2005_, lean_object* v_a_2006_, lean_object* v_a_2007_, lean_object* v_a_2008_, lean_object* v_a_2009_, lean_object* v_a_2010_){
_start:
{
lean_object* v_res_2011_; 
v_res_2011_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO(v_e_2001_, v_a_2002_, v_a_2003_, v_a_2004_, v_a_2005_, v_a_2006_, v_a_2007_, v_a_2008_, v_a_2009_);
lean_dec(v_a_2009_);
lean_dec_ref(v_a_2008_);
lean_dec(v_a_2007_);
lean_dec_ref(v_a_2006_);
lean_dec(v_a_2005_);
lean_dec_ref(v_a_2004_);
lean_dec(v_a_2003_);
lean_dec_ref(v_a_2002_);
return v_res_2011_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkFVarS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__1___redArg(lean_object* v_fvarId_2012_, lean_object* v___y_2013_){
_start:
{
lean_object* v___x_2015_; lean_object* v___x_2016_; 
v___x_2015_ = l_Lean_Expr_fvar___override(v_fvarId_2012_);
v___x_2016_ = l_Lean_Meta_Sym_Internal_Sym_share1___redArg(v___x_2015_, v___y_2013_);
return v___x_2016_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkFVarS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__1___redArg___boxed(lean_object* v_fvarId_2017_, lean_object* v___y_2018_, lean_object* v___y_2019_){
_start:
{
lean_object* v_res_2020_; 
v_res_2020_ = l_Lean_Meta_Sym_Internal_mkFVarS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__1___redArg(v_fvarId_2017_, v___y_2018_);
lean_dec(v___y_2018_);
return v_res_2020_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkFVarS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__1(lean_object* v_fvarId_2021_, lean_object* v___y_2022_, lean_object* v___y_2023_, lean_object* v___y_2024_, lean_object* v___y_2025_, lean_object* v___y_2026_, lean_object* v___y_2027_, lean_object* v___y_2028_, lean_object* v___y_2029_){
_start:
{
lean_object* v___x_2031_; 
v___x_2031_ = l_Lean_Meta_Sym_Internal_mkFVarS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__1___redArg(v_fvarId_2021_, v___y_2025_);
return v___x_2031_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkFVarS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__1___boxed(lean_object* v_fvarId_2032_, lean_object* v___y_2033_, lean_object* v___y_2034_, lean_object* v___y_2035_, lean_object* v___y_2036_, lean_object* v___y_2037_, lean_object* v___y_2038_, lean_object* v___y_2039_, lean_object* v___y_2040_, lean_object* v___y_2041_){
_start:
{
lean_object* v_res_2042_; 
v_res_2042_ = l_Lean_Meta_Sym_Internal_mkFVarS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__1(v_fvarId_2032_, v___y_2033_, v___y_2034_, v___y_2035_, v___y_2036_, v___y_2037_, v___y_2038_, v___y_2039_, v___y_2040_);
lean_dec(v___y_2040_);
lean_dec_ref(v___y_2039_);
lean_dec(v___y_2038_);
lean_dec_ref(v___y_2037_);
lean_dec(v___y_2036_);
lean_dec_ref(v___y_2035_);
lean_dec(v___y_2034_);
lean_dec_ref(v___y_2033_);
return v_res_2042_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__2___redArg___lam__0(lean_object* v_x_2043_, lean_object* v___y_2044_, lean_object* v___y_2045_, lean_object* v___y_2046_, lean_object* v___y_2047_, lean_object* v___y_2048_, lean_object* v___y_2049_, lean_object* v___y_2050_, lean_object* v___y_2051_){
_start:
{
lean_object* v___x_2053_; 
lean_inc(v___y_2047_);
lean_inc_ref(v___y_2046_);
lean_inc(v___y_2045_);
lean_inc_ref(v___y_2044_);
v___x_2053_ = lean_apply_9(v_x_2043_, v___y_2044_, v___y_2045_, v___y_2046_, v___y_2047_, v___y_2048_, v___y_2049_, v___y_2050_, v___y_2051_, lean_box(0));
return v___x_2053_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__2___redArg___lam__0___boxed(lean_object* v_x_2054_, lean_object* v___y_2055_, lean_object* v___y_2056_, lean_object* v___y_2057_, lean_object* v___y_2058_, lean_object* v___y_2059_, lean_object* v___y_2060_, lean_object* v___y_2061_, lean_object* v___y_2062_, lean_object* v___y_2063_){
_start:
{
lean_object* v_res_2064_; 
v_res_2064_ = l_Lean_Meta_withLCtx___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__2___redArg___lam__0(v_x_2054_, v___y_2055_, v___y_2056_, v___y_2057_, v___y_2058_, v___y_2059_, v___y_2060_, v___y_2061_, v___y_2062_);
lean_dec(v___y_2058_);
lean_dec_ref(v___y_2057_);
lean_dec(v___y_2056_);
lean_dec_ref(v___y_2055_);
return v_res_2064_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__2___redArg(lean_object* v_lctx_2065_, lean_object* v_localInsts_2066_, lean_object* v_x_2067_, lean_object* v___y_2068_, lean_object* v___y_2069_, lean_object* v___y_2070_, lean_object* v___y_2071_, lean_object* v___y_2072_, lean_object* v___y_2073_, lean_object* v___y_2074_, lean_object* v___y_2075_){
_start:
{
lean_object* v___f_2077_; lean_object* v___x_2078_; 
lean_inc(v___y_2071_);
lean_inc_ref(v___y_2070_);
lean_inc(v___y_2069_);
lean_inc_ref(v___y_2068_);
v___f_2077_ = lean_alloc_closure((void*)(l_Lean_Meta_withLCtx___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__2___redArg___lam__0___boxed), 10, 5);
lean_closure_set(v___f_2077_, 0, v_x_2067_);
lean_closure_set(v___f_2077_, 1, v___y_2068_);
lean_closure_set(v___f_2077_, 2, v___y_2069_);
lean_closure_set(v___f_2077_, 3, v___y_2070_);
lean_closure_set(v___f_2077_, 4, v___y_2071_);
v___x_2078_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalContextImp(lean_box(0), v_lctx_2065_, v_localInsts_2066_, v___f_2077_, v___y_2072_, v___y_2073_, v___y_2074_, v___y_2075_);
if (lean_obj_tag(v___x_2078_) == 0)
{
return v___x_2078_;
}
else
{
lean_object* v_a_2079_; lean_object* v___x_2081_; uint8_t v_isShared_2082_; uint8_t v_isSharedCheck_2086_; 
v_a_2079_ = lean_ctor_get(v___x_2078_, 0);
v_isSharedCheck_2086_ = !lean_is_exclusive(v___x_2078_);
if (v_isSharedCheck_2086_ == 0)
{
v___x_2081_ = v___x_2078_;
v_isShared_2082_ = v_isSharedCheck_2086_;
goto v_resetjp_2080_;
}
else
{
lean_inc(v_a_2079_);
lean_dec(v___x_2078_);
v___x_2081_ = lean_box(0);
v_isShared_2082_ = v_isSharedCheck_2086_;
goto v_resetjp_2080_;
}
v_resetjp_2080_:
{
lean_object* v___x_2084_; 
if (v_isShared_2082_ == 0)
{
v___x_2084_ = v___x_2081_;
goto v_reusejp_2083_;
}
else
{
lean_object* v_reuseFailAlloc_2085_; 
v_reuseFailAlloc_2085_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2085_, 0, v_a_2079_);
v___x_2084_ = v_reuseFailAlloc_2085_;
goto v_reusejp_2083_;
}
v_reusejp_2083_:
{
return v___x_2084_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__2___redArg___boxed(lean_object* v_lctx_2087_, lean_object* v_localInsts_2088_, lean_object* v_x_2089_, lean_object* v___y_2090_, lean_object* v___y_2091_, lean_object* v___y_2092_, lean_object* v___y_2093_, lean_object* v___y_2094_, lean_object* v___y_2095_, lean_object* v___y_2096_, lean_object* v___y_2097_, lean_object* v___y_2098_){
_start:
{
lean_object* v_res_2099_; 
v_res_2099_ = l_Lean_Meta_withLCtx___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__2___redArg(v_lctx_2087_, v_localInsts_2088_, v_x_2089_, v___y_2090_, v___y_2091_, v___y_2092_, v___y_2093_, v___y_2094_, v___y_2095_, v___y_2096_, v___y_2097_);
lean_dec(v___y_2097_);
lean_dec_ref(v___y_2096_);
lean_dec(v___y_2095_);
lean_dec_ref(v___y_2094_);
lean_dec(v___y_2093_);
lean_dec_ref(v___y_2092_);
lean_dec(v___y_2091_);
lean_dec_ref(v___y_2090_);
return v_res_2099_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__2(lean_object* v_00_u03b1_2100_, lean_object* v_lctx_2101_, lean_object* v_localInsts_2102_, lean_object* v_x_2103_, lean_object* v___y_2104_, lean_object* v___y_2105_, lean_object* v___y_2106_, lean_object* v___y_2107_, lean_object* v___y_2108_, lean_object* v___y_2109_, lean_object* v___y_2110_, lean_object* v___y_2111_){
_start:
{
lean_object* v___x_2113_; 
v___x_2113_ = l_Lean_Meta_withLCtx___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__2___redArg(v_lctx_2101_, v_localInsts_2102_, v_x_2103_, v___y_2104_, v___y_2105_, v___y_2106_, v___y_2107_, v___y_2108_, v___y_2109_, v___y_2110_, v___y_2111_);
return v___x_2113_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__2___boxed(lean_object* v_00_u03b1_2114_, lean_object* v_lctx_2115_, lean_object* v_localInsts_2116_, lean_object* v_x_2117_, lean_object* v___y_2118_, lean_object* v___y_2119_, lean_object* v___y_2120_, lean_object* v___y_2121_, lean_object* v___y_2122_, lean_object* v___y_2123_, lean_object* v___y_2124_, lean_object* v___y_2125_, lean_object* v___y_2126_){
_start:
{
lean_object* v_res_2127_; 
v_res_2127_ = l_Lean_Meta_withLCtx___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__2(v_00_u03b1_2114_, v_lctx_2115_, v_localInsts_2116_, v_x_2117_, v___y_2118_, v___y_2119_, v___y_2120_, v___y_2121_, v___y_2122_, v___y_2123_, v___y_2124_, v___y_2125_);
lean_dec(v___y_2125_);
lean_dec_ref(v___y_2124_);
lean_dec(v___y_2123_);
lean_dec_ref(v___y_2122_);
lean_dec(v___y_2121_);
lean_dec_ref(v___y_2120_);
lean_dec(v___y_2119_);
lean_dec_ref(v___y_2118_);
return v_res_2127_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg___lam__0(lean_object* v___y_2128_, lean_object* v_visited_2129_, lean_object* v_types_2130_, lean_object* v_subst_2131_, lean_object* v_a_x3f_2132_){
_start:
{
lean_object* v___x_2134_; lean_object* v_visitedClosed_2135_; lean_object* v_hasDepLetCache_2136_; lean_object* v_numConverted_2137_; lean_object* v___x_2139_; uint8_t v_isShared_2140_; uint8_t v_isSharedCheck_2147_; 
v___x_2134_ = lean_st_ref_take(v___y_2128_);
v_visitedClosed_2135_ = lean_ctor_get(v___x_2134_, 3);
v_hasDepLetCache_2136_ = lean_ctor_get(v___x_2134_, 4);
v_numConverted_2137_ = lean_ctor_get(v___x_2134_, 5);
v_isSharedCheck_2147_ = !lean_is_exclusive(v___x_2134_);
if (v_isSharedCheck_2147_ == 0)
{
lean_object* v_unused_2148_; lean_object* v_unused_2149_; lean_object* v_unused_2150_; 
v_unused_2148_ = lean_ctor_get(v___x_2134_, 2);
lean_dec(v_unused_2148_);
v_unused_2149_ = lean_ctor_get(v___x_2134_, 1);
lean_dec(v_unused_2149_);
v_unused_2150_ = lean_ctor_get(v___x_2134_, 0);
lean_dec(v_unused_2150_);
v___x_2139_ = v___x_2134_;
v_isShared_2140_ = v_isSharedCheck_2147_;
goto v_resetjp_2138_;
}
else
{
lean_inc(v_numConverted_2137_);
lean_inc(v_hasDepLetCache_2136_);
lean_inc(v_visitedClosed_2135_);
lean_dec(v___x_2134_);
v___x_2139_ = lean_box(0);
v_isShared_2140_ = v_isSharedCheck_2147_;
goto v_resetjp_2138_;
}
v_resetjp_2138_:
{
lean_object* v___x_2141_; lean_object* v___x_2143_; 
v___x_2141_ = lean_box(0);
if (v_isShared_2140_ == 0)
{
lean_ctor_set(v___x_2139_, 2, v_subst_2131_);
lean_ctor_set(v___x_2139_, 1, v_types_2130_);
lean_ctor_set(v___x_2139_, 0, v_visited_2129_);
v___x_2143_ = v___x_2139_;
goto v_reusejp_2142_;
}
else
{
lean_object* v_reuseFailAlloc_2146_; 
v_reuseFailAlloc_2146_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_2146_, 0, v_visited_2129_);
lean_ctor_set(v_reuseFailAlloc_2146_, 1, v_types_2130_);
lean_ctor_set(v_reuseFailAlloc_2146_, 2, v_subst_2131_);
lean_ctor_set(v_reuseFailAlloc_2146_, 3, v_visitedClosed_2135_);
lean_ctor_set(v_reuseFailAlloc_2146_, 4, v_hasDepLetCache_2136_);
lean_ctor_set(v_reuseFailAlloc_2146_, 5, v_numConverted_2137_);
v___x_2143_ = v_reuseFailAlloc_2146_;
goto v_reusejp_2142_;
}
v_reusejp_2142_:
{
lean_object* v___x_2144_; lean_object* v___x_2145_; 
v___x_2144_ = lean_st_ref_put(v___y_2128_, v___x_2143_);
v___x_2145_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2145_, 0, v___x_2141_);
return v___x_2145_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg___lam__0___boxed(lean_object* v___y_2151_, lean_object* v_visited_2152_, lean_object* v_types_2153_, lean_object* v_subst_2154_, lean_object* v_a_x3f_2155_, lean_object* v___y_2156_){
_start:
{
lean_object* v_res_2157_; 
v_res_2157_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg___lam__0(v___y_2151_, v_visited_2152_, v_types_2153_, v_subst_2154_, v_a_x3f_2155_);
lean_dec(v_a_x3f_2155_);
lean_dec(v___y_2151_);
return v_res_2157_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg___lam__1(lean_object* v_k_2158_, lean_object* v_a_2159_, uint8_t v_tainted_2160_, uint8_t v_isCandidate_2161_, lean_object* v___y_2162_, lean_object* v___y_2163_, lean_object* v___y_2164_, lean_object* v___y_2165_, lean_object* v___y_2166_, lean_object* v___y_2167_, lean_object* v___y_2168_, lean_object* v___y_2169_){
_start:
{
lean_object* v_xs_2171_; lean_object* v_numCandidates_2172_; lean_object* v_cleanSuffix_2173_; lean_object* v___x_2175_; uint8_t v_isShared_2176_; uint8_t v_isSharedCheck_2239_; 
v_xs_2171_ = lean_ctor_get(v___y_2162_, 0);
v_numCandidates_2172_ = lean_ctor_get(v___y_2162_, 1);
v_cleanSuffix_2173_ = lean_ctor_get(v___y_2162_, 2);
v_isSharedCheck_2239_ = !lean_is_exclusive(v___y_2162_);
if (v_isSharedCheck_2239_ == 0)
{
v___x_2175_ = v___y_2162_;
v_isShared_2176_ = v_isSharedCheck_2239_;
goto v_resetjp_2174_;
}
else
{
lean_inc(v_cleanSuffix_2173_);
lean_inc(v_numCandidates_2172_);
lean_inc(v_xs_2171_);
lean_dec(v___y_2162_);
v___x_2175_ = lean_box(0);
v_isShared_2176_ = v_isSharedCheck_2239_;
goto v_resetjp_2174_;
}
v_resetjp_2174_:
{
lean_object* v___y_2178_; lean_object* v___x_2224_; lean_object* v___y_2226_; 
lean_inc_ref(v_a_2159_);
v___x_2224_ = l_Lean_PersistentArray_push___redArg(v_xs_2171_, v_a_2159_);
if (v_isCandidate_2161_ == 0)
{
lean_object* v___x_2237_; 
v___x_2237_ = lean_unsigned_to_nat(0u);
v___y_2226_ = v___x_2237_;
goto v___jp_2225_;
}
else
{
lean_object* v___x_2238_; 
v___x_2238_ = lean_unsigned_to_nat(1u);
v___y_2226_ = v___x_2238_;
goto v___jp_2225_;
}
v___jp_2177_:
{
lean_object* v___x_2179_; lean_object* v_visited_2180_; lean_object* v_types_2181_; lean_object* v_subst_2182_; lean_object* v_visitedClosed_2183_; lean_object* v_hasDepLetCache_2184_; lean_object* v_numConverted_2185_; lean_object* v___x_2187_; uint8_t v_isShared_2188_; uint8_t v_isSharedCheck_2223_; 
v___x_2179_ = lean_st_ref_take(v___y_2163_);
v_visited_2180_ = lean_ctor_get(v___x_2179_, 0);
v_types_2181_ = lean_ctor_get(v___x_2179_, 1);
v_subst_2182_ = lean_ctor_get(v___x_2179_, 2);
v_visitedClosed_2183_ = lean_ctor_get(v___x_2179_, 3);
v_hasDepLetCache_2184_ = lean_ctor_get(v___x_2179_, 4);
v_numConverted_2185_ = lean_ctor_get(v___x_2179_, 5);
v_isSharedCheck_2223_ = !lean_is_exclusive(v___x_2179_);
if (v_isSharedCheck_2223_ == 0)
{
v___x_2187_ = v___x_2179_;
v_isShared_2188_ = v_isSharedCheck_2223_;
goto v_resetjp_2186_;
}
else
{
lean_inc(v_numConverted_2185_);
lean_inc(v_hasDepLetCache_2184_);
lean_inc(v_visitedClosed_2183_);
lean_inc(v_subst_2182_);
lean_inc(v_types_2181_);
lean_inc(v_visited_2180_);
lean_dec(v___x_2179_);
v___x_2187_ = lean_box(0);
v_isShared_2188_ = v_isSharedCheck_2223_;
goto v_resetjp_2186_;
}
v_resetjp_2186_:
{
lean_object* v___x_2189_; lean_object* v___x_2191_; 
v___x_2189_ = lean_obj_once(&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__1, &l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__1_once, _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__1);
if (v_isShared_2188_ == 0)
{
lean_ctor_set(v___x_2187_, 2, v___x_2189_);
lean_ctor_set(v___x_2187_, 1, v___x_2189_);
lean_ctor_set(v___x_2187_, 0, v___x_2189_);
v___x_2191_ = v___x_2187_;
goto v_reusejp_2190_;
}
else
{
lean_object* v_reuseFailAlloc_2222_; 
v_reuseFailAlloc_2222_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_2222_, 0, v___x_2189_);
lean_ctor_set(v_reuseFailAlloc_2222_, 1, v___x_2189_);
lean_ctor_set(v_reuseFailAlloc_2222_, 2, v___x_2189_);
lean_ctor_set(v_reuseFailAlloc_2222_, 3, v_visitedClosed_2183_);
lean_ctor_set(v_reuseFailAlloc_2222_, 4, v_hasDepLetCache_2184_);
lean_ctor_set(v_reuseFailAlloc_2222_, 5, v_numConverted_2185_);
v___x_2191_ = v_reuseFailAlloc_2222_;
goto v_reusejp_2190_;
}
v_reusejp_2190_:
{
lean_object* v___x_2192_; lean_object* v_r_2193_; 
v___x_2192_ = lean_st_ref_put(v___y_2163_, v___x_2191_);
lean_inc(v___y_2169_);
lean_inc_ref(v___y_2168_);
lean_inc(v___y_2167_);
lean_inc_ref(v___y_2166_);
lean_inc(v___y_2165_);
lean_inc_ref(v___y_2164_);
lean_inc(v___y_2163_);
v_r_2193_ = lean_apply_10(v_k_2158_, v_a_2159_, v___y_2178_, v___y_2163_, v___y_2164_, v___y_2165_, v___y_2166_, v___y_2167_, v___y_2168_, v___y_2169_, lean_box(0));
if (lean_obj_tag(v_r_2193_) == 0)
{
lean_object* v_a_2194_; lean_object* v___x_2196_; uint8_t v_isShared_2197_; uint8_t v_isSharedCheck_2210_; 
v_a_2194_ = lean_ctor_get(v_r_2193_, 0);
v_isSharedCheck_2210_ = !lean_is_exclusive(v_r_2193_);
if (v_isSharedCheck_2210_ == 0)
{
v___x_2196_ = v_r_2193_;
v_isShared_2197_ = v_isSharedCheck_2210_;
goto v_resetjp_2195_;
}
else
{
lean_inc(v_a_2194_);
lean_dec(v_r_2193_);
v___x_2196_ = lean_box(0);
v_isShared_2197_ = v_isSharedCheck_2210_;
goto v_resetjp_2195_;
}
v_resetjp_2195_:
{
lean_object* v___x_2199_; 
lean_inc(v_a_2194_);
if (v_isShared_2197_ == 0)
{
lean_ctor_set_tag(v___x_2196_, 1);
v___x_2199_ = v___x_2196_;
goto v_reusejp_2198_;
}
else
{
lean_object* v_reuseFailAlloc_2209_; 
v_reuseFailAlloc_2209_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2209_, 0, v_a_2194_);
v___x_2199_ = v_reuseFailAlloc_2209_;
goto v_reusejp_2198_;
}
v_reusejp_2198_:
{
lean_object* v___x_2200_; lean_object* v___x_2202_; uint8_t v_isShared_2203_; uint8_t v_isSharedCheck_2207_; 
v___x_2200_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg___lam__0(v___y_2163_, v_visited_2180_, v_types_2181_, v_subst_2182_, v___x_2199_);
lean_dec_ref(v___x_2199_);
v_isSharedCheck_2207_ = !lean_is_exclusive(v___x_2200_);
if (v_isSharedCheck_2207_ == 0)
{
lean_object* v_unused_2208_; 
v_unused_2208_ = lean_ctor_get(v___x_2200_, 0);
lean_dec(v_unused_2208_);
v___x_2202_ = v___x_2200_;
v_isShared_2203_ = v_isSharedCheck_2207_;
goto v_resetjp_2201_;
}
else
{
lean_dec(v___x_2200_);
v___x_2202_ = lean_box(0);
v_isShared_2203_ = v_isSharedCheck_2207_;
goto v_resetjp_2201_;
}
v_resetjp_2201_:
{
lean_object* v___x_2205_; 
if (v_isShared_2203_ == 0)
{
lean_ctor_set(v___x_2202_, 0, v_a_2194_);
v___x_2205_ = v___x_2202_;
goto v_reusejp_2204_;
}
else
{
lean_object* v_reuseFailAlloc_2206_; 
v_reuseFailAlloc_2206_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2206_, 0, v_a_2194_);
v___x_2205_ = v_reuseFailAlloc_2206_;
goto v_reusejp_2204_;
}
v_reusejp_2204_:
{
return v___x_2205_;
}
}
}
}
}
else
{
lean_object* v_a_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2215_; uint8_t v_isShared_2216_; uint8_t v_isSharedCheck_2220_; 
v_a_2211_ = lean_ctor_get(v_r_2193_, 0);
lean_inc(v_a_2211_);
lean_dec_ref_known(v_r_2193_, 1);
v___x_2212_ = lean_box(0);
v___x_2213_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg___lam__0(v___y_2163_, v_visited_2180_, v_types_2181_, v_subst_2182_, v___x_2212_);
v_isSharedCheck_2220_ = !lean_is_exclusive(v___x_2213_);
if (v_isSharedCheck_2220_ == 0)
{
lean_object* v_unused_2221_; 
v_unused_2221_ = lean_ctor_get(v___x_2213_, 0);
lean_dec(v_unused_2221_);
v___x_2215_ = v___x_2213_;
v_isShared_2216_ = v_isSharedCheck_2220_;
goto v_resetjp_2214_;
}
else
{
lean_dec(v___x_2213_);
v___x_2215_ = lean_box(0);
v_isShared_2216_ = v_isSharedCheck_2220_;
goto v_resetjp_2214_;
}
v_resetjp_2214_:
{
lean_object* v___x_2218_; 
if (v_isShared_2216_ == 0)
{
lean_ctor_set_tag(v___x_2215_, 1);
lean_ctor_set(v___x_2215_, 0, v_a_2211_);
v___x_2218_ = v___x_2215_;
goto v_reusejp_2217_;
}
else
{
lean_object* v_reuseFailAlloc_2219_; 
v_reuseFailAlloc_2219_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2219_, 0, v_a_2211_);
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
}
}
v___jp_2225_:
{
lean_object* v___x_2227_; 
v___x_2227_ = lean_nat_add(v_numCandidates_2172_, v___y_2226_);
lean_dec(v_numCandidates_2172_);
if (v_tainted_2160_ == 0)
{
lean_object* v___x_2228_; lean_object* v___x_2229_; lean_object* v___x_2231_; 
v___x_2228_ = lean_unsigned_to_nat(1u);
v___x_2229_ = lean_nat_add(v_cleanSuffix_2173_, v___x_2228_);
lean_dec(v_cleanSuffix_2173_);
if (v_isShared_2176_ == 0)
{
lean_ctor_set(v___x_2175_, 2, v___x_2229_);
lean_ctor_set(v___x_2175_, 1, v___x_2227_);
lean_ctor_set(v___x_2175_, 0, v___x_2224_);
v___x_2231_ = v___x_2175_;
goto v_reusejp_2230_;
}
else
{
lean_object* v_reuseFailAlloc_2232_; 
v_reuseFailAlloc_2232_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2232_, 0, v___x_2224_);
lean_ctor_set(v_reuseFailAlloc_2232_, 1, v___x_2227_);
lean_ctor_set(v_reuseFailAlloc_2232_, 2, v___x_2229_);
v___x_2231_ = v_reuseFailAlloc_2232_;
goto v_reusejp_2230_;
}
v_reusejp_2230_:
{
v___y_2178_ = v___x_2231_;
goto v___jp_2177_;
}
}
else
{
lean_object* v___x_2233_; lean_object* v___x_2235_; 
lean_dec(v_cleanSuffix_2173_);
v___x_2233_ = lean_unsigned_to_nat(0u);
if (v_isShared_2176_ == 0)
{
lean_ctor_set(v___x_2175_, 2, v___x_2233_);
lean_ctor_set(v___x_2175_, 1, v___x_2227_);
lean_ctor_set(v___x_2175_, 0, v___x_2224_);
v___x_2235_ = v___x_2175_;
goto v_reusejp_2234_;
}
else
{
lean_object* v_reuseFailAlloc_2236_; 
v_reuseFailAlloc_2236_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2236_, 0, v___x_2224_);
lean_ctor_set(v_reuseFailAlloc_2236_, 1, v___x_2227_);
lean_ctor_set(v_reuseFailAlloc_2236_, 2, v___x_2233_);
v___x_2235_ = v_reuseFailAlloc_2236_;
goto v_reusejp_2234_;
}
v_reusejp_2234_:
{
v___y_2178_ = v___x_2235_;
goto v___jp_2177_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg___lam__1___boxed(lean_object* v_k_2240_, lean_object* v_a_2241_, lean_object* v_tainted_2242_, lean_object* v_isCandidate_2243_, lean_object* v___y_2244_, lean_object* v___y_2245_, lean_object* v___y_2246_, lean_object* v___y_2247_, lean_object* v___y_2248_, lean_object* v___y_2249_, lean_object* v___y_2250_, lean_object* v___y_2251_, lean_object* v___y_2252_){
_start:
{
uint8_t v_tainted_boxed_2253_; uint8_t v_isCandidate_boxed_2254_; lean_object* v_res_2255_; 
v_tainted_boxed_2253_ = lean_unbox(v_tainted_2242_);
v_isCandidate_boxed_2254_ = lean_unbox(v_isCandidate_2243_);
v_res_2255_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg___lam__1(v_k_2240_, v_a_2241_, v_tainted_boxed_2253_, v_isCandidate_boxed_2254_, v___y_2244_, v___y_2245_, v___y_2246_, v___y_2247_, v___y_2248_, v___y_2249_, v___y_2250_, v___y_2251_);
lean_dec(v___y_2251_);
lean_dec_ref(v___y_2250_);
lean_dec(v___y_2249_);
lean_dec_ref(v___y_2248_);
lean_dec(v___y_2247_);
lean_dec_ref(v___y_2246_);
lean_dec(v___y_2245_);
return v_res_2255_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__0_spec__0___redArg(lean_object* v___y_2256_){
_start:
{
lean_object* v___x_2258_; lean_object* v_ngen_2259_; lean_object* v_namePrefix_2260_; lean_object* v_idx_2261_; lean_object* v___x_2263_; uint8_t v_isShared_2264_; uint8_t v_isSharedCheck_2291_; 
v___x_2258_ = lean_st_ref_get(v___y_2256_);
v_ngen_2259_ = lean_ctor_get(v___x_2258_, 2);
lean_inc_ref(v_ngen_2259_);
lean_dec(v___x_2258_);
v_namePrefix_2260_ = lean_ctor_get(v_ngen_2259_, 0);
v_idx_2261_ = lean_ctor_get(v_ngen_2259_, 1);
v_isSharedCheck_2291_ = !lean_is_exclusive(v_ngen_2259_);
if (v_isSharedCheck_2291_ == 0)
{
v___x_2263_ = v_ngen_2259_;
v_isShared_2264_ = v_isSharedCheck_2291_;
goto v_resetjp_2262_;
}
else
{
lean_inc(v_idx_2261_);
lean_inc(v_namePrefix_2260_);
lean_dec(v_ngen_2259_);
v___x_2263_ = lean_box(0);
v_isShared_2264_ = v_isSharedCheck_2291_;
goto v_resetjp_2262_;
}
v_resetjp_2262_:
{
lean_object* v_r_2265_; lean_object* v___x_2266_; lean_object* v___x_2267_; lean_object* v___x_2269_; 
lean_inc(v_idx_2261_);
lean_inc(v_namePrefix_2260_);
v_r_2265_ = l_Lean_Name_num___override(v_namePrefix_2260_, v_idx_2261_);
v___x_2266_ = lean_unsigned_to_nat(1u);
v___x_2267_ = lean_nat_add(v_idx_2261_, v___x_2266_);
lean_dec(v_idx_2261_);
if (v_isShared_2264_ == 0)
{
lean_ctor_set(v___x_2263_, 1, v___x_2267_);
v___x_2269_ = v___x_2263_;
goto v_reusejp_2268_;
}
else
{
lean_object* v_reuseFailAlloc_2290_; 
v_reuseFailAlloc_2290_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2290_, 0, v_namePrefix_2260_);
lean_ctor_set(v_reuseFailAlloc_2290_, 1, v___x_2267_);
v___x_2269_ = v_reuseFailAlloc_2290_;
goto v_reusejp_2268_;
}
v_reusejp_2268_:
{
lean_object* v___x_2270_; lean_object* v_env_2271_; lean_object* v_nextMacroScope_2272_; lean_object* v_auxDeclNGen_2273_; lean_object* v_traceState_2274_; lean_object* v_cache_2275_; lean_object* v_recordedDeps_2276_; lean_object* v_messages_2277_; lean_object* v_infoState_2278_; lean_object* v_snapshotTasks_2279_; lean_object* v___x_2281_; uint8_t v_isShared_2282_; uint8_t v_isSharedCheck_2288_; 
v___x_2270_ = lean_st_ref_take(v___y_2256_);
v_env_2271_ = lean_ctor_get(v___x_2270_, 0);
v_nextMacroScope_2272_ = lean_ctor_get(v___x_2270_, 1);
v_auxDeclNGen_2273_ = lean_ctor_get(v___x_2270_, 3);
v_traceState_2274_ = lean_ctor_get(v___x_2270_, 4);
v_cache_2275_ = lean_ctor_get(v___x_2270_, 5);
v_recordedDeps_2276_ = lean_ctor_get(v___x_2270_, 6);
v_messages_2277_ = lean_ctor_get(v___x_2270_, 7);
v_infoState_2278_ = lean_ctor_get(v___x_2270_, 8);
v_snapshotTasks_2279_ = lean_ctor_get(v___x_2270_, 9);
v_isSharedCheck_2288_ = !lean_is_exclusive(v___x_2270_);
if (v_isSharedCheck_2288_ == 0)
{
lean_object* v_unused_2289_; 
v_unused_2289_ = lean_ctor_get(v___x_2270_, 2);
lean_dec(v_unused_2289_);
v___x_2281_ = v___x_2270_;
v_isShared_2282_ = v_isSharedCheck_2288_;
goto v_resetjp_2280_;
}
else
{
lean_inc(v_snapshotTasks_2279_);
lean_inc(v_infoState_2278_);
lean_inc(v_messages_2277_);
lean_inc(v_recordedDeps_2276_);
lean_inc(v_cache_2275_);
lean_inc(v_traceState_2274_);
lean_inc(v_auxDeclNGen_2273_);
lean_inc(v_nextMacroScope_2272_);
lean_inc(v_env_2271_);
lean_dec(v___x_2270_);
v___x_2281_ = lean_box(0);
v_isShared_2282_ = v_isSharedCheck_2288_;
goto v_resetjp_2280_;
}
v_resetjp_2280_:
{
lean_object* v___x_2284_; 
if (v_isShared_2282_ == 0)
{
lean_ctor_set(v___x_2281_, 2, v___x_2269_);
v___x_2284_ = v___x_2281_;
goto v_reusejp_2283_;
}
else
{
lean_object* v_reuseFailAlloc_2287_; 
v_reuseFailAlloc_2287_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2287_, 0, v_env_2271_);
lean_ctor_set(v_reuseFailAlloc_2287_, 1, v_nextMacroScope_2272_);
lean_ctor_set(v_reuseFailAlloc_2287_, 2, v___x_2269_);
lean_ctor_set(v_reuseFailAlloc_2287_, 3, v_auxDeclNGen_2273_);
lean_ctor_set(v_reuseFailAlloc_2287_, 4, v_traceState_2274_);
lean_ctor_set(v_reuseFailAlloc_2287_, 5, v_cache_2275_);
lean_ctor_set(v_reuseFailAlloc_2287_, 6, v_recordedDeps_2276_);
lean_ctor_set(v_reuseFailAlloc_2287_, 7, v_messages_2277_);
lean_ctor_set(v_reuseFailAlloc_2287_, 8, v_infoState_2278_);
lean_ctor_set(v_reuseFailAlloc_2287_, 9, v_snapshotTasks_2279_);
v___x_2284_ = v_reuseFailAlloc_2287_;
goto v_reusejp_2283_;
}
v_reusejp_2283_:
{
lean_object* v___x_2285_; lean_object* v___x_2286_; 
v___x_2285_ = lean_st_ref_put(v___y_2256_, v___x_2284_);
v___x_2286_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2286_, 0, v_r_2265_);
return v___x_2286_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__0_spec__0___redArg___boxed(lean_object* v___y_2292_, lean_object* v___y_2293_){
_start:
{
lean_object* v_res_2294_; 
v_res_2294_ = l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__0_spec__0___redArg(v___y_2292_);
lean_dec(v___y_2292_);
return v_res_2294_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__0(lean_object* v___y_2295_, lean_object* v___y_2296_, lean_object* v___y_2297_, lean_object* v___y_2298_, lean_object* v___y_2299_, lean_object* v___y_2300_, lean_object* v___y_2301_, lean_object* v___y_2302_){
_start:
{
lean_object* v___x_2304_; lean_object* v_a_2305_; lean_object* v___x_2307_; uint8_t v_isShared_2308_; uint8_t v_isSharedCheck_2312_; 
v___x_2304_ = l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__0_spec__0___redArg(v___y_2302_);
v_a_2305_ = lean_ctor_get(v___x_2304_, 0);
v_isSharedCheck_2312_ = !lean_is_exclusive(v___x_2304_);
if (v_isSharedCheck_2312_ == 0)
{
v___x_2307_ = v___x_2304_;
v_isShared_2308_ = v_isSharedCheck_2312_;
goto v_resetjp_2306_;
}
else
{
lean_inc(v_a_2305_);
lean_dec(v___x_2304_);
v___x_2307_ = lean_box(0);
v_isShared_2308_ = v_isSharedCheck_2312_;
goto v_resetjp_2306_;
}
v_resetjp_2306_:
{
lean_object* v___x_2310_; 
if (v_isShared_2308_ == 0)
{
v___x_2310_ = v___x_2307_;
goto v_reusejp_2309_;
}
else
{
lean_object* v_reuseFailAlloc_2311_; 
v_reuseFailAlloc_2311_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2311_, 0, v_a_2305_);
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
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__0___boxed(lean_object* v___y_2313_, lean_object* v___y_2314_, lean_object* v___y_2315_, lean_object* v___y_2316_, lean_object* v___y_2317_, lean_object* v___y_2318_, lean_object* v___y_2319_, lean_object* v___y_2320_, lean_object* v___y_2321_){
_start:
{
lean_object* v_res_2322_; 
v_res_2322_ = l_Lean_mkFreshFVarId___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__0(v___y_2313_, v___y_2314_, v___y_2315_, v___y_2316_, v___y_2317_, v___y_2318_, v___y_2319_, v___y_2320_);
lean_dec(v___y_2320_);
lean_dec_ref(v___y_2319_);
lean_dec(v___y_2318_);
lean_dec_ref(v___y_2317_);
lean_dec(v___y_2316_);
lean_dec_ref(v___y_2315_);
lean_dec(v___y_2314_);
lean_dec_ref(v___y_2313_);
return v_res_2322_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg(lean_object* v_n_2325_, lean_object* v_type_2326_, lean_object* v_value_x3f_2327_, uint8_t v_tainted_2328_, uint8_t v_isCandidate_2329_, lean_object* v_k_2330_, lean_object* v_a_2331_, lean_object* v_a_2332_, lean_object* v_a_2333_, lean_object* v_a_2334_, lean_object* v_a_2335_, lean_object* v_a_2336_, lean_object* v_a_2337_, lean_object* v_a_2338_){
_start:
{
lean_object* v___x_2340_; 
v___x_2340_ = l_Lean_mkFreshFVarId___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__0(v_a_2331_, v_a_2332_, v_a_2333_, v_a_2334_, v_a_2335_, v_a_2336_, v_a_2337_, v_a_2338_);
if (lean_obj_tag(v___x_2340_) == 0)
{
lean_object* v_a_2341_; lean_object* v___x_2342_; 
v_a_2341_ = lean_ctor_get(v___x_2340_, 0);
lean_inc_n(v_a_2341_, 2);
lean_dec_ref_known(v___x_2340_, 1);
v___x_2342_ = l_Lean_Meta_Sym_Internal_mkFVarS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__1___redArg(v_a_2341_, v_a_2334_);
if (lean_obj_tag(v___x_2342_) == 0)
{
lean_object* v_a_2343_; lean_object* v_lctx_2344_; lean_object* v___x_2345_; lean_object* v___x_2346_; lean_object* v___f_2347_; lean_object* v___y_2349_; 
v_a_2343_ = lean_ctor_get(v___x_2342_, 0);
lean_inc(v_a_2343_);
lean_dec_ref_known(v___x_2342_, 1);
v_lctx_2344_ = lean_ctor_get(v_a_2335_, 2);
v___x_2345_ = lean_box(v_tainted_2328_);
v___x_2346_ = lean_box(v_isCandidate_2329_);
v___f_2347_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg___lam__1___boxed), 13, 4);
lean_closure_set(v___f_2347_, 0, v_k_2330_);
lean_closure_set(v___f_2347_, 1, v_a_2343_);
lean_closure_set(v___f_2347_, 2, v___x_2345_);
lean_closure_set(v___f_2347_, 3, v___x_2346_);
if (lean_obj_tag(v_value_x3f_2327_) == 0)
{
uint8_t v___x_2352_; uint8_t v___x_2353_; lean_object* v___x_2354_; 
v___x_2352_ = 0;
v___x_2353_ = 0;
lean_inc_ref(v_lctx_2344_);
v___x_2354_ = l_Lean_LocalContext_mkLocalDecl(v_lctx_2344_, v_a_2341_, v_n_2325_, v_type_2326_, v___x_2352_, v___x_2353_);
v___y_2349_ = v___x_2354_;
goto v___jp_2348_;
}
else
{
lean_object* v_val_2355_; lean_object* v_fst_2356_; lean_object* v_snd_2357_; uint8_t v___x_2358_; uint8_t v___x_2359_; lean_object* v___x_2360_; 
v_val_2355_ = lean_ctor_get(v_value_x3f_2327_, 0);
lean_inc(v_val_2355_);
lean_dec_ref_known(v_value_x3f_2327_, 1);
v_fst_2356_ = lean_ctor_get(v_val_2355_, 0);
lean_inc(v_fst_2356_);
v_snd_2357_ = lean_ctor_get(v_val_2355_, 1);
lean_inc(v_snd_2357_);
lean_dec(v_val_2355_);
v___x_2358_ = 0;
v___x_2359_ = lean_unbox(v_snd_2357_);
lean_dec(v_snd_2357_);
lean_inc_ref(v_lctx_2344_);
v___x_2360_ = l_Lean_LocalContext_mkLetDecl(v_lctx_2344_, v_a_2341_, v_n_2325_, v_type_2326_, v_fst_2356_, v___x_2359_, v___x_2358_);
v___y_2349_ = v___x_2360_;
goto v___jp_2348_;
}
v___jp_2348_:
{
lean_object* v___x_2350_; lean_object* v___x_2351_; 
v___x_2350_ = ((lean_object*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg___closed__0));
v___x_2351_ = l_Lean_Meta_withLCtx___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__2___redArg(v___y_2349_, v___x_2350_, v___f_2347_, v_a_2331_, v_a_2332_, v_a_2333_, v_a_2334_, v_a_2335_, v_a_2336_, v_a_2337_, v_a_2338_);
return v___x_2351_;
}
}
else
{
lean_object* v_a_2361_; lean_object* v___x_2363_; uint8_t v_isShared_2364_; uint8_t v_isSharedCheck_2368_; 
lean_dec(v_a_2341_);
lean_dec_ref(v_k_2330_);
lean_dec(v_value_x3f_2327_);
lean_dec_ref(v_type_2326_);
lean_dec(v_n_2325_);
v_a_2361_ = lean_ctor_get(v___x_2342_, 0);
v_isSharedCheck_2368_ = !lean_is_exclusive(v___x_2342_);
if (v_isSharedCheck_2368_ == 0)
{
v___x_2363_ = v___x_2342_;
v_isShared_2364_ = v_isSharedCheck_2368_;
goto v_resetjp_2362_;
}
else
{
lean_inc(v_a_2361_);
lean_dec(v___x_2342_);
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
}
else
{
lean_object* v_a_2369_; lean_object* v___x_2371_; uint8_t v_isShared_2372_; uint8_t v_isSharedCheck_2376_; 
lean_dec_ref(v_k_2330_);
lean_dec(v_value_x3f_2327_);
lean_dec_ref(v_type_2326_);
lean_dec(v_n_2325_);
v_a_2369_ = lean_ctor_get(v___x_2340_, 0);
v_isSharedCheck_2376_ = !lean_is_exclusive(v___x_2340_);
if (v_isSharedCheck_2376_ == 0)
{
v___x_2371_ = v___x_2340_;
v_isShared_2372_ = v_isSharedCheck_2376_;
goto v_resetjp_2370_;
}
else
{
lean_inc(v_a_2369_);
lean_dec(v___x_2340_);
v___x_2371_ = lean_box(0);
v_isShared_2372_ = v_isSharedCheck_2376_;
goto v_resetjp_2370_;
}
v_resetjp_2370_:
{
lean_object* v___x_2374_; 
if (v_isShared_2372_ == 0)
{
v___x_2374_ = v___x_2371_;
goto v_reusejp_2373_;
}
else
{
lean_object* v_reuseFailAlloc_2375_; 
v_reuseFailAlloc_2375_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2375_, 0, v_a_2369_);
v___x_2374_ = v_reuseFailAlloc_2375_;
goto v_reusejp_2373_;
}
v_reusejp_2373_:
{
return v___x_2374_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg___boxed(lean_object* v_n_2377_, lean_object* v_type_2378_, lean_object* v_value_x3f_2379_, lean_object* v_tainted_2380_, lean_object* v_isCandidate_2381_, lean_object* v_k_2382_, lean_object* v_a_2383_, lean_object* v_a_2384_, lean_object* v_a_2385_, lean_object* v_a_2386_, lean_object* v_a_2387_, lean_object* v_a_2388_, lean_object* v_a_2389_, lean_object* v_a_2390_, lean_object* v_a_2391_){
_start:
{
uint8_t v_tainted_boxed_2392_; uint8_t v_isCandidate_boxed_2393_; lean_object* v_res_2394_; 
v_tainted_boxed_2392_ = lean_unbox(v_tainted_2380_);
v_isCandidate_boxed_2393_ = lean_unbox(v_isCandidate_2381_);
v_res_2394_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg(v_n_2377_, v_type_2378_, v_value_x3f_2379_, v_tainted_boxed_2392_, v_isCandidate_boxed_2393_, v_k_2382_, v_a_2383_, v_a_2384_, v_a_2385_, v_a_2386_, v_a_2387_, v_a_2388_, v_a_2389_, v_a_2390_);
lean_dec(v_a_2390_);
lean_dec_ref(v_a_2389_);
lean_dec(v_a_2388_);
lean_dec_ref(v_a_2387_);
lean_dec(v_a_2386_);
lean_dec_ref(v_a_2385_);
lean_dec(v_a_2384_);
lean_dec_ref(v_a_2383_);
return v_res_2394_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder(lean_object* v_00_u03b1_2395_, lean_object* v_n_2396_, lean_object* v_type_2397_, lean_object* v_value_x3f_2398_, uint8_t v_tainted_2399_, uint8_t v_isCandidate_2400_, lean_object* v_k_2401_, lean_object* v_a_2402_, lean_object* v_a_2403_, lean_object* v_a_2404_, lean_object* v_a_2405_, lean_object* v_a_2406_, lean_object* v_a_2407_, lean_object* v_a_2408_, lean_object* v_a_2409_){
_start:
{
lean_object* v___x_2411_; 
v___x_2411_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg(v_n_2396_, v_type_2397_, v_value_x3f_2398_, v_tainted_2399_, v_isCandidate_2400_, v_k_2401_, v_a_2402_, v_a_2403_, v_a_2404_, v_a_2405_, v_a_2406_, v_a_2407_, v_a_2408_, v_a_2409_);
return v___x_2411_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___boxed(lean_object* v_00_u03b1_2412_, lean_object* v_n_2413_, lean_object* v_type_2414_, lean_object* v_value_x3f_2415_, lean_object* v_tainted_2416_, lean_object* v_isCandidate_2417_, lean_object* v_k_2418_, lean_object* v_a_2419_, lean_object* v_a_2420_, lean_object* v_a_2421_, lean_object* v_a_2422_, lean_object* v_a_2423_, lean_object* v_a_2424_, lean_object* v_a_2425_, lean_object* v_a_2426_, lean_object* v_a_2427_){
_start:
{
uint8_t v_tainted_boxed_2428_; uint8_t v_isCandidate_boxed_2429_; lean_object* v_res_2430_; 
v_tainted_boxed_2428_ = lean_unbox(v_tainted_2416_);
v_isCandidate_boxed_2429_ = lean_unbox(v_isCandidate_2417_);
v_res_2430_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder(v_00_u03b1_2412_, v_n_2413_, v_type_2414_, v_value_x3f_2415_, v_tainted_boxed_2428_, v_isCandidate_boxed_2429_, v_k_2418_, v_a_2419_, v_a_2420_, v_a_2421_, v_a_2422_, v_a_2423_, v_a_2424_, v_a_2425_, v_a_2426_);
lean_dec(v_a_2426_);
lean_dec_ref(v_a_2425_);
lean_dec(v_a_2424_);
lean_dec_ref(v_a_2423_);
lean_dec(v_a_2422_);
lean_dec_ref(v_a_2421_);
lean_dec(v_a_2420_);
lean_dec_ref(v_a_2419_);
return v_res_2430_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__0_spec__0(lean_object* v___y_2431_, lean_object* v___y_2432_, lean_object* v___y_2433_, lean_object* v___y_2434_, lean_object* v___y_2435_, lean_object* v___y_2436_, lean_object* v___y_2437_, lean_object* v___y_2438_){
_start:
{
lean_object* v___x_2440_; 
v___x_2440_ = l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__0_spec__0___redArg(v___y_2438_);
return v___x_2440_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__0_spec__0___boxed(lean_object* v___y_2441_, lean_object* v___y_2442_, lean_object* v___y_2443_, lean_object* v___y_2444_, lean_object* v___y_2445_, lean_object* v___y_2446_, lean_object* v___y_2447_, lean_object* v___y_2448_, lean_object* v___y_2449_){
_start:
{
lean_object* v_res_2450_; 
v_res_2450_ = l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder_spec__0_spec__0(v___y_2441_, v___y_2442_, v___y_2443_, v___y_2444_, v___y_2445_, v___y_2446_, v___y_2447_, v___y_2448_);
lean_dec(v___y_2448_);
lean_dec_ref(v___y_2447_);
lean_dec(v___y_2446_);
lean_dec_ref(v___y_2445_);
lean_dec(v___y_2444_);
lean_dec_ref(v___y_2443_);
lean_dec(v___y_2442_);
lean_dec_ref(v___y_2441_);
return v_res_2450_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun_spec__0(lean_object* v_msg_2451_, lean_object* v___y_2452_, lean_object* v___y_2453_, lean_object* v___y_2454_, lean_object* v___y_2455_, lean_object* v___y_2456_, lean_object* v___y_2457_, lean_object* v___y_2458_, lean_object* v___y_2459_){
_start:
{
lean_object* v___x_2461_; lean_object* v___x_2462_; lean_object* v_toApplicative_2463_; lean_object* v___x_2465_; uint8_t v_isShared_2466_; uint8_t v_isSharedCheck_2528_; 
v___x_2461_ = lean_obj_once(&l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__0, &l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__0_once, _init_l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__0);
v___x_2462_ = l_StateRefT_x27_instMonad___redArg(v___x_2461_);
v_toApplicative_2463_ = lean_ctor_get(v___x_2462_, 0);
v_isSharedCheck_2528_ = !lean_is_exclusive(v___x_2462_);
if (v_isSharedCheck_2528_ == 0)
{
lean_object* v_unused_2529_; 
v_unused_2529_ = lean_ctor_get(v___x_2462_, 1);
lean_dec(v_unused_2529_);
v___x_2465_ = v___x_2462_;
v_isShared_2466_ = v_isSharedCheck_2528_;
goto v_resetjp_2464_;
}
else
{
lean_inc(v_toApplicative_2463_);
lean_dec(v___x_2462_);
v___x_2465_ = lean_box(0);
v_isShared_2466_ = v_isSharedCheck_2528_;
goto v_resetjp_2464_;
}
v_resetjp_2464_:
{
lean_object* v_toFunctor_2467_; lean_object* v_toSeq_2468_; lean_object* v_toSeqLeft_2469_; lean_object* v_toSeqRight_2470_; lean_object* v___x_2472_; uint8_t v_isShared_2473_; uint8_t v_isSharedCheck_2526_; 
v_toFunctor_2467_ = lean_ctor_get(v_toApplicative_2463_, 0);
v_toSeq_2468_ = lean_ctor_get(v_toApplicative_2463_, 2);
v_toSeqLeft_2469_ = lean_ctor_get(v_toApplicative_2463_, 3);
v_toSeqRight_2470_ = lean_ctor_get(v_toApplicative_2463_, 4);
v_isSharedCheck_2526_ = !lean_is_exclusive(v_toApplicative_2463_);
if (v_isSharedCheck_2526_ == 0)
{
lean_object* v_unused_2527_; 
v_unused_2527_ = lean_ctor_get(v_toApplicative_2463_, 1);
lean_dec(v_unused_2527_);
v___x_2472_ = v_toApplicative_2463_;
v_isShared_2473_ = v_isSharedCheck_2526_;
goto v_resetjp_2471_;
}
else
{
lean_inc(v_toSeqRight_2470_);
lean_inc(v_toSeqLeft_2469_);
lean_inc(v_toSeq_2468_);
lean_inc(v_toFunctor_2467_);
lean_dec(v_toApplicative_2463_);
v___x_2472_ = lean_box(0);
v_isShared_2473_ = v_isSharedCheck_2526_;
goto v_resetjp_2471_;
}
v_resetjp_2471_:
{
lean_object* v___f_2474_; lean_object* v___f_2475_; lean_object* v___f_2476_; lean_object* v___f_2477_; lean_object* v___x_2478_; lean_object* v___f_2479_; lean_object* v___f_2480_; lean_object* v___f_2481_; lean_object* v___x_2483_; 
v___f_2474_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__1));
v___f_2475_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__2));
lean_inc_ref(v_toFunctor_2467_);
v___f_2476_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2476_, 0, v_toFunctor_2467_);
v___f_2477_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2477_, 0, v_toFunctor_2467_);
v___x_2478_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2478_, 0, v___f_2476_);
lean_ctor_set(v___x_2478_, 1, v___f_2477_);
v___f_2479_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2479_, 0, v_toSeqRight_2470_);
v___f_2480_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2480_, 0, v_toSeqLeft_2469_);
v___f_2481_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2481_, 0, v_toSeq_2468_);
if (v_isShared_2473_ == 0)
{
lean_ctor_set(v___x_2472_, 4, v___f_2479_);
lean_ctor_set(v___x_2472_, 3, v___f_2480_);
lean_ctor_set(v___x_2472_, 2, v___f_2481_);
lean_ctor_set(v___x_2472_, 1, v___f_2474_);
lean_ctor_set(v___x_2472_, 0, v___x_2478_);
v___x_2483_ = v___x_2472_;
goto v_reusejp_2482_;
}
else
{
lean_object* v_reuseFailAlloc_2525_; 
v_reuseFailAlloc_2525_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2525_, 0, v___x_2478_);
lean_ctor_set(v_reuseFailAlloc_2525_, 1, v___f_2474_);
lean_ctor_set(v_reuseFailAlloc_2525_, 2, v___f_2481_);
lean_ctor_set(v_reuseFailAlloc_2525_, 3, v___f_2480_);
lean_ctor_set(v_reuseFailAlloc_2525_, 4, v___f_2479_);
v___x_2483_ = v_reuseFailAlloc_2525_;
goto v_reusejp_2482_;
}
v_reusejp_2482_:
{
lean_object* v___x_2485_; 
if (v_isShared_2466_ == 0)
{
lean_ctor_set(v___x_2465_, 1, v___f_2475_);
lean_ctor_set(v___x_2465_, 0, v___x_2483_);
v___x_2485_ = v___x_2465_;
goto v_reusejp_2484_;
}
else
{
lean_object* v_reuseFailAlloc_2524_; 
v_reuseFailAlloc_2524_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2524_, 0, v___x_2483_);
lean_ctor_set(v_reuseFailAlloc_2524_, 1, v___f_2475_);
v___x_2485_ = v_reuseFailAlloc_2524_;
goto v_reusejp_2484_;
}
v_reusejp_2484_:
{
lean_object* v___x_2486_; lean_object* v_toApplicative_2487_; lean_object* v___x_2489_; uint8_t v_isShared_2490_; uint8_t v_isSharedCheck_2522_; 
v___x_2486_ = l_StateRefT_x27_instMonad___redArg(v___x_2485_);
v_toApplicative_2487_ = lean_ctor_get(v___x_2486_, 0);
v_isSharedCheck_2522_ = !lean_is_exclusive(v___x_2486_);
if (v_isSharedCheck_2522_ == 0)
{
lean_object* v_unused_2523_; 
v_unused_2523_ = lean_ctor_get(v___x_2486_, 1);
lean_dec(v_unused_2523_);
v___x_2489_ = v___x_2486_;
v_isShared_2490_ = v_isSharedCheck_2522_;
goto v_resetjp_2488_;
}
else
{
lean_inc(v_toApplicative_2487_);
lean_dec(v___x_2486_);
v___x_2489_ = lean_box(0);
v_isShared_2490_ = v_isSharedCheck_2522_;
goto v_resetjp_2488_;
}
v_resetjp_2488_:
{
lean_object* v_toFunctor_2491_; lean_object* v_toSeq_2492_; lean_object* v_toSeqLeft_2493_; lean_object* v_toSeqRight_2494_; lean_object* v___x_2496_; uint8_t v_isShared_2497_; uint8_t v_isSharedCheck_2520_; 
v_toFunctor_2491_ = lean_ctor_get(v_toApplicative_2487_, 0);
v_toSeq_2492_ = lean_ctor_get(v_toApplicative_2487_, 2);
v_toSeqLeft_2493_ = lean_ctor_get(v_toApplicative_2487_, 3);
v_toSeqRight_2494_ = lean_ctor_get(v_toApplicative_2487_, 4);
v_isSharedCheck_2520_ = !lean_is_exclusive(v_toApplicative_2487_);
if (v_isSharedCheck_2520_ == 0)
{
lean_object* v_unused_2521_; 
v_unused_2521_ = lean_ctor_get(v_toApplicative_2487_, 1);
lean_dec(v_unused_2521_);
v___x_2496_ = v_toApplicative_2487_;
v_isShared_2497_ = v_isSharedCheck_2520_;
goto v_resetjp_2495_;
}
else
{
lean_inc(v_toSeqRight_2494_);
lean_inc(v_toSeqLeft_2493_);
lean_inc(v_toSeq_2492_);
lean_inc(v_toFunctor_2491_);
lean_dec(v_toApplicative_2487_);
v___x_2496_ = lean_box(0);
v_isShared_2497_ = v_isSharedCheck_2520_;
goto v_resetjp_2495_;
}
v_resetjp_2495_:
{
lean_object* v___f_2498_; lean_object* v___f_2499_; lean_object* v___f_2500_; lean_object* v___f_2501_; lean_object* v___x_2502_; lean_object* v___f_2503_; lean_object* v___f_2504_; lean_object* v___f_2505_; lean_object* v___x_2507_; 
v___f_2498_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__3));
v___f_2499_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0___closed__4));
lean_inc_ref(v_toFunctor_2491_);
v___f_2500_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2500_, 0, v_toFunctor_2491_);
v___f_2501_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2501_, 0, v_toFunctor_2491_);
v___x_2502_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2502_, 0, v___f_2500_);
lean_ctor_set(v___x_2502_, 1, v___f_2501_);
v___f_2503_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2503_, 0, v_toSeqRight_2494_);
v___f_2504_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2504_, 0, v_toSeqLeft_2493_);
v___f_2505_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2505_, 0, v_toSeq_2492_);
if (v_isShared_2497_ == 0)
{
lean_ctor_set(v___x_2496_, 4, v___f_2503_);
lean_ctor_set(v___x_2496_, 3, v___f_2504_);
lean_ctor_set(v___x_2496_, 2, v___f_2505_);
lean_ctor_set(v___x_2496_, 1, v___f_2498_);
lean_ctor_set(v___x_2496_, 0, v___x_2502_);
v___x_2507_ = v___x_2496_;
goto v_reusejp_2506_;
}
else
{
lean_object* v_reuseFailAlloc_2519_; 
v_reuseFailAlloc_2519_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2519_, 0, v___x_2502_);
lean_ctor_set(v_reuseFailAlloc_2519_, 1, v___f_2498_);
lean_ctor_set(v_reuseFailAlloc_2519_, 2, v___f_2505_);
lean_ctor_set(v_reuseFailAlloc_2519_, 3, v___f_2504_);
lean_ctor_set(v_reuseFailAlloc_2519_, 4, v___f_2503_);
v___x_2507_ = v_reuseFailAlloc_2519_;
goto v_reusejp_2506_;
}
v_reusejp_2506_:
{
lean_object* v___x_2509_; 
if (v_isShared_2490_ == 0)
{
lean_ctor_set(v___x_2489_, 1, v___f_2499_);
lean_ctor_set(v___x_2489_, 0, v___x_2507_);
v___x_2509_ = v___x_2489_;
goto v_reusejp_2508_;
}
else
{
lean_object* v_reuseFailAlloc_2518_; 
v_reuseFailAlloc_2518_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2518_, 0, v___x_2507_);
lean_ctor_set(v_reuseFailAlloc_2518_, 1, v___f_2499_);
v___x_2509_ = v_reuseFailAlloc_2518_;
goto v_reusejp_2508_;
}
v_reusejp_2508_:
{
lean_object* v___x_2510_; lean_object* v___x_2511_; lean_object* v___x_2512_; lean_object* v___x_2513_; lean_object* v___x_2514_; lean_object* v___f_2515_; lean_object* v___x_5541__overap_2516_; lean_object* v___x_2517_; 
v___x_2510_ = l_StateRefT_x27_instMonad___redArg(v___x_2509_);
v___x_2511_ = l_ReaderT_instMonad___redArg(v___x_2510_);
v___x_2512_ = l_StateRefT_x27_instMonad___redArg(v___x_2511_);
v___x_2513_ = lean_box(0);
v___x_2514_ = l_instInhabitedOfMonad___redArg(v___x_2512_, v___x_2513_);
v___f_2515_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2515_, 0, v___x_2514_);
v___x_5541__overap_2516_ = lean_panic_fn_borrowed(v___f_2515_, v_msg_2451_);
lean_dec_ref(v___f_2515_);
lean_inc(v___y_2459_);
lean_inc_ref(v___y_2458_);
lean_inc(v___y_2457_);
lean_inc_ref(v___y_2456_);
lean_inc(v___y_2455_);
lean_inc_ref(v___y_2454_);
lean_inc(v___y_2453_);
lean_inc_ref(v___y_2452_);
v___x_2517_ = lean_apply_9(v___x_5541__overap_2516_, v___y_2452_, v___y_2453_, v___y_2454_, v___y_2455_, v___y_2456_, v___y_2457_, v___y_2458_, v___y_2459_, lean_box(0));
return v___x_2517_;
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
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun_spec__0___boxed(lean_object* v_msg_2530_, lean_object* v___y_2531_, lean_object* v___y_2532_, lean_object* v___y_2533_, lean_object* v___y_2534_, lean_object* v___y_2535_, lean_object* v___y_2536_, lean_object* v___y_2537_, lean_object* v___y_2538_, lean_object* v___y_2539_){
_start:
{
lean_object* v_res_2540_; 
v_res_2540_ = l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun_spec__0(v_msg_2530_, v___y_2531_, v___y_2532_, v___y_2533_, v___y_2534_, v___y_2535_, v___y_2536_, v___y_2537_, v___y_2538_);
lean_dec(v___y_2538_);
lean_dec_ref(v___y_2537_);
lean_dec(v___y_2536_);
lean_dec_ref(v___y_2535_);
lean_dec(v___y_2534_);
lean_dec_ref(v___y_2533_);
lean_dec(v___y_2532_);
lean_dec_ref(v___y_2531_);
return v_res_2540_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun___lam__0___boxed(lean_object* v_body_2541_, lean_object* v_body_2542_, lean_object* v_x_2543_, lean_object* v___y_2544_, lean_object* v___y_2545_, lean_object* v___y_2546_, lean_object* v___y_2547_, lean_object* v___y_2548_, lean_object* v___y_2549_, lean_object* v___y_2550_, lean_object* v___y_2551_, lean_object* v___y_2552_){
_start:
{
lean_object* v_res_2553_; 
v_res_2553_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun___lam__0(v_body_2541_, v_body_2542_, v_x_2543_, v___y_2544_, v___y_2545_, v___y_2546_, v___y_2547_, v___y_2548_, v___y_2549_, v___y_2550_, v___y_2551_);
lean_dec(v___y_2551_);
lean_dec_ref(v___y_2550_);
lean_dec(v___y_2549_);
lean_dec_ref(v___y_2548_);
lean_dec(v___y_2547_);
lean_dec_ref(v___y_2546_);
lean_dec(v___y_2545_);
lean_dec_ref(v___y_2544_);
lean_dec_ref(v_x_2543_);
return v_res_2553_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun___closed__1(void){
_start:
{
lean_object* v___x_2555_; lean_object* v___x_2556_; lean_object* v___x_2557_; lean_object* v___x_2558_; lean_object* v___x_2559_; lean_object* v___x_2560_; 
v___x_2555_ = ((lean_object*)(l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___closed__2));
v___x_2556_ = lean_unsigned_to_nat(42u);
v___x_2557_ = lean_unsigned_to_nat(340u);
v___x_2558_ = ((lean_object*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun___closed__0));
v___x_2559_ = ((lean_object*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO___closed__0));
v___x_2560_ = l_mkPanicMessageWithDecl(v___x_2559_, v___x_2558_, v___x_2557_, v___x_2556_, v___x_2555_);
return v___x_2560_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun(lean_object* v_e_2561_, lean_object* v_expected_2562_, lean_object* v_a_2563_, lean_object* v_a_2564_, lean_object* v_a_2565_, lean_object* v_a_2566_, lean_object* v_a_2567_, lean_object* v_a_2568_, lean_object* v_a_2569_, lean_object* v_a_2570_){
_start:
{
if (lean_obj_tag(v_e_2561_) == 6)
{
lean_object* v_binderName_2572_; lean_object* v_binderType_2573_; lean_object* v_body_2574_; lean_object* v___x_2575_; 
v_binderName_2572_ = lean_ctor_get(v_e_2561_, 0);
lean_inc(v_binderName_2572_);
v_binderType_2573_ = lean_ctor_get(v_e_2561_, 1);
lean_inc_ref(v_binderType_2573_);
v_body_2574_ = lean_ctor_get(v_e_2561_, 2);
lean_inc_ref(v_body_2574_);
lean_dec_ref_known(v_e_2561_, 3);
v___x_2575_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall___redArg(v_expected_2562_, v_a_2565_, v_a_2566_, v_a_2567_, v_a_2568_, v_a_2569_, v_a_2570_);
if (lean_obj_tag(v___x_2575_) == 0)
{
lean_object* v_a_2576_; 
v_a_2576_ = lean_ctor_get(v___x_2575_, 0);
lean_inc(v_a_2576_);
lean_dec_ref_known(v___x_2575_, 1);
if (lean_obj_tag(v_a_2576_) == 7)
{
lean_object* v_binderType_2577_; lean_object* v_body_2578_; lean_object* v___f_2579_; lean_object* v___x_2580_; 
v_binderType_2577_ = lean_ctor_get(v_a_2576_, 1);
lean_inc_ref(v_binderType_2577_);
v_body_2578_ = lean_ctor_get(v_a_2576_, 2);
lean_inc_ref(v_body_2578_);
lean_dec_ref_known(v_a_2576_, 3);
v___f_2579_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun___lam__0___boxed), 12, 2);
lean_closure_set(v___f_2579_, 0, v_body_2578_);
lean_closure_set(v___f_2579_, 1, v_body_2574_);
lean_inc_ref(v_binderType_2573_);
v___x_2580_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv(v_binderType_2573_, v_a_2563_, v_a_2564_, v_a_2565_, v_a_2566_, v_a_2567_, v_a_2568_, v_a_2569_, v_a_2570_);
if (lean_obj_tag(v___x_2580_) == 0)
{
lean_object* v_a_2581_; lean_object* v___x_2582_; 
v_a_2581_ = lean_ctor_get(v___x_2580_, 0);
lean_inc_n(v_a_2581_, 2);
lean_dec_ref_known(v___x_2580_, 1);
v___x_2582_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq(v_a_2581_, v_binderType_2577_, v_a_2563_, v_a_2564_, v_a_2565_, v_a_2566_, v_a_2567_, v_a_2568_, v_a_2569_, v_a_2570_);
if (lean_obj_tag(v___x_2582_) == 0)
{
lean_object* v_cleanSuffix_2583_; lean_object* v___x_2584_; uint8_t v___y_2586_; lean_object* v___x_2589_; uint8_t v___x_2590_; 
lean_dec_ref_known(v___x_2582_, 1);
v_cleanSuffix_2583_ = lean_ctor_get(v_a_2563_, 2);
v___x_2584_ = lean_box(0);
v___x_2589_ = l_Lean_Expr_looseBVarRange(v_binderType_2573_);
lean_dec_ref(v_binderType_2573_);
v___x_2590_ = lean_nat_dec_le(v___x_2589_, v_cleanSuffix_2583_);
lean_dec(v___x_2589_);
if (v___x_2590_ == 0)
{
uint8_t v___x_2591_; 
v___x_2591_ = 1;
v___y_2586_ = v___x_2591_;
goto v___jp_2585_;
}
else
{
uint8_t v___x_2592_; 
v___x_2592_ = 0;
v___y_2586_ = v___x_2592_;
goto v___jp_2585_;
}
v___jp_2585_:
{
uint8_t v___x_2587_; lean_object* v___x_2588_; 
v___x_2587_ = 0;
v___x_2588_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg(v_binderName_2572_, v_a_2581_, v___x_2584_, v___y_2586_, v___x_2587_, v___f_2579_, v_a_2563_, v_a_2564_, v_a_2565_, v_a_2566_, v_a_2567_, v_a_2568_, v_a_2569_, v_a_2570_);
return v___x_2588_;
}
}
else
{
lean_dec(v_a_2581_);
lean_dec_ref(v___f_2579_);
lean_dec_ref(v_binderType_2573_);
lean_dec(v_binderName_2572_);
return v___x_2582_;
}
}
else
{
lean_object* v_a_2593_; lean_object* v___x_2595_; uint8_t v_isShared_2596_; uint8_t v_isSharedCheck_2600_; 
lean_dec_ref(v___f_2579_);
lean_dec_ref(v_binderType_2577_);
lean_dec_ref(v_binderType_2573_);
lean_dec(v_binderName_2572_);
v_a_2593_ = lean_ctor_get(v___x_2580_, 0);
v_isSharedCheck_2600_ = !lean_is_exclusive(v___x_2580_);
if (v_isSharedCheck_2600_ == 0)
{
v___x_2595_ = v___x_2580_;
v_isShared_2596_ = v_isSharedCheck_2600_;
goto v_resetjp_2594_;
}
else
{
lean_inc(v_a_2593_);
lean_dec(v___x_2580_);
v___x_2595_ = lean_box(0);
v_isShared_2596_ = v_isSharedCheck_2600_;
goto v_resetjp_2594_;
}
v_resetjp_2594_:
{
lean_object* v___x_2598_; 
if (v_isShared_2596_ == 0)
{
v___x_2598_ = v___x_2595_;
goto v_reusejp_2597_;
}
else
{
lean_object* v_reuseFailAlloc_2599_; 
v_reuseFailAlloc_2599_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2599_, 0, v_a_2593_);
v___x_2598_ = v_reuseFailAlloc_2599_;
goto v_reusejp_2597_;
}
v_reusejp_2597_:
{
return v___x_2598_;
}
}
}
}
else
{
lean_object* v___x_2601_; lean_object* v___x_2602_; 
lean_dec(v_a_2576_);
lean_dec_ref(v_body_2574_);
lean_dec_ref(v_binderType_2573_);
lean_dec(v_binderName_2572_);
v___x_2601_ = lean_obj_once(&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun___closed__1, &l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun___closed__1_once, _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun___closed__1);
v___x_2602_ = l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun_spec__0(v___x_2601_, v_a_2563_, v_a_2564_, v_a_2565_, v_a_2566_, v_a_2567_, v_a_2568_, v_a_2569_, v_a_2570_);
return v___x_2602_;
}
}
else
{
lean_object* v_a_2603_; lean_object* v___x_2605_; uint8_t v_isShared_2606_; uint8_t v_isSharedCheck_2610_; 
lean_dec_ref(v_body_2574_);
lean_dec_ref(v_binderType_2573_);
lean_dec(v_binderName_2572_);
v_a_2603_ = lean_ctor_get(v___x_2575_, 0);
v_isSharedCheck_2610_ = !lean_is_exclusive(v___x_2575_);
if (v_isSharedCheck_2610_ == 0)
{
v___x_2605_ = v___x_2575_;
v_isShared_2606_ = v_isSharedCheck_2610_;
goto v_resetjp_2604_;
}
else
{
lean_inc(v_a_2603_);
lean_dec(v___x_2575_);
v___x_2605_ = lean_box(0);
v_isShared_2606_ = v_isSharedCheck_2610_;
goto v_resetjp_2604_;
}
v_resetjp_2604_:
{
lean_object* v___x_2608_; 
if (v_isShared_2606_ == 0)
{
v___x_2608_ = v___x_2605_;
goto v_reusejp_2607_;
}
else
{
lean_object* v_reuseFailAlloc_2609_; 
v_reuseFailAlloc_2609_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2609_, 0, v_a_2603_);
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
else
{
lean_object* v___x_2611_; 
v___x_2611_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO(v_e_2561_, v_a_2563_, v_a_2564_, v_a_2565_, v_a_2566_, v_a_2567_, v_a_2568_, v_a_2569_, v_a_2570_);
if (lean_obj_tag(v___x_2611_) == 0)
{
lean_object* v_a_2612_; lean_object* v___x_2613_; 
v_a_2612_ = lean_ctor_get(v___x_2611_, 0);
lean_inc(v_a_2612_);
lean_dec_ref_known(v___x_2611_, 1);
v___x_2613_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq(v_a_2612_, v_expected_2562_, v_a_2563_, v_a_2564_, v_a_2565_, v_a_2566_, v_a_2567_, v_a_2568_, v_a_2569_, v_a_2570_);
return v___x_2613_;
}
else
{
lean_object* v_a_2614_; lean_object* v___x_2616_; uint8_t v_isShared_2617_; uint8_t v_isSharedCheck_2621_; 
lean_dec_ref(v_expected_2562_);
v_a_2614_ = lean_ctor_get(v___x_2611_, 0);
v_isSharedCheck_2621_ = !lean_is_exclusive(v___x_2611_);
if (v_isSharedCheck_2621_ == 0)
{
v___x_2616_ = v___x_2611_;
v_isShared_2617_ = v_isSharedCheck_2621_;
goto v_resetjp_2615_;
}
else
{
lean_inc(v_a_2614_);
lean_dec(v___x_2611_);
v___x_2616_ = lean_box(0);
v_isShared_2617_ = v_isSharedCheck_2621_;
goto v_resetjp_2615_;
}
v_resetjp_2615_:
{
lean_object* v___x_2619_; 
if (v_isShared_2617_ == 0)
{
v___x_2619_ = v___x_2616_;
goto v_reusejp_2618_;
}
else
{
lean_object* v_reuseFailAlloc_2620_; 
v_reuseFailAlloc_2620_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2620_, 0, v_a_2614_);
v___x_2619_ = v_reuseFailAlloc_2620_;
goto v_reusejp_2618_;
}
v_reusejp_2618_:
{
return v___x_2619_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun___lam__0(lean_object* v_body_2622_, lean_object* v_body_2623_, lean_object* v_x_2624_, lean_object* v___y_2625_, lean_object* v___y_2626_, lean_object* v___y_2627_, lean_object* v___y_2628_, lean_object* v___y_2629_, lean_object* v___y_2630_, lean_object* v___y_2631_, lean_object* v___y_2632_){
_start:
{
uint8_t v___x_2634_; 
v___x_2634_ = l_Lean_Expr_hasLooseBVars(v_body_2622_);
if (v___x_2634_ == 0)
{
lean_object* v___x_2635_; 
v___x_2635_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun(v_body_2623_, v_body_2622_, v___y_2625_, v___y_2626_, v___y_2627_, v___y_2628_, v___y_2629_, v___y_2630_, v___y_2631_, v___y_2632_);
return v___x_2635_;
}
else
{
lean_object* v___x_2636_; lean_object* v___x_2637_; 
v___x_2636_ = lean_expr_instantiate1(v_body_2622_, v_x_2624_);
lean_dec_ref(v_body_2622_);
v___x_2637_ = l_Lean_Meta_Sym_shareCommonInc(v___x_2636_, v___y_2627_, v___y_2628_, v___y_2629_, v___y_2630_, v___y_2631_, v___y_2632_);
if (lean_obj_tag(v___x_2637_) == 0)
{
lean_object* v_a_2638_; lean_object* v___x_2639_; 
v_a_2638_ = lean_ctor_get(v___x_2637_, 0);
lean_inc(v_a_2638_);
lean_dec_ref_known(v___x_2637_, 1);
v___x_2639_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun(v_body_2623_, v_a_2638_, v___y_2625_, v___y_2626_, v___y_2627_, v___y_2628_, v___y_2629_, v___y_2630_, v___y_2631_, v___y_2632_);
return v___x_2639_;
}
else
{
lean_object* v_a_2640_; lean_object* v___x_2642_; uint8_t v_isShared_2643_; uint8_t v_isSharedCheck_2647_; 
lean_dec_ref(v_body_2623_);
v_a_2640_ = lean_ctor_get(v___x_2637_, 0);
v_isSharedCheck_2647_ = !lean_is_exclusive(v___x_2637_);
if (v_isSharedCheck_2647_ == 0)
{
v___x_2642_ = v___x_2637_;
v_isShared_2643_ = v_isSharedCheck_2647_;
goto v_resetjp_2641_;
}
else
{
lean_inc(v_a_2640_);
lean_dec(v___x_2637_);
v___x_2642_ = lean_box(0);
v_isShared_2643_ = v_isSharedCheck_2647_;
goto v_resetjp_2641_;
}
v_resetjp_2641_:
{
lean_object* v___x_2645_; 
if (v_isShared_2643_ == 0)
{
v___x_2645_ = v___x_2642_;
goto v_reusejp_2644_;
}
else
{
lean_object* v_reuseFailAlloc_2646_; 
v_reuseFailAlloc_2646_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2646_, 0, v_a_2640_);
v___x_2645_ = v_reuseFailAlloc_2646_;
goto v_reusejp_2644_;
}
v_reusejp_2644_:
{
return v___x_2645_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun___boxed(lean_object* v_e_2648_, lean_object* v_expected_2649_, lean_object* v_a_2650_, lean_object* v_a_2651_, lean_object* v_a_2652_, lean_object* v_a_2653_, lean_object* v_a_2654_, lean_object* v_a_2655_, lean_object* v_a_2656_, lean_object* v_a_2657_, lean_object* v_a_2658_){
_start:
{
lean_object* v_res_2659_; 
v_res_2659_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun(v_e_2648_, v_expected_2649_, v_a_2650_, v_a_2651_, v_a_2652_, v_a_2653_, v_a_2654_, v_a_2655_, v_a_2656_, v_a_2657_);
lean_dec(v_a_2657_);
lean_dec_ref(v_a_2656_);
lean_dec(v_a_2655_);
lean_dec_ref(v_a_2654_);
lean_dec(v_a_2653_);
lean_dec_ref(v_a_2652_);
lean_dec(v_a_2651_);
lean_dec_ref(v_a_2650_);
return v_res_2659_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDomain___redArg(lean_object* v_t_2660_, lean_object* v_tf_2661_, lean_object* v_a_2662_, lean_object* v_a_2663_, lean_object* v_a_2664_, lean_object* v_a_2665_, lean_object* v_a_2666_){
_start:
{
lean_object* v_numCandidates_2668_; lean_object* v_cleanSuffix_2669_; lean_object* v___x_2673_; uint8_t v___x_2674_; 
v_numCandidates_2668_ = lean_ctor_get(v_a_2662_, 1);
v_cleanSuffix_2669_ = lean_ctor_get(v_a_2662_, 2);
v___x_2673_ = lean_unsigned_to_nat(0u);
v___x_2674_ = lean_nat_dec_lt(v___x_2673_, v_numCandidates_2668_);
if (v___x_2674_ == 0)
{
lean_dec_ref(v_tf_2661_);
goto v___jp_2670_;
}
else
{
lean_object* v___x_2675_; uint8_t v___x_2676_; 
v___x_2675_ = l_Lean_Expr_looseBVarRange(v_t_2660_);
v___x_2676_ = lean_nat_dec_le(v___x_2675_, v_cleanSuffix_2669_);
lean_dec(v___x_2675_);
if (v___x_2676_ == 0)
{
lean_object* v___x_2677_; lean_object* v___x_2678_; 
v___x_2677_ = lean_box(0);
v___x_2678_ = l_Lean_Meta_getLevel(v_tf_2661_, v_a_2663_, v_a_2664_, v_a_2665_, v_a_2666_);
if (lean_obj_tag(v___x_2678_) == 0)
{
lean_object* v___x_2680_; uint8_t v_isShared_2681_; uint8_t v_isSharedCheck_2685_; 
v_isSharedCheck_2685_ = !lean_is_exclusive(v___x_2678_);
if (v_isSharedCheck_2685_ == 0)
{
lean_object* v_unused_2686_; 
v_unused_2686_ = lean_ctor_get(v___x_2678_, 0);
lean_dec(v_unused_2686_);
v___x_2680_ = v___x_2678_;
v_isShared_2681_ = v_isSharedCheck_2685_;
goto v_resetjp_2679_;
}
else
{
lean_dec(v___x_2678_);
v___x_2680_ = lean_box(0);
v_isShared_2681_ = v_isSharedCheck_2685_;
goto v_resetjp_2679_;
}
v_resetjp_2679_:
{
lean_object* v___x_2683_; 
if (v_isShared_2681_ == 0)
{
lean_ctor_set(v___x_2680_, 0, v___x_2677_);
v___x_2683_ = v___x_2680_;
goto v_reusejp_2682_;
}
else
{
lean_object* v_reuseFailAlloc_2684_; 
v_reuseFailAlloc_2684_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2684_, 0, v___x_2677_);
v___x_2683_ = v_reuseFailAlloc_2684_;
goto v_reusejp_2682_;
}
v_reusejp_2682_:
{
return v___x_2683_;
}
}
}
else
{
lean_object* v_a_2687_; lean_object* v___x_2689_; uint8_t v_isShared_2690_; uint8_t v_isSharedCheck_2694_; 
v_a_2687_ = lean_ctor_get(v___x_2678_, 0);
v_isSharedCheck_2694_ = !lean_is_exclusive(v___x_2678_);
if (v_isSharedCheck_2694_ == 0)
{
v___x_2689_ = v___x_2678_;
v_isShared_2690_ = v_isSharedCheck_2694_;
goto v_resetjp_2688_;
}
else
{
lean_inc(v_a_2687_);
lean_dec(v___x_2678_);
v___x_2689_ = lean_box(0);
v_isShared_2690_ = v_isSharedCheck_2694_;
goto v_resetjp_2688_;
}
v_resetjp_2688_:
{
lean_object* v___x_2692_; 
if (v_isShared_2690_ == 0)
{
v___x_2692_ = v___x_2689_;
goto v_reusejp_2691_;
}
else
{
lean_object* v_reuseFailAlloc_2693_; 
v_reuseFailAlloc_2693_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2693_, 0, v_a_2687_);
v___x_2692_ = v_reuseFailAlloc_2693_;
goto v_reusejp_2691_;
}
v_reusejp_2691_:
{
return v___x_2692_;
}
}
}
}
else
{
lean_dec_ref(v_tf_2661_);
goto v___jp_2670_;
}
}
v___jp_2670_:
{
lean_object* v___x_2671_; lean_object* v___x_2672_; 
v___x_2671_ = lean_box(0);
v___x_2672_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2672_, 0, v___x_2671_);
return v___x_2672_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDomain___redArg___boxed(lean_object* v_t_2695_, lean_object* v_tf_2696_, lean_object* v_a_2697_, lean_object* v_a_2698_, lean_object* v_a_2699_, lean_object* v_a_2700_, lean_object* v_a_2701_, lean_object* v_a_2702_){
_start:
{
lean_object* v_res_2703_; 
v_res_2703_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDomain___redArg(v_t_2695_, v_tf_2696_, v_a_2697_, v_a_2698_, v_a_2699_, v_a_2700_, v_a_2701_);
lean_dec(v_a_2701_);
lean_dec_ref(v_a_2700_);
lean_dec(v_a_2699_);
lean_dec_ref(v_a_2698_);
lean_dec_ref(v_a_2697_);
lean_dec_ref(v_t_2695_);
return v_res_2703_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDomain(lean_object* v_t_2704_, lean_object* v_tf_2705_, lean_object* v_a_2706_, lean_object* v_a_2707_, lean_object* v_a_2708_, lean_object* v_a_2709_, lean_object* v_a_2710_, lean_object* v_a_2711_, lean_object* v_a_2712_, lean_object* v_a_2713_){
_start:
{
lean_object* v___x_2715_; 
v___x_2715_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDomain___redArg(v_t_2704_, v_tf_2705_, v_a_2706_, v_a_2710_, v_a_2711_, v_a_2712_, v_a_2713_);
return v___x_2715_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDomain___boxed(lean_object* v_t_2716_, lean_object* v_tf_2717_, lean_object* v_a_2718_, lean_object* v_a_2719_, lean_object* v_a_2720_, lean_object* v_a_2721_, lean_object* v_a_2722_, lean_object* v_a_2723_, lean_object* v_a_2724_, lean_object* v_a_2725_, lean_object* v_a_2726_){
_start:
{
lean_object* v_res_2727_; 
v_res_2727_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDomain(v_t_2716_, v_tf_2717_, v_a_2718_, v_a_2719_, v_a_2720_, v_a_2721_, v_a_2722_, v_a_2723_, v_a_2724_, v_a_2725_);
lean_dec(v_a_2725_);
lean_dec_ref(v_a_2724_);
lean_dec(v_a_2723_);
lean_dec_ref(v_a_2722_);
lean_dec(v_a_2721_);
lean_dec_ref(v_a_2720_);
lean_dec(v_a_2719_);
lean_dec_ref(v_a_2718_);
lean_dec_ref(v_t_2716_);
return v_res_2727_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkApp___closed__1(void){
_start:
{
lean_object* v___x_2729_; lean_object* v___x_2730_; lean_object* v___x_2731_; lean_object* v___x_2732_; lean_object* v___x_2733_; lean_object* v___x_2734_; 
v___x_2729_ = ((lean_object*)(l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___closed__2));
v___x_2730_ = lean_unsigned_to_nat(35u);
v___x_2731_ = lean_unsigned_to_nat(322u);
v___x_2732_ = ((lean_object*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkApp___closed__0));
v___x_2733_ = ((lean_object*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO___closed__0));
v___x_2734_ = l_mkPanicMessageWithDecl(v___x_2733_, v___x_2732_, v___x_2731_, v___x_2730_, v___x_2729_);
return v___x_2734_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkApp(lean_object* v_f_2735_, lean_object* v_a_2736_, lean_object* v_a_2737_, lean_object* v_a_2738_, lean_object* v_a_2739_, lean_object* v_a_2740_, lean_object* v_a_2741_, lean_object* v_a_2742_, lean_object* v_a_2743_, lean_object* v_a_2744_){
_start:
{
lean_object* v___x_2746_; 
v___x_2746_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO(v_f_2735_, v_a_2737_, v_a_2738_, v_a_2739_, v_a_2740_, v_a_2741_, v_a_2742_, v_a_2743_, v_a_2744_);
if (lean_obj_tag(v___x_2746_) == 0)
{
lean_object* v_a_2747_; lean_object* v___x_2748_; 
v_a_2747_ = lean_ctor_get(v___x_2746_, 0);
lean_inc(v_a_2747_);
lean_dec_ref_known(v___x_2746_, 1);
v___x_2748_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_ensureForall___redArg(v_a_2747_, v_a_2739_, v_a_2740_, v_a_2741_, v_a_2742_, v_a_2743_, v_a_2744_);
if (lean_obj_tag(v___x_2748_) == 0)
{
lean_object* v_a_2749_; lean_object* v___x_2751_; uint8_t v_isShared_2752_; uint8_t v_isSharedCheck_2776_; 
v_a_2749_ = lean_ctor_get(v___x_2748_, 0);
v_isSharedCheck_2776_ = !lean_is_exclusive(v___x_2748_);
if (v_isSharedCheck_2776_ == 0)
{
v___x_2751_ = v___x_2748_;
v_isShared_2752_ = v_isSharedCheck_2776_;
goto v_resetjp_2750_;
}
else
{
lean_inc(v_a_2749_);
lean_dec(v___x_2748_);
v___x_2751_ = lean_box(0);
v_isShared_2752_ = v_isSharedCheck_2776_;
goto v_resetjp_2750_;
}
v_resetjp_2750_:
{
if (lean_obj_tag(v_a_2749_) == 7)
{
lean_object* v_binderType_2753_; uint8_t v___x_2768_; 
v_binderType_2753_ = lean_ctor_get(v_a_2749_, 1);
lean_inc_ref(v_binderType_2753_);
lean_dec_ref_known(v_a_2749_, 3);
v___x_2768_ = l_Lean_Expr_hasLooseBVars(v_a_2736_);
if (v___x_2768_ == 0)
{
uint8_t v___x_2769_; 
v___x_2769_ = l_Lean_Expr_hasFVar(v_binderType_2753_);
if (v___x_2769_ == 0)
{
lean_object* v___x_2770_; lean_object* v___x_2772_; 
lean_dec_ref(v_binderType_2753_);
lean_dec_ref(v_a_2736_);
v___x_2770_ = lean_box(0);
if (v_isShared_2752_ == 0)
{
lean_ctor_set(v___x_2751_, 0, v___x_2770_);
v___x_2772_ = v___x_2751_;
goto v_reusejp_2771_;
}
else
{
lean_object* v_reuseFailAlloc_2773_; 
v_reuseFailAlloc_2773_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2773_, 0, v___x_2770_);
v___x_2772_ = v_reuseFailAlloc_2773_;
goto v_reusejp_2771_;
}
v_reusejp_2771_:
{
return v___x_2772_;
}
}
else
{
lean_del_object(v___x_2751_);
goto v___jp_2754_;
}
}
else
{
lean_del_object(v___x_2751_);
goto v___jp_2754_;
}
v___jp_2754_:
{
uint8_t v___x_2755_; 
v___x_2755_ = l_Lean_Expr_isLambda(v_a_2736_);
if (v___x_2755_ == 0)
{
lean_object* v___x_2756_; 
v___x_2756_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO(v_a_2736_, v_a_2737_, v_a_2738_, v_a_2739_, v_a_2740_, v_a_2741_, v_a_2742_, v_a_2743_, v_a_2744_);
if (lean_obj_tag(v___x_2756_) == 0)
{
lean_object* v_a_2757_; lean_object* v___x_2758_; 
v_a_2757_ = lean_ctor_get(v___x_2756_, 0);
lean_inc(v_a_2757_);
lean_dec_ref_known(v___x_2756_, 1);
v___x_2758_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq(v_a_2757_, v_binderType_2753_, v_a_2737_, v_a_2738_, v_a_2739_, v_a_2740_, v_a_2741_, v_a_2742_, v_a_2743_, v_a_2744_);
return v___x_2758_;
}
else
{
lean_object* v_a_2759_; lean_object* v___x_2761_; uint8_t v_isShared_2762_; uint8_t v_isSharedCheck_2766_; 
lean_dec_ref(v_binderType_2753_);
v_a_2759_ = lean_ctor_get(v___x_2756_, 0);
v_isSharedCheck_2766_ = !lean_is_exclusive(v___x_2756_);
if (v_isSharedCheck_2766_ == 0)
{
v___x_2761_ = v___x_2756_;
v_isShared_2762_ = v_isSharedCheck_2766_;
goto v_resetjp_2760_;
}
else
{
lean_inc(v_a_2759_);
lean_dec(v___x_2756_);
v___x_2761_ = lean_box(0);
v_isShared_2762_ = v_isSharedCheck_2766_;
goto v_resetjp_2760_;
}
v_resetjp_2760_:
{
lean_object* v___x_2764_; 
if (v_isShared_2762_ == 0)
{
v___x_2764_ = v___x_2761_;
goto v_reusejp_2763_;
}
else
{
lean_object* v_reuseFailAlloc_2765_; 
v_reuseFailAlloc_2765_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2765_, 0, v_a_2759_);
v___x_2764_ = v_reuseFailAlloc_2765_;
goto v_reusejp_2763_;
}
v_reusejp_2763_:
{
return v___x_2764_;
}
}
}
}
else
{
lean_object* v___x_2767_; 
v___x_2767_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun(v_a_2736_, v_binderType_2753_, v_a_2737_, v_a_2738_, v_a_2739_, v_a_2740_, v_a_2741_, v_a_2742_, v_a_2743_, v_a_2744_);
return v___x_2767_;
}
}
}
else
{
lean_object* v___x_2774_; lean_object* v___x_2775_; 
lean_del_object(v___x_2751_);
lean_dec(v_a_2749_);
lean_dec_ref(v_a_2736_);
v___x_2774_ = lean_obj_once(&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkApp___closed__1, &l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkApp___closed__1_once, _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkApp___closed__1);
v___x_2775_ = l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun_spec__0(v___x_2774_, v_a_2737_, v_a_2738_, v_a_2739_, v_a_2740_, v_a_2741_, v_a_2742_, v_a_2743_, v_a_2744_);
return v___x_2775_;
}
}
}
else
{
lean_object* v_a_2777_; lean_object* v___x_2779_; uint8_t v_isShared_2780_; uint8_t v_isSharedCheck_2784_; 
lean_dec_ref(v_a_2736_);
v_a_2777_ = lean_ctor_get(v___x_2748_, 0);
v_isSharedCheck_2784_ = !lean_is_exclusive(v___x_2748_);
if (v_isSharedCheck_2784_ == 0)
{
v___x_2779_ = v___x_2748_;
v_isShared_2780_ = v_isSharedCheck_2784_;
goto v_resetjp_2778_;
}
else
{
lean_inc(v_a_2777_);
lean_dec(v___x_2748_);
v___x_2779_ = lean_box(0);
v_isShared_2780_ = v_isSharedCheck_2784_;
goto v_resetjp_2778_;
}
v_resetjp_2778_:
{
lean_object* v___x_2782_; 
if (v_isShared_2780_ == 0)
{
v___x_2782_ = v___x_2779_;
goto v_reusejp_2781_;
}
else
{
lean_object* v_reuseFailAlloc_2783_; 
v_reuseFailAlloc_2783_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2783_, 0, v_a_2777_);
v___x_2782_ = v_reuseFailAlloc_2783_;
goto v_reusejp_2781_;
}
v_reusejp_2781_:
{
return v___x_2782_;
}
}
}
}
else
{
lean_object* v_a_2785_; lean_object* v___x_2787_; uint8_t v_isShared_2788_; uint8_t v_isSharedCheck_2792_; 
lean_dec_ref(v_a_2736_);
v_a_2785_ = lean_ctor_get(v___x_2746_, 0);
v_isSharedCheck_2792_ = !lean_is_exclusive(v___x_2746_);
if (v_isSharedCheck_2792_ == 0)
{
v___x_2787_ = v___x_2746_;
v_isShared_2788_ = v_isSharedCheck_2792_;
goto v_resetjp_2786_;
}
else
{
lean_inc(v_a_2785_);
lean_dec(v___x_2746_);
v___x_2787_ = lean_box(0);
v_isShared_2788_ = v_isSharedCheck_2792_;
goto v_resetjp_2786_;
}
v_resetjp_2786_:
{
lean_object* v___x_2790_; 
if (v_isShared_2788_ == 0)
{
v___x_2790_ = v___x_2787_;
goto v_reusejp_2789_;
}
else
{
lean_object* v_reuseFailAlloc_2791_; 
v_reuseFailAlloc_2791_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2791_, 0, v_a_2785_);
v___x_2790_ = v_reuseFailAlloc_2791_;
goto v_reusejp_2789_;
}
v_reusejp_2789_:
{
return v___x_2790_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkApp___boxed(lean_object* v_f_2793_, lean_object* v_a_2794_, lean_object* v_a_2795_, lean_object* v_a_2796_, lean_object* v_a_2797_, lean_object* v_a_2798_, lean_object* v_a_2799_, lean_object* v_a_2800_, lean_object* v_a_2801_, lean_object* v_a_2802_, lean_object* v_a_2803_){
_start:
{
lean_object* v_res_2804_; 
v_res_2804_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkApp(v_f_2793_, v_a_2794_, v_a_2795_, v_a_2796_, v_a_2797_, v_a_2798_, v_a_2799_, v_a_2800_, v_a_2801_, v_a_2802_);
lean_dec(v_a_2802_);
lean_dec_ref(v_a_2801_);
lean_dec(v_a_2800_);
lean_dec_ref(v_a_2799_);
lean_dec(v_a_2798_);
lean_dec_ref(v_a_2797_);
lean_dec(v_a_2796_);
lean_dec_ref(v_a_2795_);
return v_res_2804_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__4___redArg(lean_object* v_x_2805_, uint8_t v_bi_2806_, lean_object* v_t_2807_, lean_object* v_b_2808_, lean_object* v___y_2809_, lean_object* v___y_2810_, lean_object* v___y_2811_, lean_object* v___y_2812_, lean_object* v___y_2813_, lean_object* v___y_2814_){
_start:
{
lean_object* v___y_2817_; lean_object* v___x_2820_; uint8_t v_debug_2821_; 
v___x_2820_ = lean_st_ref_get(v___y_2810_);
v_debug_2821_ = lean_ctor_get_uint8(v___x_2820_, sizeof(void*)*13);
lean_dec(v___x_2820_);
if (v_debug_2821_ == 0)
{
v___y_2817_ = v___y_2810_;
goto v___jp_2816_;
}
else
{
lean_object* v___x_2822_; 
v___x_2822_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_t_2807_, v___y_2809_, v___y_2810_, v___y_2811_, v___y_2812_, v___y_2813_, v___y_2814_);
if (lean_obj_tag(v___x_2822_) == 0)
{
lean_object* v___x_2823_; 
lean_dec_ref_known(v___x_2822_, 1);
v___x_2823_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_b_2808_, v___y_2809_, v___y_2810_, v___y_2811_, v___y_2812_, v___y_2813_, v___y_2814_);
if (lean_obj_tag(v___x_2823_) == 0)
{
lean_dec_ref_known(v___x_2823_, 1);
v___y_2817_ = v___y_2810_;
goto v___jp_2816_;
}
else
{
lean_object* v_a_2824_; lean_object* v___x_2826_; uint8_t v_isShared_2827_; uint8_t v_isSharedCheck_2831_; 
lean_dec_ref(v_b_2808_);
lean_dec_ref(v_t_2807_);
lean_dec(v_x_2805_);
v_a_2824_ = lean_ctor_get(v___x_2823_, 0);
v_isSharedCheck_2831_ = !lean_is_exclusive(v___x_2823_);
if (v_isSharedCheck_2831_ == 0)
{
v___x_2826_ = v___x_2823_;
v_isShared_2827_ = v_isSharedCheck_2831_;
goto v_resetjp_2825_;
}
else
{
lean_inc(v_a_2824_);
lean_dec(v___x_2823_);
v___x_2826_ = lean_box(0);
v_isShared_2827_ = v_isSharedCheck_2831_;
goto v_resetjp_2825_;
}
v_resetjp_2825_:
{
lean_object* v___x_2829_; 
if (v_isShared_2827_ == 0)
{
v___x_2829_ = v___x_2826_;
goto v_reusejp_2828_;
}
else
{
lean_object* v_reuseFailAlloc_2830_; 
v_reuseFailAlloc_2830_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2830_, 0, v_a_2824_);
v___x_2829_ = v_reuseFailAlloc_2830_;
goto v_reusejp_2828_;
}
v_reusejp_2828_:
{
return v___x_2829_;
}
}
}
}
else
{
lean_object* v_a_2832_; lean_object* v___x_2834_; uint8_t v_isShared_2835_; uint8_t v_isSharedCheck_2839_; 
lean_dec_ref(v_b_2808_);
lean_dec_ref(v_t_2807_);
lean_dec(v_x_2805_);
v_a_2832_ = lean_ctor_get(v___x_2822_, 0);
v_isSharedCheck_2839_ = !lean_is_exclusive(v___x_2822_);
if (v_isSharedCheck_2839_ == 0)
{
v___x_2834_ = v___x_2822_;
v_isShared_2835_ = v_isSharedCheck_2839_;
goto v_resetjp_2833_;
}
else
{
lean_inc(v_a_2832_);
lean_dec(v___x_2822_);
v___x_2834_ = lean_box(0);
v_isShared_2835_ = v_isSharedCheck_2839_;
goto v_resetjp_2833_;
}
v_resetjp_2833_:
{
lean_object* v___x_2837_; 
if (v_isShared_2835_ == 0)
{
v___x_2837_ = v___x_2834_;
goto v_reusejp_2836_;
}
else
{
lean_object* v_reuseFailAlloc_2838_; 
v_reuseFailAlloc_2838_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2838_, 0, v_a_2832_);
v___x_2837_ = v_reuseFailAlloc_2838_;
goto v_reusejp_2836_;
}
v_reusejp_2836_:
{
return v___x_2837_;
}
}
}
}
v___jp_2816_:
{
lean_object* v___x_2818_; lean_object* v___x_2819_; 
v___x_2818_ = l_Lean_Expr_lam___override(v_x_2805_, v_t_2807_, v_b_2808_, v_bi_2806_);
v___x_2819_ = l_Lean_Meta_Sym_Internal_Sym_share1___redArg(v___x_2818_, v___y_2817_);
return v___x_2819_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__4___redArg___boxed(lean_object* v_x_2840_, lean_object* v_bi_2841_, lean_object* v_t_2842_, lean_object* v_b_2843_, lean_object* v___y_2844_, lean_object* v___y_2845_, lean_object* v___y_2846_, lean_object* v___y_2847_, lean_object* v___y_2848_, lean_object* v___y_2849_, lean_object* v___y_2850_){
_start:
{
uint8_t v_bi_boxed_2851_; lean_object* v_res_2852_; 
v_bi_boxed_2851_ = lean_unbox(v_bi_2841_);
v_res_2852_ = l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__4___redArg(v_x_2840_, v_bi_boxed_2851_, v_t_2842_, v_b_2843_, v___y_2844_, v___y_2845_, v___y_2846_, v___y_2847_, v___y_2848_, v___y_2849_);
lean_dec(v___y_2849_);
lean_dec_ref(v___y_2848_);
lean_dec(v___y_2847_);
lean_dec_ref(v___y_2846_);
lean_dec(v___y_2845_);
lean_dec_ref(v___y_2844_);
return v_res_2852_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__5___redArg(lean_object* v_x_2853_, lean_object* v_t_2854_, lean_object* v_v_2855_, lean_object* v_b_2856_, uint8_t v_nondep_2857_, lean_object* v___y_2858_, lean_object* v___y_2859_, lean_object* v___y_2860_, lean_object* v___y_2861_, lean_object* v___y_2862_, lean_object* v___y_2863_){
_start:
{
lean_object* v___y_2866_; lean_object* v___x_2869_; uint8_t v_debug_2870_; 
v___x_2869_ = lean_st_ref_get(v___y_2859_);
v_debug_2870_ = lean_ctor_get_uint8(v___x_2869_, sizeof(void*)*13);
lean_dec(v___x_2869_);
if (v_debug_2870_ == 0)
{
v___y_2866_ = v___y_2859_;
goto v___jp_2865_;
}
else
{
lean_object* v___x_2871_; 
v___x_2871_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_t_2854_, v___y_2858_, v___y_2859_, v___y_2860_, v___y_2861_, v___y_2862_, v___y_2863_);
if (lean_obj_tag(v___x_2871_) == 0)
{
lean_object* v___x_2872_; 
lean_dec_ref_known(v___x_2871_, 1);
v___x_2872_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_v_2855_, v___y_2858_, v___y_2859_, v___y_2860_, v___y_2861_, v___y_2862_, v___y_2863_);
if (lean_obj_tag(v___x_2872_) == 0)
{
lean_object* v___x_2873_; 
lean_dec_ref_known(v___x_2872_, 1);
v___x_2873_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_b_2856_, v___y_2858_, v___y_2859_, v___y_2860_, v___y_2861_, v___y_2862_, v___y_2863_);
if (lean_obj_tag(v___x_2873_) == 0)
{
lean_dec_ref_known(v___x_2873_, 1);
v___y_2866_ = v___y_2859_;
goto v___jp_2865_;
}
else
{
lean_object* v_a_2874_; lean_object* v___x_2876_; uint8_t v_isShared_2877_; uint8_t v_isSharedCheck_2881_; 
lean_dec_ref(v_b_2856_);
lean_dec_ref(v_v_2855_);
lean_dec_ref(v_t_2854_);
lean_dec(v_x_2853_);
v_a_2874_ = lean_ctor_get(v___x_2873_, 0);
v_isSharedCheck_2881_ = !lean_is_exclusive(v___x_2873_);
if (v_isSharedCheck_2881_ == 0)
{
v___x_2876_ = v___x_2873_;
v_isShared_2877_ = v_isSharedCheck_2881_;
goto v_resetjp_2875_;
}
else
{
lean_inc(v_a_2874_);
lean_dec(v___x_2873_);
v___x_2876_ = lean_box(0);
v_isShared_2877_ = v_isSharedCheck_2881_;
goto v_resetjp_2875_;
}
v_resetjp_2875_:
{
lean_object* v___x_2879_; 
if (v_isShared_2877_ == 0)
{
v___x_2879_ = v___x_2876_;
goto v_reusejp_2878_;
}
else
{
lean_object* v_reuseFailAlloc_2880_; 
v_reuseFailAlloc_2880_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2880_, 0, v_a_2874_);
v___x_2879_ = v_reuseFailAlloc_2880_;
goto v_reusejp_2878_;
}
v_reusejp_2878_:
{
return v___x_2879_;
}
}
}
}
else
{
lean_object* v_a_2882_; lean_object* v___x_2884_; uint8_t v_isShared_2885_; uint8_t v_isSharedCheck_2889_; 
lean_dec_ref(v_b_2856_);
lean_dec_ref(v_v_2855_);
lean_dec_ref(v_t_2854_);
lean_dec(v_x_2853_);
v_a_2882_ = lean_ctor_get(v___x_2872_, 0);
v_isSharedCheck_2889_ = !lean_is_exclusive(v___x_2872_);
if (v_isSharedCheck_2889_ == 0)
{
v___x_2884_ = v___x_2872_;
v_isShared_2885_ = v_isSharedCheck_2889_;
goto v_resetjp_2883_;
}
else
{
lean_inc(v_a_2882_);
lean_dec(v___x_2872_);
v___x_2884_ = lean_box(0);
v_isShared_2885_ = v_isSharedCheck_2889_;
goto v_resetjp_2883_;
}
v_resetjp_2883_:
{
lean_object* v___x_2887_; 
if (v_isShared_2885_ == 0)
{
v___x_2887_ = v___x_2884_;
goto v_reusejp_2886_;
}
else
{
lean_object* v_reuseFailAlloc_2888_; 
v_reuseFailAlloc_2888_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2888_, 0, v_a_2882_);
v___x_2887_ = v_reuseFailAlloc_2888_;
goto v_reusejp_2886_;
}
v_reusejp_2886_:
{
return v___x_2887_;
}
}
}
}
else
{
lean_object* v_a_2890_; lean_object* v___x_2892_; uint8_t v_isShared_2893_; uint8_t v_isSharedCheck_2897_; 
lean_dec_ref(v_b_2856_);
lean_dec_ref(v_v_2855_);
lean_dec_ref(v_t_2854_);
lean_dec(v_x_2853_);
v_a_2890_ = lean_ctor_get(v___x_2871_, 0);
v_isSharedCheck_2897_ = !lean_is_exclusive(v___x_2871_);
if (v_isSharedCheck_2897_ == 0)
{
v___x_2892_ = v___x_2871_;
v_isShared_2893_ = v_isSharedCheck_2897_;
goto v_resetjp_2891_;
}
else
{
lean_inc(v_a_2890_);
lean_dec(v___x_2871_);
v___x_2892_ = lean_box(0);
v_isShared_2893_ = v_isSharedCheck_2897_;
goto v_resetjp_2891_;
}
v_resetjp_2891_:
{
lean_object* v___x_2895_; 
if (v_isShared_2893_ == 0)
{
v___x_2895_ = v___x_2892_;
goto v_reusejp_2894_;
}
else
{
lean_object* v_reuseFailAlloc_2896_; 
v_reuseFailAlloc_2896_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2896_, 0, v_a_2890_);
v___x_2895_ = v_reuseFailAlloc_2896_;
goto v_reusejp_2894_;
}
v_reusejp_2894_:
{
return v___x_2895_;
}
}
}
}
v___jp_2865_:
{
lean_object* v___x_2867_; lean_object* v___x_2868_; 
v___x_2867_ = l_Lean_Expr_letE___override(v_x_2853_, v_t_2854_, v_v_2855_, v_b_2856_, v_nondep_2857_);
v___x_2868_ = l_Lean_Meta_Sym_Internal_Sym_share1___redArg(v___x_2867_, v___y_2866_);
return v___x_2868_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__5___redArg___boxed(lean_object* v_x_2898_, lean_object* v_t_2899_, lean_object* v_v_2900_, lean_object* v_b_2901_, lean_object* v_nondep_2902_, lean_object* v___y_2903_, lean_object* v___y_2904_, lean_object* v___y_2905_, lean_object* v___y_2906_, lean_object* v___y_2907_, lean_object* v___y_2908_, lean_object* v___y_2909_){
_start:
{
uint8_t v_nondep_boxed_2910_; lean_object* v_res_2911_; 
v_nondep_boxed_2910_ = lean_unbox(v_nondep_2902_);
v_res_2911_ = l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__5___redArg(v_x_2898_, v_t_2899_, v_v_2900_, v_b_2901_, v_nondep_boxed_2910_, v___y_2903_, v___y_2904_, v___y_2905_, v___y_2906_, v___y_2907_, v___y_2908_);
lean_dec(v___y_2908_);
lean_dec_ref(v___y_2907_);
lean_dec(v___y_2906_);
lean_dec_ref(v___y_2905_);
lean_dec(v___y_2904_);
lean_dec_ref(v___y_2903_);
return v_res_2911_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__6___redArg(lean_object* v_k_2912_, lean_object* v_t_2913_){
_start:
{
if (lean_obj_tag(v_t_2913_) == 0)
{
lean_object* v_k_2914_; lean_object* v_l_2915_; lean_object* v_r_2916_; uint8_t v___x_2917_; 
v_k_2914_ = lean_ctor_get(v_t_2913_, 1);
v_l_2915_ = lean_ctor_get(v_t_2913_, 3);
v_r_2916_ = lean_ctor_get(v_t_2913_, 4);
v___x_2917_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_2912_, v_k_2914_);
switch(v___x_2917_)
{
case 0:
{
v_t_2913_ = v_l_2915_;
goto _start;
}
case 1:
{
uint8_t v___x_2919_; 
v___x_2919_ = 1;
return v___x_2919_;
}
default: 
{
v_t_2913_ = v_r_2916_;
goto _start;
}
}
}
else
{
uint8_t v___x_2921_; 
v___x_2921_ = 0;
return v___x_2921_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__6___redArg___boxed(lean_object* v_k_2922_, lean_object* v_t_2923_){
_start:
{
uint8_t v_res_2924_; lean_object* v_r_2925_; 
v_res_2924_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__6___redArg(v_k_2922_, v_t_2923_);
lean_dec(v_t_2923_);
lean_dec(v_k_2922_);
v_r_2925_ = lean_box(v_res_2924_);
return v_r_2925_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall_spec__8___redArg(lean_object* v_x_2926_, uint8_t v_bi_2927_, lean_object* v_t_2928_, lean_object* v_b_2929_, lean_object* v___y_2930_, lean_object* v___y_2931_, lean_object* v___y_2932_, lean_object* v___y_2933_, lean_object* v___y_2934_, lean_object* v___y_2935_){
_start:
{
lean_object* v___y_2938_; lean_object* v___x_2941_; uint8_t v_debug_2942_; 
v___x_2941_ = lean_st_ref_get(v___y_2931_);
v_debug_2942_ = lean_ctor_get_uint8(v___x_2941_, sizeof(void*)*13);
lean_dec(v___x_2941_);
if (v_debug_2942_ == 0)
{
v___y_2938_ = v___y_2931_;
goto v___jp_2937_;
}
else
{
lean_object* v___x_2943_; 
v___x_2943_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_t_2928_, v___y_2930_, v___y_2931_, v___y_2932_, v___y_2933_, v___y_2934_, v___y_2935_);
if (lean_obj_tag(v___x_2943_) == 0)
{
lean_object* v___x_2944_; 
lean_dec_ref_known(v___x_2943_, 1);
v___x_2944_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_b_2929_, v___y_2930_, v___y_2931_, v___y_2932_, v___y_2933_, v___y_2934_, v___y_2935_);
if (lean_obj_tag(v___x_2944_) == 0)
{
lean_dec_ref_known(v___x_2944_, 1);
v___y_2938_ = v___y_2931_;
goto v___jp_2937_;
}
else
{
lean_object* v_a_2945_; lean_object* v___x_2947_; uint8_t v_isShared_2948_; uint8_t v_isSharedCheck_2952_; 
lean_dec_ref(v_b_2929_);
lean_dec_ref(v_t_2928_);
lean_dec(v_x_2926_);
v_a_2945_ = lean_ctor_get(v___x_2944_, 0);
v_isSharedCheck_2952_ = !lean_is_exclusive(v___x_2944_);
if (v_isSharedCheck_2952_ == 0)
{
v___x_2947_ = v___x_2944_;
v_isShared_2948_ = v_isSharedCheck_2952_;
goto v_resetjp_2946_;
}
else
{
lean_inc(v_a_2945_);
lean_dec(v___x_2944_);
v___x_2947_ = lean_box(0);
v_isShared_2948_ = v_isSharedCheck_2952_;
goto v_resetjp_2946_;
}
v_resetjp_2946_:
{
lean_object* v___x_2950_; 
if (v_isShared_2948_ == 0)
{
v___x_2950_ = v___x_2947_;
goto v_reusejp_2949_;
}
else
{
lean_object* v_reuseFailAlloc_2951_; 
v_reuseFailAlloc_2951_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2951_, 0, v_a_2945_);
v___x_2950_ = v_reuseFailAlloc_2951_;
goto v_reusejp_2949_;
}
v_reusejp_2949_:
{
return v___x_2950_;
}
}
}
}
else
{
lean_object* v_a_2953_; lean_object* v___x_2955_; uint8_t v_isShared_2956_; uint8_t v_isSharedCheck_2960_; 
lean_dec_ref(v_b_2929_);
lean_dec_ref(v_t_2928_);
lean_dec(v_x_2926_);
v_a_2953_ = lean_ctor_get(v___x_2943_, 0);
v_isSharedCheck_2960_ = !lean_is_exclusive(v___x_2943_);
if (v_isSharedCheck_2960_ == 0)
{
v___x_2955_ = v___x_2943_;
v_isShared_2956_ = v_isSharedCheck_2960_;
goto v_resetjp_2954_;
}
else
{
lean_inc(v_a_2953_);
lean_dec(v___x_2943_);
v___x_2955_ = lean_box(0);
v_isShared_2956_ = v_isSharedCheck_2960_;
goto v_resetjp_2954_;
}
v_resetjp_2954_:
{
lean_object* v___x_2958_; 
if (v_isShared_2956_ == 0)
{
v___x_2958_ = v___x_2955_;
goto v_reusejp_2957_;
}
else
{
lean_object* v_reuseFailAlloc_2959_; 
v_reuseFailAlloc_2959_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2959_, 0, v_a_2953_);
v___x_2958_ = v_reuseFailAlloc_2959_;
goto v_reusejp_2957_;
}
v_reusejp_2957_:
{
return v___x_2958_;
}
}
}
}
v___jp_2937_:
{
lean_object* v___x_2939_; lean_object* v___x_2940_; 
v___x_2939_ = l_Lean_Expr_forallE___override(v_x_2926_, v_t_2928_, v_b_2929_, v_bi_2927_);
v___x_2940_ = l_Lean_Meta_Sym_Internal_Sym_share1___redArg(v___x_2939_, v___y_2938_);
return v___x_2940_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall_spec__8___redArg___boxed(lean_object* v_x_2961_, lean_object* v_bi_2962_, lean_object* v_t_2963_, lean_object* v_b_2964_, lean_object* v___y_2965_, lean_object* v___y_2966_, lean_object* v___y_2967_, lean_object* v___y_2968_, lean_object* v___y_2969_, lean_object* v___y_2970_, lean_object* v___y_2971_){
_start:
{
uint8_t v_bi_boxed_2972_; lean_object* v_res_2973_; 
v_bi_boxed_2972_ = lean_unbox(v_bi_2962_);
v_res_2973_ = l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall_spec__8___redArg(v_x_2961_, v_bi_boxed_2972_, v_t_2963_, v_b_2964_, v___y_2965_, v___y_2966_, v___y_2967_, v___y_2968_, v___y_2969_, v___y_2970_);
lean_dec(v___y_2970_);
lean_dec_ref(v___y_2969_);
lean_dec(v___y_2968_);
lean_dec_ref(v___y_2967_);
lean_dec(v___y_2966_);
lean_dec_ref(v___y_2965_);
return v_res_2973_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__2___redArg(lean_object* v_d_2974_, lean_object* v_e_2975_, lean_object* v___y_2976_, lean_object* v___y_2977_, lean_object* v___y_2978_, lean_object* v___y_2979_, lean_object* v___y_2980_, lean_object* v___y_2981_){
_start:
{
lean_object* v___y_2984_; lean_object* v___x_2987_; uint8_t v_debug_2988_; 
v___x_2987_ = lean_st_ref_get(v___y_2977_);
v_debug_2988_ = lean_ctor_get_uint8(v___x_2987_, sizeof(void*)*13);
lean_dec(v___x_2987_);
if (v_debug_2988_ == 0)
{
v___y_2984_ = v___y_2977_;
goto v___jp_2983_;
}
else
{
lean_object* v___x_2989_; 
v___x_2989_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_e_2975_, v___y_2976_, v___y_2977_, v___y_2978_, v___y_2979_, v___y_2980_, v___y_2981_);
if (lean_obj_tag(v___x_2989_) == 0)
{
lean_dec_ref_known(v___x_2989_, 1);
v___y_2984_ = v___y_2977_;
goto v___jp_2983_;
}
else
{
lean_object* v_a_2990_; lean_object* v___x_2992_; uint8_t v_isShared_2993_; uint8_t v_isSharedCheck_2997_; 
lean_dec_ref(v_e_2975_);
lean_dec(v_d_2974_);
v_a_2990_ = lean_ctor_get(v___x_2989_, 0);
v_isSharedCheck_2997_ = !lean_is_exclusive(v___x_2989_);
if (v_isSharedCheck_2997_ == 0)
{
v___x_2992_ = v___x_2989_;
v_isShared_2993_ = v_isSharedCheck_2997_;
goto v_resetjp_2991_;
}
else
{
lean_inc(v_a_2990_);
lean_dec(v___x_2989_);
v___x_2992_ = lean_box(0);
v_isShared_2993_ = v_isSharedCheck_2997_;
goto v_resetjp_2991_;
}
v_resetjp_2991_:
{
lean_object* v___x_2995_; 
if (v_isShared_2993_ == 0)
{
v___x_2995_ = v___x_2992_;
goto v_reusejp_2994_;
}
else
{
lean_object* v_reuseFailAlloc_2996_; 
v_reuseFailAlloc_2996_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2996_, 0, v_a_2990_);
v___x_2995_ = v_reuseFailAlloc_2996_;
goto v_reusejp_2994_;
}
v_reusejp_2994_:
{
return v___x_2995_;
}
}
}
}
v___jp_2983_:
{
lean_object* v___x_2985_; lean_object* v___x_2986_; 
v___x_2985_ = l_Lean_Expr_mdata___override(v_d_2974_, v_e_2975_);
v___x_2986_ = l_Lean_Meta_Sym_Internal_Sym_share1___redArg(v___x_2985_, v___y_2984_);
return v___x_2986_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__2___redArg___boxed(lean_object* v_d_2998_, lean_object* v_e_2999_, lean_object* v___y_3000_, lean_object* v___y_3001_, lean_object* v___y_3002_, lean_object* v___y_3003_, lean_object* v___y_3004_, lean_object* v___y_3005_, lean_object* v___y_3006_){
_start:
{
lean_object* v_res_3007_; 
v_res_3007_ = l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__2___redArg(v_d_2998_, v_e_2999_, v___y_3000_, v___y_3001_, v___y_3002_, v___y_3003_, v___y_3004_, v___y_3005_);
lean_dec(v___y_3005_);
lean_dec_ref(v___y_3004_);
lean_dec(v___y_3003_);
lean_dec_ref(v___y_3002_);
lean_dec(v___y_3001_);
lean_dec_ref(v___y_3000_);
return v_res_3007_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__3___redArg(lean_object* v_structName_3008_, lean_object* v_idx_3009_, lean_object* v_struct_3010_, lean_object* v___y_3011_, lean_object* v___y_3012_, lean_object* v___y_3013_, lean_object* v___y_3014_, lean_object* v___y_3015_, lean_object* v___y_3016_){
_start:
{
lean_object* v___y_3019_; lean_object* v___x_3022_; uint8_t v_debug_3023_; 
v___x_3022_ = lean_st_ref_get(v___y_3012_);
v_debug_3023_ = lean_ctor_get_uint8(v___x_3022_, sizeof(void*)*13);
lean_dec(v___x_3022_);
if (v_debug_3023_ == 0)
{
v___y_3019_ = v___y_3012_;
goto v___jp_3018_;
}
else
{
lean_object* v___x_3024_; 
v___x_3024_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_struct_3010_, v___y_3011_, v___y_3012_, v___y_3013_, v___y_3014_, v___y_3015_, v___y_3016_);
if (lean_obj_tag(v___x_3024_) == 0)
{
lean_dec_ref_known(v___x_3024_, 1);
v___y_3019_ = v___y_3012_;
goto v___jp_3018_;
}
else
{
lean_object* v_a_3025_; lean_object* v___x_3027_; uint8_t v_isShared_3028_; uint8_t v_isSharedCheck_3032_; 
lean_dec_ref(v_struct_3010_);
lean_dec(v_idx_3009_);
lean_dec(v_structName_3008_);
v_a_3025_ = lean_ctor_get(v___x_3024_, 0);
v_isSharedCheck_3032_ = !lean_is_exclusive(v___x_3024_);
if (v_isSharedCheck_3032_ == 0)
{
v___x_3027_ = v___x_3024_;
v_isShared_3028_ = v_isSharedCheck_3032_;
goto v_resetjp_3026_;
}
else
{
lean_inc(v_a_3025_);
lean_dec(v___x_3024_);
v___x_3027_ = lean_box(0);
v_isShared_3028_ = v_isSharedCheck_3032_;
goto v_resetjp_3026_;
}
v_resetjp_3026_:
{
lean_object* v___x_3030_; 
if (v_isShared_3028_ == 0)
{
v___x_3030_ = v___x_3027_;
goto v_reusejp_3029_;
}
else
{
lean_object* v_reuseFailAlloc_3031_; 
v_reuseFailAlloc_3031_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3031_, 0, v_a_3025_);
v___x_3030_ = v_reuseFailAlloc_3031_;
goto v_reusejp_3029_;
}
v_reusejp_3029_:
{
return v___x_3030_;
}
}
}
}
v___jp_3018_:
{
lean_object* v___x_3020_; lean_object* v___x_3021_; 
v___x_3020_ = l_Lean_Expr_proj___override(v_structName_3008_, v_idx_3009_, v_struct_3010_);
v___x_3021_ = l_Lean_Meta_Sym_Internal_Sym_share1___redArg(v___x_3020_, v___y_3019_);
return v___x_3021_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__3___redArg___boxed(lean_object* v_structName_3033_, lean_object* v_idx_3034_, lean_object* v_struct_3035_, lean_object* v___y_3036_, lean_object* v___y_3037_, lean_object* v___y_3038_, lean_object* v___y_3039_, lean_object* v___y_3040_, lean_object* v___y_3041_, lean_object* v___y_3042_){
_start:
{
lean_object* v_res_3043_; 
v_res_3043_ = l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__3___redArg(v_structName_3033_, v_idx_3034_, v_struct_3035_, v___y_3036_, v___y_3037_, v___y_3038_, v___y_3039_, v___y_3040_, v___y_3041_);
lean_dec(v___y_3041_);
lean_dec_ref(v___y_3040_);
lean_dec(v___y_3039_);
lean_dec_ref(v___y_3038_);
lean_dec(v___y_3037_);
lean_dec_ref(v___y_3036_);
return v_res_3043_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__1___redArg(lean_object* v_f_3044_, lean_object* v_a_3045_, lean_object* v___y_3046_, lean_object* v___y_3047_, lean_object* v___y_3048_, lean_object* v___y_3049_, lean_object* v___y_3050_, lean_object* v___y_3051_){
_start:
{
lean_object* v___y_3054_; lean_object* v___x_3057_; uint8_t v_debug_3058_; 
v___x_3057_ = lean_st_ref_get(v___y_3047_);
v_debug_3058_ = lean_ctor_get_uint8(v___x_3057_, sizeof(void*)*13);
lean_dec(v___x_3057_);
if (v_debug_3058_ == 0)
{
v___y_3054_ = v___y_3047_;
goto v___jp_3053_;
}
else
{
lean_object* v___x_3059_; 
v___x_3059_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_f_3044_, v___y_3046_, v___y_3047_, v___y_3048_, v___y_3049_, v___y_3050_, v___y_3051_);
if (lean_obj_tag(v___x_3059_) == 0)
{
lean_object* v___x_3060_; 
lean_dec_ref_known(v___x_3059_, 1);
v___x_3060_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_a_3045_, v___y_3046_, v___y_3047_, v___y_3048_, v___y_3049_, v___y_3050_, v___y_3051_);
if (lean_obj_tag(v___x_3060_) == 0)
{
lean_dec_ref_known(v___x_3060_, 1);
v___y_3054_ = v___y_3047_;
goto v___jp_3053_;
}
else
{
lean_object* v_a_3061_; lean_object* v___x_3063_; uint8_t v_isShared_3064_; uint8_t v_isSharedCheck_3068_; 
lean_dec_ref(v_a_3045_);
lean_dec_ref(v_f_3044_);
v_a_3061_ = lean_ctor_get(v___x_3060_, 0);
v_isSharedCheck_3068_ = !lean_is_exclusive(v___x_3060_);
if (v_isSharedCheck_3068_ == 0)
{
v___x_3063_ = v___x_3060_;
v_isShared_3064_ = v_isSharedCheck_3068_;
goto v_resetjp_3062_;
}
else
{
lean_inc(v_a_3061_);
lean_dec(v___x_3060_);
v___x_3063_ = lean_box(0);
v_isShared_3064_ = v_isSharedCheck_3068_;
goto v_resetjp_3062_;
}
v_resetjp_3062_:
{
lean_object* v___x_3066_; 
if (v_isShared_3064_ == 0)
{
v___x_3066_ = v___x_3063_;
goto v_reusejp_3065_;
}
else
{
lean_object* v_reuseFailAlloc_3067_; 
v_reuseFailAlloc_3067_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3067_, 0, v_a_3061_);
v___x_3066_ = v_reuseFailAlloc_3067_;
goto v_reusejp_3065_;
}
v_reusejp_3065_:
{
return v___x_3066_;
}
}
}
}
else
{
lean_object* v_a_3069_; lean_object* v___x_3071_; uint8_t v_isShared_3072_; uint8_t v_isSharedCheck_3076_; 
lean_dec_ref(v_a_3045_);
lean_dec_ref(v_f_3044_);
v_a_3069_ = lean_ctor_get(v___x_3059_, 0);
v_isSharedCheck_3076_ = !lean_is_exclusive(v___x_3059_);
if (v_isSharedCheck_3076_ == 0)
{
v___x_3071_ = v___x_3059_;
v_isShared_3072_ = v_isSharedCheck_3076_;
goto v_resetjp_3070_;
}
else
{
lean_inc(v_a_3069_);
lean_dec(v___x_3059_);
v___x_3071_ = lean_box(0);
v_isShared_3072_ = v_isSharedCheck_3076_;
goto v_resetjp_3070_;
}
v_resetjp_3070_:
{
lean_object* v___x_3074_; 
if (v_isShared_3072_ == 0)
{
v___x_3074_ = v___x_3071_;
goto v_reusejp_3073_;
}
else
{
lean_object* v_reuseFailAlloc_3075_; 
v_reuseFailAlloc_3075_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3075_, 0, v_a_3069_);
v___x_3074_ = v_reuseFailAlloc_3075_;
goto v_reusejp_3073_;
}
v_reusejp_3073_:
{
return v___x_3074_;
}
}
}
}
v___jp_3053_:
{
lean_object* v___x_3055_; lean_object* v___x_3056_; 
v___x_3055_ = l_Lean_Expr_app___override(v_f_3044_, v_a_3045_);
v___x_3056_ = l_Lean_Meta_Sym_Internal_Sym_share1___redArg(v___x_3055_, v___y_3054_);
return v___x_3056_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__1___redArg___boxed(lean_object* v_f_3077_, lean_object* v_a_3078_, lean_object* v___y_3079_, lean_object* v___y_3080_, lean_object* v___y_3081_, lean_object* v___y_3082_, lean_object* v___y_3083_, lean_object* v___y_3084_, lean_object* v___y_3085_){
_start:
{
lean_object* v_res_3086_; 
v_res_3086_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__1___redArg(v_f_3077_, v_a_3078_, v___y_3079_, v___y_3080_, v___y_3081_, v___y_3082_, v___y_3083_, v___y_3084_);
lean_dec(v___y_3084_);
lean_dec_ref(v___y_3083_);
lean_dec(v___y_3082_);
lean_dec_ref(v___y_3081_);
lean_dec(v___y_3080_);
lean_dec_ref(v___y_3079_);
return v_res_3086_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___lam__0(lean_object* v_a_3087_, lean_object* v_visited_3088_, lean_object* v_types_3089_, lean_object* v_subst_3090_, lean_object* v_a_x3f_3091_){
_start:
{
lean_object* v___x_3093_; lean_object* v_visitedClosed_3094_; lean_object* v_hasDepLetCache_3095_; lean_object* v_numConverted_3096_; lean_object* v___x_3098_; uint8_t v_isShared_3099_; uint8_t v_isSharedCheck_3106_; 
v___x_3093_ = lean_st_ref_take(v_a_3087_);
v_visitedClosed_3094_ = lean_ctor_get(v___x_3093_, 3);
v_hasDepLetCache_3095_ = lean_ctor_get(v___x_3093_, 4);
v_numConverted_3096_ = lean_ctor_get(v___x_3093_, 5);
v_isSharedCheck_3106_ = !lean_is_exclusive(v___x_3093_);
if (v_isSharedCheck_3106_ == 0)
{
lean_object* v_unused_3107_; lean_object* v_unused_3108_; lean_object* v_unused_3109_; 
v_unused_3107_ = lean_ctor_get(v___x_3093_, 2);
lean_dec(v_unused_3107_);
v_unused_3108_ = lean_ctor_get(v___x_3093_, 1);
lean_dec(v_unused_3108_);
v_unused_3109_ = lean_ctor_get(v___x_3093_, 0);
lean_dec(v_unused_3109_);
v___x_3098_ = v___x_3093_;
v_isShared_3099_ = v_isSharedCheck_3106_;
goto v_resetjp_3097_;
}
else
{
lean_inc(v_numConverted_3096_);
lean_inc(v_hasDepLetCache_3095_);
lean_inc(v_visitedClosed_3094_);
lean_dec(v___x_3093_);
v___x_3098_ = lean_box(0);
v_isShared_3099_ = v_isSharedCheck_3106_;
goto v_resetjp_3097_;
}
v_resetjp_3097_:
{
lean_object* v___x_3100_; lean_object* v___x_3102_; 
v___x_3100_ = lean_box(0);
if (v_isShared_3099_ == 0)
{
lean_ctor_set(v___x_3098_, 2, v_subst_3090_);
lean_ctor_set(v___x_3098_, 1, v_types_3089_);
lean_ctor_set(v___x_3098_, 0, v_visited_3088_);
v___x_3102_ = v___x_3098_;
goto v_reusejp_3101_;
}
else
{
lean_object* v_reuseFailAlloc_3105_; 
v_reuseFailAlloc_3105_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_3105_, 0, v_visited_3088_);
lean_ctor_set(v_reuseFailAlloc_3105_, 1, v_types_3089_);
lean_ctor_set(v_reuseFailAlloc_3105_, 2, v_subst_3090_);
lean_ctor_set(v_reuseFailAlloc_3105_, 3, v_visitedClosed_3094_);
lean_ctor_set(v_reuseFailAlloc_3105_, 4, v_hasDepLetCache_3095_);
lean_ctor_set(v_reuseFailAlloc_3105_, 5, v_numConverted_3096_);
v___x_3102_ = v_reuseFailAlloc_3105_;
goto v_reusejp_3101_;
}
v_reusejp_3101_:
{
lean_object* v___x_3103_; lean_object* v___x_3104_; 
v___x_3103_ = lean_st_ref_put(v_a_3087_, v___x_3102_);
v___x_3104_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3104_, 0, v___x_3100_);
return v___x_3104_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___lam__0___boxed(lean_object* v_a_3110_, lean_object* v_visited_3111_, lean_object* v_types_3112_, lean_object* v_subst_3113_, lean_object* v_a_x3f_3114_, lean_object* v___y_3115_){
_start:
{
lean_object* v_res_3116_; 
v_res_3116_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___lam__0(v_a_3110_, v_visited_3111_, v_types_3112_, v_subst_3113_, v_a_x3f_3114_);
lean_dec(v_a_x3f_3114_);
lean_dec(v_a_3110_);
return v_res_3116_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___closed__0(void){
_start:
{
lean_object* v___x_3117_; lean_object* v___x_3118_; lean_object* v___x_3119_; 
v___x_3117_ = lean_unsigned_to_nat(32u);
v___x_3118_ = lean_mk_empty_array_with_capacity(v___x_3117_);
v___x_3119_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3119_, 0, v___x_3118_);
return v___x_3119_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___closed__1(void){
_start:
{
size_t v___x_3120_; lean_object* v___x_3121_; lean_object* v___x_3122_; lean_object* v___x_3123_; lean_object* v___x_3124_; lean_object* v___x_3125_; 
v___x_3120_ = ((size_t)5ULL);
v___x_3121_ = lean_unsigned_to_nat(0u);
v___x_3122_ = lean_unsigned_to_nat(32u);
v___x_3123_ = lean_mk_empty_array_with_capacity(v___x_3122_);
v___x_3124_ = lean_obj_once(&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___closed__0, &l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___closed__0_once, _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___closed__0);
v___x_3125_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_3125_, 0, v___x_3124_);
lean_ctor_set(v___x_3125_, 1, v___x_3123_);
lean_ctor_set(v___x_3125_, 2, v___x_3121_);
lean_ctor_set(v___x_3125_, 3, v___x_3121_);
lean_ctor_set_usize(v___x_3125_, 4, v___x_3120_);
return v___x_3125_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___closed__2(void){
_start:
{
lean_object* v___x_3126_; lean_object* v___x_3127_; lean_object* v___x_3128_; 
v___x_3126_ = lean_unsigned_to_nat(0u);
v___x_3127_ = lean_obj_once(&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___closed__1, &l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___closed__1_once, _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___closed__1);
v___x_3128_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3128_, 0, v___x_3127_);
lean_ctor_set(v___x_3128_, 1, v___x_3126_);
lean_ctor_set(v___x_3128_, 2, v___x_3126_);
return v___x_3128_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___lam__0___boxed(lean_object* v_body_3129_, lean_object* v_binderType_3130_, lean_object* v_a_3131_, lean_object* v_binderName_3132_, lean_object* v_binderInfo_3133_, lean_object* v_e_3134_, lean_object* v_x_3135_, lean_object* v___y_3136_, lean_object* v___y_3137_, lean_object* v___y_3138_, lean_object* v___y_3139_, lean_object* v___y_3140_, lean_object* v___y_3141_, lean_object* v___y_3142_, lean_object* v___y_3143_, lean_object* v___y_3144_){
_start:
{
uint8_t v_binderInfo_75333__boxed_3145_; lean_object* v_res_3146_; 
v_binderInfo_75333__boxed_3145_ = lean_unbox(v_binderInfo_3133_);
v_res_3146_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___lam__0(v_body_3129_, v_binderType_3130_, v_a_3131_, v_binderName_3132_, v_binderInfo_75333__boxed_3145_, v_e_3134_, v_x_3135_, v___y_3136_, v___y_3137_, v___y_3138_, v___y_3139_, v___y_3140_, v___y_3141_, v___y_3142_, v___y_3143_);
lean_dec(v___y_3143_);
lean_dec_ref(v___y_3142_);
lean_dec(v___y_3141_);
lean_dec_ref(v___y_3140_);
lean_dec(v___y_3139_);
lean_dec_ref(v___y_3138_);
lean_dec(v___y_3137_);
lean_dec_ref(v___y_3136_);
lean_dec_ref(v_x_3135_);
lean_dec_ref(v_binderType_3130_);
return v_res_3146_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall___lam__0(lean_object* v_body_3147_, lean_object* v_binderType_3148_, lean_object* v_a_3149_, lean_object* v_binderName_3150_, uint8_t v_binderInfo_3151_, lean_object* v_e_3152_, lean_object* v_x_3153_, lean_object* v___y_3154_, lean_object* v___y_3155_, lean_object* v___y_3156_, lean_object* v___y_3157_, lean_object* v___y_3158_, lean_object* v___y_3159_, lean_object* v___y_3160_, lean_object* v___y_3161_){
_start:
{
lean_object* v___x_3163_; 
lean_inc_ref(v_body_3147_);
v___x_3163_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall(v_body_3147_, v___y_3154_, v___y_3155_, v___y_3156_, v___y_3157_, v___y_3158_, v___y_3159_, v___y_3160_, v___y_3161_);
if (lean_obj_tag(v___x_3163_) == 0)
{
lean_object* v_a_3164_; lean_object* v___x_3166_; uint8_t v_isShared_3167_; uint8_t v_isSharedCheck_3179_; 
v_a_3164_ = lean_ctor_get(v___x_3163_, 0);
v_isSharedCheck_3179_ = !lean_is_exclusive(v___x_3163_);
if (v_isSharedCheck_3179_ == 0)
{
v___x_3166_ = v___x_3163_;
v_isShared_3167_ = v_isSharedCheck_3179_;
goto v_resetjp_3165_;
}
else
{
lean_inc(v_a_3164_);
lean_dec(v___x_3163_);
v___x_3166_ = lean_box(0);
v_isShared_3167_ = v_isSharedCheck_3179_;
goto v_resetjp_3165_;
}
v_resetjp_3165_:
{
size_t v___x_3168_; size_t v___x_3169_; uint8_t v___x_3170_; 
v___x_3168_ = lean_ptr_addr(v_binderType_3148_);
v___x_3169_ = lean_ptr_addr(v_a_3149_);
v___x_3170_ = lean_usize_dec_eq(v___x_3168_, v___x_3169_);
if (v___x_3170_ == 0)
{
lean_object* v___x_3171_; 
lean_del_object(v___x_3166_);
lean_dec_ref(v_e_3152_);
lean_dec_ref(v_body_3147_);
v___x_3171_ = l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall_spec__8___redArg(v_binderName_3150_, v_binderInfo_3151_, v_a_3149_, v_a_3164_, v___y_3156_, v___y_3157_, v___y_3158_, v___y_3159_, v___y_3160_, v___y_3161_);
return v___x_3171_;
}
else
{
size_t v___x_3172_; size_t v___x_3173_; uint8_t v___x_3174_; 
v___x_3172_ = lean_ptr_addr(v_body_3147_);
lean_dec_ref(v_body_3147_);
v___x_3173_ = lean_ptr_addr(v_a_3164_);
v___x_3174_ = lean_usize_dec_eq(v___x_3172_, v___x_3173_);
if (v___x_3174_ == 0)
{
lean_object* v___x_3175_; 
lean_del_object(v___x_3166_);
lean_dec_ref(v_e_3152_);
v___x_3175_ = l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall_spec__8___redArg(v_binderName_3150_, v_binderInfo_3151_, v_a_3149_, v_a_3164_, v___y_3156_, v___y_3157_, v___y_3158_, v___y_3159_, v___y_3160_, v___y_3161_);
return v___x_3175_;
}
else
{
lean_object* v___x_3177_; 
lean_dec(v_a_3164_);
lean_dec(v_binderName_3150_);
lean_dec_ref(v_a_3149_);
if (v_isShared_3167_ == 0)
{
lean_ctor_set(v___x_3166_, 0, v_e_3152_);
v___x_3177_ = v___x_3166_;
goto v_reusejp_3176_;
}
else
{
lean_object* v_reuseFailAlloc_3178_; 
v_reuseFailAlloc_3178_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3178_, 0, v_e_3152_);
v___x_3177_ = v_reuseFailAlloc_3178_;
goto v_reusejp_3176_;
}
v_reusejp_3176_:
{
return v___x_3177_;
}
}
}
}
}
else
{
lean_dec_ref(v_e_3152_);
lean_dec(v_binderName_3150_);
lean_dec_ref(v_a_3149_);
lean_dec_ref(v_body_3147_);
return v___x_3163_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall___lam__0___boxed(lean_object* v_body_3180_, lean_object* v_binderType_3181_, lean_object* v_a_3182_, lean_object* v_binderName_3183_, lean_object* v_binderInfo_3184_, lean_object* v_e_3185_, lean_object* v_x_3186_, lean_object* v___y_3187_, lean_object* v___y_3188_, lean_object* v___y_3189_, lean_object* v___y_3190_, lean_object* v___y_3191_, lean_object* v___y_3192_, lean_object* v___y_3193_, lean_object* v___y_3194_, lean_object* v___y_3195_){
_start:
{
uint8_t v_binderInfo_75360__boxed_3196_; lean_object* v_res_3197_; 
v_binderInfo_75360__boxed_3196_ = lean_unbox(v_binderInfo_3184_);
v_res_3197_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall___lam__0(v_body_3180_, v_binderType_3181_, v_a_3182_, v_binderName_3183_, v_binderInfo_75360__boxed_3196_, v_e_3185_, v_x_3186_, v___y_3187_, v___y_3188_, v___y_3189_, v___y_3190_, v___y_3191_, v___y_3192_, v___y_3193_, v___y_3194_);
lean_dec(v___y_3194_);
lean_dec_ref(v___y_3193_);
lean_dec(v___y_3192_);
lean_dec_ref(v___y_3191_);
lean_dec(v___y_3190_);
lean_dec_ref(v___y_3189_);
lean_dec(v___y_3188_);
lean_dec_ref(v___y_3187_);
lean_dec_ref(v_x_3186_);
lean_dec_ref(v_binderType_3181_);
return v_res_3197_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall(lean_object* v_e_3198_, lean_object* v_a_3199_, lean_object* v_a_3200_, lean_object* v_a_3201_, lean_object* v_a_3202_, lean_object* v_a_3203_, lean_object* v_a_3204_, lean_object* v_a_3205_, lean_object* v_a_3206_){
_start:
{
if (lean_obj_tag(v_e_3198_) == 7)
{
lean_object* v_binderName_3208_; lean_object* v_binderType_3209_; lean_object* v_body_3210_; uint8_t v_binderInfo_3211_; lean_object* v___x_3212_; 
v_binderName_3208_ = lean_ctor_get(v_e_3198_, 0);
lean_inc(v_binderName_3208_);
v_binderType_3209_ = lean_ctor_get(v_e_3198_, 1);
lean_inc_ref_n(v_binderType_3209_, 2);
v_body_3210_ = lean_ctor_get(v_e_3198_, 2);
lean_inc_ref(v_body_3210_);
v_binderInfo_3211_ = lean_ctor_get_uint8(v_e_3198_, sizeof(void*)*3 + 8);
v___x_3212_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visit(v_binderType_3209_, v_a_3199_, v_a_3200_, v_a_3201_, v_a_3202_, v_a_3203_, v_a_3204_, v_a_3205_, v_a_3206_);
if (lean_obj_tag(v___x_3212_) == 0)
{
lean_object* v_a_3213_; lean_object* v___x_3214_; lean_object* v___f_3215_; lean_object* v___x_3216_; 
v_a_3213_ = lean_ctor_get(v___x_3212_, 0);
lean_inc_n(v_a_3213_, 2);
lean_dec_ref_known(v___x_3212_, 1);
v___x_3214_ = lean_box(v_binderInfo_3211_);
lean_inc(v_binderName_3208_);
lean_inc_ref(v_binderType_3209_);
v___f_3215_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall___lam__0___boxed), 16, 6);
lean_closure_set(v___f_3215_, 0, v_body_3210_);
lean_closure_set(v___f_3215_, 1, v_binderType_3209_);
lean_closure_set(v___f_3215_, 2, v_a_3213_);
lean_closure_set(v___f_3215_, 3, v_binderName_3208_);
lean_closure_set(v___f_3215_, 4, v___x_3214_);
lean_closure_set(v___f_3215_, 5, v_e_3198_);
v___x_3216_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv(v_a_3213_, v_a_3199_, v_a_3200_, v_a_3201_, v_a_3202_, v_a_3203_, v_a_3204_, v_a_3205_, v_a_3206_);
if (lean_obj_tag(v___x_3216_) == 0)
{
lean_object* v_a_3217_; lean_object* v___x_3218_; 
v_a_3217_ = lean_ctor_get(v___x_3216_, 0);
lean_inc_n(v_a_3217_, 2);
lean_dec_ref_known(v___x_3216_, 1);
v___x_3218_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDomain___redArg(v_binderType_3209_, v_a_3217_, v_a_3199_, v_a_3203_, v_a_3204_, v_a_3205_, v_a_3206_);
if (lean_obj_tag(v___x_3218_) == 0)
{
lean_object* v_cleanSuffix_3219_; lean_object* v___x_3220_; uint8_t v___y_3222_; lean_object* v___x_3225_; uint8_t v___x_3226_; 
lean_dec_ref_known(v___x_3218_, 1);
v_cleanSuffix_3219_ = lean_ctor_get(v_a_3199_, 2);
v___x_3220_ = lean_box(0);
v___x_3225_ = l_Lean_Expr_looseBVarRange(v_binderType_3209_);
lean_dec_ref(v_binderType_3209_);
v___x_3226_ = lean_nat_dec_le(v___x_3225_, v_cleanSuffix_3219_);
lean_dec(v___x_3225_);
if (v___x_3226_ == 0)
{
uint8_t v___x_3227_; 
v___x_3227_ = 1;
v___y_3222_ = v___x_3227_;
goto v___jp_3221_;
}
else
{
uint8_t v___x_3228_; 
v___x_3228_ = 0;
v___y_3222_ = v___x_3228_;
goto v___jp_3221_;
}
v___jp_3221_:
{
uint8_t v___x_3223_; lean_object* v___x_3224_; 
v___x_3223_ = 0;
v___x_3224_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg(v_binderName_3208_, v_a_3217_, v___x_3220_, v___y_3222_, v___x_3223_, v___f_3215_, v_a_3199_, v_a_3200_, v_a_3201_, v_a_3202_, v_a_3203_, v_a_3204_, v_a_3205_, v_a_3206_);
return v___x_3224_;
}
}
else
{
lean_object* v_a_3229_; lean_object* v___x_3231_; uint8_t v_isShared_3232_; uint8_t v_isSharedCheck_3236_; 
lean_dec(v_a_3217_);
lean_dec_ref(v___f_3215_);
lean_dec_ref(v_binderType_3209_);
lean_dec(v_binderName_3208_);
v_a_3229_ = lean_ctor_get(v___x_3218_, 0);
v_isSharedCheck_3236_ = !lean_is_exclusive(v___x_3218_);
if (v_isSharedCheck_3236_ == 0)
{
v___x_3231_ = v___x_3218_;
v_isShared_3232_ = v_isSharedCheck_3236_;
goto v_resetjp_3230_;
}
else
{
lean_inc(v_a_3229_);
lean_dec(v___x_3218_);
v___x_3231_ = lean_box(0);
v_isShared_3232_ = v_isSharedCheck_3236_;
goto v_resetjp_3230_;
}
v_resetjp_3230_:
{
lean_object* v___x_3234_; 
if (v_isShared_3232_ == 0)
{
v___x_3234_ = v___x_3231_;
goto v_reusejp_3233_;
}
else
{
lean_object* v_reuseFailAlloc_3235_; 
v_reuseFailAlloc_3235_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3235_, 0, v_a_3229_);
v___x_3234_ = v_reuseFailAlloc_3235_;
goto v_reusejp_3233_;
}
v_reusejp_3233_:
{
return v___x_3234_;
}
}
}
}
else
{
lean_dec_ref(v___f_3215_);
lean_dec_ref(v_binderType_3209_);
lean_dec(v_binderName_3208_);
return v___x_3216_;
}
}
else
{
lean_dec_ref(v_body_3210_);
lean_dec_ref(v_binderType_3209_);
lean_dec_ref_known(v_e_3198_, 3);
lean_dec(v_binderName_3208_);
return v___x_3212_;
}
}
else
{
lean_object* v___x_3237_; 
lean_inc_ref(v_e_3198_);
v___x_3237_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visit(v_e_3198_, v_a_3199_, v_a_3200_, v_a_3201_, v_a_3202_, v_a_3203_, v_a_3204_, v_a_3205_, v_a_3206_);
if (lean_obj_tag(v___x_3237_) == 0)
{
lean_object* v_a_3238_; lean_object* v_numCandidates_3239_; lean_object* v_cleanSuffix_3240_; lean_object* v___x_3241_; uint8_t v___x_3242_; 
v_a_3238_ = lean_ctor_get(v___x_3237_, 0);
v_numCandidates_3239_ = lean_ctor_get(v_a_3199_, 1);
v_cleanSuffix_3240_ = lean_ctor_get(v_a_3199_, 2);
v___x_3241_ = lean_unsigned_to_nat(0u);
v___x_3242_ = lean_nat_dec_lt(v___x_3241_, v_numCandidates_3239_);
if (v___x_3242_ == 0)
{
lean_dec_ref(v_e_3198_);
return v___x_3237_;
}
else
{
lean_object* v___x_3243_; uint8_t v___x_3244_; 
v___x_3243_ = l_Lean_Expr_looseBVarRange(v_e_3198_);
lean_dec_ref(v_e_3198_);
v___x_3244_ = lean_nat_dec_le(v___x_3243_, v_cleanSuffix_3240_);
lean_dec(v___x_3243_);
if (v___x_3244_ == 0)
{
lean_object* v___x_3245_; 
lean_inc_n(v_a_3238_, 2);
lean_dec_ref_known(v___x_3237_, 1);
v___x_3245_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv(v_a_3238_, v_a_3199_, v_a_3200_, v_a_3201_, v_a_3202_, v_a_3203_, v_a_3204_, v_a_3205_, v_a_3206_);
if (lean_obj_tag(v___x_3245_) == 0)
{
lean_object* v_a_3246_; lean_object* v___x_3247_; 
v_a_3246_ = lean_ctor_get(v___x_3245_, 0);
lean_inc(v_a_3246_);
lean_dec_ref_known(v___x_3245_, 1);
v___x_3247_ = l_Lean_Meta_getLevel(v_a_3246_, v_a_3203_, v_a_3204_, v_a_3205_, v_a_3206_);
if (lean_obj_tag(v___x_3247_) == 0)
{
lean_object* v___x_3249_; uint8_t v_isShared_3250_; uint8_t v_isSharedCheck_3254_; 
v_isSharedCheck_3254_ = !lean_is_exclusive(v___x_3247_);
if (v_isSharedCheck_3254_ == 0)
{
lean_object* v_unused_3255_; 
v_unused_3255_ = lean_ctor_get(v___x_3247_, 0);
lean_dec(v_unused_3255_);
v___x_3249_ = v___x_3247_;
v_isShared_3250_ = v_isSharedCheck_3254_;
goto v_resetjp_3248_;
}
else
{
lean_dec(v___x_3247_);
v___x_3249_ = lean_box(0);
v_isShared_3250_ = v_isSharedCheck_3254_;
goto v_resetjp_3248_;
}
v_resetjp_3248_:
{
lean_object* v___x_3252_; 
if (v_isShared_3250_ == 0)
{
lean_ctor_set(v___x_3249_, 0, v_a_3238_);
v___x_3252_ = v___x_3249_;
goto v_reusejp_3251_;
}
else
{
lean_object* v_reuseFailAlloc_3253_; 
v_reuseFailAlloc_3253_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3253_, 0, v_a_3238_);
v___x_3252_ = v_reuseFailAlloc_3253_;
goto v_reusejp_3251_;
}
v_reusejp_3251_:
{
return v___x_3252_;
}
}
}
else
{
lean_object* v_a_3256_; lean_object* v___x_3258_; uint8_t v_isShared_3259_; uint8_t v_isSharedCheck_3263_; 
lean_dec(v_a_3238_);
v_a_3256_ = lean_ctor_get(v___x_3247_, 0);
v_isSharedCheck_3263_ = !lean_is_exclusive(v___x_3247_);
if (v_isSharedCheck_3263_ == 0)
{
v___x_3258_ = v___x_3247_;
v_isShared_3259_ = v_isSharedCheck_3263_;
goto v_resetjp_3257_;
}
else
{
lean_inc(v_a_3256_);
lean_dec(v___x_3247_);
v___x_3258_ = lean_box(0);
v_isShared_3259_ = v_isSharedCheck_3263_;
goto v_resetjp_3257_;
}
v_resetjp_3257_:
{
lean_object* v___x_3261_; 
if (v_isShared_3259_ == 0)
{
v___x_3261_ = v___x_3258_;
goto v_reusejp_3260_;
}
else
{
lean_object* v_reuseFailAlloc_3262_; 
v_reuseFailAlloc_3262_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3262_, 0, v_a_3256_);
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
lean_dec(v_a_3238_);
return v___x_3245_;
}
}
else
{
return v___x_3237_;
}
}
}
else
{
lean_dec_ref(v_e_3198_);
return v___x_3237_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___lam__1(lean_object* v_body_3264_, lean_object* v_type_3265_, lean_object* v_a_3266_, lean_object* v_declName_3267_, lean_object* v_a_3268_, uint8_t v_nondep_3269_, lean_object* v_value_3270_, lean_object* v_e_3271_, uint8_t v___y_3272_, lean_object* v_x_3273_, lean_object* v___y_3274_, lean_object* v___y_3275_, lean_object* v___y_3276_, lean_object* v___y_3277_, lean_object* v___y_3278_, lean_object* v___y_3279_, lean_object* v___y_3280_, lean_object* v___y_3281_){
_start:
{
lean_object* v___x_3283_; 
lean_inc_ref(v_body_3264_);
v___x_3283_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visit(v_body_3264_, v___y_3274_, v___y_3275_, v___y_3276_, v___y_3277_, v___y_3278_, v___y_3279_, v___y_3280_, v___y_3281_);
if (lean_obj_tag(v___x_3283_) == 0)
{
lean_object* v_a_3284_; lean_object* v___x_3286_; uint8_t v_isShared_3287_; uint8_t v_isSharedCheck_3350_; 
v_a_3284_ = lean_ctor_get(v___x_3283_, 0);
v_isSharedCheck_3350_ = !lean_is_exclusive(v___x_3283_);
if (v_isSharedCheck_3350_ == 0)
{
v___x_3286_ = v___x_3283_;
v_isShared_3287_ = v_isSharedCheck_3350_;
goto v_resetjp_3285_;
}
else
{
lean_inc(v_a_3284_);
lean_dec(v___x_3283_);
v___x_3286_ = lean_box(0);
v_isShared_3287_ = v_isSharedCheck_3350_;
goto v_resetjp_3285_;
}
v_resetjp_3285_:
{
lean_object* v___y_3289_; lean_object* v___y_3290_; lean_object* v___y_3291_; lean_object* v___y_3292_; lean_object* v___y_3293_; lean_object* v___y_3294_; uint8_t v_nondep_x27_3311_; lean_object* v___y_3312_; lean_object* v___y_3313_; lean_object* v___y_3314_; lean_object* v___y_3315_; lean_object* v___y_3316_; lean_object* v___y_3317_; lean_object* v___x_3320_; 
v___x_3320_ = l_Lean_Meta_getZetaDeltaFVarIds___redArg(v___y_3279_);
if (lean_obj_tag(v___x_3320_) == 0)
{
lean_object* v_a_3321_; uint8_t v___x_3322_; 
v_a_3321_ = lean_ctor_get(v___x_3320_, 0);
lean_inc(v_a_3321_);
lean_dec_ref_known(v___x_3320_, 1);
v___x_3322_ = 1;
if (v_nondep_3269_ == 0)
{
if (v___y_3272_ == 0)
{
lean_dec(v_a_3321_);
v_nondep_x27_3311_ = v_nondep_3269_;
v___y_3312_ = v___y_3276_;
v___y_3313_ = v___y_3277_;
v___y_3314_ = v___y_3278_;
v___y_3315_ = v___y_3279_;
v___y_3316_ = v___y_3280_;
v___y_3317_ = v___y_3281_;
goto v___jp_3310_;
}
else
{
lean_object* v___x_3323_; uint8_t v___x_3324_; 
v___x_3323_ = l_Lean_Expr_fvarId_x21(v_x_3273_);
v___x_3324_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__6___redArg(v___x_3323_, v_a_3321_);
lean_dec(v_a_3321_);
lean_dec(v___x_3323_);
if (v___x_3324_ == 0)
{
lean_object* v___x_3325_; lean_object* v_visited_3326_; lean_object* v_types_3327_; lean_object* v_subst_3328_; lean_object* v_visitedClosed_3329_; lean_object* v_hasDepLetCache_3330_; lean_object* v_numConverted_3331_; lean_object* v___x_3333_; uint8_t v_isShared_3334_; uint8_t v_isSharedCheck_3341_; 
v___x_3325_ = lean_st_ref_take(v___y_3275_);
v_visited_3326_ = lean_ctor_get(v___x_3325_, 0);
v_types_3327_ = lean_ctor_get(v___x_3325_, 1);
v_subst_3328_ = lean_ctor_get(v___x_3325_, 2);
v_visitedClosed_3329_ = lean_ctor_get(v___x_3325_, 3);
v_hasDepLetCache_3330_ = lean_ctor_get(v___x_3325_, 4);
v_numConverted_3331_ = lean_ctor_get(v___x_3325_, 5);
v_isSharedCheck_3341_ = !lean_is_exclusive(v___x_3325_);
if (v_isSharedCheck_3341_ == 0)
{
v___x_3333_ = v___x_3325_;
v_isShared_3334_ = v_isSharedCheck_3341_;
goto v_resetjp_3332_;
}
else
{
lean_inc(v_numConverted_3331_);
lean_inc(v_hasDepLetCache_3330_);
lean_inc(v_visitedClosed_3329_);
lean_inc(v_subst_3328_);
lean_inc(v_types_3327_);
lean_inc(v_visited_3326_);
lean_dec(v___x_3325_);
v___x_3333_ = lean_box(0);
v_isShared_3334_ = v_isSharedCheck_3341_;
goto v_resetjp_3332_;
}
v_resetjp_3332_:
{
lean_object* v___x_3335_; lean_object* v___x_3336_; lean_object* v___x_3338_; 
v___x_3335_ = lean_unsigned_to_nat(1u);
v___x_3336_ = lean_nat_add(v_numConverted_3331_, v___x_3335_);
lean_dec(v_numConverted_3331_);
if (v_isShared_3334_ == 0)
{
lean_ctor_set(v___x_3333_, 5, v___x_3336_);
v___x_3338_ = v___x_3333_;
goto v_reusejp_3337_;
}
else
{
lean_object* v_reuseFailAlloc_3340_; 
v_reuseFailAlloc_3340_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_3340_, 0, v_visited_3326_);
lean_ctor_set(v_reuseFailAlloc_3340_, 1, v_types_3327_);
lean_ctor_set(v_reuseFailAlloc_3340_, 2, v_subst_3328_);
lean_ctor_set(v_reuseFailAlloc_3340_, 3, v_visitedClosed_3329_);
lean_ctor_set(v_reuseFailAlloc_3340_, 4, v_hasDepLetCache_3330_);
lean_ctor_set(v_reuseFailAlloc_3340_, 5, v___x_3336_);
v___x_3338_ = v_reuseFailAlloc_3340_;
goto v_reusejp_3337_;
}
v_reusejp_3337_:
{
lean_object* v___x_3339_; 
v___x_3339_ = lean_st_ref_put(v___y_3275_, v___x_3338_);
v_nondep_x27_3311_ = v___x_3322_;
v___y_3312_ = v___y_3276_;
v___y_3313_ = v___y_3277_;
v___y_3314_ = v___y_3278_;
v___y_3315_ = v___y_3279_;
v___y_3316_ = v___y_3280_;
v___y_3317_ = v___y_3281_;
goto v___jp_3310_;
}
}
}
else
{
v_nondep_x27_3311_ = v_nondep_3269_;
v___y_3312_ = v___y_3276_;
v___y_3313_ = v___y_3277_;
v___y_3314_ = v___y_3278_;
v___y_3315_ = v___y_3279_;
v___y_3316_ = v___y_3280_;
v___y_3317_ = v___y_3281_;
goto v___jp_3310_;
}
}
}
else
{
lean_dec(v_a_3321_);
v_nondep_x27_3311_ = v___x_3322_;
v___y_3312_ = v___y_3276_;
v___y_3313_ = v___y_3277_;
v___y_3314_ = v___y_3278_;
v___y_3315_ = v___y_3279_;
v___y_3316_ = v___y_3280_;
v___y_3317_ = v___y_3281_;
goto v___jp_3310_;
}
}
else
{
lean_object* v_a_3342_; lean_object* v___x_3344_; uint8_t v_isShared_3345_; uint8_t v_isSharedCheck_3349_; 
lean_del_object(v___x_3286_);
lean_dec(v_a_3284_);
lean_dec_ref(v_e_3271_);
lean_dec_ref(v_a_3268_);
lean_dec(v_declName_3267_);
lean_dec_ref(v_a_3266_);
lean_dec_ref(v_body_3264_);
v_a_3342_ = lean_ctor_get(v___x_3320_, 0);
v_isSharedCheck_3349_ = !lean_is_exclusive(v___x_3320_);
if (v_isSharedCheck_3349_ == 0)
{
v___x_3344_ = v___x_3320_;
v_isShared_3345_ = v_isSharedCheck_3349_;
goto v_resetjp_3343_;
}
else
{
lean_inc(v_a_3342_);
lean_dec(v___x_3320_);
v___x_3344_ = lean_box(0);
v_isShared_3345_ = v_isSharedCheck_3349_;
goto v_resetjp_3343_;
}
v_resetjp_3343_:
{
lean_object* v___x_3347_; 
if (v_isShared_3345_ == 0)
{
v___x_3347_ = v___x_3344_;
goto v_reusejp_3346_;
}
else
{
lean_object* v_reuseFailAlloc_3348_; 
v_reuseFailAlloc_3348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3348_, 0, v_a_3342_);
v___x_3347_ = v_reuseFailAlloc_3348_;
goto v_reusejp_3346_;
}
v_reusejp_3346_:
{
return v___x_3347_;
}
}
}
v___jp_3288_:
{
size_t v___x_3295_; size_t v___x_3296_; uint8_t v___x_3297_; 
v___x_3295_ = lean_ptr_addr(v_type_3265_);
v___x_3296_ = lean_ptr_addr(v_a_3266_);
v___x_3297_ = lean_usize_dec_eq(v___x_3295_, v___x_3296_);
if (v___x_3297_ == 0)
{
lean_object* v___x_3298_; 
lean_del_object(v___x_3286_);
lean_dec_ref(v_e_3271_);
lean_dec_ref(v_body_3264_);
v___x_3298_ = l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__5___redArg(v_declName_3267_, v_a_3266_, v_a_3268_, v_a_3284_, v_nondep_3269_, v___y_3292_, v___y_3290_, v___y_3294_, v___y_3293_, v___y_3289_, v___y_3291_);
return v___x_3298_;
}
else
{
size_t v___x_3299_; size_t v___x_3300_; uint8_t v___x_3301_; 
v___x_3299_ = lean_ptr_addr(v_value_3270_);
v___x_3300_ = lean_ptr_addr(v_a_3268_);
v___x_3301_ = lean_usize_dec_eq(v___x_3299_, v___x_3300_);
if (v___x_3301_ == 0)
{
lean_object* v___x_3302_; 
lean_del_object(v___x_3286_);
lean_dec_ref(v_e_3271_);
lean_dec_ref(v_body_3264_);
v___x_3302_ = l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__5___redArg(v_declName_3267_, v_a_3266_, v_a_3268_, v_a_3284_, v_nondep_3269_, v___y_3292_, v___y_3290_, v___y_3294_, v___y_3293_, v___y_3289_, v___y_3291_);
return v___x_3302_;
}
else
{
size_t v___x_3303_; size_t v___x_3304_; uint8_t v___x_3305_; 
v___x_3303_ = lean_ptr_addr(v_body_3264_);
lean_dec_ref(v_body_3264_);
v___x_3304_ = lean_ptr_addr(v_a_3284_);
v___x_3305_ = lean_usize_dec_eq(v___x_3303_, v___x_3304_);
if (v___x_3305_ == 0)
{
lean_object* v___x_3306_; 
lean_del_object(v___x_3286_);
lean_dec_ref(v_e_3271_);
v___x_3306_ = l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__5___redArg(v_declName_3267_, v_a_3266_, v_a_3268_, v_a_3284_, v_nondep_3269_, v___y_3292_, v___y_3290_, v___y_3294_, v___y_3293_, v___y_3289_, v___y_3291_);
return v___x_3306_;
}
else
{
lean_object* v___x_3308_; 
lean_dec(v_a_3284_);
lean_dec_ref(v_a_3268_);
lean_dec(v_declName_3267_);
lean_dec_ref(v_a_3266_);
if (v_isShared_3287_ == 0)
{
lean_ctor_set(v___x_3286_, 0, v_e_3271_);
v___x_3308_ = v___x_3286_;
goto v_reusejp_3307_;
}
else
{
lean_object* v_reuseFailAlloc_3309_; 
v_reuseFailAlloc_3309_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3309_, 0, v_e_3271_);
v___x_3308_ = v_reuseFailAlloc_3309_;
goto v_reusejp_3307_;
}
v_reusejp_3307_:
{
return v___x_3308_;
}
}
}
}
}
v___jp_3310_:
{
if (v_nondep_3269_ == 0)
{
if (v_nondep_x27_3311_ == 0)
{
v___y_3289_ = v___y_3316_;
v___y_3290_ = v___y_3313_;
v___y_3291_ = v___y_3317_;
v___y_3292_ = v___y_3312_;
v___y_3293_ = v___y_3315_;
v___y_3294_ = v___y_3314_;
goto v___jp_3288_;
}
else
{
lean_object* v___x_3318_; 
lean_del_object(v___x_3286_);
lean_dec_ref(v_e_3271_);
lean_dec_ref(v_body_3264_);
v___x_3318_ = l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__5___redArg(v_declName_3267_, v_a_3266_, v_a_3268_, v_a_3284_, v_nondep_x27_3311_, v___y_3312_, v___y_3313_, v___y_3314_, v___y_3315_, v___y_3316_, v___y_3317_);
return v___x_3318_;
}
}
else
{
if (v_nondep_x27_3311_ == 0)
{
lean_object* v___x_3319_; 
lean_del_object(v___x_3286_);
lean_dec_ref(v_e_3271_);
lean_dec_ref(v_body_3264_);
v___x_3319_ = l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__5___redArg(v_declName_3267_, v_a_3266_, v_a_3268_, v_a_3284_, v_nondep_x27_3311_, v___y_3312_, v___y_3313_, v___y_3314_, v___y_3315_, v___y_3316_, v___y_3317_);
return v___x_3319_;
}
else
{
v___y_3289_ = v___y_3316_;
v___y_3290_ = v___y_3313_;
v___y_3291_ = v___y_3317_;
v___y_3292_ = v___y_3312_;
v___y_3293_ = v___y_3315_;
v___y_3294_ = v___y_3314_;
goto v___jp_3288_;
}
}
}
}
}
else
{
lean_dec_ref(v_e_3271_);
lean_dec_ref(v_a_3268_);
lean_dec(v_declName_3267_);
lean_dec_ref(v_a_3266_);
lean_dec_ref(v_body_3264_);
return v___x_3283_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___lam__1___boxed(lean_object** _args){
lean_object* v_body_3351_ = _args[0];
lean_object* v_type_3352_ = _args[1];
lean_object* v_a_3353_ = _args[2];
lean_object* v_declName_3354_ = _args[3];
lean_object* v_a_3355_ = _args[4];
lean_object* v_nondep_3356_ = _args[5];
lean_object* v_value_3357_ = _args[6];
lean_object* v_e_3358_ = _args[7];
lean_object* v___y_3359_ = _args[8];
lean_object* v_x_3360_ = _args[9];
lean_object* v___y_3361_ = _args[10];
lean_object* v___y_3362_ = _args[11];
lean_object* v___y_3363_ = _args[12];
lean_object* v___y_3364_ = _args[13];
lean_object* v___y_3365_ = _args[14];
lean_object* v___y_3366_ = _args[15];
lean_object* v___y_3367_ = _args[16];
lean_object* v___y_3368_ = _args[17];
lean_object* v___y_3369_ = _args[18];
_start:
{
uint8_t v_nondep_75516__boxed_3370_; uint8_t v___y_75518__boxed_3371_; lean_object* v_res_3372_; 
v_nondep_75516__boxed_3370_ = lean_unbox(v_nondep_3356_);
v___y_75518__boxed_3371_ = lean_unbox(v___y_3359_);
v_res_3372_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___lam__1(v_body_3351_, v_type_3352_, v_a_3353_, v_declName_3354_, v_a_3355_, v_nondep_75516__boxed_3370_, v_value_3357_, v_e_3358_, v___y_75518__boxed_3371_, v_x_3360_, v___y_3361_, v___y_3362_, v___y_3363_, v___y_3364_, v___y_3365_, v___y_3366_, v___y_3367_, v___y_3368_);
lean_dec(v___y_3368_);
lean_dec_ref(v___y_3367_);
lean_dec(v___y_3366_);
lean_dec_ref(v___y_3365_);
lean_dec(v___y_3364_);
lean_dec_ref(v___y_3363_);
lean_dec(v___y_3362_);
lean_dec_ref(v___y_3361_);
lean_dec_ref(v_x_3360_);
lean_dec_ref(v_value_3357_);
lean_dec_ref(v_type_3352_);
return v_res_3372_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___closed__1(void){
_start:
{
lean_object* v___x_3374_; lean_object* v___x_3375_; lean_object* v___x_3376_; lean_object* v___x_3377_; lean_object* v___x_3378_; lean_object* v___x_3379_; 
v___x_3374_ = ((lean_object*)(l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv_spec__0___closed__2));
v___x_3375_ = lean_unsigned_to_nat(9u);
v___x_3376_ = lean_unsigned_to_nat(263u);
v___x_3377_ = ((lean_object*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___closed__0));
v___x_3378_ = ((lean_object*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO___closed__0));
v___x_3379_ = l_mkPanicMessageWithDecl(v___x_3378_, v___x_3377_, v___x_3376_, v___x_3375_, v___x_3374_);
return v___x_3379_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore(lean_object* v_e_3380_, lean_object* v_a_3381_, lean_object* v_a_3382_, lean_object* v_a_3383_, lean_object* v_a_3384_, lean_object* v_a_3385_, lean_object* v_a_3386_, lean_object* v_a_3387_, lean_object* v_a_3388_){
_start:
{
switch(lean_obj_tag(v_e_3380_))
{
case 5:
{
lean_object* v_fn_3390_; lean_object* v_arg_3391_; lean_object* v___y_3393_; lean_object* v_a_3394_; lean_object* v___y_3416_; lean_object* v___x_3418_; 
v_fn_3390_ = lean_ctor_get(v_e_3380_, 0);
lean_inc_ref_n(v_fn_3390_, 2);
v_arg_3391_ = lean_ctor_get(v_e_3380_, 1);
lean_inc_ref(v_arg_3391_);
v___x_3418_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visit(v_fn_3390_, v_a_3381_, v_a_3382_, v_a_3383_, v_a_3384_, v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_);
if (lean_obj_tag(v___x_3418_) == 0)
{
lean_object* v_a_3419_; lean_object* v___x_3420_; 
v_a_3419_ = lean_ctor_get(v___x_3418_, 0);
lean_inc(v_a_3419_);
lean_dec_ref_known(v___x_3418_, 1);
lean_inc_ref(v_arg_3391_);
v___x_3420_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visit(v_arg_3391_, v_a_3381_, v_a_3382_, v_a_3383_, v_a_3384_, v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_);
if (lean_obj_tag(v___x_3420_) == 0)
{
lean_object* v_a_3421_; lean_object* v___x_3423_; uint8_t v_isShared_3424_; uint8_t v_isSharedCheck_3436_; 
v_a_3421_ = lean_ctor_get(v___x_3420_, 0);
v_isSharedCheck_3436_ = !lean_is_exclusive(v___x_3420_);
if (v_isSharedCheck_3436_ == 0)
{
v___x_3423_ = v___x_3420_;
v_isShared_3424_ = v_isSharedCheck_3436_;
goto v_resetjp_3422_;
}
else
{
lean_inc(v_a_3421_);
lean_dec(v___x_3420_);
v___x_3423_ = lean_box(0);
v_isShared_3424_ = v_isSharedCheck_3436_;
goto v_resetjp_3422_;
}
v_resetjp_3422_:
{
size_t v___x_3425_; size_t v___x_3426_; uint8_t v___x_3427_; 
v___x_3425_ = lean_ptr_addr(v_fn_3390_);
v___x_3426_ = lean_ptr_addr(v_a_3419_);
v___x_3427_ = lean_usize_dec_eq(v___x_3425_, v___x_3426_);
if (v___x_3427_ == 0)
{
lean_object* v___x_3428_; 
lean_del_object(v___x_3423_);
lean_dec_ref_known(v_e_3380_, 2);
v___x_3428_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__1___redArg(v_a_3419_, v_a_3421_, v_a_3383_, v_a_3384_, v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_);
v___y_3416_ = v___x_3428_;
goto v___jp_3415_;
}
else
{
size_t v___x_3429_; size_t v___x_3430_; uint8_t v___x_3431_; 
v___x_3429_ = lean_ptr_addr(v_arg_3391_);
v___x_3430_ = lean_ptr_addr(v_a_3421_);
v___x_3431_ = lean_usize_dec_eq(v___x_3429_, v___x_3430_);
if (v___x_3431_ == 0)
{
lean_object* v___x_3432_; 
lean_del_object(v___x_3423_);
lean_dec_ref_known(v_e_3380_, 2);
v___x_3432_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__1___redArg(v_a_3419_, v_a_3421_, v_a_3383_, v_a_3384_, v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_);
v___y_3416_ = v___x_3432_;
goto v___jp_3415_;
}
else
{
lean_object* v___x_3434_; 
lean_dec(v_a_3421_);
lean_dec(v_a_3419_);
lean_inc_ref(v_e_3380_);
if (v_isShared_3424_ == 0)
{
lean_ctor_set(v___x_3423_, 0, v_e_3380_);
v___x_3434_ = v___x_3423_;
goto v_reusejp_3433_;
}
else
{
lean_object* v_reuseFailAlloc_3435_; 
v_reuseFailAlloc_3435_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3435_, 0, v_e_3380_);
v___x_3434_ = v_reuseFailAlloc_3435_;
goto v_reusejp_3433_;
}
v_reusejp_3433_:
{
v___y_3393_ = v___x_3434_;
v_a_3394_ = v_e_3380_;
goto v___jp_3392_;
}
}
}
}
}
else
{
lean_dec(v_a_3419_);
lean_dec_ref(v_arg_3391_);
lean_dec_ref_known(v_e_3380_, 2);
lean_dec_ref(v_fn_3390_);
return v___x_3420_;
}
}
else
{
lean_dec_ref(v_arg_3391_);
lean_dec_ref_known(v_e_3380_, 2);
lean_dec_ref(v_fn_3390_);
return v___x_3418_;
}
v___jp_3392_:
{
lean_object* v_numCandidates_3395_; lean_object* v___x_3396_; uint8_t v___x_3397_; 
v_numCandidates_3395_ = lean_ctor_get(v_a_3381_, 1);
v___x_3396_ = lean_unsigned_to_nat(0u);
v___x_3397_ = lean_nat_dec_lt(v___x_3396_, v_numCandidates_3395_);
if (v___x_3397_ == 0)
{
lean_dec_ref(v_a_3394_);
lean_dec_ref(v_arg_3391_);
lean_dec_ref(v_fn_3390_);
return v___y_3393_;
}
else
{
lean_object* v___x_3398_; 
lean_dec_ref(v___y_3393_);
v___x_3398_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkApp(v_fn_3390_, v_arg_3391_, v_a_3381_, v_a_3382_, v_a_3383_, v_a_3384_, v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_);
if (lean_obj_tag(v___x_3398_) == 0)
{
lean_object* v___x_3400_; uint8_t v_isShared_3401_; uint8_t v_isSharedCheck_3405_; 
v_isSharedCheck_3405_ = !lean_is_exclusive(v___x_3398_);
if (v_isSharedCheck_3405_ == 0)
{
lean_object* v_unused_3406_; 
v_unused_3406_ = lean_ctor_get(v___x_3398_, 0);
lean_dec(v_unused_3406_);
v___x_3400_ = v___x_3398_;
v_isShared_3401_ = v_isSharedCheck_3405_;
goto v_resetjp_3399_;
}
else
{
lean_dec(v___x_3398_);
v___x_3400_ = lean_box(0);
v_isShared_3401_ = v_isSharedCheck_3405_;
goto v_resetjp_3399_;
}
v_resetjp_3399_:
{
lean_object* v___x_3403_; 
if (v_isShared_3401_ == 0)
{
lean_ctor_set(v___x_3400_, 0, v_a_3394_);
v___x_3403_ = v___x_3400_;
goto v_reusejp_3402_;
}
else
{
lean_object* v_reuseFailAlloc_3404_; 
v_reuseFailAlloc_3404_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3404_, 0, v_a_3394_);
v___x_3403_ = v_reuseFailAlloc_3404_;
goto v_reusejp_3402_;
}
v_reusejp_3402_:
{
return v___x_3403_;
}
}
}
else
{
lean_object* v_a_3407_; lean_object* v___x_3409_; uint8_t v_isShared_3410_; uint8_t v_isSharedCheck_3414_; 
lean_dec_ref(v_a_3394_);
v_a_3407_ = lean_ctor_get(v___x_3398_, 0);
v_isSharedCheck_3414_ = !lean_is_exclusive(v___x_3398_);
if (v_isSharedCheck_3414_ == 0)
{
v___x_3409_ = v___x_3398_;
v_isShared_3410_ = v_isSharedCheck_3414_;
goto v_resetjp_3408_;
}
else
{
lean_inc(v_a_3407_);
lean_dec(v___x_3398_);
v___x_3409_ = lean_box(0);
v_isShared_3410_ = v_isSharedCheck_3414_;
goto v_resetjp_3408_;
}
v_resetjp_3408_:
{
lean_object* v___x_3412_; 
if (v_isShared_3410_ == 0)
{
v___x_3412_ = v___x_3409_;
goto v_reusejp_3411_;
}
else
{
lean_object* v_reuseFailAlloc_3413_; 
v_reuseFailAlloc_3413_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3413_, 0, v_a_3407_);
v___x_3412_ = v_reuseFailAlloc_3413_;
goto v_reusejp_3411_;
}
v_reusejp_3411_:
{
return v___x_3412_;
}
}
}
}
}
v___jp_3415_:
{
if (lean_obj_tag(v___y_3416_) == 0)
{
lean_object* v_a_3417_; 
v_a_3417_ = lean_ctor_get(v___y_3416_, 0);
lean_inc(v_a_3417_);
v___y_3393_ = v___y_3416_;
v_a_3394_ = v_a_3417_;
goto v___jp_3392_;
}
else
{
lean_dec_ref(v_arg_3391_);
lean_dec_ref(v_fn_3390_);
return v___y_3416_;
}
}
}
case 10:
{
lean_object* v_data_3437_; lean_object* v_expr_3438_; lean_object* v___x_3439_; 
v_data_3437_ = lean_ctor_get(v_e_3380_, 0);
v_expr_3438_ = lean_ctor_get(v_e_3380_, 1);
lean_inc_ref(v_expr_3438_);
v___x_3439_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visit(v_expr_3438_, v_a_3381_, v_a_3382_, v_a_3383_, v_a_3384_, v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_);
if (lean_obj_tag(v___x_3439_) == 0)
{
lean_object* v_a_3440_; lean_object* v___x_3442_; uint8_t v_isShared_3443_; uint8_t v_isSharedCheck_3451_; 
v_a_3440_ = lean_ctor_get(v___x_3439_, 0);
v_isSharedCheck_3451_ = !lean_is_exclusive(v___x_3439_);
if (v_isSharedCheck_3451_ == 0)
{
v___x_3442_ = v___x_3439_;
v_isShared_3443_ = v_isSharedCheck_3451_;
goto v_resetjp_3441_;
}
else
{
lean_inc(v_a_3440_);
lean_dec(v___x_3439_);
v___x_3442_ = lean_box(0);
v_isShared_3443_ = v_isSharedCheck_3451_;
goto v_resetjp_3441_;
}
v_resetjp_3441_:
{
size_t v___x_3444_; size_t v___x_3445_; uint8_t v___x_3446_; 
v___x_3444_ = lean_ptr_addr(v_expr_3438_);
v___x_3445_ = lean_ptr_addr(v_a_3440_);
v___x_3446_ = lean_usize_dec_eq(v___x_3444_, v___x_3445_);
if (v___x_3446_ == 0)
{
lean_object* v___x_3447_; 
lean_inc(v_data_3437_);
lean_del_object(v___x_3442_);
lean_dec_ref_known(v_e_3380_, 2);
v___x_3447_ = l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__2___redArg(v_data_3437_, v_a_3440_, v_a_3383_, v_a_3384_, v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_);
return v___x_3447_;
}
else
{
lean_object* v___x_3449_; 
lean_dec(v_a_3440_);
if (v_isShared_3443_ == 0)
{
lean_ctor_set(v___x_3442_, 0, v_e_3380_);
v___x_3449_ = v___x_3442_;
goto v_reusejp_3448_;
}
else
{
lean_object* v_reuseFailAlloc_3450_; 
v_reuseFailAlloc_3450_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3450_, 0, v_e_3380_);
v___x_3449_ = v_reuseFailAlloc_3450_;
goto v_reusejp_3448_;
}
v_reusejp_3448_:
{
return v___x_3449_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3380_, 2);
return v___x_3439_;
}
}
case 11:
{
lean_object* v_typeName_3452_; lean_object* v_idx_3453_; lean_object* v_struct_3454_; lean_object* v___y_3456_; lean_object* v_a_3457_; lean_object* v___x_3473_; 
v_typeName_3452_ = lean_ctor_get(v_e_3380_, 0);
v_idx_3453_ = lean_ctor_get(v_e_3380_, 1);
v_struct_3454_ = lean_ctor_get(v_e_3380_, 2);
lean_inc_ref(v_struct_3454_);
v___x_3473_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visit(v_struct_3454_, v_a_3381_, v_a_3382_, v_a_3383_, v_a_3384_, v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_);
if (lean_obj_tag(v___x_3473_) == 0)
{
lean_object* v_a_3474_; lean_object* v___x_3476_; uint8_t v_isShared_3477_; uint8_t v_isSharedCheck_3486_; 
v_a_3474_ = lean_ctor_get(v___x_3473_, 0);
v_isSharedCheck_3486_ = !lean_is_exclusive(v___x_3473_);
if (v_isSharedCheck_3486_ == 0)
{
v___x_3476_ = v___x_3473_;
v_isShared_3477_ = v_isSharedCheck_3486_;
goto v_resetjp_3475_;
}
else
{
lean_inc(v_a_3474_);
lean_dec(v___x_3473_);
v___x_3476_ = lean_box(0);
v_isShared_3477_ = v_isSharedCheck_3486_;
goto v_resetjp_3475_;
}
v_resetjp_3475_:
{
size_t v___x_3478_; size_t v___x_3479_; uint8_t v___x_3480_; 
v___x_3478_ = lean_ptr_addr(v_struct_3454_);
v___x_3479_ = lean_ptr_addr(v_a_3474_);
v___x_3480_ = lean_usize_dec_eq(v___x_3478_, v___x_3479_);
if (v___x_3480_ == 0)
{
lean_object* v___x_3481_; 
lean_del_object(v___x_3476_);
lean_inc(v_idx_3453_);
lean_inc(v_typeName_3452_);
v___x_3481_ = l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__3___redArg(v_typeName_3452_, v_idx_3453_, v_a_3474_, v_a_3383_, v_a_3384_, v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_);
if (lean_obj_tag(v___x_3481_) == 0)
{
lean_object* v_a_3482_; 
v_a_3482_ = lean_ctor_get(v___x_3481_, 0);
lean_inc(v_a_3482_);
v___y_3456_ = v___x_3481_;
v_a_3457_ = v_a_3482_;
goto v___jp_3455_;
}
else
{
lean_dec_ref_known(v_e_3380_, 3);
return v___x_3481_;
}
}
else
{
lean_object* v___x_3484_; 
lean_dec(v_a_3474_);
lean_inc_ref(v_e_3380_);
if (v_isShared_3477_ == 0)
{
lean_ctor_set(v___x_3476_, 0, v_e_3380_);
v___x_3484_ = v___x_3476_;
goto v_reusejp_3483_;
}
else
{
lean_object* v_reuseFailAlloc_3485_; 
v_reuseFailAlloc_3485_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3485_, 0, v_e_3380_);
v___x_3484_ = v_reuseFailAlloc_3485_;
goto v_reusejp_3483_;
}
v_reusejp_3483_:
{
lean_inc_ref(v_e_3380_);
v___y_3456_ = v___x_3484_;
v_a_3457_ = v_e_3380_;
goto v___jp_3455_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3380_, 3);
return v___x_3473_;
}
v___jp_3455_:
{
lean_object* v_numCandidates_3458_; lean_object* v_cleanSuffix_3459_; lean_object* v___x_3460_; uint8_t v___x_3461_; 
v_numCandidates_3458_ = lean_ctor_get(v_a_3381_, 1);
v_cleanSuffix_3459_ = lean_ctor_get(v_a_3381_, 2);
v___x_3460_ = lean_unsigned_to_nat(0u);
v___x_3461_ = lean_nat_dec_lt(v___x_3460_, v_numCandidates_3458_);
if (v___x_3461_ == 0)
{
lean_dec_ref(v_a_3457_);
lean_dec_ref_known(v_e_3380_, 3);
return v___y_3456_;
}
else
{
lean_object* v___x_3462_; uint8_t v___x_3463_; 
v___x_3462_ = l_Lean_Expr_looseBVarRange(v_struct_3454_);
v___x_3463_ = lean_nat_dec_le(v___x_3462_, v_cleanSuffix_3459_);
lean_dec(v___x_3462_);
if (v___x_3463_ == 0)
{
lean_object* v___x_3464_; 
lean_dec_ref(v___y_3456_);
v___x_3464_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeFallback(v_e_3380_, v_a_3381_, v_a_3382_, v_a_3383_, v_a_3384_, v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_);
if (lean_obj_tag(v___x_3464_) == 0)
{
lean_object* v___x_3466_; uint8_t v_isShared_3467_; uint8_t v_isSharedCheck_3471_; 
v_isSharedCheck_3471_ = !lean_is_exclusive(v___x_3464_);
if (v_isSharedCheck_3471_ == 0)
{
lean_object* v_unused_3472_; 
v_unused_3472_ = lean_ctor_get(v___x_3464_, 0);
lean_dec(v_unused_3472_);
v___x_3466_ = v___x_3464_;
v_isShared_3467_ = v_isSharedCheck_3471_;
goto v_resetjp_3465_;
}
else
{
lean_dec(v___x_3464_);
v___x_3466_ = lean_box(0);
v_isShared_3467_ = v_isSharedCheck_3471_;
goto v_resetjp_3465_;
}
v_resetjp_3465_:
{
lean_object* v___x_3469_; 
if (v_isShared_3467_ == 0)
{
lean_ctor_set(v___x_3466_, 0, v_a_3457_);
v___x_3469_ = v___x_3466_;
goto v_reusejp_3468_;
}
else
{
lean_object* v_reuseFailAlloc_3470_; 
v_reuseFailAlloc_3470_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3470_, 0, v_a_3457_);
v___x_3469_ = v_reuseFailAlloc_3470_;
goto v_reusejp_3468_;
}
v_reusejp_3468_:
{
return v___x_3469_;
}
}
}
else
{
lean_dec_ref(v_a_3457_);
return v___x_3464_;
}
}
else
{
lean_dec_ref(v_a_3457_);
lean_dec_ref_known(v_e_3380_, 3);
return v___y_3456_;
}
}
}
}
case 6:
{
lean_object* v_binderName_3487_; lean_object* v_binderType_3488_; lean_object* v_body_3489_; uint8_t v_binderInfo_3490_; lean_object* v___x_3491_; 
v_binderName_3487_ = lean_ctor_get(v_e_3380_, 0);
lean_inc(v_binderName_3487_);
v_binderType_3488_ = lean_ctor_get(v_e_3380_, 1);
lean_inc_ref_n(v_binderType_3488_, 2);
v_body_3489_ = lean_ctor_get(v_e_3380_, 2);
lean_inc_ref(v_body_3489_);
v_binderInfo_3490_ = lean_ctor_get_uint8(v_e_3380_, sizeof(void*)*3 + 8);
v___x_3491_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visit(v_binderType_3488_, v_a_3381_, v_a_3382_, v_a_3383_, v_a_3384_, v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_);
if (lean_obj_tag(v___x_3491_) == 0)
{
lean_object* v_a_3492_; lean_object* v___x_3493_; lean_object* v___f_3494_; lean_object* v___x_3495_; 
v_a_3492_ = lean_ctor_get(v___x_3491_, 0);
lean_inc_n(v_a_3492_, 2);
lean_dec_ref_known(v___x_3491_, 1);
v___x_3493_ = lean_box(v_binderInfo_3490_);
lean_inc(v_binderName_3487_);
lean_inc_ref(v_binderType_3488_);
v___f_3494_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___lam__0___boxed), 16, 6);
lean_closure_set(v___f_3494_, 0, v_body_3489_);
lean_closure_set(v___f_3494_, 1, v_binderType_3488_);
lean_closure_set(v___f_3494_, 2, v_a_3492_);
lean_closure_set(v___f_3494_, 3, v_binderName_3487_);
lean_closure_set(v___f_3494_, 4, v___x_3493_);
lean_closure_set(v___f_3494_, 5, v_e_3380_);
v___x_3495_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv(v_a_3492_, v_a_3381_, v_a_3382_, v_a_3383_, v_a_3384_, v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_);
if (lean_obj_tag(v___x_3495_) == 0)
{
lean_object* v_a_3496_; lean_object* v___x_3497_; 
v_a_3496_ = lean_ctor_get(v___x_3495_, 0);
lean_inc_n(v_a_3496_, 2);
lean_dec_ref_known(v___x_3495_, 1);
v___x_3497_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDomain___redArg(v_binderType_3488_, v_a_3496_, v_a_3381_, v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_);
if (lean_obj_tag(v___x_3497_) == 0)
{
lean_object* v_cleanSuffix_3498_; lean_object* v___x_3499_; uint8_t v___y_3501_; lean_object* v___x_3504_; uint8_t v___x_3505_; 
lean_dec_ref_known(v___x_3497_, 1);
v_cleanSuffix_3498_ = lean_ctor_get(v_a_3381_, 2);
v___x_3499_ = lean_box(0);
v___x_3504_ = l_Lean_Expr_looseBVarRange(v_binderType_3488_);
lean_dec_ref(v_binderType_3488_);
v___x_3505_ = lean_nat_dec_le(v___x_3504_, v_cleanSuffix_3498_);
lean_dec(v___x_3504_);
if (v___x_3505_ == 0)
{
uint8_t v___x_3506_; 
v___x_3506_ = 1;
v___y_3501_ = v___x_3506_;
goto v___jp_3500_;
}
else
{
uint8_t v___x_3507_; 
v___x_3507_ = 0;
v___y_3501_ = v___x_3507_;
goto v___jp_3500_;
}
v___jp_3500_:
{
uint8_t v___x_3502_; lean_object* v___x_3503_; 
v___x_3502_ = 0;
v___x_3503_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg(v_binderName_3487_, v_a_3496_, v___x_3499_, v___y_3501_, v___x_3502_, v___f_3494_, v_a_3381_, v_a_3382_, v_a_3383_, v_a_3384_, v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_);
return v___x_3503_;
}
}
else
{
lean_object* v_a_3508_; lean_object* v___x_3510_; uint8_t v_isShared_3511_; uint8_t v_isSharedCheck_3515_; 
lean_dec(v_a_3496_);
lean_dec_ref(v___f_3494_);
lean_dec_ref(v_binderType_3488_);
lean_dec(v_binderName_3487_);
v_a_3508_ = lean_ctor_get(v___x_3497_, 0);
v_isSharedCheck_3515_ = !lean_is_exclusive(v___x_3497_);
if (v_isSharedCheck_3515_ == 0)
{
v___x_3510_ = v___x_3497_;
v_isShared_3511_ = v_isSharedCheck_3515_;
goto v_resetjp_3509_;
}
else
{
lean_inc(v_a_3508_);
lean_dec(v___x_3497_);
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
v_reuseFailAlloc_3514_ = lean_alloc_ctor(1, 1, 0);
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
}
else
{
lean_dec_ref(v___f_3494_);
lean_dec_ref(v_binderType_3488_);
lean_dec(v_binderName_3487_);
return v___x_3495_;
}
}
else
{
lean_dec_ref(v_body_3489_);
lean_dec_ref(v_binderType_3488_);
lean_dec_ref_known(v_e_3380_, 3);
lean_dec(v_binderName_3487_);
return v___x_3491_;
}
}
case 7:
{
lean_object* v___x_3516_; 
v___x_3516_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall(v_e_3380_, v_a_3381_, v_a_3382_, v_a_3383_, v_a_3384_, v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_);
return v___x_3516_;
}
case 8:
{
lean_object* v_declName_3517_; lean_object* v_type_3518_; lean_object* v_value_3519_; lean_object* v_body_3520_; uint8_t v_nondep_3521_; lean_object* v___x_3522_; 
v_declName_3517_ = lean_ctor_get(v_e_3380_, 0);
lean_inc(v_declName_3517_);
v_type_3518_ = lean_ctor_get(v_e_3380_, 1);
lean_inc_ref_n(v_type_3518_, 2);
v_value_3519_ = lean_ctor_get(v_e_3380_, 2);
lean_inc_ref(v_value_3519_);
v_body_3520_ = lean_ctor_get(v_e_3380_, 3);
lean_inc_ref(v_body_3520_);
v_nondep_3521_ = lean_ctor_get_uint8(v_e_3380_, sizeof(void*)*4 + 8);
v___x_3522_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visit(v_type_3518_, v_a_3381_, v_a_3382_, v_a_3383_, v_a_3384_, v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_);
if (lean_obj_tag(v___x_3522_) == 0)
{
lean_object* v_a_3523_; lean_object* v___x_3524_; 
v_a_3523_ = lean_ctor_get(v___x_3522_, 0);
lean_inc(v_a_3523_);
lean_dec_ref_known(v___x_3522_, 1);
lean_inc_ref(v_value_3519_);
v___x_3524_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visit(v_value_3519_, v_a_3381_, v_a_3382_, v_a_3383_, v_a_3384_, v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_);
if (lean_obj_tag(v___x_3524_) == 0)
{
lean_object* v_a_3525_; lean_object* v___x_3526_; 
v_a_3525_ = lean_ctor_get(v___x_3524_, 0);
lean_inc(v_a_3525_);
lean_dec_ref_known(v___x_3524_, 1);
lean_inc(v_a_3523_);
v___x_3526_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv(v_a_3523_, v_a_3381_, v_a_3382_, v_a_3383_, v_a_3384_, v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_);
if (lean_obj_tag(v___x_3526_) == 0)
{
lean_object* v_a_3527_; lean_object* v___x_3529_; uint8_t v_isShared_3530_; uint8_t v_isSharedCheck_3611_; 
v_a_3527_ = lean_ctor_get(v___x_3526_, 0);
v_isSharedCheck_3611_ = !lean_is_exclusive(v___x_3526_);
if (v_isSharedCheck_3611_ == 0)
{
v___x_3529_ = v___x_3526_;
v_isShared_3530_ = v_isSharedCheck_3611_;
goto v_resetjp_3528_;
}
else
{
lean_inc(v_a_3527_);
lean_dec(v___x_3526_);
v___x_3529_ = lean_box(0);
v_isShared_3530_ = v_isSharedCheck_3611_;
goto v_resetjp_3528_;
}
v_resetjp_3528_:
{
lean_object* v_numCandidates_3531_; lean_object* v_cleanSuffix_3532_; lean_object* v___y_3534_; uint8_t v___y_3535_; lean_object* v___y_3536_; lean_object* v___y_3537_; lean_object* v___y_3538_; lean_object* v___y_3539_; lean_object* v___y_3540_; lean_object* v___y_3541_; lean_object* v___y_3542_; lean_object* v___y_3543_; uint8_t v___y_3544_; lean_object* v___y_3560_; lean_object* v___y_3561_; lean_object* v___y_3562_; lean_object* v___y_3563_; lean_object* v___y_3564_; lean_object* v___y_3565_; lean_object* v___y_3566_; lean_object* v___y_3567_; lean_object* v___x_3574_; uint8_t v___x_3575_; 
v_numCandidates_3531_ = lean_ctor_get(v_a_3381_, 1);
v_cleanSuffix_3532_ = lean_ctor_get(v_a_3381_, 2);
v___x_3574_ = lean_unsigned_to_nat(0u);
v___x_3575_ = lean_nat_dec_lt(v___x_3574_, v_numCandidates_3531_);
if (v___x_3575_ == 0)
{
v___y_3560_ = v_a_3381_;
v___y_3561_ = v_a_3382_;
v___y_3562_ = v_a_3383_;
v___y_3563_ = v_a_3384_;
v___y_3564_ = v_a_3385_;
v___y_3565_ = v_a_3386_;
v___y_3566_ = v_a_3387_;
v___y_3567_ = v_a_3388_;
goto v___jp_3559_;
}
else
{
lean_object* v___x_3576_; 
lean_inc(v_a_3527_);
v___x_3576_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDomain___redArg(v_type_3518_, v_a_3527_, v_a_3381_, v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_);
if (lean_obj_tag(v___x_3576_) == 0)
{
lean_object* v___x_3599_; uint8_t v___x_3600_; 
lean_dec_ref_known(v___x_3576_, 1);
v___x_3599_ = l_Lean_Expr_looseBVarRange(v_type_3518_);
v___x_3600_ = lean_nat_dec_le(v___x_3599_, v_cleanSuffix_3532_);
lean_dec(v___x_3599_);
if (v___x_3600_ == 0)
{
goto v___jp_3577_;
}
else
{
lean_object* v___x_3601_; uint8_t v___x_3602_; 
v___x_3601_ = l_Lean_Expr_looseBVarRange(v_value_3519_);
v___x_3602_ = lean_nat_dec_le(v___x_3601_, v_cleanSuffix_3532_);
lean_dec(v___x_3601_);
if (v___x_3602_ == 0)
{
goto v___jp_3577_;
}
else
{
v___y_3560_ = v_a_3381_;
v___y_3561_ = v_a_3382_;
v___y_3562_ = v_a_3383_;
v___y_3563_ = v_a_3384_;
v___y_3564_ = v_a_3385_;
v___y_3565_ = v_a_3386_;
v___y_3566_ = v_a_3387_;
v___y_3567_ = v_a_3388_;
goto v___jp_3559_;
}
}
v___jp_3577_:
{
uint8_t v___x_3578_; 
v___x_3578_ = l_Lean_Expr_isLambda(v_value_3519_);
if (v___x_3578_ == 0)
{
lean_object* v___x_3579_; 
lean_inc_ref(v_value_3519_);
v___x_3579_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO(v_value_3519_, v_a_3381_, v_a_3382_, v_a_3383_, v_a_3384_, v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_);
if (lean_obj_tag(v___x_3579_) == 0)
{
lean_object* v_a_3580_; lean_object* v___x_3581_; 
v_a_3580_ = lean_ctor_get(v___x_3579_, 0);
lean_inc(v_a_3580_);
lean_dec_ref_known(v___x_3579_, 1);
lean_inc(v_a_3527_);
v___x_3581_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq(v_a_3580_, v_a_3527_, v_a_3381_, v_a_3382_, v_a_3383_, v_a_3384_, v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_);
if (lean_obj_tag(v___x_3581_) == 0)
{
lean_dec_ref_known(v___x_3581_, 1);
v___y_3560_ = v_a_3381_;
v___y_3561_ = v_a_3382_;
v___y_3562_ = v_a_3383_;
v___y_3563_ = v_a_3384_;
v___y_3564_ = v_a_3385_;
v___y_3565_ = v_a_3386_;
v___y_3566_ = v_a_3387_;
v___y_3567_ = v_a_3388_;
goto v___jp_3559_;
}
else
{
lean_object* v_a_3582_; lean_object* v___x_3584_; uint8_t v_isShared_3585_; uint8_t v_isSharedCheck_3589_; 
lean_del_object(v___x_3529_);
lean_dec(v_a_3527_);
lean_dec(v_a_3525_);
lean_dec(v_a_3523_);
lean_dec_ref(v_body_3520_);
lean_dec_ref(v_value_3519_);
lean_dec_ref(v_type_3518_);
lean_dec(v_declName_3517_);
lean_dec_ref_known(v_e_3380_, 4);
v_a_3582_ = lean_ctor_get(v___x_3581_, 0);
v_isSharedCheck_3589_ = !lean_is_exclusive(v___x_3581_);
if (v_isSharedCheck_3589_ == 0)
{
v___x_3584_ = v___x_3581_;
v_isShared_3585_ = v_isSharedCheck_3589_;
goto v_resetjp_3583_;
}
else
{
lean_inc(v_a_3582_);
lean_dec(v___x_3581_);
v___x_3584_ = lean_box(0);
v_isShared_3585_ = v_isSharedCheck_3589_;
goto v_resetjp_3583_;
}
v_resetjp_3583_:
{
lean_object* v___x_3587_; 
if (v_isShared_3585_ == 0)
{
v___x_3587_ = v___x_3584_;
goto v_reusejp_3586_;
}
else
{
lean_object* v_reuseFailAlloc_3588_; 
v_reuseFailAlloc_3588_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3588_, 0, v_a_3582_);
v___x_3587_ = v_reuseFailAlloc_3588_;
goto v_reusejp_3586_;
}
v_reusejp_3586_:
{
return v___x_3587_;
}
}
}
}
else
{
lean_del_object(v___x_3529_);
lean_dec(v_a_3527_);
lean_dec(v_a_3525_);
lean_dec(v_a_3523_);
lean_dec_ref(v_body_3520_);
lean_dec_ref(v_value_3519_);
lean_dec_ref(v_type_3518_);
lean_dec(v_declName_3517_);
lean_dec_ref_known(v_e_3380_, 4);
return v___x_3579_;
}
}
else
{
lean_object* v___x_3590_; 
lean_inc(v_a_3527_);
lean_inc_ref(v_value_3519_);
v___x_3590_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkFun(v_value_3519_, v_a_3527_, v_a_3381_, v_a_3382_, v_a_3383_, v_a_3384_, v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_);
if (lean_obj_tag(v___x_3590_) == 0)
{
lean_dec_ref_known(v___x_3590_, 1);
v___y_3560_ = v_a_3381_;
v___y_3561_ = v_a_3382_;
v___y_3562_ = v_a_3383_;
v___y_3563_ = v_a_3384_;
v___y_3564_ = v_a_3385_;
v___y_3565_ = v_a_3386_;
v___y_3566_ = v_a_3387_;
v___y_3567_ = v_a_3388_;
goto v___jp_3559_;
}
else
{
lean_object* v_a_3591_; lean_object* v___x_3593_; uint8_t v_isShared_3594_; uint8_t v_isSharedCheck_3598_; 
lean_del_object(v___x_3529_);
lean_dec(v_a_3527_);
lean_dec(v_a_3525_);
lean_dec(v_a_3523_);
lean_dec_ref(v_body_3520_);
lean_dec_ref(v_value_3519_);
lean_dec_ref(v_type_3518_);
lean_dec(v_declName_3517_);
lean_dec_ref_known(v_e_3380_, 4);
v_a_3591_ = lean_ctor_get(v___x_3590_, 0);
v_isSharedCheck_3598_ = !lean_is_exclusive(v___x_3590_);
if (v_isSharedCheck_3598_ == 0)
{
v___x_3593_ = v___x_3590_;
v_isShared_3594_ = v_isSharedCheck_3598_;
goto v_resetjp_3592_;
}
else
{
lean_inc(v_a_3591_);
lean_dec(v___x_3590_);
v___x_3593_ = lean_box(0);
v_isShared_3594_ = v_isSharedCheck_3598_;
goto v_resetjp_3592_;
}
v_resetjp_3592_:
{
lean_object* v___x_3596_; 
if (v_isShared_3594_ == 0)
{
v___x_3596_ = v___x_3593_;
goto v_reusejp_3595_;
}
else
{
lean_object* v_reuseFailAlloc_3597_; 
v_reuseFailAlloc_3597_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3597_, 0, v_a_3591_);
v___x_3596_ = v_reuseFailAlloc_3597_;
goto v_reusejp_3595_;
}
v_reusejp_3595_:
{
return v___x_3596_;
}
}
}
}
}
}
else
{
lean_object* v_a_3603_; lean_object* v___x_3605_; uint8_t v_isShared_3606_; uint8_t v_isSharedCheck_3610_; 
lean_del_object(v___x_3529_);
lean_dec(v_a_3527_);
lean_dec(v_a_3525_);
lean_dec(v_a_3523_);
lean_dec_ref(v_body_3520_);
lean_dec_ref(v_value_3519_);
lean_dec_ref(v_type_3518_);
lean_dec(v_declName_3517_);
lean_dec_ref_known(v_e_3380_, 4);
v_a_3603_ = lean_ctor_get(v___x_3576_, 0);
v_isSharedCheck_3610_ = !lean_is_exclusive(v___x_3576_);
if (v_isSharedCheck_3610_ == 0)
{
v___x_3605_ = v___x_3576_;
v_isShared_3606_ = v_isSharedCheck_3610_;
goto v_resetjp_3604_;
}
else
{
lean_inc(v_a_3603_);
lean_dec(v___x_3576_);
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
v___jp_3533_:
{
lean_object* v___x_3545_; lean_object* v___x_3546_; lean_object* v___f_3547_; lean_object* v___x_3548_; lean_object* v___x_3549_; lean_object* v___x_3551_; 
v___x_3545_ = lean_box(v_nondep_3521_);
v___x_3546_ = lean_box(v___y_3544_);
lean_inc(v_declName_3517_);
lean_inc_ref(v_type_3518_);
v___f_3547_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___lam__1___boxed), 19, 9);
lean_closure_set(v___f_3547_, 0, v_body_3520_);
lean_closure_set(v___f_3547_, 1, v_type_3518_);
lean_closure_set(v___f_3547_, 2, v_a_3523_);
lean_closure_set(v___f_3547_, 3, v_declName_3517_);
lean_closure_set(v___f_3547_, 4, v_a_3525_);
lean_closure_set(v___f_3547_, 5, v___x_3545_);
lean_closure_set(v___f_3547_, 6, v_value_3519_);
lean_closure_set(v___f_3547_, 7, v_e_3380_);
lean_closure_set(v___f_3547_, 8, v___x_3546_);
v___x_3548_ = lean_box(v_nondep_3521_);
v___x_3549_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3549_, 0, v___y_3536_);
lean_ctor_set(v___x_3549_, 1, v___x_3548_);
if (v_isShared_3530_ == 0)
{
lean_ctor_set_tag(v___x_3529_, 1);
lean_ctor_set(v___x_3529_, 0, v___x_3549_);
v___x_3551_ = v___x_3529_;
goto v_reusejp_3550_;
}
else
{
lean_object* v_reuseFailAlloc_3558_; 
v_reuseFailAlloc_3558_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3558_, 0, v___x_3549_);
v___x_3551_ = v_reuseFailAlloc_3558_;
goto v_reusejp_3550_;
}
v_reusejp_3550_:
{
if (v___y_3535_ == 0)
{
lean_object* v___x_3552_; uint8_t v___x_3553_; 
v___x_3552_ = l_Lean_Expr_looseBVarRange(v_type_3518_);
lean_dec_ref(v_type_3518_);
v___x_3553_ = lean_nat_dec_le(v___x_3552_, v_cleanSuffix_3532_);
lean_dec(v___x_3552_);
if (v___x_3553_ == 0)
{
uint8_t v___x_3554_; lean_object* v___x_3555_; 
v___x_3554_ = 1;
v___x_3555_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg(v_declName_3517_, v_a_3527_, v___x_3551_, v___x_3554_, v___y_3544_, v___f_3547_, v___y_3541_, v___y_3540_, v___y_3539_, v___y_3542_, v___y_3538_, v___y_3543_, v___y_3537_, v___y_3534_);
return v___x_3555_;
}
else
{
lean_object* v___x_3556_; 
v___x_3556_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg(v_declName_3517_, v_a_3527_, v___x_3551_, v___y_3535_, v___y_3544_, v___f_3547_, v___y_3541_, v___y_3540_, v___y_3539_, v___y_3542_, v___y_3538_, v___y_3543_, v___y_3537_, v___y_3534_);
return v___x_3556_;
}
}
else
{
lean_object* v___x_3557_; 
lean_dec_ref(v_type_3518_);
v___x_3557_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg(v_declName_3517_, v_a_3527_, v___x_3551_, v___y_3535_, v___y_3544_, v___f_3547_, v___y_3541_, v___y_3540_, v___y_3539_, v___y_3542_, v___y_3538_, v___y_3543_, v___y_3537_, v___y_3534_);
return v___x_3557_;
}
}
}
v___jp_3559_:
{
lean_object* v___x_3568_; 
lean_inc(v_a_3525_);
v___x_3568_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_substEnv(v_a_3525_, v___y_3560_, v___y_3561_, v___y_3562_, v___y_3563_, v___y_3564_, v___y_3565_, v___y_3566_, v___y_3567_);
if (lean_obj_tag(v___x_3568_) == 0)
{
if (v_nondep_3521_ == 0)
{
lean_object* v_a_3569_; uint8_t v___x_3570_; uint8_t v___x_3571_; 
v_a_3569_ = lean_ctor_get(v___x_3568_, 0);
lean_inc(v_a_3569_);
lean_dec_ref_known(v___x_3568_, 1);
v___x_3570_ = 1;
v___x_3571_ = l_Lean_Expr_hasExprMVar(v_e_3380_);
if (v___x_3571_ == 0)
{
v___y_3534_ = v___y_3567_;
v___y_3535_ = v___x_3570_;
v___y_3536_ = v_a_3569_;
v___y_3537_ = v___y_3566_;
v___y_3538_ = v___y_3564_;
v___y_3539_ = v___y_3562_;
v___y_3540_ = v___y_3561_;
v___y_3541_ = v___y_3560_;
v___y_3542_ = v___y_3563_;
v___y_3543_ = v___y_3565_;
v___y_3544_ = v___x_3570_;
goto v___jp_3533_;
}
else
{
v___y_3534_ = v___y_3567_;
v___y_3535_ = v___x_3570_;
v___y_3536_ = v_a_3569_;
v___y_3537_ = v___y_3566_;
v___y_3538_ = v___y_3564_;
v___y_3539_ = v___y_3562_;
v___y_3540_ = v___y_3561_;
v___y_3541_ = v___y_3560_;
v___y_3542_ = v___y_3563_;
v___y_3543_ = v___y_3565_;
v___y_3544_ = v_nondep_3521_;
goto v___jp_3533_;
}
}
else
{
lean_object* v_a_3572_; uint8_t v___x_3573_; 
v_a_3572_ = lean_ctor_get(v___x_3568_, 0);
lean_inc(v_a_3572_);
lean_dec_ref_known(v___x_3568_, 1);
v___x_3573_ = 0;
v___y_3534_ = v___y_3567_;
v___y_3535_ = v___x_3573_;
v___y_3536_ = v_a_3572_;
v___y_3537_ = v___y_3566_;
v___y_3538_ = v___y_3564_;
v___y_3539_ = v___y_3562_;
v___y_3540_ = v___y_3561_;
v___y_3541_ = v___y_3560_;
v___y_3542_ = v___y_3563_;
v___y_3543_ = v___y_3565_;
v___y_3544_ = v___x_3573_;
goto v___jp_3533_;
}
}
else
{
lean_del_object(v___x_3529_);
lean_dec(v_a_3527_);
lean_dec(v_a_3525_);
lean_dec(v_a_3523_);
lean_dec_ref(v_body_3520_);
lean_dec_ref(v_value_3519_);
lean_dec_ref(v_type_3518_);
lean_dec(v_declName_3517_);
lean_dec_ref_known(v_e_3380_, 4);
return v___x_3568_;
}
}
}
}
else
{
lean_dec(v_a_3525_);
lean_dec(v_a_3523_);
lean_dec_ref(v_body_3520_);
lean_dec_ref(v_value_3519_);
lean_dec_ref(v_type_3518_);
lean_dec_ref_known(v_e_3380_, 4);
lean_dec(v_declName_3517_);
return v___x_3526_;
}
}
else
{
lean_dec(v_a_3523_);
lean_dec_ref(v_body_3520_);
lean_dec_ref(v_value_3519_);
lean_dec_ref(v_type_3518_);
lean_dec_ref_known(v_e_3380_, 4);
lean_dec(v_declName_3517_);
return v___x_3524_;
}
}
else
{
lean_dec_ref(v_body_3520_);
lean_dec_ref(v_value_3519_);
lean_dec_ref(v_type_3518_);
lean_dec_ref_known(v_e_3380_, 4);
lean_dec(v_declName_3517_);
return v___x_3522_;
}
}
default: 
{
lean_object* v___x_3612_; lean_object* v___x_3613_; 
lean_dec_ref(v_e_3380_);
v___x_3612_ = lean_obj_once(&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___closed__1, &l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___closed__1_once, _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___closed__1);
v___x_3613_ = l_panic___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_inferTypeO_spec__0(v___x_3612_, v_a_3381_, v_a_3382_, v_a_3383_, v_a_3384_, v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_);
return v___x_3613_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg(lean_object* v_e_3614_, lean_object* v_a_3615_, lean_object* v_a_3616_, lean_object* v_a_3617_, lean_object* v_a_3618_, lean_object* v_a_3619_, lean_object* v_a_3620_, lean_object* v_a_3621_){
_start:
{
lean_object* v___x_3623_; lean_object* v_visitedClosed_3624_; lean_object* v___x_3625_; 
v___x_3623_ = lean_st_ref_get(v_a_3615_);
v_visitedClosed_3624_ = lean_ctor_get(v___x_3623_, 3);
lean_inc_ref(v_visitedClosed_3624_);
lean_dec(v___x_3623_);
v___x_3625_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0___redArg(v_visitedClosed_3624_, v_e_3614_);
lean_dec_ref(v_visitedClosed_3624_);
if (lean_obj_tag(v___x_3625_) == 1)
{
lean_object* v_val_3626_; lean_object* v___x_3628_; uint8_t v_isShared_3629_; uint8_t v_isSharedCheck_3633_; 
lean_dec_ref(v_e_3614_);
v_val_3626_ = lean_ctor_get(v___x_3625_, 0);
v_isSharedCheck_3633_ = !lean_is_exclusive(v___x_3625_);
if (v_isSharedCheck_3633_ == 0)
{
v___x_3628_ = v___x_3625_;
v_isShared_3629_ = v_isSharedCheck_3633_;
goto v_resetjp_3627_;
}
else
{
lean_inc(v_val_3626_);
lean_dec(v___x_3625_);
v___x_3628_ = lean_box(0);
v_isShared_3629_ = v_isSharedCheck_3633_;
goto v_resetjp_3627_;
}
v_resetjp_3627_:
{
lean_object* v___x_3631_; 
if (v_isShared_3629_ == 0)
{
lean_ctor_set_tag(v___x_3628_, 0);
v___x_3631_ = v___x_3628_;
goto v_reusejp_3630_;
}
else
{
lean_object* v_reuseFailAlloc_3632_; 
v_reuseFailAlloc_3632_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3632_, 0, v_val_3626_);
v___x_3631_ = v_reuseFailAlloc_3632_;
goto v_reusejp_3630_;
}
v_reusejp_3630_:
{
return v___x_3631_;
}
}
}
else
{
lean_object* v___x_3634_; lean_object* v___x_3635_; lean_object* v_visited_3636_; lean_object* v_types_3637_; lean_object* v_subst_3638_; lean_object* v_visitedClosed_3639_; lean_object* v_hasDepLetCache_3640_; lean_object* v_numConverted_3641_; lean_object* v___x_3643_; uint8_t v_isShared_3644_; uint8_t v_isSharedCheck_3711_; 
lean_dec(v___x_3625_);
v___x_3634_ = lean_obj_once(&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___closed__2, &l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___closed__2_once, _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___closed__2);
v___x_3635_ = lean_st_ref_take(v_a_3615_);
v_visited_3636_ = lean_ctor_get(v___x_3635_, 0);
v_types_3637_ = lean_ctor_get(v___x_3635_, 1);
v_subst_3638_ = lean_ctor_get(v___x_3635_, 2);
v_visitedClosed_3639_ = lean_ctor_get(v___x_3635_, 3);
v_hasDepLetCache_3640_ = lean_ctor_get(v___x_3635_, 4);
v_numConverted_3641_ = lean_ctor_get(v___x_3635_, 5);
v_isSharedCheck_3711_ = !lean_is_exclusive(v___x_3635_);
if (v_isSharedCheck_3711_ == 0)
{
v___x_3643_ = v___x_3635_;
v_isShared_3644_ = v_isSharedCheck_3711_;
goto v_resetjp_3642_;
}
else
{
lean_inc(v_numConverted_3641_);
lean_inc(v_hasDepLetCache_3640_);
lean_inc(v_visitedClosed_3639_);
lean_inc(v_subst_3638_);
lean_inc(v_types_3637_);
lean_inc(v_visited_3636_);
lean_dec(v___x_3635_);
v___x_3643_ = lean_box(0);
v_isShared_3644_ = v_isSharedCheck_3711_;
goto v_resetjp_3642_;
}
v_resetjp_3642_:
{
lean_object* v___x_3645_; lean_object* v___x_3647_; 
v___x_3645_ = lean_obj_once(&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__1, &l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__1_once, _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__1);
if (v_isShared_3644_ == 0)
{
lean_ctor_set(v___x_3643_, 2, v___x_3645_);
lean_ctor_set(v___x_3643_, 1, v___x_3645_);
lean_ctor_set(v___x_3643_, 0, v___x_3645_);
v___x_3647_ = v___x_3643_;
goto v_reusejp_3646_;
}
else
{
lean_object* v_reuseFailAlloc_3710_; 
v_reuseFailAlloc_3710_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_3710_, 0, v___x_3645_);
lean_ctor_set(v_reuseFailAlloc_3710_, 1, v___x_3645_);
lean_ctor_set(v_reuseFailAlloc_3710_, 2, v___x_3645_);
lean_ctor_set(v_reuseFailAlloc_3710_, 3, v_visitedClosed_3639_);
lean_ctor_set(v_reuseFailAlloc_3710_, 4, v_hasDepLetCache_3640_);
lean_ctor_set(v_reuseFailAlloc_3710_, 5, v_numConverted_3641_);
v___x_3647_ = v_reuseFailAlloc_3710_;
goto v_reusejp_3646_;
}
v_reusejp_3646_:
{
lean_object* v___x_3648_; lean_object* v_r_3649_; 
v___x_3648_ = lean_st_ref_put(v_a_3615_, v___x_3647_);
lean_inc_ref(v_e_3614_);
v_r_3649_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore(v_e_3614_, v___x_3634_, v_a_3615_, v_a_3616_, v_a_3617_, v_a_3618_, v_a_3619_, v_a_3620_, v_a_3621_);
if (lean_obj_tag(v_r_3649_) == 0)
{
lean_object* v_a_3650_; lean_object* v___x_3652_; uint8_t v_isShared_3653_; uint8_t v_isSharedCheck_3690_; 
v_a_3650_ = lean_ctor_get(v_r_3649_, 0);
v_isSharedCheck_3690_ = !lean_is_exclusive(v_r_3649_);
if (v_isSharedCheck_3690_ == 0)
{
v___x_3652_ = v_r_3649_;
v_isShared_3653_ = v_isSharedCheck_3690_;
goto v_resetjp_3651_;
}
else
{
lean_inc(v_a_3650_);
lean_dec(v_r_3649_);
v___x_3652_ = lean_box(0);
v_isShared_3653_ = v_isSharedCheck_3690_;
goto v_resetjp_3651_;
}
v_resetjp_3651_:
{
lean_object* v___x_3655_; 
lean_inc(v_a_3650_);
if (v_isShared_3653_ == 0)
{
lean_ctor_set_tag(v___x_3652_, 1);
v___x_3655_ = v___x_3652_;
goto v_reusejp_3654_;
}
else
{
lean_object* v_reuseFailAlloc_3689_; 
v_reuseFailAlloc_3689_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3689_, 0, v_a_3650_);
v___x_3655_ = v_reuseFailAlloc_3689_;
goto v_reusejp_3654_;
}
v_reusejp_3654_:
{
lean_object* v___x_3656_; 
v___x_3656_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___lam__0(v_a_3615_, v_visited_3636_, v_types_3637_, v_subst_3638_, v___x_3655_);
lean_dec_ref(v___x_3655_);
if (lean_obj_tag(v___x_3656_) == 0)
{
lean_object* v___x_3658_; uint8_t v_isShared_3659_; uint8_t v_isSharedCheck_3679_; 
v_isSharedCheck_3679_ = !lean_is_exclusive(v___x_3656_);
if (v_isSharedCheck_3679_ == 0)
{
lean_object* v_unused_3680_; 
v_unused_3680_ = lean_ctor_get(v___x_3656_, 0);
lean_dec(v_unused_3680_);
v___x_3658_ = v___x_3656_;
v_isShared_3659_ = v_isSharedCheck_3679_;
goto v_resetjp_3657_;
}
else
{
lean_dec(v___x_3656_);
v___x_3658_ = lean_box(0);
v_isShared_3659_ = v_isSharedCheck_3679_;
goto v_resetjp_3657_;
}
v_resetjp_3657_:
{
lean_object* v___x_3660_; lean_object* v_visited_3661_; lean_object* v_types_3662_; lean_object* v_subst_3663_; lean_object* v_visitedClosed_3664_; lean_object* v_hasDepLetCache_3665_; lean_object* v_numConverted_3666_; lean_object* v___x_3668_; uint8_t v_isShared_3669_; uint8_t v_isSharedCheck_3678_; 
v___x_3660_ = lean_st_ref_take(v_a_3615_);
v_visited_3661_ = lean_ctor_get(v___x_3660_, 0);
v_types_3662_ = lean_ctor_get(v___x_3660_, 1);
v_subst_3663_ = lean_ctor_get(v___x_3660_, 2);
v_visitedClosed_3664_ = lean_ctor_get(v___x_3660_, 3);
v_hasDepLetCache_3665_ = lean_ctor_get(v___x_3660_, 4);
v_numConverted_3666_ = lean_ctor_get(v___x_3660_, 5);
v_isSharedCheck_3678_ = !lean_is_exclusive(v___x_3660_);
if (v_isSharedCheck_3678_ == 0)
{
v___x_3668_ = v___x_3660_;
v_isShared_3669_ = v_isSharedCheck_3678_;
goto v_resetjp_3667_;
}
else
{
lean_inc(v_numConverted_3666_);
lean_inc(v_hasDepLetCache_3665_);
lean_inc(v_visitedClosed_3664_);
lean_inc(v_subst_3663_);
lean_inc(v_types_3662_);
lean_inc(v_visited_3661_);
lean_dec(v___x_3660_);
v___x_3668_ = lean_box(0);
v_isShared_3669_ = v_isSharedCheck_3678_;
goto v_resetjp_3667_;
}
v_resetjp_3667_:
{
lean_object* v___x_3670_; lean_object* v___x_3672_; 
lean_inc(v_a_3650_);
v___x_3670_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1___redArg(v_visitedClosed_3664_, v_e_3614_, v_a_3650_);
if (v_isShared_3669_ == 0)
{
lean_ctor_set(v___x_3668_, 3, v___x_3670_);
v___x_3672_ = v___x_3668_;
goto v_reusejp_3671_;
}
else
{
lean_object* v_reuseFailAlloc_3677_; 
v_reuseFailAlloc_3677_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_3677_, 0, v_visited_3661_);
lean_ctor_set(v_reuseFailAlloc_3677_, 1, v_types_3662_);
lean_ctor_set(v_reuseFailAlloc_3677_, 2, v_subst_3663_);
lean_ctor_set(v_reuseFailAlloc_3677_, 3, v___x_3670_);
lean_ctor_set(v_reuseFailAlloc_3677_, 4, v_hasDepLetCache_3665_);
lean_ctor_set(v_reuseFailAlloc_3677_, 5, v_numConverted_3666_);
v___x_3672_ = v_reuseFailAlloc_3677_;
goto v_reusejp_3671_;
}
v_reusejp_3671_:
{
lean_object* v___x_3673_; lean_object* v___x_3675_; 
v___x_3673_ = lean_st_ref_put(v_a_3615_, v___x_3672_);
if (v_isShared_3659_ == 0)
{
lean_ctor_set(v___x_3658_, 0, v_a_3650_);
v___x_3675_ = v___x_3658_;
goto v_reusejp_3674_;
}
else
{
lean_object* v_reuseFailAlloc_3676_; 
v_reuseFailAlloc_3676_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3676_, 0, v_a_3650_);
v___x_3675_ = v_reuseFailAlloc_3676_;
goto v_reusejp_3674_;
}
v_reusejp_3674_:
{
return v___x_3675_;
}
}
}
}
}
else
{
lean_object* v_a_3681_; lean_object* v___x_3683_; uint8_t v_isShared_3684_; uint8_t v_isSharedCheck_3688_; 
lean_dec(v_a_3650_);
lean_dec_ref(v_e_3614_);
v_a_3681_ = lean_ctor_get(v___x_3656_, 0);
v_isSharedCheck_3688_ = !lean_is_exclusive(v___x_3656_);
if (v_isSharedCheck_3688_ == 0)
{
v___x_3683_ = v___x_3656_;
v_isShared_3684_ = v_isSharedCheck_3688_;
goto v_resetjp_3682_;
}
else
{
lean_inc(v_a_3681_);
lean_dec(v___x_3656_);
v___x_3683_ = lean_box(0);
v_isShared_3684_ = v_isSharedCheck_3688_;
goto v_resetjp_3682_;
}
v_resetjp_3682_:
{
lean_object* v___x_3686_; 
if (v_isShared_3684_ == 0)
{
v___x_3686_ = v___x_3683_;
goto v_reusejp_3685_;
}
else
{
lean_object* v_reuseFailAlloc_3687_; 
v_reuseFailAlloc_3687_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3687_, 0, v_a_3681_);
v___x_3686_ = v_reuseFailAlloc_3687_;
goto v_reusejp_3685_;
}
v_reusejp_3685_:
{
return v___x_3686_;
}
}
}
}
}
}
else
{
lean_object* v_a_3691_; lean_object* v___x_3692_; lean_object* v___x_3693_; 
lean_dec_ref(v_e_3614_);
v_a_3691_ = lean_ctor_get(v_r_3649_, 0);
lean_inc(v_a_3691_);
lean_dec_ref_known(v_r_3649_, 1);
v___x_3692_ = lean_box(0);
v___x_3693_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___lam__0(v_a_3615_, v_visited_3636_, v_types_3637_, v_subst_3638_, v___x_3692_);
if (lean_obj_tag(v___x_3693_) == 0)
{
lean_object* v___x_3695_; uint8_t v_isShared_3696_; uint8_t v_isSharedCheck_3700_; 
v_isSharedCheck_3700_ = !lean_is_exclusive(v___x_3693_);
if (v_isSharedCheck_3700_ == 0)
{
lean_object* v_unused_3701_; 
v_unused_3701_ = lean_ctor_get(v___x_3693_, 0);
lean_dec(v_unused_3701_);
v___x_3695_ = v___x_3693_;
v_isShared_3696_ = v_isSharedCheck_3700_;
goto v_resetjp_3694_;
}
else
{
lean_dec(v___x_3693_);
v___x_3695_ = lean_box(0);
v_isShared_3696_ = v_isSharedCheck_3700_;
goto v_resetjp_3694_;
}
v_resetjp_3694_:
{
lean_object* v___x_3698_; 
if (v_isShared_3696_ == 0)
{
lean_ctor_set_tag(v___x_3695_, 1);
lean_ctor_set(v___x_3695_, 0, v_a_3691_);
v___x_3698_ = v___x_3695_;
goto v_reusejp_3697_;
}
else
{
lean_object* v_reuseFailAlloc_3699_; 
v_reuseFailAlloc_3699_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3699_, 0, v_a_3691_);
v___x_3698_ = v_reuseFailAlloc_3699_;
goto v_reusejp_3697_;
}
v_reusejp_3697_:
{
return v___x_3698_;
}
}
}
else
{
lean_object* v_a_3702_; lean_object* v___x_3704_; uint8_t v_isShared_3705_; uint8_t v_isSharedCheck_3709_; 
lean_dec(v_a_3691_);
v_a_3702_ = lean_ctor_get(v___x_3693_, 0);
v_isSharedCheck_3709_ = !lean_is_exclusive(v___x_3693_);
if (v_isSharedCheck_3709_ == 0)
{
v___x_3704_ = v___x_3693_;
v_isShared_3705_ = v_isSharedCheck_3709_;
goto v_resetjp_3703_;
}
else
{
lean_inc(v_a_3702_);
lean_dec(v___x_3693_);
v___x_3704_ = lean_box(0);
v_isShared_3705_ = v_isSharedCheck_3709_;
goto v_resetjp_3703_;
}
v_resetjp_3703_:
{
lean_object* v___x_3707_; 
if (v_isShared_3705_ == 0)
{
v___x_3707_ = v___x_3704_;
goto v_reusejp_3706_;
}
else
{
lean_object* v_reuseFailAlloc_3708_; 
v_reuseFailAlloc_3708_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3708_, 0, v_a_3702_);
v___x_3707_ = v_reuseFailAlloc_3708_;
goto v_reusejp_3706_;
}
v_reusejp_3706_:
{
return v___x_3707_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visit(lean_object* v_e_3712_, lean_object* v_a_3713_, lean_object* v_a_3714_, lean_object* v_a_3715_, lean_object* v_a_3716_, lean_object* v_a_3717_, lean_object* v_a_3718_, lean_object* v_a_3719_, lean_object* v_a_3720_){
_start:
{
switch(lean_obj_tag(v_e_3712_))
{
case 0:
{
lean_object* v___x_3722_; 
v___x_3722_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3722_, 0, v_e_3712_);
return v___x_3722_;
}
case 1:
{
lean_object* v___x_3723_; 
v___x_3723_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3723_, 0, v_e_3712_);
return v___x_3723_;
}
case 2:
{
lean_object* v___x_3724_; 
v___x_3724_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3724_, 0, v_e_3712_);
return v___x_3724_;
}
case 3:
{
lean_object* v___x_3725_; 
v___x_3725_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3725_, 0, v_e_3712_);
return v___x_3725_;
}
case 4:
{
lean_object* v___x_3726_; 
v___x_3726_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3726_, 0, v_e_3712_);
return v___x_3726_;
}
case 9:
{
lean_object* v___x_3727_; 
v___x_3727_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3727_, 0, v_e_3712_);
return v___x_3727_;
}
default: 
{
lean_object* v_numCandidates_3728_; lean_object* v_cleanSuffix_3729_; lean_object* v___y_3731_; lean_object* v___y_3732_; lean_object* v___y_3733_; lean_object* v___y_3734_; lean_object* v___y_3735_; lean_object* v___y_3736_; lean_object* v___y_3737_; lean_object* v___y_3738_; lean_object* v___x_3796_; uint8_t v___x_3797_; 
v_numCandidates_3728_ = lean_ctor_get(v_a_3713_, 1);
v_cleanSuffix_3729_ = lean_ctor_get(v_a_3713_, 2);
v___x_3796_ = lean_unsigned_to_nat(0u);
v___x_3797_ = lean_nat_dec_eq(v_numCandidates_3728_, v___x_3796_);
if (v___x_3797_ == 0)
{
lean_object* v___x_3798_; uint8_t v___x_3799_; 
v___x_3798_ = l_Lean_Expr_looseBVarRange(v_e_3712_);
v___x_3799_ = lean_nat_dec_le(v___x_3798_, v_cleanSuffix_3729_);
lean_dec(v___x_3798_);
if (v___x_3799_ == 0)
{
v___y_3731_ = v_a_3713_;
v___y_3732_ = v_a_3714_;
v___y_3733_ = v_a_3715_;
v___y_3734_ = v_a_3716_;
v___y_3735_ = v_a_3717_;
v___y_3736_ = v_a_3718_;
v___y_3737_ = v_a_3719_;
v___y_3738_ = v_a_3720_;
goto v___jp_3730_;
}
else
{
goto v___jp_3777_;
}
}
else
{
goto v___jp_3777_;
}
v___jp_3730_:
{
uint8_t v___x_3739_; 
v___x_3739_ = l_Lean_Expr_hasLooseBVars(v_e_3712_);
if (v___x_3739_ == 0)
{
lean_object* v___x_3740_; 
v___x_3740_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg(v_e_3712_, v___y_3732_, v___y_3733_, v___y_3734_, v___y_3735_, v___y_3736_, v___y_3737_, v___y_3738_);
return v___x_3740_;
}
else
{
lean_object* v___x_3741_; lean_object* v_visited_3742_; lean_object* v___x_3743_; 
v___x_3741_ = lean_st_ref_get(v___y_3732_);
v_visited_3742_ = lean_ctor_get(v___x_3741_, 0);
lean_inc_ref(v_visited_3742_);
lean_dec(v___x_3741_);
v___x_3743_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__0___redArg(v_visited_3742_, v_e_3712_);
lean_dec_ref(v_visited_3742_);
if (lean_obj_tag(v___x_3743_) == 1)
{
lean_object* v_val_3744_; lean_object* v___x_3746_; uint8_t v_isShared_3747_; uint8_t v_isSharedCheck_3751_; 
lean_dec_ref(v_e_3712_);
v_val_3744_ = lean_ctor_get(v___x_3743_, 0);
v_isSharedCheck_3751_ = !lean_is_exclusive(v___x_3743_);
if (v_isSharedCheck_3751_ == 0)
{
v___x_3746_ = v___x_3743_;
v_isShared_3747_ = v_isSharedCheck_3751_;
goto v_resetjp_3745_;
}
else
{
lean_inc(v_val_3744_);
lean_dec(v___x_3743_);
v___x_3746_ = lean_box(0);
v_isShared_3747_ = v_isSharedCheck_3751_;
goto v_resetjp_3745_;
}
v_resetjp_3745_:
{
lean_object* v___x_3749_; 
if (v_isShared_3747_ == 0)
{
lean_ctor_set_tag(v___x_3746_, 0);
v___x_3749_ = v___x_3746_;
goto v_reusejp_3748_;
}
else
{
lean_object* v_reuseFailAlloc_3750_; 
v_reuseFailAlloc_3750_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3750_, 0, v_val_3744_);
v___x_3749_ = v_reuseFailAlloc_3750_;
goto v_reusejp_3748_;
}
v_reusejp_3748_:
{
return v___x_3749_;
}
}
}
else
{
lean_object* v___x_3752_; 
lean_dec(v___x_3743_);
lean_inc_ref(v_e_3712_);
v___x_3752_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore(v_e_3712_, v___y_3731_, v___y_3732_, v___y_3733_, v___y_3734_, v___y_3735_, v___y_3736_, v___y_3737_, v___y_3738_);
if (lean_obj_tag(v___x_3752_) == 0)
{
lean_object* v_a_3753_; lean_object* v___x_3755_; uint8_t v_isShared_3756_; uint8_t v_isSharedCheck_3776_; 
v_a_3753_ = lean_ctor_get(v___x_3752_, 0);
v_isSharedCheck_3776_ = !lean_is_exclusive(v___x_3752_);
if (v_isSharedCheck_3776_ == 0)
{
v___x_3755_ = v___x_3752_;
v_isShared_3756_ = v_isSharedCheck_3776_;
goto v_resetjp_3754_;
}
else
{
lean_inc(v_a_3753_);
lean_dec(v___x_3752_);
v___x_3755_ = lean_box(0);
v_isShared_3756_ = v_isSharedCheck_3776_;
goto v_resetjp_3754_;
}
v_resetjp_3754_:
{
lean_object* v___x_3757_; lean_object* v_visited_3758_; lean_object* v_types_3759_; lean_object* v_subst_3760_; lean_object* v_visitedClosed_3761_; lean_object* v_hasDepLetCache_3762_; lean_object* v_numConverted_3763_; lean_object* v___x_3765_; uint8_t v_isShared_3766_; uint8_t v_isSharedCheck_3775_; 
v___x_3757_ = lean_st_ref_take(v___y_3732_);
v_visited_3758_ = lean_ctor_get(v___x_3757_, 0);
v_types_3759_ = lean_ctor_get(v___x_3757_, 1);
v_subst_3760_ = lean_ctor_get(v___x_3757_, 2);
v_visitedClosed_3761_ = lean_ctor_get(v___x_3757_, 3);
v_hasDepLetCache_3762_ = lean_ctor_get(v___x_3757_, 4);
v_numConverted_3763_ = lean_ctor_get(v___x_3757_, 5);
v_isSharedCheck_3775_ = !lean_is_exclusive(v___x_3757_);
if (v_isSharedCheck_3775_ == 0)
{
v___x_3765_ = v___x_3757_;
v_isShared_3766_ = v_isSharedCheck_3775_;
goto v_resetjp_3764_;
}
else
{
lean_inc(v_numConverted_3763_);
lean_inc(v_hasDepLetCache_3762_);
lean_inc(v_visitedClosed_3761_);
lean_inc(v_subst_3760_);
lean_inc(v_types_3759_);
lean_inc(v_visited_3758_);
lean_dec(v___x_3757_);
v___x_3765_ = lean_box(0);
v_isShared_3766_ = v_isSharedCheck_3775_;
goto v_resetjp_3764_;
}
v_resetjp_3764_:
{
lean_object* v___x_3767_; lean_object* v___x_3769_; 
lean_inc(v_a_3753_);
v___x_3767_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet_cached_spec__1___redArg(v_visited_3758_, v_e_3712_, v_a_3753_);
if (v_isShared_3766_ == 0)
{
lean_ctor_set(v___x_3765_, 0, v___x_3767_);
v___x_3769_ = v___x_3765_;
goto v_reusejp_3768_;
}
else
{
lean_object* v_reuseFailAlloc_3774_; 
v_reuseFailAlloc_3774_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_3774_, 0, v___x_3767_);
lean_ctor_set(v_reuseFailAlloc_3774_, 1, v_types_3759_);
lean_ctor_set(v_reuseFailAlloc_3774_, 2, v_subst_3760_);
lean_ctor_set(v_reuseFailAlloc_3774_, 3, v_visitedClosed_3761_);
lean_ctor_set(v_reuseFailAlloc_3774_, 4, v_hasDepLetCache_3762_);
lean_ctor_set(v_reuseFailAlloc_3774_, 5, v_numConverted_3763_);
v___x_3769_ = v_reuseFailAlloc_3774_;
goto v_reusejp_3768_;
}
v_reusejp_3768_:
{
lean_object* v___x_3770_; lean_object* v___x_3772_; 
v___x_3770_ = lean_st_ref_put(v___y_3732_, v___x_3769_);
if (v_isShared_3756_ == 0)
{
v___x_3772_ = v___x_3755_;
goto v_reusejp_3771_;
}
else
{
lean_object* v_reuseFailAlloc_3773_; 
v_reuseFailAlloc_3773_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3773_, 0, v_a_3753_);
v___x_3772_ = v_reuseFailAlloc_3773_;
goto v_reusejp_3771_;
}
v_reusejp_3771_:
{
return v___x_3772_;
}
}
}
}
}
else
{
lean_dec_ref(v_e_3712_);
return v___x_3752_;
}
}
}
}
v___jp_3777_:
{
lean_object* v___x_3778_; 
lean_inc_ref(v_e_3712_);
v___x_3778_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet(v_e_3712_, v_a_3713_, v_a_3714_, v_a_3715_, v_a_3716_, v_a_3717_, v_a_3718_, v_a_3719_, v_a_3720_);
if (lean_obj_tag(v___x_3778_) == 0)
{
lean_object* v_a_3779_; lean_object* v___x_3781_; uint8_t v_isShared_3782_; uint8_t v_isSharedCheck_3787_; 
v_a_3779_ = lean_ctor_get(v___x_3778_, 0);
v_isSharedCheck_3787_ = !lean_is_exclusive(v___x_3778_);
if (v_isSharedCheck_3787_ == 0)
{
v___x_3781_ = v___x_3778_;
v_isShared_3782_ = v_isSharedCheck_3787_;
goto v_resetjp_3780_;
}
else
{
lean_inc(v_a_3779_);
lean_dec(v___x_3778_);
v___x_3781_ = lean_box(0);
v_isShared_3782_ = v_isSharedCheck_3787_;
goto v_resetjp_3780_;
}
v_resetjp_3780_:
{
uint8_t v___x_3783_; 
v___x_3783_ = lean_unbox(v_a_3779_);
lean_dec(v_a_3779_);
if (v___x_3783_ == 0)
{
lean_object* v___x_3785_; 
if (v_isShared_3782_ == 0)
{
lean_ctor_set(v___x_3781_, 0, v_e_3712_);
v___x_3785_ = v___x_3781_;
goto v_reusejp_3784_;
}
else
{
lean_object* v_reuseFailAlloc_3786_; 
v_reuseFailAlloc_3786_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3786_, 0, v_e_3712_);
v___x_3785_ = v_reuseFailAlloc_3786_;
goto v_reusejp_3784_;
}
v_reusejp_3784_:
{
return v___x_3785_;
}
}
else
{
lean_del_object(v___x_3781_);
v___y_3731_ = v_a_3713_;
v___y_3732_ = v_a_3714_;
v___y_3733_ = v_a_3715_;
v___y_3734_ = v_a_3716_;
v___y_3735_ = v_a_3717_;
v___y_3736_ = v_a_3718_;
v___y_3737_ = v_a_3719_;
v___y_3738_ = v_a_3720_;
goto v___jp_3730_;
}
}
}
else
{
lean_object* v_a_3788_; lean_object* v___x_3790_; uint8_t v_isShared_3791_; uint8_t v_isSharedCheck_3795_; 
lean_dec_ref(v_e_3712_);
v_a_3788_ = lean_ctor_get(v___x_3778_, 0);
v_isSharedCheck_3795_ = !lean_is_exclusive(v___x_3778_);
if (v_isSharedCheck_3795_ == 0)
{
v___x_3790_ = v___x_3778_;
v_isShared_3791_ = v_isSharedCheck_3795_;
goto v_resetjp_3789_;
}
else
{
lean_inc(v_a_3788_);
lean_dec(v___x_3778_);
v___x_3790_ = lean_box(0);
v_isShared_3791_ = v_isSharedCheck_3795_;
goto v_resetjp_3789_;
}
v_resetjp_3789_:
{
lean_object* v___x_3793_; 
if (v_isShared_3791_ == 0)
{
v___x_3793_ = v___x_3790_;
goto v_reusejp_3792_;
}
else
{
lean_object* v_reuseFailAlloc_3794_; 
v_reuseFailAlloc_3794_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3794_, 0, v_a_3788_);
v___x_3793_ = v_reuseFailAlloc_3794_;
goto v_reusejp_3792_;
}
v_reusejp_3792_:
{
return v___x_3793_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___lam__0(lean_object* v_body_3800_, lean_object* v_binderType_3801_, lean_object* v_a_3802_, lean_object* v_binderName_3803_, uint8_t v_binderInfo_3804_, lean_object* v_e_3805_, lean_object* v_x_3806_, lean_object* v___y_3807_, lean_object* v___y_3808_, lean_object* v___y_3809_, lean_object* v___y_3810_, lean_object* v___y_3811_, lean_object* v___y_3812_, lean_object* v___y_3813_, lean_object* v___y_3814_){
_start:
{
lean_object* v___x_3816_; 
lean_inc_ref(v_body_3800_);
v___x_3816_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visit(v_body_3800_, v___y_3807_, v___y_3808_, v___y_3809_, v___y_3810_, v___y_3811_, v___y_3812_, v___y_3813_, v___y_3814_);
if (lean_obj_tag(v___x_3816_) == 0)
{
lean_object* v_a_3817_; lean_object* v___x_3819_; uint8_t v_isShared_3820_; uint8_t v_isSharedCheck_3832_; 
v_a_3817_ = lean_ctor_get(v___x_3816_, 0);
v_isSharedCheck_3832_ = !lean_is_exclusive(v___x_3816_);
if (v_isSharedCheck_3832_ == 0)
{
v___x_3819_ = v___x_3816_;
v_isShared_3820_ = v_isSharedCheck_3832_;
goto v_resetjp_3818_;
}
else
{
lean_inc(v_a_3817_);
lean_dec(v___x_3816_);
v___x_3819_ = lean_box(0);
v_isShared_3820_ = v_isSharedCheck_3832_;
goto v_resetjp_3818_;
}
v_resetjp_3818_:
{
size_t v___x_3821_; size_t v___x_3822_; uint8_t v___x_3823_; 
v___x_3821_ = lean_ptr_addr(v_binderType_3801_);
v___x_3822_ = lean_ptr_addr(v_a_3802_);
v___x_3823_ = lean_usize_dec_eq(v___x_3821_, v___x_3822_);
if (v___x_3823_ == 0)
{
lean_object* v___x_3824_; 
lean_del_object(v___x_3819_);
lean_dec_ref(v_e_3805_);
lean_dec_ref(v_body_3800_);
v___x_3824_ = l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__4___redArg(v_binderName_3803_, v_binderInfo_3804_, v_a_3802_, v_a_3817_, v___y_3809_, v___y_3810_, v___y_3811_, v___y_3812_, v___y_3813_, v___y_3814_);
return v___x_3824_;
}
else
{
size_t v___x_3825_; size_t v___x_3826_; uint8_t v___x_3827_; 
v___x_3825_ = lean_ptr_addr(v_body_3800_);
lean_dec_ref(v_body_3800_);
v___x_3826_ = lean_ptr_addr(v_a_3817_);
v___x_3827_ = lean_usize_dec_eq(v___x_3825_, v___x_3826_);
if (v___x_3827_ == 0)
{
lean_object* v___x_3828_; 
lean_del_object(v___x_3819_);
lean_dec_ref(v_e_3805_);
v___x_3828_ = l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__4___redArg(v_binderName_3803_, v_binderInfo_3804_, v_a_3802_, v_a_3817_, v___y_3809_, v___y_3810_, v___y_3811_, v___y_3812_, v___y_3813_, v___y_3814_);
return v___x_3828_;
}
else
{
lean_object* v___x_3830_; 
lean_dec(v_a_3817_);
lean_dec(v_binderName_3803_);
lean_dec_ref(v_a_3802_);
if (v_isShared_3820_ == 0)
{
lean_ctor_set(v___x_3819_, 0, v_e_3805_);
v___x_3830_ = v___x_3819_;
goto v_reusejp_3829_;
}
else
{
lean_object* v_reuseFailAlloc_3831_; 
v_reuseFailAlloc_3831_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3831_, 0, v_e_3805_);
v___x_3830_ = v_reuseFailAlloc_3831_;
goto v_reusejp_3829_;
}
v_reusejp_3829_:
{
return v___x_3830_;
}
}
}
}
}
else
{
lean_dec_ref(v_e_3805_);
lean_dec(v_binderName_3803_);
lean_dec_ref(v_a_3802_);
lean_dec_ref(v_body_3800_);
return v___x_3816_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall___boxed(lean_object* v_e_3833_, lean_object* v_a_3834_, lean_object* v_a_3835_, lean_object* v_a_3836_, lean_object* v_a_3837_, lean_object* v_a_3838_, lean_object* v_a_3839_, lean_object* v_a_3840_, lean_object* v_a_3841_, lean_object* v_a_3842_){
_start:
{
lean_object* v_res_3843_; 
v_res_3843_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall(v_e_3833_, v_a_3834_, v_a_3835_, v_a_3836_, v_a_3837_, v_a_3838_, v_a_3839_, v_a_3840_, v_a_3841_);
lean_dec(v_a_3841_);
lean_dec_ref(v_a_3840_);
lean_dec(v_a_3839_);
lean_dec_ref(v_a_3838_);
lean_dec(v_a_3837_);
lean_dec_ref(v_a_3836_);
lean_dec(v_a_3835_);
lean_dec_ref(v_a_3834_);
return v_res_3843_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___boxed(lean_object* v_e_3844_, lean_object* v_a_3845_, lean_object* v_a_3846_, lean_object* v_a_3847_, lean_object* v_a_3848_, lean_object* v_a_3849_, lean_object* v_a_3850_, lean_object* v_a_3851_, lean_object* v_a_3852_){
_start:
{
lean_object* v_res_3853_; 
v_res_3853_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg(v_e_3844_, v_a_3845_, v_a_3846_, v_a_3847_, v_a_3848_, v_a_3849_, v_a_3850_, v_a_3851_);
lean_dec(v_a_3851_);
lean_dec_ref(v_a_3850_);
lean_dec(v_a_3849_);
lean_dec_ref(v_a_3848_);
lean_dec(v_a_3847_);
lean_dec_ref(v_a_3846_);
lean_dec(v_a_3845_);
return v_res_3853_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visit___boxed(lean_object* v_e_3854_, lean_object* v_a_3855_, lean_object* v_a_3856_, lean_object* v_a_3857_, lean_object* v_a_3858_, lean_object* v_a_3859_, lean_object* v_a_3860_, lean_object* v_a_3861_, lean_object* v_a_3862_, lean_object* v_a_3863_){
_start:
{
lean_object* v_res_3864_; 
v_res_3864_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visit(v_e_3854_, v_a_3855_, v_a_3856_, v_a_3857_, v_a_3858_, v_a_3859_, v_a_3860_, v_a_3861_, v_a_3862_);
lean_dec(v_a_3862_);
lean_dec_ref(v_a_3861_);
lean_dec(v_a_3860_);
lean_dec_ref(v_a_3859_);
lean_dec(v_a_3858_);
lean_dec_ref(v_a_3857_);
lean_dec(v_a_3856_);
lean_dec_ref(v_a_3855_);
return v_res_3864_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore___boxed(lean_object* v_e_3865_, lean_object* v_a_3866_, lean_object* v_a_3867_, lean_object* v_a_3868_, lean_object* v_a_3869_, lean_object* v_a_3870_, lean_object* v_a_3871_, lean_object* v_a_3872_, lean_object* v_a_3873_, lean_object* v_a_3874_){
_start:
{
lean_object* v_res_3875_; 
v_res_3875_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore(v_e_3865_, v_a_3866_, v_a_3867_, v_a_3868_, v_a_3869_, v_a_3870_, v_a_3871_, v_a_3872_, v_a_3873_);
lean_dec(v_a_3873_);
lean_dec_ref(v_a_3872_);
lean_dec(v_a_3871_);
lean_dec_ref(v_a_3870_);
lean_dec(v_a_3869_);
lean_dec_ref(v_a_3868_);
lean_dec(v_a_3867_);
lean_dec_ref(v_a_3866_);
return v_res_3875_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__1(lean_object* v_f_3876_, lean_object* v_a_3877_, lean_object* v___y_3878_, lean_object* v___y_3879_, lean_object* v___y_3880_, lean_object* v___y_3881_, lean_object* v___y_3882_, lean_object* v___y_3883_, lean_object* v___y_3884_, lean_object* v___y_3885_){
_start:
{
lean_object* v___x_3887_; 
v___x_3887_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__1___redArg(v_f_3876_, v_a_3877_, v___y_3880_, v___y_3881_, v___y_3882_, v___y_3883_, v___y_3884_, v___y_3885_);
return v___x_3887_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__1___boxed(lean_object* v_f_3888_, lean_object* v_a_3889_, lean_object* v___y_3890_, lean_object* v___y_3891_, lean_object* v___y_3892_, lean_object* v___y_3893_, lean_object* v___y_3894_, lean_object* v___y_3895_, lean_object* v___y_3896_, lean_object* v___y_3897_, lean_object* v___y_3898_){
_start:
{
lean_object* v_res_3899_; 
v_res_3899_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__1(v_f_3888_, v_a_3889_, v___y_3890_, v___y_3891_, v___y_3892_, v___y_3893_, v___y_3894_, v___y_3895_, v___y_3896_, v___y_3897_);
lean_dec(v___y_3897_);
lean_dec_ref(v___y_3896_);
lean_dec(v___y_3895_);
lean_dec_ref(v___y_3894_);
lean_dec(v___y_3893_);
lean_dec_ref(v___y_3892_);
lean_dec(v___y_3891_);
lean_dec_ref(v___y_3890_);
return v_res_3899_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__2(lean_object* v_d_3900_, lean_object* v_e_3901_, lean_object* v___y_3902_, lean_object* v___y_3903_, lean_object* v___y_3904_, lean_object* v___y_3905_, lean_object* v___y_3906_, lean_object* v___y_3907_, lean_object* v___y_3908_, lean_object* v___y_3909_){
_start:
{
lean_object* v___x_3911_; 
v___x_3911_ = l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__2___redArg(v_d_3900_, v_e_3901_, v___y_3904_, v___y_3905_, v___y_3906_, v___y_3907_, v___y_3908_, v___y_3909_);
return v___x_3911_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__2___boxed(lean_object* v_d_3912_, lean_object* v_e_3913_, lean_object* v___y_3914_, lean_object* v___y_3915_, lean_object* v___y_3916_, lean_object* v___y_3917_, lean_object* v___y_3918_, lean_object* v___y_3919_, lean_object* v___y_3920_, lean_object* v___y_3921_, lean_object* v___y_3922_){
_start:
{
lean_object* v_res_3923_; 
v_res_3923_ = l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__2(v_d_3912_, v_e_3913_, v___y_3914_, v___y_3915_, v___y_3916_, v___y_3917_, v___y_3918_, v___y_3919_, v___y_3920_, v___y_3921_);
lean_dec(v___y_3921_);
lean_dec_ref(v___y_3920_);
lean_dec(v___y_3919_);
lean_dec_ref(v___y_3918_);
lean_dec(v___y_3917_);
lean_dec_ref(v___y_3916_);
lean_dec(v___y_3915_);
lean_dec_ref(v___y_3914_);
return v_res_3923_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__3(lean_object* v_structName_3924_, lean_object* v_idx_3925_, lean_object* v_struct_3926_, lean_object* v___y_3927_, lean_object* v___y_3928_, lean_object* v___y_3929_, lean_object* v___y_3930_, lean_object* v___y_3931_, lean_object* v___y_3932_, lean_object* v___y_3933_, lean_object* v___y_3934_){
_start:
{
lean_object* v___x_3936_; 
v___x_3936_ = l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__3___redArg(v_structName_3924_, v_idx_3925_, v_struct_3926_, v___y_3929_, v___y_3930_, v___y_3931_, v___y_3932_, v___y_3933_, v___y_3934_);
return v___x_3936_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__3___boxed(lean_object* v_structName_3937_, lean_object* v_idx_3938_, lean_object* v_struct_3939_, lean_object* v___y_3940_, lean_object* v___y_3941_, lean_object* v___y_3942_, lean_object* v___y_3943_, lean_object* v___y_3944_, lean_object* v___y_3945_, lean_object* v___y_3946_, lean_object* v___y_3947_, lean_object* v___y_3948_){
_start:
{
lean_object* v_res_3949_; 
v_res_3949_ = l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__3(v_structName_3937_, v_idx_3938_, v_struct_3939_, v___y_3940_, v___y_3941_, v___y_3942_, v___y_3943_, v___y_3944_, v___y_3945_, v___y_3946_, v___y_3947_);
lean_dec(v___y_3947_);
lean_dec_ref(v___y_3946_);
lean_dec(v___y_3945_);
lean_dec_ref(v___y_3944_);
lean_dec(v___y_3943_);
lean_dec_ref(v___y_3942_);
lean_dec(v___y_3941_);
lean_dec_ref(v___y_3940_);
return v_res_3949_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__4(lean_object* v_x_3950_, uint8_t v_bi_3951_, lean_object* v_t_3952_, lean_object* v_b_3953_, lean_object* v___y_3954_, lean_object* v___y_3955_, lean_object* v___y_3956_, lean_object* v___y_3957_, lean_object* v___y_3958_, lean_object* v___y_3959_, lean_object* v___y_3960_, lean_object* v___y_3961_){
_start:
{
lean_object* v___x_3963_; 
v___x_3963_ = l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__4___redArg(v_x_3950_, v_bi_3951_, v_t_3952_, v_b_3953_, v___y_3956_, v___y_3957_, v___y_3958_, v___y_3959_, v___y_3960_, v___y_3961_);
return v___x_3963_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__4___boxed(lean_object* v_x_3964_, lean_object* v_bi_3965_, lean_object* v_t_3966_, lean_object* v_b_3967_, lean_object* v___y_3968_, lean_object* v___y_3969_, lean_object* v___y_3970_, lean_object* v___y_3971_, lean_object* v___y_3972_, lean_object* v___y_3973_, lean_object* v___y_3974_, lean_object* v___y_3975_, lean_object* v___y_3976_){
_start:
{
uint8_t v_bi_boxed_3977_; lean_object* v_res_3978_; 
v_bi_boxed_3977_ = lean_unbox(v_bi_3965_);
v_res_3978_ = l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__4(v_x_3964_, v_bi_boxed_3977_, v_t_3966_, v_b_3967_, v___y_3968_, v___y_3969_, v___y_3970_, v___y_3971_, v___y_3972_, v___y_3973_, v___y_3974_, v___y_3975_);
lean_dec(v___y_3975_);
lean_dec_ref(v___y_3974_);
lean_dec(v___y_3973_);
lean_dec_ref(v___y_3972_);
lean_dec(v___y_3971_);
lean_dec_ref(v___y_3970_);
lean_dec(v___y_3969_);
lean_dec_ref(v___y_3968_);
return v_res_3978_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__5(lean_object* v_x_3979_, lean_object* v_t_3980_, lean_object* v_v_3981_, lean_object* v_b_3982_, uint8_t v_nondep_3983_, lean_object* v___y_3984_, lean_object* v___y_3985_, lean_object* v___y_3986_, lean_object* v___y_3987_, lean_object* v___y_3988_, lean_object* v___y_3989_, lean_object* v___y_3990_, lean_object* v___y_3991_){
_start:
{
lean_object* v___x_3993_; 
v___x_3993_ = l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__5___redArg(v_x_3979_, v_t_3980_, v_v_3981_, v_b_3982_, v_nondep_3983_, v___y_3986_, v___y_3987_, v___y_3988_, v___y_3989_, v___y_3990_, v___y_3991_);
return v___x_3993_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__5___boxed(lean_object* v_x_3994_, lean_object* v_t_3995_, lean_object* v_v_3996_, lean_object* v_b_3997_, lean_object* v_nondep_3998_, lean_object* v___y_3999_, lean_object* v___y_4000_, lean_object* v___y_4001_, lean_object* v___y_4002_, lean_object* v___y_4003_, lean_object* v___y_4004_, lean_object* v___y_4005_, lean_object* v___y_4006_, lean_object* v___y_4007_){
_start:
{
uint8_t v_nondep_boxed_4008_; lean_object* v_res_4009_; 
v_nondep_boxed_4008_ = lean_unbox(v_nondep_3998_);
v_res_4009_ = l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__5(v_x_3994_, v_t_3995_, v_v_3996_, v_b_3997_, v_nondep_boxed_4008_, v___y_3999_, v___y_4000_, v___y_4001_, v___y_4002_, v___y_4003_, v___y_4004_, v___y_4005_, v___y_4006_);
lean_dec(v___y_4006_);
lean_dec_ref(v___y_4005_);
lean_dec(v___y_4004_);
lean_dec_ref(v___y_4003_);
lean_dec(v___y_4002_);
lean_dec_ref(v___y_4001_);
lean_dec(v___y_4000_);
lean_dec_ref(v___y_3999_);
return v_res_4009_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall_spec__8(lean_object* v_x_4010_, uint8_t v_bi_4011_, lean_object* v_t_4012_, lean_object* v_b_4013_, lean_object* v___y_4014_, lean_object* v___y_4015_, lean_object* v___y_4016_, lean_object* v___y_4017_, lean_object* v___y_4018_, lean_object* v___y_4019_, lean_object* v___y_4020_, lean_object* v___y_4021_){
_start:
{
lean_object* v___x_4023_; 
v___x_4023_ = l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall_spec__8___redArg(v_x_4010_, v_bi_4011_, v_t_4012_, v_b_4013_, v___y_4016_, v___y_4017_, v___y_4018_, v___y_4019_, v___y_4020_, v___y_4021_);
return v___x_4023_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall_spec__8___boxed(lean_object* v_x_4024_, lean_object* v_bi_4025_, lean_object* v_t_4026_, lean_object* v_b_4027_, lean_object* v___y_4028_, lean_object* v___y_4029_, lean_object* v___y_4030_, lean_object* v___y_4031_, lean_object* v___y_4032_, lean_object* v___y_4033_, lean_object* v___y_4034_, lean_object* v___y_4035_, lean_object* v___y_4036_){
_start:
{
uint8_t v_bi_boxed_4037_; lean_object* v_res_4038_; 
v_bi_boxed_4037_ = lean_unbox(v_bi_4025_);
v_res_4038_ = l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitForall_spec__8(v_x_4024_, v_bi_boxed_4037_, v_t_4026_, v_b_4027_, v___y_4028_, v___y_4029_, v___y_4030_, v___y_4031_, v___y_4032_, v___y_4033_, v___y_4034_, v___y_4035_);
lean_dec(v___y_4035_);
lean_dec_ref(v___y_4034_);
lean_dec(v___y_4033_);
lean_dec_ref(v___y_4032_);
lean_dec(v___y_4031_);
lean_dec_ref(v___y_4030_);
lean_dec(v___y_4029_);
lean_dec_ref(v___y_4028_);
return v_res_4038_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed(lean_object* v_e_4039_, lean_object* v_a_4040_, lean_object* v_a_4041_, lean_object* v_a_4042_, lean_object* v_a_4043_, lean_object* v_a_4044_, lean_object* v_a_4045_, lean_object* v_a_4046_, lean_object* v_a_4047_){
_start:
{
lean_object* v___x_4049_; 
v___x_4049_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg(v_e_4039_, v_a_4041_, v_a_4042_, v_a_4043_, v_a_4044_, v_a_4045_, v_a_4046_, v_a_4047_);
return v___x_4049_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___boxed(lean_object* v_e_4050_, lean_object* v_a_4051_, lean_object* v_a_4052_, lean_object* v_a_4053_, lean_object* v_a_4054_, lean_object* v_a_4055_, lean_object* v_a_4056_, lean_object* v_a_4057_, lean_object* v_a_4058_, lean_object* v_a_4059_){
_start:
{
lean_object* v_res_4060_; 
v_res_4060_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed(v_e_4050_, v_a_4051_, v_a_4052_, v_a_4053_, v_a_4054_, v_a_4055_, v_a_4056_, v_a_4057_, v_a_4058_);
lean_dec(v_a_4058_);
lean_dec_ref(v_a_4057_);
lean_dec(v_a_4056_);
lean_dec_ref(v_a_4055_);
lean_dec(v_a_4054_);
lean_dec_ref(v_a_4053_);
lean_dec(v_a_4052_);
lean_dec_ref(v_a_4051_);
return v_res_4060_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__6(lean_object* v_00_u03b2_4061_, lean_object* v_k_4062_, lean_object* v_t_4063_){
_start:
{
uint8_t v___x_4064_; 
v___x_4064_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__6___redArg(v_k_4062_, v_t_4063_);
return v___x_4064_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__6___boxed(lean_object* v_00_u03b2_4065_, lean_object* v_k_4066_, lean_object* v_t_4067_){
_start:
{
uint8_t v_res_4068_; lean_object* v_r_4069_; 
v_res_4068_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitCore_spec__6(v_00_u03b2_4065_, v_k_4066_, v_t_4067_);
lean_dec(v_t_4067_);
lean_dec(v_k_4066_);
v_r_4069_ = lean_box(v_res_4068_);
return v_r_4069_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_Sym_letToHave_spec__0___redArg___lam__0(lean_object* v_x_4070_, lean_object* v___y_4071_, lean_object* v___y_4072_, lean_object* v___y_4073_, lean_object* v___y_4074_, lean_object* v___y_4075_, lean_object* v___y_4076_){
_start:
{
lean_object* v___x_4078_; 
lean_inc(v___y_4072_);
lean_inc_ref(v___y_4071_);
v___x_4078_ = lean_apply_7(v_x_4070_, v___y_4071_, v___y_4072_, v___y_4073_, v___y_4074_, v___y_4075_, v___y_4076_, lean_box(0));
return v___x_4078_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_Sym_letToHave_spec__0___redArg___lam__0___boxed(lean_object* v_x_4079_, lean_object* v___y_4080_, lean_object* v___y_4081_, lean_object* v___y_4082_, lean_object* v___y_4083_, lean_object* v___y_4084_, lean_object* v___y_4085_, lean_object* v___y_4086_){
_start:
{
lean_object* v_res_4087_; 
v_res_4087_ = l_Lean_Meta_withLCtx___at___00Lean_Meta_Sym_letToHave_spec__0___redArg___lam__0(v_x_4079_, v___y_4080_, v___y_4081_, v___y_4082_, v___y_4083_, v___y_4084_, v___y_4085_);
lean_dec(v___y_4081_);
lean_dec_ref(v___y_4080_);
return v_res_4087_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_Sym_letToHave_spec__0___redArg(lean_object* v_lctx_4088_, lean_object* v_localInsts_4089_, lean_object* v_x_4090_, lean_object* v___y_4091_, lean_object* v___y_4092_, lean_object* v___y_4093_, lean_object* v___y_4094_, lean_object* v___y_4095_, lean_object* v___y_4096_){
_start:
{
lean_object* v___f_4098_; lean_object* v___x_4099_; 
lean_inc(v___y_4092_);
lean_inc_ref(v___y_4091_);
v___f_4098_ = lean_alloc_closure((void*)(l_Lean_Meta_withLCtx___at___00Lean_Meta_Sym_letToHave_spec__0___redArg___lam__0___boxed), 8, 3);
lean_closure_set(v___f_4098_, 0, v_x_4090_);
lean_closure_set(v___f_4098_, 1, v___y_4091_);
lean_closure_set(v___f_4098_, 2, v___y_4092_);
v___x_4099_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalContextImp(lean_box(0), v_lctx_4088_, v_localInsts_4089_, v___f_4098_, v___y_4093_, v___y_4094_, v___y_4095_, v___y_4096_);
if (lean_obj_tag(v___x_4099_) == 0)
{
return v___x_4099_;
}
else
{
lean_object* v_a_4100_; lean_object* v___x_4102_; uint8_t v_isShared_4103_; uint8_t v_isSharedCheck_4107_; 
v_a_4100_ = lean_ctor_get(v___x_4099_, 0);
v_isSharedCheck_4107_ = !lean_is_exclusive(v___x_4099_);
if (v_isSharedCheck_4107_ == 0)
{
v___x_4102_ = v___x_4099_;
v_isShared_4103_ = v_isSharedCheck_4107_;
goto v_resetjp_4101_;
}
else
{
lean_inc(v_a_4100_);
lean_dec(v___x_4099_);
v___x_4102_ = lean_box(0);
v_isShared_4103_ = v_isSharedCheck_4107_;
goto v_resetjp_4101_;
}
v_resetjp_4101_:
{
lean_object* v___x_4105_; 
if (v_isShared_4103_ == 0)
{
v___x_4105_ = v___x_4102_;
goto v_reusejp_4104_;
}
else
{
lean_object* v_reuseFailAlloc_4106_; 
v_reuseFailAlloc_4106_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4106_, 0, v_a_4100_);
v___x_4105_ = v_reuseFailAlloc_4106_;
goto v_reusejp_4104_;
}
v_reusejp_4104_:
{
return v___x_4105_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_Sym_letToHave_spec__0___redArg___boxed(lean_object* v_lctx_4108_, lean_object* v_localInsts_4109_, lean_object* v_x_4110_, lean_object* v___y_4111_, lean_object* v___y_4112_, lean_object* v___y_4113_, lean_object* v___y_4114_, lean_object* v___y_4115_, lean_object* v___y_4116_, lean_object* v___y_4117_){
_start:
{
lean_object* v_res_4118_; 
v_res_4118_ = l_Lean_Meta_withLCtx___at___00Lean_Meta_Sym_letToHave_spec__0___redArg(v_lctx_4108_, v_localInsts_4109_, v_x_4110_, v___y_4111_, v___y_4112_, v___y_4113_, v___y_4114_, v___y_4115_, v___y_4116_);
lean_dec(v___y_4116_);
lean_dec_ref(v___y_4115_);
lean_dec(v___y_4114_);
lean_dec_ref(v___y_4113_);
lean_dec(v___y_4112_);
lean_dec_ref(v___y_4111_);
return v_res_4118_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_Sym_letToHave_spec__0(lean_object* v_00_u03b1_4119_, lean_object* v_lctx_4120_, lean_object* v_localInsts_4121_, lean_object* v_x_4122_, lean_object* v___y_4123_, lean_object* v___y_4124_, lean_object* v___y_4125_, lean_object* v___y_4126_, lean_object* v___y_4127_, lean_object* v___y_4128_){
_start:
{
lean_object* v___x_4130_; 
v___x_4130_ = l_Lean_Meta_withLCtx___at___00Lean_Meta_Sym_letToHave_spec__0___redArg(v_lctx_4120_, v_localInsts_4121_, v_x_4122_, v___y_4123_, v___y_4124_, v___y_4125_, v___y_4126_, v___y_4127_, v___y_4128_);
return v___x_4130_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_Sym_letToHave_spec__0___boxed(lean_object* v_00_u03b1_4131_, lean_object* v_lctx_4132_, lean_object* v_localInsts_4133_, lean_object* v_x_4134_, lean_object* v___y_4135_, lean_object* v___y_4136_, lean_object* v___y_4137_, lean_object* v___y_4138_, lean_object* v___y_4139_, lean_object* v___y_4140_, lean_object* v___y_4141_){
_start:
{
lean_object* v_res_4142_; 
v_res_4142_ = l_Lean_Meta_withLCtx___at___00Lean_Meta_Sym_letToHave_spec__0(v_00_u03b1_4131_, v_lctx_4132_, v_localInsts_4133_, v_x_4134_, v___y_4135_, v___y_4136_, v___y_4137_, v___y_4138_, v___y_4139_, v___y_4140_);
lean_dec(v___y_4140_);
lean_dec_ref(v___y_4139_);
lean_dec(v___y_4138_);
lean_dec_ref(v___y_4137_);
lean_dec(v___y_4136_);
lean_dec_ref(v___y_4135_);
return v_res_4142_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_Sym_letToHave_spec__2___redArg___lam__0(lean_object* v_k_4143_, lean_object* v___y_4144_, lean_object* v___y_4145_, lean_object* v___y_4146_, lean_object* v___y_4147_, lean_object* v___y_4148_, lean_object* v___y_4149_){
_start:
{
lean_object* v___x_4151_; 
lean_inc(v___y_4145_);
lean_inc_ref(v___y_4144_);
v___x_4151_ = lean_apply_7(v_k_4143_, v___y_4144_, v___y_4145_, v___y_4146_, v___y_4147_, v___y_4148_, v___y_4149_, lean_box(0));
return v___x_4151_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_Sym_letToHave_spec__2___redArg___lam__0___boxed(lean_object* v_k_4152_, lean_object* v___y_4153_, lean_object* v___y_4154_, lean_object* v___y_4155_, lean_object* v___y_4156_, lean_object* v___y_4157_, lean_object* v___y_4158_, lean_object* v___y_4159_){
_start:
{
lean_object* v_res_4160_; 
v_res_4160_ = l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_Sym_letToHave_spec__2___redArg___lam__0(v_k_4152_, v___y_4153_, v___y_4154_, v___y_4155_, v___y_4156_, v___y_4157_, v___y_4158_);
lean_dec(v___y_4154_);
lean_dec_ref(v___y_4153_);
return v_res_4160_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_Sym_letToHave_spec__2___redArg(lean_object* v_k_4161_, uint8_t v_allowLevelAssignments_4162_, lean_object* v___y_4163_, lean_object* v___y_4164_, lean_object* v___y_4165_, lean_object* v___y_4166_, lean_object* v___y_4167_, lean_object* v___y_4168_){
_start:
{
lean_object* v___f_4170_; lean_object* v___x_4171_; 
lean_inc(v___y_4164_);
lean_inc_ref(v___y_4163_);
v___f_4170_ = lean_alloc_closure((void*)(l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_Sym_letToHave_spec__2___redArg___lam__0___boxed), 8, 3);
lean_closure_set(v___f_4170_, 0, v_k_4161_);
lean_closure_set(v___f_4170_, 1, v___y_4163_);
lean_closure_set(v___f_4170_, 2, v___y_4164_);
v___x_4171_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withNewMCtxDepthImp(lean_box(0), v_allowLevelAssignments_4162_, v___f_4170_, v___y_4165_, v___y_4166_, v___y_4167_, v___y_4168_);
if (lean_obj_tag(v___x_4171_) == 0)
{
return v___x_4171_;
}
else
{
lean_object* v_a_4172_; lean_object* v___x_4174_; uint8_t v_isShared_4175_; uint8_t v_isSharedCheck_4179_; 
v_a_4172_ = lean_ctor_get(v___x_4171_, 0);
v_isSharedCheck_4179_ = !lean_is_exclusive(v___x_4171_);
if (v_isSharedCheck_4179_ == 0)
{
v___x_4174_ = v___x_4171_;
v_isShared_4175_ = v_isSharedCheck_4179_;
goto v_resetjp_4173_;
}
else
{
lean_inc(v_a_4172_);
lean_dec(v___x_4171_);
v___x_4174_ = lean_box(0);
v_isShared_4175_ = v_isSharedCheck_4179_;
goto v_resetjp_4173_;
}
v_resetjp_4173_:
{
lean_object* v___x_4177_; 
if (v_isShared_4175_ == 0)
{
v___x_4177_ = v___x_4174_;
goto v_reusejp_4176_;
}
else
{
lean_object* v_reuseFailAlloc_4178_; 
v_reuseFailAlloc_4178_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4178_, 0, v_a_4172_);
v___x_4177_ = v_reuseFailAlloc_4178_;
goto v_reusejp_4176_;
}
v_reusejp_4176_:
{
return v___x_4177_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_Sym_letToHave_spec__2___redArg___boxed(lean_object* v_k_4180_, lean_object* v_allowLevelAssignments_4181_, lean_object* v___y_4182_, lean_object* v___y_4183_, lean_object* v___y_4184_, lean_object* v___y_4185_, lean_object* v___y_4186_, lean_object* v___y_4187_, lean_object* v___y_4188_){
_start:
{
uint8_t v_allowLevelAssignments_boxed_4189_; lean_object* v_res_4190_; 
v_allowLevelAssignments_boxed_4189_ = lean_unbox(v_allowLevelAssignments_4181_);
v_res_4190_ = l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_Sym_letToHave_spec__2___redArg(v_k_4180_, v_allowLevelAssignments_boxed_4189_, v___y_4182_, v___y_4183_, v___y_4184_, v___y_4185_, v___y_4186_, v___y_4187_);
lean_dec(v___y_4187_);
lean_dec_ref(v___y_4186_);
lean_dec(v___y_4185_);
lean_dec_ref(v___y_4184_);
lean_dec(v___y_4183_);
lean_dec_ref(v___y_4182_);
return v_res_4190_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_Sym_letToHave_spec__2(lean_object* v_00_u03b1_4191_, lean_object* v_k_4192_, uint8_t v_allowLevelAssignments_4193_, lean_object* v___y_4194_, lean_object* v___y_4195_, lean_object* v___y_4196_, lean_object* v___y_4197_, lean_object* v___y_4198_, lean_object* v___y_4199_){
_start:
{
lean_object* v___x_4201_; 
v___x_4201_ = l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_Sym_letToHave_spec__2___redArg(v_k_4192_, v_allowLevelAssignments_4193_, v___y_4194_, v___y_4195_, v___y_4196_, v___y_4197_, v___y_4198_, v___y_4199_);
return v___x_4201_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_Sym_letToHave_spec__2___boxed(lean_object* v_00_u03b1_4202_, lean_object* v_k_4203_, lean_object* v_allowLevelAssignments_4204_, lean_object* v___y_4205_, lean_object* v___y_4206_, lean_object* v___y_4207_, lean_object* v___y_4208_, lean_object* v___y_4209_, lean_object* v___y_4210_, lean_object* v___y_4211_){
_start:
{
uint8_t v_allowLevelAssignments_boxed_4212_; lean_object* v_res_4213_; 
v_allowLevelAssignments_boxed_4212_ = lean_unbox(v_allowLevelAssignments_4204_);
v_res_4213_ = l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_Sym_letToHave_spec__2(v_00_u03b1_4202_, v_k_4203_, v_allowLevelAssignments_boxed_4212_, v___y_4205_, v___y_4206_, v___y_4207_, v___y_4208_, v___y_4209_, v___y_4210_);
lean_dec(v___y_4210_);
lean_dec_ref(v___y_4209_);
lean_dec(v___y_4208_);
lean_dec_ref(v___y_4207_);
lean_dec(v___y_4206_);
lean_dec_ref(v___y_4205_);
return v_res_4213_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___lam__0(lean_object* v_cfg_4214_){
_start:
{
uint8_t v_foApprox_4215_; uint8_t v_ctxApprox_4216_; uint8_t v_quasiPatternApprox_4217_; uint8_t v_constApprox_4218_; uint8_t v_isDefEqStuckEx_4219_; uint8_t v_unificationHints_4220_; uint8_t v_proofIrrelevance_4221_; uint8_t v_assignSyntheticOpaque_4222_; uint8_t v_offsetCnstrs_4223_; uint8_t v_transparency_4224_; uint8_t v_univApprox_4225_; uint8_t v_zetaUnused_4226_; uint8_t v_canUnfoldPredicateConfig_4227_; uint8_t v_stringLitToCtor_4228_; lean_object* v___x_4230_; uint8_t v_isShared_4231_; uint8_t v_isSharedCheck_4238_; 
v_foApprox_4215_ = lean_ctor_get_uint8(v_cfg_4214_, 0);
v_ctxApprox_4216_ = lean_ctor_get_uint8(v_cfg_4214_, 1);
v_quasiPatternApprox_4217_ = lean_ctor_get_uint8(v_cfg_4214_, 2);
v_constApprox_4218_ = lean_ctor_get_uint8(v_cfg_4214_, 3);
v_isDefEqStuckEx_4219_ = lean_ctor_get_uint8(v_cfg_4214_, 4);
v_unificationHints_4220_ = lean_ctor_get_uint8(v_cfg_4214_, 5);
v_proofIrrelevance_4221_ = lean_ctor_get_uint8(v_cfg_4214_, 6);
v_assignSyntheticOpaque_4222_ = lean_ctor_get_uint8(v_cfg_4214_, 7);
v_offsetCnstrs_4223_ = lean_ctor_get_uint8(v_cfg_4214_, 8);
v_transparency_4224_ = lean_ctor_get_uint8(v_cfg_4214_, 9);
v_univApprox_4225_ = lean_ctor_get_uint8(v_cfg_4214_, 11);
v_zetaUnused_4226_ = lean_ctor_get_uint8(v_cfg_4214_, 17);
v_canUnfoldPredicateConfig_4227_ = lean_ctor_get_uint8(v_cfg_4214_, 19);
v_stringLitToCtor_4228_ = lean_ctor_get_uint8(v_cfg_4214_, 20);
v_isSharedCheck_4238_ = !lean_is_exclusive(v_cfg_4214_);
if (v_isSharedCheck_4238_ == 0)
{
v___x_4230_ = v_cfg_4214_;
v_isShared_4231_ = v_isSharedCheck_4238_;
goto v_resetjp_4229_;
}
else
{
lean_dec(v_cfg_4214_);
v___x_4230_ = lean_box(0);
v_isShared_4231_ = v_isSharedCheck_4238_;
goto v_resetjp_4229_;
}
v_resetjp_4229_:
{
uint8_t v___x_4232_; uint8_t v___x_4233_; uint8_t v___x_4234_; lean_object* v___x_4236_; 
v___x_4232_ = 0;
v___x_4233_ = 1;
v___x_4234_ = 2;
if (v_isShared_4231_ == 0)
{
v___x_4236_ = v___x_4230_;
goto v_reusejp_4235_;
}
else
{
lean_object* v_reuseFailAlloc_4237_; 
v_reuseFailAlloc_4237_ = lean_alloc_ctor(0, 0, 21);
lean_ctor_set_uint8(v_reuseFailAlloc_4237_, 0, v_foApprox_4215_);
lean_ctor_set_uint8(v_reuseFailAlloc_4237_, 1, v_ctxApprox_4216_);
lean_ctor_set_uint8(v_reuseFailAlloc_4237_, 2, v_quasiPatternApprox_4217_);
lean_ctor_set_uint8(v_reuseFailAlloc_4237_, 3, v_constApprox_4218_);
lean_ctor_set_uint8(v_reuseFailAlloc_4237_, 4, v_isDefEqStuckEx_4219_);
lean_ctor_set_uint8(v_reuseFailAlloc_4237_, 5, v_unificationHints_4220_);
lean_ctor_set_uint8(v_reuseFailAlloc_4237_, 6, v_proofIrrelevance_4221_);
lean_ctor_set_uint8(v_reuseFailAlloc_4237_, 7, v_assignSyntheticOpaque_4222_);
lean_ctor_set_uint8(v_reuseFailAlloc_4237_, 8, v_offsetCnstrs_4223_);
lean_ctor_set_uint8(v_reuseFailAlloc_4237_, 9, v_transparency_4224_);
lean_ctor_set_uint8(v_reuseFailAlloc_4237_, 11, v_univApprox_4225_);
lean_ctor_set_uint8(v_reuseFailAlloc_4237_, 17, v_zetaUnused_4226_);
lean_ctor_set_uint8(v_reuseFailAlloc_4237_, 19, v_canUnfoldPredicateConfig_4227_);
lean_ctor_set_uint8(v_reuseFailAlloc_4237_, 20, v_stringLitToCtor_4228_);
v___x_4236_ = v_reuseFailAlloc_4237_;
goto v_reusejp_4235_;
}
v_reusejp_4235_:
{
lean_ctor_set_uint8(v___x_4236_, 10, v___x_4232_);
lean_ctor_set_uint8(v___x_4236_, 12, v___x_4233_);
lean_ctor_set_uint8(v___x_4236_, 13, v___x_4233_);
lean_ctor_set_uint8(v___x_4236_, 14, v___x_4234_);
lean_ctor_set_uint8(v___x_4236_, 15, v___x_4233_);
lean_ctor_set_uint8(v___x_4236_, 16, v___x_4233_);
lean_ctor_set_uint8(v___x_4236_, 18, v___x_4233_);
return v___x_4236_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___lam__1(lean_object* v___x_4239_, lean_object* v_e_4240_, lean_object* v___x_4241_, lean_object* v___y_4242_, lean_object* v___y_4243_, lean_object* v___y_4244_, lean_object* v___y_4245_, lean_object* v___y_4246_, lean_object* v___y_4247_){
_start:
{
lean_object* v___x_4249_; lean_object* v_a_4251_; lean_object* v___x_4254_; 
v___x_4249_ = lean_st_mk_ref(v___x_4239_);
lean_inc_ref(v_e_4240_);
v___x_4254_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_hasDepLet(v_e_4240_, v___x_4241_, v___x_4249_, v___y_4242_, v___y_4243_, v___y_4244_, v___y_4245_, v___y_4246_, v___y_4247_);
if (lean_obj_tag(v___x_4254_) == 0)
{
lean_object* v_a_4255_; uint8_t v___x_4256_; 
v_a_4255_ = lean_ctor_get(v___x_4254_, 0);
lean_inc(v_a_4255_);
lean_dec_ref_known(v___x_4254_, 1);
v___x_4256_ = lean_unbox(v_a_4255_);
lean_dec(v_a_4255_);
if (v___x_4256_ == 0)
{
v_a_4251_ = v_e_4240_;
goto v___jp_4250_;
}
else
{
lean_object* v___x_4257_; 
v___x_4257_ = l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visit(v_e_4240_, v___x_4241_, v___x_4249_, v___y_4242_, v___y_4243_, v___y_4244_, v___y_4245_, v___y_4246_, v___y_4247_);
if (lean_obj_tag(v___x_4257_) == 0)
{
lean_object* v_a_4258_; 
v_a_4258_ = lean_ctor_get(v___x_4257_, 0);
lean_inc(v_a_4258_);
lean_dec_ref_known(v___x_4257_, 1);
v_a_4251_ = v_a_4258_;
goto v___jp_4250_;
}
else
{
lean_dec(v___x_4249_);
return v___x_4257_;
}
}
}
else
{
lean_object* v_a_4259_; lean_object* v___x_4261_; uint8_t v_isShared_4262_; uint8_t v_isSharedCheck_4266_; 
lean_dec(v___x_4249_);
lean_dec_ref(v_e_4240_);
v_a_4259_ = lean_ctor_get(v___x_4254_, 0);
v_isSharedCheck_4266_ = !lean_is_exclusive(v___x_4254_);
if (v_isSharedCheck_4266_ == 0)
{
v___x_4261_ = v___x_4254_;
v_isShared_4262_ = v_isSharedCheck_4266_;
goto v_resetjp_4260_;
}
else
{
lean_inc(v_a_4259_);
lean_dec(v___x_4254_);
v___x_4261_ = lean_box(0);
v_isShared_4262_ = v_isSharedCheck_4266_;
goto v_resetjp_4260_;
}
v_resetjp_4260_:
{
lean_object* v___x_4264_; 
if (v_isShared_4262_ == 0)
{
v___x_4264_ = v___x_4261_;
goto v_reusejp_4263_;
}
else
{
lean_object* v_reuseFailAlloc_4265_; 
v_reuseFailAlloc_4265_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4265_, 0, v_a_4259_);
v___x_4264_ = v_reuseFailAlloc_4265_;
goto v_reusejp_4263_;
}
v_reusejp_4263_:
{
return v___x_4264_;
}
}
}
v___jp_4250_:
{
lean_object* v___x_4252_; lean_object* v___x_4253_; 
v___x_4252_ = lean_st_ref_get(v___x_4249_);
lean_dec(v___x_4249_);
lean_dec(v___x_4252_);
v___x_4253_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4253_, 0, v_a_4251_);
return v___x_4253_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___lam__1___boxed(lean_object* v___x_4267_, lean_object* v_e_4268_, lean_object* v___x_4269_, lean_object* v___y_4270_, lean_object* v___y_4271_, lean_object* v___y_4272_, lean_object* v___y_4273_, lean_object* v___y_4274_, lean_object* v___y_4275_, lean_object* v___y_4276_){
_start:
{
lean_object* v_res_4277_; 
v_res_4277_ = l_Lean_Meta_Sym_letToHave___lam__1(v___x_4267_, v_e_4268_, v___x_4269_, v___y_4270_, v___y_4271_, v___y_4272_, v___y_4273_, v___y_4274_, v___y_4275_);
lean_dec(v___y_4275_);
lean_dec_ref(v___y_4274_);
lean_dec(v___y_4273_);
lean_dec_ref(v___y_4272_);
lean_dec(v___y_4271_);
lean_dec_ref(v___y_4270_);
lean_dec_ref(v___x_4269_);
return v_res_4277_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_letToHave___lam__2___closed__0(void){
_start:
{
lean_object* v___x_4278_; lean_object* v___x_4279_; lean_object* v___x_4280_; 
v___x_4278_ = lean_unsigned_to_nat(0u);
v___x_4279_ = lean_obj_once(&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__1, &l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__1_once, _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withNewScope___redArg___closed__1);
v___x_4280_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_4280_, 0, v___x_4279_);
lean_ctor_set(v___x_4280_, 1, v___x_4279_);
lean_ctor_set(v___x_4280_, 2, v___x_4279_);
lean_ctor_set(v___x_4280_, 3, v___x_4279_);
lean_ctor_set(v___x_4280_, 4, v___x_4279_);
lean_ctor_set(v___x_4280_, 5, v___x_4278_);
return v___x_4280_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___lam__2(lean_object* v_e_4281_, lean_object* v_____do__lift_4282_, lean_object* v___y_4283_, lean_object* v___y_4284_, lean_object* v___y_4285_, lean_object* v___y_4286_, lean_object* v___y_4287_, lean_object* v___y_4288_){
_start:
{
lean_object* v___x_4290_; lean_object* v___x_4291_; lean_object* v___x_4292_; lean_object* v___f_4293_; lean_object* v___x_4294_; 
v___x_4290_ = ((lean_object*)(l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_withBinder___redArg___closed__0));
v___x_4291_ = lean_obj_once(&l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___closed__2, &l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___closed__2_once, _init_l___private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_visitClosed___redArg___closed__2);
v___x_4292_ = lean_obj_once(&l_Lean_Meta_Sym_letToHave___lam__2___closed__0, &l_Lean_Meta_Sym_letToHave___lam__2___closed__0_once, _init_l_Lean_Meta_Sym_letToHave___lam__2___closed__0);
v___f_4293_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_letToHave___lam__1___boxed), 10, 3);
lean_closure_set(v___f_4293_, 0, v___x_4292_);
lean_closure_set(v___f_4293_, 1, v_e_4281_);
lean_closure_set(v___f_4293_, 2, v___x_4291_);
v___x_4294_ = l_Lean_Meta_withLCtx___at___00Lean_Meta_Sym_letToHave_spec__0___redArg(v_____do__lift_4282_, v___x_4290_, v___f_4293_, v___y_4283_, v___y_4284_, v___y_4285_, v___y_4286_, v___y_4287_, v___y_4288_);
return v___x_4294_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___lam__2___boxed(lean_object* v_e_4295_, lean_object* v_____do__lift_4296_, lean_object* v___y_4297_, lean_object* v___y_4298_, lean_object* v___y_4299_, lean_object* v___y_4300_, lean_object* v___y_4301_, lean_object* v___y_4302_, lean_object* v___y_4303_){
_start:
{
lean_object* v_res_4304_; 
v_res_4304_ = l_Lean_Meta_Sym_letToHave___lam__2(v_e_4295_, v_____do__lift_4296_, v___y_4297_, v___y_4298_, v___y_4299_, v___y_4300_, v___y_4301_, v___y_4302_);
lean_dec(v___y_4302_);
lean_dec_ref(v___y_4301_);
lean_dec(v___y_4300_);
lean_dec_ref(v___y_4299_);
lean_dec(v___y_4298_);
lean_dec_ref(v___y_4297_);
return v_res_4304_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___lam__3(lean_object* v___y_4305_, lean_object* v_cache_4306_, lean_object* v_a_x3f_4307_){
_start:
{
lean_object* v___x_4309_; lean_object* v_mctx_4310_; lean_object* v_zetaDeltaFVarIds_4311_; lean_object* v_postponed_4312_; lean_object* v_diag_4313_; lean_object* v___x_4315_; uint8_t v_isShared_4316_; uint8_t v_isSharedCheck_4323_; 
v___x_4309_ = lean_st_ref_take(v___y_4305_);
v_mctx_4310_ = lean_ctor_get(v___x_4309_, 0);
v_zetaDeltaFVarIds_4311_ = lean_ctor_get(v___x_4309_, 2);
v_postponed_4312_ = lean_ctor_get(v___x_4309_, 3);
v_diag_4313_ = lean_ctor_get(v___x_4309_, 4);
v_isSharedCheck_4323_ = !lean_is_exclusive(v___x_4309_);
if (v_isSharedCheck_4323_ == 0)
{
lean_object* v_unused_4324_; 
v_unused_4324_ = lean_ctor_get(v___x_4309_, 1);
lean_dec(v_unused_4324_);
v___x_4315_ = v___x_4309_;
v_isShared_4316_ = v_isSharedCheck_4323_;
goto v_resetjp_4314_;
}
else
{
lean_inc(v_diag_4313_);
lean_inc(v_postponed_4312_);
lean_inc(v_zetaDeltaFVarIds_4311_);
lean_inc(v_mctx_4310_);
lean_dec(v___x_4309_);
v___x_4315_ = lean_box(0);
v_isShared_4316_ = v_isSharedCheck_4323_;
goto v_resetjp_4314_;
}
v_resetjp_4314_:
{
lean_object* v___x_4317_; lean_object* v___x_4319_; 
v___x_4317_ = lean_box(0);
if (v_isShared_4316_ == 0)
{
lean_ctor_set(v___x_4315_, 1, v_cache_4306_);
v___x_4319_ = v___x_4315_;
goto v_reusejp_4318_;
}
else
{
lean_object* v_reuseFailAlloc_4322_; 
v_reuseFailAlloc_4322_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4322_, 0, v_mctx_4310_);
lean_ctor_set(v_reuseFailAlloc_4322_, 1, v_cache_4306_);
lean_ctor_set(v_reuseFailAlloc_4322_, 2, v_zetaDeltaFVarIds_4311_);
lean_ctor_set(v_reuseFailAlloc_4322_, 3, v_postponed_4312_);
lean_ctor_set(v_reuseFailAlloc_4322_, 4, v_diag_4313_);
v___x_4319_ = v_reuseFailAlloc_4322_;
goto v_reusejp_4318_;
}
v_reusejp_4318_:
{
lean_object* v___x_4320_; lean_object* v___x_4321_; 
v___x_4320_ = lean_st_ref_put(v___y_4305_, v___x_4319_);
v___x_4321_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4321_, 0, v___x_4317_);
return v___x_4321_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___lam__3___boxed(lean_object* v___y_4325_, lean_object* v_cache_4326_, lean_object* v_a_x3f_4327_, lean_object* v___y_4328_){
_start:
{
lean_object* v_res_4329_; 
v_res_4329_ = l_Lean_Meta_Sym_letToHave___lam__3(v___y_4325_, v_cache_4326_, v_a_x3f_4327_);
lean_dec(v_a_x3f_4327_);
lean_dec(v___y_4325_);
return v_res_4329_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___lam__4(lean_object* v___y_4330_, lean_object* v_zetaDeltaFVarIds_4331_, lean_object* v_a_x3f_4332_){
_start:
{
lean_object* v___x_4334_; lean_object* v_mctx_4335_; lean_object* v_cache_4336_; lean_object* v_postponed_4337_; lean_object* v_diag_4338_; lean_object* v___x_4340_; uint8_t v_isShared_4341_; uint8_t v_isSharedCheck_4348_; 
v___x_4334_ = lean_st_ref_take(v___y_4330_);
v_mctx_4335_ = lean_ctor_get(v___x_4334_, 0);
v_cache_4336_ = lean_ctor_get(v___x_4334_, 1);
v_postponed_4337_ = lean_ctor_get(v___x_4334_, 3);
v_diag_4338_ = lean_ctor_get(v___x_4334_, 4);
v_isSharedCheck_4348_ = !lean_is_exclusive(v___x_4334_);
if (v_isSharedCheck_4348_ == 0)
{
lean_object* v_unused_4349_; 
v_unused_4349_ = lean_ctor_get(v___x_4334_, 2);
lean_dec(v_unused_4349_);
v___x_4340_ = v___x_4334_;
v_isShared_4341_ = v_isSharedCheck_4348_;
goto v_resetjp_4339_;
}
else
{
lean_inc(v_diag_4338_);
lean_inc(v_postponed_4337_);
lean_inc(v_cache_4336_);
lean_inc(v_mctx_4335_);
lean_dec(v___x_4334_);
v___x_4340_ = lean_box(0);
v_isShared_4341_ = v_isSharedCheck_4348_;
goto v_resetjp_4339_;
}
v_resetjp_4339_:
{
lean_object* v___x_4342_; lean_object* v___x_4344_; 
v___x_4342_ = lean_box(0);
if (v_isShared_4341_ == 0)
{
lean_ctor_set(v___x_4340_, 2, v_zetaDeltaFVarIds_4331_);
v___x_4344_ = v___x_4340_;
goto v_reusejp_4343_;
}
else
{
lean_object* v_reuseFailAlloc_4347_; 
v_reuseFailAlloc_4347_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4347_, 0, v_mctx_4335_);
lean_ctor_set(v_reuseFailAlloc_4347_, 1, v_cache_4336_);
lean_ctor_set(v_reuseFailAlloc_4347_, 2, v_zetaDeltaFVarIds_4331_);
lean_ctor_set(v_reuseFailAlloc_4347_, 3, v_postponed_4337_);
lean_ctor_set(v_reuseFailAlloc_4347_, 4, v_diag_4338_);
v___x_4344_ = v_reuseFailAlloc_4347_;
goto v_reusejp_4343_;
}
v_reusejp_4343_:
{
lean_object* v___x_4345_; lean_object* v___x_4346_; 
v___x_4345_ = lean_st_ref_put(v___y_4330_, v___x_4344_);
v___x_4346_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4346_, 0, v___x_4342_);
return v___x_4346_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___lam__4___boxed(lean_object* v___y_4350_, lean_object* v_zetaDeltaFVarIds_4351_, lean_object* v_a_x3f_4352_, lean_object* v___y_4353_){
_start:
{
lean_object* v_res_4354_; 
v_res_4354_ = l_Lean_Meta_Sym_letToHave___lam__4(v___y_4350_, v_zetaDeltaFVarIds_4351_, v_a_x3f_4352_);
lean_dec(v_a_x3f_4352_);
lean_dec(v___y_4350_);
return v_res_4354_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_4355_; 
v___x_4355_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_4355_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg___closed__1(void){
_start:
{
lean_object* v___x_4356_; lean_object* v___x_4357_; 
v___x_4356_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg___closed__0);
v___x_4357_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4357_, 0, v___x_4356_);
return v___x_4357_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg(){
_start:
{
lean_object* v___x_4359_; 
v___x_4359_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg___closed__1, &l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg___closed__1_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg___closed__1);
return v___x_4359_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg___boxed(lean_object* v___dummy_4360_){
_start:
{
lean_object* v_res_4361_; 
v_res_4361_ = l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg();
return v_res_4361_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_letToHave___lam__5___closed__0(void){
_start:
{
lean_object* v___x_4362_; 
v___x_4362_ = l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg();
return v___x_4362_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_letToHave___lam__5___closed__1(void){
_start:
{
lean_object* v___x_4363_; lean_object* v___x_4364_; 
v___x_4363_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg___closed__0);
v___x_4364_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4364_, 0, v___x_4363_);
return v___x_4364_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_letToHave___lam__5___closed__2(void){
_start:
{
lean_object* v___x_4365_; lean_object* v___x_4366_; 
v___x_4365_ = lean_obj_once(&l_Lean_Meta_Sym_letToHave___lam__5___closed__1, &l_Lean_Meta_Sym_letToHave___lam__5___closed__1_once, _init_l_Lean_Meta_Sym_letToHave___lam__5___closed__1);
v___x_4366_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4366_, 0, v___x_4365_);
lean_ctor_set(v___x_4366_, 1, v___x_4365_);
return v___x_4366_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_letToHave___lam__5___closed__3(void){
_start:
{
lean_object* v___x_4367_; lean_object* v___x_4368_; lean_object* v___x_4369_; 
v___x_4367_ = lean_unsigned_to_nat(0u);
v___x_4368_ = lean_obj_once(&l_Lean_Meta_Sym_letToHave___lam__5___closed__1, &l_Lean_Meta_Sym_letToHave___lam__5___closed__1_once, _init_l_Lean_Meta_Sym_letToHave___lam__5___closed__1);
v___x_4369_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4369_, 0, v___x_4368_);
lean_ctor_set(v___x_4369_, 1, v___x_4368_);
lean_ctor_set(v___x_4369_, 2, v___x_4367_);
return v___x_4369_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_letToHave___lam__5___closed__4(void){
_start:
{
lean_object* v___x_4370_; lean_object* v___x_4371_; lean_object* v___x_4372_; lean_object* v___x_4373_; lean_object* v___x_4374_; 
v___x_4370_ = lean_obj_once(&l_Lean_Meta_Sym_letToHave___lam__5___closed__3, &l_Lean_Meta_Sym_letToHave___lam__5___closed__3_once, _init_l_Lean_Meta_Sym_letToHave___lam__5___closed__3);
v___x_4371_ = lean_obj_once(&l_Lean_Meta_Sym_letToHave___lam__5___closed__2, &l_Lean_Meta_Sym_letToHave___lam__5___closed__2_once, _init_l_Lean_Meta_Sym_letToHave___lam__5___closed__2);
v___x_4372_ = lean_obj_once(&l_Lean_Meta_Sym_letToHave___lam__5___closed__1, &l_Lean_Meta_Sym_letToHave___lam__5___closed__1_once, _init_l_Lean_Meta_Sym_letToHave___lam__5___closed__1);
v___x_4373_ = lean_obj_once(&l_Lean_Meta_Sym_letToHave___lam__5___closed__0, &l_Lean_Meta_Sym_letToHave___lam__5___closed__0_once, _init_l_Lean_Meta_Sym_letToHave___lam__5___closed__0);
v___x_4374_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_4374_, 0, v___x_4373_);
lean_ctor_set(v___x_4374_, 1, v___x_4372_);
lean_ctor_set(v___x_4374_, 2, v___x_4371_);
lean_ctor_set(v___x_4374_, 3, v___x_4372_);
lean_ctor_set(v___x_4374_, 4, v___x_4372_);
lean_ctor_set(v___x_4374_, 5, v___x_4372_);
lean_ctor_set(v___x_4374_, 6, v___x_4370_);
return v___x_4374_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___lam__5(uint8_t v___x_4375_, lean_object* v___f_4376_, lean_object* v___f_4377_, lean_object* v___y_4378_, lean_object* v___y_4379_, lean_object* v___y_4380_, lean_object* v___y_4381_, lean_object* v___y_4382_, lean_object* v___y_4383_){
_start:
{
lean_object* v___x_4385_; lean_object* v___x_4386_; lean_object* v_cache_4387_; lean_object* v_a_4389_; lean_object* v___x_4400_; lean_object* v_mctx_4401_; lean_object* v_zetaDeltaFVarIds_4402_; lean_object* v_postponed_4403_; lean_object* v_diag_4404_; lean_object* v___x_4406_; uint8_t v_isShared_4407_; uint8_t v_isSharedCheck_4476_; 
v___x_4385_ = lean_box(1);
v___x_4386_ = lean_st_ref_get(v___y_4381_);
v_cache_4387_ = lean_ctor_get(v___x_4386_, 1);
lean_inc_ref(v_cache_4387_);
lean_dec(v___x_4386_);
v___x_4400_ = lean_st_ref_take(v___y_4381_);
v_mctx_4401_ = lean_ctor_get(v___x_4400_, 0);
v_zetaDeltaFVarIds_4402_ = lean_ctor_get(v___x_4400_, 2);
v_postponed_4403_ = lean_ctor_get(v___x_4400_, 3);
v_diag_4404_ = lean_ctor_get(v___x_4400_, 4);
v_isSharedCheck_4476_ = !lean_is_exclusive(v___x_4400_);
if (v_isSharedCheck_4476_ == 0)
{
lean_object* v_unused_4477_; 
v_unused_4477_ = lean_ctor_get(v___x_4400_, 1);
lean_dec(v_unused_4477_);
v___x_4406_ = v___x_4400_;
v_isShared_4407_ = v_isSharedCheck_4476_;
goto v_resetjp_4405_;
}
else
{
lean_inc(v_diag_4404_);
lean_inc(v_postponed_4403_);
lean_inc(v_zetaDeltaFVarIds_4402_);
lean_inc(v_mctx_4401_);
lean_dec(v___x_4400_);
v___x_4406_ = lean_box(0);
v_isShared_4407_ = v_isSharedCheck_4476_;
goto v_resetjp_4405_;
}
v___jp_4388_:
{
lean_object* v___x_4390_; lean_object* v___x_4391_; lean_object* v___x_4393_; uint8_t v_isShared_4394_; uint8_t v_isSharedCheck_4398_; 
v___x_4390_ = lean_box(0);
v___x_4391_ = l_Lean_Meta_Sym_letToHave___lam__3(v___y_4381_, v_cache_4387_, v___x_4390_);
v_isSharedCheck_4398_ = !lean_is_exclusive(v___x_4391_);
if (v_isSharedCheck_4398_ == 0)
{
lean_object* v_unused_4399_; 
v_unused_4399_ = lean_ctor_get(v___x_4391_, 0);
lean_dec(v_unused_4399_);
v___x_4393_ = v___x_4391_;
v_isShared_4394_ = v_isSharedCheck_4398_;
goto v_resetjp_4392_;
}
else
{
lean_dec(v___x_4391_);
v___x_4393_ = lean_box(0);
v_isShared_4394_ = v_isSharedCheck_4398_;
goto v_resetjp_4392_;
}
v_resetjp_4392_:
{
lean_object* v___x_4396_; 
if (v_isShared_4394_ == 0)
{
lean_ctor_set_tag(v___x_4393_, 1);
lean_ctor_set(v___x_4393_, 0, v_a_4389_);
v___x_4396_ = v___x_4393_;
goto v_reusejp_4395_;
}
else
{
lean_object* v_reuseFailAlloc_4397_; 
v_reuseFailAlloc_4397_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4397_, 0, v_a_4389_);
v___x_4396_ = v_reuseFailAlloc_4397_;
goto v_reusejp_4395_;
}
v_reusejp_4395_:
{
return v___x_4396_;
}
}
}
v_resetjp_4405_:
{
lean_object* v___x_4408_; lean_object* v___x_4410_; 
v___x_4408_ = lean_obj_once(&l_Lean_Meta_Sym_letToHave___lam__5___closed__4, &l_Lean_Meta_Sym_letToHave___lam__5___closed__4_once, _init_l_Lean_Meta_Sym_letToHave___lam__5___closed__4);
if (v_isShared_4407_ == 0)
{
lean_ctor_set(v___x_4406_, 1, v___x_4408_);
v___x_4410_ = v___x_4406_;
goto v_reusejp_4409_;
}
else
{
lean_object* v_reuseFailAlloc_4475_; 
v_reuseFailAlloc_4475_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4475_, 0, v_mctx_4401_);
lean_ctor_set(v_reuseFailAlloc_4475_, 1, v___x_4408_);
lean_ctor_set(v_reuseFailAlloc_4475_, 2, v_zetaDeltaFVarIds_4402_);
lean_ctor_set(v_reuseFailAlloc_4475_, 3, v_postponed_4403_);
lean_ctor_set(v_reuseFailAlloc_4475_, 4, v_diag_4404_);
v___x_4410_ = v_reuseFailAlloc_4475_;
goto v_reusejp_4409_;
}
v_reusejp_4409_:
{
lean_object* v___x_4411_; lean_object* v_keyedConfig_4412_; lean_object* v_zetaDeltaSet_4413_; lean_object* v_lctx_4414_; lean_object* v_localInstances_4415_; lean_object* v_defEqCtx_x3f_4416_; lean_object* v_synthPendingDepth_4417_; lean_object* v_customCanUnfoldPredicate_x3f_4418_; uint8_t v_univApprox_4419_; uint8_t v_inTypeClassResolution_4420_; uint8_t v_cacheInferType_4421_; uint8_t v___x_4422_; lean_object* v___x_4423_; lean_object* v___x_4424_; lean_object* v_mctx_4425_; lean_object* v_cache_4426_; lean_object* v_zetaDeltaFVarIds_4427_; lean_object* v_postponed_4428_; lean_object* v_diag_4429_; lean_object* v___x_4431_; uint8_t v_isShared_4432_; uint8_t v_isSharedCheck_4474_; 
v___x_4411_ = lean_st_ref_put(v___y_4381_, v___x_4410_);
v_keyedConfig_4412_ = lean_ctor_get(v___y_4380_, 0);
v_zetaDeltaSet_4413_ = lean_ctor_get(v___y_4380_, 1);
v_lctx_4414_ = lean_ctor_get(v___y_4380_, 2);
v_localInstances_4415_ = lean_ctor_get(v___y_4380_, 3);
v_defEqCtx_x3f_4416_ = lean_ctor_get(v___y_4380_, 4);
v_synthPendingDepth_4417_ = lean_ctor_get(v___y_4380_, 5);
v_customCanUnfoldPredicate_x3f_4418_ = lean_ctor_get(v___y_4380_, 6);
v_univApprox_4419_ = lean_ctor_get_uint8(v___y_4380_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_4420_ = lean_ctor_get_uint8(v___y_4380_, sizeof(void*)*7 + 2);
v_cacheInferType_4421_ = lean_ctor_get_uint8(v___y_4380_, sizeof(void*)*7 + 3);
v___x_4422_ = 1;
lean_inc(v_customCanUnfoldPredicate_x3f_4418_);
lean_inc(v_synthPendingDepth_4417_);
lean_inc(v_defEqCtx_x3f_4416_);
lean_inc_ref(v_localInstances_4415_);
lean_inc_ref(v_lctx_4414_);
lean_inc(v_zetaDeltaSet_4413_);
lean_inc_ref(v_keyedConfig_4412_);
v___x_4423_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_4423_, 0, v_keyedConfig_4412_);
lean_ctor_set(v___x_4423_, 1, v_zetaDeltaSet_4413_);
lean_ctor_set(v___x_4423_, 2, v_lctx_4414_);
lean_ctor_set(v___x_4423_, 3, v_localInstances_4415_);
lean_ctor_set(v___x_4423_, 4, v_defEqCtx_x3f_4416_);
lean_ctor_set(v___x_4423_, 5, v_synthPendingDepth_4417_);
lean_ctor_set(v___x_4423_, 6, v_customCanUnfoldPredicate_x3f_4418_);
lean_ctor_set_uint8(v___x_4423_, sizeof(void*)*7, v___x_4422_);
lean_ctor_set_uint8(v___x_4423_, sizeof(void*)*7 + 1, v_univApprox_4419_);
lean_ctor_set_uint8(v___x_4423_, sizeof(void*)*7 + 2, v_inTypeClassResolution_4420_);
lean_ctor_set_uint8(v___x_4423_, sizeof(void*)*7 + 3, v_cacheInferType_4421_);
v___x_4424_ = lean_st_ref_take(v___y_4381_);
v_mctx_4425_ = lean_ctor_get(v___x_4424_, 0);
v_cache_4426_ = lean_ctor_get(v___x_4424_, 1);
v_zetaDeltaFVarIds_4427_ = lean_ctor_get(v___x_4424_, 2);
v_postponed_4428_ = lean_ctor_get(v___x_4424_, 3);
v_diag_4429_ = lean_ctor_get(v___x_4424_, 4);
v_isSharedCheck_4474_ = !lean_is_exclusive(v___x_4424_);
if (v_isSharedCheck_4474_ == 0)
{
v___x_4431_ = v___x_4424_;
v_isShared_4432_ = v_isSharedCheck_4474_;
goto v_resetjp_4430_;
}
else
{
lean_inc(v_diag_4429_);
lean_inc(v_postponed_4428_);
lean_inc(v_zetaDeltaFVarIds_4427_);
lean_inc(v_cache_4426_);
lean_inc(v_mctx_4425_);
lean_dec(v___x_4424_);
v___x_4431_ = lean_box(0);
v_isShared_4432_ = v_isSharedCheck_4474_;
goto v_resetjp_4430_;
}
v_resetjp_4430_:
{
lean_object* v_a_4434_; lean_object* v_a_4438_; lean_object* v___x_4451_; 
if (v_isShared_4432_ == 0)
{
lean_ctor_set(v___x_4431_, 2, v___x_4385_);
v___x_4451_ = v___x_4431_;
goto v_reusejp_4450_;
}
else
{
lean_object* v_reuseFailAlloc_4473_; 
v_reuseFailAlloc_4473_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4473_, 0, v_mctx_4425_);
lean_ctor_set(v_reuseFailAlloc_4473_, 1, v_cache_4426_);
lean_ctor_set(v_reuseFailAlloc_4473_, 2, v___x_4385_);
lean_ctor_set(v_reuseFailAlloc_4473_, 3, v_postponed_4428_);
lean_ctor_set(v_reuseFailAlloc_4473_, 4, v_diag_4429_);
v___x_4451_ = v_reuseFailAlloc_4473_;
goto v_reusejp_4450_;
}
v___jp_4433_:
{
lean_object* v___x_4435_; lean_object* v___x_4436_; 
v___x_4435_ = lean_box(0);
v___x_4436_ = l_Lean_Meta_Sym_letToHave___lam__4(v___y_4381_, v_zetaDeltaFVarIds_4427_, v___x_4435_);
lean_dec_ref(v___x_4436_);
v_a_4389_ = v_a_4434_;
goto v___jp_4388_;
}
v___jp_4437_:
{
lean_object* v___x_4439_; lean_object* v___x_4440_; lean_object* v___x_4441_; lean_object* v___x_4443_; uint8_t v_isShared_4444_; uint8_t v_isSharedCheck_4448_; 
lean_inc(v_a_4438_);
v___x_4439_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4439_, 0, v_a_4438_);
v___x_4440_ = l_Lean_Meta_Sym_letToHave___lam__4(v___y_4381_, v_zetaDeltaFVarIds_4427_, v___x_4439_);
lean_dec_ref(v___x_4440_);
v___x_4441_ = l_Lean_Meta_Sym_letToHave___lam__3(v___y_4381_, v_cache_4387_, v___x_4439_);
lean_dec_ref_known(v___x_4439_, 1);
v_isSharedCheck_4448_ = !lean_is_exclusive(v___x_4441_);
if (v_isSharedCheck_4448_ == 0)
{
lean_object* v_unused_4449_; 
v_unused_4449_ = lean_ctor_get(v___x_4441_, 0);
lean_dec(v_unused_4449_);
v___x_4443_ = v___x_4441_;
v_isShared_4444_ = v_isSharedCheck_4448_;
goto v_resetjp_4442_;
}
else
{
lean_dec(v___x_4441_);
v___x_4443_ = lean_box(0);
v_isShared_4444_ = v_isSharedCheck_4448_;
goto v_resetjp_4442_;
}
v_resetjp_4442_:
{
lean_object* v___x_4446_; 
if (v_isShared_4444_ == 0)
{
lean_ctor_set(v___x_4443_, 0, v_a_4438_);
v___x_4446_ = v___x_4443_;
goto v_reusejp_4445_;
}
else
{
lean_object* v_reuseFailAlloc_4447_; 
v_reuseFailAlloc_4447_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4447_, 0, v_a_4438_);
v___x_4446_ = v_reuseFailAlloc_4447_;
goto v_reusejp_4445_;
}
v_reusejp_4445_:
{
return v___x_4446_;
}
}
}
v_reusejp_4450_:
{
lean_object* v___x_4452_; lean_object* v___x_4453_; uint8_t v_transparency_4454_; uint8_t v___x_4455_; 
v___x_4452_ = lean_st_ref_put(v___y_4381_, v___x_4451_);
v___x_4453_ = l_Lean_Meta_Context_config(v___x_4423_);
lean_dec_ref_known(v___x_4423_, 7);
v_transparency_4454_ = lean_ctor_get_uint8(v___x_4453_, 9);
v___x_4455_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_4454_, v___x_4375_);
if (v___x_4455_ == 0)
{
lean_object* v___x_4456_; lean_object* v___x_4457_; lean_object* v___x_4458_; lean_object* v___x_4459_; uint64_t v___x_4460_; lean_object* v___x_4461_; lean_object* v___x_4462_; lean_object* v___x_4463_; 
lean_dec_ref(v___x_4453_);
lean_inc_ref(v_keyedConfig_4412_);
v___x_4456_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_4375_, v_keyedConfig_4412_);
lean_inc_n(v_customCanUnfoldPredicate_x3f_4418_, 2);
lean_inc_n(v_synthPendingDepth_4417_, 2);
lean_inc_n(v_defEqCtx_x3f_4416_, 2);
lean_inc_ref_n(v_localInstances_4415_, 2);
lean_inc_ref_n(v_lctx_4414_, 3);
lean_inc_n(v_zetaDeltaSet_4413_, 2);
v___x_4457_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_4457_, 0, v___x_4456_);
lean_ctor_set(v___x_4457_, 1, v_zetaDeltaSet_4413_);
lean_ctor_set(v___x_4457_, 2, v_lctx_4414_);
lean_ctor_set(v___x_4457_, 3, v_localInstances_4415_);
lean_ctor_set(v___x_4457_, 4, v_defEqCtx_x3f_4416_);
lean_ctor_set(v___x_4457_, 5, v_synthPendingDepth_4417_);
lean_ctor_set(v___x_4457_, 6, v_customCanUnfoldPredicate_x3f_4418_);
lean_ctor_set_uint8(v___x_4457_, sizeof(void*)*7, v___x_4422_);
lean_ctor_set_uint8(v___x_4457_, sizeof(void*)*7 + 1, v_univApprox_4419_);
lean_ctor_set_uint8(v___x_4457_, sizeof(void*)*7 + 2, v_inTypeClassResolution_4420_);
lean_ctor_set_uint8(v___x_4457_, sizeof(void*)*7 + 3, v_cacheInferType_4421_);
v___x_4458_ = l_Lean_Meta_Context_config(v___x_4457_);
lean_dec_ref_known(v___x_4457_, 7);
v___x_4459_ = lean_apply_1(v___f_4376_, v___x_4458_);
v___x_4460_ = l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(v___x_4459_);
v___x_4461_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_4461_, 0, v___x_4459_);
lean_ctor_set_uint64(v___x_4461_, sizeof(void*)*1, v___x_4460_);
v___x_4462_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_4462_, 0, v___x_4461_);
lean_ctor_set(v___x_4462_, 1, v_zetaDeltaSet_4413_);
lean_ctor_set(v___x_4462_, 2, v_lctx_4414_);
lean_ctor_set(v___x_4462_, 3, v_localInstances_4415_);
lean_ctor_set(v___x_4462_, 4, v_defEqCtx_x3f_4416_);
lean_ctor_set(v___x_4462_, 5, v_synthPendingDepth_4417_);
lean_ctor_set(v___x_4462_, 6, v_customCanUnfoldPredicate_x3f_4418_);
lean_ctor_set_uint8(v___x_4462_, sizeof(void*)*7, v___x_4422_);
lean_ctor_set_uint8(v___x_4462_, sizeof(void*)*7 + 1, v_univApprox_4419_);
lean_ctor_set_uint8(v___x_4462_, sizeof(void*)*7 + 2, v_inTypeClassResolution_4420_);
lean_ctor_set_uint8(v___x_4462_, sizeof(void*)*7 + 3, v_cacheInferType_4421_);
lean_inc(v___y_4383_);
lean_inc_ref(v___y_4382_);
lean_inc(v___y_4381_);
lean_inc(v___y_4379_);
lean_inc_ref(v___y_4378_);
v___x_4463_ = lean_apply_8(v___f_4377_, v_lctx_4414_, v___y_4378_, v___y_4379_, v___x_4462_, v___y_4381_, v___y_4382_, v___y_4383_, lean_box(0));
if (lean_obj_tag(v___x_4463_) == 0)
{
lean_object* v_a_4464_; 
v_a_4464_ = lean_ctor_get(v___x_4463_, 0);
lean_inc(v_a_4464_);
lean_dec_ref_known(v___x_4463_, 1);
v_a_4438_ = v_a_4464_;
goto v___jp_4437_;
}
else
{
lean_object* v_a_4465_; 
v_a_4465_ = lean_ctor_get(v___x_4463_, 0);
lean_inc(v_a_4465_);
lean_dec_ref_known(v___x_4463_, 1);
v_a_4434_ = v_a_4465_;
goto v___jp_4433_;
}
}
else
{
lean_object* v___x_4466_; uint64_t v___x_4467_; lean_object* v___x_4468_; lean_object* v___x_4469_; lean_object* v___x_4470_; 
v___x_4466_ = lean_apply_1(v___f_4376_, v___x_4453_);
v___x_4467_ = l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(v___x_4466_);
v___x_4468_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_4468_, 0, v___x_4466_);
lean_ctor_set_uint64(v___x_4468_, sizeof(void*)*1, v___x_4467_);
lean_inc(v_customCanUnfoldPredicate_x3f_4418_);
lean_inc(v_synthPendingDepth_4417_);
lean_inc(v_defEqCtx_x3f_4416_);
lean_inc_ref(v_localInstances_4415_);
lean_inc_ref_n(v_lctx_4414_, 2);
lean_inc(v_zetaDeltaSet_4413_);
v___x_4469_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_4469_, 0, v___x_4468_);
lean_ctor_set(v___x_4469_, 1, v_zetaDeltaSet_4413_);
lean_ctor_set(v___x_4469_, 2, v_lctx_4414_);
lean_ctor_set(v___x_4469_, 3, v_localInstances_4415_);
lean_ctor_set(v___x_4469_, 4, v_defEqCtx_x3f_4416_);
lean_ctor_set(v___x_4469_, 5, v_synthPendingDepth_4417_);
lean_ctor_set(v___x_4469_, 6, v_customCanUnfoldPredicate_x3f_4418_);
lean_ctor_set_uint8(v___x_4469_, sizeof(void*)*7, v___x_4422_);
lean_ctor_set_uint8(v___x_4469_, sizeof(void*)*7 + 1, v_univApprox_4419_);
lean_ctor_set_uint8(v___x_4469_, sizeof(void*)*7 + 2, v_inTypeClassResolution_4420_);
lean_ctor_set_uint8(v___x_4469_, sizeof(void*)*7 + 3, v_cacheInferType_4421_);
lean_inc(v___y_4383_);
lean_inc_ref(v___y_4382_);
lean_inc(v___y_4381_);
lean_inc(v___y_4379_);
lean_inc_ref(v___y_4378_);
v___x_4470_ = lean_apply_8(v___f_4377_, v_lctx_4414_, v___y_4378_, v___y_4379_, v___x_4469_, v___y_4381_, v___y_4382_, v___y_4383_, lean_box(0));
if (lean_obj_tag(v___x_4470_) == 0)
{
lean_object* v_a_4471_; 
v_a_4471_ = lean_ctor_get(v___x_4470_, 0);
lean_inc(v_a_4471_);
lean_dec_ref_known(v___x_4470_, 1);
v_a_4438_ = v_a_4471_;
goto v___jp_4437_;
}
else
{
lean_object* v_a_4472_; 
v_a_4472_ = lean_ctor_get(v___x_4470_, 0);
lean_inc(v_a_4472_);
lean_dec_ref_known(v___x_4470_, 1);
v_a_4434_ = v_a_4472_;
goto v___jp_4433_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___lam__5___boxed(lean_object* v___x_4478_, lean_object* v___f_4479_, lean_object* v___f_4480_, lean_object* v___y_4481_, lean_object* v___y_4482_, lean_object* v___y_4483_, lean_object* v___y_4484_, lean_object* v___y_4485_, lean_object* v___y_4486_, lean_object* v___y_4487_){
_start:
{
uint8_t v___x_19592__boxed_4488_; lean_object* v_res_4489_; 
v___x_19592__boxed_4488_ = lean_unbox(v___x_4478_);
v_res_4489_ = l_Lean_Meta_Sym_letToHave___lam__5(v___x_19592__boxed_4488_, v___f_4479_, v___f_4480_, v___y_4481_, v___y_4482_, v___y_4483_, v___y_4484_, v___y_4485_, v___y_4486_);
lean_dec(v___y_4486_);
lean_dec_ref(v___y_4485_);
lean_dec(v___y_4484_);
lean_dec_ref(v___y_4483_);
lean_dec(v___y_4482_);
lean_dec_ref(v___y_4481_);
return v_res_4489_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Sym_letToHave_spec__4___redArg(lean_object* v_msg_4490_, lean_object* v___y_4491_, lean_object* v___y_4492_, lean_object* v___y_4493_, lean_object* v___y_4494_){
_start:
{
lean_object* v_ref_4496_; lean_object* v___x_4497_; lean_object* v_a_4498_; lean_object* v___x_4500_; uint8_t v_isShared_4501_; uint8_t v_isSharedCheck_4506_; 
v_ref_4496_ = lean_ctor_get(v___y_4493_, 2);
v___x_4497_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Sym_LetToHave_0__Lean_Meta_Sym_LetToHave_checkDefEq_spec__0_spec__0(v_msg_4490_, v___y_4491_, v___y_4492_, v___y_4493_, v___y_4494_);
v_a_4498_ = lean_ctor_get(v___x_4497_, 0);
v_isSharedCheck_4506_ = !lean_is_exclusive(v___x_4497_);
if (v_isSharedCheck_4506_ == 0)
{
v___x_4500_ = v___x_4497_;
v_isShared_4501_ = v_isSharedCheck_4506_;
goto v_resetjp_4499_;
}
else
{
lean_inc(v_a_4498_);
lean_dec(v___x_4497_);
v___x_4500_ = lean_box(0);
v_isShared_4501_ = v_isSharedCheck_4506_;
goto v_resetjp_4499_;
}
v_resetjp_4499_:
{
lean_object* v___x_4502_; lean_object* v___x_4504_; 
lean_inc(v_ref_4496_);
v___x_4502_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4502_, 0, v_ref_4496_);
lean_ctor_set(v___x_4502_, 1, v_a_4498_);
if (v_isShared_4501_ == 0)
{
lean_ctor_set_tag(v___x_4500_, 1);
lean_ctor_set(v___x_4500_, 0, v___x_4502_);
v___x_4504_ = v___x_4500_;
goto v_reusejp_4503_;
}
else
{
lean_object* v_reuseFailAlloc_4505_; 
v_reuseFailAlloc_4505_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4505_, 0, v___x_4502_);
v___x_4504_ = v_reuseFailAlloc_4505_;
goto v_reusejp_4503_;
}
v_reusejp_4503_:
{
return v___x_4504_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Sym_letToHave_spec__4___redArg___boxed(lean_object* v_msg_4507_, lean_object* v___y_4508_, lean_object* v___y_4509_, lean_object* v___y_4510_, lean_object* v___y_4511_, lean_object* v___y_4512_){
_start:
{
lean_object* v_res_4513_; 
v_res_4513_ = l_Lean_throwError___at___00Lean_Meta_Sym_letToHave_spec__4___redArg(v_msg_4507_, v___y_4508_, v___y_4509_, v___y_4510_, v___y_4511_);
lean_dec(v___y_4511_);
lean_dec_ref(v___y_4510_);
lean_dec(v___y_4509_);
lean_dec_ref(v___y_4508_);
return v_res_4513_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___lam__0(lean_object* v___y_4514_, uint8_t v_isExporting_4515_, lean_object* v___x_4516_, lean_object* v___y_4517_, lean_object* v___x_4518_, lean_object* v_a_x3f_4519_){
_start:
{
lean_object* v___x_4521_; lean_object* v_env_4522_; lean_object* v_nextMacroScope_4523_; lean_object* v_ngen_4524_; lean_object* v_auxDeclNGen_4525_; lean_object* v_traceState_4526_; lean_object* v_recordedDeps_4527_; lean_object* v_messages_4528_; lean_object* v_infoState_4529_; lean_object* v_snapshotTasks_4530_; lean_object* v___x_4532_; uint8_t v_isShared_4533_; uint8_t v_isSharedCheck_4555_; 
v___x_4521_ = lean_st_ref_take(v___y_4514_);
v_env_4522_ = lean_ctor_get(v___x_4521_, 0);
v_nextMacroScope_4523_ = lean_ctor_get(v___x_4521_, 1);
v_ngen_4524_ = lean_ctor_get(v___x_4521_, 2);
v_auxDeclNGen_4525_ = lean_ctor_get(v___x_4521_, 3);
v_traceState_4526_ = lean_ctor_get(v___x_4521_, 4);
v_recordedDeps_4527_ = lean_ctor_get(v___x_4521_, 6);
v_messages_4528_ = lean_ctor_get(v___x_4521_, 7);
v_infoState_4529_ = lean_ctor_get(v___x_4521_, 8);
v_snapshotTasks_4530_ = lean_ctor_get(v___x_4521_, 9);
v_isSharedCheck_4555_ = !lean_is_exclusive(v___x_4521_);
if (v_isSharedCheck_4555_ == 0)
{
lean_object* v_unused_4556_; 
v_unused_4556_ = lean_ctor_get(v___x_4521_, 5);
lean_dec(v_unused_4556_);
v___x_4532_ = v___x_4521_;
v_isShared_4533_ = v_isSharedCheck_4555_;
goto v_resetjp_4531_;
}
else
{
lean_inc(v_snapshotTasks_4530_);
lean_inc(v_infoState_4529_);
lean_inc(v_messages_4528_);
lean_inc(v_recordedDeps_4527_);
lean_inc(v_traceState_4526_);
lean_inc(v_auxDeclNGen_4525_);
lean_inc(v_ngen_4524_);
lean_inc(v_nextMacroScope_4523_);
lean_inc(v_env_4522_);
lean_dec(v___x_4521_);
v___x_4532_ = lean_box(0);
v_isShared_4533_ = v_isSharedCheck_4555_;
goto v_resetjp_4531_;
}
v_resetjp_4531_:
{
lean_object* v___x_4534_; lean_object* v___x_4536_; 
v___x_4534_ = l_Lean_Environment_setExporting(v_env_4522_, v_isExporting_4515_);
if (v_isShared_4533_ == 0)
{
lean_ctor_set(v___x_4532_, 5, v___x_4516_);
lean_ctor_set(v___x_4532_, 0, v___x_4534_);
v___x_4536_ = v___x_4532_;
goto v_reusejp_4535_;
}
else
{
lean_object* v_reuseFailAlloc_4554_; 
v_reuseFailAlloc_4554_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_4554_, 0, v___x_4534_);
lean_ctor_set(v_reuseFailAlloc_4554_, 1, v_nextMacroScope_4523_);
lean_ctor_set(v_reuseFailAlloc_4554_, 2, v_ngen_4524_);
lean_ctor_set(v_reuseFailAlloc_4554_, 3, v_auxDeclNGen_4525_);
lean_ctor_set(v_reuseFailAlloc_4554_, 4, v_traceState_4526_);
lean_ctor_set(v_reuseFailAlloc_4554_, 5, v___x_4516_);
lean_ctor_set(v_reuseFailAlloc_4554_, 6, v_recordedDeps_4527_);
lean_ctor_set(v_reuseFailAlloc_4554_, 7, v_messages_4528_);
lean_ctor_set(v_reuseFailAlloc_4554_, 8, v_infoState_4529_);
lean_ctor_set(v_reuseFailAlloc_4554_, 9, v_snapshotTasks_4530_);
v___x_4536_ = v_reuseFailAlloc_4554_;
goto v_reusejp_4535_;
}
v_reusejp_4535_:
{
lean_object* v___x_4537_; lean_object* v___x_4538_; lean_object* v_mctx_4539_; lean_object* v_zetaDeltaFVarIds_4540_; lean_object* v_postponed_4541_; lean_object* v_diag_4542_; lean_object* v___x_4544_; uint8_t v_isShared_4545_; uint8_t v_isSharedCheck_4552_; 
v___x_4537_ = lean_st_ref_put(v___y_4514_, v___x_4536_);
v___x_4538_ = lean_st_ref_take(v___y_4517_);
v_mctx_4539_ = lean_ctor_get(v___x_4538_, 0);
v_zetaDeltaFVarIds_4540_ = lean_ctor_get(v___x_4538_, 2);
v_postponed_4541_ = lean_ctor_get(v___x_4538_, 3);
v_diag_4542_ = lean_ctor_get(v___x_4538_, 4);
v_isSharedCheck_4552_ = !lean_is_exclusive(v___x_4538_);
if (v_isSharedCheck_4552_ == 0)
{
lean_object* v_unused_4553_; 
v_unused_4553_ = lean_ctor_get(v___x_4538_, 1);
lean_dec(v_unused_4553_);
v___x_4544_ = v___x_4538_;
v_isShared_4545_ = v_isSharedCheck_4552_;
goto v_resetjp_4543_;
}
else
{
lean_inc(v_diag_4542_);
lean_inc(v_postponed_4541_);
lean_inc(v_zetaDeltaFVarIds_4540_);
lean_inc(v_mctx_4539_);
lean_dec(v___x_4538_);
v___x_4544_ = lean_box(0);
v_isShared_4545_ = v_isSharedCheck_4552_;
goto v_resetjp_4543_;
}
v_resetjp_4543_:
{
lean_object* v___x_4546_; lean_object* v___x_4548_; 
v___x_4546_ = lean_box(0);
if (v_isShared_4545_ == 0)
{
lean_ctor_set(v___x_4544_, 1, v___x_4518_);
v___x_4548_ = v___x_4544_;
goto v_reusejp_4547_;
}
else
{
lean_object* v_reuseFailAlloc_4551_; 
v_reuseFailAlloc_4551_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4551_, 0, v_mctx_4539_);
lean_ctor_set(v_reuseFailAlloc_4551_, 1, v___x_4518_);
lean_ctor_set(v_reuseFailAlloc_4551_, 2, v_zetaDeltaFVarIds_4540_);
lean_ctor_set(v_reuseFailAlloc_4551_, 3, v_postponed_4541_);
lean_ctor_set(v_reuseFailAlloc_4551_, 4, v_diag_4542_);
v___x_4548_ = v_reuseFailAlloc_4551_;
goto v_reusejp_4547_;
}
v_reusejp_4547_:
{
lean_object* v___x_4549_; lean_object* v___x_4550_; 
v___x_4549_ = lean_st_ref_put(v___y_4517_, v___x_4548_);
v___x_4550_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4550_, 0, v___x_4546_);
return v___x_4550_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___lam__0___boxed(lean_object* v___y_4557_, lean_object* v_isExporting_4558_, lean_object* v___x_4559_, lean_object* v___y_4560_, lean_object* v___x_4561_, lean_object* v_a_x3f_4562_, lean_object* v___y_4563_){
_start:
{
uint8_t v_isExporting_boxed_4564_; lean_object* v_res_4565_; 
v_isExporting_boxed_4564_ = lean_unbox(v_isExporting_4558_);
v_res_4565_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___lam__0(v___y_4557_, v_isExporting_boxed_4564_, v___x_4559_, v___y_4560_, v___x_4561_, v_a_x3f_4562_);
lean_dec(v_a_x3f_4562_);
lean_dec(v___y_4560_);
lean_dec(v___y_4557_);
return v_res_4565_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__0(void){
_start:
{
lean_object* v___x_4566_; lean_object* v___x_4567_; 
v___x_4566_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1___redArg___closed__0);
v___x_4567_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4567_, 0, v___x_4566_);
return v___x_4567_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__1(void){
_start:
{
lean_object* v___x_4568_; lean_object* v___x_4569_; 
v___x_4568_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__0, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__0_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__0);
v___x_4569_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4569_, 0, v___x_4568_);
lean_ctor_set(v___x_4569_, 1, v___x_4568_);
return v___x_4569_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__2(void){
_start:
{
lean_object* v___x_4570_; lean_object* v___x_4571_; 
v___x_4570_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__0, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__0_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__0);
v___x_4571_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4571_, 0, v___x_4570_);
lean_ctor_set(v___x_4571_, 1, v___x_4570_);
return v___x_4571_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__3(void){
_start:
{
lean_object* v___x_4572_; lean_object* v___x_4573_; lean_object* v___x_4574_; 
v___x_4572_ = lean_unsigned_to_nat(0u);
v___x_4573_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__0, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__0_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__0);
v___x_4574_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4574_, 0, v___x_4573_);
lean_ctor_set(v___x_4574_, 1, v___x_4573_);
lean_ctor_set(v___x_4574_, 2, v___x_4572_);
return v___x_4574_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__4(void){
_start:
{
lean_object* v___x_4575_; lean_object* v___x_4576_; lean_object* v___x_4577_; lean_object* v___x_4578_; lean_object* v___x_4579_; 
v___x_4575_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__3, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__3_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__3);
v___x_4576_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__2, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__2_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__2);
v___x_4577_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__0, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__0_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__0);
v___x_4578_ = lean_obj_once(&l_Lean_Meta_Sym_letToHave___lam__5___closed__0, &l_Lean_Meta_Sym_letToHave___lam__5___closed__0_once, _init_l_Lean_Meta_Sym_letToHave___lam__5___closed__0);
v___x_4579_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_4579_, 0, v___x_4578_);
lean_ctor_set(v___x_4579_, 1, v___x_4577_);
lean_ctor_set(v___x_4579_, 2, v___x_4576_);
lean_ctor_set(v___x_4579_, 3, v___x_4577_);
lean_ctor_set(v___x_4579_, 4, v___x_4577_);
lean_ctor_set(v___x_4579_, 5, v___x_4577_);
lean_ctor_set(v___x_4579_, 6, v___x_4575_);
return v___x_4579_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg(lean_object* v_x_4580_, uint8_t v_isExporting_4581_, lean_object* v___y_4582_, lean_object* v___y_4583_, lean_object* v___y_4584_, lean_object* v___y_4585_, lean_object* v___y_4586_, lean_object* v___y_4587_){
_start:
{
lean_object* v___x_4589_; lean_object* v_env_4590_; lean_object* v___x_4591_; uint8_t v_isModule_4592_; 
v___x_4589_ = lean_st_ref_get(v___y_4587_);
v_env_4590_ = lean_ctor_get(v___x_4589_, 0);
lean_inc_ref(v_env_4590_);
lean_dec(v___x_4589_);
v___x_4591_ = l_Lean_Environment_header(v_env_4590_);
v_isModule_4592_ = lean_ctor_get_uint8(v___x_4591_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_4591_);
if (v_isModule_4592_ == 0)
{
lean_object* v___x_4593_; 
lean_dec_ref(v_env_4590_);
lean_inc(v___y_4587_);
lean_inc_ref(v___y_4586_);
lean_inc(v___y_4585_);
lean_inc_ref(v___y_4584_);
lean_inc(v___y_4583_);
lean_inc_ref(v___y_4582_);
v___x_4593_ = lean_apply_7(v_x_4580_, v___y_4582_, v___y_4583_, v___y_4584_, v___y_4585_, v___y_4586_, v___y_4587_, lean_box(0));
return v___x_4593_;
}
else
{
uint8_t v_isExporting_4594_; 
v_isExporting_4594_ = lean_ctor_get_uint8(v_env_4590_, sizeof(void*)*13);
lean_dec_ref(v_env_4590_);
if (v_isExporting_4581_ == 0)
{
if (v_isExporting_4594_ == 0)
{
lean_object* v___x_4661_; 
lean_inc(v___y_4587_);
lean_inc_ref(v___y_4586_);
lean_inc(v___y_4585_);
lean_inc_ref(v___y_4584_);
lean_inc(v___y_4583_);
lean_inc_ref(v___y_4582_);
v___x_4661_ = lean_apply_7(v_x_4580_, v___y_4582_, v___y_4583_, v___y_4584_, v___y_4585_, v___y_4586_, v___y_4587_, lean_box(0));
return v___x_4661_;
}
else
{
goto v___jp_4595_;
}
}
else
{
if (v_isExporting_4594_ == 0)
{
goto v___jp_4595_;
}
else
{
lean_object* v___x_4662_; 
lean_inc(v___y_4587_);
lean_inc_ref(v___y_4586_);
lean_inc(v___y_4585_);
lean_inc_ref(v___y_4584_);
lean_inc(v___y_4583_);
lean_inc_ref(v___y_4582_);
v___x_4662_ = lean_apply_7(v_x_4580_, v___y_4582_, v___y_4583_, v___y_4584_, v___y_4585_, v___y_4586_, v___y_4587_, lean_box(0));
return v___x_4662_;
}
}
v___jp_4595_:
{
lean_object* v___x_4596_; lean_object* v_env_4597_; lean_object* v_nextMacroScope_4598_; lean_object* v_ngen_4599_; lean_object* v_auxDeclNGen_4600_; lean_object* v_traceState_4601_; lean_object* v_recordedDeps_4602_; lean_object* v_messages_4603_; lean_object* v_infoState_4604_; lean_object* v_snapshotTasks_4605_; lean_object* v___x_4607_; uint8_t v_isShared_4608_; uint8_t v_isSharedCheck_4659_; 
v___x_4596_ = lean_st_ref_take(v___y_4587_);
v_env_4597_ = lean_ctor_get(v___x_4596_, 0);
v_nextMacroScope_4598_ = lean_ctor_get(v___x_4596_, 1);
v_ngen_4599_ = lean_ctor_get(v___x_4596_, 2);
v_auxDeclNGen_4600_ = lean_ctor_get(v___x_4596_, 3);
v_traceState_4601_ = lean_ctor_get(v___x_4596_, 4);
v_recordedDeps_4602_ = lean_ctor_get(v___x_4596_, 6);
v_messages_4603_ = lean_ctor_get(v___x_4596_, 7);
v_infoState_4604_ = lean_ctor_get(v___x_4596_, 8);
v_snapshotTasks_4605_ = lean_ctor_get(v___x_4596_, 9);
v_isSharedCheck_4659_ = !lean_is_exclusive(v___x_4596_);
if (v_isSharedCheck_4659_ == 0)
{
lean_object* v_unused_4660_; 
v_unused_4660_ = lean_ctor_get(v___x_4596_, 5);
lean_dec(v_unused_4660_);
v___x_4607_ = v___x_4596_;
v_isShared_4608_ = v_isSharedCheck_4659_;
goto v_resetjp_4606_;
}
else
{
lean_inc(v_snapshotTasks_4605_);
lean_inc(v_infoState_4604_);
lean_inc(v_messages_4603_);
lean_inc(v_recordedDeps_4602_);
lean_inc(v_traceState_4601_);
lean_inc(v_auxDeclNGen_4600_);
lean_inc(v_ngen_4599_);
lean_inc(v_nextMacroScope_4598_);
lean_inc(v_env_4597_);
lean_dec(v___x_4596_);
v___x_4607_ = lean_box(0);
v_isShared_4608_ = v_isSharedCheck_4659_;
goto v_resetjp_4606_;
}
v_resetjp_4606_:
{
lean_object* v___x_4609_; lean_object* v___x_4610_; lean_object* v___x_4612_; 
v___x_4609_ = l_Lean_Environment_setExporting(v_env_4597_, v_isExporting_4581_);
v___x_4610_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__1, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__1_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__1);
if (v_isShared_4608_ == 0)
{
lean_ctor_set(v___x_4607_, 5, v___x_4610_);
lean_ctor_set(v___x_4607_, 0, v___x_4609_);
v___x_4612_ = v___x_4607_;
goto v_reusejp_4611_;
}
else
{
lean_object* v_reuseFailAlloc_4658_; 
v_reuseFailAlloc_4658_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_4658_, 0, v___x_4609_);
lean_ctor_set(v_reuseFailAlloc_4658_, 1, v_nextMacroScope_4598_);
lean_ctor_set(v_reuseFailAlloc_4658_, 2, v_ngen_4599_);
lean_ctor_set(v_reuseFailAlloc_4658_, 3, v_auxDeclNGen_4600_);
lean_ctor_set(v_reuseFailAlloc_4658_, 4, v_traceState_4601_);
lean_ctor_set(v_reuseFailAlloc_4658_, 5, v___x_4610_);
lean_ctor_set(v_reuseFailAlloc_4658_, 6, v_recordedDeps_4602_);
lean_ctor_set(v_reuseFailAlloc_4658_, 7, v_messages_4603_);
lean_ctor_set(v_reuseFailAlloc_4658_, 8, v_infoState_4604_);
lean_ctor_set(v_reuseFailAlloc_4658_, 9, v_snapshotTasks_4605_);
v___x_4612_ = v_reuseFailAlloc_4658_;
goto v_reusejp_4611_;
}
v_reusejp_4611_:
{
lean_object* v___x_4613_; lean_object* v___x_4614_; lean_object* v_mctx_4615_; lean_object* v_zetaDeltaFVarIds_4616_; lean_object* v_postponed_4617_; lean_object* v_diag_4618_; lean_object* v___x_4620_; uint8_t v_isShared_4621_; uint8_t v_isSharedCheck_4656_; 
v___x_4613_ = lean_st_ref_put(v___y_4587_, v___x_4612_);
v___x_4614_ = lean_st_ref_take(v___y_4585_);
v_mctx_4615_ = lean_ctor_get(v___x_4614_, 0);
v_zetaDeltaFVarIds_4616_ = lean_ctor_get(v___x_4614_, 2);
v_postponed_4617_ = lean_ctor_get(v___x_4614_, 3);
v_diag_4618_ = lean_ctor_get(v___x_4614_, 4);
v_isSharedCheck_4656_ = !lean_is_exclusive(v___x_4614_);
if (v_isSharedCheck_4656_ == 0)
{
lean_object* v_unused_4657_; 
v_unused_4657_ = lean_ctor_get(v___x_4614_, 1);
lean_dec(v_unused_4657_);
v___x_4620_ = v___x_4614_;
v_isShared_4621_ = v_isSharedCheck_4656_;
goto v_resetjp_4619_;
}
else
{
lean_inc(v_diag_4618_);
lean_inc(v_postponed_4617_);
lean_inc(v_zetaDeltaFVarIds_4616_);
lean_inc(v_mctx_4615_);
lean_dec(v___x_4614_);
v___x_4620_ = lean_box(0);
v_isShared_4621_ = v_isSharedCheck_4656_;
goto v_resetjp_4619_;
}
v_resetjp_4619_:
{
lean_object* v___x_4622_; lean_object* v___x_4624_; 
v___x_4622_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__4, &l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__4_once, _init_l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___closed__4);
if (v_isShared_4621_ == 0)
{
lean_ctor_set(v___x_4620_, 1, v___x_4622_);
v___x_4624_ = v___x_4620_;
goto v_reusejp_4623_;
}
else
{
lean_object* v_reuseFailAlloc_4655_; 
v_reuseFailAlloc_4655_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4655_, 0, v_mctx_4615_);
lean_ctor_set(v_reuseFailAlloc_4655_, 1, v___x_4622_);
lean_ctor_set(v_reuseFailAlloc_4655_, 2, v_zetaDeltaFVarIds_4616_);
lean_ctor_set(v_reuseFailAlloc_4655_, 3, v_postponed_4617_);
lean_ctor_set(v_reuseFailAlloc_4655_, 4, v_diag_4618_);
v___x_4624_ = v_reuseFailAlloc_4655_;
goto v_reusejp_4623_;
}
v_reusejp_4623_:
{
lean_object* v___x_4625_; lean_object* v_r_4626_; 
v___x_4625_ = lean_st_ref_put(v___y_4585_, v___x_4624_);
lean_inc(v___y_4587_);
lean_inc_ref(v___y_4586_);
lean_inc(v___y_4585_);
lean_inc_ref(v___y_4584_);
lean_inc(v___y_4583_);
lean_inc_ref(v___y_4582_);
v_r_4626_ = lean_apply_7(v_x_4580_, v___y_4582_, v___y_4583_, v___y_4584_, v___y_4585_, v___y_4586_, v___y_4587_, lean_box(0));
if (lean_obj_tag(v_r_4626_) == 0)
{
lean_object* v_a_4627_; lean_object* v___x_4629_; uint8_t v_isShared_4630_; uint8_t v_isSharedCheck_4643_; 
v_a_4627_ = lean_ctor_get(v_r_4626_, 0);
v_isSharedCheck_4643_ = !lean_is_exclusive(v_r_4626_);
if (v_isSharedCheck_4643_ == 0)
{
v___x_4629_ = v_r_4626_;
v_isShared_4630_ = v_isSharedCheck_4643_;
goto v_resetjp_4628_;
}
else
{
lean_inc(v_a_4627_);
lean_dec(v_r_4626_);
v___x_4629_ = lean_box(0);
v_isShared_4630_ = v_isSharedCheck_4643_;
goto v_resetjp_4628_;
}
v_resetjp_4628_:
{
lean_object* v___x_4632_; 
lean_inc(v_a_4627_);
if (v_isShared_4630_ == 0)
{
lean_ctor_set_tag(v___x_4629_, 1);
v___x_4632_ = v___x_4629_;
goto v_reusejp_4631_;
}
else
{
lean_object* v_reuseFailAlloc_4642_; 
v_reuseFailAlloc_4642_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4642_, 0, v_a_4627_);
v___x_4632_ = v_reuseFailAlloc_4642_;
goto v_reusejp_4631_;
}
v_reusejp_4631_:
{
lean_object* v___x_4633_; lean_object* v___x_4635_; uint8_t v_isShared_4636_; uint8_t v_isSharedCheck_4640_; 
v___x_4633_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___lam__0(v___y_4587_, v_isExporting_4594_, v___x_4610_, v___y_4585_, v___x_4622_, v___x_4632_);
lean_dec_ref(v___x_4632_);
v_isSharedCheck_4640_ = !lean_is_exclusive(v___x_4633_);
if (v_isSharedCheck_4640_ == 0)
{
lean_object* v_unused_4641_; 
v_unused_4641_ = lean_ctor_get(v___x_4633_, 0);
lean_dec(v_unused_4641_);
v___x_4635_ = v___x_4633_;
v_isShared_4636_ = v_isSharedCheck_4640_;
goto v_resetjp_4634_;
}
else
{
lean_dec(v___x_4633_);
v___x_4635_ = lean_box(0);
v_isShared_4636_ = v_isSharedCheck_4640_;
goto v_resetjp_4634_;
}
v_resetjp_4634_:
{
lean_object* v___x_4638_; 
if (v_isShared_4636_ == 0)
{
lean_ctor_set(v___x_4635_, 0, v_a_4627_);
v___x_4638_ = v___x_4635_;
goto v_reusejp_4637_;
}
else
{
lean_object* v_reuseFailAlloc_4639_; 
v_reuseFailAlloc_4639_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4639_, 0, v_a_4627_);
v___x_4638_ = v_reuseFailAlloc_4639_;
goto v_reusejp_4637_;
}
v_reusejp_4637_:
{
return v___x_4638_;
}
}
}
}
}
else
{
lean_object* v_a_4644_; lean_object* v___x_4645_; lean_object* v___x_4646_; lean_object* v___x_4648_; uint8_t v_isShared_4649_; uint8_t v_isSharedCheck_4653_; 
v_a_4644_ = lean_ctor_get(v_r_4626_, 0);
lean_inc(v_a_4644_);
lean_dec_ref_known(v_r_4626_, 1);
v___x_4645_ = lean_box(0);
v___x_4646_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___lam__0(v___y_4587_, v_isExporting_4594_, v___x_4610_, v___y_4585_, v___x_4622_, v___x_4645_);
v_isSharedCheck_4653_ = !lean_is_exclusive(v___x_4646_);
if (v_isSharedCheck_4653_ == 0)
{
lean_object* v_unused_4654_; 
v_unused_4654_ = lean_ctor_get(v___x_4646_, 0);
lean_dec(v_unused_4654_);
v___x_4648_ = v___x_4646_;
v_isShared_4649_ = v_isSharedCheck_4653_;
goto v_resetjp_4647_;
}
else
{
lean_dec(v___x_4646_);
v___x_4648_ = lean_box(0);
v_isShared_4649_ = v_isSharedCheck_4653_;
goto v_resetjp_4647_;
}
v_resetjp_4647_:
{
lean_object* v___x_4651_; 
if (v_isShared_4649_ == 0)
{
lean_ctor_set_tag(v___x_4648_, 1);
lean_ctor_set(v___x_4648_, 0, v_a_4644_);
v___x_4651_ = v___x_4648_;
goto v_reusejp_4650_;
}
else
{
lean_object* v_reuseFailAlloc_4652_; 
v_reuseFailAlloc_4652_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4652_, 0, v_a_4644_);
v___x_4651_ = v_reuseFailAlloc_4652_;
goto v_reusejp_4650_;
}
v_reusejp_4650_:
{
return v___x_4651_;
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
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg___boxed(lean_object* v_x_4663_, lean_object* v_isExporting_4664_, lean_object* v___y_4665_, lean_object* v___y_4666_, lean_object* v___y_4667_, lean_object* v___y_4668_, lean_object* v___y_4669_, lean_object* v___y_4670_, lean_object* v___y_4671_){
_start:
{
uint8_t v_isExporting_boxed_4672_; lean_object* v_res_4673_; 
v_isExporting_boxed_4672_ = lean_unbox(v_isExporting_4664_);
v_res_4673_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg(v_x_4663_, v_isExporting_boxed_4672_, v___y_4665_, v___y_4666_, v___y_4667_, v___y_4668_, v___y_4669_, v___y_4670_);
lean_dec(v___y_4670_);
lean_dec_ref(v___y_4669_);
lean_dec(v___y_4668_);
lean_dec_ref(v___y_4667_);
lean_dec(v___y_4666_);
lean_dec_ref(v___y_4665_);
return v_res_4673_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3___redArg(lean_object* v_x_4674_, uint8_t v_when_4675_, lean_object* v___y_4676_, lean_object* v___y_4677_, lean_object* v___y_4678_, lean_object* v___y_4679_, lean_object* v___y_4680_, lean_object* v___y_4681_){
_start:
{
if (v_when_4675_ == 0)
{
lean_object* v___x_4683_; 
lean_inc(v___y_4681_);
lean_inc_ref(v___y_4680_);
lean_inc(v___y_4679_);
lean_inc_ref(v___y_4678_);
lean_inc(v___y_4677_);
lean_inc_ref(v___y_4676_);
v___x_4683_ = lean_apply_7(v_x_4674_, v___y_4676_, v___y_4677_, v___y_4678_, v___y_4679_, v___y_4680_, v___y_4681_, lean_box(0));
return v___x_4683_;
}
else
{
uint8_t v___x_4684_; lean_object* v___x_4685_; 
v___x_4684_ = 0;
v___x_4685_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg(v_x_4674_, v___x_4684_, v___y_4676_, v___y_4677_, v___y_4678_, v___y_4679_, v___y_4680_, v___y_4681_);
return v___x_4685_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3___redArg___boxed(lean_object* v_x_4686_, lean_object* v_when_4687_, lean_object* v___y_4688_, lean_object* v___y_4689_, lean_object* v___y_4690_, lean_object* v___y_4691_, lean_object* v___y_4692_, lean_object* v___y_4693_, lean_object* v___y_4694_){
_start:
{
uint8_t v_when_boxed_4695_; lean_object* v_res_4696_; 
v_when_boxed_4695_ = lean_unbox(v_when_4687_);
v_res_4696_ = l_Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3___redArg(v_x_4686_, v_when_boxed_4695_, v___y_4688_, v___y_4689_, v___y_4690_, v___y_4691_, v___y_4692_, v___y_4693_);
lean_dec(v___y_4693_);
lean_dec_ref(v___y_4692_);
lean_dec(v___y_4691_);
lean_dec_ref(v___y_4690_);
lean_dec(v___y_4689_);
lean_dec_ref(v___y_4688_);
return v_res_4696_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_letToHave___closed__2(void){
_start:
{
lean_object* v___x_4699_; lean_object* v___x_4700_; 
v___x_4699_ = ((lean_object*)(l_Lean_Meta_Sym_letToHave___closed__1));
v___x_4700_ = l_Lean_stringToMessageData(v___x_4699_);
return v___x_4700_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave(lean_object* v_e_4701_, lean_object* v_a_4702_, lean_object* v_a_4703_, lean_object* v_a_4704_, lean_object* v_a_4705_, lean_object* v_a_4706_, lean_object* v_a_4707_){
_start:
{
lean_object* v___f_4709_; lean_object* v___f_4710_; lean_object* v___y_4712_; lean_object* v___y_4713_; lean_object* v___y_4714_; lean_object* v___y_4715_; lean_object* v___y_4716_; lean_object* v___y_4717_; uint8_t v___x_4726_; 
v___f_4709_ = ((lean_object*)(l_Lean_Meta_Sym_letToHave___closed__0));
lean_inc_ref(v_e_4701_);
v___f_4710_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_letToHave___lam__2___boxed), 9, 1);
lean_closure_set(v___f_4710_, 0, v_e_4701_);
v___x_4726_ = l_Lean_Expr_hasLooseBVars(v_e_4701_);
lean_dec_ref(v_e_4701_);
if (v___x_4726_ == 0)
{
v___y_4712_ = v_a_4702_;
v___y_4713_ = v_a_4703_;
v___y_4714_ = v_a_4704_;
v___y_4715_ = v_a_4705_;
v___y_4716_ = v_a_4706_;
v___y_4717_ = v_a_4707_;
goto v___jp_4711_;
}
else
{
lean_object* v___x_4727_; lean_object* v___x_4728_; lean_object* v_a_4729_; lean_object* v___x_4731_; uint8_t v_isShared_4732_; uint8_t v_isSharedCheck_4736_; 
lean_dec_ref(v___f_4710_);
v___x_4727_ = lean_obj_once(&l_Lean_Meta_Sym_letToHave___closed__2, &l_Lean_Meta_Sym_letToHave___closed__2_once, _init_l_Lean_Meta_Sym_letToHave___closed__2);
v___x_4728_ = l_Lean_throwError___at___00Lean_Meta_Sym_letToHave_spec__4___redArg(v___x_4727_, v_a_4704_, v_a_4705_, v_a_4706_, v_a_4707_);
v_a_4729_ = lean_ctor_get(v___x_4728_, 0);
v_isSharedCheck_4736_ = !lean_is_exclusive(v___x_4728_);
if (v_isSharedCheck_4736_ == 0)
{
v___x_4731_ = v___x_4728_;
v_isShared_4732_ = v_isSharedCheck_4736_;
goto v_resetjp_4730_;
}
else
{
lean_inc(v_a_4729_);
lean_dec(v___x_4728_);
v___x_4731_ = lean_box(0);
v_isShared_4732_ = v_isSharedCheck_4736_;
goto v_resetjp_4730_;
}
v_resetjp_4730_:
{
lean_object* v___x_4734_; 
if (v_isShared_4732_ == 0)
{
v___x_4734_ = v___x_4731_;
goto v_reusejp_4733_;
}
else
{
lean_object* v_reuseFailAlloc_4735_; 
v_reuseFailAlloc_4735_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4735_, 0, v_a_4729_);
v___x_4734_ = v_reuseFailAlloc_4735_;
goto v_reusejp_4733_;
}
v_reusejp_4733_:
{
return v___x_4734_;
}
}
}
v___jp_4711_:
{
uint8_t v___x_4718_; lean_object* v___x_4719_; lean_object* v___f_4720_; uint8_t v___x_4721_; lean_object* v___x_4722_; lean_object* v___x_4723_; uint8_t v___x_4724_; lean_object* v___x_4725_; 
v___x_4718_ = 0;
v___x_4719_ = lean_box(v___x_4718_);
v___f_4720_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_letToHave___lam__5___boxed), 10, 3);
lean_closure_set(v___f_4720_, 0, v___x_4719_);
lean_closure_set(v___f_4720_, 1, v___f_4709_);
lean_closure_set(v___f_4720_, 2, v___f_4710_);
v___x_4721_ = 0;
v___x_4722_ = lean_box(v___x_4721_);
v___x_4723_ = lean_alloc_closure((void*)(l_Lean_Meta_withNewMCtxDepth___at___00Lean_Meta_Sym_letToHave_spec__2___boxed), 10, 3);
lean_closure_set(v___x_4723_, 0, lean_box(0));
lean_closure_set(v___x_4723_, 1, v___f_4720_);
lean_closure_set(v___x_4723_, 2, v___x_4722_);
v___x_4724_ = 1;
v___x_4725_ = l_Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3___redArg(v___x_4723_, v___x_4724_, v___y_4712_, v___y_4713_, v___y_4714_, v___y_4715_, v___y_4716_, v___y_4717_);
return v___x_4725_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_letToHave___boxed(lean_object* v_e_4737_, lean_object* v_a_4738_, lean_object* v_a_4739_, lean_object* v_a_4740_, lean_object* v_a_4741_, lean_object* v_a_4742_, lean_object* v_a_4743_, lean_object* v_a_4744_){
_start:
{
lean_object* v_res_4745_; 
v_res_4745_ = l_Lean_Meta_Sym_letToHave(v_e_4737_, v_a_4738_, v_a_4739_, v_a_4740_, v_a_4741_, v_a_4742_, v_a_4743_);
lean_dec(v_a_4743_);
lean_dec_ref(v_a_4742_);
lean_dec(v_a_4741_);
lean_dec_ref(v_a_4740_);
lean_dec(v_a_4739_);
lean_dec_ref(v_a_4738_);
return v_res_4745_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1_spec__1(lean_object* v_00_u03b2_4746_){
_start:
{
lean_object* v___x_4747_; 
v___x_4747_ = lean_obj_once(&l_Lean_Meta_Sym_letToHave___lam__5___closed__0, &l_Lean_Meta_Sym_letToHave___lam__5___closed__0_once, _init_l_Lean_Meta_Sym_letToHave___lam__5___closed__0);
return v___x_4747_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1___redArg(){
_start:
{
lean_object* v___x_4749_; 
v___x_4749_ = lean_obj_once(&l_Lean_Meta_Sym_letToHave___lam__5___closed__0, &l_Lean_Meta_Sym_letToHave___lam__5___closed__0_once, _init_l_Lean_Meta_Sym_letToHave___lam__5___closed__0);
return v___x_4749_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1___redArg___boxed(lean_object* v___dummy_4750_){
_start:
{
lean_object* v_res_4751_; 
v_res_4751_ = l_Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1___redArg();
return v_res_4751_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_Meta_Sym_letToHave_spec__1(lean_object* v_00_u03b2_4752_){
_start:
{
lean_object* v___x_4753_; 
v___x_4753_ = lean_obj_once(&l_Lean_Meta_Sym_letToHave___lam__5___closed__0, &l_Lean_Meta_Sym_letToHave___lam__5___closed__0_once, _init_l_Lean_Meta_Sym_letToHave___lam__5___closed__0);
return v___x_4753_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3(lean_object* v_00_u03b1_4754_, lean_object* v_x_4755_, uint8_t v_when_4756_, lean_object* v___y_4757_, lean_object* v___y_4758_, lean_object* v___y_4759_, lean_object* v___y_4760_, lean_object* v___y_4761_, lean_object* v___y_4762_){
_start:
{
lean_object* v___x_4764_; 
v___x_4764_ = l_Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3___redArg(v_x_4755_, v_when_4756_, v___y_4757_, v___y_4758_, v___y_4759_, v___y_4760_, v___y_4761_, v___y_4762_);
return v___x_4764_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3___boxed(lean_object* v_00_u03b1_4765_, lean_object* v_x_4766_, lean_object* v_when_4767_, lean_object* v___y_4768_, lean_object* v___y_4769_, lean_object* v___y_4770_, lean_object* v___y_4771_, lean_object* v___y_4772_, lean_object* v___y_4773_, lean_object* v___y_4774_){
_start:
{
uint8_t v_when_boxed_4775_; lean_object* v_res_4776_; 
v_when_boxed_4775_ = lean_unbox(v_when_4767_);
v_res_4776_ = l_Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3(v_00_u03b1_4765_, v_x_4766_, v_when_boxed_4775_, v___y_4768_, v___y_4769_, v___y_4770_, v___y_4771_, v___y_4772_, v___y_4773_);
lean_dec(v___y_4773_);
lean_dec_ref(v___y_4772_);
lean_dec(v___y_4771_);
lean_dec_ref(v___y_4770_);
lean_dec(v___y_4769_);
lean_dec_ref(v___y_4768_);
return v_res_4776_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Sym_letToHave_spec__4(lean_object* v_00_u03b1_4777_, lean_object* v_msg_4778_, lean_object* v___y_4779_, lean_object* v___y_4780_, lean_object* v___y_4781_, lean_object* v___y_4782_, lean_object* v___y_4783_, lean_object* v___y_4784_){
_start:
{
lean_object* v___x_4786_; 
v___x_4786_ = l_Lean_throwError___at___00Lean_Meta_Sym_letToHave_spec__4___redArg(v_msg_4778_, v___y_4781_, v___y_4782_, v___y_4783_, v___y_4784_);
return v___x_4786_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Sym_letToHave_spec__4___boxed(lean_object* v_00_u03b1_4787_, lean_object* v_msg_4788_, lean_object* v___y_4789_, lean_object* v___y_4790_, lean_object* v___y_4791_, lean_object* v___y_4792_, lean_object* v___y_4793_, lean_object* v___y_4794_, lean_object* v___y_4795_){
_start:
{
lean_object* v_res_4796_; 
v_res_4796_ = l_Lean_throwError___at___00Lean_Meta_Sym_letToHave_spec__4(v_00_u03b1_4787_, v_msg_4788_, v___y_4789_, v___y_4790_, v___y_4791_, v___y_4792_, v___y_4793_, v___y_4794_);
lean_dec(v___y_4794_);
lean_dec_ref(v___y_4793_);
lean_dec(v___y_4792_);
lean_dec_ref(v___y_4791_);
lean_dec(v___y_4790_);
lean_dec_ref(v___y_4789_);
return v_res_4796_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4(lean_object* v_00_u03b1_4797_, lean_object* v_x_4798_, uint8_t v_isExporting_4799_, lean_object* v___y_4800_, lean_object* v___y_4801_, lean_object* v___y_4802_, lean_object* v___y_4803_, lean_object* v___y_4804_, lean_object* v___y_4805_){
_start:
{
lean_object* v___x_4807_; 
v___x_4807_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___redArg(v_x_4798_, v_isExporting_4799_, v___y_4800_, v___y_4801_, v___y_4802_, v___y_4803_, v___y_4804_, v___y_4805_);
return v___x_4807_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4___boxed(lean_object* v_00_u03b1_4808_, lean_object* v_x_4809_, lean_object* v_isExporting_4810_, lean_object* v___y_4811_, lean_object* v___y_4812_, lean_object* v___y_4813_, lean_object* v___y_4814_, lean_object* v___y_4815_, lean_object* v___y_4816_, lean_object* v___y_4817_){
_start:
{
uint8_t v_isExporting_boxed_4818_; lean_object* v_res_4819_; 
v_isExporting_boxed_4818_ = lean_unbox(v_isExporting_4810_);
v_res_4819_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_Sym_letToHave_spec__3_spec__4(v_00_u03b1_4808_, v_x_4809_, v_isExporting_boxed_4818_, v___y_4811_, v___y_4812_, v___y_4813_, v___y_4814_, v___y_4815_, v___y_4816_);
lean_dec(v___y_4816_);
lean_dec_ref(v___y_4815_);
lean_dec(v___y_4814_);
lean_dec_ref(v___y_4813_);
lean_dec(v___y_4812_);
lean_dec_ref(v___y_4811_);
return v_res_4819_;
}
}
lean_object* runtime_initialize_Lean_Meta_Sym_SymM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_InferType(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_ReplaceS(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_AlphaShareBuilder(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Sym_LetToHave(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Sym_SymM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_ReplaceS(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_AlphaShareBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Sym_LetToHave(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Sym_SymM(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_InferType(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_ReplaceS(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_AlphaShareBuilder(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Sym_LetToHave(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Sym_SymM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_ReplaceS(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_AlphaShareBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_LetToHave(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Sym_LetToHave(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Sym_LetToHave(builtin);
}
#ifdef __cplusplus
}
#endif
