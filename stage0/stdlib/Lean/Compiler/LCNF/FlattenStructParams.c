// Lean compiler output
// Module: Lean.Compiler.LCNF.FlattenStructParams
// Imports: public import Lean.Compiler.LCNF.Internalize public import Lean.Compiler.LCNF.MonoTypes import Lean.Compiler.BorrowedAnnotation import Lean.Compiler.ImplementedByAttr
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
lean_object* lean_array_get_size(lean_object*);
uint64_t l_Lean_instHashableFVarId_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instInhabitedParam_default___redArg();
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadEIO___redArg();
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instInhabitedCode_default__1___redArg();
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_instInhabitedReaderT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isErased(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_getOtherDeclBaseType(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instantiateForall(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_getParamTypes(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lean_Compiler_LCNF_toMonoType(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkParam(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_instEmptyCollectionFVarIdHashSet;
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_getBinderName(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
uint8_t l_Lean_Compiler_LCNF_isRuntimeBuiltinType(lean_object*);
lean_object* l_Lean_mkCasesOnName(lean_object*);
lean_object* l_Lean_Compiler_getImplementedBy_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_hasTrivialStructure_x3f(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t l_Lean_isMarkedBorrowed(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Code_inferType(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkLetDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instMonadCompilerM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instMonadCompilerM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instInhabitedLetValue_default___redArg();
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_Compiler_LCNF_LCtx_eraseParam(uint8_t, lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_LCtx_addLetDecl(uint8_t, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_attachCodeDecls___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkForallParams(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Decl_saveMono___redArg(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Lean_Compiler_LCNF_Internalize_internalizeParam(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkAuxLetDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_registerTraceClass(lean_object*, uint8_t, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_maxLeaves;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_getStructCtor_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_getStructCtor_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f_spec__0(size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f___closed__0;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_markEscaping___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_markEscaping(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_markEscaping___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_markArg___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_markArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_markArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Compiler_LCNF_FlattenStructParams_collectUses___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_collectUses___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_FlattenStructParams_collectUses___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_collectUses(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_collectUses___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_leaf_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_leaf_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_node_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_node_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "_inhabitedExprDummy"};
static const lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(37, 247, 56, 151, 29, 116, 116, 243)}};
static const lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__1_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__2;
static lean_once_cell_t l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__3;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_numLeaves(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_Shape_numLeaves_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_Shape_numLeaves_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_numLeaves___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__5(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Compiler_LCNF_FlattenStructParams_computeShape___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_computeShape___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_FlattenStructParams_computeShape___closed__0_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Compiler_LCNF_FlattenStructParams_computeShape___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_computeShape___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_FlattenStructParams_computeShape___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_computeShape(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_computeShape___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__4___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__0;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__1 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__1_value;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__2 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__2_value;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_instMonadCompilerM___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__3 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__3_value;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_instMonadCompilerM___lam__1___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__4 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__4_value;
static lean_once_cell_t l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__5;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__2_value;
static const lean_string_object l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "Lean.Compiler.LCNF.FlattenStructParams.mkCtorValue"};
static const lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__1_value;
static const lean_string_object l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "Lean.Compiler.LCNF.FlattenStructParams"};
static const lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__3;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_FlattenStructParams_mkLeafArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_s"};
static const lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_mkLeafArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_FlattenStructParams_mkLeafArg___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_FlattenStructParams_mkLeafArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_FlattenStructParams_mkLeafArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(102, 91, 240, 20, 17, 63, 213, 44)}};
static const lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_mkLeafArg___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_FlattenStructParams_mkLeafArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_mkLeafArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__1(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_mkLeafArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_rebuild(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuild_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuild_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__0_value)}};
static const lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__1_value;
static const lean_string_object l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "Lean.Compiler.LCNF.FlattenStructParams.rebuildReturns"};
static const lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__2_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__3;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FlattenStructParams_destruct_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_f"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FlattenStructParams_destruct_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FlattenStructParams_destruct_spec__1___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FlattenStructParams_destruct_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FlattenStructParams_destruct_spec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(253, 65, 185, 154, 193, 83, 240, 170)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FlattenStructParams_destruct_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FlattenStructParams_destruct_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FlattenStructParams_destruct_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FlattenStructParams_destruct_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_FlattenStructParams_destruct_go___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "Lean.Compiler.LCNF.FlattenStructParams.destruct"};
static const lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__1;
static const lean_array_object l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__2_value;
static const lean_array_object l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__3_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__4;
static lean_once_cell_t l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__5;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_destruct(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_FlattenStructParams_destruct_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_FlattenStructParams_destruct_go___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_FlattenStructParams_destruct_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_destruct___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_x"};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___closed__0_value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___closed__0_value),LEAN_SCALAR_PTR_LITERAL(181, 1, 28, 251, 11, 9, 217, 106)}};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___closed__1 = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__2(size_t, size_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__0(lean_object*, uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__0;
static lean_once_cell_t l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__1;
static lean_once_cell_t l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__2;
static const lean_ctor_object l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__3_value;
static const lean_string_object l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_flat"};
static const lean_object* l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__4_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__4_value),LEAN_SCALAR_PTR_LITERAL(20, 108, 120, 89, 43, 96, 33, 196)}};
static const lean_object* l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__5_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__6 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_flattenStructParams(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_flattenStructParams___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_flattenStructParams_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_flattenStructParams_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_flattenStructParams___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_flattenStructParams___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_flattenStructParams___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_flattenStructParams___lam__0___boxed, .m_arity = 7, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Compiler_LCNF_flattenStructParams___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_flattenStructParams___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_flattenStructParams___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "flattenStructParams"};
static const lean_object* l_Lean_Compiler_LCNF_flattenStructParams___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_flattenStructParams___closed__1_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_flattenStructParams___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_flattenStructParams___closed__1_value),LEAN_SCALAR_PTR_LITERAL(45, 119, 57, 194, 255, 57, 27, 60)}};
static const lean_object* l_Lean_Compiler_LCNF_flattenStructParams___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_flattenStructParams___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_flattenStructParams___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 8, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_flattenStructParams___closed__2_value),((lean_object*)&l_Lean_Compiler_LCNF_flattenStructParams___closed__0_value),LEAN_SCALAR_PTR_LITERAL(1, 1, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Compiler_LCNF_flattenStructParams___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_flattenStructParams___closed__3_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_flattenStructParams = (const lean_object*)&l_Lean_Compiler_LCNF_flattenStructParams___closed__3_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Compiler"};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(253, 55, 142, 128, 91, 63, 88, 28)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_flattenStructParams___closed__1_value),LEAN_SCALAR_PTR_LITERAL(235, 112, 118, 113, 159, 187, 255, 222)}};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(72, 245, 227, 28, 172, 102, 215, 20)}};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LCNF"};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(225, 25, 15, 1, 146, 18, 87, 58)}};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "FlattenStructParams"};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(108, 182, 226, 43, 78, 249, 80, 107)}};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(237, 124, 137, 237, 10, 42, 221, 213)}};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(88, 244, 62, 23, 40, 39, 221, 170)}};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(114, 170, 48, 191, 50, 110, 150, 110)}};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(179, 60, 192, 75, 14, 139, 148, 124)}};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(50, 120, 204, 65, 71, 81, 136, 152)}};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(91, 103, 167, 23, 255, 56, 116, 212)}};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(102, 158, 42, 36, 163, 244, 121, 48)}};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(164, 57, 25, 84, 89, 188, 205, 36)}};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(69, 157, 44, 103, 134, 121, 197, 107)}};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(248, 230, 14, 16, 92, 61, 123, 15)}};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2____boxed(lean_object*);
static lean_object* _init_l_Lean_Compiler_LCNF_FlattenStructParams_maxLeaves(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = lean_unsigned_to_nat(16u);
return v___x_1_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_getStructCtor_x3f(lean_object* v_type_2_, lean_object* v_a_3_, lean_object* v_a_4_){
_start:
{
lean_object* v___x_15_; 
v___x_15_ = l_Lean_Expr_getAppFn(v_type_2_);
if (lean_obj_tag(v___x_15_) == 4)
{
lean_object* v_declName_16_; uint8_t v___x_17_; 
v_declName_16_ = lean_ctor_get(v___x_15_, 0);
lean_inc(v_declName_16_);
lean_dec_ref_known(v___x_15_, 2);
v___x_17_ = l_Lean_Compiler_LCNF_isRuntimeBuiltinType(v_declName_16_);
if (v___x_17_ == 0)
{
lean_object* v___x_18_; lean_object* v_env_22_; lean_object* v___x_23_; 
v___x_18_ = lean_st_ref_get(v_a_4_);
v_env_22_ = lean_ctor_get(v___x_18_, 0);
lean_inc_ref_n(v_env_22_, 2);
lean_dec(v___x_18_);
lean_inc(v_declName_16_);
v___x_23_ = l_Lean_Environment_find_x3f(v_env_22_, v_declName_16_, v___x_17_);
if (lean_obj_tag(v___x_23_) == 1)
{
lean_object* v_val_24_; 
v_val_24_ = lean_ctor_get(v___x_23_, 0);
lean_inc(v_val_24_);
lean_dec_ref_known(v___x_23_, 1);
if (lean_obj_tag(v_val_24_) == 5)
{
lean_object* v_val_25_; uint8_t v_isRec_26_; 
v_val_25_ = lean_ctor_get(v_val_24_, 0);
lean_inc_ref(v_val_25_);
lean_dec_ref_known(v_val_24_, 1);
v_isRec_26_ = lean_ctor_get_uint8(v_val_25_, sizeof(void*)*6);
if (v_isRec_26_ == 0)
{
uint8_t v_isUnsafe_27_; 
v_isUnsafe_27_ = lean_ctor_get_uint8(v_val_25_, sizeof(void*)*6 + 1);
if (v_isUnsafe_27_ == 0)
{
lean_object* v_numIndices_28_; lean_object* v_ctors_29_; lean_object* v___x_30_; uint8_t v___x_31_; 
v_numIndices_28_ = lean_ctor_get(v_val_25_, 2);
lean_inc(v_numIndices_28_);
v_ctors_29_ = lean_ctor_get(v_val_25_, 4);
lean_inc(v_ctors_29_);
lean_dec_ref(v_val_25_);
v___x_30_ = lean_unsigned_to_nat(0u);
v___x_31_ = lean_nat_dec_eq(v_numIndices_28_, v___x_30_);
lean_dec(v_numIndices_28_);
if (v___x_31_ == 0)
{
lean_dec(v_ctors_29_);
lean_dec_ref(v_env_22_);
lean_dec(v_declName_16_);
goto v___jp_19_;
}
else
{
if (lean_obj_tag(v_ctors_29_) == 1)
{
lean_object* v_tail_32_; 
v_tail_32_ = lean_ctor_get(v_ctors_29_, 1);
if (lean_obj_tag(v_tail_32_) == 0)
{
lean_object* v_head_33_; lean_object* v___x_34_; lean_object* v___x_35_; 
v_head_33_ = lean_ctor_get(v_ctors_29_, 0);
lean_inc(v_head_33_);
lean_dec_ref_known(v_ctors_29_, 2);
lean_inc(v_declName_16_);
v___x_34_ = l_Lean_mkCasesOnName(v_declName_16_);
lean_inc_ref(v_env_22_);
v___x_35_ = l_Lean_Compiler_getImplementedBy_x3f(v_env_22_, v___x_34_);
if (lean_obj_tag(v___x_35_) == 0)
{
lean_object* v___x_36_; 
v___x_36_ = l_Lean_Compiler_LCNF_hasTrivialStructure_x3f(v_declName_16_, v_a_3_, v_a_4_);
if (lean_obj_tag(v___x_36_) == 0)
{
lean_object* v_a_37_; lean_object* v___x_39_; uint8_t v_isShared_40_; uint8_t v_isSharedCheck_64_; 
v_a_37_ = lean_ctor_get(v___x_36_, 0);
v_isSharedCheck_64_ = !lean_is_exclusive(v___x_36_);
if (v_isSharedCheck_64_ == 0)
{
v___x_39_ = v___x_36_;
v_isShared_40_ = v_isSharedCheck_64_;
goto v_resetjp_38_;
}
else
{
lean_inc(v_a_37_);
lean_dec(v___x_36_);
v___x_39_ = lean_box(0);
v_isShared_40_ = v_isSharedCheck_64_;
goto v_resetjp_38_;
}
v_resetjp_38_:
{
if (lean_obj_tag(v_a_37_) == 0)
{
lean_object* v___x_41_; 
v___x_41_ = l_Lean_Environment_find_x3f(v_env_22_, v_head_33_, v___x_17_);
if (lean_obj_tag(v___x_41_) == 1)
{
lean_object* v_val_42_; lean_object* v___x_44_; uint8_t v_isShared_45_; uint8_t v_isSharedCheck_59_; 
v_val_42_ = lean_ctor_get(v___x_41_, 0);
v_isSharedCheck_59_ = !lean_is_exclusive(v___x_41_);
if (v_isSharedCheck_59_ == 0)
{
v___x_44_ = v___x_41_;
v_isShared_45_ = v_isSharedCheck_59_;
goto v_resetjp_43_;
}
else
{
lean_inc(v_val_42_);
lean_dec(v___x_41_);
v___x_44_ = lean_box(0);
v_isShared_45_ = v_isSharedCheck_59_;
goto v_resetjp_43_;
}
v_resetjp_43_:
{
if (lean_obj_tag(v_val_42_) == 6)
{
lean_object* v_val_46_; lean_object* v_numFields_47_; uint8_t v___x_48_; 
v_val_46_ = lean_ctor_get(v_val_42_, 0);
lean_inc_ref(v_val_46_);
lean_dec_ref_known(v_val_42_, 1);
v_numFields_47_ = lean_ctor_get(v_val_46_, 4);
v___x_48_ = lean_nat_dec_eq(v_numFields_47_, v___x_30_);
if (v___x_48_ == 0)
{
lean_object* v___x_50_; 
if (v_isShared_45_ == 0)
{
lean_ctor_set(v___x_44_, 0, v_val_46_);
v___x_50_ = v___x_44_;
goto v_reusejp_49_;
}
else
{
lean_object* v_reuseFailAlloc_54_; 
v_reuseFailAlloc_54_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_54_, 0, v_val_46_);
v___x_50_ = v_reuseFailAlloc_54_;
goto v_reusejp_49_;
}
v_reusejp_49_:
{
lean_object* v___x_52_; 
if (v_isShared_40_ == 0)
{
lean_ctor_set(v___x_39_, 0, v___x_50_);
v___x_52_ = v___x_39_;
goto v_reusejp_51_;
}
else
{
lean_object* v_reuseFailAlloc_53_; 
v_reuseFailAlloc_53_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_53_, 0, v___x_50_);
v___x_52_ = v_reuseFailAlloc_53_;
goto v_reusejp_51_;
}
v_reusejp_51_:
{
return v___x_52_;
}
}
}
else
{
lean_object* v___x_55_; lean_object* v___x_57_; 
lean_dec_ref(v_val_46_);
lean_del_object(v___x_44_);
v___x_55_ = lean_box(0);
if (v_isShared_40_ == 0)
{
lean_ctor_set(v___x_39_, 0, v___x_55_);
v___x_57_ = v___x_39_;
goto v_reusejp_56_;
}
else
{
lean_object* v_reuseFailAlloc_58_; 
v_reuseFailAlloc_58_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_58_, 0, v___x_55_);
v___x_57_ = v_reuseFailAlloc_58_;
goto v_reusejp_56_;
}
v_reusejp_56_:
{
return v___x_57_;
}
}
}
else
{
lean_del_object(v___x_44_);
lean_dec(v_val_42_);
lean_del_object(v___x_39_);
goto v___jp_12_;
}
}
}
else
{
lean_dec(v___x_41_);
lean_del_object(v___x_39_);
goto v___jp_12_;
}
}
else
{
lean_object* v___x_60_; lean_object* v___x_62_; 
lean_dec_ref_known(v_a_37_, 1);
lean_dec(v_head_33_);
lean_dec_ref(v_env_22_);
v___x_60_ = lean_box(0);
if (v_isShared_40_ == 0)
{
lean_ctor_set(v___x_39_, 0, v___x_60_);
v___x_62_ = v___x_39_;
goto v_reusejp_61_;
}
else
{
lean_object* v_reuseFailAlloc_63_; 
v_reuseFailAlloc_63_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_63_, 0, v___x_60_);
v___x_62_ = v_reuseFailAlloc_63_;
goto v_reusejp_61_;
}
v_reusejp_61_:
{
return v___x_62_;
}
}
}
}
else
{
lean_object* v_a_65_; lean_object* v___x_67_; uint8_t v_isShared_68_; uint8_t v_isSharedCheck_72_; 
lean_dec(v_head_33_);
lean_dec_ref(v_env_22_);
v_a_65_ = lean_ctor_get(v___x_36_, 0);
v_isSharedCheck_72_ = !lean_is_exclusive(v___x_36_);
if (v_isSharedCheck_72_ == 0)
{
v___x_67_ = v___x_36_;
v_isShared_68_ = v_isSharedCheck_72_;
goto v_resetjp_66_;
}
else
{
lean_inc(v_a_65_);
lean_dec(v___x_36_);
v___x_67_ = lean_box(0);
v_isShared_68_ = v_isSharedCheck_72_;
goto v_resetjp_66_;
}
v_resetjp_66_:
{
lean_object* v___x_70_; 
if (v_isShared_68_ == 0)
{
v___x_70_ = v___x_67_;
goto v_reusejp_69_;
}
else
{
lean_object* v_reuseFailAlloc_71_; 
v_reuseFailAlloc_71_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_71_, 0, v_a_65_);
v___x_70_ = v_reuseFailAlloc_71_;
goto v_reusejp_69_;
}
v_reusejp_69_:
{
return v___x_70_;
}
}
}
}
else
{
lean_object* v___x_74_; uint8_t v_isShared_75_; uint8_t v_isSharedCheck_80_; 
lean_dec(v_head_33_);
lean_dec_ref(v_env_22_);
lean_dec(v_declName_16_);
v_isSharedCheck_80_ = !lean_is_exclusive(v___x_35_);
if (v_isSharedCheck_80_ == 0)
{
lean_object* v_unused_81_; 
v_unused_81_ = lean_ctor_get(v___x_35_, 0);
lean_dec(v_unused_81_);
v___x_74_ = v___x_35_;
v_isShared_75_ = v_isSharedCheck_80_;
goto v_resetjp_73_;
}
else
{
lean_dec(v___x_35_);
v___x_74_ = lean_box(0);
v_isShared_75_ = v_isSharedCheck_80_;
goto v_resetjp_73_;
}
v_resetjp_73_:
{
lean_object* v___x_76_; lean_object* v___x_78_; 
v___x_76_ = lean_box(0);
if (v_isShared_75_ == 0)
{
lean_ctor_set_tag(v___x_74_, 0);
lean_ctor_set(v___x_74_, 0, v___x_76_);
v___x_78_ = v___x_74_;
goto v_reusejp_77_;
}
else
{
lean_object* v_reuseFailAlloc_79_; 
v_reuseFailAlloc_79_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_79_, 0, v___x_76_);
v___x_78_ = v_reuseFailAlloc_79_;
goto v_reusejp_77_;
}
v_reusejp_77_:
{
return v___x_78_;
}
}
}
}
else
{
lean_dec_ref_known(v_ctors_29_, 2);
lean_dec_ref(v_env_22_);
lean_dec(v_declName_16_);
goto v___jp_9_;
}
}
else
{
lean_dec(v_ctors_29_);
lean_dec_ref(v_env_22_);
lean_dec(v_declName_16_);
goto v___jp_9_;
}
}
}
else
{
lean_dec_ref(v_val_25_);
lean_dec_ref(v_env_22_);
lean_dec(v_declName_16_);
goto v___jp_19_;
}
}
else
{
lean_dec_ref(v_val_25_);
lean_dec_ref(v_env_22_);
lean_dec(v_declName_16_);
goto v___jp_19_;
}
}
else
{
lean_dec(v_val_24_);
lean_dec_ref(v_env_22_);
lean_dec(v_declName_16_);
goto v___jp_6_;
}
}
else
{
lean_dec(v___x_23_);
lean_dec_ref(v_env_22_);
lean_dec(v_declName_16_);
goto v___jp_6_;
}
v___jp_19_:
{
lean_object* v___x_20_; lean_object* v___x_21_; 
v___x_20_ = lean_box(0);
v___x_21_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_21_, 0, v___x_20_);
return v___x_21_;
}
}
else
{
lean_object* v___x_82_; lean_object* v___x_83_; 
lean_dec(v_declName_16_);
v___x_82_ = lean_box(0);
v___x_83_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_83_, 0, v___x_82_);
return v___x_83_;
}
}
else
{
lean_object* v___x_84_; lean_object* v___x_85_; 
lean_dec_ref(v___x_15_);
v___x_84_ = lean_box(0);
v___x_85_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_85_, 0, v___x_84_);
return v___x_85_;
}
v___jp_6_:
{
lean_object* v___x_7_; lean_object* v___x_8_; 
v___x_7_ = lean_box(0);
v___x_8_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_8_, 0, v___x_7_);
return v___x_8_;
}
v___jp_9_:
{
lean_object* v___x_10_; lean_object* v___x_11_; 
v___x_10_ = lean_box(0);
v___x_11_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_11_, 0, v___x_10_);
return v___x_11_;
}
v___jp_12_:
{
lean_object* v___x_13_; lean_object* v___x_14_; 
v___x_13_ = lean_box(0);
v___x_14_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_14_, 0, v___x_13_);
return v___x_14_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_getStructCtor_x3f___boxed(lean_object* v_type_86_, lean_object* v_a_87_, lean_object* v_a_88_, lean_object* v_a_89_){
_start:
{
lean_object* v_res_90_; 
v_res_90_ = l_Lean_Compiler_LCNF_FlattenStructParams_getStructCtor_x3f(v_type_86_, v_a_87_, v_a_88_);
lean_dec(v_a_88_);
lean_dec_ref(v_a_87_);
lean_dec_ref(v_type_86_);
return v_res_90_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f_spec__0(size_t v_sz_91_, size_t v_i_92_, lean_object* v_bs_93_, lean_object* v___y_94_, lean_object* v___y_95_){
_start:
{
uint8_t v___x_97_; 
v___x_97_ = lean_usize_dec_lt(v_i_92_, v_sz_91_);
if (v___x_97_ == 0)
{
lean_object* v___x_98_; 
v___x_98_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_98_, 0, v_bs_93_);
return v___x_98_;
}
else
{
lean_object* v_v_99_; lean_object* v___x_100_; lean_object* v_bs_x27_101_; lean_object* v___x_102_; 
v_v_99_ = lean_array_uget(v_bs_93_, v_i_92_);
v___x_100_ = lean_unsigned_to_nat(0u);
v_bs_x27_101_ = lean_array_uset(v_bs_93_, v_i_92_, v___x_100_);
v___x_102_ = l_Lean_Compiler_LCNF_toMonoType(v_v_99_, v___y_94_, v___y_95_);
if (lean_obj_tag(v___x_102_) == 0)
{
lean_object* v_a_103_; size_t v___x_104_; size_t v___x_105_; lean_object* v___x_106_; 
v_a_103_ = lean_ctor_get(v___x_102_, 0);
lean_inc(v_a_103_);
lean_dec_ref_known(v___x_102_, 1);
v___x_104_ = ((size_t)1ULL);
v___x_105_ = lean_usize_add(v_i_92_, v___x_104_);
v___x_106_ = lean_array_uset(v_bs_x27_101_, v_i_92_, v_a_103_);
v_i_92_ = v___x_105_;
v_bs_93_ = v___x_106_;
goto _start;
}
else
{
lean_object* v_a_108_; lean_object* v___x_110_; uint8_t v_isShared_111_; uint8_t v_isSharedCheck_115_; 
lean_dec_ref(v_bs_x27_101_);
v_a_108_ = lean_ctor_get(v___x_102_, 0);
v_isSharedCheck_115_ = !lean_is_exclusive(v___x_102_);
if (v_isSharedCheck_115_ == 0)
{
v___x_110_ = v___x_102_;
v_isShared_111_ = v_isSharedCheck_115_;
goto v_resetjp_109_;
}
else
{
lean_inc(v_a_108_);
lean_dec(v___x_102_);
v___x_110_ = lean_box(0);
v_isShared_111_ = v_isSharedCheck_115_;
goto v_resetjp_109_;
}
v_resetjp_109_:
{
lean_object* v___x_113_; 
if (v_isShared_111_ == 0)
{
v___x_113_ = v___x_110_;
goto v_reusejp_112_;
}
else
{
lean_object* v_reuseFailAlloc_114_; 
v_reuseFailAlloc_114_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_114_, 0, v_a_108_);
v___x_113_ = v_reuseFailAlloc_114_;
goto v_reusejp_112_;
}
v_reusejp_112_:
{
return v___x_113_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f_spec__0___boxed(lean_object* v_sz_116_, lean_object* v_i_117_, lean_object* v_bs_118_, lean_object* v___y_119_, lean_object* v___y_120_, lean_object* v___y_121_){
_start:
{
size_t v_sz_boxed_122_; size_t v_i_boxed_123_; lean_object* v_res_124_; 
v_sz_boxed_122_ = lean_unbox_usize(v_sz_116_);
lean_dec(v_sz_116_);
v_i_boxed_123_ = lean_unbox_usize(v_i_117_);
lean_dec(v_i_117_);
v_res_124_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f_spec__0(v_sz_boxed_122_, v_i_boxed_123_, v_bs_118_, v___y_119_, v___y_120_);
lean_dec(v___y_120_);
lean_dec_ref(v___y_119_);
return v_res_124_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f___closed__0(void){
_start:
{
lean_object* v___x_125_; lean_object* v_dummy_126_; 
v___x_125_ = lean_box(0);
v_dummy_126_ = l_Lean_Expr_sort___override(v___x_125_);
return v_dummy_126_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f(lean_object* v_ctorInfo_127_, lean_object* v_type_128_, lean_object* v_a_129_, lean_object* v_a_130_){
_start:
{
lean_object* v_toConstantVal_132_; lean_object* v_numParams_133_; lean_object* v_numFields_134_; lean_object* v_nargs_135_; lean_object* v_dummy_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v_args_140_; lean_object* v___x_141_; uint8_t v___x_142_; 
v_toConstantVal_132_ = lean_ctor_get(v_ctorInfo_127_, 0);
lean_inc_ref(v_toConstantVal_132_);
v_numParams_133_ = lean_ctor_get(v_ctorInfo_127_, 3);
lean_inc(v_numParams_133_);
v_numFields_134_ = lean_ctor_get(v_ctorInfo_127_, 4);
lean_inc(v_numFields_134_);
lean_dec_ref(v_ctorInfo_127_);
v_nargs_135_ = l_Lean_Expr_getAppNumArgs(v_type_128_);
v_dummy_136_ = lean_obj_once(&l_Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f___closed__0, &l_Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f___closed__0_once, _init_l_Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f___closed__0);
lean_inc(v_nargs_135_);
v___x_137_ = lean_mk_array(v_nargs_135_, v_dummy_136_);
v___x_138_ = lean_unsigned_to_nat(1u);
v___x_139_ = lean_nat_sub(v_nargs_135_, v___x_138_);
lean_dec(v_nargs_135_);
v_args_140_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_type_128_, v___x_137_, v___x_139_);
v___x_141_ = lean_array_get_size(v_args_140_);
v___x_142_ = lean_nat_dec_eq(v___x_141_, v_numParams_133_);
lean_dec(v_numParams_133_);
if (v___x_142_ == 0)
{
lean_object* v___x_143_; lean_object* v___x_144_; 
lean_dec_ref(v_args_140_);
lean_dec(v_numFields_134_);
lean_dec_ref(v_toConstantVal_132_);
v___x_143_ = lean_box(0);
v___x_144_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_144_, 0, v___x_143_);
return v___x_144_;
}
else
{
lean_object* v_name_145_; lean_object* v___x_146_; lean_object* v___x_147_; 
v_name_145_ = lean_ctor_get(v_toConstantVal_132_, 0);
lean_inc(v_name_145_);
lean_dec_ref(v_toConstantVal_132_);
v___x_146_ = lean_box(0);
v___x_147_ = l_Lean_Compiler_LCNF_getOtherDeclBaseType(v_name_145_, v___x_146_, v_a_129_, v_a_130_);
if (lean_obj_tag(v___x_147_) == 0)
{
lean_object* v_a_148_; lean_object* v___x_149_; 
v_a_148_ = lean_ctor_get(v___x_147_, 0);
lean_inc(v_a_148_);
lean_dec_ref_known(v___x_147_, 1);
v___x_149_ = l_Lean_Compiler_LCNF_instantiateForall(v_a_148_, v_args_140_, v_a_129_, v_a_130_);
lean_dec_ref(v_args_140_);
if (lean_obj_tag(v___x_149_) == 0)
{
lean_object* v_a_150_; lean_object* v___x_152_; uint8_t v_isShared_153_; uint8_t v_isSharedCheck_181_; 
v_a_150_ = lean_ctor_get(v___x_149_, 0);
v_isSharedCheck_181_ = !lean_is_exclusive(v___x_149_);
if (v_isSharedCheck_181_ == 0)
{
v___x_152_ = v___x_149_;
v_isShared_153_ = v_isSharedCheck_181_;
goto v_resetjp_151_;
}
else
{
lean_inc(v_a_150_);
lean_dec(v___x_149_);
v___x_152_ = lean_box(0);
v_isShared_153_ = v_isSharedCheck_181_;
goto v_resetjp_151_;
}
v_resetjp_151_:
{
lean_object* v___x_154_; lean_object* v___x_155_; uint8_t v___x_156_; 
v___x_154_ = l_Lean_Compiler_LCNF_getParamTypes(v_a_150_);
v___x_155_ = lean_array_get_size(v___x_154_);
v___x_156_ = lean_nat_dec_eq(v___x_155_, v_numFields_134_);
lean_dec(v_numFields_134_);
if (v___x_156_ == 0)
{
lean_object* v___x_157_; lean_object* v___x_159_; 
lean_dec_ref(v___x_154_);
v___x_157_ = lean_box(0);
if (v_isShared_153_ == 0)
{
lean_ctor_set(v___x_152_, 0, v___x_157_);
v___x_159_ = v___x_152_;
goto v_reusejp_158_;
}
else
{
lean_object* v_reuseFailAlloc_160_; 
v_reuseFailAlloc_160_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_160_, 0, v___x_157_);
v___x_159_ = v_reuseFailAlloc_160_;
goto v_reusejp_158_;
}
v_reusejp_158_:
{
return v___x_159_;
}
}
else
{
size_t v_sz_161_; size_t v___x_162_; lean_object* v___x_163_; 
lean_del_object(v___x_152_);
v_sz_161_ = lean_array_size(v___x_154_);
v___x_162_ = ((size_t)0ULL);
v___x_163_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f_spec__0(v_sz_161_, v___x_162_, v___x_154_, v_a_129_, v_a_130_);
if (lean_obj_tag(v___x_163_) == 0)
{
lean_object* v_a_164_; lean_object* v___x_166_; uint8_t v_isShared_167_; uint8_t v_isSharedCheck_172_; 
v_a_164_ = lean_ctor_get(v___x_163_, 0);
v_isSharedCheck_172_ = !lean_is_exclusive(v___x_163_);
if (v_isSharedCheck_172_ == 0)
{
v___x_166_ = v___x_163_;
v_isShared_167_ = v_isSharedCheck_172_;
goto v_resetjp_165_;
}
else
{
lean_inc(v_a_164_);
lean_dec(v___x_163_);
v___x_166_ = lean_box(0);
v_isShared_167_ = v_isSharedCheck_172_;
goto v_resetjp_165_;
}
v_resetjp_165_:
{
lean_object* v___x_168_; lean_object* v___x_170_; 
v___x_168_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_168_, 0, v_a_164_);
if (v_isShared_167_ == 0)
{
lean_ctor_set(v___x_166_, 0, v___x_168_);
v___x_170_ = v___x_166_;
goto v_reusejp_169_;
}
else
{
lean_object* v_reuseFailAlloc_171_; 
v_reuseFailAlloc_171_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_171_, 0, v___x_168_);
v___x_170_ = v_reuseFailAlloc_171_;
goto v_reusejp_169_;
}
v_reusejp_169_:
{
return v___x_170_;
}
}
}
else
{
lean_object* v_a_173_; lean_object* v___x_175_; uint8_t v_isShared_176_; uint8_t v_isSharedCheck_180_; 
v_a_173_ = lean_ctor_get(v___x_163_, 0);
v_isSharedCheck_180_ = !lean_is_exclusive(v___x_163_);
if (v_isSharedCheck_180_ == 0)
{
v___x_175_ = v___x_163_;
v_isShared_176_ = v_isSharedCheck_180_;
goto v_resetjp_174_;
}
else
{
lean_inc(v_a_173_);
lean_dec(v___x_163_);
v___x_175_ = lean_box(0);
v_isShared_176_ = v_isSharedCheck_180_;
goto v_resetjp_174_;
}
v_resetjp_174_:
{
lean_object* v___x_178_; 
if (v_isShared_176_ == 0)
{
v___x_178_ = v___x_175_;
goto v_reusejp_177_;
}
else
{
lean_object* v_reuseFailAlloc_179_; 
v_reuseFailAlloc_179_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_179_, 0, v_a_173_);
v___x_178_ = v_reuseFailAlloc_179_;
goto v_reusejp_177_;
}
v_reusejp_177_:
{
return v___x_178_;
}
}
}
}
}
}
else
{
lean_object* v_a_182_; lean_object* v___x_184_; uint8_t v_isShared_185_; uint8_t v_isSharedCheck_189_; 
lean_dec(v_numFields_134_);
v_a_182_ = lean_ctor_get(v___x_149_, 0);
v_isSharedCheck_189_ = !lean_is_exclusive(v___x_149_);
if (v_isSharedCheck_189_ == 0)
{
v___x_184_ = v___x_149_;
v_isShared_185_ = v_isSharedCheck_189_;
goto v_resetjp_183_;
}
else
{
lean_inc(v_a_182_);
lean_dec(v___x_149_);
v___x_184_ = lean_box(0);
v_isShared_185_ = v_isSharedCheck_189_;
goto v_resetjp_183_;
}
v_resetjp_183_:
{
lean_object* v___x_187_; 
if (v_isShared_185_ == 0)
{
v___x_187_ = v___x_184_;
goto v_reusejp_186_;
}
else
{
lean_object* v_reuseFailAlloc_188_; 
v_reuseFailAlloc_188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_188_, 0, v_a_182_);
v___x_187_ = v_reuseFailAlloc_188_;
goto v_reusejp_186_;
}
v_reusejp_186_:
{
return v___x_187_;
}
}
}
}
else
{
lean_object* v_a_190_; lean_object* v___x_192_; uint8_t v_isShared_193_; uint8_t v_isSharedCheck_197_; 
lean_dec_ref(v_args_140_);
lean_dec(v_numFields_134_);
v_a_190_ = lean_ctor_get(v___x_147_, 0);
v_isSharedCheck_197_ = !lean_is_exclusive(v___x_147_);
if (v_isSharedCheck_197_ == 0)
{
v___x_192_ = v___x_147_;
v_isShared_193_ = v_isSharedCheck_197_;
goto v_resetjp_191_;
}
else
{
lean_inc(v_a_190_);
lean_dec(v___x_147_);
v___x_192_ = lean_box(0);
v_isShared_193_ = v_isSharedCheck_197_;
goto v_resetjp_191_;
}
v_resetjp_191_:
{
lean_object* v___x_195_; 
if (v_isShared_193_ == 0)
{
v___x_195_ = v___x_192_;
goto v_reusejp_194_;
}
else
{
lean_object* v_reuseFailAlloc_196_; 
v_reuseFailAlloc_196_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_196_, 0, v_a_190_);
v___x_195_ = v_reuseFailAlloc_196_;
goto v_reusejp_194_;
}
v_reusejp_194_:
{
return v___x_195_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f___boxed(lean_object* v_ctorInfo_198_, lean_object* v_type_199_, lean_object* v_a_200_, lean_object* v_a_201_, lean_object* v_a_202_){
_start:
{
lean_object* v_res_203_; 
v_res_203_ = l_Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f(v_ctorInfo_198_, v_type_199_, v_a_200_, v_a_201_);
lean_dec(v_a_201_);
lean_dec_ref(v_a_200_);
return v_res_203_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0___redArg(lean_object* v_a_204_, lean_object* v_x_205_){
_start:
{
if (lean_obj_tag(v_x_205_) == 0)
{
uint8_t v___x_206_; 
v___x_206_ = 0;
return v___x_206_;
}
else
{
lean_object* v_key_207_; lean_object* v_tail_208_; uint8_t v___x_209_; 
v_key_207_ = lean_ctor_get(v_x_205_, 0);
v_tail_208_ = lean_ctor_get(v_x_205_, 2);
v___x_209_ = l_Lean_instBEqFVarId_beq(v_key_207_, v_a_204_);
if (v___x_209_ == 0)
{
v_x_205_ = v_tail_208_;
goto _start;
}
else
{
return v___x_209_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0___redArg___boxed(lean_object* v_a_211_, lean_object* v_x_212_){
_start:
{
uint8_t v_res_213_; lean_object* v_r_214_; 
v_res_213_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0___redArg(v_a_211_, v_x_212_);
lean_dec(v_x_212_);
lean_dec(v_a_211_);
v_r_214_ = lean_box(v_res_213_);
return v_r_214_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_x_215_, lean_object* v_x_216_){
_start:
{
if (lean_obj_tag(v_x_216_) == 0)
{
return v_x_215_;
}
else
{
lean_object* v_key_217_; lean_object* v_value_218_; lean_object* v_tail_219_; lean_object* v___x_221_; uint8_t v_isShared_222_; uint8_t v_isSharedCheck_242_; 
v_key_217_ = lean_ctor_get(v_x_216_, 0);
v_value_218_ = lean_ctor_get(v_x_216_, 1);
v_tail_219_ = lean_ctor_get(v_x_216_, 2);
v_isSharedCheck_242_ = !lean_is_exclusive(v_x_216_);
if (v_isSharedCheck_242_ == 0)
{
v___x_221_ = v_x_216_;
v_isShared_222_ = v_isSharedCheck_242_;
goto v_resetjp_220_;
}
else
{
lean_inc(v_tail_219_);
lean_inc(v_value_218_);
lean_inc(v_key_217_);
lean_dec(v_x_216_);
v___x_221_ = lean_box(0);
v_isShared_222_ = v_isSharedCheck_242_;
goto v_resetjp_220_;
}
v_resetjp_220_:
{
lean_object* v___x_223_; uint64_t v___x_224_; uint64_t v___x_225_; uint64_t v___x_226_; uint64_t v_fold_227_; uint64_t v___x_228_; uint64_t v___x_229_; uint64_t v___x_230_; size_t v___x_231_; size_t v___x_232_; size_t v___x_233_; size_t v___x_234_; size_t v___x_235_; lean_object* v___x_236_; lean_object* v___x_238_; 
v___x_223_ = lean_array_get_size(v_x_215_);
v___x_224_ = l_Lean_instHashableFVarId_hash(v_key_217_);
v___x_225_ = 32ULL;
v___x_226_ = lean_uint64_shift_right(v___x_224_, v___x_225_);
v_fold_227_ = lean_uint64_xor(v___x_224_, v___x_226_);
v___x_228_ = 16ULL;
v___x_229_ = lean_uint64_shift_right(v_fold_227_, v___x_228_);
v___x_230_ = lean_uint64_xor(v_fold_227_, v___x_229_);
v___x_231_ = lean_uint64_to_usize(v___x_230_);
v___x_232_ = lean_usize_of_nat(v___x_223_);
v___x_233_ = ((size_t)1ULL);
v___x_234_ = lean_usize_sub(v___x_232_, v___x_233_);
v___x_235_ = lean_usize_land(v___x_231_, v___x_234_);
v___x_236_ = lean_array_uget_borrowed(v_x_215_, v___x_235_);
lean_inc(v___x_236_);
if (v_isShared_222_ == 0)
{
lean_ctor_set(v___x_221_, 2, v___x_236_);
v___x_238_ = v___x_221_;
goto v_reusejp_237_;
}
else
{
lean_object* v_reuseFailAlloc_241_; 
v_reuseFailAlloc_241_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_241_, 0, v_key_217_);
lean_ctor_set(v_reuseFailAlloc_241_, 1, v_value_218_);
lean_ctor_set(v_reuseFailAlloc_241_, 2, v___x_236_);
v___x_238_ = v_reuseFailAlloc_241_;
goto v_reusejp_237_;
}
v_reusejp_237_:
{
lean_object* v___x_239_; 
v___x_239_ = lean_array_uset(v_x_215_, v___x_235_, v___x_238_);
v_x_215_ = v___x_239_;
v_x_216_ = v_tail_219_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2___redArg(lean_object* v_i_243_, lean_object* v_source_244_, lean_object* v_target_245_){
_start:
{
lean_object* v___x_246_; uint8_t v___x_247_; 
v___x_246_ = lean_array_get_size(v_source_244_);
v___x_247_ = lean_nat_dec_lt(v_i_243_, v___x_246_);
if (v___x_247_ == 0)
{
lean_dec_ref(v_source_244_);
lean_dec(v_i_243_);
return v_target_245_;
}
else
{
lean_object* v_es_248_; lean_object* v___x_249_; lean_object* v_source_250_; lean_object* v_target_251_; lean_object* v___x_252_; lean_object* v___x_253_; 
v_es_248_ = lean_array_fget(v_source_244_, v_i_243_);
v___x_249_ = lean_box(0);
v_source_250_ = lean_array_fset(v_source_244_, v_i_243_, v___x_249_);
v_target_251_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2_spec__3___redArg(v_target_245_, v_es_248_);
v___x_252_ = lean_unsigned_to_nat(1u);
v___x_253_ = lean_nat_add(v_i_243_, v___x_252_);
lean_dec(v_i_243_);
v_i_243_ = v___x_253_;
v_source_244_ = v_source_250_;
v_target_245_ = v_target_251_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1___redArg(lean_object* v_data_255_){
_start:
{
lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v_nbuckets_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; 
v___x_256_ = lean_array_get_size(v_data_255_);
v___x_257_ = lean_unsigned_to_nat(2u);
v_nbuckets_258_ = lean_nat_mul(v___x_256_, v___x_257_);
v___x_259_ = lean_unsigned_to_nat(0u);
v___x_260_ = lean_box(0);
v___x_261_ = lean_mk_array(v_nbuckets_258_, v___x_260_);
v___x_262_ = lean_array_propagate_mark(v_data_255_, v___x_261_);
v___x_263_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2___redArg(v___x_259_, v_data_255_, v___x_262_);
return v___x_263_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0___redArg(lean_object* v_m_264_, lean_object* v_a_265_, lean_object* v_b_266_){
_start:
{
lean_object* v_size_267_; lean_object* v_buckets_268_; lean_object* v___x_269_; uint64_t v___x_270_; uint64_t v___x_271_; uint64_t v___x_272_; uint64_t v_fold_273_; uint64_t v___x_274_; uint64_t v___x_275_; uint64_t v___x_276_; size_t v___x_277_; size_t v___x_278_; size_t v___x_279_; size_t v___x_280_; size_t v___x_281_; lean_object* v_bkt_282_; uint8_t v___x_283_; 
v_size_267_ = lean_ctor_get(v_m_264_, 0);
v_buckets_268_ = lean_ctor_get(v_m_264_, 1);
v___x_269_ = lean_array_get_size(v_buckets_268_);
v___x_270_ = l_Lean_instHashableFVarId_hash(v_a_265_);
v___x_271_ = 32ULL;
v___x_272_ = lean_uint64_shift_right(v___x_270_, v___x_271_);
v_fold_273_ = lean_uint64_xor(v___x_270_, v___x_272_);
v___x_274_ = 16ULL;
v___x_275_ = lean_uint64_shift_right(v_fold_273_, v___x_274_);
v___x_276_ = lean_uint64_xor(v_fold_273_, v___x_275_);
v___x_277_ = lean_uint64_to_usize(v___x_276_);
v___x_278_ = lean_usize_of_nat(v___x_269_);
v___x_279_ = ((size_t)1ULL);
v___x_280_ = lean_usize_sub(v___x_278_, v___x_279_);
v___x_281_ = lean_usize_land(v___x_277_, v___x_280_);
v_bkt_282_ = lean_array_uget_borrowed(v_buckets_268_, v___x_281_);
v___x_283_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0___redArg(v_a_265_, v_bkt_282_);
if (v___x_283_ == 0)
{
lean_object* v___x_285_; uint8_t v_isShared_286_; uint8_t v_isSharedCheck_304_; 
lean_inc_ref(v_buckets_268_);
lean_inc(v_size_267_);
v_isSharedCheck_304_ = !lean_is_exclusive(v_m_264_);
if (v_isSharedCheck_304_ == 0)
{
lean_object* v_unused_305_; lean_object* v_unused_306_; 
v_unused_305_ = lean_ctor_get(v_m_264_, 1);
lean_dec(v_unused_305_);
v_unused_306_ = lean_ctor_get(v_m_264_, 0);
lean_dec(v_unused_306_);
v___x_285_ = v_m_264_;
v_isShared_286_ = v_isSharedCheck_304_;
goto v_resetjp_284_;
}
else
{
lean_dec(v_m_264_);
v___x_285_ = lean_box(0);
v_isShared_286_ = v_isSharedCheck_304_;
goto v_resetjp_284_;
}
v_resetjp_284_:
{
lean_object* v___x_287_; lean_object* v_size_x27_288_; lean_object* v___x_289_; lean_object* v_buckets_x27_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; uint8_t v___x_296_; 
v___x_287_ = lean_unsigned_to_nat(1u);
v_size_x27_288_ = lean_nat_add(v_size_267_, v___x_287_);
lean_dec(v_size_267_);
lean_inc(v_bkt_282_);
v___x_289_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_289_, 0, v_a_265_);
lean_ctor_set(v___x_289_, 1, v_b_266_);
lean_ctor_set(v___x_289_, 2, v_bkt_282_);
v_buckets_x27_290_ = lean_array_uset(v_buckets_268_, v___x_281_, v___x_289_);
v___x_291_ = lean_unsigned_to_nat(4u);
v___x_292_ = lean_nat_mul(v_size_x27_288_, v___x_291_);
v___x_293_ = lean_unsigned_to_nat(3u);
v___x_294_ = lean_nat_div(v___x_292_, v___x_293_);
lean_dec(v___x_292_);
v___x_295_ = lean_array_get_size(v_buckets_x27_290_);
v___x_296_ = lean_nat_dec_le(v___x_294_, v___x_295_);
lean_dec(v___x_294_);
if (v___x_296_ == 0)
{
lean_object* v_val_297_; lean_object* v___x_299_; 
v_val_297_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1___redArg(v_buckets_x27_290_);
if (v_isShared_286_ == 0)
{
lean_ctor_set(v___x_285_, 1, v_val_297_);
lean_ctor_set(v___x_285_, 0, v_size_x27_288_);
v___x_299_ = v___x_285_;
goto v_reusejp_298_;
}
else
{
lean_object* v_reuseFailAlloc_300_; 
v_reuseFailAlloc_300_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_300_, 0, v_size_x27_288_);
lean_ctor_set(v_reuseFailAlloc_300_, 1, v_val_297_);
v___x_299_ = v_reuseFailAlloc_300_;
goto v_reusejp_298_;
}
v_reusejp_298_:
{
return v___x_299_;
}
}
else
{
lean_object* v___x_302_; 
if (v_isShared_286_ == 0)
{
lean_ctor_set(v___x_285_, 1, v_buckets_x27_290_);
lean_ctor_set(v___x_285_, 0, v_size_x27_288_);
v___x_302_ = v___x_285_;
goto v_reusejp_301_;
}
else
{
lean_object* v_reuseFailAlloc_303_; 
v_reuseFailAlloc_303_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_303_, 0, v_size_x27_288_);
lean_ctor_set(v_reuseFailAlloc_303_, 1, v_buckets_x27_290_);
v___x_302_ = v_reuseFailAlloc_303_;
goto v_reusejp_301_;
}
v_reusejp_301_:
{
return v___x_302_;
}
}
}
}
else
{
lean_dec(v_b_266_);
lean_dec(v_a_265_);
return v_m_264_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_markEscaping___redArg(lean_object* v_fvarId_307_, lean_object* v_a_308_){
_start:
{
lean_object* v_escaping_309_; lean_object* v_fields_310_; lean_object* v___x_312_; uint8_t v_isShared_313_; uint8_t v_isSharedCheck_320_; 
v_escaping_309_ = lean_ctor_get(v_a_308_, 0);
v_fields_310_ = lean_ctor_get(v_a_308_, 1);
v_isSharedCheck_320_ = !lean_is_exclusive(v_a_308_);
if (v_isSharedCheck_320_ == 0)
{
v___x_312_ = v_a_308_;
v_isShared_313_ = v_isSharedCheck_320_;
goto v_resetjp_311_;
}
else
{
lean_inc(v_fields_310_);
lean_inc(v_escaping_309_);
lean_dec(v_a_308_);
v___x_312_ = lean_box(0);
v_isShared_313_ = v_isSharedCheck_320_;
goto v_resetjp_311_;
}
v_resetjp_311_:
{
lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_317_; 
v___x_314_ = lean_box(0);
v___x_315_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0___redArg(v_escaping_309_, v_fvarId_307_, v___x_314_);
if (v_isShared_313_ == 0)
{
lean_ctor_set(v___x_312_, 0, v___x_315_);
v___x_317_ = v___x_312_;
goto v_reusejp_316_;
}
else
{
lean_object* v_reuseFailAlloc_319_; 
v_reuseFailAlloc_319_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_319_, 0, v___x_315_);
lean_ctor_set(v_reuseFailAlloc_319_, 1, v_fields_310_);
v___x_317_ = v_reuseFailAlloc_319_;
goto v_reusejp_316_;
}
v_reusejp_316_:
{
lean_object* v___x_318_; 
v___x_318_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_318_, 0, v___x_314_);
lean_ctor_set(v___x_318_, 1, v___x_317_);
return v___x_318_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_markEscaping(lean_object* v_fvarId_321_, lean_object* v_a_322_, lean_object* v_a_323_){
_start:
{
lean_object* v___x_324_; 
v___x_324_ = l_Lean_Compiler_LCNF_FlattenStructParams_markEscaping___redArg(v_fvarId_321_, v_a_323_);
return v___x_324_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_markEscaping___boxed(lean_object* v_fvarId_325_, lean_object* v_a_326_, lean_object* v_a_327_){
_start:
{
lean_object* v_res_328_; 
v_res_328_ = l_Lean_Compiler_LCNF_FlattenStructParams_markEscaping(v_fvarId_325_, v_a_326_, v_a_327_);
lean_dec(v_a_326_);
return v_res_328_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0(lean_object* v_00_u03b2_329_, lean_object* v_m_330_, lean_object* v_a_331_, lean_object* v_b_332_){
_start:
{
lean_object* v___x_333_; 
v___x_333_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0___redArg(v_m_330_, v_a_331_, v_b_332_);
return v___x_333_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0(lean_object* v_00_u03b2_334_, lean_object* v_a_335_, lean_object* v_x_336_){
_start:
{
uint8_t v___x_337_; 
v___x_337_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0___redArg(v_a_335_, v_x_336_);
return v___x_337_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0___boxed(lean_object* v_00_u03b2_338_, lean_object* v_a_339_, lean_object* v_x_340_){
_start:
{
uint8_t v_res_341_; lean_object* v_r_342_; 
v_res_341_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0(v_00_u03b2_338_, v_a_339_, v_x_340_);
lean_dec(v_x_340_);
lean_dec(v_a_339_);
v_r_342_ = lean_box(v_res_341_);
return v_r_342_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1(lean_object* v_00_u03b2_343_, lean_object* v_data_344_){
_start:
{
lean_object* v___x_345_; 
v___x_345_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1___redArg(v_data_344_);
return v___x_345_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_346_, lean_object* v_i_347_, lean_object* v_source_348_, lean_object* v_target_349_){
_start:
{
lean_object* v___x_350_; 
v___x_350_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2___redArg(v_i_347_, v_source_348_, v_target_349_);
return v___x_350_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_351_, lean_object* v_x_352_, lean_object* v_x_353_){
_start:
{
lean_object* v___x_354_; 
v___x_354_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2_spec__3___redArg(v_x_352_, v_x_353_);
return v___x_354_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_markArg___redArg(lean_object* v_arg_355_, lean_object* v_a_356_){
_start:
{
if (lean_obj_tag(v_arg_355_) == 1)
{
lean_object* v_fvarId_357_; lean_object* v___x_358_; 
v_fvarId_357_ = lean_ctor_get(v_arg_355_, 0);
lean_inc(v_fvarId_357_);
lean_dec_ref_known(v_arg_355_, 1);
v___x_358_ = l_Lean_Compiler_LCNF_FlattenStructParams_markEscaping___redArg(v_fvarId_357_, v_a_356_);
return v___x_358_;
}
else
{
lean_object* v___x_359_; lean_object* v___x_360_; 
lean_dec(v_arg_355_);
v___x_359_ = lean_box(0);
v___x_360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_360_, 0, v___x_359_);
lean_ctor_set(v___x_360_, 1, v_a_356_);
return v___x_360_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_markArg(lean_object* v_arg_361_, lean_object* v_a_362_, lean_object* v_a_363_){
_start:
{
lean_object* v___x_364_; 
v___x_364_ = l_Lean_Compiler_LCNF_FlattenStructParams_markArg___redArg(v_arg_361_, v_a_363_);
return v___x_364_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_markArg___boxed(lean_object* v_arg_365_, lean_object* v_a_366_, lean_object* v_a_367_){
_start:
{
lean_object* v_res_368_; 
v_res_368_ = l_Lean_Compiler_LCNF_FlattenStructParams_markArg(v_arg_365_, v_a_366_, v_a_367_);
lean_dec(v_a_366_);
return v_res_368_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0___redArg(lean_object* v_as_369_, size_t v_i_370_, size_t v_stop_371_, lean_object* v_b_372_, lean_object* v___y_373_){
_start:
{
uint8_t v___x_374_; 
v___x_374_ = lean_usize_dec_eq(v_i_370_, v_stop_371_);
if (v___x_374_ == 0)
{
lean_object* v___x_375_; lean_object* v___x_376_; lean_object* v_fst_377_; lean_object* v_snd_378_; size_t v___x_379_; size_t v___x_380_; 
v___x_375_ = lean_array_uget_borrowed(v_as_369_, v_i_370_);
lean_inc(v___x_375_);
v___x_376_ = l_Lean_Compiler_LCNF_FlattenStructParams_markArg___redArg(v___x_375_, v___y_373_);
v_fst_377_ = lean_ctor_get(v___x_376_, 0);
lean_inc(v_fst_377_);
v_snd_378_ = lean_ctor_get(v___x_376_, 1);
lean_inc(v_snd_378_);
lean_dec_ref(v___x_376_);
v___x_379_ = ((size_t)1ULL);
v___x_380_ = lean_usize_add(v_i_370_, v___x_379_);
v_i_370_ = v___x_380_;
v_b_372_ = v_fst_377_;
v___y_373_ = v_snd_378_;
goto _start;
}
else
{
lean_object* v___x_382_; 
v___x_382_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_382_, 0, v_b_372_);
lean_ctor_set(v___x_382_, 1, v___y_373_);
return v___x_382_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0___redArg___boxed(lean_object* v_as_383_, lean_object* v_i_384_, lean_object* v_stop_385_, lean_object* v_b_386_, lean_object* v___y_387_){
_start:
{
size_t v_i_boxed_388_; size_t v_stop_boxed_389_; lean_object* v_res_390_; 
v_i_boxed_388_ = lean_unbox_usize(v_i_384_);
lean_dec(v_i_384_);
v_stop_boxed_389_ = lean_unbox_usize(v_stop_385_);
lean_dec(v_stop_385_);
v_res_390_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0___redArg(v_as_383_, v_i_boxed_388_, v_stop_boxed_389_, v_b_386_, v___y_387_);
lean_dec_ref(v_as_383_);
return v_res_390_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4_spec__5___redArg(lean_object* v_a_391_, lean_object* v_b_392_, lean_object* v_x_393_){
_start:
{
if (lean_obj_tag(v_x_393_) == 0)
{
lean_dec(v_b_392_);
lean_dec(v_a_391_);
return v_x_393_;
}
else
{
lean_object* v_key_394_; lean_object* v_value_395_; lean_object* v_tail_396_; lean_object* v___x_398_; uint8_t v_isShared_399_; uint8_t v_isSharedCheck_408_; 
v_key_394_ = lean_ctor_get(v_x_393_, 0);
v_value_395_ = lean_ctor_get(v_x_393_, 1);
v_tail_396_ = lean_ctor_get(v_x_393_, 2);
v_isSharedCheck_408_ = !lean_is_exclusive(v_x_393_);
if (v_isSharedCheck_408_ == 0)
{
v___x_398_ = v_x_393_;
v_isShared_399_ = v_isSharedCheck_408_;
goto v_resetjp_397_;
}
else
{
lean_inc(v_tail_396_);
lean_inc(v_value_395_);
lean_inc(v_key_394_);
lean_dec(v_x_393_);
v___x_398_ = lean_box(0);
v_isShared_399_ = v_isSharedCheck_408_;
goto v_resetjp_397_;
}
v_resetjp_397_:
{
uint8_t v___x_400_; 
v___x_400_ = l_Lean_instBEqFVarId_beq(v_key_394_, v_a_391_);
if (v___x_400_ == 0)
{
lean_object* v___x_401_; lean_object* v___x_403_; 
v___x_401_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4_spec__5___redArg(v_a_391_, v_b_392_, v_tail_396_);
if (v_isShared_399_ == 0)
{
lean_ctor_set(v___x_398_, 2, v___x_401_);
v___x_403_ = v___x_398_;
goto v_reusejp_402_;
}
else
{
lean_object* v_reuseFailAlloc_404_; 
v_reuseFailAlloc_404_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_404_, 0, v_key_394_);
lean_ctor_set(v_reuseFailAlloc_404_, 1, v_value_395_);
lean_ctor_set(v_reuseFailAlloc_404_, 2, v___x_401_);
v___x_403_ = v_reuseFailAlloc_404_;
goto v_reusejp_402_;
}
v_reusejp_402_:
{
return v___x_403_;
}
}
else
{
lean_object* v___x_406_; 
lean_dec(v_value_395_);
lean_dec(v_key_394_);
if (v_isShared_399_ == 0)
{
lean_ctor_set(v___x_398_, 1, v_b_392_);
lean_ctor_set(v___x_398_, 0, v_a_391_);
v___x_406_ = v___x_398_;
goto v_reusejp_405_;
}
else
{
lean_object* v_reuseFailAlloc_407_; 
v_reuseFailAlloc_407_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_407_, 0, v_a_391_);
lean_ctor_set(v_reuseFailAlloc_407_, 1, v_b_392_);
lean_ctor_set(v_reuseFailAlloc_407_, 2, v_tail_396_);
v___x_406_ = v_reuseFailAlloc_407_;
goto v_reusejp_405_;
}
v_reusejp_405_:
{
return v___x_406_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4___redArg(lean_object* v_m_409_, lean_object* v_a_410_, lean_object* v_b_411_){
_start:
{
lean_object* v_size_412_; lean_object* v_buckets_413_; lean_object* v___x_415_; uint8_t v_isShared_416_; uint8_t v_isSharedCheck_456_; 
v_size_412_ = lean_ctor_get(v_m_409_, 0);
v_buckets_413_ = lean_ctor_get(v_m_409_, 1);
v_isSharedCheck_456_ = !lean_is_exclusive(v_m_409_);
if (v_isSharedCheck_456_ == 0)
{
v___x_415_ = v_m_409_;
v_isShared_416_ = v_isSharedCheck_456_;
goto v_resetjp_414_;
}
else
{
lean_inc(v_buckets_413_);
lean_inc(v_size_412_);
lean_dec(v_m_409_);
v___x_415_ = lean_box(0);
v_isShared_416_ = v_isSharedCheck_456_;
goto v_resetjp_414_;
}
v_resetjp_414_:
{
lean_object* v___x_417_; uint64_t v___x_418_; uint64_t v___x_419_; uint64_t v___x_420_; uint64_t v_fold_421_; uint64_t v___x_422_; uint64_t v___x_423_; uint64_t v___x_424_; size_t v___x_425_; size_t v___x_426_; size_t v___x_427_; size_t v___x_428_; size_t v___x_429_; lean_object* v_bkt_430_; uint8_t v___x_431_; 
v___x_417_ = lean_array_get_size(v_buckets_413_);
v___x_418_ = l_Lean_instHashableFVarId_hash(v_a_410_);
v___x_419_ = 32ULL;
v___x_420_ = lean_uint64_shift_right(v___x_418_, v___x_419_);
v_fold_421_ = lean_uint64_xor(v___x_418_, v___x_420_);
v___x_422_ = 16ULL;
v___x_423_ = lean_uint64_shift_right(v_fold_421_, v___x_422_);
v___x_424_ = lean_uint64_xor(v_fold_421_, v___x_423_);
v___x_425_ = lean_uint64_to_usize(v___x_424_);
v___x_426_ = lean_usize_of_nat(v___x_417_);
v___x_427_ = ((size_t)1ULL);
v___x_428_ = lean_usize_sub(v___x_426_, v___x_427_);
v___x_429_ = lean_usize_land(v___x_425_, v___x_428_);
v_bkt_430_ = lean_array_uget_borrowed(v_buckets_413_, v___x_429_);
v___x_431_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0___redArg(v_a_410_, v_bkt_430_);
if (v___x_431_ == 0)
{
lean_object* v___x_432_; lean_object* v_size_x27_433_; lean_object* v___x_434_; lean_object* v_buckets_x27_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; uint8_t v___x_441_; 
v___x_432_ = lean_unsigned_to_nat(1u);
v_size_x27_433_ = lean_nat_add(v_size_412_, v___x_432_);
lean_dec(v_size_412_);
lean_inc(v_bkt_430_);
v___x_434_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_434_, 0, v_a_410_);
lean_ctor_set(v___x_434_, 1, v_b_411_);
lean_ctor_set(v___x_434_, 2, v_bkt_430_);
v_buckets_x27_435_ = lean_array_uset(v_buckets_413_, v___x_429_, v___x_434_);
v___x_436_ = lean_unsigned_to_nat(4u);
v___x_437_ = lean_nat_mul(v_size_x27_433_, v___x_436_);
v___x_438_ = lean_unsigned_to_nat(3u);
v___x_439_ = lean_nat_div(v___x_437_, v___x_438_);
lean_dec(v___x_437_);
v___x_440_ = lean_array_get_size(v_buckets_x27_435_);
v___x_441_ = lean_nat_dec_le(v___x_439_, v___x_440_);
lean_dec(v___x_439_);
if (v___x_441_ == 0)
{
lean_object* v_val_442_; lean_object* v___x_444_; 
v_val_442_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1___redArg(v_buckets_x27_435_);
if (v_isShared_416_ == 0)
{
lean_ctor_set(v___x_415_, 1, v_val_442_);
lean_ctor_set(v___x_415_, 0, v_size_x27_433_);
v___x_444_ = v___x_415_;
goto v_reusejp_443_;
}
else
{
lean_object* v_reuseFailAlloc_445_; 
v_reuseFailAlloc_445_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_445_, 0, v_size_x27_433_);
lean_ctor_set(v_reuseFailAlloc_445_, 1, v_val_442_);
v___x_444_ = v_reuseFailAlloc_445_;
goto v_reusejp_443_;
}
v_reusejp_443_:
{
return v___x_444_;
}
}
else
{
lean_object* v___x_447_; 
if (v_isShared_416_ == 0)
{
lean_ctor_set(v___x_415_, 1, v_buckets_x27_435_);
lean_ctor_set(v___x_415_, 0, v_size_x27_433_);
v___x_447_ = v___x_415_;
goto v_reusejp_446_;
}
else
{
lean_object* v_reuseFailAlloc_448_; 
v_reuseFailAlloc_448_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_448_, 0, v_size_x27_433_);
lean_ctor_set(v_reuseFailAlloc_448_, 1, v_buckets_x27_435_);
v___x_447_ = v_reuseFailAlloc_448_;
goto v_reusejp_446_;
}
v_reusejp_446_:
{
return v___x_447_;
}
}
}
else
{
lean_object* v___x_449_; lean_object* v_buckets_x27_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_454_; 
lean_inc(v_bkt_430_);
v___x_449_ = lean_box(0);
v_buckets_x27_450_ = lean_array_uset(v_buckets_413_, v___x_429_, v___x_449_);
v___x_451_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4_spec__5___redArg(v_a_410_, v_b_411_, v_bkt_430_);
v___x_452_ = lean_array_uset(v_buckets_x27_450_, v___x_429_, v___x_451_);
if (v_isShared_416_ == 0)
{
lean_ctor_set(v___x_415_, 1, v___x_452_);
v___x_454_ = v___x_415_;
goto v_reusejp_453_;
}
else
{
lean_object* v_reuseFailAlloc_455_; 
v_reuseFailAlloc_455_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_455_, 0, v_size_412_);
lean_ctor_set(v_reuseFailAlloc_455_, 1, v___x_452_);
v___x_454_ = v_reuseFailAlloc_455_;
goto v_reusejp_453_;
}
v_reusejp_453_:
{
return v___x_454_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__2(size_t v_sz_457_, size_t v_i_458_, lean_object* v_bs_459_){
_start:
{
uint8_t v___x_460_; 
v___x_460_ = lean_usize_dec_lt(v_i_458_, v_sz_457_);
if (v___x_460_ == 0)
{
return v_bs_459_;
}
else
{
lean_object* v_v_461_; lean_object* v_fvarId_462_; lean_object* v___x_463_; lean_object* v_bs_x27_464_; size_t v___x_465_; size_t v___x_466_; lean_object* v___x_467_; 
v_v_461_ = lean_array_uget_borrowed(v_bs_459_, v_i_458_);
v_fvarId_462_ = lean_ctor_get(v_v_461_, 0);
lean_inc(v_fvarId_462_);
v___x_463_ = lean_unsigned_to_nat(0u);
v_bs_x27_464_ = lean_array_uset(v_bs_459_, v_i_458_, v___x_463_);
v___x_465_ = ((size_t)1ULL);
v___x_466_ = lean_usize_add(v_i_458_, v___x_465_);
v___x_467_ = lean_array_uset(v_bs_x27_464_, v_i_458_, v_fvarId_462_);
v_i_458_ = v___x_466_;
v_bs_459_ = v___x_467_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__2___boxed(lean_object* v_sz_469_, lean_object* v_i_470_, lean_object* v_bs_471_){
_start:
{
size_t v_sz_boxed_472_; size_t v_i_boxed_473_; lean_object* v_res_474_; 
v_sz_boxed_472_ = lean_unbox_usize(v_sz_469_);
lean_dec(v_sz_469_);
v_i_boxed_473_ = lean_unbox_usize(v_i_470_);
lean_dec(v_i_470_);
v_res_474_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__2(v_sz_boxed_472_, v_i_boxed_473_, v_bs_471_);
return v_res_474_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3_spec__3___redArg(lean_object* v_a_475_, lean_object* v_fallback_476_, lean_object* v_x_477_){
_start:
{
if (lean_obj_tag(v_x_477_) == 0)
{
lean_inc(v_fallback_476_);
return v_fallback_476_;
}
else
{
lean_object* v_key_478_; lean_object* v_value_479_; lean_object* v_tail_480_; uint8_t v___x_481_; 
v_key_478_ = lean_ctor_get(v_x_477_, 0);
v_value_479_ = lean_ctor_get(v_x_477_, 1);
v_tail_480_ = lean_ctor_get(v_x_477_, 2);
v___x_481_ = l_Lean_instBEqFVarId_beq(v_key_478_, v_a_475_);
if (v___x_481_ == 0)
{
v_x_477_ = v_tail_480_;
goto _start;
}
else
{
lean_inc(v_value_479_);
return v_value_479_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3_spec__3___redArg___boxed(lean_object* v_a_483_, lean_object* v_fallback_484_, lean_object* v_x_485_){
_start:
{
lean_object* v_res_486_; 
v_res_486_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3_spec__3___redArg(v_a_483_, v_fallback_484_, v_x_485_);
lean_dec(v_x_485_);
lean_dec(v_fallback_484_);
lean_dec(v_a_483_);
return v_res_486_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3___redArg(lean_object* v_m_487_, lean_object* v_a_488_, lean_object* v_fallback_489_){
_start:
{
lean_object* v_buckets_490_; lean_object* v___x_491_; uint64_t v___x_492_; uint64_t v___x_493_; uint64_t v___x_494_; uint64_t v_fold_495_; uint64_t v___x_496_; uint64_t v___x_497_; uint64_t v___x_498_; size_t v___x_499_; size_t v___x_500_; size_t v___x_501_; size_t v___x_502_; size_t v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; 
v_buckets_490_ = lean_ctor_get(v_m_487_, 1);
v___x_491_ = lean_array_get_size(v_buckets_490_);
v___x_492_ = l_Lean_instHashableFVarId_hash(v_a_488_);
v___x_493_ = 32ULL;
v___x_494_ = lean_uint64_shift_right(v___x_492_, v___x_493_);
v_fold_495_ = lean_uint64_xor(v___x_492_, v___x_494_);
v___x_496_ = 16ULL;
v___x_497_ = lean_uint64_shift_right(v_fold_495_, v___x_496_);
v___x_498_ = lean_uint64_xor(v_fold_495_, v___x_497_);
v___x_499_ = lean_uint64_to_usize(v___x_498_);
v___x_500_ = lean_usize_of_nat(v___x_491_);
v___x_501_ = ((size_t)1ULL);
v___x_502_ = lean_usize_sub(v___x_500_, v___x_501_);
v___x_503_ = lean_usize_land(v___x_499_, v___x_502_);
v___x_504_ = lean_array_uget_borrowed(v_buckets_490_, v___x_503_);
v___x_505_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3_spec__3___redArg(v_a_488_, v_fallback_489_, v___x_504_);
return v___x_505_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3___redArg___boxed(lean_object* v_m_506_, lean_object* v_a_507_, lean_object* v_fallback_508_){
_start:
{
lean_object* v_res_509_; 
v_res_509_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3___redArg(v_m_506_, v_a_507_, v_fallback_508_);
lean_dec(v_fallback_508_);
lean_dec(v_a_507_);
lean_dec_ref(v_m_506_);
return v_res_509_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_collectUses(lean_object* v_code_512_, lean_object* v_a_513_, lean_object* v_a_514_){
_start:
{
lean_object* v_decl_516_; lean_object* v_k_517_; lean_object* v___y_518_; lean_object* v___y_519_; 
switch(lean_obj_tag(v_code_512_))
{
case 0:
{
lean_object* v_decl_524_; lean_object* v_value_525_; 
v_decl_524_ = lean_ctor_get(v_code_512_, 0);
v_value_525_ = lean_ctor_get(v_decl_524_, 3);
switch(lean_obj_tag(v_value_525_))
{
case 2:
{
lean_object* v_k_526_; lean_object* v_struct_527_; lean_object* v___x_528_; lean_object* v_snd_529_; 
lean_inc_ref(v_value_525_);
v_k_526_ = lean_ctor_get(v_code_512_, 1);
lean_inc_ref(v_k_526_);
lean_dec_ref_known(v_code_512_, 2);
v_struct_527_ = lean_ctor_get(v_value_525_, 2);
lean_inc(v_struct_527_);
lean_dec_ref_known(v_value_525_, 3);
v___x_528_ = l_Lean_Compiler_LCNF_FlattenStructParams_markEscaping___redArg(v_struct_527_, v_a_514_);
v_snd_529_ = lean_ctor_get(v___x_528_, 1);
lean_inc(v_snd_529_);
lean_dec_ref(v___x_528_);
v_code_512_ = v_k_526_;
v_a_514_ = v_snd_529_;
goto _start;
}
case 3:
{
lean_object* v_k_531_; lean_object* v_declName_532_; lean_object* v_args_533_; uint8_t v___x_534_; 
lean_inc_ref(v_value_525_);
v_k_531_ = lean_ctor_get(v_code_512_, 1);
lean_inc_ref(v_k_531_);
lean_dec_ref_known(v_code_512_, 2);
v_declName_532_ = lean_ctor_get(v_value_525_, 0);
lean_inc(v_declName_532_);
v_args_533_ = lean_ctor_get(v_value_525_, 2);
lean_inc_ref(v_args_533_);
lean_dec_ref_known(v_value_525_, 3);
v___x_534_ = lean_name_eq(v_declName_532_, v_a_513_);
lean_dec(v_declName_532_);
if (v___x_534_ == 0)
{
lean_object* v___x_535_; lean_object* v___x_536_; uint8_t v___x_537_; 
v___x_535_ = lean_unsigned_to_nat(0u);
v___x_536_ = lean_array_get_size(v_args_533_);
v___x_537_ = lean_nat_dec_lt(v___x_535_, v___x_536_);
if (v___x_537_ == 0)
{
lean_dec_ref(v_args_533_);
v_code_512_ = v_k_531_;
goto _start;
}
else
{
lean_object* v___x_539_; size_t v___x_540_; size_t v___x_541_; lean_object* v___x_542_; lean_object* v_snd_543_; 
v___x_539_ = lean_box(0);
v___x_540_ = ((size_t)0ULL);
v___x_541_ = lean_usize_of_nat(v___x_536_);
v___x_542_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0___redArg(v_args_533_, v___x_540_, v___x_541_, v___x_539_, v_a_514_);
lean_dec_ref(v_args_533_);
v_snd_543_ = lean_ctor_get(v___x_542_, 1);
lean_inc(v_snd_543_);
lean_dec_ref(v___x_542_);
v_code_512_ = v_k_531_;
v_a_514_ = v_snd_543_;
goto _start;
}
}
else
{
lean_dec_ref(v_args_533_);
v_code_512_ = v_k_531_;
goto _start;
}
}
case 4:
{
lean_object* v_k_546_; lean_object* v_fvarId_547_; lean_object* v_args_548_; lean_object* v___x_549_; lean_object* v_snd_550_; lean_object* v___x_551_; lean_object* v___x_552_; uint8_t v___x_553_; 
lean_inc_ref(v_value_525_);
v_k_546_ = lean_ctor_get(v_code_512_, 1);
lean_inc_ref(v_k_546_);
lean_dec_ref_known(v_code_512_, 2);
v_fvarId_547_ = lean_ctor_get(v_value_525_, 0);
lean_inc(v_fvarId_547_);
v_args_548_ = lean_ctor_get(v_value_525_, 1);
lean_inc_ref(v_args_548_);
lean_dec_ref_known(v_value_525_, 2);
v___x_549_ = l_Lean_Compiler_LCNF_FlattenStructParams_markEscaping___redArg(v_fvarId_547_, v_a_514_);
v_snd_550_ = lean_ctor_get(v___x_549_, 1);
lean_inc(v_snd_550_);
lean_dec_ref(v___x_549_);
v___x_551_ = lean_unsigned_to_nat(0u);
v___x_552_ = lean_array_get_size(v_args_548_);
v___x_553_ = lean_nat_dec_lt(v___x_551_, v___x_552_);
if (v___x_553_ == 0)
{
lean_dec_ref(v_args_548_);
v_code_512_ = v_k_546_;
v_a_514_ = v_snd_550_;
goto _start;
}
else
{
lean_object* v___x_555_; size_t v___x_556_; size_t v___x_557_; lean_object* v___x_558_; lean_object* v_snd_559_; 
v___x_555_ = lean_box(0);
v___x_556_ = ((size_t)0ULL);
v___x_557_ = lean_usize_of_nat(v___x_552_);
v___x_558_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0___redArg(v_args_548_, v___x_556_, v___x_557_, v___x_555_, v_snd_550_);
lean_dec_ref(v_args_548_);
v_snd_559_ = lean_ctor_get(v___x_558_, 1);
lean_inc(v_snd_559_);
lean_dec_ref(v___x_558_);
v_code_512_ = v_k_546_;
v_a_514_ = v_snd_559_;
goto _start;
}
}
default: 
{
lean_object* v_k_561_; 
v_k_561_ = lean_ctor_get(v_code_512_, 1);
lean_inc_ref(v_k_561_);
lean_dec_ref_known(v_code_512_, 2);
v_code_512_ = v_k_561_;
goto _start;
}
}
}
case 3:
{
lean_object* v_args_563_; lean_object* v___x_565_; uint8_t v_isShared_566_; uint8_t v_isSharedCheck_577_; 
v_args_563_ = lean_ctor_get(v_code_512_, 1);
v_isSharedCheck_577_ = !lean_is_exclusive(v_code_512_);
if (v_isSharedCheck_577_ == 0)
{
lean_object* v_unused_578_; 
v_unused_578_ = lean_ctor_get(v_code_512_, 0);
lean_dec(v_unused_578_);
v___x_565_ = v_code_512_;
v_isShared_566_ = v_isSharedCheck_577_;
goto v_resetjp_564_;
}
else
{
lean_inc(v_args_563_);
lean_dec(v_code_512_);
v___x_565_ = lean_box(0);
v_isShared_566_ = v_isSharedCheck_577_;
goto v_resetjp_564_;
}
v_resetjp_564_:
{
lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; uint8_t v___x_570_; 
v___x_567_ = lean_unsigned_to_nat(0u);
v___x_568_ = lean_array_get_size(v_args_563_);
v___x_569_ = lean_box(0);
v___x_570_ = lean_nat_dec_lt(v___x_567_, v___x_568_);
if (v___x_570_ == 0)
{
lean_object* v___x_572_; 
lean_dec_ref(v_args_563_);
if (v_isShared_566_ == 0)
{
lean_ctor_set_tag(v___x_565_, 0);
lean_ctor_set(v___x_565_, 1, v_a_514_);
lean_ctor_set(v___x_565_, 0, v___x_569_);
v___x_572_ = v___x_565_;
goto v_reusejp_571_;
}
else
{
lean_object* v_reuseFailAlloc_573_; 
v_reuseFailAlloc_573_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_573_, 0, v___x_569_);
lean_ctor_set(v_reuseFailAlloc_573_, 1, v_a_514_);
v___x_572_ = v_reuseFailAlloc_573_;
goto v_reusejp_571_;
}
v_reusejp_571_:
{
return v___x_572_;
}
}
else
{
size_t v___x_574_; size_t v___x_575_; lean_object* v___x_576_; 
lean_del_object(v___x_565_);
v___x_574_ = ((size_t)0ULL);
v___x_575_ = lean_usize_of_nat(v___x_568_);
v___x_576_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0___redArg(v_args_563_, v___x_574_, v___x_575_, v___x_569_, v_a_514_);
lean_dec_ref(v_args_563_);
return v___x_576_;
}
}
}
case 4:
{
lean_object* v_cases_579_; lean_object* v_discr_580_; lean_object* v_alts_581_; lean_object* v___y_583_; lean_object* v___y_584_; lean_object* v___y_594_; lean_object* v___y_595_; lean_object* v___x_598_; lean_object* v___x_599_; uint8_t v___x_600_; 
v_cases_579_ = lean_ctor_get(v_code_512_, 0);
lean_inc_ref(v_cases_579_);
lean_dec_ref_known(v_code_512_, 1);
v_discr_580_ = lean_ctor_get(v_cases_579_, 2);
lean_inc(v_discr_580_);
v_alts_581_ = lean_ctor_get(v_cases_579_, 3);
lean_inc_ref(v_alts_581_);
lean_dec_ref(v_cases_579_);
v___x_598_ = lean_array_get_size(v_alts_581_);
v___x_599_ = lean_unsigned_to_nat(1u);
v___x_600_ = lean_nat_dec_eq(v___x_598_, v___x_599_);
if (v___x_600_ == 0)
{
v___y_594_ = v_a_513_;
v___y_595_ = v_a_514_;
goto v___jp_593_;
}
else
{
lean_object* v___x_601_; lean_object* v___x_602_; 
v___x_601_ = lean_unsigned_to_nat(0u);
v___x_602_ = lean_array_fget_borrowed(v_alts_581_, v___x_601_);
if (lean_obj_tag(v___x_602_) == 0)
{
lean_object* v_params_603_; lean_object* v_escaping_604_; lean_object* v_fields_605_; lean_object* v___x_607_; uint8_t v_isShared_608_; uint8_t v_isSharedCheck_619_; 
v_params_603_ = lean_ctor_get(v___x_602_, 1);
v_escaping_604_ = lean_ctor_get(v_a_514_, 0);
v_fields_605_ = lean_ctor_get(v_a_514_, 1);
v_isSharedCheck_619_ = !lean_is_exclusive(v_a_514_);
if (v_isSharedCheck_619_ == 0)
{
v___x_607_ = v_a_514_;
v_isShared_608_ = v_isSharedCheck_619_;
goto v_resetjp_606_;
}
else
{
lean_inc(v_fields_605_);
lean_inc(v_escaping_604_);
lean_dec(v_a_514_);
v___x_607_ = lean_box(0);
v_isShared_608_ = v_isSharedCheck_619_;
goto v_resetjp_606_;
}
v_resetjp_606_:
{
size_t v_sz_609_; size_t v___x_610_; lean_object* v_vars_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_617_; 
v_sz_609_ = lean_array_size(v_params_603_);
v___x_610_ = ((size_t)0ULL);
lean_inc_ref(v_params_603_);
v_vars_611_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__2(v_sz_609_, v___x_610_, v_params_603_);
v___x_612_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_collectUses___closed__0));
v___x_613_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3___redArg(v_fields_605_, v_discr_580_, v___x_612_);
v___x_614_ = lean_array_push(v___x_613_, v_vars_611_);
v___x_615_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4___redArg(v_fields_605_, v_discr_580_, v___x_614_);
if (v_isShared_608_ == 0)
{
lean_ctor_set(v___x_607_, 1, v___x_615_);
v___x_617_ = v___x_607_;
goto v_reusejp_616_;
}
else
{
lean_object* v_reuseFailAlloc_618_; 
v_reuseFailAlloc_618_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_618_, 0, v_escaping_604_);
lean_ctor_set(v_reuseFailAlloc_618_, 1, v___x_615_);
v___x_617_ = v_reuseFailAlloc_618_;
goto v_reusejp_616_;
}
v_reusejp_616_:
{
v___y_583_ = v_a_513_;
v___y_584_ = v___x_617_;
goto v___jp_582_;
}
}
}
else
{
v___y_594_ = v_a_513_;
v___y_595_ = v_a_514_;
goto v___jp_593_;
}
}
v___jp_582_:
{
lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; uint8_t v___x_588_; 
v___x_585_ = lean_unsigned_to_nat(0u);
v___x_586_ = lean_array_get_size(v_alts_581_);
v___x_587_ = lean_box(0);
v___x_588_ = lean_nat_dec_lt(v___x_585_, v___x_586_);
if (v___x_588_ == 0)
{
lean_object* v___x_589_; 
lean_dec_ref(v_alts_581_);
v___x_589_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_589_, 0, v___x_587_);
lean_ctor_set(v___x_589_, 1, v___y_584_);
return v___x_589_;
}
else
{
size_t v___x_590_; size_t v___x_591_; lean_object* v___x_592_; 
v___x_590_ = ((size_t)0ULL);
v___x_591_ = lean_usize_of_nat(v___x_586_);
v___x_592_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__1(v_alts_581_, v___x_590_, v___x_591_, v___x_587_, v___y_583_, v___y_584_);
lean_dec_ref(v_alts_581_);
return v___x_592_;
}
}
v___jp_593_:
{
lean_object* v___x_596_; lean_object* v_snd_597_; 
v___x_596_ = l_Lean_Compiler_LCNF_FlattenStructParams_markEscaping___redArg(v_discr_580_, v___y_595_);
v_snd_597_ = lean_ctor_get(v___x_596_, 1);
lean_inc(v_snd_597_);
lean_dec_ref(v___x_596_);
v___y_583_ = v___y_594_;
v___y_584_ = v_snd_597_;
goto v___jp_582_;
}
}
case 5:
{
lean_object* v___x_620_; lean_object* v___x_621_; 
lean_dec_ref_known(v_code_512_, 1);
v___x_620_ = lean_box(0);
v___x_621_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_621_, 0, v___x_620_);
lean_ctor_set(v___x_621_, 1, v_a_514_);
return v___x_621_;
}
case 6:
{
lean_object* v___x_622_; lean_object* v___x_623_; 
lean_dec_ref_known(v_code_512_, 1);
v___x_622_ = lean_box(0);
v___x_623_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_623_, 0, v___x_622_);
lean_ctor_set(v___x_623_, 1, v_a_514_);
return v___x_623_;
}
default: 
{
lean_object* v_decl_624_; lean_object* v_k_625_; 
v_decl_624_ = lean_ctor_get(v_code_512_, 0);
lean_inc_ref(v_decl_624_);
v_k_625_ = lean_ctor_get(v_code_512_, 1);
lean_inc_ref(v_k_625_);
lean_dec_ref(v_code_512_);
v_decl_516_ = v_decl_624_;
v_k_517_ = v_k_625_;
v___y_518_ = v_a_513_;
v___y_519_ = v_a_514_;
goto v___jp_515_;
}
}
v___jp_515_:
{
lean_object* v_value_520_; lean_object* v___x_521_; lean_object* v_snd_522_; 
v_value_520_ = lean_ctor_get(v_decl_516_, 4);
lean_inc_ref(v_value_520_);
lean_dec_ref(v_decl_516_);
v___x_521_ = l_Lean_Compiler_LCNF_FlattenStructParams_collectUses(v_value_520_, v___y_518_, v___y_519_);
v_snd_522_ = lean_ctor_get(v___x_521_, 1);
lean_inc(v_snd_522_);
lean_dec_ref(v___x_521_);
v_code_512_ = v_k_517_;
v_a_513_ = v___y_518_;
v_a_514_ = v_snd_522_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__1(lean_object* v_as_626_, size_t v_i_627_, size_t v_stop_628_, lean_object* v_b_629_, lean_object* v___y_630_, lean_object* v___y_631_){
_start:
{
lean_object* v___y_633_; uint8_t v___x_640_; 
v___x_640_ = lean_usize_dec_eq(v_i_627_, v_stop_628_);
if (v___x_640_ == 0)
{
lean_object* v___x_641_; 
v___x_641_ = lean_array_uget_borrowed(v_as_626_, v_i_627_);
switch(lean_obj_tag(v___x_641_))
{
case 0:
{
lean_object* v_code_642_; 
v_code_642_ = lean_ctor_get(v___x_641_, 2);
lean_inc_ref(v_code_642_);
v___y_633_ = v_code_642_;
goto v___jp_632_;
}
case 1:
{
lean_object* v_code_643_; 
v_code_643_ = lean_ctor_get(v___x_641_, 1);
lean_inc_ref(v_code_643_);
v___y_633_ = v_code_643_;
goto v___jp_632_;
}
default: 
{
lean_object* v_code_644_; 
v_code_644_ = lean_ctor_get(v___x_641_, 0);
lean_inc_ref(v_code_644_);
v___y_633_ = v_code_644_;
goto v___jp_632_;
}
}
}
else
{
lean_object* v___x_645_; 
v___x_645_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_645_, 0, v_b_629_);
lean_ctor_set(v___x_645_, 1, v___y_631_);
return v___x_645_;
}
v___jp_632_:
{
lean_object* v___x_634_; lean_object* v_fst_635_; lean_object* v_snd_636_; size_t v___x_637_; size_t v___x_638_; 
v___x_634_ = l_Lean_Compiler_LCNF_FlattenStructParams_collectUses(v___y_633_, v___y_630_, v___y_631_);
v_fst_635_ = lean_ctor_get(v___x_634_, 0);
lean_inc(v_fst_635_);
v_snd_636_ = lean_ctor_get(v___x_634_, 1);
lean_inc(v_snd_636_);
lean_dec_ref(v___x_634_);
v___x_637_ = ((size_t)1ULL);
v___x_638_ = lean_usize_add(v_i_627_, v___x_637_);
v_i_627_ = v___x_638_;
v_b_629_ = v_fst_635_;
v___y_631_ = v_snd_636_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__1___boxed(lean_object* v_as_646_, lean_object* v_i_647_, lean_object* v_stop_648_, lean_object* v_b_649_, lean_object* v___y_650_, lean_object* v___y_651_){
_start:
{
size_t v_i_boxed_652_; size_t v_stop_boxed_653_; lean_object* v_res_654_; 
v_i_boxed_652_ = lean_unbox_usize(v_i_647_);
lean_dec(v_i_647_);
v_stop_boxed_653_ = lean_unbox_usize(v_stop_648_);
lean_dec(v_stop_648_);
v_res_654_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__1(v_as_646_, v_i_boxed_652_, v_stop_boxed_653_, v_b_649_, v___y_650_, v___y_651_);
lean_dec(v___y_650_);
lean_dec_ref(v_as_646_);
return v_res_654_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_collectUses___boxed(lean_object* v_code_655_, lean_object* v_a_656_, lean_object* v_a_657_){
_start:
{
lean_object* v_res_658_; 
v_res_658_ = l_Lean_Compiler_LCNF_FlattenStructParams_collectUses(v_code_655_, v_a_656_, v_a_657_);
lean_dec(v_a_656_);
return v_res_658_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0(lean_object* v_as_659_, size_t v_i_660_, size_t v_stop_661_, lean_object* v_b_662_, lean_object* v___y_663_, lean_object* v___y_664_){
_start:
{
lean_object* v___x_665_; 
v___x_665_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0___redArg(v_as_659_, v_i_660_, v_stop_661_, v_b_662_, v___y_664_);
return v___x_665_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0___boxed(lean_object* v_as_666_, lean_object* v_i_667_, lean_object* v_stop_668_, lean_object* v_b_669_, lean_object* v___y_670_, lean_object* v___y_671_){
_start:
{
size_t v_i_boxed_672_; size_t v_stop_boxed_673_; lean_object* v_res_674_; 
v_i_boxed_672_ = lean_unbox_usize(v_i_667_);
lean_dec(v_i_667_);
v_stop_boxed_673_ = lean_unbox_usize(v_stop_668_);
lean_dec(v_stop_668_);
v_res_674_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0(v_as_666_, v_i_boxed_672_, v_stop_boxed_673_, v_b_669_, v___y_670_, v___y_671_);
lean_dec(v___y_670_);
lean_dec_ref(v_as_666_);
return v_res_674_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3(lean_object* v_00_u03b2_675_, lean_object* v_m_676_, lean_object* v_a_677_, lean_object* v_fallback_678_){
_start:
{
lean_object* v___x_679_; 
v___x_679_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3___redArg(v_m_676_, v_a_677_, v_fallback_678_);
return v___x_679_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3___boxed(lean_object* v_00_u03b2_680_, lean_object* v_m_681_, lean_object* v_a_682_, lean_object* v_fallback_683_){
_start:
{
lean_object* v_res_684_; 
v_res_684_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3(v_00_u03b2_680_, v_m_681_, v_a_682_, v_fallback_683_);
lean_dec(v_fallback_683_);
lean_dec(v_a_682_);
lean_dec_ref(v_m_681_);
return v_res_684_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4(lean_object* v_00_u03b2_685_, lean_object* v_m_686_, lean_object* v_a_687_, lean_object* v_b_688_){
_start:
{
lean_object* v___x_689_; 
v___x_689_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4___redArg(v_m_686_, v_a_687_, v_b_688_);
return v___x_689_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3_spec__3(lean_object* v_00_u03b2_690_, lean_object* v_a_691_, lean_object* v_fallback_692_, lean_object* v_x_693_){
_start:
{
lean_object* v___x_694_; 
v___x_694_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3_spec__3___redArg(v_a_691_, v_fallback_692_, v_x_693_);
return v___x_694_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3_spec__3___boxed(lean_object* v_00_u03b2_695_, lean_object* v_a_696_, lean_object* v_fallback_697_, lean_object* v_x_698_){
_start:
{
lean_object* v_res_699_; 
v_res_699_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3_spec__3(v_00_u03b2_695_, v_a_696_, v_fallback_697_, v_x_698_);
lean_dec(v_x_698_);
lean_dec(v_fallback_697_);
lean_dec(v_a_696_);
return v_res_699_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4_spec__5(lean_object* v_00_u03b2_700_, lean_object* v_a_701_, lean_object* v_b_702_, lean_object* v_x_703_){
_start:
{
lean_object* v___x_704_; 
v___x_704_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4_spec__5___redArg(v_a_701_, v_b_702_, v_x_703_);
return v___x_704_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorIdx___impl(lean_object* v_x_705_){
_start:
{
lean_object* v___x_706_; 
v___x_706_ = lean_obj_tag_nat(v_x_705_);
return v___x_706_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorIdx___impl___boxed(lean_object* v_x_707_){
_start:
{
lean_object* v_res_708_; 
v_res_708_ = l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorIdx___impl(v_x_707_);
lean_dec_ref(v_x_707_);
return v_res_708_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorElim___redArg(lean_object* v_t_709_, lean_object* v_k_710_){
_start:
{
if (lean_obj_tag(v_t_709_) == 0)
{
lean_object* v_binderName_711_; lean_object* v_type_712_; lean_object* v___x_713_; 
v_binderName_711_ = lean_ctor_get(v_t_709_, 0);
lean_inc(v_binderName_711_);
v_type_712_ = lean_ctor_get(v_t_709_, 1);
lean_inc_ref(v_type_712_);
lean_dec_ref_known(v_t_709_, 2);
v___x_713_ = lean_apply_2(v_k_710_, v_binderName_711_, v_type_712_);
return v___x_713_;
}
else
{
lean_object* v_ctorInfo_714_; lean_object* v_type_715_; lean_object* v_fields_716_; lean_object* v___x_717_; 
v_ctorInfo_714_ = lean_ctor_get(v_t_709_, 0);
lean_inc_ref(v_ctorInfo_714_);
v_type_715_ = lean_ctor_get(v_t_709_, 1);
lean_inc_ref(v_type_715_);
v_fields_716_ = lean_ctor_get(v_t_709_, 2);
lean_inc_ref(v_fields_716_);
lean_dec_ref_known(v_t_709_, 3);
v___x_717_ = lean_apply_3(v_k_710_, v_ctorInfo_714_, v_type_715_, v_fields_716_);
return v___x_717_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorElim(lean_object* v_motive__1_718_, lean_object* v_ctorIdx_719_, lean_object* v_t_720_, lean_object* v_h_721_, lean_object* v_k_722_){
_start:
{
lean_object* v___x_723_; 
v___x_723_ = l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorElim___redArg(v_t_720_, v_k_722_);
return v___x_723_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorElim___boxed(lean_object* v_motive__1_724_, lean_object* v_ctorIdx_725_, lean_object* v_t_726_, lean_object* v_h_727_, lean_object* v_k_728_){
_start:
{
lean_object* v_res_729_; 
v_res_729_ = l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorElim(v_motive__1_724_, v_ctorIdx_725_, v_t_726_, v_h_727_, v_k_728_);
lean_dec(v_ctorIdx_725_);
return v_res_729_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_leaf_elim___redArg(lean_object* v_t_730_, lean_object* v_leaf_731_){
_start:
{
lean_object* v___x_732_; 
v___x_732_ = l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorElim___redArg(v_t_730_, v_leaf_731_);
return v___x_732_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_leaf_elim(lean_object* v_motive__1_733_, lean_object* v_t_734_, lean_object* v_h_735_, lean_object* v_leaf_736_){
_start:
{
lean_object* v___x_737_; 
v___x_737_ = l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorElim___redArg(v_t_734_, v_leaf_736_);
return v___x_737_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_node_elim___redArg(lean_object* v_t_738_, lean_object* v_node_739_){
_start:
{
lean_object* v___x_740_; 
v___x_740_ = l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorElim___redArg(v_t_738_, v_node_739_);
return v___x_740_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_node_elim(lean_object* v_motive__1_741_, lean_object* v_t_742_, lean_object* v_h_743_, lean_object* v_node_744_){
_start:
{
lean_object* v___x_745_; 
v___x_745_ = l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorElim___redArg(v_t_742_, v_node_744_);
return v___x_745_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__2(void){
_start:
{
lean_object* v___x_749_; lean_object* v___x_750_; lean_object* v___x_751_; 
v___x_749_ = lean_box(0);
v___x_750_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__1));
v___x_751_ = l_Lean_Expr_const___override(v___x_750_, v___x_749_);
return v___x_751_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__3(void){
_start:
{
lean_object* v___x_752_; lean_object* v___x_753_; lean_object* v___x_754_; 
v___x_752_ = lean_obj_once(&l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__2, &l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__2_once, _init_l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__2);
v___x_753_ = lean_box(0);
v___x_754_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_754_, 0, v___x_753_);
lean_ctor_set(v___x_754_, 1, v___x_752_);
return v___x_754_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default(void){
_start:
{
lean_object* v___x_755_; 
v___x_755_ = lean_obj_once(&l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__3, &l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__3_once, _init_l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__3);
return v___x_755_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape(void){
_start:
{
lean_object* v___x_756_; 
v___x_756_ = l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default;
return v___x_756_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_numLeaves(lean_object* v_x_757_){
_start:
{
if (lean_obj_tag(v_x_757_) == 0)
{
lean_object* v_type_758_; uint8_t v___x_759_; 
v_type_758_ = lean_ctor_get(v_x_757_, 1);
v___x_759_ = l_Lean_Expr_isErased(v_type_758_);
if (v___x_759_ == 0)
{
lean_object* v___x_760_; 
v___x_760_ = lean_unsigned_to_nat(1u);
return v___x_760_;
}
else
{
lean_object* v___x_761_; 
v___x_761_ = lean_unsigned_to_nat(0u);
return v___x_761_;
}
}
else
{
lean_object* v_fields_762_; lean_object* v___x_763_; lean_object* v___x_764_; uint8_t v___x_765_; 
v_fields_762_ = lean_ctor_get(v_x_757_, 2);
v___x_763_ = lean_unsigned_to_nat(0u);
v___x_764_ = lean_array_get_size(v_fields_762_);
v___x_765_ = lean_nat_dec_lt(v___x_763_, v___x_764_);
if (v___x_765_ == 0)
{
return v___x_763_;
}
else
{
size_t v___x_766_; size_t v___x_767_; lean_object* v___x_768_; 
v___x_766_ = ((size_t)0ULL);
v___x_767_ = lean_usize_of_nat(v___x_764_);
v___x_768_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_Shape_numLeaves_spec__0(v_fields_762_, v___x_766_, v___x_767_, v___x_763_);
return v___x_768_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_Shape_numLeaves_spec__0(lean_object* v_as_769_, size_t v_i_770_, size_t v_stop_771_, lean_object* v_b_772_){
_start:
{
uint8_t v___x_773_; 
v___x_773_ = lean_usize_dec_eq(v_i_770_, v_stop_771_);
if (v___x_773_ == 0)
{
lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; size_t v___x_777_; size_t v___x_778_; 
v___x_774_ = lean_array_uget_borrowed(v_as_769_, v_i_770_);
v___x_775_ = l_Lean_Compiler_LCNF_FlattenStructParams_Shape_numLeaves(v___x_774_);
v___x_776_ = lean_nat_add(v_b_772_, v___x_775_);
lean_dec(v___x_775_);
lean_dec(v_b_772_);
v___x_777_ = ((size_t)1ULL);
v___x_778_ = lean_usize_add(v_i_770_, v___x_777_);
v_i_770_ = v___x_778_;
v_b_772_ = v___x_776_;
goto _start;
}
else
{
return v_b_772_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_Shape_numLeaves_spec__0___boxed(lean_object* v_as_780_, lean_object* v_i_781_, lean_object* v_stop_782_, lean_object* v_b_783_){
_start:
{
size_t v_i_boxed_784_; size_t v_stop_boxed_785_; lean_object* v_res_786_; 
v_i_boxed_784_ = lean_unbox_usize(v_i_781_);
lean_dec(v_i_781_);
v_stop_boxed_785_ = lean_unbox_usize(v_stop_782_);
lean_dec(v_stop_782_);
v_res_786_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_Shape_numLeaves_spec__0(v_as_780_, v_i_boxed_784_, v_stop_boxed_785_, v_b_783_);
lean_dec_ref(v_as_780_);
return v_res_786_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_numLeaves___boxed(lean_object* v_x_787_){
_start:
{
lean_object* v_res_788_; 
v_res_788_ = l_Lean_Compiler_LCNF_FlattenStructParams_Shape_numLeaves(v_x_787_);
lean_dec_ref(v_x_787_);
return v_res_788_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__0(lean_object* v_next_789_, size_t v_sz_790_, size_t v_i_791_, lean_object* v_bs_792_){
_start:
{
uint8_t v___x_793_; 
v___x_793_ = lean_usize_dec_lt(v_i_791_, v_sz_790_);
if (v___x_793_ == 0)
{
return v_bs_792_;
}
else
{
lean_object* v___x_794_; lean_object* v_v_795_; lean_object* v___x_796_; lean_object* v_bs_x27_797_; lean_object* v___x_798_; size_t v___x_799_; size_t v___x_800_; lean_object* v___x_801_; 
v___x_794_ = lean_box(0);
v_v_795_ = lean_array_uget(v_bs_792_, v_i_791_);
v___x_796_ = lean_unsigned_to_nat(0u);
v_bs_x27_797_ = lean_array_uset(v_bs_792_, v_i_791_, v___x_796_);
v___x_798_ = lean_array_get(v___x_794_, v_v_795_, v_next_789_);
lean_dec(v_v_795_);
v___x_799_ = ((size_t)1ULL);
v___x_800_ = lean_usize_add(v_i_791_, v___x_799_);
v___x_801_ = lean_array_uset(v_bs_x27_797_, v_i_791_, v___x_798_);
v_i_791_ = v___x_800_;
v_bs_792_ = v___x_801_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__0___boxed(lean_object* v_next_803_, lean_object* v_sz_804_, lean_object* v_i_805_, lean_object* v_bs_806_){
_start:
{
size_t v_sz_boxed_807_; size_t v_i_boxed_808_; lean_object* v_res_809_; 
v_sz_boxed_807_ = lean_unbox_usize(v_sz_804_);
lean_dec(v_sz_804_);
v_i_boxed_808_ = lean_unbox_usize(v_i_805_);
lean_dec(v_i_805_);
v_res_809_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__0(v_next_803_, v_sz_boxed_807_, v_i_boxed_808_, v_bs_806_);
lean_dec(v_next_803_);
return v_res_809_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__3(lean_object* v_uses_810_, lean_object* v_as_811_, size_t v_i_812_, size_t v_stop_813_, lean_object* v_b_814_){
_start:
{
uint8_t v___x_815_; 
v___x_815_ = lean_usize_dec_eq(v_i_812_, v_stop_813_);
if (v___x_815_ == 0)
{
lean_object* v_fields_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; size_t v___x_821_; size_t v___x_822_; 
v_fields_816_ = lean_ctor_get(v_uses_810_, 1);
v___x_817_ = lean_array_uget_borrowed(v_as_811_, v_i_812_);
v___x_818_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_collectUses___closed__0));
v___x_819_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3___redArg(v_fields_816_, v___x_817_, v___x_818_);
v___x_820_ = l_Array_append___redArg(v_b_814_, v___x_819_);
lean_dec(v___x_819_);
v___x_821_ = ((size_t)1ULL);
v___x_822_ = lean_usize_add(v_i_812_, v___x_821_);
v_i_812_ = v___x_822_;
v_b_814_ = v___x_820_;
goto _start;
}
else
{
return v_b_814_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__3___boxed(lean_object* v_uses_824_, lean_object* v_as_825_, lean_object* v_i_826_, lean_object* v_stop_827_, lean_object* v_b_828_){
_start:
{
size_t v_i_boxed_829_; size_t v_stop_boxed_830_; lean_object* v_res_831_; 
v_i_boxed_829_ = lean_unbox_usize(v_i_826_);
lean_dec(v_i_826_);
v_stop_boxed_830_ = lean_unbox_usize(v_stop_827_);
lean_dec(v_stop_827_);
v_res_831_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__3(v_uses_824_, v_as_825_, v_i_boxed_829_, v_stop_boxed_830_, v_b_828_);
lean_dec_ref(v_as_825_);
lean_dec_ref(v_uses_824_);
return v_res_831_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__2(lean_object* v_val_832_, lean_object* v___x_833_, lean_object* v_as_834_, size_t v_i_835_, size_t v_stop_836_){
_start:
{
uint8_t v___x_837_; 
v___x_837_ = lean_usize_dec_eq(v_i_835_, v_stop_836_);
if (v___x_837_ == 0)
{
uint8_t v___x_838_; lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v___x_841_; uint8_t v___x_842_; 
v___x_838_ = 1;
v___x_839_ = lean_array_uget_borrowed(v_as_834_, v_i_835_);
v___x_840_ = lean_array_get_size(v___x_839_);
v___x_841_ = lean_array_get_size(v_val_832_);
v___x_842_ = lean_nat_dec_eq(v___x_840_, v___x_841_);
if (v___x_842_ == 0)
{
return v___x_838_;
}
else
{
lean_object* v___x_843_; uint8_t v___x_844_; 
v___x_843_ = lean_unsigned_to_nat(0u);
v___x_844_ = lean_nat_dec_eq(v___x_833_, v___x_843_);
if (v___x_844_ == 0)
{
size_t v___x_845_; size_t v___x_846_; 
v___x_845_ = ((size_t)1ULL);
v___x_846_ = lean_usize_add(v_i_835_, v___x_845_);
v_i_835_ = v___x_846_;
goto _start;
}
else
{
return v___x_838_;
}
}
}
else
{
uint8_t v___x_848_; 
v___x_848_ = 0;
return v___x_848_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__2___boxed(lean_object* v_val_849_, lean_object* v___x_850_, lean_object* v_as_851_, lean_object* v_i_852_, lean_object* v_stop_853_){
_start:
{
size_t v_i_boxed_854_; size_t v_stop_boxed_855_; uint8_t v_res_856_; lean_object* v_r_857_; 
v_i_boxed_854_ = lean_unbox_usize(v_i_852_);
lean_dec(v_i_852_);
v_stop_boxed_855_ = lean_unbox_usize(v_stop_853_);
lean_dec(v_stop_853_);
v_res_856_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__2(v_val_849_, v___x_850_, v_as_851_, v_i_boxed_854_, v_stop_boxed_855_);
lean_dec_ref(v_as_851_);
lean_dec(v___x_850_);
lean_dec_ref(v_val_849_);
v_r_857_ = lean_box(v_res_856_);
return v_r_857_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__4___redArg(lean_object* v_m_858_, lean_object* v_a_859_){
_start:
{
lean_object* v_buckets_860_; lean_object* v___x_861_; uint64_t v___x_862_; uint64_t v___x_863_; uint64_t v___x_864_; uint64_t v_fold_865_; uint64_t v___x_866_; uint64_t v___x_867_; uint64_t v___x_868_; size_t v___x_869_; size_t v___x_870_; size_t v___x_871_; size_t v___x_872_; size_t v___x_873_; lean_object* v___x_874_; uint8_t v___x_875_; 
v_buckets_860_ = lean_ctor_get(v_m_858_, 1);
v___x_861_ = lean_array_get_size(v_buckets_860_);
v___x_862_ = l_Lean_instHashableFVarId_hash(v_a_859_);
v___x_863_ = 32ULL;
v___x_864_ = lean_uint64_shift_right(v___x_862_, v___x_863_);
v_fold_865_ = lean_uint64_xor(v___x_862_, v___x_864_);
v___x_866_ = 16ULL;
v___x_867_ = lean_uint64_shift_right(v_fold_865_, v___x_866_);
v___x_868_ = lean_uint64_xor(v_fold_865_, v___x_867_);
v___x_869_ = lean_uint64_to_usize(v___x_868_);
v___x_870_ = lean_usize_of_nat(v___x_861_);
v___x_871_ = ((size_t)1ULL);
v___x_872_ = lean_usize_sub(v___x_870_, v___x_871_);
v___x_873_ = lean_usize_land(v___x_869_, v___x_872_);
v___x_874_ = lean_array_uget_borrowed(v_buckets_860_, v___x_873_);
v___x_875_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0___redArg(v_a_859_, v___x_874_);
return v___x_875_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__4___redArg___boxed(lean_object* v_m_876_, lean_object* v_a_877_){
_start:
{
uint8_t v_res_878_; lean_object* v_r_879_; 
v_res_878_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__4___redArg(v_m_876_, v_a_877_);
lean_dec(v_a_877_);
lean_dec_ref(v_m_876_);
v_r_879_ = lean_box(v_res_878_);
return v_r_879_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__5(lean_object* v___x_880_, lean_object* v_as_881_, size_t v_i_882_, size_t v_stop_883_){
_start:
{
uint8_t v___x_884_; 
v___x_884_ = lean_usize_dec_eq(v_i_882_, v_stop_883_);
if (v___x_884_ == 0)
{
lean_object* v___x_885_; uint8_t v___x_886_; 
v___x_885_ = lean_array_uget_borrowed(v_as_881_, v_i_882_);
v___x_886_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__4___redArg(v___x_880_, v___x_885_);
if (v___x_886_ == 0)
{
size_t v___x_887_; size_t v___x_888_; 
v___x_887_ = ((size_t)1ULL);
v___x_888_ = lean_usize_add(v_i_882_, v___x_887_);
v_i_882_ = v___x_888_;
goto _start;
}
else
{
return v___x_886_;
}
}
else
{
uint8_t v___x_890_; 
v___x_890_ = 0;
return v___x_890_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__5___boxed(lean_object* v___x_891_, lean_object* v_as_892_, lean_object* v_i_893_, lean_object* v_stop_894_){
_start:
{
size_t v_i_boxed_895_; size_t v_stop_boxed_896_; uint8_t v_res_897_; lean_object* v_r_898_; 
v_i_boxed_895_ = lean_unbox_usize(v_i_893_);
lean_dec(v_i_893_);
v_stop_boxed_896_ = lean_unbox_usize(v_stop_894_);
lean_dec(v_stop_894_);
v_res_897_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__5(v___x_891_, v_as_892_, v_i_boxed_895_, v_stop_boxed_896_);
lean_dec_ref(v_as_892_);
lean_dec_ref(v___x_891_);
v_r_898_ = lean_box(v_res_897_);
return v_r_898_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg(lean_object* v_upperBound_901_, lean_object* v___y_902_, lean_object* v_val_903_, lean_object* v_uses_904_, lean_object* v_binderName_905_, lean_object* v_a_906_, lean_object* v_b_907_, lean_object* v___y_908_, lean_object* v___y_909_, lean_object* v___y_910_, lean_object* v___y_911_){
_start:
{
lean_object* v___y_914_; uint8_t v___x_936_; 
v___x_936_ = lean_nat_dec_lt(v_a_906_, v_upperBound_901_);
if (v___x_936_ == 0)
{
lean_object* v___x_937_; 
lean_dec(v_a_906_);
lean_dec(v_binderName_905_);
lean_dec_ref(v___y_902_);
v___x_937_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_937_, 0, v_b_907_);
return v___x_937_;
}
else
{
lean_object* v___x_938_; size_t v_sz_939_; size_t v___x_940_; lean_object* v___x_941_; lean_object* v___x_942_; uint8_t v___x_943_; 
v___x_938_ = lean_unsigned_to_nat(0u);
v_sz_939_ = lean_array_size(v___y_902_);
v___x_940_ = ((size_t)0ULL);
lean_inc_ref(v___y_902_);
v___x_941_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__0(v_a_906_, v_sz_939_, v___x_940_, v___y_902_);
v___x_942_ = lean_array_get_size(v___x_941_);
v___x_943_ = lean_nat_dec_lt(v___x_938_, v___x_942_);
if (v___x_943_ == 0)
{
lean_object* v___x_944_; 
lean_inc(v_binderName_905_);
v___x_944_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___lam__0(v_val_903_, v_a_906_, v_uses_904_, v___x_941_, v_b_907_, v_binderName_905_, v___y_908_, v___y_909_, v___y_910_, v___y_911_);
lean_dec_ref(v___x_941_);
v___y_914_ = v___x_944_;
goto v___jp_913_;
}
else
{
lean_object* v___x_945_; lean_object* v___x_946_; 
v___x_945_ = lean_array_fget_borrowed(v___x_941_, v___x_938_);
lean_inc(v___x_945_);
v___x_946_ = l_Lean_Compiler_LCNF_getBinderName(v___x_945_, v___y_908_, v___y_909_, v___y_910_, v___y_911_);
if (lean_obj_tag(v___x_946_) == 0)
{
lean_object* v_a_947_; lean_object* v___x_948_; 
v_a_947_ = lean_ctor_get(v___x_946_, 0);
lean_inc(v_a_947_);
lean_dec_ref_known(v___x_946_, 1);
v___x_948_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___lam__0(v_val_903_, v_a_906_, v_uses_904_, v___x_941_, v_b_907_, v_a_947_, v___y_908_, v___y_909_, v___y_910_, v___y_911_);
lean_dec_ref(v___x_941_);
v___y_914_ = v___x_948_;
goto v___jp_913_;
}
else
{
lean_object* v_a_949_; lean_object* v___x_951_; uint8_t v_isShared_952_; uint8_t v_isSharedCheck_956_; 
lean_dec_ref(v___x_941_);
lean_dec_ref(v_b_907_);
lean_dec(v_a_906_);
lean_dec(v_binderName_905_);
lean_dec_ref(v___y_902_);
v_a_949_ = lean_ctor_get(v___x_946_, 0);
v_isSharedCheck_956_ = !lean_is_exclusive(v___x_946_);
if (v_isSharedCheck_956_ == 0)
{
v___x_951_ = v___x_946_;
v_isShared_952_ = v_isSharedCheck_956_;
goto v_resetjp_950_;
}
else
{
lean_inc(v_a_949_);
lean_dec(v___x_946_);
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
v___jp_913_:
{
if (lean_obj_tag(v___y_914_) == 0)
{
lean_object* v_a_915_; lean_object* v___x_917_; uint8_t v_isShared_918_; uint8_t v_isSharedCheck_927_; 
v_a_915_ = lean_ctor_get(v___y_914_, 0);
v_isSharedCheck_927_ = !lean_is_exclusive(v___y_914_);
if (v_isSharedCheck_927_ == 0)
{
v___x_917_ = v___y_914_;
v_isShared_918_ = v_isSharedCheck_927_;
goto v_resetjp_916_;
}
else
{
lean_inc(v_a_915_);
lean_dec(v___y_914_);
v___x_917_ = lean_box(0);
v_isShared_918_ = v_isSharedCheck_927_;
goto v_resetjp_916_;
}
v_resetjp_916_:
{
if (lean_obj_tag(v_a_915_) == 0)
{
lean_object* v_a_919_; lean_object* v___x_921_; 
lean_dec(v_a_906_);
lean_dec(v_binderName_905_);
lean_dec_ref(v___y_902_);
v_a_919_ = lean_ctor_get(v_a_915_, 0);
lean_inc(v_a_919_);
lean_dec_ref_known(v_a_915_, 1);
if (v_isShared_918_ == 0)
{
lean_ctor_set(v___x_917_, 0, v_a_919_);
v___x_921_ = v___x_917_;
goto v_reusejp_920_;
}
else
{
lean_object* v_reuseFailAlloc_922_; 
v_reuseFailAlloc_922_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_922_, 0, v_a_919_);
v___x_921_ = v_reuseFailAlloc_922_;
goto v_reusejp_920_;
}
v_reusejp_920_:
{
return v___x_921_;
}
}
else
{
lean_object* v_a_923_; lean_object* v___x_924_; lean_object* v___x_925_; 
lean_del_object(v___x_917_);
v_a_923_ = lean_ctor_get(v_a_915_, 0);
lean_inc(v_a_923_);
lean_dec_ref_known(v_a_915_, 1);
v___x_924_ = lean_unsigned_to_nat(1u);
v___x_925_ = lean_nat_add(v_a_906_, v___x_924_);
lean_dec(v_a_906_);
v_a_906_ = v___x_925_;
v_b_907_ = v_a_923_;
goto _start;
}
}
}
else
{
lean_object* v_a_928_; lean_object* v___x_930_; uint8_t v_isShared_931_; uint8_t v_isSharedCheck_935_; 
lean_dec(v_a_906_);
lean_dec(v_binderName_905_);
lean_dec_ref(v___y_902_);
v_a_928_ = lean_ctor_get(v___y_914_, 0);
v_isSharedCheck_935_ = !lean_is_exclusive(v___y_914_);
if (v_isSharedCheck_935_ == 0)
{
v___x_930_ = v___y_914_;
v_isShared_931_ = v_isSharedCheck_935_;
goto v_resetjp_929_;
}
else
{
lean_inc(v_a_928_);
lean_dec(v___y_914_);
v___x_930_ = lean_box(0);
v_isShared_931_ = v_isSharedCheck_935_;
goto v_resetjp_929_;
}
v_resetjp_929_:
{
lean_object* v___x_933_; 
if (v_isShared_931_ == 0)
{
v___x_933_ = v___x_930_;
goto v_reusejp_932_;
}
else
{
lean_object* v_reuseFailAlloc_934_; 
v_reuseFailAlloc_934_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_934_, 0, v_a_928_);
v___x_933_ = v_reuseFailAlloc_934_;
goto v_reusejp_932_;
}
v_reusejp_932_:
{
return v___x_933_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_computeShape(lean_object* v_uses_959_, lean_object* v_binderName_960_, lean_object* v_type_961_, lean_object* v_vars_962_, lean_object* v_a_963_, lean_object* v_a_964_, lean_object* v_a_965_, lean_object* v_a_966_){
_start:
{
lean_object* v_leaf_968_; lean_object* v___x_969_; lean_object* v___y_971_; lean_object* v___y_972_; lean_object* v___y_973_; lean_object* v___y_995_; lean_object* v___x_1049_; uint8_t v___x_1050_; 
lean_inc_ref(v_type_961_);
lean_inc(v_binderName_960_);
v_leaf_968_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_leaf_968_, 0, v_binderName_960_);
lean_ctor_set(v_leaf_968_, 1, v_type_961_);
v___x_969_ = lean_unsigned_to_nat(0u);
v___x_1049_ = lean_array_get_size(v_vars_962_);
v___x_1050_ = lean_nat_dec_lt(v___x_969_, v___x_1049_);
if (v___x_1050_ == 0)
{
goto v___jp_1042_;
}
else
{
if (v___x_1050_ == 0)
{
goto v___jp_1042_;
}
else
{
lean_object* v_escaping_1051_; size_t v___x_1052_; size_t v___x_1053_; uint8_t v___x_1054_; 
v_escaping_1051_ = lean_ctor_get(v_uses_959_, 0);
v___x_1052_ = ((size_t)0ULL);
v___x_1053_ = lean_usize_of_nat(v___x_1049_);
v___x_1054_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__5(v_escaping_1051_, v_vars_962_, v___x_1052_, v___x_1053_);
if (v___x_1054_ == 0)
{
goto v___jp_1042_;
}
else
{
lean_object* v___x_1055_; 
lean_dec_ref(v_type_961_);
lean_dec(v_binderName_960_);
v___x_1055_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1055_, 0, v_leaf_968_);
return v___x_1055_;
}
}
}
v___jp_970_:
{
lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_976_; 
v___x_974_ = lean_array_get_size(v___y_973_);
v___x_975_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_computeShape___closed__0));
v___x_976_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg(v___x_974_, v___y_972_, v___y_973_, v_uses_959_, v_binderName_960_, v___x_969_, v___x_975_, v_a_963_, v_a_964_, v_a_965_, v_a_966_);
lean_dec_ref(v___y_973_);
if (lean_obj_tag(v___x_976_) == 0)
{
lean_object* v_a_977_; lean_object* v___x_979_; uint8_t v_isShared_980_; uint8_t v_isSharedCheck_985_; 
v_a_977_ = lean_ctor_get(v___x_976_, 0);
v_isSharedCheck_985_ = !lean_is_exclusive(v___x_976_);
if (v_isSharedCheck_985_ == 0)
{
v___x_979_ = v___x_976_;
v_isShared_980_ = v_isSharedCheck_985_;
goto v_resetjp_978_;
}
else
{
lean_inc(v_a_977_);
lean_dec(v___x_976_);
v___x_979_ = lean_box(0);
v_isShared_980_ = v_isSharedCheck_985_;
goto v_resetjp_978_;
}
v_resetjp_978_:
{
lean_object* v___x_981_; lean_object* v___x_983_; 
v___x_981_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_981_, 0, v___y_971_);
lean_ctor_set(v___x_981_, 1, v_type_961_);
lean_ctor_set(v___x_981_, 2, v_a_977_);
if (v_isShared_980_ == 0)
{
lean_ctor_set(v___x_979_, 0, v___x_981_);
v___x_983_ = v___x_979_;
goto v_reusejp_982_;
}
else
{
lean_object* v_reuseFailAlloc_984_; 
v_reuseFailAlloc_984_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_984_, 0, v___x_981_);
v___x_983_ = v_reuseFailAlloc_984_;
goto v_reusejp_982_;
}
v_reusejp_982_:
{
return v___x_983_;
}
}
}
else
{
lean_object* v_a_986_; lean_object* v___x_988_; uint8_t v_isShared_989_; uint8_t v_isSharedCheck_993_; 
lean_dec_ref(v___y_971_);
lean_dec_ref(v_type_961_);
v_a_986_ = lean_ctor_get(v___x_976_, 0);
v_isSharedCheck_993_ = !lean_is_exclusive(v___x_976_);
if (v_isSharedCheck_993_ == 0)
{
v___x_988_ = v___x_976_;
v_isShared_989_ = v_isSharedCheck_993_;
goto v_resetjp_987_;
}
else
{
lean_inc(v_a_986_);
lean_dec(v___x_976_);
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
v___jp_994_:
{
lean_object* v___x_996_; uint8_t v___x_997_; 
v___x_996_ = lean_array_get_size(v___y_995_);
v___x_997_ = lean_nat_dec_eq(v___x_996_, v___x_969_);
if (v___x_997_ == 0)
{
lean_object* v___x_998_; 
v___x_998_ = l_Lean_Compiler_LCNF_FlattenStructParams_getStructCtor_x3f(v_type_961_, v_a_965_, v_a_966_);
if (lean_obj_tag(v___x_998_) == 0)
{
lean_object* v_a_999_; lean_object* v___x_1001_; uint8_t v_isShared_1002_; uint8_t v_isSharedCheck_1032_; 
v_a_999_ = lean_ctor_get(v___x_998_, 0);
v_isSharedCheck_1032_ = !lean_is_exclusive(v___x_998_);
if (v_isSharedCheck_1032_ == 0)
{
v___x_1001_ = v___x_998_;
v_isShared_1002_ = v_isSharedCheck_1032_;
goto v_resetjp_1000_;
}
else
{
lean_inc(v_a_999_);
lean_dec(v___x_998_);
v___x_1001_ = lean_box(0);
v_isShared_1002_ = v_isSharedCheck_1032_;
goto v_resetjp_1000_;
}
v_resetjp_1000_:
{
if (lean_obj_tag(v_a_999_) == 1)
{
lean_object* v_val_1003_; lean_object* v___x_1004_; 
lean_del_object(v___x_1001_);
v_val_1003_ = lean_ctor_get(v_a_999_, 0);
lean_inc_n(v_val_1003_, 2);
lean_dec_ref_known(v_a_999_, 1);
lean_inc_ref(v_type_961_);
v___x_1004_ = l_Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f(v_val_1003_, v_type_961_, v_a_965_, v_a_966_);
if (lean_obj_tag(v___x_1004_) == 0)
{
lean_object* v_a_1005_; lean_object* v___x_1007_; uint8_t v_isShared_1008_; uint8_t v_isSharedCheck_1020_; 
v_a_1005_ = lean_ctor_get(v___x_1004_, 0);
v_isSharedCheck_1020_ = !lean_is_exclusive(v___x_1004_);
if (v_isSharedCheck_1020_ == 0)
{
v___x_1007_ = v___x_1004_;
v_isShared_1008_ = v_isSharedCheck_1020_;
goto v_resetjp_1006_;
}
else
{
lean_inc(v_a_1005_);
lean_dec(v___x_1004_);
v___x_1007_ = lean_box(0);
v_isShared_1008_ = v_isSharedCheck_1020_;
goto v_resetjp_1006_;
}
v_resetjp_1006_:
{
if (lean_obj_tag(v_a_1005_) == 1)
{
lean_object* v_val_1009_; uint8_t v___x_1010_; 
v_val_1009_ = lean_ctor_get(v_a_1005_, 0);
lean_inc(v_val_1009_);
lean_dec_ref_known(v_a_1005_, 1);
v___x_1010_ = lean_nat_dec_lt(v___x_969_, v___x_996_);
if (v___x_1010_ == 0)
{
lean_del_object(v___x_1007_);
lean_dec_ref_known(v_leaf_968_, 2);
v___y_971_ = v_val_1003_;
v___y_972_ = v___y_995_;
v___y_973_ = v_val_1009_;
goto v___jp_970_;
}
else
{
if (v___x_1010_ == 0)
{
lean_del_object(v___x_1007_);
lean_dec_ref_known(v_leaf_968_, 2);
v___y_971_ = v_val_1003_;
v___y_972_ = v___y_995_;
v___y_973_ = v_val_1009_;
goto v___jp_970_;
}
else
{
size_t v___x_1011_; size_t v___x_1012_; uint8_t v___x_1013_; 
v___x_1011_ = ((size_t)0ULL);
v___x_1012_ = lean_usize_of_nat(v___x_996_);
v___x_1013_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__2(v_val_1009_, v___x_996_, v___y_995_, v___x_1011_, v___x_1012_);
if (v___x_1013_ == 0)
{
lean_del_object(v___x_1007_);
lean_dec_ref_known(v_leaf_968_, 2);
v___y_971_ = v_val_1003_;
v___y_972_ = v___y_995_;
v___y_973_ = v_val_1009_;
goto v___jp_970_;
}
else
{
lean_object* v___x_1015_; 
lean_dec(v_val_1009_);
lean_dec(v_val_1003_);
lean_dec_ref(v___y_995_);
lean_dec_ref(v_type_961_);
lean_dec(v_binderName_960_);
if (v_isShared_1008_ == 0)
{
lean_ctor_set(v___x_1007_, 0, v_leaf_968_);
v___x_1015_ = v___x_1007_;
goto v_reusejp_1014_;
}
else
{
lean_object* v_reuseFailAlloc_1016_; 
v_reuseFailAlloc_1016_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1016_, 0, v_leaf_968_);
v___x_1015_ = v_reuseFailAlloc_1016_;
goto v_reusejp_1014_;
}
v_reusejp_1014_:
{
return v___x_1015_;
}
}
}
}
}
else
{
lean_object* v___x_1018_; 
lean_dec(v_a_1005_);
lean_dec(v_val_1003_);
lean_dec_ref(v___y_995_);
lean_dec_ref(v_type_961_);
lean_dec(v_binderName_960_);
if (v_isShared_1008_ == 0)
{
lean_ctor_set(v___x_1007_, 0, v_leaf_968_);
v___x_1018_ = v___x_1007_;
goto v_reusejp_1017_;
}
else
{
lean_object* v_reuseFailAlloc_1019_; 
v_reuseFailAlloc_1019_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1019_, 0, v_leaf_968_);
v___x_1018_ = v_reuseFailAlloc_1019_;
goto v_reusejp_1017_;
}
v_reusejp_1017_:
{
return v___x_1018_;
}
}
}
}
else
{
lean_object* v_a_1021_; lean_object* v___x_1023_; uint8_t v_isShared_1024_; uint8_t v_isSharedCheck_1028_; 
lean_dec(v_val_1003_);
lean_dec_ref(v___y_995_);
lean_dec_ref_known(v_leaf_968_, 2);
lean_dec_ref(v_type_961_);
lean_dec(v_binderName_960_);
v_a_1021_ = lean_ctor_get(v___x_1004_, 0);
v_isSharedCheck_1028_ = !lean_is_exclusive(v___x_1004_);
if (v_isSharedCheck_1028_ == 0)
{
v___x_1023_ = v___x_1004_;
v_isShared_1024_ = v_isSharedCheck_1028_;
goto v_resetjp_1022_;
}
else
{
lean_inc(v_a_1021_);
lean_dec(v___x_1004_);
v___x_1023_ = lean_box(0);
v_isShared_1024_ = v_isSharedCheck_1028_;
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
lean_object* v_reuseFailAlloc_1027_; 
v_reuseFailAlloc_1027_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1027_, 0, v_a_1021_);
v___x_1026_ = v_reuseFailAlloc_1027_;
goto v_reusejp_1025_;
}
v_reusejp_1025_:
{
return v___x_1026_;
}
}
}
}
else
{
lean_object* v___x_1030_; 
lean_dec(v_a_999_);
lean_dec_ref(v___y_995_);
lean_dec_ref(v_type_961_);
lean_dec(v_binderName_960_);
if (v_isShared_1002_ == 0)
{
lean_ctor_set(v___x_1001_, 0, v_leaf_968_);
v___x_1030_ = v___x_1001_;
goto v_reusejp_1029_;
}
else
{
lean_object* v_reuseFailAlloc_1031_; 
v_reuseFailAlloc_1031_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1031_, 0, v_leaf_968_);
v___x_1030_ = v_reuseFailAlloc_1031_;
goto v_reusejp_1029_;
}
v_reusejp_1029_:
{
return v___x_1030_;
}
}
}
}
else
{
lean_object* v_a_1033_; lean_object* v___x_1035_; uint8_t v_isShared_1036_; uint8_t v_isSharedCheck_1040_; 
lean_dec_ref(v___y_995_);
lean_dec_ref_known(v_leaf_968_, 2);
lean_dec_ref(v_type_961_);
lean_dec(v_binderName_960_);
v_a_1033_ = lean_ctor_get(v___x_998_, 0);
v_isSharedCheck_1040_ = !lean_is_exclusive(v___x_998_);
if (v_isSharedCheck_1040_ == 0)
{
v___x_1035_ = v___x_998_;
v_isShared_1036_ = v_isSharedCheck_1040_;
goto v_resetjp_1034_;
}
else
{
lean_inc(v_a_1033_);
lean_dec(v___x_998_);
v___x_1035_ = lean_box(0);
v_isShared_1036_ = v_isSharedCheck_1040_;
goto v_resetjp_1034_;
}
v_resetjp_1034_:
{
lean_object* v___x_1038_; 
if (v_isShared_1036_ == 0)
{
v___x_1038_ = v___x_1035_;
goto v_reusejp_1037_;
}
else
{
lean_object* v_reuseFailAlloc_1039_; 
v_reuseFailAlloc_1039_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1039_, 0, v_a_1033_);
v___x_1038_ = v_reuseFailAlloc_1039_;
goto v_reusejp_1037_;
}
v_reusejp_1037_:
{
return v___x_1038_;
}
}
}
}
else
{
lean_object* v___x_1041_; 
lean_dec_ref(v___y_995_);
lean_dec_ref(v_type_961_);
lean_dec(v_binderName_960_);
v___x_1041_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1041_, 0, v_leaf_968_);
return v___x_1041_;
}
}
v___jp_1042_:
{
lean_object* v___x_1043_; lean_object* v___x_1044_; uint8_t v___x_1045_; 
v___x_1043_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_computeShape___closed__1));
v___x_1044_ = lean_array_get_size(v_vars_962_);
v___x_1045_ = lean_nat_dec_lt(v___x_969_, v___x_1044_);
if (v___x_1045_ == 0)
{
v___y_995_ = v___x_1043_;
goto v___jp_994_;
}
else
{
size_t v___x_1046_; size_t v___x_1047_; lean_object* v___x_1048_; 
v___x_1046_ = ((size_t)0ULL);
v___x_1047_ = lean_usize_of_nat(v___x_1044_);
v___x_1048_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__3(v_uses_959_, v_vars_962_, v___x_1046_, v___x_1047_, v___x_1043_);
v___y_995_ = v___x_1048_;
goto v___jp_994_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___lam__0(lean_object* v_val_1056_, lean_object* v_a_1057_, lean_object* v_uses_1058_, lean_object* v___x_1059_, lean_object* v_b_1060_, lean_object* v_fieldName_1061_, lean_object* v___y_1062_, lean_object* v___y_1063_, lean_object* v___y_1064_, lean_object* v___y_1065_){
_start:
{
lean_object* v___x_1067_; lean_object* v___x_1068_; 
v___x_1067_ = lean_array_fget_borrowed(v_val_1056_, v_a_1057_);
lean_inc(v___x_1067_);
v___x_1068_ = l_Lean_Compiler_LCNF_FlattenStructParams_computeShape(v_uses_1058_, v_fieldName_1061_, v___x_1067_, v___x_1059_, v___y_1062_, v___y_1063_, v___y_1064_, v___y_1065_);
if (lean_obj_tag(v___x_1068_) == 0)
{
lean_object* v_a_1069_; lean_object* v___x_1071_; uint8_t v_isShared_1072_; uint8_t v_isSharedCheck_1078_; 
v_a_1069_ = lean_ctor_get(v___x_1068_, 0);
v_isSharedCheck_1078_ = !lean_is_exclusive(v___x_1068_);
if (v_isSharedCheck_1078_ == 0)
{
v___x_1071_ = v___x_1068_;
v_isShared_1072_ = v_isSharedCheck_1078_;
goto v_resetjp_1070_;
}
else
{
lean_inc(v_a_1069_);
lean_dec(v___x_1068_);
v___x_1071_ = lean_box(0);
v_isShared_1072_ = v_isSharedCheck_1078_;
goto v_resetjp_1070_;
}
v_resetjp_1070_:
{
lean_object* v___x_1073_; lean_object* v___x_1074_; lean_object* v___x_1076_; 
v___x_1073_ = lean_array_push(v_b_1060_, v_a_1069_);
v___x_1074_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1074_, 0, v___x_1073_);
if (v_isShared_1072_ == 0)
{
lean_ctor_set(v___x_1071_, 0, v___x_1074_);
v___x_1076_ = v___x_1071_;
goto v_reusejp_1075_;
}
else
{
lean_object* v_reuseFailAlloc_1077_; 
v_reuseFailAlloc_1077_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1077_, 0, v___x_1074_);
v___x_1076_ = v_reuseFailAlloc_1077_;
goto v_reusejp_1075_;
}
v_reusejp_1075_:
{
return v___x_1076_;
}
}
}
else
{
lean_object* v_a_1079_; lean_object* v___x_1081_; uint8_t v_isShared_1082_; uint8_t v_isSharedCheck_1086_; 
lean_dec_ref(v_b_1060_);
v_a_1079_ = lean_ctor_get(v___x_1068_, 0);
v_isSharedCheck_1086_ = !lean_is_exclusive(v___x_1068_);
if (v_isSharedCheck_1086_ == 0)
{
v___x_1081_ = v___x_1068_;
v_isShared_1082_ = v_isSharedCheck_1086_;
goto v_resetjp_1080_;
}
else
{
lean_inc(v_a_1079_);
lean_dec(v___x_1068_);
v___x_1081_ = lean_box(0);
v_isShared_1082_ = v_isSharedCheck_1086_;
goto v_resetjp_1080_;
}
v_resetjp_1080_:
{
lean_object* v___x_1084_; 
if (v_isShared_1082_ == 0)
{
v___x_1084_ = v___x_1081_;
goto v_reusejp_1083_;
}
else
{
lean_object* v_reuseFailAlloc_1085_; 
v_reuseFailAlloc_1085_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1085_, 0, v_a_1079_);
v___x_1084_ = v_reuseFailAlloc_1085_;
goto v_reusejp_1083_;
}
v_reusejp_1083_:
{
return v___x_1084_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___lam__0___boxed(lean_object* v_val_1087_, lean_object* v_a_1088_, lean_object* v_uses_1089_, lean_object* v___x_1090_, lean_object* v_b_1091_, lean_object* v_fieldName_1092_, lean_object* v___y_1093_, lean_object* v___y_1094_, lean_object* v___y_1095_, lean_object* v___y_1096_, lean_object* v___y_1097_){
_start:
{
lean_object* v_res_1098_; 
v_res_1098_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___lam__0(v_val_1087_, v_a_1088_, v_uses_1089_, v___x_1090_, v_b_1091_, v_fieldName_1092_, v___y_1093_, v___y_1094_, v___y_1095_, v___y_1096_);
lean_dec(v___y_1096_);
lean_dec_ref(v___y_1095_);
lean_dec(v___y_1094_);
lean_dec_ref(v___y_1093_);
lean_dec_ref(v___x_1090_);
lean_dec_ref(v_uses_1089_);
lean_dec(v_a_1088_);
lean_dec_ref(v_val_1087_);
return v_res_1098_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___boxed(lean_object* v_upperBound_1099_, lean_object* v___y_1100_, lean_object* v_val_1101_, lean_object* v_uses_1102_, lean_object* v_binderName_1103_, lean_object* v_a_1104_, lean_object* v_b_1105_, lean_object* v___y_1106_, lean_object* v___y_1107_, lean_object* v___y_1108_, lean_object* v___y_1109_, lean_object* v___y_1110_){
_start:
{
lean_object* v_res_1111_; 
v_res_1111_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg(v_upperBound_1099_, v___y_1100_, v_val_1101_, v_uses_1102_, v_binderName_1103_, v_a_1104_, v_b_1105_, v___y_1106_, v___y_1107_, v___y_1108_, v___y_1109_);
lean_dec(v___y_1109_);
lean_dec_ref(v___y_1108_);
lean_dec(v___y_1107_);
lean_dec_ref(v___y_1106_);
lean_dec_ref(v_uses_1102_);
lean_dec_ref(v_val_1101_);
lean_dec(v_upperBound_1099_);
return v_res_1111_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_computeShape___boxed(lean_object* v_uses_1112_, lean_object* v_binderName_1113_, lean_object* v_type_1114_, lean_object* v_vars_1115_, lean_object* v_a_1116_, lean_object* v_a_1117_, lean_object* v_a_1118_, lean_object* v_a_1119_, lean_object* v_a_1120_){
_start:
{
lean_object* v_res_1121_; 
v_res_1121_ = l_Lean_Compiler_LCNF_FlattenStructParams_computeShape(v_uses_1112_, v_binderName_1113_, v_type_1114_, v_vars_1115_, v_a_1116_, v_a_1117_, v_a_1118_, v_a_1119_);
lean_dec(v_a_1119_);
lean_dec_ref(v_a_1118_);
lean_dec(v_a_1117_);
lean_dec_ref(v_a_1116_);
lean_dec_ref(v_vars_1115_);
lean_dec_ref(v_uses_1112_);
return v_res_1121_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1(lean_object* v_upperBound_1122_, lean_object* v___y_1123_, lean_object* v_val_1124_, lean_object* v_uses_1125_, lean_object* v_binderName_1126_, lean_object* v_inst_1127_, lean_object* v_R_1128_, lean_object* v_a_1129_, lean_object* v_b_1130_, lean_object* v_c_1131_, lean_object* v___y_1132_, lean_object* v___y_1133_, lean_object* v___y_1134_, lean_object* v___y_1135_){
_start:
{
lean_object* v___x_1137_; 
v___x_1137_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg(v_upperBound_1122_, v___y_1123_, v_val_1124_, v_uses_1125_, v_binderName_1126_, v_a_1129_, v_b_1130_, v___y_1132_, v___y_1133_, v___y_1134_, v___y_1135_);
return v___x_1137_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___boxed(lean_object* v_upperBound_1138_, lean_object* v___y_1139_, lean_object* v_val_1140_, lean_object* v_uses_1141_, lean_object* v_binderName_1142_, lean_object* v_inst_1143_, lean_object* v_R_1144_, lean_object* v_a_1145_, lean_object* v_b_1146_, lean_object* v_c_1147_, lean_object* v___y_1148_, lean_object* v___y_1149_, lean_object* v___y_1150_, lean_object* v___y_1151_, lean_object* v___y_1152_){
_start:
{
lean_object* v_res_1153_; 
v_res_1153_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1(v_upperBound_1138_, v___y_1139_, v_val_1140_, v_uses_1141_, v_binderName_1142_, v_inst_1143_, v_R_1144_, v_a_1145_, v_b_1146_, v_c_1147_, v___y_1148_, v___y_1149_, v___y_1150_, v___y_1151_);
lean_dec(v___y_1151_);
lean_dec_ref(v___y_1150_);
lean_dec(v___y_1149_);
lean_dec_ref(v___y_1148_);
lean_dec_ref(v_uses_1141_);
lean_dec_ref(v_val_1140_);
lean_dec(v_upperBound_1138_);
return v_res_1153_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__4(lean_object* v_00_u03b2_1154_, lean_object* v_m_1155_, lean_object* v_a_1156_){
_start:
{
uint8_t v___x_1157_; 
v___x_1157_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__4___redArg(v_m_1155_, v_a_1156_);
return v___x_1157_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__4___boxed(lean_object* v_00_u03b2_1158_, lean_object* v_m_1159_, lean_object* v_a_1160_){
_start:
{
uint8_t v_res_1161_; lean_object* v_r_1162_; 
v_res_1161_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__4(v_00_u03b2_1158_, v_m_1159_, v_a_1160_);
lean_dec(v_a_1160_);
lean_dec_ref(v_m_1159_);
v_r_1162_ = lean_box(v_res_1161_);
return v_r_1162_;
}
}
static lean_object* _init_l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__0(void){
_start:
{
lean_object* v___x_1163_; 
v___x_1163_ = l_instMonadEIO___redArg();
return v___x_1163_;
}
}
static lean_object* _init_l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__5(void){
_start:
{
lean_object* v___x_1168_; 
v___x_1168_ = l_Lean_Compiler_LCNF_instInhabitedLetValue_default___redArg();
return v___x_1168_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2(lean_object* v_msg_1169_, lean_object* v___y_1170_, lean_object* v___y_1171_, lean_object* v___y_1172_, lean_object* v___y_1173_, lean_object* v___y_1174_){
_start:
{
lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v_toApplicative_1178_; lean_object* v___x_1180_; uint8_t v_isShared_1181_; uint8_t v_isSharedCheck_1249_; 
v___x_1176_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__0, &l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__0);
v___x_1177_ = l_StateRefT_x27_instMonad___redArg(v___x_1176_);
v_toApplicative_1178_ = lean_ctor_get(v___x_1177_, 0);
v_isSharedCheck_1249_ = !lean_is_exclusive(v___x_1177_);
if (v_isSharedCheck_1249_ == 0)
{
lean_object* v_unused_1250_; 
v_unused_1250_ = lean_ctor_get(v___x_1177_, 1);
lean_dec(v_unused_1250_);
v___x_1180_ = v___x_1177_;
v_isShared_1181_ = v_isSharedCheck_1249_;
goto v_resetjp_1179_;
}
else
{
lean_inc(v_toApplicative_1178_);
lean_dec(v___x_1177_);
v___x_1180_ = lean_box(0);
v_isShared_1181_ = v_isSharedCheck_1249_;
goto v_resetjp_1179_;
}
v_resetjp_1179_:
{
lean_object* v_toFunctor_1182_; lean_object* v_toSeq_1183_; lean_object* v_toSeqLeft_1184_; lean_object* v_toSeqRight_1185_; lean_object* v___x_1187_; uint8_t v_isShared_1188_; uint8_t v_isSharedCheck_1247_; 
v_toFunctor_1182_ = lean_ctor_get(v_toApplicative_1178_, 0);
v_toSeq_1183_ = lean_ctor_get(v_toApplicative_1178_, 2);
v_toSeqLeft_1184_ = lean_ctor_get(v_toApplicative_1178_, 3);
v_toSeqRight_1185_ = lean_ctor_get(v_toApplicative_1178_, 4);
v_isSharedCheck_1247_ = !lean_is_exclusive(v_toApplicative_1178_);
if (v_isSharedCheck_1247_ == 0)
{
lean_object* v_unused_1248_; 
v_unused_1248_ = lean_ctor_get(v_toApplicative_1178_, 1);
lean_dec(v_unused_1248_);
v___x_1187_ = v_toApplicative_1178_;
v_isShared_1188_ = v_isSharedCheck_1247_;
goto v_resetjp_1186_;
}
else
{
lean_inc(v_toSeqRight_1185_);
lean_inc(v_toSeqLeft_1184_);
lean_inc(v_toSeq_1183_);
lean_inc(v_toFunctor_1182_);
lean_dec(v_toApplicative_1178_);
v___x_1187_ = lean_box(0);
v_isShared_1188_ = v_isSharedCheck_1247_;
goto v_resetjp_1186_;
}
v_resetjp_1186_:
{
lean_object* v___f_1189_; lean_object* v___f_1190_; lean_object* v___f_1191_; lean_object* v___f_1192_; lean_object* v___x_1193_; lean_object* v___f_1194_; lean_object* v___f_1195_; lean_object* v___f_1196_; lean_object* v___x_1198_; 
v___f_1189_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__1));
v___f_1190_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__2));
lean_inc_ref(v_toFunctor_1182_);
v___f_1191_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1191_, 0, v_toFunctor_1182_);
v___f_1192_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1192_, 0, v_toFunctor_1182_);
v___x_1193_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1193_, 0, v___f_1191_);
lean_ctor_set(v___x_1193_, 1, v___f_1192_);
v___f_1194_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1194_, 0, v_toSeqRight_1185_);
v___f_1195_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1195_, 0, v_toSeqLeft_1184_);
v___f_1196_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1196_, 0, v_toSeq_1183_);
if (v_isShared_1188_ == 0)
{
lean_ctor_set(v___x_1187_, 4, v___f_1194_);
lean_ctor_set(v___x_1187_, 3, v___f_1195_);
lean_ctor_set(v___x_1187_, 2, v___f_1196_);
lean_ctor_set(v___x_1187_, 1, v___f_1189_);
lean_ctor_set(v___x_1187_, 0, v___x_1193_);
v___x_1198_ = v___x_1187_;
goto v_reusejp_1197_;
}
else
{
lean_object* v_reuseFailAlloc_1246_; 
v_reuseFailAlloc_1246_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1246_, 0, v___x_1193_);
lean_ctor_set(v_reuseFailAlloc_1246_, 1, v___f_1189_);
lean_ctor_set(v_reuseFailAlloc_1246_, 2, v___f_1196_);
lean_ctor_set(v_reuseFailAlloc_1246_, 3, v___f_1195_);
lean_ctor_set(v_reuseFailAlloc_1246_, 4, v___f_1194_);
v___x_1198_ = v_reuseFailAlloc_1246_;
goto v_reusejp_1197_;
}
v_reusejp_1197_:
{
lean_object* v___x_1200_; 
if (v_isShared_1181_ == 0)
{
lean_ctor_set(v___x_1180_, 1, v___f_1190_);
lean_ctor_set(v___x_1180_, 0, v___x_1198_);
v___x_1200_ = v___x_1180_;
goto v_reusejp_1199_;
}
else
{
lean_object* v_reuseFailAlloc_1245_; 
v_reuseFailAlloc_1245_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1245_, 0, v___x_1198_);
lean_ctor_set(v_reuseFailAlloc_1245_, 1, v___f_1190_);
v___x_1200_ = v_reuseFailAlloc_1245_;
goto v_reusejp_1199_;
}
v_reusejp_1199_:
{
lean_object* v___x_1201_; lean_object* v_toApplicative_1202_; lean_object* v___x_1204_; uint8_t v_isShared_1205_; uint8_t v_isSharedCheck_1243_; 
v___x_1201_ = l_StateRefT_x27_instMonad___redArg(v___x_1200_);
v_toApplicative_1202_ = lean_ctor_get(v___x_1201_, 0);
v_isSharedCheck_1243_ = !lean_is_exclusive(v___x_1201_);
if (v_isSharedCheck_1243_ == 0)
{
lean_object* v_unused_1244_; 
v_unused_1244_ = lean_ctor_get(v___x_1201_, 1);
lean_dec(v_unused_1244_);
v___x_1204_ = v___x_1201_;
v_isShared_1205_ = v_isSharedCheck_1243_;
goto v_resetjp_1203_;
}
else
{
lean_inc(v_toApplicative_1202_);
lean_dec(v___x_1201_);
v___x_1204_ = lean_box(0);
v_isShared_1205_ = v_isSharedCheck_1243_;
goto v_resetjp_1203_;
}
v_resetjp_1203_:
{
lean_object* v_toFunctor_1206_; lean_object* v_toSeq_1207_; lean_object* v_toSeqLeft_1208_; lean_object* v_toSeqRight_1209_; lean_object* v___x_1211_; uint8_t v_isShared_1212_; uint8_t v_isSharedCheck_1241_; 
v_toFunctor_1206_ = lean_ctor_get(v_toApplicative_1202_, 0);
v_toSeq_1207_ = lean_ctor_get(v_toApplicative_1202_, 2);
v_toSeqLeft_1208_ = lean_ctor_get(v_toApplicative_1202_, 3);
v_toSeqRight_1209_ = lean_ctor_get(v_toApplicative_1202_, 4);
v_isSharedCheck_1241_ = !lean_is_exclusive(v_toApplicative_1202_);
if (v_isSharedCheck_1241_ == 0)
{
lean_object* v_unused_1242_; 
v_unused_1242_ = lean_ctor_get(v_toApplicative_1202_, 1);
lean_dec(v_unused_1242_);
v___x_1211_ = v_toApplicative_1202_;
v_isShared_1212_ = v_isSharedCheck_1241_;
goto v_resetjp_1210_;
}
else
{
lean_inc(v_toSeqRight_1209_);
lean_inc(v_toSeqLeft_1208_);
lean_inc(v_toSeq_1207_);
lean_inc(v_toFunctor_1206_);
lean_dec(v_toApplicative_1202_);
v___x_1211_ = lean_box(0);
v_isShared_1212_ = v_isSharedCheck_1241_;
goto v_resetjp_1210_;
}
v_resetjp_1210_:
{
lean_object* v___f_1213_; lean_object* v___f_1214_; lean_object* v___f_1215_; lean_object* v___f_1216_; lean_object* v___x_1217_; lean_object* v___f_1218_; lean_object* v___f_1219_; lean_object* v___f_1220_; lean_object* v___x_1222_; 
v___f_1213_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__3));
v___f_1214_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__4));
lean_inc_ref(v_toFunctor_1206_);
v___f_1215_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1215_, 0, v_toFunctor_1206_);
v___f_1216_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1216_, 0, v_toFunctor_1206_);
v___x_1217_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1217_, 0, v___f_1215_);
lean_ctor_set(v___x_1217_, 1, v___f_1216_);
v___f_1218_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1218_, 0, v_toSeqRight_1209_);
v___f_1219_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1219_, 0, v_toSeqLeft_1208_);
v___f_1220_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1220_, 0, v_toSeq_1207_);
if (v_isShared_1212_ == 0)
{
lean_ctor_set(v___x_1211_, 4, v___f_1218_);
lean_ctor_set(v___x_1211_, 3, v___f_1219_);
lean_ctor_set(v___x_1211_, 2, v___f_1220_);
lean_ctor_set(v___x_1211_, 1, v___f_1213_);
lean_ctor_set(v___x_1211_, 0, v___x_1217_);
v___x_1222_ = v___x_1211_;
goto v_reusejp_1221_;
}
else
{
lean_object* v_reuseFailAlloc_1240_; 
v_reuseFailAlloc_1240_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1240_, 0, v___x_1217_);
lean_ctor_set(v_reuseFailAlloc_1240_, 1, v___f_1213_);
lean_ctor_set(v_reuseFailAlloc_1240_, 2, v___f_1220_);
lean_ctor_set(v_reuseFailAlloc_1240_, 3, v___f_1219_);
lean_ctor_set(v_reuseFailAlloc_1240_, 4, v___f_1218_);
v___x_1222_ = v_reuseFailAlloc_1240_;
goto v_reusejp_1221_;
}
v_reusejp_1221_:
{
lean_object* v___x_1224_; 
if (v_isShared_1205_ == 0)
{
lean_ctor_set(v___x_1204_, 1, v___f_1214_);
lean_ctor_set(v___x_1204_, 0, v___x_1222_);
v___x_1224_ = v___x_1204_;
goto v_reusejp_1223_;
}
else
{
lean_object* v_reuseFailAlloc_1239_; 
v_reuseFailAlloc_1239_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1239_, 0, v___x_1222_);
lean_ctor_set(v_reuseFailAlloc_1239_, 1, v___f_1214_);
v___x_1224_ = v_reuseFailAlloc_1239_;
goto v_reusejp_1223_;
}
v_reusejp_1223_:
{
lean_object* v___f_1225_; lean_object* v___f_1226_; lean_object* v___f_1227_; lean_object* v___f_1228_; lean_object* v___x_1229_; lean_object* v___x_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; lean_object* v___x_1233_; lean_object* v___x_1234_; lean_object* v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_3189__overap_1237_; lean_object* v___x_1238_; 
lean_inc_ref_n(v___x_1224_, 6);
v___f_1225_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1225_, 0, v___x_1224_);
v___f_1226_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1226_, 0, v___x_1224_);
v___f_1227_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_1227_, 0, v___x_1224_);
v___f_1228_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_1228_, 0, v___x_1224_);
v___x_1229_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_1229_, 0, lean_box(0));
lean_closure_set(v___x_1229_, 1, lean_box(0));
lean_closure_set(v___x_1229_, 2, v___x_1224_);
v___x_1230_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1230_, 0, v___x_1229_);
lean_ctor_set(v___x_1230_, 1, v___f_1225_);
v___x_1231_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_1231_, 0, lean_box(0));
lean_closure_set(v___x_1231_, 1, lean_box(0));
lean_closure_set(v___x_1231_, 2, v___x_1224_);
v___x_1232_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1232_, 0, v___x_1230_);
lean_ctor_set(v___x_1232_, 1, v___x_1231_);
lean_ctor_set(v___x_1232_, 2, v___f_1226_);
lean_ctor_set(v___x_1232_, 3, v___f_1227_);
lean_ctor_set(v___x_1232_, 4, v___f_1228_);
v___x_1233_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_1233_, 0, lean_box(0));
lean_closure_set(v___x_1233_, 1, lean_box(0));
lean_closure_set(v___x_1233_, 2, v___x_1224_);
v___x_1234_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1234_, 0, v___x_1232_);
lean_ctor_set(v___x_1234_, 1, v___x_1233_);
v___x_1235_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__5, &l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__5_once, _init_l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__5);
v___x_1236_ = l_instInhabitedOfMonad___redArg(v___x_1234_, v___x_1235_);
v___x_3189__overap_1237_ = lean_panic_fn_borrowed(v___x_1236_, v_msg_1169_);
lean_dec(v___x_1236_);
lean_inc(v___y_1174_);
lean_inc_ref(v___y_1173_);
lean_inc(v___y_1172_);
lean_inc_ref(v___y_1171_);
v___x_1238_ = lean_apply_6(v___x_3189__overap_1237_, v___y_1170_, v___y_1171_, v___y_1172_, v___y_1173_, v___y_1174_, lean_box(0));
return v___x_1238_;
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
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___boxed(lean_object* v_msg_1251_, lean_object* v___y_1252_, lean_object* v___y_1253_, lean_object* v___y_1254_, lean_object* v___y_1255_, lean_object* v___y_1256_, lean_object* v___y_1257_){
_start:
{
lean_object* v_res_1258_; 
v_res_1258_ = l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2(v_msg_1251_, v___y_1252_, v___y_1253_, v___y_1254_, v___y_1255_, v___y_1256_);
lean_dec(v___y_1256_);
lean_dec_ref(v___y_1255_);
lean_dec(v___y_1254_);
lean_dec_ref(v___y_1253_);
return v_res_1258_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__3(void){
_start:
{
lean_object* v___x_1262_; lean_object* v___x_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; 
v___x_1262_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__2));
v___x_1263_ = lean_unsigned_to_nat(41u);
v___x_1264_ = lean_unsigned_to_nat(164u);
v___x_1265_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__1));
v___x_1266_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__0));
v___x_1267_ = l_mkPanicMessageWithDecl(v___x_1266_, v___x_1265_, v___x_1264_, v___x_1263_, v___x_1262_);
return v___x_1267_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue(lean_object* v_shape_1268_, lean_object* v_a_1269_, lean_object* v_a_1270_, lean_object* v_a_1271_, lean_object* v_a_1272_, lean_object* v_a_1273_){
_start:
{
if (lean_obj_tag(v_shape_1268_) == 1)
{
lean_object* v_ctorInfo_1275_; lean_object* v_fields_1276_; size_t v_sz_1277_; size_t v___x_1278_; lean_object* v___x_1279_; 
v_ctorInfo_1275_ = lean_ctor_get(v_shape_1268_, 0);
lean_inc_ref(v_ctorInfo_1275_);
v_fields_1276_ = lean_ctor_get(v_shape_1268_, 2);
lean_inc_ref(v_fields_1276_);
lean_dec_ref_known(v_shape_1268_, 3);
v_sz_1277_ = lean_array_size(v_fields_1276_);
v___x_1278_ = ((size_t)0ULL);
v___x_1279_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__1(v_sz_1277_, v___x_1278_, v_fields_1276_, v_a_1269_, v_a_1270_, v_a_1271_, v_a_1272_, v_a_1273_);
if (lean_obj_tag(v___x_1279_) == 0)
{
lean_object* v_a_1280_; lean_object* v___x_1282_; uint8_t v_isShared_1283_; uint8_t v_isSharedCheck_1312_; 
v_a_1280_ = lean_ctor_get(v___x_1279_, 0);
v_isSharedCheck_1312_ = !lean_is_exclusive(v___x_1279_);
if (v_isSharedCheck_1312_ == 0)
{
v___x_1282_ = v___x_1279_;
v_isShared_1283_ = v_isSharedCheck_1312_;
goto v_resetjp_1281_;
}
else
{
lean_inc(v_a_1280_);
lean_dec(v___x_1279_);
v___x_1282_ = lean_box(0);
v_isShared_1283_ = v_isSharedCheck_1312_;
goto v_resetjp_1281_;
}
v_resetjp_1281_:
{
lean_object* v_toConstantVal_1284_; lean_object* v_fst_1285_; lean_object* v_snd_1286_; lean_object* v___x_1288_; uint8_t v_isShared_1289_; uint8_t v_isSharedCheck_1311_; 
v_toConstantVal_1284_ = lean_ctor_get(v_ctorInfo_1275_, 0);
lean_inc_ref(v_toConstantVal_1284_);
v_fst_1285_ = lean_ctor_get(v_a_1280_, 0);
v_snd_1286_ = lean_ctor_get(v_a_1280_, 1);
v_isSharedCheck_1311_ = !lean_is_exclusive(v_a_1280_);
if (v_isSharedCheck_1311_ == 0)
{
v___x_1288_ = v_a_1280_;
v_isShared_1289_ = v_isSharedCheck_1311_;
goto v_resetjp_1287_;
}
else
{
lean_inc(v_snd_1286_);
lean_inc(v_fst_1285_);
lean_dec(v_a_1280_);
v___x_1288_ = lean_box(0);
v_isShared_1289_ = v_isSharedCheck_1311_;
goto v_resetjp_1287_;
}
v_resetjp_1287_:
{
lean_object* v_numParams_1290_; lean_object* v_name_1291_; lean_object* v___x_1293_; uint8_t v_isShared_1294_; uint8_t v_isSharedCheck_1308_; 
v_numParams_1290_ = lean_ctor_get(v_ctorInfo_1275_, 3);
lean_inc(v_numParams_1290_);
lean_dec_ref(v_ctorInfo_1275_);
v_name_1291_ = lean_ctor_get(v_toConstantVal_1284_, 0);
v_isSharedCheck_1308_ = !lean_is_exclusive(v_toConstantVal_1284_);
if (v_isSharedCheck_1308_ == 0)
{
lean_object* v_unused_1309_; lean_object* v_unused_1310_; 
v_unused_1309_ = lean_ctor_get(v_toConstantVal_1284_, 2);
lean_dec(v_unused_1309_);
v_unused_1310_ = lean_ctor_get(v_toConstantVal_1284_, 1);
lean_dec(v_unused_1310_);
v___x_1293_ = v_toConstantVal_1284_;
v_isShared_1294_ = v_isSharedCheck_1308_;
goto v_resetjp_1292_;
}
else
{
lean_inc(v_name_1291_);
lean_dec(v_toConstantVal_1284_);
v___x_1293_ = lean_box(0);
v_isShared_1294_ = v_isSharedCheck_1308_;
goto v_resetjp_1292_;
}
v_resetjp_1292_:
{
lean_object* v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1300_; 
v___x_1295_ = lean_box(0);
v___x_1296_ = lean_box(0);
v___x_1297_ = lean_mk_array(v_numParams_1290_, v___x_1296_);
v___x_1298_ = l_Array_append___redArg(v___x_1297_, v_fst_1285_);
lean_dec(v_fst_1285_);
if (v_isShared_1294_ == 0)
{
lean_ctor_set_tag(v___x_1293_, 3);
lean_ctor_set(v___x_1293_, 2, v___x_1298_);
lean_ctor_set(v___x_1293_, 1, v___x_1295_);
v___x_1300_ = v___x_1293_;
goto v_reusejp_1299_;
}
else
{
lean_object* v_reuseFailAlloc_1307_; 
v_reuseFailAlloc_1307_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1307_, 0, v_name_1291_);
lean_ctor_set(v_reuseFailAlloc_1307_, 1, v___x_1295_);
lean_ctor_set(v_reuseFailAlloc_1307_, 2, v___x_1298_);
v___x_1300_ = v_reuseFailAlloc_1307_;
goto v_reusejp_1299_;
}
v_reusejp_1299_:
{
lean_object* v___x_1302_; 
if (v_isShared_1289_ == 0)
{
lean_ctor_set(v___x_1288_, 0, v___x_1300_);
v___x_1302_ = v___x_1288_;
goto v_reusejp_1301_;
}
else
{
lean_object* v_reuseFailAlloc_1306_; 
v_reuseFailAlloc_1306_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1306_, 0, v___x_1300_);
lean_ctor_set(v_reuseFailAlloc_1306_, 1, v_snd_1286_);
v___x_1302_ = v_reuseFailAlloc_1306_;
goto v_reusejp_1301_;
}
v_reusejp_1301_:
{
lean_object* v___x_1304_; 
if (v_isShared_1283_ == 0)
{
lean_ctor_set(v___x_1282_, 0, v___x_1302_);
v___x_1304_ = v___x_1282_;
goto v_reusejp_1303_;
}
else
{
lean_object* v_reuseFailAlloc_1305_; 
v_reuseFailAlloc_1305_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1305_, 0, v___x_1302_);
v___x_1304_ = v_reuseFailAlloc_1305_;
goto v_reusejp_1303_;
}
v_reusejp_1303_:
{
return v___x_1304_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1313_; lean_object* v___x_1315_; uint8_t v_isShared_1316_; uint8_t v_isSharedCheck_1320_; 
lean_dec_ref(v_ctorInfo_1275_);
v_a_1313_ = lean_ctor_get(v___x_1279_, 0);
v_isSharedCheck_1320_ = !lean_is_exclusive(v___x_1279_);
if (v_isSharedCheck_1320_ == 0)
{
v___x_1315_ = v___x_1279_;
v_isShared_1316_ = v_isSharedCheck_1320_;
goto v_resetjp_1314_;
}
else
{
lean_inc(v_a_1313_);
lean_dec(v___x_1279_);
v___x_1315_ = lean_box(0);
v_isShared_1316_ = v_isSharedCheck_1320_;
goto v_resetjp_1314_;
}
v_resetjp_1314_:
{
lean_object* v___x_1318_; 
if (v_isShared_1316_ == 0)
{
v___x_1318_ = v___x_1315_;
goto v_reusejp_1317_;
}
else
{
lean_object* v_reuseFailAlloc_1319_; 
v_reuseFailAlloc_1319_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1319_, 0, v_a_1313_);
v___x_1318_ = v_reuseFailAlloc_1319_;
goto v_reusejp_1317_;
}
v_reusejp_1317_:
{
return v___x_1318_;
}
}
}
}
else
{
lean_object* v___x_1321_; lean_object* v___x_1322_; 
lean_dec_ref(v_shape_1268_);
v___x_1321_ = lean_obj_once(&l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__3, &l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__3_once, _init_l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__3);
v___x_1322_ = l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2(v___x_1321_, v_a_1269_, v_a_1270_, v_a_1271_, v_a_1272_, v_a_1273_);
return v___x_1322_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_mkLeafArg(lean_object* v_shape_1326_, lean_object* v_a_1327_, lean_object* v_a_1328_, lean_object* v_a_1329_, lean_object* v_a_1330_, lean_object* v_a_1331_){
_start:
{
if (lean_obj_tag(v_shape_1326_) == 0)
{
lean_object* v_binderName_1333_; lean_object* v_type_1334_; lean_object* v___x_1336_; uint8_t v_isShared_1337_; uint8_t v_isSharedCheck_1377_; 
v_binderName_1333_ = lean_ctor_get(v_shape_1326_, 0);
v_type_1334_ = lean_ctor_get(v_shape_1326_, 1);
v_isSharedCheck_1377_ = !lean_is_exclusive(v_shape_1326_);
if (v_isSharedCheck_1377_ == 0)
{
v___x_1336_ = v_shape_1326_;
v_isShared_1337_ = v_isSharedCheck_1377_;
goto v_resetjp_1335_;
}
else
{
lean_inc(v_type_1334_);
lean_inc(v_binderName_1333_);
lean_dec(v_shape_1326_);
v___x_1336_ = lean_box(0);
v_isShared_1337_ = v_isSharedCheck_1377_;
goto v_resetjp_1335_;
}
v_resetjp_1335_:
{
uint8_t v___x_1338_; 
v___x_1338_ = l_Lean_Expr_isErased(v_type_1334_);
if (v___x_1338_ == 0)
{
uint8_t v___x_1339_; lean_object* v___x_1340_; 
v___x_1339_ = 0;
v___x_1340_ = l_Lean_Compiler_LCNF_mkParam(v___x_1339_, v_binderName_1333_, v_type_1334_, v___x_1338_, v_a_1328_, v_a_1329_, v_a_1330_, v_a_1331_);
if (lean_obj_tag(v___x_1340_) == 0)
{
lean_object* v_a_1341_; lean_object* v___x_1343_; uint8_t v_isShared_1344_; uint8_t v_isSharedCheck_1363_; 
v_a_1341_ = lean_ctor_get(v___x_1340_, 0);
v_isSharedCheck_1363_ = !lean_is_exclusive(v___x_1340_);
if (v_isSharedCheck_1363_ == 0)
{
v___x_1343_ = v___x_1340_;
v_isShared_1344_ = v_isSharedCheck_1363_;
goto v_resetjp_1342_;
}
else
{
lean_inc(v_a_1341_);
lean_dec(v___x_1340_);
v___x_1343_ = lean_box(0);
v_isShared_1344_ = v_isSharedCheck_1363_;
goto v_resetjp_1342_;
}
v_resetjp_1342_:
{
lean_object* v_fst_1345_; lean_object* v_snd_1346_; lean_object* v___x_1348_; uint8_t v_isShared_1349_; uint8_t v_isSharedCheck_1362_; 
v_fst_1345_ = lean_ctor_get(v_a_1327_, 0);
v_snd_1346_ = lean_ctor_get(v_a_1327_, 1);
v_isSharedCheck_1362_ = !lean_is_exclusive(v_a_1327_);
if (v_isSharedCheck_1362_ == 0)
{
v___x_1348_ = v_a_1327_;
v_isShared_1349_ = v_isSharedCheck_1362_;
goto v_resetjp_1347_;
}
else
{
lean_inc(v_snd_1346_);
lean_inc(v_fst_1345_);
lean_dec(v_a_1327_);
v___x_1348_ = lean_box(0);
v_isShared_1349_ = v_isSharedCheck_1362_;
goto v_resetjp_1347_;
}
v_resetjp_1347_:
{
lean_object* v_fvarId_1350_; lean_object* v___x_1351_; lean_object* v___x_1353_; 
v_fvarId_1350_ = lean_ctor_get(v_a_1341_, 0);
lean_inc(v_fvarId_1350_);
v___x_1351_ = lean_array_push(v_fst_1345_, v_a_1341_);
if (v_isShared_1349_ == 0)
{
lean_ctor_set(v___x_1348_, 0, v___x_1351_);
v___x_1353_ = v___x_1348_;
goto v_reusejp_1352_;
}
else
{
lean_object* v_reuseFailAlloc_1361_; 
v_reuseFailAlloc_1361_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1361_, 0, v___x_1351_);
lean_ctor_set(v_reuseFailAlloc_1361_, 1, v_snd_1346_);
v___x_1353_ = v_reuseFailAlloc_1361_;
goto v_reusejp_1352_;
}
v_reusejp_1352_:
{
lean_object* v___x_1354_; lean_object* v___x_1356_; 
v___x_1354_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1354_, 0, v_fvarId_1350_);
if (v_isShared_1337_ == 0)
{
lean_ctor_set(v___x_1336_, 1, v___x_1353_);
lean_ctor_set(v___x_1336_, 0, v___x_1354_);
v___x_1356_ = v___x_1336_;
goto v_reusejp_1355_;
}
else
{
lean_object* v_reuseFailAlloc_1360_; 
v_reuseFailAlloc_1360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1360_, 0, v___x_1354_);
lean_ctor_set(v_reuseFailAlloc_1360_, 1, v___x_1353_);
v___x_1356_ = v_reuseFailAlloc_1360_;
goto v_reusejp_1355_;
}
v_reusejp_1355_:
{
lean_object* v___x_1358_; 
if (v_isShared_1344_ == 0)
{
lean_ctor_set(v___x_1343_, 0, v___x_1356_);
v___x_1358_ = v___x_1343_;
goto v_reusejp_1357_;
}
else
{
lean_object* v_reuseFailAlloc_1359_; 
v_reuseFailAlloc_1359_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1359_, 0, v___x_1356_);
v___x_1358_ = v_reuseFailAlloc_1359_;
goto v_reusejp_1357_;
}
v_reusejp_1357_:
{
return v___x_1358_;
}
}
}
}
}
}
else
{
lean_object* v_a_1364_; lean_object* v___x_1366_; uint8_t v_isShared_1367_; uint8_t v_isSharedCheck_1371_; 
lean_del_object(v___x_1336_);
lean_dec_ref(v_a_1327_);
v_a_1364_ = lean_ctor_get(v___x_1340_, 0);
v_isSharedCheck_1371_ = !lean_is_exclusive(v___x_1340_);
if (v_isSharedCheck_1371_ == 0)
{
v___x_1366_ = v___x_1340_;
v_isShared_1367_ = v_isSharedCheck_1371_;
goto v_resetjp_1365_;
}
else
{
lean_inc(v_a_1364_);
lean_dec(v___x_1340_);
v___x_1366_ = lean_box(0);
v_isShared_1367_ = v_isSharedCheck_1371_;
goto v_resetjp_1365_;
}
v_resetjp_1365_:
{
lean_object* v___x_1369_; 
if (v_isShared_1367_ == 0)
{
v___x_1369_ = v___x_1366_;
goto v_reusejp_1368_;
}
else
{
lean_object* v_reuseFailAlloc_1370_; 
v_reuseFailAlloc_1370_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1370_, 0, v_a_1364_);
v___x_1369_ = v_reuseFailAlloc_1370_;
goto v_reusejp_1368_;
}
v_reusejp_1368_:
{
return v___x_1369_;
}
}
}
}
else
{
lean_object* v___x_1372_; lean_object* v___x_1374_; 
lean_dec_ref(v_type_1334_);
lean_dec(v_binderName_1333_);
v___x_1372_ = lean_box(0);
if (v_isShared_1337_ == 0)
{
lean_ctor_set(v___x_1336_, 1, v_a_1327_);
lean_ctor_set(v___x_1336_, 0, v___x_1372_);
v___x_1374_ = v___x_1336_;
goto v_reusejp_1373_;
}
else
{
lean_object* v_reuseFailAlloc_1376_; 
v_reuseFailAlloc_1376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1376_, 0, v___x_1372_);
lean_ctor_set(v_reuseFailAlloc_1376_, 1, v_a_1327_);
v___x_1374_ = v_reuseFailAlloc_1376_;
goto v_reusejp_1373_;
}
v_reusejp_1373_:
{
lean_object* v___x_1375_; 
v___x_1375_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1375_, 0, v___x_1374_);
return v___x_1375_;
}
}
}
}
else
{
lean_object* v_type_1378_; lean_object* v___x_1379_; 
v_type_1378_ = lean_ctor_get(v_shape_1326_, 1);
lean_inc_ref(v_type_1378_);
v___x_1379_ = l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue(v_shape_1326_, v_a_1327_, v_a_1328_, v_a_1329_, v_a_1330_, v_a_1331_);
if (lean_obj_tag(v___x_1379_) == 0)
{
lean_object* v_a_1380_; lean_object* v_fst_1381_; lean_object* v_snd_1382_; lean_object* v___x_1384_; uint8_t v_isShared_1385_; uint8_t v_isSharedCheck_1421_; 
v_a_1380_ = lean_ctor_get(v___x_1379_, 0);
lean_inc(v_a_1380_);
lean_dec_ref_known(v___x_1379_, 1);
v_fst_1381_ = lean_ctor_get(v_a_1380_, 0);
v_snd_1382_ = lean_ctor_get(v_a_1380_, 1);
v_isSharedCheck_1421_ = !lean_is_exclusive(v_a_1380_);
if (v_isSharedCheck_1421_ == 0)
{
v___x_1384_ = v_a_1380_;
v_isShared_1385_ = v_isSharedCheck_1421_;
goto v_resetjp_1383_;
}
else
{
lean_inc(v_snd_1382_);
lean_inc(v_fst_1381_);
lean_dec(v_a_1380_);
v___x_1384_ = lean_box(0);
v_isShared_1385_ = v_isSharedCheck_1421_;
goto v_resetjp_1383_;
}
v_resetjp_1383_:
{
uint8_t v___x_1386_; lean_object* v___x_1387_; lean_object* v___x_1388_; 
v___x_1386_ = 0;
v___x_1387_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkLeafArg___closed__1));
v___x_1388_ = l_Lean_Compiler_LCNF_mkLetDecl(v___x_1386_, v___x_1387_, v_type_1378_, v_fst_1381_, v_a_1328_, v_a_1329_, v_a_1330_, v_a_1331_);
if (lean_obj_tag(v___x_1388_) == 0)
{
lean_object* v_a_1389_; lean_object* v___x_1391_; uint8_t v_isShared_1392_; uint8_t v_isSharedCheck_1412_; 
v_a_1389_ = lean_ctor_get(v___x_1388_, 0);
v_isSharedCheck_1412_ = !lean_is_exclusive(v___x_1388_);
if (v_isSharedCheck_1412_ == 0)
{
v___x_1391_ = v___x_1388_;
v_isShared_1392_ = v_isSharedCheck_1412_;
goto v_resetjp_1390_;
}
else
{
lean_inc(v_a_1389_);
lean_dec(v___x_1388_);
v___x_1391_ = lean_box(0);
v_isShared_1392_ = v_isSharedCheck_1412_;
goto v_resetjp_1390_;
}
v_resetjp_1390_:
{
lean_object* v_fst_1393_; lean_object* v_snd_1394_; lean_object* v___x_1396_; uint8_t v_isShared_1397_; uint8_t v_isSharedCheck_1411_; 
v_fst_1393_ = lean_ctor_get(v_snd_1382_, 0);
v_snd_1394_ = lean_ctor_get(v_snd_1382_, 1);
v_isSharedCheck_1411_ = !lean_is_exclusive(v_snd_1382_);
if (v_isSharedCheck_1411_ == 0)
{
v___x_1396_ = v_snd_1382_;
v_isShared_1397_ = v_isSharedCheck_1411_;
goto v_resetjp_1395_;
}
else
{
lean_inc(v_snd_1394_);
lean_inc(v_fst_1393_);
lean_dec(v_snd_1382_);
v___x_1396_ = lean_box(0);
v_isShared_1397_ = v_isSharedCheck_1411_;
goto v_resetjp_1395_;
}
v_resetjp_1395_:
{
lean_object* v_fvarId_1398_; lean_object* v___x_1399_; lean_object* v___x_1400_; lean_object* v___x_1402_; 
v_fvarId_1398_ = lean_ctor_get(v_a_1389_, 0);
lean_inc(v_fvarId_1398_);
v___x_1399_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1399_, 0, v_a_1389_);
v___x_1400_ = lean_array_push(v_snd_1394_, v___x_1399_);
if (v_isShared_1397_ == 0)
{
lean_ctor_set(v___x_1396_, 1, v___x_1400_);
v___x_1402_ = v___x_1396_;
goto v_reusejp_1401_;
}
else
{
lean_object* v_reuseFailAlloc_1410_; 
v_reuseFailAlloc_1410_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1410_, 0, v_fst_1393_);
lean_ctor_set(v_reuseFailAlloc_1410_, 1, v___x_1400_);
v___x_1402_ = v_reuseFailAlloc_1410_;
goto v_reusejp_1401_;
}
v_reusejp_1401_:
{
lean_object* v___x_1403_; lean_object* v___x_1405_; 
v___x_1403_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1403_, 0, v_fvarId_1398_);
if (v_isShared_1385_ == 0)
{
lean_ctor_set(v___x_1384_, 1, v___x_1402_);
lean_ctor_set(v___x_1384_, 0, v___x_1403_);
v___x_1405_ = v___x_1384_;
goto v_reusejp_1404_;
}
else
{
lean_object* v_reuseFailAlloc_1409_; 
v_reuseFailAlloc_1409_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1409_, 0, v___x_1403_);
lean_ctor_set(v_reuseFailAlloc_1409_, 1, v___x_1402_);
v___x_1405_ = v_reuseFailAlloc_1409_;
goto v_reusejp_1404_;
}
v_reusejp_1404_:
{
lean_object* v___x_1407_; 
if (v_isShared_1392_ == 0)
{
lean_ctor_set(v___x_1391_, 0, v___x_1405_);
v___x_1407_ = v___x_1391_;
goto v_reusejp_1406_;
}
else
{
lean_object* v_reuseFailAlloc_1408_; 
v_reuseFailAlloc_1408_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1408_, 0, v___x_1405_);
v___x_1407_ = v_reuseFailAlloc_1408_;
goto v_reusejp_1406_;
}
v_reusejp_1406_:
{
return v___x_1407_;
}
}
}
}
}
}
else
{
lean_object* v_a_1413_; lean_object* v___x_1415_; uint8_t v_isShared_1416_; uint8_t v_isSharedCheck_1420_; 
lean_del_object(v___x_1384_);
lean_dec(v_snd_1382_);
v_a_1413_ = lean_ctor_get(v___x_1388_, 0);
v_isSharedCheck_1420_ = !lean_is_exclusive(v___x_1388_);
if (v_isSharedCheck_1420_ == 0)
{
v___x_1415_ = v___x_1388_;
v_isShared_1416_ = v_isSharedCheck_1420_;
goto v_resetjp_1414_;
}
else
{
lean_inc(v_a_1413_);
lean_dec(v___x_1388_);
v___x_1415_ = lean_box(0);
v_isShared_1416_ = v_isSharedCheck_1420_;
goto v_resetjp_1414_;
}
v_resetjp_1414_:
{
lean_object* v___x_1418_; 
if (v_isShared_1416_ == 0)
{
v___x_1418_ = v___x_1415_;
goto v_reusejp_1417_;
}
else
{
lean_object* v_reuseFailAlloc_1419_; 
v_reuseFailAlloc_1419_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1419_, 0, v_a_1413_);
v___x_1418_ = v_reuseFailAlloc_1419_;
goto v_reusejp_1417_;
}
v_reusejp_1417_:
{
return v___x_1418_;
}
}
}
}
}
else
{
lean_object* v_a_1422_; lean_object* v___x_1424_; uint8_t v_isShared_1425_; uint8_t v_isSharedCheck_1429_; 
lean_dec_ref(v_type_1378_);
v_a_1422_ = lean_ctor_get(v___x_1379_, 0);
v_isSharedCheck_1429_ = !lean_is_exclusive(v___x_1379_);
if (v_isSharedCheck_1429_ == 0)
{
v___x_1424_ = v___x_1379_;
v_isShared_1425_ = v_isSharedCheck_1429_;
goto v_resetjp_1423_;
}
else
{
lean_inc(v_a_1422_);
lean_dec(v___x_1379_);
v___x_1424_ = lean_box(0);
v_isShared_1425_ = v_isSharedCheck_1429_;
goto v_resetjp_1423_;
}
v_resetjp_1423_:
{
lean_object* v___x_1427_; 
if (v_isShared_1425_ == 0)
{
v___x_1427_ = v___x_1424_;
goto v_reusejp_1426_;
}
else
{
lean_object* v_reuseFailAlloc_1428_; 
v_reuseFailAlloc_1428_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1428_, 0, v_a_1422_);
v___x_1427_ = v_reuseFailAlloc_1428_;
goto v_reusejp_1426_;
}
v_reusejp_1426_:
{
return v___x_1427_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__1(size_t v_sz_1430_, size_t v_i_1431_, lean_object* v_bs_1432_, lean_object* v___y_1433_, lean_object* v___y_1434_, lean_object* v___y_1435_, lean_object* v___y_1436_, lean_object* v___y_1437_){
_start:
{
uint8_t v___x_1439_; 
v___x_1439_ = lean_usize_dec_lt(v_i_1431_, v_sz_1430_);
if (v___x_1439_ == 0)
{
lean_object* v___x_1440_; lean_object* v___x_1441_; 
v___x_1440_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1440_, 0, v_bs_1432_);
lean_ctor_set(v___x_1440_, 1, v___y_1433_);
v___x_1441_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1441_, 0, v___x_1440_);
return v___x_1441_;
}
else
{
lean_object* v_v_1442_; lean_object* v___x_1443_; lean_object* v_bs_x27_1444_; lean_object* v___x_1445_; 
v_v_1442_ = lean_array_uget(v_bs_1432_, v_i_1431_);
v___x_1443_ = lean_unsigned_to_nat(0u);
v_bs_x27_1444_ = lean_array_uset(v_bs_1432_, v_i_1431_, v___x_1443_);
v___x_1445_ = l_Lean_Compiler_LCNF_FlattenStructParams_mkLeafArg(v_v_1442_, v___y_1433_, v___y_1434_, v___y_1435_, v___y_1436_, v___y_1437_);
if (lean_obj_tag(v___x_1445_) == 0)
{
lean_object* v_a_1446_; lean_object* v_fst_1447_; lean_object* v_snd_1448_; size_t v___x_1449_; size_t v___x_1450_; lean_object* v___x_1451_; 
v_a_1446_ = lean_ctor_get(v___x_1445_, 0);
lean_inc(v_a_1446_);
lean_dec_ref_known(v___x_1445_, 1);
v_fst_1447_ = lean_ctor_get(v_a_1446_, 0);
lean_inc(v_fst_1447_);
v_snd_1448_ = lean_ctor_get(v_a_1446_, 1);
lean_inc(v_snd_1448_);
lean_dec(v_a_1446_);
v___x_1449_ = ((size_t)1ULL);
v___x_1450_ = lean_usize_add(v_i_1431_, v___x_1449_);
v___x_1451_ = lean_array_uset(v_bs_x27_1444_, v_i_1431_, v_fst_1447_);
v_i_1431_ = v___x_1450_;
v_bs_1432_ = v___x_1451_;
v___y_1433_ = v_snd_1448_;
goto _start;
}
else
{
lean_object* v_a_1453_; lean_object* v___x_1455_; uint8_t v_isShared_1456_; uint8_t v_isSharedCheck_1460_; 
lean_dec_ref(v_bs_x27_1444_);
v_a_1453_ = lean_ctor_get(v___x_1445_, 0);
v_isSharedCheck_1460_ = !lean_is_exclusive(v___x_1445_);
if (v_isSharedCheck_1460_ == 0)
{
v___x_1455_ = v___x_1445_;
v_isShared_1456_ = v_isSharedCheck_1460_;
goto v_resetjp_1454_;
}
else
{
lean_inc(v_a_1453_);
lean_dec(v___x_1445_);
v___x_1455_ = lean_box(0);
v_isShared_1456_ = v_isSharedCheck_1460_;
goto v_resetjp_1454_;
}
v_resetjp_1454_:
{
lean_object* v___x_1458_; 
if (v_isShared_1456_ == 0)
{
v___x_1458_ = v___x_1455_;
goto v_reusejp_1457_;
}
else
{
lean_object* v_reuseFailAlloc_1459_; 
v_reuseFailAlloc_1459_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1459_, 0, v_a_1453_);
v___x_1458_ = v_reuseFailAlloc_1459_;
goto v_reusejp_1457_;
}
v_reusejp_1457_:
{
return v___x_1458_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__1___boxed(lean_object* v_sz_1461_, lean_object* v_i_1462_, lean_object* v_bs_1463_, lean_object* v___y_1464_, lean_object* v___y_1465_, lean_object* v___y_1466_, lean_object* v___y_1467_, lean_object* v___y_1468_, lean_object* v___y_1469_){
_start:
{
size_t v_sz_boxed_1470_; size_t v_i_boxed_1471_; lean_object* v_res_1472_; 
v_sz_boxed_1470_ = lean_unbox_usize(v_sz_1461_);
lean_dec(v_sz_1461_);
v_i_boxed_1471_ = lean_unbox_usize(v_i_1462_);
lean_dec(v_i_1462_);
v_res_1472_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__1(v_sz_boxed_1470_, v_i_boxed_1471_, v_bs_1463_, v___y_1464_, v___y_1465_, v___y_1466_, v___y_1467_, v___y_1468_);
lean_dec(v___y_1468_);
lean_dec_ref(v___y_1467_);
lean_dec(v___y_1466_);
lean_dec_ref(v___y_1465_);
return v_res_1472_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___boxed(lean_object* v_shape_1473_, lean_object* v_a_1474_, lean_object* v_a_1475_, lean_object* v_a_1476_, lean_object* v_a_1477_, lean_object* v_a_1478_, lean_object* v_a_1479_){
_start:
{
lean_object* v_res_1480_; 
v_res_1480_ = l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue(v_shape_1473_, v_a_1474_, v_a_1475_, v_a_1476_, v_a_1477_, v_a_1478_);
lean_dec(v_a_1478_);
lean_dec_ref(v_a_1477_);
lean_dec(v_a_1476_);
lean_dec_ref(v_a_1475_);
return v_res_1480_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_mkLeafArg___boxed(lean_object* v_shape_1481_, lean_object* v_a_1482_, lean_object* v_a_1483_, lean_object* v_a_1484_, lean_object* v_a_1485_, lean_object* v_a_1486_, lean_object* v_a_1487_){
_start:
{
lean_object* v_res_1488_; 
v_res_1488_ = l_Lean_Compiler_LCNF_FlattenStructParams_mkLeafArg(v_shape_1481_, v_a_1482_, v_a_1483_, v_a_1484_, v_a_1485_, v_a_1486_);
lean_dec(v_a_1486_);
lean_dec_ref(v_a_1485_);
lean_dec(v_a_1484_);
lean_dec_ref(v_a_1483_);
return v_res_1488_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0(void){
_start:
{
lean_object* v___x_1489_; 
v___x_1489_ = l_Lean_Compiler_LCNF_instInhabitedParam_default___redArg();
return v___x_1489_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_rebuild(lean_object* v_shape_1490_, lean_object* v_leaves_1491_, lean_object* v_a_1492_, lean_object* v_a_1493_, lean_object* v_a_1494_, lean_object* v_a_1495_, lean_object* v_a_1496_){
_start:
{
if (lean_obj_tag(v_shape_1490_) == 0)
{
lean_object* v_type_1498_; lean_object* v___x_1500_; uint8_t v_isShared_1501_; uint8_t v_isSharedCheck_1527_; 
v_type_1498_ = lean_ctor_get(v_shape_1490_, 1);
v_isSharedCheck_1527_ = !lean_is_exclusive(v_shape_1490_);
if (v_isSharedCheck_1527_ == 0)
{
lean_object* v_unused_1528_; 
v_unused_1528_ = lean_ctor_get(v_shape_1490_, 0);
lean_dec(v_unused_1528_);
v___x_1500_ = v_shape_1490_;
v_isShared_1501_ = v_isSharedCheck_1527_;
goto v_resetjp_1499_;
}
else
{
lean_inc(v_type_1498_);
lean_dec(v_shape_1490_);
v___x_1500_ = lean_box(0);
v_isShared_1501_ = v_isSharedCheck_1527_;
goto v_resetjp_1499_;
}
v_resetjp_1499_:
{
uint8_t v___x_1502_; 
v___x_1502_ = l_Lean_Expr_isErased(v_type_1498_);
lean_dec_ref(v_type_1498_);
if (v___x_1502_ == 0)
{
lean_object* v_fst_1503_; lean_object* v_snd_1504_; lean_object* v___x_1506_; uint8_t v_isShared_1507_; uint8_t v_isSharedCheck_1521_; 
v_fst_1503_ = lean_ctor_get(v_a_1492_, 0);
v_snd_1504_ = lean_ctor_get(v_a_1492_, 1);
v_isSharedCheck_1521_ = !lean_is_exclusive(v_a_1492_);
if (v_isSharedCheck_1521_ == 0)
{
v___x_1506_ = v_a_1492_;
v_isShared_1507_ = v_isSharedCheck_1521_;
goto v_resetjp_1505_;
}
else
{
lean_inc(v_snd_1504_);
lean_inc(v_fst_1503_);
lean_dec(v_a_1492_);
v___x_1506_ = lean_box(0);
v_isShared_1507_ = v_isSharedCheck_1521_;
goto v_resetjp_1505_;
}
v_resetjp_1505_:
{
lean_object* v___x_1508_; lean_object* v___x_1509_; lean_object* v_fvarId_1510_; lean_object* v___x_1511_; lean_object* v___x_1512_; lean_object* v___x_1514_; 
v___x_1508_ = lean_obj_once(&l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0, &l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0_once, _init_l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0);
v___x_1509_ = lean_array_get_borrowed(v___x_1508_, v_leaves_1491_, v_fst_1503_);
v_fvarId_1510_ = lean_ctor_get(v___x_1509_, 0);
v___x_1511_ = lean_unsigned_to_nat(1u);
v___x_1512_ = lean_nat_add(v_fst_1503_, v___x_1511_);
lean_dec(v_fst_1503_);
if (v_isShared_1507_ == 0)
{
lean_ctor_set(v___x_1506_, 0, v___x_1512_);
v___x_1514_ = v___x_1506_;
goto v_reusejp_1513_;
}
else
{
lean_object* v_reuseFailAlloc_1520_; 
v_reuseFailAlloc_1520_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1520_, 0, v___x_1512_);
lean_ctor_set(v_reuseFailAlloc_1520_, 1, v_snd_1504_);
v___x_1514_ = v_reuseFailAlloc_1520_;
goto v_reusejp_1513_;
}
v_reusejp_1513_:
{
lean_object* v___x_1515_; lean_object* v___x_1517_; 
lean_inc(v_fvarId_1510_);
v___x_1515_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1515_, 0, v_fvarId_1510_);
if (v_isShared_1501_ == 0)
{
lean_ctor_set(v___x_1500_, 1, v___x_1514_);
lean_ctor_set(v___x_1500_, 0, v___x_1515_);
v___x_1517_ = v___x_1500_;
goto v_reusejp_1516_;
}
else
{
lean_object* v_reuseFailAlloc_1519_; 
v_reuseFailAlloc_1519_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1519_, 0, v___x_1515_);
lean_ctor_set(v_reuseFailAlloc_1519_, 1, v___x_1514_);
v___x_1517_ = v_reuseFailAlloc_1519_;
goto v_reusejp_1516_;
}
v_reusejp_1516_:
{
lean_object* v___x_1518_; 
v___x_1518_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1518_, 0, v___x_1517_);
return v___x_1518_;
}
}
}
}
else
{
lean_object* v___x_1522_; lean_object* v___x_1524_; 
v___x_1522_ = lean_box(0);
if (v_isShared_1501_ == 0)
{
lean_ctor_set(v___x_1500_, 1, v_a_1492_);
lean_ctor_set(v___x_1500_, 0, v___x_1522_);
v___x_1524_ = v___x_1500_;
goto v_reusejp_1523_;
}
else
{
lean_object* v_reuseFailAlloc_1526_; 
v_reuseFailAlloc_1526_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1526_, 0, v___x_1522_);
lean_ctor_set(v_reuseFailAlloc_1526_, 1, v_a_1492_);
v___x_1524_ = v_reuseFailAlloc_1526_;
goto v_reusejp_1523_;
}
v_reusejp_1523_:
{
lean_object* v___x_1525_; 
v___x_1525_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1525_, 0, v___x_1524_);
return v___x_1525_;
}
}
}
}
else
{
lean_object* v_ctorInfo_1529_; lean_object* v_type_1530_; lean_object* v_fields_1531_; size_t v_sz_1532_; size_t v___x_1533_; lean_object* v___x_1534_; 
v_ctorInfo_1529_ = lean_ctor_get(v_shape_1490_, 0);
lean_inc_ref(v_ctorInfo_1529_);
v_type_1530_ = lean_ctor_get(v_shape_1490_, 1);
lean_inc_ref(v_type_1530_);
v_fields_1531_ = lean_ctor_get(v_shape_1490_, 2);
lean_inc_ref(v_fields_1531_);
lean_dec_ref_known(v_shape_1490_, 3);
v_sz_1532_ = lean_array_size(v_fields_1531_);
v___x_1533_ = ((size_t)0ULL);
v___x_1534_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuild_spec__0(v_leaves_1491_, v_sz_1532_, v___x_1533_, v_fields_1531_, v_a_1492_, v_a_1493_, v_a_1494_, v_a_1495_, v_a_1496_);
if (lean_obj_tag(v___x_1534_) == 0)
{
lean_object* v_a_1535_; lean_object* v_toConstantVal_1536_; lean_object* v_fst_1537_; lean_object* v_snd_1538_; lean_object* v___x_1540_; uint8_t v_isShared_1541_; uint8_t v_isSharedCheck_1592_; 
v_a_1535_ = lean_ctor_get(v___x_1534_, 0);
lean_inc(v_a_1535_);
lean_dec_ref_known(v___x_1534_, 1);
v_toConstantVal_1536_ = lean_ctor_get(v_ctorInfo_1529_, 0);
lean_inc_ref(v_toConstantVal_1536_);
v_fst_1537_ = lean_ctor_get(v_a_1535_, 0);
v_snd_1538_ = lean_ctor_get(v_a_1535_, 1);
v_isSharedCheck_1592_ = !lean_is_exclusive(v_a_1535_);
if (v_isSharedCheck_1592_ == 0)
{
v___x_1540_ = v_a_1535_;
v_isShared_1541_ = v_isSharedCheck_1592_;
goto v_resetjp_1539_;
}
else
{
lean_inc(v_snd_1538_);
lean_inc(v_fst_1537_);
lean_dec(v_a_1535_);
v___x_1540_ = lean_box(0);
v_isShared_1541_ = v_isSharedCheck_1592_;
goto v_resetjp_1539_;
}
v_resetjp_1539_:
{
lean_object* v_numParams_1542_; lean_object* v_name_1543_; lean_object* v___x_1545_; uint8_t v_isShared_1546_; uint8_t v_isSharedCheck_1589_; 
v_numParams_1542_ = lean_ctor_get(v_ctorInfo_1529_, 3);
lean_inc(v_numParams_1542_);
lean_dec_ref(v_ctorInfo_1529_);
v_name_1543_ = lean_ctor_get(v_toConstantVal_1536_, 0);
v_isSharedCheck_1589_ = !lean_is_exclusive(v_toConstantVal_1536_);
if (v_isSharedCheck_1589_ == 0)
{
lean_object* v_unused_1590_; lean_object* v_unused_1591_; 
v_unused_1590_ = lean_ctor_get(v_toConstantVal_1536_, 2);
lean_dec(v_unused_1590_);
v_unused_1591_ = lean_ctor_get(v_toConstantVal_1536_, 1);
lean_dec(v_unused_1591_);
v___x_1545_ = v_toConstantVal_1536_;
v_isShared_1546_ = v_isSharedCheck_1589_;
goto v_resetjp_1544_;
}
else
{
lean_inc(v_name_1543_);
lean_dec(v_toConstantVal_1536_);
v___x_1545_ = lean_box(0);
v_isShared_1546_ = v_isSharedCheck_1589_;
goto v_resetjp_1544_;
}
v_resetjp_1544_:
{
uint8_t v___x_1547_; lean_object* v___x_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1554_; 
v___x_1547_ = 0;
v___x_1548_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkLeafArg___closed__1));
v___x_1549_ = lean_box(0);
v___x_1550_ = lean_box(0);
v___x_1551_ = lean_mk_array(v_numParams_1542_, v___x_1550_);
v___x_1552_ = l_Array_append___redArg(v___x_1551_, v_fst_1537_);
lean_dec(v_fst_1537_);
if (v_isShared_1546_ == 0)
{
lean_ctor_set_tag(v___x_1545_, 3);
lean_ctor_set(v___x_1545_, 2, v___x_1552_);
lean_ctor_set(v___x_1545_, 1, v___x_1549_);
v___x_1554_ = v___x_1545_;
goto v_reusejp_1553_;
}
else
{
lean_object* v_reuseFailAlloc_1588_; 
v_reuseFailAlloc_1588_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1588_, 0, v_name_1543_);
lean_ctor_set(v_reuseFailAlloc_1588_, 1, v___x_1549_);
lean_ctor_set(v_reuseFailAlloc_1588_, 2, v___x_1552_);
v___x_1554_ = v_reuseFailAlloc_1588_;
goto v_reusejp_1553_;
}
v_reusejp_1553_:
{
lean_object* v___x_1555_; 
v___x_1555_ = l_Lean_Compiler_LCNF_mkLetDecl(v___x_1547_, v___x_1548_, v_type_1530_, v___x_1554_, v_a_1493_, v_a_1494_, v_a_1495_, v_a_1496_);
if (lean_obj_tag(v___x_1555_) == 0)
{
lean_object* v_a_1556_; lean_object* v___x_1558_; uint8_t v_isShared_1559_; uint8_t v_isSharedCheck_1579_; 
v_a_1556_ = lean_ctor_get(v___x_1555_, 0);
v_isSharedCheck_1579_ = !lean_is_exclusive(v___x_1555_);
if (v_isSharedCheck_1579_ == 0)
{
v___x_1558_ = v___x_1555_;
v_isShared_1559_ = v_isSharedCheck_1579_;
goto v_resetjp_1557_;
}
else
{
lean_inc(v_a_1556_);
lean_dec(v___x_1555_);
v___x_1558_ = lean_box(0);
v_isShared_1559_ = v_isSharedCheck_1579_;
goto v_resetjp_1557_;
}
v_resetjp_1557_:
{
lean_object* v_fst_1560_; lean_object* v_snd_1561_; lean_object* v___x_1563_; uint8_t v_isShared_1564_; uint8_t v_isSharedCheck_1578_; 
v_fst_1560_ = lean_ctor_get(v_snd_1538_, 0);
v_snd_1561_ = lean_ctor_get(v_snd_1538_, 1);
v_isSharedCheck_1578_ = !lean_is_exclusive(v_snd_1538_);
if (v_isSharedCheck_1578_ == 0)
{
v___x_1563_ = v_snd_1538_;
v_isShared_1564_ = v_isSharedCheck_1578_;
goto v_resetjp_1562_;
}
else
{
lean_inc(v_snd_1561_);
lean_inc(v_fst_1560_);
lean_dec(v_snd_1538_);
v___x_1563_ = lean_box(0);
v_isShared_1564_ = v_isSharedCheck_1578_;
goto v_resetjp_1562_;
}
v_resetjp_1562_:
{
lean_object* v_fvarId_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; lean_object* v___x_1569_; 
v_fvarId_1565_ = lean_ctor_get(v_a_1556_, 0);
lean_inc(v_fvarId_1565_);
v___x_1566_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1566_, 0, v_a_1556_);
v___x_1567_ = lean_array_push(v_snd_1561_, v___x_1566_);
if (v_isShared_1564_ == 0)
{
lean_ctor_set(v___x_1563_, 1, v___x_1567_);
v___x_1569_ = v___x_1563_;
goto v_reusejp_1568_;
}
else
{
lean_object* v_reuseFailAlloc_1577_; 
v_reuseFailAlloc_1577_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1577_, 0, v_fst_1560_);
lean_ctor_set(v_reuseFailAlloc_1577_, 1, v___x_1567_);
v___x_1569_ = v_reuseFailAlloc_1577_;
goto v_reusejp_1568_;
}
v_reusejp_1568_:
{
lean_object* v___x_1570_; lean_object* v___x_1572_; 
v___x_1570_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1570_, 0, v_fvarId_1565_);
if (v_isShared_1541_ == 0)
{
lean_ctor_set(v___x_1540_, 1, v___x_1569_);
lean_ctor_set(v___x_1540_, 0, v___x_1570_);
v___x_1572_ = v___x_1540_;
goto v_reusejp_1571_;
}
else
{
lean_object* v_reuseFailAlloc_1576_; 
v_reuseFailAlloc_1576_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1576_, 0, v___x_1570_);
lean_ctor_set(v_reuseFailAlloc_1576_, 1, v___x_1569_);
v___x_1572_ = v_reuseFailAlloc_1576_;
goto v_reusejp_1571_;
}
v_reusejp_1571_:
{
lean_object* v___x_1574_; 
if (v_isShared_1559_ == 0)
{
lean_ctor_set(v___x_1558_, 0, v___x_1572_);
v___x_1574_ = v___x_1558_;
goto v_reusejp_1573_;
}
else
{
lean_object* v_reuseFailAlloc_1575_; 
v_reuseFailAlloc_1575_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1575_, 0, v___x_1572_);
v___x_1574_ = v_reuseFailAlloc_1575_;
goto v_reusejp_1573_;
}
v_reusejp_1573_:
{
return v___x_1574_;
}
}
}
}
}
}
else
{
lean_object* v_a_1580_; lean_object* v___x_1582_; uint8_t v_isShared_1583_; uint8_t v_isSharedCheck_1587_; 
lean_del_object(v___x_1540_);
lean_dec(v_snd_1538_);
v_a_1580_ = lean_ctor_get(v___x_1555_, 0);
v_isSharedCheck_1587_ = !lean_is_exclusive(v___x_1555_);
if (v_isSharedCheck_1587_ == 0)
{
v___x_1582_ = v___x_1555_;
v_isShared_1583_ = v_isSharedCheck_1587_;
goto v_resetjp_1581_;
}
else
{
lean_inc(v_a_1580_);
lean_dec(v___x_1555_);
v___x_1582_ = lean_box(0);
v_isShared_1583_ = v_isSharedCheck_1587_;
goto v_resetjp_1581_;
}
v_resetjp_1581_:
{
lean_object* v___x_1585_; 
if (v_isShared_1583_ == 0)
{
v___x_1585_ = v___x_1582_;
goto v_reusejp_1584_;
}
else
{
lean_object* v_reuseFailAlloc_1586_; 
v_reuseFailAlloc_1586_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1586_, 0, v_a_1580_);
v___x_1585_ = v_reuseFailAlloc_1586_;
goto v_reusejp_1584_;
}
v_reusejp_1584_:
{
return v___x_1585_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1593_; lean_object* v___x_1595_; uint8_t v_isShared_1596_; uint8_t v_isSharedCheck_1600_; 
lean_dec_ref(v_type_1530_);
lean_dec_ref(v_ctorInfo_1529_);
v_a_1593_ = lean_ctor_get(v___x_1534_, 0);
v_isSharedCheck_1600_ = !lean_is_exclusive(v___x_1534_);
if (v_isSharedCheck_1600_ == 0)
{
v___x_1595_ = v___x_1534_;
v_isShared_1596_ = v_isSharedCheck_1600_;
goto v_resetjp_1594_;
}
else
{
lean_inc(v_a_1593_);
lean_dec(v___x_1534_);
v___x_1595_ = lean_box(0);
v_isShared_1596_ = v_isSharedCheck_1600_;
goto v_resetjp_1594_;
}
v_resetjp_1594_:
{
lean_object* v___x_1598_; 
if (v_isShared_1596_ == 0)
{
v___x_1598_ = v___x_1595_;
goto v_reusejp_1597_;
}
else
{
lean_object* v_reuseFailAlloc_1599_; 
v_reuseFailAlloc_1599_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1599_, 0, v_a_1593_);
v___x_1598_ = v_reuseFailAlloc_1599_;
goto v_reusejp_1597_;
}
v_reusejp_1597_:
{
return v___x_1598_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuild_spec__0(lean_object* v_leaves_1601_, size_t v_sz_1602_, size_t v_i_1603_, lean_object* v_bs_1604_, lean_object* v___y_1605_, lean_object* v___y_1606_, lean_object* v___y_1607_, lean_object* v___y_1608_, lean_object* v___y_1609_){
_start:
{
uint8_t v___x_1611_; 
v___x_1611_ = lean_usize_dec_lt(v_i_1603_, v_sz_1602_);
if (v___x_1611_ == 0)
{
lean_object* v___x_1612_; lean_object* v___x_1613_; 
v___x_1612_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1612_, 0, v_bs_1604_);
lean_ctor_set(v___x_1612_, 1, v___y_1605_);
v___x_1613_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1613_, 0, v___x_1612_);
return v___x_1613_;
}
else
{
lean_object* v_v_1614_; lean_object* v___x_1615_; lean_object* v_bs_x27_1616_; lean_object* v___x_1617_; 
v_v_1614_ = lean_array_uget(v_bs_1604_, v_i_1603_);
v___x_1615_ = lean_unsigned_to_nat(0u);
v_bs_x27_1616_ = lean_array_uset(v_bs_1604_, v_i_1603_, v___x_1615_);
v___x_1617_ = l_Lean_Compiler_LCNF_FlattenStructParams_rebuild(v_v_1614_, v_leaves_1601_, v___y_1605_, v___y_1606_, v___y_1607_, v___y_1608_, v___y_1609_);
if (lean_obj_tag(v___x_1617_) == 0)
{
lean_object* v_a_1618_; lean_object* v_fst_1619_; lean_object* v_snd_1620_; size_t v___x_1621_; size_t v___x_1622_; lean_object* v___x_1623_; 
v_a_1618_ = lean_ctor_get(v___x_1617_, 0);
lean_inc(v_a_1618_);
lean_dec_ref_known(v___x_1617_, 1);
v_fst_1619_ = lean_ctor_get(v_a_1618_, 0);
lean_inc(v_fst_1619_);
v_snd_1620_ = lean_ctor_get(v_a_1618_, 1);
lean_inc(v_snd_1620_);
lean_dec(v_a_1618_);
v___x_1621_ = ((size_t)1ULL);
v___x_1622_ = lean_usize_add(v_i_1603_, v___x_1621_);
v___x_1623_ = lean_array_uset(v_bs_x27_1616_, v_i_1603_, v_fst_1619_);
v_i_1603_ = v___x_1622_;
v_bs_1604_ = v___x_1623_;
v___y_1605_ = v_snd_1620_;
goto _start;
}
else
{
lean_object* v_a_1625_; lean_object* v___x_1627_; uint8_t v_isShared_1628_; uint8_t v_isSharedCheck_1632_; 
lean_dec_ref(v_bs_x27_1616_);
v_a_1625_ = lean_ctor_get(v___x_1617_, 0);
v_isSharedCheck_1632_ = !lean_is_exclusive(v___x_1617_);
if (v_isSharedCheck_1632_ == 0)
{
v___x_1627_ = v___x_1617_;
v_isShared_1628_ = v_isSharedCheck_1632_;
goto v_resetjp_1626_;
}
else
{
lean_inc(v_a_1625_);
lean_dec(v___x_1617_);
v___x_1627_ = lean_box(0);
v_isShared_1628_ = v_isSharedCheck_1632_;
goto v_resetjp_1626_;
}
v_resetjp_1626_:
{
lean_object* v___x_1630_; 
if (v_isShared_1628_ == 0)
{
v___x_1630_ = v___x_1627_;
goto v_reusejp_1629_;
}
else
{
lean_object* v_reuseFailAlloc_1631_; 
v_reuseFailAlloc_1631_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1631_, 0, v_a_1625_);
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
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuild_spec__0___boxed(lean_object* v_leaves_1633_, lean_object* v_sz_1634_, lean_object* v_i_1635_, lean_object* v_bs_1636_, lean_object* v___y_1637_, lean_object* v___y_1638_, lean_object* v___y_1639_, lean_object* v___y_1640_, lean_object* v___y_1641_, lean_object* v___y_1642_){
_start:
{
size_t v_sz_boxed_1643_; size_t v_i_boxed_1644_; lean_object* v_res_1645_; 
v_sz_boxed_1643_ = lean_unbox_usize(v_sz_1634_);
lean_dec(v_sz_1634_);
v_i_boxed_1644_ = lean_unbox_usize(v_i_1635_);
lean_dec(v_i_1635_);
v_res_1645_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuild_spec__0(v_leaves_1633_, v_sz_boxed_1643_, v_i_boxed_1644_, v_bs_1636_, v___y_1637_, v___y_1638_, v___y_1639_, v___y_1640_, v___y_1641_);
lean_dec(v___y_1641_);
lean_dec_ref(v___y_1640_);
lean_dec(v___y_1639_);
lean_dec_ref(v___y_1638_);
lean_dec_ref(v_leaves_1633_);
return v_res_1645_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___boxed(lean_object* v_shape_1646_, lean_object* v_leaves_1647_, lean_object* v_a_1648_, lean_object* v_a_1649_, lean_object* v_a_1650_, lean_object* v_a_1651_, lean_object* v_a_1652_, lean_object* v_a_1653_){
_start:
{
lean_object* v_res_1654_; 
v_res_1654_ = l_Lean_Compiler_LCNF_FlattenStructParams_rebuild(v_shape_1646_, v_leaves_1647_, v_a_1648_, v_a_1649_, v_a_1650_, v_a_1651_, v_a_1652_);
lean_dec(v_a_1652_);
lean_dec_ref(v_a_1651_);
lean_dec(v_a_1650_);
lean_dec_ref(v_a_1649_);
lean_dec_ref(v_leaves_1647_);
return v_res_1654_;
}
}
static lean_object* _init_l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2___closed__0(void){
_start:
{
lean_object* v___x_1655_; 
v___x_1655_ = l_Lean_Compiler_LCNF_instInhabitedCode_default__1___redArg();
return v___x_1655_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2(lean_object* v_msg_1656_, lean_object* v___y_1657_, lean_object* v___y_1658_, lean_object* v___y_1659_, lean_object* v___y_1660_){
_start:
{
lean_object* v___x_1662_; lean_object* v___x_1663_; lean_object* v_toApplicative_1664_; lean_object* v___x_1666_; uint8_t v_isShared_1667_; uint8_t v_isSharedCheck_1697_; 
v___x_1662_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__0, &l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__0);
v___x_1663_ = l_StateRefT_x27_instMonad___redArg(v___x_1662_);
v_toApplicative_1664_ = lean_ctor_get(v___x_1663_, 0);
v_isSharedCheck_1697_ = !lean_is_exclusive(v___x_1663_);
if (v_isSharedCheck_1697_ == 0)
{
lean_object* v_unused_1698_; 
v_unused_1698_ = lean_ctor_get(v___x_1663_, 1);
lean_dec(v_unused_1698_);
v___x_1666_ = v___x_1663_;
v_isShared_1667_ = v_isSharedCheck_1697_;
goto v_resetjp_1665_;
}
else
{
lean_inc(v_toApplicative_1664_);
lean_dec(v___x_1663_);
v___x_1666_ = lean_box(0);
v_isShared_1667_ = v_isSharedCheck_1697_;
goto v_resetjp_1665_;
}
v_resetjp_1665_:
{
lean_object* v_toFunctor_1668_; lean_object* v_toSeq_1669_; lean_object* v_toSeqLeft_1670_; lean_object* v_toSeqRight_1671_; lean_object* v___x_1673_; uint8_t v_isShared_1674_; uint8_t v_isSharedCheck_1695_; 
v_toFunctor_1668_ = lean_ctor_get(v_toApplicative_1664_, 0);
v_toSeq_1669_ = lean_ctor_get(v_toApplicative_1664_, 2);
v_toSeqLeft_1670_ = lean_ctor_get(v_toApplicative_1664_, 3);
v_toSeqRight_1671_ = lean_ctor_get(v_toApplicative_1664_, 4);
v_isSharedCheck_1695_ = !lean_is_exclusive(v_toApplicative_1664_);
if (v_isSharedCheck_1695_ == 0)
{
lean_object* v_unused_1696_; 
v_unused_1696_ = lean_ctor_get(v_toApplicative_1664_, 1);
lean_dec(v_unused_1696_);
v___x_1673_ = v_toApplicative_1664_;
v_isShared_1674_ = v_isSharedCheck_1695_;
goto v_resetjp_1672_;
}
else
{
lean_inc(v_toSeqRight_1671_);
lean_inc(v_toSeqLeft_1670_);
lean_inc(v_toSeq_1669_);
lean_inc(v_toFunctor_1668_);
lean_dec(v_toApplicative_1664_);
v___x_1673_ = lean_box(0);
v_isShared_1674_ = v_isSharedCheck_1695_;
goto v_resetjp_1672_;
}
v_resetjp_1672_:
{
lean_object* v___f_1675_; lean_object* v___f_1676_; lean_object* v___f_1677_; lean_object* v___f_1678_; lean_object* v___x_1679_; lean_object* v___f_1680_; lean_object* v___f_1681_; lean_object* v___f_1682_; lean_object* v___x_1684_; 
v___f_1675_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__1));
v___f_1676_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__2));
lean_inc_ref(v_toFunctor_1668_);
v___f_1677_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1677_, 0, v_toFunctor_1668_);
v___f_1678_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1678_, 0, v_toFunctor_1668_);
v___x_1679_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1679_, 0, v___f_1677_);
lean_ctor_set(v___x_1679_, 1, v___f_1678_);
v___f_1680_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1680_, 0, v_toSeqRight_1671_);
v___f_1681_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1681_, 0, v_toSeqLeft_1670_);
v___f_1682_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1682_, 0, v_toSeq_1669_);
if (v_isShared_1674_ == 0)
{
lean_ctor_set(v___x_1673_, 4, v___f_1680_);
lean_ctor_set(v___x_1673_, 3, v___f_1681_);
lean_ctor_set(v___x_1673_, 2, v___f_1682_);
lean_ctor_set(v___x_1673_, 1, v___f_1675_);
lean_ctor_set(v___x_1673_, 0, v___x_1679_);
v___x_1684_ = v___x_1673_;
goto v_reusejp_1683_;
}
else
{
lean_object* v_reuseFailAlloc_1694_; 
v_reuseFailAlloc_1694_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1694_, 0, v___x_1679_);
lean_ctor_set(v_reuseFailAlloc_1694_, 1, v___f_1675_);
lean_ctor_set(v_reuseFailAlloc_1694_, 2, v___f_1682_);
lean_ctor_set(v_reuseFailAlloc_1694_, 3, v___f_1681_);
lean_ctor_set(v_reuseFailAlloc_1694_, 4, v___f_1680_);
v___x_1684_ = v_reuseFailAlloc_1694_;
goto v_reusejp_1683_;
}
v_reusejp_1683_:
{
lean_object* v___x_1686_; 
if (v_isShared_1667_ == 0)
{
lean_ctor_set(v___x_1666_, 1, v___f_1676_);
lean_ctor_set(v___x_1666_, 0, v___x_1684_);
v___x_1686_ = v___x_1666_;
goto v_reusejp_1685_;
}
else
{
lean_object* v_reuseFailAlloc_1693_; 
v_reuseFailAlloc_1693_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1693_, 0, v___x_1684_);
lean_ctor_set(v_reuseFailAlloc_1693_, 1, v___f_1676_);
v___x_1686_ = v_reuseFailAlloc_1693_;
goto v_reusejp_1685_;
}
v_reusejp_1685_:
{
lean_object* v___x_1687_; lean_object* v___x_1688_; lean_object* v___x_1689_; lean_object* v___f_1690_; lean_object* v___x_2564__overap_1691_; lean_object* v___x_1692_; 
v___x_1687_ = l_StateRefT_x27_instMonad___redArg(v___x_1686_);
v___x_1688_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2___closed__0, &l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2___closed__0);
v___x_1689_ = l_instInhabitedOfMonad___redArg(v___x_1687_, v___x_1688_);
v___f_1690_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1690_, 0, v___x_1689_);
v___x_2564__overap_1691_ = lean_panic_fn_borrowed(v___f_1690_, v_msg_1656_);
lean_dec_ref(v___f_1690_);
lean_inc(v___y_1660_);
lean_inc_ref(v___y_1659_);
lean_inc(v___y_1658_);
lean_inc_ref(v___y_1657_);
v___x_1692_ = lean_apply_5(v___x_2564__overap_1691_, v___y_1657_, v___y_1658_, v___y_1659_, v___y_1660_, lean_box(0));
return v___x_1692_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2___boxed(lean_object* v_msg_1699_, lean_object* v___y_1700_, lean_object* v___y_1701_, lean_object* v___y_1702_, lean_object* v___y_1703_, lean_object* v___y_1704_){
_start:
{
lean_object* v_res_1705_; 
v_res_1705_ = l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2(v_msg_1699_, v___y_1700_, v___y_1701_, v___y_1702_, v___y_1703_);
lean_dec(v___y_1703_);
lean_dec_ref(v___y_1702_);
lean_dec(v___y_1701_);
lean_dec_ref(v___y_1700_);
return v_res_1705_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1_spec__1___redArg(lean_object* v_a_1706_, lean_object* v_x_1707_){
_start:
{
if (lean_obj_tag(v_x_1707_) == 0)
{
lean_object* v___x_1708_; 
v___x_1708_ = lean_box(0);
return v___x_1708_;
}
else
{
lean_object* v_key_1709_; lean_object* v_value_1710_; lean_object* v_tail_1711_; uint8_t v___x_1712_; 
v_key_1709_ = lean_ctor_get(v_x_1707_, 0);
v_value_1710_ = lean_ctor_get(v_x_1707_, 1);
v_tail_1711_ = lean_ctor_get(v_x_1707_, 2);
v___x_1712_ = l_Lean_instBEqFVarId_beq(v_key_1709_, v_a_1706_);
if (v___x_1712_ == 0)
{
v_x_1707_ = v_tail_1711_;
goto _start;
}
else
{
lean_object* v___x_1714_; 
lean_inc(v_value_1710_);
v___x_1714_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1714_, 0, v_value_1710_);
return v___x_1714_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1_spec__1___redArg___boxed(lean_object* v_a_1715_, lean_object* v_x_1716_){
_start:
{
lean_object* v_res_1717_; 
v_res_1717_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1_spec__1___redArg(v_a_1715_, v_x_1716_);
lean_dec(v_x_1716_);
lean_dec(v_a_1715_);
return v_res_1717_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1___redArg(lean_object* v_m_1718_, lean_object* v_a_1719_){
_start:
{
lean_object* v_buckets_1720_; lean_object* v___x_1721_; uint64_t v___x_1722_; uint64_t v___x_1723_; uint64_t v___x_1724_; uint64_t v_fold_1725_; uint64_t v___x_1726_; uint64_t v___x_1727_; uint64_t v___x_1728_; size_t v___x_1729_; size_t v___x_1730_; size_t v___x_1731_; size_t v___x_1732_; size_t v___x_1733_; lean_object* v___x_1734_; lean_object* v___x_1735_; 
v_buckets_1720_ = lean_ctor_get(v_m_1718_, 1);
v___x_1721_ = lean_array_get_size(v_buckets_1720_);
v___x_1722_ = l_Lean_instHashableFVarId_hash(v_a_1719_);
v___x_1723_ = 32ULL;
v___x_1724_ = lean_uint64_shift_right(v___x_1722_, v___x_1723_);
v_fold_1725_ = lean_uint64_xor(v___x_1722_, v___x_1724_);
v___x_1726_ = 16ULL;
v___x_1727_ = lean_uint64_shift_right(v_fold_1725_, v___x_1726_);
v___x_1728_ = lean_uint64_xor(v_fold_1725_, v___x_1727_);
v___x_1729_ = lean_uint64_to_usize(v___x_1728_);
v___x_1730_ = lean_usize_of_nat(v___x_1721_);
v___x_1731_ = ((size_t)1ULL);
v___x_1732_ = lean_usize_sub(v___x_1730_, v___x_1731_);
v___x_1733_ = lean_usize_land(v___x_1729_, v___x_1732_);
v___x_1734_ = lean_array_uget_borrowed(v_buckets_1720_, v___x_1733_);
v___x_1735_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1_spec__1___redArg(v_a_1719_, v___x_1734_);
return v___x_1735_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1___redArg___boxed(lean_object* v_m_1736_, lean_object* v_a_1737_){
_start:
{
lean_object* v_res_1738_; 
v_res_1738_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1___redArg(v_m_1736_, v_a_1737_);
lean_dec(v_a_1737_);
lean_dec_ref(v_m_1736_);
return v_res_1738_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__3(void){
_start:
{
lean_object* v___x_1745_; lean_object* v___x_1746_; lean_object* v___x_1747_; lean_object* v___x_1748_; lean_object* v___x_1749_; lean_object* v___x_1750_; 
v___x_1745_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__2));
v___x_1746_ = lean_unsigned_to_nat(31u);
v___x_1747_ = lean_unsigned_to_nat(197u);
v___x_1748_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__2));
v___x_1749_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__0));
v___x_1750_ = l_mkPanicMessageWithDecl(v___x_1749_, v___x_1748_, v___x_1747_, v___x_1746_, v___x_1745_);
return v___x_1750_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns(lean_object* v_rebuilds_1751_, lean_object* v_x_1752_, lean_object* v_a_1753_, lean_object* v_a_1754_, lean_object* v_a_1755_, lean_object* v_a_1756_){
_start:
{
switch(lean_obj_tag(v_x_1752_))
{
case 0:
{
lean_object* v_decl_1758_; lean_object* v_k_1759_; lean_object* v___x_1761_; uint8_t v_isShared_1762_; uint8_t v_isSharedCheck_1775_; 
v_decl_1758_ = lean_ctor_get(v_x_1752_, 0);
v_k_1759_ = lean_ctor_get(v_x_1752_, 1);
v_isSharedCheck_1775_ = !lean_is_exclusive(v_x_1752_);
if (v_isSharedCheck_1775_ == 0)
{
v___x_1761_ = v_x_1752_;
v_isShared_1762_ = v_isSharedCheck_1775_;
goto v_resetjp_1760_;
}
else
{
lean_inc(v_k_1759_);
lean_inc(v_decl_1758_);
lean_dec(v_x_1752_);
v___x_1761_ = lean_box(0);
v_isShared_1762_ = v_isSharedCheck_1775_;
goto v_resetjp_1760_;
}
v_resetjp_1760_:
{
lean_object* v___x_1763_; 
v___x_1763_ = l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns(v_rebuilds_1751_, v_k_1759_, v_a_1753_, v_a_1754_, v_a_1755_, v_a_1756_);
if (lean_obj_tag(v___x_1763_) == 0)
{
lean_object* v_a_1764_; lean_object* v___x_1766_; uint8_t v_isShared_1767_; uint8_t v_isSharedCheck_1774_; 
v_a_1764_ = lean_ctor_get(v___x_1763_, 0);
v_isSharedCheck_1774_ = !lean_is_exclusive(v___x_1763_);
if (v_isSharedCheck_1774_ == 0)
{
v___x_1766_ = v___x_1763_;
v_isShared_1767_ = v_isSharedCheck_1774_;
goto v_resetjp_1765_;
}
else
{
lean_inc(v_a_1764_);
lean_dec(v___x_1763_);
v___x_1766_ = lean_box(0);
v_isShared_1767_ = v_isSharedCheck_1774_;
goto v_resetjp_1765_;
}
v_resetjp_1765_:
{
lean_object* v___x_1769_; 
if (v_isShared_1762_ == 0)
{
lean_ctor_set(v___x_1761_, 1, v_a_1764_);
v___x_1769_ = v___x_1761_;
goto v_reusejp_1768_;
}
else
{
lean_object* v_reuseFailAlloc_1773_; 
v_reuseFailAlloc_1773_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1773_, 0, v_decl_1758_);
lean_ctor_set(v_reuseFailAlloc_1773_, 1, v_a_1764_);
v___x_1769_ = v_reuseFailAlloc_1773_;
goto v_reusejp_1768_;
}
v_reusejp_1768_:
{
lean_object* v___x_1771_; 
if (v_isShared_1767_ == 0)
{
lean_ctor_set(v___x_1766_, 0, v___x_1769_);
v___x_1771_ = v___x_1766_;
goto v_reusejp_1770_;
}
else
{
lean_object* v_reuseFailAlloc_1772_; 
v_reuseFailAlloc_1772_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1772_, 0, v___x_1769_);
v___x_1771_ = v_reuseFailAlloc_1772_;
goto v_reusejp_1770_;
}
v_reusejp_1770_:
{
return v___x_1771_;
}
}
}
}
else
{
lean_del_object(v___x_1761_);
lean_dec_ref(v_decl_1758_);
return v___x_1763_;
}
}
}
case 1:
{
lean_object* v_decl_1776_; lean_object* v_k_1777_; lean_object* v___x_1779_; uint8_t v_isShared_1780_; uint8_t v_isSharedCheck_1793_; 
v_decl_1776_ = lean_ctor_get(v_x_1752_, 0);
v_k_1777_ = lean_ctor_get(v_x_1752_, 1);
v_isSharedCheck_1793_ = !lean_is_exclusive(v_x_1752_);
if (v_isSharedCheck_1793_ == 0)
{
v___x_1779_ = v_x_1752_;
v_isShared_1780_ = v_isSharedCheck_1793_;
goto v_resetjp_1778_;
}
else
{
lean_inc(v_k_1777_);
lean_inc(v_decl_1776_);
lean_dec(v_x_1752_);
v___x_1779_ = lean_box(0);
v_isShared_1780_ = v_isSharedCheck_1793_;
goto v_resetjp_1778_;
}
v_resetjp_1778_:
{
lean_object* v___x_1781_; 
v___x_1781_ = l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns(v_rebuilds_1751_, v_k_1777_, v_a_1753_, v_a_1754_, v_a_1755_, v_a_1756_);
if (lean_obj_tag(v___x_1781_) == 0)
{
lean_object* v_a_1782_; lean_object* v___x_1784_; uint8_t v_isShared_1785_; uint8_t v_isSharedCheck_1792_; 
v_a_1782_ = lean_ctor_get(v___x_1781_, 0);
v_isSharedCheck_1792_ = !lean_is_exclusive(v___x_1781_);
if (v_isSharedCheck_1792_ == 0)
{
v___x_1784_ = v___x_1781_;
v_isShared_1785_ = v_isSharedCheck_1792_;
goto v_resetjp_1783_;
}
else
{
lean_inc(v_a_1782_);
lean_dec(v___x_1781_);
v___x_1784_ = lean_box(0);
v_isShared_1785_ = v_isSharedCheck_1792_;
goto v_resetjp_1783_;
}
v_resetjp_1783_:
{
lean_object* v___x_1787_; 
if (v_isShared_1780_ == 0)
{
lean_ctor_set(v___x_1779_, 1, v_a_1782_);
v___x_1787_ = v___x_1779_;
goto v_reusejp_1786_;
}
else
{
lean_object* v_reuseFailAlloc_1791_; 
v_reuseFailAlloc_1791_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1791_, 0, v_decl_1776_);
lean_ctor_set(v_reuseFailAlloc_1791_, 1, v_a_1782_);
v___x_1787_ = v_reuseFailAlloc_1791_;
goto v_reusejp_1786_;
}
v_reusejp_1786_:
{
lean_object* v___x_1789_; 
if (v_isShared_1785_ == 0)
{
lean_ctor_set(v___x_1784_, 0, v___x_1787_);
v___x_1789_ = v___x_1784_;
goto v_reusejp_1788_;
}
else
{
lean_object* v_reuseFailAlloc_1790_; 
v_reuseFailAlloc_1790_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1790_, 0, v___x_1787_);
v___x_1789_ = v_reuseFailAlloc_1790_;
goto v_reusejp_1788_;
}
v_reusejp_1788_:
{
return v___x_1789_;
}
}
}
}
else
{
lean_del_object(v___x_1779_);
lean_dec_ref(v_decl_1776_);
return v___x_1781_;
}
}
}
case 2:
{
lean_object* v_decl_1794_; lean_object* v_k_1795_; lean_object* v___x_1797_; uint8_t v_isShared_1798_; uint8_t v_isSharedCheck_1827_; 
v_decl_1794_ = lean_ctor_get(v_x_1752_, 0);
v_k_1795_ = lean_ctor_get(v_x_1752_, 1);
v_isSharedCheck_1827_ = !lean_is_exclusive(v_x_1752_);
if (v_isSharedCheck_1827_ == 0)
{
v___x_1797_ = v_x_1752_;
v_isShared_1798_ = v_isSharedCheck_1827_;
goto v_resetjp_1796_;
}
else
{
lean_inc(v_k_1795_);
lean_inc(v_decl_1794_);
lean_dec(v_x_1752_);
v___x_1797_ = lean_box(0);
v_isShared_1798_ = v_isSharedCheck_1827_;
goto v_resetjp_1796_;
}
v_resetjp_1796_:
{
lean_object* v_params_1799_; lean_object* v_type_1800_; lean_object* v_value_1801_; uint8_t v___x_1802_; lean_object* v___x_1803_; 
v_params_1799_ = lean_ctor_get(v_decl_1794_, 2);
lean_inc_ref(v_params_1799_);
v_type_1800_ = lean_ctor_get(v_decl_1794_, 3);
lean_inc_ref(v_type_1800_);
v_value_1801_ = lean_ctor_get(v_decl_1794_, 4);
v___x_1802_ = 0;
lean_inc_ref(v_value_1801_);
v___x_1803_ = l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns(v_rebuilds_1751_, v_value_1801_, v_a_1753_, v_a_1754_, v_a_1755_, v_a_1756_);
if (lean_obj_tag(v___x_1803_) == 0)
{
lean_object* v_a_1804_; lean_object* v___x_1805_; 
v_a_1804_ = lean_ctor_get(v___x_1803_, 0);
lean_inc(v_a_1804_);
lean_dec_ref_known(v___x_1803_, 1);
v___x_1805_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_1802_, v_decl_1794_, v_type_1800_, v_params_1799_, v_a_1804_, v_a_1754_);
if (lean_obj_tag(v___x_1805_) == 0)
{
lean_object* v_a_1806_; lean_object* v___x_1807_; 
v_a_1806_ = lean_ctor_get(v___x_1805_, 0);
lean_inc(v_a_1806_);
lean_dec_ref_known(v___x_1805_, 1);
v___x_1807_ = l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns(v_rebuilds_1751_, v_k_1795_, v_a_1753_, v_a_1754_, v_a_1755_, v_a_1756_);
if (lean_obj_tag(v___x_1807_) == 0)
{
lean_object* v_a_1808_; lean_object* v___x_1810_; uint8_t v_isShared_1811_; uint8_t v_isSharedCheck_1818_; 
v_a_1808_ = lean_ctor_get(v___x_1807_, 0);
v_isSharedCheck_1818_ = !lean_is_exclusive(v___x_1807_);
if (v_isSharedCheck_1818_ == 0)
{
v___x_1810_ = v___x_1807_;
v_isShared_1811_ = v_isSharedCheck_1818_;
goto v_resetjp_1809_;
}
else
{
lean_inc(v_a_1808_);
lean_dec(v___x_1807_);
v___x_1810_ = lean_box(0);
v_isShared_1811_ = v_isSharedCheck_1818_;
goto v_resetjp_1809_;
}
v_resetjp_1809_:
{
lean_object* v___x_1813_; 
if (v_isShared_1798_ == 0)
{
lean_ctor_set(v___x_1797_, 1, v_a_1808_);
lean_ctor_set(v___x_1797_, 0, v_a_1806_);
v___x_1813_ = v___x_1797_;
goto v_reusejp_1812_;
}
else
{
lean_object* v_reuseFailAlloc_1817_; 
v_reuseFailAlloc_1817_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1817_, 0, v_a_1806_);
lean_ctor_set(v_reuseFailAlloc_1817_, 1, v_a_1808_);
v___x_1813_ = v_reuseFailAlloc_1817_;
goto v_reusejp_1812_;
}
v_reusejp_1812_:
{
lean_object* v___x_1815_; 
if (v_isShared_1811_ == 0)
{
lean_ctor_set(v___x_1810_, 0, v___x_1813_);
v___x_1815_ = v___x_1810_;
goto v_reusejp_1814_;
}
else
{
lean_object* v_reuseFailAlloc_1816_; 
v_reuseFailAlloc_1816_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1816_, 0, v___x_1813_);
v___x_1815_ = v_reuseFailAlloc_1816_;
goto v_reusejp_1814_;
}
v_reusejp_1814_:
{
return v___x_1815_;
}
}
}
}
else
{
lean_dec(v_a_1806_);
lean_del_object(v___x_1797_);
return v___x_1807_;
}
}
else
{
lean_object* v_a_1819_; lean_object* v___x_1821_; uint8_t v_isShared_1822_; uint8_t v_isSharedCheck_1826_; 
lean_del_object(v___x_1797_);
lean_dec_ref(v_k_1795_);
v_a_1819_ = lean_ctor_get(v___x_1805_, 0);
v_isSharedCheck_1826_ = !lean_is_exclusive(v___x_1805_);
if (v_isSharedCheck_1826_ == 0)
{
v___x_1821_ = v___x_1805_;
v_isShared_1822_ = v_isSharedCheck_1826_;
goto v_resetjp_1820_;
}
else
{
lean_inc(v_a_1819_);
lean_dec(v___x_1805_);
v___x_1821_ = lean_box(0);
v_isShared_1822_ = v_isSharedCheck_1826_;
goto v_resetjp_1820_;
}
v_resetjp_1820_:
{
lean_object* v___x_1824_; 
if (v_isShared_1822_ == 0)
{
v___x_1824_ = v___x_1821_;
goto v_reusejp_1823_;
}
else
{
lean_object* v_reuseFailAlloc_1825_; 
v_reuseFailAlloc_1825_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1825_, 0, v_a_1819_);
v___x_1824_ = v_reuseFailAlloc_1825_;
goto v_reusejp_1823_;
}
v_reusejp_1823_:
{
return v___x_1824_;
}
}
}
}
else
{
lean_dec_ref(v_type_1800_);
lean_dec_ref(v_params_1799_);
lean_del_object(v___x_1797_);
lean_dec_ref(v_k_1795_);
lean_dec_ref(v_decl_1794_);
return v___x_1803_;
}
}
}
case 3:
{
lean_object* v_fvarId_1828_; lean_object* v_args_1829_; lean_object* v___x_1831_; uint8_t v_isShared_1832_; uint8_t v_isSharedCheck_1837_; 
v_fvarId_1828_ = lean_ctor_get(v_x_1752_, 0);
v_args_1829_ = lean_ctor_get(v_x_1752_, 1);
v_isSharedCheck_1837_ = !lean_is_exclusive(v_x_1752_);
if (v_isSharedCheck_1837_ == 0)
{
v___x_1831_ = v_x_1752_;
v_isShared_1832_ = v_isSharedCheck_1837_;
goto v_resetjp_1830_;
}
else
{
lean_inc(v_args_1829_);
lean_inc(v_fvarId_1828_);
lean_dec(v_x_1752_);
v___x_1831_ = lean_box(0);
v_isShared_1832_ = v_isSharedCheck_1837_;
goto v_resetjp_1830_;
}
v_resetjp_1830_:
{
lean_object* v___x_1834_; 
if (v_isShared_1832_ == 0)
{
v___x_1834_ = v___x_1831_;
goto v_reusejp_1833_;
}
else
{
lean_object* v_reuseFailAlloc_1836_; 
v_reuseFailAlloc_1836_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1836_, 0, v_fvarId_1828_);
lean_ctor_set(v_reuseFailAlloc_1836_, 1, v_args_1829_);
v___x_1834_ = v_reuseFailAlloc_1836_;
goto v_reusejp_1833_;
}
v_reusejp_1833_:
{
lean_object* v___x_1835_; 
v___x_1835_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1835_, 0, v___x_1834_);
return v___x_1835_;
}
}
}
case 4:
{
lean_object* v_cases_1838_; lean_object* v___x_1840_; uint8_t v_isShared_1841_; uint8_t v_isSharedCheck_1875_; 
v_cases_1838_ = lean_ctor_get(v_x_1752_, 0);
v_isSharedCheck_1875_ = !lean_is_exclusive(v_x_1752_);
if (v_isSharedCheck_1875_ == 0)
{
v___x_1840_ = v_x_1752_;
v_isShared_1841_ = v_isSharedCheck_1875_;
goto v_resetjp_1839_;
}
else
{
lean_inc(v_cases_1838_);
lean_dec(v_x_1752_);
v___x_1840_ = lean_box(0);
v_isShared_1841_ = v_isSharedCheck_1875_;
goto v_resetjp_1839_;
}
v_resetjp_1839_:
{
lean_object* v_typeName_1842_; lean_object* v_resultType_1843_; lean_object* v_discr_1844_; lean_object* v_alts_1845_; lean_object* v___x_1847_; uint8_t v_isShared_1848_; uint8_t v_isSharedCheck_1874_; 
v_typeName_1842_ = lean_ctor_get(v_cases_1838_, 0);
v_resultType_1843_ = lean_ctor_get(v_cases_1838_, 1);
v_discr_1844_ = lean_ctor_get(v_cases_1838_, 2);
v_alts_1845_ = lean_ctor_get(v_cases_1838_, 3);
v_isSharedCheck_1874_ = !lean_is_exclusive(v_cases_1838_);
if (v_isSharedCheck_1874_ == 0)
{
v___x_1847_ = v_cases_1838_;
v_isShared_1848_ = v_isSharedCheck_1874_;
goto v_resetjp_1846_;
}
else
{
lean_inc(v_alts_1845_);
lean_inc(v_discr_1844_);
lean_inc(v_resultType_1843_);
lean_inc(v_typeName_1842_);
lean_dec(v_cases_1838_);
v___x_1847_ = lean_box(0);
v_isShared_1848_ = v_isSharedCheck_1874_;
goto v_resetjp_1846_;
}
v_resetjp_1846_:
{
size_t v_sz_1849_; size_t v___x_1850_; lean_object* v___x_1851_; 
v_sz_1849_ = lean_array_size(v_alts_1845_);
v___x_1850_ = ((size_t)0ULL);
v___x_1851_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__0(v_rebuilds_1751_, v_sz_1849_, v___x_1850_, v_alts_1845_, v_a_1753_, v_a_1754_, v_a_1755_, v_a_1756_);
if (lean_obj_tag(v___x_1851_) == 0)
{
lean_object* v_a_1852_; lean_object* v___x_1854_; uint8_t v_isShared_1855_; uint8_t v_isSharedCheck_1865_; 
v_a_1852_ = lean_ctor_get(v___x_1851_, 0);
v_isSharedCheck_1865_ = !lean_is_exclusive(v___x_1851_);
if (v_isSharedCheck_1865_ == 0)
{
v___x_1854_ = v___x_1851_;
v_isShared_1855_ = v_isSharedCheck_1865_;
goto v_resetjp_1853_;
}
else
{
lean_inc(v_a_1852_);
lean_dec(v___x_1851_);
v___x_1854_ = lean_box(0);
v_isShared_1855_ = v_isSharedCheck_1865_;
goto v_resetjp_1853_;
}
v_resetjp_1853_:
{
lean_object* v___x_1857_; 
if (v_isShared_1848_ == 0)
{
lean_ctor_set(v___x_1847_, 3, v_a_1852_);
v___x_1857_ = v___x_1847_;
goto v_reusejp_1856_;
}
else
{
lean_object* v_reuseFailAlloc_1864_; 
v_reuseFailAlloc_1864_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1864_, 0, v_typeName_1842_);
lean_ctor_set(v_reuseFailAlloc_1864_, 1, v_resultType_1843_);
lean_ctor_set(v_reuseFailAlloc_1864_, 2, v_discr_1844_);
lean_ctor_set(v_reuseFailAlloc_1864_, 3, v_a_1852_);
v___x_1857_ = v_reuseFailAlloc_1864_;
goto v_reusejp_1856_;
}
v_reusejp_1856_:
{
lean_object* v___x_1859_; 
if (v_isShared_1841_ == 0)
{
lean_ctor_set(v___x_1840_, 0, v___x_1857_);
v___x_1859_ = v___x_1840_;
goto v_reusejp_1858_;
}
else
{
lean_object* v_reuseFailAlloc_1863_; 
v_reuseFailAlloc_1863_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1863_, 0, v___x_1857_);
v___x_1859_ = v_reuseFailAlloc_1863_;
goto v_reusejp_1858_;
}
v_reusejp_1858_:
{
lean_object* v___x_1861_; 
if (v_isShared_1855_ == 0)
{
lean_ctor_set(v___x_1854_, 0, v___x_1859_);
v___x_1861_ = v___x_1854_;
goto v_reusejp_1860_;
}
else
{
lean_object* v_reuseFailAlloc_1862_; 
v_reuseFailAlloc_1862_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1862_, 0, v___x_1859_);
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
}
else
{
lean_object* v_a_1866_; lean_object* v___x_1868_; uint8_t v_isShared_1869_; uint8_t v_isSharedCheck_1873_; 
lean_del_object(v___x_1847_);
lean_dec(v_discr_1844_);
lean_dec_ref(v_resultType_1843_);
lean_dec(v_typeName_1842_);
lean_del_object(v___x_1840_);
v_a_1866_ = lean_ctor_get(v___x_1851_, 0);
v_isSharedCheck_1873_ = !lean_is_exclusive(v___x_1851_);
if (v_isSharedCheck_1873_ == 0)
{
v___x_1868_ = v___x_1851_;
v_isShared_1869_ = v_isSharedCheck_1873_;
goto v_resetjp_1867_;
}
else
{
lean_inc(v_a_1866_);
lean_dec(v___x_1851_);
v___x_1868_ = lean_box(0);
v_isShared_1869_ = v_isSharedCheck_1873_;
goto v_resetjp_1867_;
}
v_resetjp_1867_:
{
lean_object* v___x_1871_; 
if (v_isShared_1869_ == 0)
{
v___x_1871_ = v___x_1868_;
goto v_reusejp_1870_;
}
else
{
lean_object* v_reuseFailAlloc_1872_; 
v_reuseFailAlloc_1872_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1872_, 0, v_a_1866_);
v___x_1871_ = v_reuseFailAlloc_1872_;
goto v_reusejp_1870_;
}
v_reusejp_1870_:
{
return v___x_1871_;
}
}
}
}
}
}
case 5:
{
lean_object* v_fvarId_1876_; lean_object* v___x_1878_; uint8_t v_isShared_1879_; uint8_t v_isSharedCheck_1916_; 
v_fvarId_1876_ = lean_ctor_get(v_x_1752_, 0);
v_isSharedCheck_1916_ = !lean_is_exclusive(v_x_1752_);
if (v_isSharedCheck_1916_ == 0)
{
v___x_1878_ = v_x_1752_;
v_isShared_1879_ = v_isSharedCheck_1916_;
goto v_resetjp_1877_;
}
else
{
lean_inc(v_fvarId_1876_);
lean_dec(v_x_1752_);
v___x_1878_ = lean_box(0);
v_isShared_1879_ = v_isSharedCheck_1916_;
goto v_resetjp_1877_;
}
v_resetjp_1877_:
{
lean_object* v___x_1880_; 
v___x_1880_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1___redArg(v_rebuilds_1751_, v_fvarId_1876_);
if (lean_obj_tag(v___x_1880_) == 1)
{
lean_object* v_val_1881_; lean_object* v_fst_1882_; lean_object* v_snd_1883_; lean_object* v___x_1884_; lean_object* v___x_1885_; 
lean_dec(v_fvarId_1876_);
v_val_1881_ = lean_ctor_get(v___x_1880_, 0);
lean_inc(v_val_1881_);
lean_dec_ref_known(v___x_1880_, 1);
v_fst_1882_ = lean_ctor_get(v_val_1881_, 0);
lean_inc(v_fst_1882_);
v_snd_1883_ = lean_ctor_get(v_val_1881_, 1);
lean_inc(v_snd_1883_);
lean_dec(v_val_1881_);
v___x_1884_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__1));
v___x_1885_ = l_Lean_Compiler_LCNF_FlattenStructParams_rebuild(v_fst_1882_, v_snd_1883_, v___x_1884_, v_a_1753_, v_a_1754_, v_a_1755_, v_a_1756_);
lean_dec(v_snd_1883_);
if (lean_obj_tag(v___x_1885_) == 0)
{
lean_object* v_a_1886_; lean_object* v___x_1888_; uint8_t v_isShared_1889_; uint8_t v_isSharedCheck_1903_; 
v_a_1886_ = lean_ctor_get(v___x_1885_, 0);
v_isSharedCheck_1903_ = !lean_is_exclusive(v___x_1885_);
if (v_isSharedCheck_1903_ == 0)
{
v___x_1888_ = v___x_1885_;
v_isShared_1889_ = v_isSharedCheck_1903_;
goto v_resetjp_1887_;
}
else
{
lean_inc(v_a_1886_);
lean_dec(v___x_1885_);
v___x_1888_ = lean_box(0);
v_isShared_1889_ = v_isSharedCheck_1903_;
goto v_resetjp_1887_;
}
v_resetjp_1887_:
{
lean_object* v_snd_1890_; lean_object* v_fst_1891_; 
v_snd_1890_ = lean_ctor_get(v_a_1886_, 1);
lean_inc(v_snd_1890_);
v_fst_1891_ = lean_ctor_get(v_a_1886_, 0);
lean_inc(v_fst_1891_);
lean_dec(v_a_1886_);
if (lean_obj_tag(v_fst_1891_) == 1)
{
lean_object* v_snd_1892_; lean_object* v_fvarId_1893_; lean_object* v___x_1895_; 
v_snd_1892_ = lean_ctor_get(v_snd_1890_, 1);
lean_inc(v_snd_1892_);
lean_dec(v_snd_1890_);
v_fvarId_1893_ = lean_ctor_get(v_fst_1891_, 0);
lean_inc(v_fvarId_1893_);
lean_dec_ref_known(v_fst_1891_, 1);
if (v_isShared_1879_ == 0)
{
lean_ctor_set(v___x_1878_, 0, v_fvarId_1893_);
v___x_1895_ = v___x_1878_;
goto v_reusejp_1894_;
}
else
{
lean_object* v_reuseFailAlloc_1900_; 
v_reuseFailAlloc_1900_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1900_, 0, v_fvarId_1893_);
v___x_1895_ = v_reuseFailAlloc_1900_;
goto v_reusejp_1894_;
}
v_reusejp_1894_:
{
lean_object* v___x_1896_; lean_object* v___x_1898_; 
v___x_1896_ = l_Lean_Compiler_LCNF_attachCodeDecls___redArg(v_snd_1892_, v___x_1895_);
lean_dec(v_snd_1892_);
if (v_isShared_1889_ == 0)
{
lean_ctor_set(v___x_1888_, 0, v___x_1896_);
v___x_1898_ = v___x_1888_;
goto v_reusejp_1897_;
}
else
{
lean_object* v_reuseFailAlloc_1899_; 
v_reuseFailAlloc_1899_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1899_, 0, v___x_1896_);
v___x_1898_ = v_reuseFailAlloc_1899_;
goto v_reusejp_1897_;
}
v_reusejp_1897_:
{
return v___x_1898_;
}
}
}
else
{
lean_object* v___x_1901_; lean_object* v___x_1902_; 
lean_dec(v_fst_1891_);
lean_dec(v_snd_1890_);
lean_del_object(v___x_1888_);
lean_del_object(v___x_1878_);
v___x_1901_ = lean_obj_once(&l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__3, &l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__3_once, _init_l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__3);
v___x_1902_ = l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2(v___x_1901_, v_a_1753_, v_a_1754_, v_a_1755_, v_a_1756_);
return v___x_1902_;
}
}
}
else
{
lean_object* v_a_1904_; lean_object* v___x_1906_; uint8_t v_isShared_1907_; uint8_t v_isSharedCheck_1911_; 
lean_del_object(v___x_1878_);
v_a_1904_ = lean_ctor_get(v___x_1885_, 0);
v_isSharedCheck_1911_ = !lean_is_exclusive(v___x_1885_);
if (v_isSharedCheck_1911_ == 0)
{
v___x_1906_ = v___x_1885_;
v_isShared_1907_ = v_isSharedCheck_1911_;
goto v_resetjp_1905_;
}
else
{
lean_inc(v_a_1904_);
lean_dec(v___x_1885_);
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
else
{
lean_object* v___x_1913_; 
lean_dec(v___x_1880_);
if (v_isShared_1879_ == 0)
{
v___x_1913_ = v___x_1878_;
goto v_reusejp_1912_;
}
else
{
lean_object* v_reuseFailAlloc_1915_; 
v_reuseFailAlloc_1915_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1915_, 0, v_fvarId_1876_);
v___x_1913_ = v_reuseFailAlloc_1915_;
goto v_reusejp_1912_;
}
v_reusejp_1912_:
{
lean_object* v___x_1914_; 
v___x_1914_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1914_, 0, v___x_1913_);
return v___x_1914_;
}
}
}
}
default: 
{
lean_object* v_type_1917_; lean_object* v___x_1919_; uint8_t v_isShared_1920_; uint8_t v_isSharedCheck_1925_; 
v_type_1917_ = lean_ctor_get(v_x_1752_, 0);
v_isSharedCheck_1925_ = !lean_is_exclusive(v_x_1752_);
if (v_isSharedCheck_1925_ == 0)
{
v___x_1919_ = v_x_1752_;
v_isShared_1920_ = v_isSharedCheck_1925_;
goto v_resetjp_1918_;
}
else
{
lean_inc(v_type_1917_);
lean_dec(v_x_1752_);
v___x_1919_ = lean_box(0);
v_isShared_1920_ = v_isSharedCheck_1925_;
goto v_resetjp_1918_;
}
v_resetjp_1918_:
{
lean_object* v___x_1922_; 
if (v_isShared_1920_ == 0)
{
v___x_1922_ = v___x_1919_;
goto v_reusejp_1921_;
}
else
{
lean_object* v_reuseFailAlloc_1924_; 
v_reuseFailAlloc_1924_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1924_, 0, v_type_1917_);
v___x_1922_ = v_reuseFailAlloc_1924_;
goto v_reusejp_1921_;
}
v_reusejp_1921_:
{
lean_object* v___x_1923_; 
v___x_1923_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1923_, 0, v___x_1922_);
return v___x_1923_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__0(lean_object* v_rebuilds_1926_, size_t v_sz_1927_, size_t v_i_1928_, lean_object* v_bs_1929_, lean_object* v___y_1930_, lean_object* v___y_1931_, lean_object* v___y_1932_, lean_object* v___y_1933_){
_start:
{
uint8_t v___x_1935_; 
v___x_1935_ = lean_usize_dec_lt(v_i_1928_, v_sz_1927_);
if (v___x_1935_ == 0)
{
lean_object* v___x_1936_; 
v___x_1936_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1936_, 0, v_bs_1929_);
return v___x_1936_;
}
else
{
lean_object* v_v_1937_; lean_object* v___x_1938_; lean_object* v_bs_x27_1939_; lean_object* v___y_1941_; 
v_v_1937_ = lean_array_uget(v_bs_1929_, v_i_1928_);
v___x_1938_ = lean_unsigned_to_nat(0u);
v_bs_x27_1939_ = lean_array_uset(v_bs_1929_, v_i_1928_, v___x_1938_);
switch(lean_obj_tag(v_v_1937_))
{
case 0:
{
lean_object* v_code_1957_; 
v_code_1957_ = lean_ctor_get(v_v_1937_, 2);
lean_inc_ref(v_code_1957_);
v___y_1941_ = v_code_1957_;
goto v___jp_1940_;
}
case 1:
{
lean_object* v_code_1958_; 
v_code_1958_ = lean_ctor_get(v_v_1937_, 1);
lean_inc_ref(v_code_1958_);
v___y_1941_ = v_code_1958_;
goto v___jp_1940_;
}
default: 
{
lean_object* v_code_1959_; 
v_code_1959_ = lean_ctor_get(v_v_1937_, 0);
lean_inc_ref(v_code_1959_);
v___y_1941_ = v_code_1959_;
goto v___jp_1940_;
}
}
v___jp_1940_:
{
lean_object* v___x_1942_; 
v___x_1942_ = l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns(v_rebuilds_1926_, v___y_1941_, v___y_1930_, v___y_1931_, v___y_1932_, v___y_1933_);
if (lean_obj_tag(v___x_1942_) == 0)
{
lean_object* v_a_1943_; lean_object* v___x_1944_; size_t v___x_1945_; size_t v___x_1946_; lean_object* v___x_1947_; 
v_a_1943_ = lean_ctor_get(v___x_1942_, 0);
lean_inc(v_a_1943_);
lean_dec_ref_known(v___x_1942_, 1);
v___x_1944_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_v_1937_, v_a_1943_);
v___x_1945_ = ((size_t)1ULL);
v___x_1946_ = lean_usize_add(v_i_1928_, v___x_1945_);
v___x_1947_ = lean_array_uset(v_bs_x27_1939_, v_i_1928_, v___x_1944_);
v_i_1928_ = v___x_1946_;
v_bs_1929_ = v___x_1947_;
goto _start;
}
else
{
lean_object* v_a_1949_; lean_object* v___x_1951_; uint8_t v_isShared_1952_; uint8_t v_isSharedCheck_1956_; 
lean_dec_ref(v_bs_x27_1939_);
lean_dec(v_v_1937_);
v_a_1949_ = lean_ctor_get(v___x_1942_, 0);
v_isSharedCheck_1956_ = !lean_is_exclusive(v___x_1942_);
if (v_isSharedCheck_1956_ == 0)
{
v___x_1951_ = v___x_1942_;
v_isShared_1952_ = v_isSharedCheck_1956_;
goto v_resetjp_1950_;
}
else
{
lean_inc(v_a_1949_);
lean_dec(v___x_1942_);
v___x_1951_ = lean_box(0);
v_isShared_1952_ = v_isSharedCheck_1956_;
goto v_resetjp_1950_;
}
v_resetjp_1950_:
{
lean_object* v___x_1954_; 
if (v_isShared_1952_ == 0)
{
v___x_1954_ = v___x_1951_;
goto v_reusejp_1953_;
}
else
{
lean_object* v_reuseFailAlloc_1955_; 
v_reuseFailAlloc_1955_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1955_, 0, v_a_1949_);
v___x_1954_ = v_reuseFailAlloc_1955_;
goto v_reusejp_1953_;
}
v_reusejp_1953_:
{
return v___x_1954_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__0___boxed(lean_object* v_rebuilds_1960_, lean_object* v_sz_1961_, lean_object* v_i_1962_, lean_object* v_bs_1963_, lean_object* v___y_1964_, lean_object* v___y_1965_, lean_object* v___y_1966_, lean_object* v___y_1967_, lean_object* v___y_1968_){
_start:
{
size_t v_sz_boxed_1969_; size_t v_i_boxed_1970_; lean_object* v_res_1971_; 
v_sz_boxed_1969_ = lean_unbox_usize(v_sz_1961_);
lean_dec(v_sz_1961_);
v_i_boxed_1970_ = lean_unbox_usize(v_i_1962_);
lean_dec(v_i_1962_);
v_res_1971_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__0(v_rebuilds_1960_, v_sz_boxed_1969_, v_i_boxed_1970_, v_bs_1963_, v___y_1964_, v___y_1965_, v___y_1966_, v___y_1967_);
lean_dec(v___y_1967_);
lean_dec_ref(v___y_1966_);
lean_dec(v___y_1965_);
lean_dec_ref(v___y_1964_);
lean_dec_ref(v_rebuilds_1960_);
return v_res_1971_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___boxed(lean_object* v_rebuilds_1972_, lean_object* v_x_1973_, lean_object* v_a_1974_, lean_object* v_a_1975_, lean_object* v_a_1976_, lean_object* v_a_1977_, lean_object* v_a_1978_){
_start:
{
lean_object* v_res_1979_; 
v_res_1979_ = l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns(v_rebuilds_1972_, v_x_1973_, v_a_1974_, v_a_1975_, v_a_1976_, v_a_1977_);
lean_dec(v_a_1977_);
lean_dec_ref(v_a_1976_);
lean_dec(v_a_1975_);
lean_dec_ref(v_a_1974_);
lean_dec_ref(v_rebuilds_1972_);
return v_res_1979_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1(lean_object* v_00_u03b2_1980_, lean_object* v_m_1981_, lean_object* v_a_1982_){
_start:
{
lean_object* v___x_1983_; 
v___x_1983_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1___redArg(v_m_1981_, v_a_1982_);
return v___x_1983_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1___boxed(lean_object* v_00_u03b2_1984_, lean_object* v_m_1985_, lean_object* v_a_1986_){
_start:
{
lean_object* v_res_1987_; 
v_res_1987_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1(v_00_u03b2_1984_, v_m_1985_, v_a_1986_);
lean_dec(v_a_1986_);
lean_dec_ref(v_m_1985_);
return v_res_1987_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1_spec__1(lean_object* v_00_u03b2_1988_, lean_object* v_a_1989_, lean_object* v_x_1990_){
_start:
{
lean_object* v___x_1991_; 
v___x_1991_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1_spec__1___redArg(v_a_1989_, v_x_1990_);
return v___x_1991_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1_spec__1___boxed(lean_object* v_00_u03b2_1992_, lean_object* v_a_1993_, lean_object* v_x_1994_){
_start:
{
lean_object* v_res_1995_; 
v_res_1995_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1_spec__1(v_00_u03b2_1992_, v_a_1993_, v_x_1994_);
lean_dec(v_x_1994_);
lean_dec(v_a_1993_);
return v_res_1995_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FlattenStructParams_destruct_spec__1(lean_object* v_as_1999_, size_t v_sz_2000_, size_t v_i_2001_, lean_object* v_b_2002_, lean_object* v___y_2003_, lean_object* v___y_2004_, lean_object* v___y_2005_, lean_object* v___y_2006_){
_start:
{
uint8_t v___x_2008_; 
v___x_2008_ = lean_usize_dec_lt(v_i_2001_, v_sz_2000_);
if (v___x_2008_ == 0)
{
lean_object* v___x_2009_; 
v___x_2009_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2009_, 0, v_b_2002_);
return v___x_2009_;
}
else
{
lean_object* v_a_2010_; uint8_t v___x_2011_; lean_object* v___x_2012_; uint8_t v___x_2013_; lean_object* v___x_2014_; 
v_a_2010_ = lean_array_uget_borrowed(v_as_1999_, v_i_2001_);
v___x_2011_ = 0;
v___x_2012_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FlattenStructParams_destruct_spec__1___closed__1));
v___x_2013_ = 0;
lean_inc(v_a_2010_);
v___x_2014_ = l_Lean_Compiler_LCNF_mkParam(v___x_2011_, v___x_2012_, v_a_2010_, v___x_2013_, v___y_2003_, v___y_2004_, v___y_2005_, v___y_2006_);
if (lean_obj_tag(v___x_2014_) == 0)
{
lean_object* v_a_2015_; lean_object* v___x_2016_; size_t v___x_2017_; size_t v___x_2018_; 
v_a_2015_ = lean_ctor_get(v___x_2014_, 0);
lean_inc(v_a_2015_);
lean_dec_ref_known(v___x_2014_, 1);
v___x_2016_ = lean_array_push(v_b_2002_, v_a_2015_);
v___x_2017_ = ((size_t)1ULL);
v___x_2018_ = lean_usize_add(v_i_2001_, v___x_2017_);
v_i_2001_ = v___x_2018_;
v_b_2002_ = v___x_2016_;
goto _start;
}
else
{
lean_object* v_a_2020_; lean_object* v___x_2022_; uint8_t v_isShared_2023_; uint8_t v_isSharedCheck_2027_; 
lean_dec_ref(v_b_2002_);
v_a_2020_ = lean_ctor_get(v___x_2014_, 0);
v_isSharedCheck_2027_ = !lean_is_exclusive(v___x_2014_);
if (v_isSharedCheck_2027_ == 0)
{
v___x_2022_ = v___x_2014_;
v_isShared_2023_ = v_isSharedCheck_2027_;
goto v_resetjp_2021_;
}
else
{
lean_inc(v_a_2020_);
lean_dec(v___x_2014_);
v___x_2022_ = lean_box(0);
v_isShared_2023_ = v_isSharedCheck_2027_;
goto v_resetjp_2021_;
}
v_resetjp_2021_:
{
lean_object* v___x_2025_; 
if (v_isShared_2023_ == 0)
{
v___x_2025_ = v___x_2022_;
goto v_reusejp_2024_;
}
else
{
lean_object* v_reuseFailAlloc_2026_; 
v_reuseFailAlloc_2026_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2026_, 0, v_a_2020_);
v___x_2025_ = v_reuseFailAlloc_2026_;
goto v_reusejp_2024_;
}
v_reusejp_2024_:
{
return v___x_2025_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FlattenStructParams_destruct_spec__1___boxed(lean_object* v_as_2028_, lean_object* v_sz_2029_, lean_object* v_i_2030_, lean_object* v_b_2031_, lean_object* v___y_2032_, lean_object* v___y_2033_, lean_object* v___y_2034_, lean_object* v___y_2035_, lean_object* v___y_2036_){
_start:
{
size_t v_sz_boxed_2037_; size_t v_i_boxed_2038_; lean_object* v_res_2039_; 
v_sz_boxed_2037_ = lean_unbox_usize(v_sz_2029_);
lean_dec(v_sz_2029_);
v_i_boxed_2038_ = lean_unbox_usize(v_i_2030_);
lean_dec(v_i_2030_);
v_res_2039_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FlattenStructParams_destruct_spec__1(v_as_2028_, v_sz_boxed_2037_, v_i_boxed_2038_, v_b_2031_, v___y_2032_, v___y_2033_, v___y_2034_, v___y_2035_);
lean_dec(v___y_2035_);
lean_dec_ref(v___y_2034_);
lean_dec(v___y_2033_);
lean_dec_ref(v___y_2032_);
lean_dec_ref(v_as_2028_);
return v_res_2039_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_FlattenStructParams_destruct_go___lam__0___boxed(lean_object* v_i_2040_, lean_object* v_acc_2041_, lean_object* v_resultType_2042_, lean_object* v_k_2043_, lean_object* v_fields_2044_, lean_object* v_params_2045_, lean_object* v_leaves_2046_, lean_object* v___y_2047_, lean_object* v___y_2048_, lean_object* v___y_2049_, lean_object* v___y_2050_, lean_object* v___y_2051_){
_start:
{
lean_object* v_res_2052_; 
v_res_2052_ = l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_FlattenStructParams_destruct_go___lam__0(v_i_2040_, v_acc_2041_, v_resultType_2042_, v_k_2043_, v_fields_2044_, v_params_2045_, v_leaves_2046_, v___y_2047_, v___y_2048_, v___y_2049_, v___y_2050_);
lean_dec(v___y_2050_);
lean_dec_ref(v___y_2049_);
lean_dec(v___y_2048_);
lean_dec_ref(v___y_2047_);
lean_dec_ref(v_leaves_2046_);
lean_dec(v_i_2040_);
return v_res_2052_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__1(void){
_start:
{
lean_object* v___x_2054_; lean_object* v___x_2055_; lean_object* v___x_2056_; lean_object* v___x_2057_; lean_object* v___x_2058_; lean_object* v___x_2059_; 
v___x_2054_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__2));
v___x_2055_ = lean_unsigned_to_nat(70u);
v___x_2056_ = lean_unsigned_to_nat(221u);
v___x_2057_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__0));
v___x_2058_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__0));
v___x_2059_ = l_mkPanicMessageWithDecl(v___x_2058_, v___x_2057_, v___x_2056_, v___x_2055_, v___x_2054_);
return v___x_2059_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__4(void){
_start:
{
lean_object* v___x_2064_; lean_object* v___x_2065_; lean_object* v___x_2066_; lean_object* v___x_2067_; lean_object* v___x_2068_; lean_object* v___x_2069_; 
v___x_2064_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__2));
v___x_2065_ = lean_unsigned_to_nat(61u);
v___x_2066_ = lean_unsigned_to_nat(216u);
v___x_2067_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__0));
v___x_2068_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__0));
v___x_2069_ = l_mkPanicMessageWithDecl(v___x_2068_, v___x_2067_, v___x_2066_, v___x_2065_, v___x_2064_);
return v___x_2069_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__5(void){
_start:
{
lean_object* v___x_2070_; lean_object* v___x_2071_; lean_object* v___x_2072_; lean_object* v___x_2073_; lean_object* v___x_2074_; lean_object* v___x_2075_; 
v___x_2070_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__2));
v___x_2071_ = lean_unsigned_to_nat(29u);
v___x_2072_ = lean_unsigned_to_nat(215u);
v___x_2073_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__0));
v___x_2074_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__0));
v___x_2075_ = l_mkPanicMessageWithDecl(v___x_2074_, v___x_2073_, v___x_2072_, v___x_2071_, v___x_2070_);
return v___x_2075_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_destruct(lean_object* v_shape_2076_, lean_object* v_arg_2077_, lean_object* v_resultType_2078_, lean_object* v_k_2079_, lean_object* v_a_2080_, lean_object* v_a_2081_, lean_object* v_a_2082_, lean_object* v_a_2083_){
_start:
{
lean_object* v___y_2086_; lean_object* v___y_2087_; lean_object* v___y_2088_; lean_object* v___y_2089_; 
if (lean_obj_tag(v_shape_2076_) == 0)
{
lean_object* v_type_2092_; uint8_t v___x_2093_; 
lean_dec_ref(v_resultType_2078_);
v_type_2092_ = lean_ctor_get(v_shape_2076_, 1);
lean_inc_ref(v_type_2092_);
lean_dec_ref_known(v_shape_2076_, 2);
v___x_2093_ = l_Lean_Expr_isErased(v_type_2092_);
lean_dec_ref(v_type_2092_);
if (v___x_2093_ == 0)
{
lean_object* v___x_2094_; lean_object* v___x_2095_; lean_object* v___x_2096_; lean_object* v___x_2097_; 
v___x_2094_ = lean_unsigned_to_nat(1u);
v___x_2095_ = lean_mk_empty_array_with_capacity(v___x_2094_);
v___x_2096_ = lean_array_push(v___x_2095_, v_arg_2077_);
lean_inc(v_a_2083_);
lean_inc_ref(v_a_2082_);
lean_inc(v_a_2081_);
lean_inc_ref(v_a_2080_);
v___x_2097_ = lean_apply_6(v_k_2079_, v___x_2096_, v_a_2080_, v_a_2081_, v_a_2082_, v_a_2083_, lean_box(0));
return v___x_2097_;
}
else
{
lean_object* v___x_2098_; lean_object* v___x_2099_; 
lean_dec(v_arg_2077_);
v___x_2098_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__2));
lean_inc(v_a_2083_);
lean_inc_ref(v_a_2082_);
lean_inc(v_a_2081_);
lean_inc_ref(v_a_2080_);
v___x_2099_ = lean_apply_6(v_k_2079_, v___x_2098_, v_a_2080_, v_a_2081_, v_a_2082_, v_a_2083_, lean_box(0));
return v___x_2099_;
}
}
else
{
if (lean_obj_tag(v_arg_2077_) == 1)
{
lean_object* v_ctorInfo_2100_; lean_object* v_type_2101_; lean_object* v_fields_2102_; lean_object* v_fvarId_2103_; lean_object* v___x_2104_; 
v_ctorInfo_2100_ = lean_ctor_get(v_shape_2076_, 0);
lean_inc_ref_n(v_ctorInfo_2100_, 2);
v_type_2101_ = lean_ctor_get(v_shape_2076_, 1);
lean_inc_ref(v_type_2101_);
v_fields_2102_ = lean_ctor_get(v_shape_2076_, 2);
lean_inc_ref(v_fields_2102_);
lean_dec_ref_known(v_shape_2076_, 3);
v_fvarId_2103_ = lean_ctor_get(v_arg_2077_, 0);
lean_inc(v_fvarId_2103_);
lean_dec_ref_known(v_arg_2077_, 1);
v___x_2104_ = l_Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f(v_ctorInfo_2100_, v_type_2101_, v_a_2082_, v_a_2083_);
if (lean_obj_tag(v___x_2104_) == 0)
{
lean_object* v_a_2105_; 
v_a_2105_ = lean_ctor_get(v___x_2104_, 0);
lean_inc(v_a_2105_);
lean_dec_ref_known(v___x_2104_, 1);
if (lean_obj_tag(v_a_2105_) == 1)
{
lean_object* v_val_2106_; lean_object* v___x_2107_; lean_object* v___x_2108_; size_t v_sz_2109_; size_t v___x_2110_; lean_object* v___x_2111_; 
v_val_2106_ = lean_ctor_get(v_a_2105_, 0);
lean_inc(v_val_2106_);
lean_dec_ref_known(v_a_2105_, 1);
v___x_2107_ = lean_unsigned_to_nat(0u);
v___x_2108_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__3));
v_sz_2109_ = lean_array_size(v_val_2106_);
v___x_2110_ = ((size_t)0ULL);
v___x_2111_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FlattenStructParams_destruct_spec__1(v_val_2106_, v_sz_2109_, v___x_2110_, v___x_2108_, v_a_2080_, v_a_2081_, v_a_2082_, v_a_2083_);
lean_dec(v_val_2106_);
if (lean_obj_tag(v___x_2111_) == 0)
{
lean_object* v_a_2112_; lean_object* v___x_2113_; 
v_a_2112_ = lean_ctor_get(v___x_2111_, 0);
lean_inc_n(v_a_2112_, 2);
lean_dec_ref_known(v___x_2111_, 1);
lean_inc_ref(v_resultType_2078_);
v___x_2113_ = l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_FlattenStructParams_destruct_go(v_resultType_2078_, v_k_2079_, v_fields_2102_, v_a_2112_, v___x_2107_, v___x_2108_, v_a_2080_, v_a_2081_, v_a_2082_, v_a_2083_);
if (lean_obj_tag(v___x_2113_) == 0)
{
lean_object* v_a_2114_; lean_object* v___x_2116_; uint8_t v_isShared_2117_; uint8_t v_isSharedCheck_2152_; 
v_a_2114_ = lean_ctor_get(v___x_2113_, 0);
v_isSharedCheck_2152_ = !lean_is_exclusive(v___x_2113_);
if (v_isSharedCheck_2152_ == 0)
{
v___x_2116_ = v___x_2113_;
v_isShared_2117_ = v_isSharedCheck_2152_;
goto v_resetjp_2115_;
}
else
{
lean_inc(v_a_2114_);
lean_dec(v___x_2113_);
v___x_2116_ = lean_box(0);
v_isShared_2117_ = v_isSharedCheck_2152_;
goto v_resetjp_2115_;
}
v_resetjp_2115_:
{
lean_object* v___x_2118_; lean_object* v_env_2119_; lean_object* v_toConstantVal_2120_; lean_object* v_induct_2121_; uint8_t v___x_2122_; lean_object* v___x_2123_; 
v___x_2118_ = lean_st_ref_get(v_a_2083_);
v_env_2119_ = lean_ctor_get(v___x_2118_, 0);
lean_inc_ref(v_env_2119_);
lean_dec(v___x_2118_);
v_toConstantVal_2120_ = lean_ctor_get(v_ctorInfo_2100_, 0);
lean_inc_ref(v_toConstantVal_2120_);
v_induct_2121_ = lean_ctor_get(v_ctorInfo_2100_, 1);
lean_inc(v_induct_2121_);
lean_dec_ref(v_ctorInfo_2100_);
v___x_2122_ = 0;
v___x_2123_ = l_Lean_Environment_find_x3f(v_env_2119_, v_induct_2121_, v___x_2122_);
if (lean_obj_tag(v___x_2123_) == 1)
{
lean_object* v_val_2124_; 
v_val_2124_ = lean_ctor_get(v___x_2123_, 0);
lean_inc(v_val_2124_);
lean_dec_ref_known(v___x_2123_, 1);
if (lean_obj_tag(v_val_2124_) == 5)
{
lean_object* v_val_2125_; lean_object* v___x_2127_; uint8_t v_isShared_2128_; uint8_t v_isSharedCheck_2151_; 
v_val_2125_ = lean_ctor_get(v_val_2124_, 0);
v_isSharedCheck_2151_ = !lean_is_exclusive(v_val_2124_);
if (v_isSharedCheck_2151_ == 0)
{
v___x_2127_ = v_val_2124_;
v_isShared_2128_ = v_isSharedCheck_2151_;
goto v_resetjp_2126_;
}
else
{
lean_inc(v_val_2125_);
lean_dec(v_val_2124_);
v___x_2127_ = lean_box(0);
v_isShared_2128_ = v_isSharedCheck_2151_;
goto v_resetjp_2126_;
}
v_resetjp_2126_:
{
lean_object* v_toConstantVal_2129_; lean_object* v_name_2130_; lean_object* v_name_2131_; lean_object* v___x_2133_; uint8_t v_isShared_2134_; uint8_t v_isSharedCheck_2148_; 
v_toConstantVal_2129_ = lean_ctor_get(v_val_2125_, 0);
lean_inc_ref(v_toConstantVal_2129_);
lean_dec_ref(v_val_2125_);
v_name_2130_ = lean_ctor_get(v_toConstantVal_2129_, 0);
lean_inc(v_name_2130_);
lean_dec_ref(v_toConstantVal_2129_);
v_name_2131_ = lean_ctor_get(v_toConstantVal_2120_, 0);
v_isSharedCheck_2148_ = !lean_is_exclusive(v_toConstantVal_2120_);
if (v_isSharedCheck_2148_ == 0)
{
lean_object* v_unused_2149_; lean_object* v_unused_2150_; 
v_unused_2149_ = lean_ctor_get(v_toConstantVal_2120_, 2);
lean_dec(v_unused_2149_);
v_unused_2150_ = lean_ctor_get(v_toConstantVal_2120_, 1);
lean_dec(v_unused_2150_);
v___x_2133_ = v_toConstantVal_2120_;
v_isShared_2134_ = v_isSharedCheck_2148_;
goto v_resetjp_2132_;
}
else
{
lean_inc(v_name_2131_);
lean_dec(v_toConstantVal_2120_);
v___x_2133_ = lean_box(0);
v_isShared_2134_ = v_isSharedCheck_2148_;
goto v_resetjp_2132_;
}
v_resetjp_2132_:
{
lean_object* v___x_2136_; 
if (v_isShared_2134_ == 0)
{
lean_ctor_set(v___x_2133_, 2, v_a_2114_);
lean_ctor_set(v___x_2133_, 1, v_a_2112_);
v___x_2136_ = v___x_2133_;
goto v_reusejp_2135_;
}
else
{
lean_object* v_reuseFailAlloc_2147_; 
v_reuseFailAlloc_2147_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2147_, 0, v_name_2131_);
lean_ctor_set(v_reuseFailAlloc_2147_, 1, v_a_2112_);
lean_ctor_set(v_reuseFailAlloc_2147_, 2, v_a_2114_);
v___x_2136_ = v_reuseFailAlloc_2147_;
goto v_reusejp_2135_;
}
v_reusejp_2135_:
{
lean_object* v___x_2137_; lean_object* v___x_2138_; lean_object* v___x_2139_; lean_object* v___x_2140_; lean_object* v___x_2142_; 
v___x_2137_ = lean_unsigned_to_nat(1u);
v___x_2138_ = lean_mk_empty_array_with_capacity(v___x_2137_);
v___x_2139_ = lean_array_push(v___x_2138_, v___x_2136_);
v___x_2140_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2140_, 0, v_name_2130_);
lean_ctor_set(v___x_2140_, 1, v_resultType_2078_);
lean_ctor_set(v___x_2140_, 2, v_fvarId_2103_);
lean_ctor_set(v___x_2140_, 3, v___x_2139_);
if (v_isShared_2128_ == 0)
{
lean_ctor_set_tag(v___x_2127_, 4);
lean_ctor_set(v___x_2127_, 0, v___x_2140_);
v___x_2142_ = v___x_2127_;
goto v_reusejp_2141_;
}
else
{
lean_object* v_reuseFailAlloc_2146_; 
v_reuseFailAlloc_2146_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2146_, 0, v___x_2140_);
v___x_2142_ = v_reuseFailAlloc_2146_;
goto v_reusejp_2141_;
}
v_reusejp_2141_:
{
lean_object* v___x_2144_; 
if (v_isShared_2117_ == 0)
{
lean_ctor_set(v___x_2116_, 0, v___x_2142_);
v___x_2144_ = v___x_2116_;
goto v_reusejp_2143_;
}
else
{
lean_object* v_reuseFailAlloc_2145_; 
v_reuseFailAlloc_2145_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2145_, 0, v___x_2142_);
v___x_2144_ = v_reuseFailAlloc_2145_;
goto v_reusejp_2143_;
}
v_reusejp_2143_:
{
return v___x_2144_;
}
}
}
}
}
}
else
{
lean_dec(v_val_2124_);
lean_dec_ref(v_toConstantVal_2120_);
lean_del_object(v___x_2116_);
lean_dec(v_a_2114_);
lean_dec(v_a_2112_);
lean_dec(v_fvarId_2103_);
lean_dec_ref(v_resultType_2078_);
v___y_2086_ = v_a_2080_;
v___y_2087_ = v_a_2081_;
v___y_2088_ = v_a_2082_;
v___y_2089_ = v_a_2083_;
goto v___jp_2085_;
}
}
else
{
lean_dec(v___x_2123_);
lean_dec_ref(v_toConstantVal_2120_);
lean_del_object(v___x_2116_);
lean_dec(v_a_2114_);
lean_dec(v_a_2112_);
lean_dec(v_fvarId_2103_);
lean_dec_ref(v_resultType_2078_);
v___y_2086_ = v_a_2080_;
v___y_2087_ = v_a_2081_;
v___y_2088_ = v_a_2082_;
v___y_2089_ = v_a_2083_;
goto v___jp_2085_;
}
}
}
else
{
lean_dec(v_a_2112_);
lean_dec(v_fvarId_2103_);
lean_dec_ref(v_ctorInfo_2100_);
lean_dec_ref(v_resultType_2078_);
return v___x_2113_;
}
}
else
{
lean_object* v_a_2153_; lean_object* v___x_2155_; uint8_t v_isShared_2156_; uint8_t v_isSharedCheck_2160_; 
lean_dec(v_fvarId_2103_);
lean_dec_ref(v_fields_2102_);
lean_dec_ref(v_ctorInfo_2100_);
lean_dec_ref(v_k_2079_);
lean_dec_ref(v_resultType_2078_);
v_a_2153_ = lean_ctor_get(v___x_2111_, 0);
v_isSharedCheck_2160_ = !lean_is_exclusive(v___x_2111_);
if (v_isSharedCheck_2160_ == 0)
{
v___x_2155_ = v___x_2111_;
v_isShared_2156_ = v_isSharedCheck_2160_;
goto v_resetjp_2154_;
}
else
{
lean_inc(v_a_2153_);
lean_dec(v___x_2111_);
v___x_2155_ = lean_box(0);
v_isShared_2156_ = v_isSharedCheck_2160_;
goto v_resetjp_2154_;
}
v_resetjp_2154_:
{
lean_object* v___x_2158_; 
if (v_isShared_2156_ == 0)
{
v___x_2158_ = v___x_2155_;
goto v_reusejp_2157_;
}
else
{
lean_object* v_reuseFailAlloc_2159_; 
v_reuseFailAlloc_2159_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2159_, 0, v_a_2153_);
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
lean_object* v___x_2161_; lean_object* v___x_2162_; 
lean_dec(v_a_2105_);
lean_dec(v_fvarId_2103_);
lean_dec_ref(v_fields_2102_);
lean_dec_ref(v_ctorInfo_2100_);
lean_dec_ref(v_k_2079_);
lean_dec_ref(v_resultType_2078_);
v___x_2161_ = lean_obj_once(&l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__4, &l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__4_once, _init_l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__4);
v___x_2162_ = l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2(v___x_2161_, v_a_2080_, v_a_2081_, v_a_2082_, v_a_2083_);
return v___x_2162_;
}
}
else
{
lean_object* v_a_2163_; lean_object* v___x_2165_; uint8_t v_isShared_2166_; uint8_t v_isSharedCheck_2170_; 
lean_dec(v_fvarId_2103_);
lean_dec_ref(v_fields_2102_);
lean_dec_ref(v_ctorInfo_2100_);
lean_dec_ref(v_k_2079_);
lean_dec_ref(v_resultType_2078_);
v_a_2163_ = lean_ctor_get(v___x_2104_, 0);
v_isSharedCheck_2170_ = !lean_is_exclusive(v___x_2104_);
if (v_isSharedCheck_2170_ == 0)
{
v___x_2165_ = v___x_2104_;
v_isShared_2166_ = v_isSharedCheck_2170_;
goto v_resetjp_2164_;
}
else
{
lean_inc(v_a_2163_);
lean_dec(v___x_2104_);
v___x_2165_ = lean_box(0);
v_isShared_2166_ = v_isSharedCheck_2170_;
goto v_resetjp_2164_;
}
v_resetjp_2164_:
{
lean_object* v___x_2168_; 
if (v_isShared_2166_ == 0)
{
v___x_2168_ = v___x_2165_;
goto v_reusejp_2167_;
}
else
{
lean_object* v_reuseFailAlloc_2169_; 
v_reuseFailAlloc_2169_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2169_, 0, v_a_2163_);
v___x_2168_ = v_reuseFailAlloc_2169_;
goto v_reusejp_2167_;
}
v_reusejp_2167_:
{
return v___x_2168_;
}
}
}
}
else
{
lean_object* v___x_2171_; lean_object* v___x_2172_; 
lean_dec_ref_known(v_shape_2076_, 3);
lean_dec_ref(v_k_2079_);
lean_dec_ref(v_resultType_2078_);
lean_dec(v_arg_2077_);
v___x_2171_ = lean_obj_once(&l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__5, &l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__5_once, _init_l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__5);
v___x_2172_ = l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2(v___x_2171_, v_a_2080_, v_a_2081_, v_a_2082_, v_a_2083_);
return v___x_2172_;
}
}
v___jp_2085_:
{
lean_object* v___x_2090_; lean_object* v___x_2091_; 
v___x_2090_ = lean_obj_once(&l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__1, &l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__1_once, _init_l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__1);
v___x_2091_ = l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2(v___x_2090_, v___y_2086_, v___y_2087_, v___y_2088_, v___y_2089_);
return v___x_2091_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_FlattenStructParams_destruct_go(lean_object* v_resultType_2173_, lean_object* v_k_2174_, lean_object* v_fields_2175_, lean_object* v_params_2176_, lean_object* v_i_2177_, lean_object* v_acc_2178_, lean_object* v_a_2179_, lean_object* v_a_2180_, lean_object* v_a_2181_, lean_object* v_a_2182_){
_start:
{
lean_object* v___x_2184_; uint8_t v___x_2185_; 
v___x_2184_ = lean_array_get_size(v_fields_2175_);
v___x_2185_ = lean_nat_dec_lt(v_i_2177_, v___x_2184_);
if (v___x_2185_ == 0)
{
lean_object* v___x_2186_; 
lean_dec(v_i_2177_);
lean_dec_ref(v_params_2176_);
lean_dec_ref(v_fields_2175_);
lean_dec_ref(v_resultType_2173_);
lean_inc(v_a_2182_);
lean_inc_ref(v_a_2181_);
lean_inc(v_a_2180_);
lean_inc_ref(v_a_2179_);
v___x_2186_ = lean_apply_6(v_k_2174_, v_acc_2178_, v_a_2179_, v_a_2180_, v_a_2181_, v_a_2182_, lean_box(0));
return v___x_2186_;
}
else
{
lean_object* v___x_2187_; lean_object* v___x_2188_; lean_object* v_fvarId_2189_; lean_object* v___f_2190_; lean_object* v___x_2191_; lean_object* v___x_2192_; lean_object* v___x_2193_; 
v___x_2187_ = lean_obj_once(&l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0, &l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0_once, _init_l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0);
v___x_2188_ = lean_array_get_borrowed(v___x_2187_, v_params_2176_, v_i_2177_);
v_fvarId_2189_ = lean_ctor_get(v___x_2188_, 0);
lean_inc(v_fvarId_2189_);
lean_inc_ref(v_fields_2175_);
lean_inc_ref(v_resultType_2173_);
lean_inc(v_i_2177_);
v___f_2190_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_FlattenStructParams_destruct_go___lam__0___boxed), 12, 6);
lean_closure_set(v___f_2190_, 0, v_i_2177_);
lean_closure_set(v___f_2190_, 1, v_acc_2178_);
lean_closure_set(v___f_2190_, 2, v_resultType_2173_);
lean_closure_set(v___f_2190_, 3, v_k_2174_);
lean_closure_set(v___f_2190_, 4, v_fields_2175_);
lean_closure_set(v___f_2190_, 5, v_params_2176_);
v___x_2191_ = lean_array_fget(v_fields_2175_, v_i_2177_);
lean_dec(v_i_2177_);
lean_dec_ref(v_fields_2175_);
v___x_2192_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2192_, 0, v_fvarId_2189_);
v___x_2193_ = l_Lean_Compiler_LCNF_FlattenStructParams_destruct(v___x_2191_, v___x_2192_, v_resultType_2173_, v___f_2190_, v_a_2179_, v_a_2180_, v_a_2181_, v_a_2182_);
return v___x_2193_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_FlattenStructParams_destruct_go___lam__0(lean_object* v_i_2194_, lean_object* v_acc_2195_, lean_object* v_resultType_2196_, lean_object* v_k_2197_, lean_object* v_fields_2198_, lean_object* v_params_2199_, lean_object* v_leaves_2200_, lean_object* v___y_2201_, lean_object* v___y_2202_, lean_object* v___y_2203_, lean_object* v___y_2204_){
_start:
{
lean_object* v___x_2206_; lean_object* v___x_2207_; lean_object* v___x_2208_; lean_object* v___x_2209_; 
v___x_2206_ = lean_unsigned_to_nat(1u);
v___x_2207_ = lean_nat_add(v_i_2194_, v___x_2206_);
v___x_2208_ = l_Array_append___redArg(v_acc_2195_, v_leaves_2200_);
v___x_2209_ = l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_FlattenStructParams_destruct_go(v_resultType_2196_, v_k_2197_, v_fields_2198_, v_params_2199_, v___x_2207_, v___x_2208_, v___y_2201_, v___y_2202_, v___y_2203_, v___y_2204_);
return v___x_2209_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_FlattenStructParams_destruct_go___boxed(lean_object* v_resultType_2210_, lean_object* v_k_2211_, lean_object* v_fields_2212_, lean_object* v_params_2213_, lean_object* v_i_2214_, lean_object* v_acc_2215_, lean_object* v_a_2216_, lean_object* v_a_2217_, lean_object* v_a_2218_, lean_object* v_a_2219_, lean_object* v_a_2220_){
_start:
{
lean_object* v_res_2221_; 
v_res_2221_ = l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_FlattenStructParams_destruct_go(v_resultType_2210_, v_k_2211_, v_fields_2212_, v_params_2213_, v_i_2214_, v_acc_2215_, v_a_2216_, v_a_2217_, v_a_2218_, v_a_2219_);
lean_dec(v_a_2219_);
lean_dec_ref(v_a_2218_);
lean_dec(v_a_2217_);
lean_dec_ref(v_a_2216_);
return v_res_2221_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_destruct___boxed(lean_object* v_shape_2222_, lean_object* v_arg_2223_, lean_object* v_resultType_2224_, lean_object* v_k_2225_, lean_object* v_a_2226_, lean_object* v_a_2227_, lean_object* v_a_2228_, lean_object* v_a_2229_, lean_object* v_a_2230_){
_start:
{
lean_object* v_res_2231_; 
v_res_2231_ = l_Lean_Compiler_LCNF_FlattenStructParams_destruct(v_shape_2222_, v_arg_2223_, v_resultType_2224_, v_k_2225_, v_a_2226_, v_a_2227_, v_a_2228_, v_a_2229_);
lean_dec(v_a_2229_);
lean_dec_ref(v_a_2228_);
lean_dec(v_a_2227_);
lean_dec_ref(v_a_2226_);
return v_res_2231_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___lam__0___boxed(lean_object* v_i_2235_, lean_object* v_acc_2236_, lean_object* v_shapes_2237_, lean_object* v_workerName_2238_, lean_object* v_resultType_2239_, lean_object* v_wrapperParams_2240_, lean_object* v_leaves_2241_, lean_object* v___y_2242_, lean_object* v___y_2243_, lean_object* v___y_2244_, lean_object* v___y_2245_, lean_object* v___y_2246_){
_start:
{
lean_object* v_res_2247_; 
v_res_2247_ = l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___lam__0(v_i_2235_, v_acc_2236_, v_shapes_2237_, v_workerName_2238_, v_resultType_2239_, v_wrapperParams_2240_, v_leaves_2241_, v___y_2242_, v___y_2243_, v___y_2244_, v___y_2245_);
lean_dec(v___y_2245_);
lean_dec_ref(v___y_2244_);
lean_dec(v___y_2243_);
lean_dec_ref(v___y_2242_);
lean_dec_ref(v_leaves_2241_);
lean_dec(v_i_2235_);
return v_res_2247_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall(lean_object* v_shapes_2248_, lean_object* v_workerName_2249_, lean_object* v_resultType_2250_, lean_object* v_wrapperParams_2251_, lean_object* v_i_2252_, lean_object* v_acc_2253_, lean_object* v_a_2254_, lean_object* v_a_2255_, lean_object* v_a_2256_, lean_object* v_a_2257_){
_start:
{
lean_object* v___x_2259_; uint8_t v___x_2260_; 
v___x_2259_ = lean_array_get_size(v_shapes_2248_);
v___x_2260_ = lean_nat_dec_lt(v_i_2252_, v___x_2259_);
if (v___x_2260_ == 0)
{
uint8_t v___x_2261_; lean_object* v___x_2262_; lean_object* v___x_2263_; lean_object* v___x_2264_; lean_object* v___x_2265_; 
lean_dec(v_i_2252_);
lean_dec_ref(v_wrapperParams_2251_);
lean_dec_ref(v_resultType_2250_);
lean_dec_ref(v_shapes_2248_);
v___x_2261_ = 0;
v___x_2262_ = lean_box(0);
v___x_2263_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_2263_, 0, v_workerName_2249_);
lean_ctor_set(v___x_2263_, 1, v___x_2262_);
lean_ctor_set(v___x_2263_, 2, v_acc_2253_);
v___x_2264_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___closed__1));
v___x_2265_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_2261_, v___x_2263_, v___x_2264_, v_a_2254_, v_a_2255_, v_a_2256_, v_a_2257_);
if (lean_obj_tag(v___x_2265_) == 0)
{
lean_object* v_a_2266_; lean_object* v___x_2268_; uint8_t v_isShared_2269_; uint8_t v_isSharedCheck_2276_; 
v_a_2266_ = lean_ctor_get(v___x_2265_, 0);
v_isSharedCheck_2276_ = !lean_is_exclusive(v___x_2265_);
if (v_isSharedCheck_2276_ == 0)
{
v___x_2268_ = v___x_2265_;
v_isShared_2269_ = v_isSharedCheck_2276_;
goto v_resetjp_2267_;
}
else
{
lean_inc(v_a_2266_);
lean_dec(v___x_2265_);
v___x_2268_ = lean_box(0);
v_isShared_2269_ = v_isSharedCheck_2276_;
goto v_resetjp_2267_;
}
v_resetjp_2267_:
{
lean_object* v_fvarId_2270_; lean_object* v___x_2271_; lean_object* v___x_2272_; lean_object* v___x_2274_; 
v_fvarId_2270_ = lean_ctor_get(v_a_2266_, 0);
lean_inc(v_fvarId_2270_);
v___x_2271_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_2271_, 0, v_fvarId_2270_);
v___x_2272_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2272_, 0, v_a_2266_);
lean_ctor_set(v___x_2272_, 1, v___x_2271_);
if (v_isShared_2269_ == 0)
{
lean_ctor_set(v___x_2268_, 0, v___x_2272_);
v___x_2274_ = v___x_2268_;
goto v_reusejp_2273_;
}
else
{
lean_object* v_reuseFailAlloc_2275_; 
v_reuseFailAlloc_2275_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2275_, 0, v___x_2272_);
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
lean_object* v_a_2277_; lean_object* v___x_2279_; uint8_t v_isShared_2280_; uint8_t v_isSharedCheck_2284_; 
v_a_2277_ = lean_ctor_get(v___x_2265_, 0);
v_isSharedCheck_2284_ = !lean_is_exclusive(v___x_2265_);
if (v_isSharedCheck_2284_ == 0)
{
v___x_2279_ = v___x_2265_;
v_isShared_2280_ = v_isSharedCheck_2284_;
goto v_resetjp_2278_;
}
else
{
lean_inc(v_a_2277_);
lean_dec(v___x_2265_);
v___x_2279_ = lean_box(0);
v_isShared_2280_ = v_isSharedCheck_2284_;
goto v_resetjp_2278_;
}
v_resetjp_2278_:
{
lean_object* v___x_2282_; 
if (v_isShared_2280_ == 0)
{
v___x_2282_ = v___x_2279_;
goto v_reusejp_2281_;
}
else
{
lean_object* v_reuseFailAlloc_2283_; 
v_reuseFailAlloc_2283_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2283_, 0, v_a_2277_);
v___x_2282_ = v_reuseFailAlloc_2283_;
goto v_reusejp_2281_;
}
v_reusejp_2281_:
{
return v___x_2282_;
}
}
}
}
else
{
lean_object* v___x_2285_; lean_object* v___x_2286_; lean_object* v_fvarId_2287_; lean_object* v_arg_2288_; lean_object* v___x_2289_; 
v___x_2285_ = lean_obj_once(&l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0, &l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0_once, _init_l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0);
v___x_2286_ = lean_array_get_borrowed(v___x_2285_, v_wrapperParams_2251_, v_i_2252_);
v_fvarId_2287_ = lean_ctor_get(v___x_2286_, 0);
lean_inc(v_fvarId_2287_);
v_arg_2288_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_arg_2288_, 0, v_fvarId_2287_);
v___x_2289_ = lean_array_fget_borrowed(v_shapes_2248_, v_i_2252_);
if (lean_obj_tag(v___x_2289_) == 0)
{
lean_object* v___x_2290_; lean_object* v___x_2291_; lean_object* v___x_2292_; 
v___x_2290_ = lean_unsigned_to_nat(1u);
v___x_2291_ = lean_nat_add(v_i_2252_, v___x_2290_);
lean_dec(v_i_2252_);
v___x_2292_ = lean_array_push(v_acc_2253_, v_arg_2288_);
v_i_2252_ = v___x_2291_;
v_acc_2253_ = v___x_2292_;
goto _start;
}
else
{
lean_object* v___f_2294_; lean_object* v___x_2295_; 
lean_inc(v___x_2289_);
lean_inc_ref(v_resultType_2250_);
v___f_2294_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___lam__0___boxed), 12, 6);
lean_closure_set(v___f_2294_, 0, v_i_2252_);
lean_closure_set(v___f_2294_, 1, v_acc_2253_);
lean_closure_set(v___f_2294_, 2, v_shapes_2248_);
lean_closure_set(v___f_2294_, 3, v_workerName_2249_);
lean_closure_set(v___f_2294_, 4, v_resultType_2250_);
lean_closure_set(v___f_2294_, 5, v_wrapperParams_2251_);
v___x_2295_ = l_Lean_Compiler_LCNF_FlattenStructParams_destruct(v___x_2289_, v_arg_2288_, v_resultType_2250_, v___f_2294_, v_a_2254_, v_a_2255_, v_a_2256_, v_a_2257_);
return v___x_2295_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___lam__0(lean_object* v_i_2296_, lean_object* v_acc_2297_, lean_object* v_shapes_2298_, lean_object* v_workerName_2299_, lean_object* v_resultType_2300_, lean_object* v_wrapperParams_2301_, lean_object* v_leaves_2302_, lean_object* v___y_2303_, lean_object* v___y_2304_, lean_object* v___y_2305_, lean_object* v___y_2306_){
_start:
{
lean_object* v___x_2308_; lean_object* v___x_2309_; lean_object* v___x_2310_; lean_object* v___x_2311_; 
v___x_2308_ = lean_unsigned_to_nat(1u);
v___x_2309_ = lean_nat_add(v_i_2296_, v___x_2308_);
v___x_2310_ = l_Array_append___redArg(v_acc_2297_, v_leaves_2302_);
v___x_2311_ = l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall(v_shapes_2298_, v_workerName_2299_, v_resultType_2300_, v_wrapperParams_2301_, v___x_2309_, v___x_2310_, v___y_2303_, v___y_2304_, v___y_2305_, v___y_2306_);
return v___x_2311_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___boxed(lean_object* v_shapes_2312_, lean_object* v_workerName_2313_, lean_object* v_resultType_2314_, lean_object* v_wrapperParams_2315_, lean_object* v_i_2316_, lean_object* v_acc_2317_, lean_object* v_a_2318_, lean_object* v_a_2319_, lean_object* v_a_2320_, lean_object* v_a_2321_, lean_object* v_a_2322_){
_start:
{
lean_object* v_res_2323_; 
v_res_2323_ = l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall(v_shapes_2312_, v_workerName_2313_, v_resultType_2314_, v_wrapperParams_2315_, v_i_2316_, v_acc_2317_, v_a_2318_, v_a_2319_, v_a_2320_, v_a_2321_);
lean_dec(v_a_2321_);
lean_dec_ref(v_a_2320_);
lean_dec(v_a_2319_);
lean_dec_ref(v_a_2318_);
return v_res_2323_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall_match__1_splitter___redArg(lean_object* v_x_2324_, lean_object* v_h__1_2325_, lean_object* v_h__2_2326_){
_start:
{
if (lean_obj_tag(v_x_2324_) == 0)
{
lean_object* v_binderName_2327_; lean_object* v_type_2328_; lean_object* v___x_2329_; 
lean_dec(v_h__2_2326_);
v_binderName_2327_ = lean_ctor_get(v_x_2324_, 0);
lean_inc(v_binderName_2327_);
v_type_2328_ = lean_ctor_get(v_x_2324_, 1);
lean_inc_ref(v_type_2328_);
lean_dec_ref_known(v_x_2324_, 2);
v___x_2329_ = lean_apply_2(v_h__1_2325_, v_binderName_2327_, v_type_2328_);
return v___x_2329_;
}
else
{
lean_object* v___x_2330_; 
lean_dec(v_h__1_2325_);
v___x_2330_ = lean_apply_2(v_h__2_2326_, v_x_2324_, lean_box(0));
return v___x_2330_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall_match__1_splitter(lean_object* v_motive_2331_, lean_object* v_x_2332_, lean_object* v_h__1_2333_, lean_object* v_h__2_2334_){
_start:
{
if (lean_obj_tag(v_x_2332_) == 0)
{
lean_object* v_binderName_2335_; lean_object* v_type_2336_; lean_object* v___x_2337_; 
lean_dec(v_h__2_2334_);
v_binderName_2335_ = lean_ctor_get(v_x_2332_, 0);
lean_inc(v_binderName_2335_);
v_type_2336_ = lean_ctor_get(v_x_2332_, 1);
lean_inc_ref(v_type_2336_);
lean_dec_ref_known(v_x_2332_, 2);
v___x_2337_ = lean_apply_2(v_h__1_2333_, v_binderName_2335_, v_type_2336_);
return v___x_2337_;
}
else
{
lean_object* v___x_2338_; 
lean_dec(v_h__1_2333_);
v___x_2338_ = lean_apply_2(v_h__2_2334_, v_x_2332_, lean_box(0));
return v___x_2338_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__1(lean_object* v_as_2339_, size_t v_sz_2340_, size_t v_i_2341_, lean_object* v_b_2342_, lean_object* v___y_2343_, lean_object* v___y_2344_, lean_object* v___y_2345_, lean_object* v___y_2346_){
_start:
{
lean_object* v_a_2349_; uint8_t v___x_2353_; 
v___x_2353_ = lean_usize_dec_lt(v_i_2341_, v_sz_2340_);
if (v___x_2353_ == 0)
{
lean_object* v___x_2354_; 
v___x_2354_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2354_, 0, v_b_2342_);
return v___x_2354_;
}
else
{
lean_object* v_snd_2355_; lean_object* v_snd_2356_; lean_object* v_snd_2357_; lean_object* v_fst_2358_; lean_object* v___x_2360_; uint8_t v_isShared_2361_; uint8_t v_isSharedCheck_2484_; 
v_snd_2355_ = lean_ctor_get(v_b_2342_, 1);
lean_inc(v_snd_2355_);
v_snd_2356_ = lean_ctor_get(v_snd_2355_, 1);
lean_inc(v_snd_2356_);
v_snd_2357_ = lean_ctor_get(v_snd_2356_, 1);
lean_inc(v_snd_2357_);
v_fst_2358_ = lean_ctor_get(v_b_2342_, 0);
v_isSharedCheck_2484_ = !lean_is_exclusive(v_b_2342_);
if (v_isSharedCheck_2484_ == 0)
{
lean_object* v_unused_2485_; 
v_unused_2485_ = lean_ctor_get(v_b_2342_, 1);
lean_dec(v_unused_2485_);
v___x_2360_ = v_b_2342_;
v_isShared_2361_ = v_isSharedCheck_2484_;
goto v_resetjp_2359_;
}
else
{
lean_inc(v_fst_2358_);
lean_dec(v_b_2342_);
v___x_2360_ = lean_box(0);
v_isShared_2361_ = v_isSharedCheck_2484_;
goto v_resetjp_2359_;
}
v_resetjp_2359_:
{
lean_object* v_fst_2362_; lean_object* v___x_2364_; uint8_t v_isShared_2365_; uint8_t v_isSharedCheck_2482_; 
v_fst_2362_ = lean_ctor_get(v_snd_2355_, 0);
v_isSharedCheck_2482_ = !lean_is_exclusive(v_snd_2355_);
if (v_isSharedCheck_2482_ == 0)
{
lean_object* v_unused_2483_; 
v_unused_2483_ = lean_ctor_get(v_snd_2355_, 1);
lean_dec(v_unused_2483_);
v___x_2364_ = v_snd_2355_;
v_isShared_2365_ = v_isSharedCheck_2482_;
goto v_resetjp_2363_;
}
else
{
lean_inc(v_fst_2362_);
lean_dec(v_snd_2355_);
v___x_2364_ = lean_box(0);
v_isShared_2365_ = v_isSharedCheck_2482_;
goto v_resetjp_2363_;
}
v_resetjp_2363_:
{
lean_object* v_fst_2366_; lean_object* v___x_2368_; uint8_t v_isShared_2369_; uint8_t v_isSharedCheck_2480_; 
v_fst_2366_ = lean_ctor_get(v_snd_2356_, 0);
v_isSharedCheck_2480_ = !lean_is_exclusive(v_snd_2356_);
if (v_isSharedCheck_2480_ == 0)
{
lean_object* v_unused_2481_; 
v_unused_2481_ = lean_ctor_get(v_snd_2356_, 1);
lean_dec(v_unused_2481_);
v___x_2368_ = v_snd_2356_;
v_isShared_2369_ = v_isSharedCheck_2480_;
goto v_resetjp_2367_;
}
else
{
lean_inc(v_fst_2366_);
lean_dec(v_snd_2356_);
v___x_2368_ = lean_box(0);
v_isShared_2369_ = v_isSharedCheck_2480_;
goto v_resetjp_2367_;
}
v_resetjp_2367_:
{
lean_object* v_array_2370_; lean_object* v_start_2371_; lean_object* v_stop_2372_; uint8_t v___x_2373_; 
v_array_2370_ = lean_ctor_get(v_snd_2357_, 0);
v_start_2371_ = lean_ctor_get(v_snd_2357_, 1);
v_stop_2372_ = lean_ctor_get(v_snd_2357_, 2);
v___x_2373_ = lean_nat_dec_lt(v_start_2371_, v_stop_2372_);
if (v___x_2373_ == 0)
{
lean_object* v___x_2375_; 
if (v_isShared_2369_ == 0)
{
v___x_2375_ = v___x_2368_;
goto v_reusejp_2374_;
}
else
{
lean_object* v_reuseFailAlloc_2383_; 
v_reuseFailAlloc_2383_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2383_, 0, v_fst_2366_);
lean_ctor_set(v_reuseFailAlloc_2383_, 1, v_snd_2357_);
v___x_2375_ = v_reuseFailAlloc_2383_;
goto v_reusejp_2374_;
}
v_reusejp_2374_:
{
lean_object* v___x_2377_; 
if (v_isShared_2365_ == 0)
{
lean_ctor_set(v___x_2364_, 1, v___x_2375_);
v___x_2377_ = v___x_2364_;
goto v_reusejp_2376_;
}
else
{
lean_object* v_reuseFailAlloc_2382_; 
v_reuseFailAlloc_2382_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2382_, 0, v_fst_2362_);
lean_ctor_set(v_reuseFailAlloc_2382_, 1, v___x_2375_);
v___x_2377_ = v_reuseFailAlloc_2382_;
goto v_reusejp_2376_;
}
v_reusejp_2376_:
{
lean_object* v___x_2379_; 
if (v_isShared_2361_ == 0)
{
lean_ctor_set(v___x_2360_, 1, v___x_2377_);
v___x_2379_ = v___x_2360_;
goto v_reusejp_2378_;
}
else
{
lean_object* v_reuseFailAlloc_2381_; 
v_reuseFailAlloc_2381_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2381_, 0, v_fst_2358_);
lean_ctor_set(v_reuseFailAlloc_2381_, 1, v___x_2377_);
v___x_2379_ = v_reuseFailAlloc_2381_;
goto v_reusejp_2378_;
}
v_reusejp_2378_:
{
lean_object* v___x_2380_; 
v___x_2380_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2380_, 0, v___x_2379_);
return v___x_2380_;
}
}
}
}
else
{
lean_object* v___x_2385_; uint8_t v_isShared_2386_; uint8_t v_isSharedCheck_2476_; 
lean_inc(v_stop_2372_);
lean_inc(v_start_2371_);
lean_inc_ref(v_array_2370_);
v_isSharedCheck_2476_ = !lean_is_exclusive(v_snd_2357_);
if (v_isSharedCheck_2476_ == 0)
{
lean_object* v_unused_2477_; lean_object* v_unused_2478_; lean_object* v_unused_2479_; 
v_unused_2477_ = lean_ctor_get(v_snd_2357_, 2);
lean_dec(v_unused_2477_);
v_unused_2478_ = lean_ctor_get(v_snd_2357_, 1);
lean_dec(v_unused_2478_);
v_unused_2479_ = lean_ctor_get(v_snd_2357_, 0);
lean_dec(v_unused_2479_);
v___x_2385_ = v_snd_2357_;
v_isShared_2386_ = v_isSharedCheck_2476_;
goto v_resetjp_2384_;
}
else
{
lean_dec(v_snd_2357_);
v___x_2385_ = lean_box(0);
v_isShared_2386_ = v_isSharedCheck_2476_;
goto v_resetjp_2384_;
}
v_resetjp_2384_:
{
lean_object* v_a_2387_; lean_object* v___x_2388_; lean_object* v___x_2389_; lean_object* v___x_2390_; lean_object* v___x_2392_; 
v_a_2387_ = lean_array_uget_borrowed(v_as_2339_, v_i_2341_);
v___x_2388_ = lean_array_fget(v_array_2370_, v_start_2371_);
v___x_2389_ = lean_unsigned_to_nat(1u);
v___x_2390_ = lean_nat_add(v_start_2371_, v___x_2389_);
lean_dec(v_start_2371_);
if (v_isShared_2386_ == 0)
{
lean_ctor_set(v___x_2385_, 1, v___x_2390_);
v___x_2392_ = v___x_2385_;
goto v_reusejp_2391_;
}
else
{
lean_object* v_reuseFailAlloc_2475_; 
v_reuseFailAlloc_2475_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2475_, 0, v_array_2370_);
lean_ctor_set(v_reuseFailAlloc_2475_, 1, v___x_2390_);
lean_ctor_set(v_reuseFailAlloc_2475_, 2, v_stop_2372_);
v___x_2392_ = v_reuseFailAlloc_2475_;
goto v_reusejp_2391_;
}
v_reusejp_2391_:
{
if (lean_obj_tag(v___x_2388_) == 0)
{
lean_object* v___x_2393_; lean_object* v___x_2395_; 
lean_dec_ref_known(v___x_2388_, 2);
lean_inc(v_a_2387_);
v___x_2393_ = lean_array_push(v_fst_2358_, v_a_2387_);
if (v_isShared_2369_ == 0)
{
lean_ctor_set(v___x_2368_, 1, v___x_2392_);
v___x_2395_ = v___x_2368_;
goto v_reusejp_2394_;
}
else
{
lean_object* v_reuseFailAlloc_2402_; 
v_reuseFailAlloc_2402_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2402_, 0, v_fst_2366_);
lean_ctor_set(v_reuseFailAlloc_2402_, 1, v___x_2392_);
v___x_2395_ = v_reuseFailAlloc_2402_;
goto v_reusejp_2394_;
}
v_reusejp_2394_:
{
lean_object* v___x_2397_; 
if (v_isShared_2365_ == 0)
{
lean_ctor_set(v___x_2364_, 1, v___x_2395_);
v___x_2397_ = v___x_2364_;
goto v_reusejp_2396_;
}
else
{
lean_object* v_reuseFailAlloc_2401_; 
v_reuseFailAlloc_2401_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2401_, 0, v_fst_2362_);
lean_ctor_set(v_reuseFailAlloc_2401_, 1, v___x_2395_);
v___x_2397_ = v_reuseFailAlloc_2401_;
goto v_reusejp_2396_;
}
v_reusejp_2396_:
{
lean_object* v___x_2399_; 
if (v_isShared_2361_ == 0)
{
lean_ctor_set(v___x_2360_, 1, v___x_2397_);
lean_ctor_set(v___x_2360_, 0, v___x_2393_);
v___x_2399_ = v___x_2360_;
goto v_reusejp_2398_;
}
else
{
lean_object* v_reuseFailAlloc_2400_; 
v_reuseFailAlloc_2400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2400_, 0, v___x_2393_);
lean_ctor_set(v_reuseFailAlloc_2400_, 1, v___x_2397_);
v___x_2399_ = v_reuseFailAlloc_2400_;
goto v_reusejp_2398_;
}
v_reusejp_2398_:
{
v_a_2349_ = v___x_2399_;
goto v___jp_2348_;
}
}
}
}
else
{
lean_object* v_type_2403_; uint8_t v___x_2404_; lean_object* v___x_2405_; lean_object* v___x_2407_; 
v_type_2403_ = lean_ctor_get(v___x_2388_, 1);
lean_inc_ref(v_type_2403_);
v___x_2404_ = 0;
v___x_2405_ = lean_array_get_size(v_fst_2358_);
if (v_isShared_2369_ == 0)
{
lean_ctor_set(v___x_2368_, 1, v_fst_2362_);
lean_ctor_set(v___x_2368_, 0, v_fst_2358_);
v___x_2407_ = v___x_2368_;
goto v_reusejp_2406_;
}
else
{
lean_object* v_reuseFailAlloc_2474_; 
v_reuseFailAlloc_2474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2474_, 0, v_fst_2358_);
lean_ctor_set(v_reuseFailAlloc_2474_, 1, v_fst_2362_);
v___x_2407_ = v_reuseFailAlloc_2474_;
goto v_reusejp_2406_;
}
v_reusejp_2406_:
{
lean_object* v___x_2408_; 
lean_inc_ref(v___x_2388_);
v___x_2408_ = l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue(v___x_2388_, v___x_2407_, v___y_2343_, v___y_2344_, v___y_2345_, v___y_2346_);
if (lean_obj_tag(v___x_2408_) == 0)
{
lean_object* v_a_2409_; lean_object* v_snd_2410_; lean_object* v_fst_2411_; lean_object* v___x_2413_; uint8_t v_isShared_2414_; uint8_t v_isSharedCheck_2465_; 
v_a_2409_ = lean_ctor_get(v___x_2408_, 0);
lean_inc(v_a_2409_);
lean_dec_ref_known(v___x_2408_, 1);
v_snd_2410_ = lean_ctor_get(v_a_2409_, 1);
v_fst_2411_ = lean_ctor_get(v_a_2409_, 0);
v_isSharedCheck_2465_ = !lean_is_exclusive(v_a_2409_);
if (v_isSharedCheck_2465_ == 0)
{
v___x_2413_ = v_a_2409_;
v_isShared_2414_ = v_isSharedCheck_2465_;
goto v_resetjp_2412_;
}
else
{
lean_inc(v_snd_2410_);
lean_inc(v_fst_2411_);
lean_dec(v_a_2409_);
v___x_2413_ = lean_box(0);
v_isShared_2414_ = v_isSharedCheck_2465_;
goto v_resetjp_2412_;
}
v_resetjp_2412_:
{
lean_object* v_fst_2415_; lean_object* v_snd_2416_; lean_object* v___x_2418_; uint8_t v_isShared_2419_; uint8_t v_isSharedCheck_2464_; 
v_fst_2415_ = lean_ctor_get(v_snd_2410_, 0);
v_snd_2416_ = lean_ctor_get(v_snd_2410_, 1);
v_isSharedCheck_2464_ = !lean_is_exclusive(v_snd_2410_);
if (v_isSharedCheck_2464_ == 0)
{
v___x_2418_ = v_snd_2410_;
v_isShared_2419_ = v_isSharedCheck_2464_;
goto v_resetjp_2417_;
}
else
{
lean_inc(v_snd_2416_);
lean_inc(v_fst_2415_);
lean_dec(v_snd_2410_);
v___x_2418_ = lean_box(0);
v_isShared_2419_ = v_isSharedCheck_2464_;
goto v_resetjp_2417_;
}
v_resetjp_2417_:
{
lean_object* v_fvarId_2420_; lean_object* v_binderName_2421_; lean_object* v___x_2422_; lean_object* v___x_2423_; lean_object* v___x_2425_; 
v_fvarId_2420_ = lean_ctor_get(v_a_2387_, 0);
v_binderName_2421_ = lean_ctor_get(v_a_2387_, 1);
v___x_2422_ = lean_array_get_size(v_fst_2415_);
v___x_2423_ = l_Array_extract___redArg(v_fst_2415_, v___x_2405_, v___x_2422_);
if (v_isShared_2419_ == 0)
{
lean_ctor_set(v___x_2418_, 1, v___x_2423_);
lean_ctor_set(v___x_2418_, 0, v___x_2388_);
v___x_2425_ = v___x_2418_;
goto v_reusejp_2424_;
}
else
{
lean_object* v_reuseFailAlloc_2463_; 
v_reuseFailAlloc_2463_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2463_, 0, v___x_2388_);
lean_ctor_set(v_reuseFailAlloc_2463_, 1, v___x_2423_);
v___x_2425_ = v_reuseFailAlloc_2463_;
goto v_reusejp_2424_;
}
v_reusejp_2424_:
{
lean_object* v___x_2426_; lean_object* v___x_2427_; lean_object* v_lctx_2428_; lean_object* v_nextIdx_2429_; lean_object* v___x_2431_; uint8_t v_isShared_2432_; uint8_t v_isSharedCheck_2462_; 
lean_inc(v_fvarId_2420_);
v___x_2426_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4___redArg(v_fst_2366_, v_fvarId_2420_, v___x_2425_);
v___x_2427_ = lean_st_ref_take(v___y_2344_);
v_lctx_2428_ = lean_ctor_get(v___x_2427_, 0);
v_nextIdx_2429_ = lean_ctor_get(v___x_2427_, 1);
v_isSharedCheck_2462_ = !lean_is_exclusive(v___x_2427_);
if (v_isSharedCheck_2462_ == 0)
{
v___x_2431_ = v___x_2427_;
v_isShared_2432_ = v_isSharedCheck_2462_;
goto v_resetjp_2430_;
}
else
{
lean_inc(v_nextIdx_2429_);
lean_inc(v_lctx_2428_);
lean_dec(v___x_2427_);
v___x_2431_ = lean_box(0);
v_isShared_2432_ = v_isSharedCheck_2462_;
goto v_resetjp_2430_;
}
v_resetjp_2430_:
{
lean_object* v___x_2433_; lean_object* v___x_2435_; 
v___x_2433_ = l_Lean_Compiler_LCNF_LCtx_eraseParam(v___x_2404_, v_lctx_2428_, v_a_2387_);
if (v_isShared_2432_ == 0)
{
lean_ctor_set(v___x_2431_, 0, v___x_2433_);
v___x_2435_ = v___x_2431_;
goto v_reusejp_2434_;
}
else
{
lean_object* v_reuseFailAlloc_2461_; 
v_reuseFailAlloc_2461_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2461_, 0, v___x_2433_);
lean_ctor_set(v_reuseFailAlloc_2461_, 1, v_nextIdx_2429_);
v___x_2435_ = v_reuseFailAlloc_2461_;
goto v_reusejp_2434_;
}
v_reusejp_2434_:
{
lean_object* v___x_2436_; lean_object* v___x_2437_; lean_object* v___x_2438_; lean_object* v_lctx_2439_; lean_object* v_nextIdx_2440_; lean_object* v___x_2442_; uint8_t v_isShared_2443_; uint8_t v_isSharedCheck_2460_; 
v___x_2436_ = lean_st_ref_put(v___y_2344_, v___x_2435_);
lean_inc(v_binderName_2421_);
lean_inc(v_fvarId_2420_);
v___x_2437_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2437_, 0, v_fvarId_2420_);
lean_ctor_set(v___x_2437_, 1, v_binderName_2421_);
lean_ctor_set(v___x_2437_, 2, v_type_2403_);
lean_ctor_set(v___x_2437_, 3, v_fst_2411_);
v___x_2438_ = lean_st_ref_take(v___y_2344_);
v_lctx_2439_ = lean_ctor_get(v___x_2438_, 0);
v_nextIdx_2440_ = lean_ctor_get(v___x_2438_, 1);
v_isSharedCheck_2460_ = !lean_is_exclusive(v___x_2438_);
if (v_isSharedCheck_2460_ == 0)
{
v___x_2442_ = v___x_2438_;
v_isShared_2443_ = v_isSharedCheck_2460_;
goto v_resetjp_2441_;
}
else
{
lean_inc(v_nextIdx_2440_);
lean_inc(v_lctx_2439_);
lean_dec(v___x_2438_);
v___x_2442_ = lean_box(0);
v_isShared_2443_ = v_isSharedCheck_2460_;
goto v_resetjp_2441_;
}
v_resetjp_2441_:
{
lean_object* v___x_2444_; lean_object* v___x_2446_; 
lean_inc_ref(v___x_2437_);
v___x_2444_ = l_Lean_Compiler_LCNF_LCtx_addLetDecl(v___x_2404_, v_lctx_2439_, v___x_2437_);
if (v_isShared_2443_ == 0)
{
lean_ctor_set(v___x_2442_, 0, v___x_2444_);
v___x_2446_ = v___x_2442_;
goto v_reusejp_2445_;
}
else
{
lean_object* v_reuseFailAlloc_2459_; 
v_reuseFailAlloc_2459_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2459_, 0, v___x_2444_);
lean_ctor_set(v_reuseFailAlloc_2459_, 1, v_nextIdx_2440_);
v___x_2446_ = v_reuseFailAlloc_2459_;
goto v_reusejp_2445_;
}
v_reusejp_2445_:
{
lean_object* v___x_2447_; lean_object* v___x_2448_; lean_object* v___x_2449_; lean_object* v___x_2451_; 
v___x_2447_ = lean_st_ref_put(v___y_2344_, v___x_2446_);
v___x_2448_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2448_, 0, v___x_2437_);
v___x_2449_ = lean_array_push(v_snd_2416_, v___x_2448_);
if (v_isShared_2414_ == 0)
{
lean_ctor_set(v___x_2413_, 1, v___x_2392_);
lean_ctor_set(v___x_2413_, 0, v___x_2426_);
v___x_2451_ = v___x_2413_;
goto v_reusejp_2450_;
}
else
{
lean_object* v_reuseFailAlloc_2458_; 
v_reuseFailAlloc_2458_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2458_, 0, v___x_2426_);
lean_ctor_set(v_reuseFailAlloc_2458_, 1, v___x_2392_);
v___x_2451_ = v_reuseFailAlloc_2458_;
goto v_reusejp_2450_;
}
v_reusejp_2450_:
{
lean_object* v___x_2453_; 
if (v_isShared_2365_ == 0)
{
lean_ctor_set(v___x_2364_, 1, v___x_2451_);
lean_ctor_set(v___x_2364_, 0, v___x_2449_);
v___x_2453_ = v___x_2364_;
goto v_reusejp_2452_;
}
else
{
lean_object* v_reuseFailAlloc_2457_; 
v_reuseFailAlloc_2457_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2457_, 0, v___x_2449_);
lean_ctor_set(v_reuseFailAlloc_2457_, 1, v___x_2451_);
v___x_2453_ = v_reuseFailAlloc_2457_;
goto v_reusejp_2452_;
}
v_reusejp_2452_:
{
lean_object* v___x_2455_; 
if (v_isShared_2361_ == 0)
{
lean_ctor_set(v___x_2360_, 1, v___x_2453_);
lean_ctor_set(v___x_2360_, 0, v_fst_2415_);
v___x_2455_ = v___x_2360_;
goto v_reusejp_2454_;
}
else
{
lean_object* v_reuseFailAlloc_2456_; 
v_reuseFailAlloc_2456_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2456_, 0, v_fst_2415_);
lean_ctor_set(v_reuseFailAlloc_2456_, 1, v___x_2453_);
v___x_2455_ = v_reuseFailAlloc_2456_;
goto v_reusejp_2454_;
}
v_reusejp_2454_:
{
v_a_2349_ = v___x_2455_;
goto v___jp_2348_;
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
lean_object* v_a_2466_; lean_object* v___x_2468_; uint8_t v_isShared_2469_; uint8_t v_isSharedCheck_2473_; 
lean_dec_ref_known(v___x_2388_, 3);
lean_dec_ref(v_type_2403_);
lean_dec_ref(v___x_2392_);
lean_dec(v_fst_2366_);
lean_del_object(v___x_2364_);
lean_del_object(v___x_2360_);
v_a_2466_ = lean_ctor_get(v___x_2408_, 0);
v_isSharedCheck_2473_ = !lean_is_exclusive(v___x_2408_);
if (v_isSharedCheck_2473_ == 0)
{
v___x_2468_ = v___x_2408_;
v_isShared_2469_ = v_isSharedCheck_2473_;
goto v_resetjp_2467_;
}
else
{
lean_inc(v_a_2466_);
lean_dec(v___x_2408_);
v___x_2468_ = lean_box(0);
v_isShared_2469_ = v_isSharedCheck_2473_;
goto v_resetjp_2467_;
}
v_resetjp_2467_:
{
lean_object* v___x_2471_; 
if (v_isShared_2469_ == 0)
{
v___x_2471_ = v___x_2468_;
goto v_reusejp_2470_;
}
else
{
lean_object* v_reuseFailAlloc_2472_; 
v_reuseFailAlloc_2472_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2472_, 0, v_a_2466_);
v___x_2471_ = v_reuseFailAlloc_2472_;
goto v_reusejp_2470_;
}
v_reusejp_2470_:
{
return v___x_2471_;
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
v___jp_2348_:
{
size_t v___x_2350_; size_t v___x_2351_; 
v___x_2350_ = ((size_t)1ULL);
v___x_2351_ = lean_usize_add(v_i_2341_, v___x_2350_);
v_i_2341_ = v___x_2351_;
v_b_2342_ = v_a_2349_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__1___boxed(lean_object* v_as_2486_, lean_object* v_sz_2487_, lean_object* v_i_2488_, lean_object* v_b_2489_, lean_object* v___y_2490_, lean_object* v___y_2491_, lean_object* v___y_2492_, lean_object* v___y_2493_, lean_object* v___y_2494_){
_start:
{
size_t v_sz_boxed_2495_; size_t v_i_boxed_2496_; lean_object* v_res_2497_; 
v_sz_boxed_2495_ = lean_unbox_usize(v_sz_2487_);
lean_dec(v_sz_2487_);
v_i_boxed_2496_ = lean_unbox_usize(v_i_2488_);
lean_dec(v_i_2488_);
v_res_2497_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__1(v_as_2486_, v_sz_boxed_2495_, v_i_boxed_2496_, v_b_2489_, v___y_2490_, v___y_2491_, v___y_2492_, v___y_2493_);
lean_dec(v___y_2493_);
lean_dec_ref(v___y_2492_);
lean_dec(v___y_2491_);
lean_dec_ref(v___y_2490_);
lean_dec_ref(v_as_2486_);
return v_res_2497_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__2(size_t v_sz_2498_, size_t v_i_2499_, lean_object* v_bs_2500_, uint8_t v___y_2501_, lean_object* v___y_2502_, lean_object* v___y_2503_, lean_object* v___y_2504_, lean_object* v___y_2505_, lean_object* v___y_2506_){
_start:
{
uint8_t v___x_2508_; 
v___x_2508_ = lean_usize_dec_lt(v_i_2499_, v_sz_2498_);
if (v___x_2508_ == 0)
{
lean_object* v___x_2509_; 
v___x_2509_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2509_, 0, v_bs_2500_);
return v___x_2509_;
}
else
{
uint8_t v___x_2510_; lean_object* v_v_2511_; lean_object* v___x_2512_; lean_object* v_bs_x27_2513_; lean_object* v___x_2514_; 
v___x_2510_ = 0;
v_v_2511_ = lean_array_uget(v_bs_2500_, v_i_2499_);
v___x_2512_ = lean_unsigned_to_nat(0u);
v_bs_x27_2513_ = lean_array_uset(v_bs_2500_, v_i_2499_, v___x_2512_);
v___x_2514_ = l_Lean_Compiler_LCNF_Internalize_internalizeParam(v___x_2510_, v_v_2511_, v___y_2501_, v___y_2502_, v___y_2503_, v___y_2504_, v___y_2505_, v___y_2506_);
if (lean_obj_tag(v___x_2514_) == 0)
{
lean_object* v_a_2515_; size_t v___x_2516_; size_t v___x_2517_; lean_object* v___x_2518_; 
v_a_2515_ = lean_ctor_get(v___x_2514_, 0);
lean_inc(v_a_2515_);
lean_dec_ref_known(v___x_2514_, 1);
v___x_2516_ = ((size_t)1ULL);
v___x_2517_ = lean_usize_add(v_i_2499_, v___x_2516_);
v___x_2518_ = lean_array_uset(v_bs_x27_2513_, v_i_2499_, v_a_2515_);
v_i_2499_ = v___x_2517_;
v_bs_2500_ = v___x_2518_;
goto _start;
}
else
{
lean_object* v_a_2520_; lean_object* v___x_2522_; uint8_t v_isShared_2523_; uint8_t v_isSharedCheck_2527_; 
lean_dec_ref(v_bs_x27_2513_);
v_a_2520_ = lean_ctor_get(v___x_2514_, 0);
v_isSharedCheck_2527_ = !lean_is_exclusive(v___x_2514_);
if (v_isSharedCheck_2527_ == 0)
{
v___x_2522_ = v___x_2514_;
v_isShared_2523_ = v_isSharedCheck_2527_;
goto v_resetjp_2521_;
}
else
{
lean_inc(v_a_2520_);
lean_dec(v___x_2514_);
v___x_2522_ = lean_box(0);
v_isShared_2523_ = v_isSharedCheck_2527_;
goto v_resetjp_2521_;
}
v_resetjp_2521_:
{
lean_object* v___x_2525_; 
if (v_isShared_2523_ == 0)
{
v___x_2525_ = v___x_2522_;
goto v_reusejp_2524_;
}
else
{
lean_object* v_reuseFailAlloc_2526_; 
v_reuseFailAlloc_2526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2526_, 0, v_a_2520_);
v___x_2525_ = v_reuseFailAlloc_2526_;
goto v_reusejp_2524_;
}
v_reusejp_2524_:
{
return v___x_2525_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__2___boxed(lean_object* v_sz_2528_, lean_object* v_i_2529_, lean_object* v_bs_2530_, lean_object* v___y_2531_, lean_object* v___y_2532_, lean_object* v___y_2533_, lean_object* v___y_2534_, lean_object* v___y_2535_, lean_object* v___y_2536_, lean_object* v___y_2537_){
_start:
{
size_t v_sz_boxed_2538_; size_t v_i_boxed_2539_; uint8_t v___y_10201__boxed_2540_; lean_object* v_res_2541_; 
v_sz_boxed_2538_ = lean_unbox_usize(v_sz_2528_);
lean_dec(v_sz_2528_);
v_i_boxed_2539_ = lean_unbox_usize(v_i_2529_);
lean_dec(v_i_2529_);
v___y_10201__boxed_2540_ = lean_unbox(v___y_2531_);
v_res_2541_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__2(v_sz_boxed_2538_, v_i_boxed_2539_, v_bs_2530_, v___y_10201__boxed_2540_, v___y_2532_, v___y_2533_, v___y_2534_, v___y_2535_, v___y_2536_);
lean_dec(v___y_2536_);
lean_dec_ref(v___y_2535_);
lean_dec(v___y_2534_);
lean_dec_ref(v___y_2533_);
lean_dec(v___y_2532_);
return v_res_2541_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__0(lean_object* v_snd_2542_, uint8_t v_changed_2543_, lean_object* v_binderTypes_2544_, lean_object* v_as_2545_, size_t v_sz_2546_, size_t v_i_2547_, lean_object* v_b_2548_, lean_object* v___y_2549_, lean_object* v___y_2550_, lean_object* v___y_2551_, lean_object* v___y_2552_){
_start:
{
lean_object* v_a_2555_; uint8_t v___x_2559_; 
v___x_2559_ = lean_usize_dec_lt(v_i_2547_, v_sz_2546_);
if (v___x_2559_ == 0)
{
lean_object* v___x_2560_; 
v___x_2560_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2560_, 0, v_b_2548_);
return v___x_2560_;
}
else
{
lean_object* v_snd_2561_; lean_object* v_fst_2562_; lean_object* v___x_2564_; uint8_t v_isShared_2565_; uint8_t v_isSharedCheck_2645_; 
v_snd_2561_ = lean_ctor_get(v_b_2548_, 1);
v_fst_2562_ = lean_ctor_get(v_b_2548_, 0);
v_isSharedCheck_2645_ = !lean_is_exclusive(v_b_2548_);
if (v_isSharedCheck_2645_ == 0)
{
v___x_2564_ = v_b_2548_;
v_isShared_2565_ = v_isSharedCheck_2645_;
goto v_resetjp_2563_;
}
else
{
lean_inc(v_snd_2561_);
lean_inc(v_fst_2562_);
lean_dec(v_b_2548_);
v___x_2564_ = lean_box(0);
v_isShared_2565_ = v_isSharedCheck_2645_;
goto v_resetjp_2563_;
}
v_resetjp_2563_:
{
lean_object* v_fst_2566_; lean_object* v_snd_2567_; lean_object* v___x_2569_; uint8_t v_isShared_2570_; uint8_t v_isSharedCheck_2644_; 
v_fst_2566_ = lean_ctor_get(v_snd_2561_, 0);
v_snd_2567_ = lean_ctor_get(v_snd_2561_, 1);
v_isSharedCheck_2644_ = !lean_is_exclusive(v_snd_2561_);
if (v_isSharedCheck_2644_ == 0)
{
v___x_2569_ = v_snd_2561_;
v_isShared_2570_ = v_isSharedCheck_2644_;
goto v_resetjp_2568_;
}
else
{
lean_inc(v_snd_2567_);
lean_inc(v_fst_2566_);
lean_dec(v_snd_2561_);
v___x_2569_ = lean_box(0);
v_isShared_2570_ = v_isSharedCheck_2644_;
goto v_resetjp_2568_;
}
v_resetjp_2568_:
{
lean_object* v_next_2579_; 
v_next_2579_ = lean_ctor_get(v_snd_2567_, 0);
lean_inc(v_next_2579_);
if (lean_obj_tag(v_next_2579_) == 0)
{
goto v___jp_2571_;
}
else
{
lean_object* v_upperBound_2580_; lean_object* v_val_2581_; lean_object* v___x_2583_; uint8_t v_isShared_2584_; uint8_t v_isSharedCheck_2643_; 
v_upperBound_2580_ = lean_ctor_get(v_snd_2567_, 1);
v_val_2581_ = lean_ctor_get(v_next_2579_, 0);
v_isSharedCheck_2643_ = !lean_is_exclusive(v_next_2579_);
if (v_isSharedCheck_2643_ == 0)
{
v___x_2583_ = v_next_2579_;
v_isShared_2584_ = v_isSharedCheck_2643_;
goto v_resetjp_2582_;
}
else
{
lean_inc(v_val_2581_);
lean_dec(v_next_2579_);
v___x_2583_ = lean_box(0);
v_isShared_2584_ = v_isSharedCheck_2643_;
goto v_resetjp_2582_;
}
v_resetjp_2582_:
{
uint8_t v___x_2585_; 
v___x_2585_ = lean_nat_dec_lt(v_val_2581_, v_upperBound_2580_);
if (v___x_2585_ == 0)
{
lean_del_object(v___x_2583_);
lean_dec(v_val_2581_);
goto v___jp_2571_;
}
else
{
lean_object* v___x_2587_; uint8_t v_isShared_2588_; uint8_t v_isSharedCheck_2640_; 
lean_inc(v_upperBound_2580_);
lean_del_object(v___x_2569_);
lean_del_object(v___x_2564_);
v_isSharedCheck_2640_ = !lean_is_exclusive(v_snd_2567_);
if (v_isSharedCheck_2640_ == 0)
{
lean_object* v_unused_2641_; lean_object* v_unused_2642_; 
v_unused_2641_ = lean_ctor_get(v_snd_2567_, 1);
lean_dec(v_unused_2641_);
v_unused_2642_ = lean_ctor_get(v_snd_2567_, 0);
lean_dec(v_unused_2642_);
v___x_2587_ = v_snd_2567_;
v_isShared_2588_ = v_isSharedCheck_2640_;
goto v_resetjp_2586_;
}
else
{
lean_dec(v_snd_2567_);
v___x_2587_ = lean_box(0);
v_isShared_2588_ = v_isSharedCheck_2640_;
goto v_resetjp_2586_;
}
v_resetjp_2586_:
{
lean_object* v_a_2589_; lean_object* v_fvarId_2590_; lean_object* v_binderName_2591_; lean_object* v_type_2592_; uint8_t v_borrow_2593_; lean_object* v___x_2594_; lean_object* v___x_2595_; lean_object* v___x_2597_; 
v_a_2589_ = lean_array_uget_borrowed(v_as_2545_, v_i_2547_);
v_fvarId_2590_ = lean_ctor_get(v_a_2589_, 0);
v_binderName_2591_ = lean_ctor_get(v_a_2589_, 1);
v_type_2592_ = lean_ctor_get(v_a_2589_, 2);
v_borrow_2593_ = lean_ctor_get_uint8(v_a_2589_, sizeof(void*)*3);
v___x_2594_ = lean_unsigned_to_nat(1u);
v___x_2595_ = lean_nat_add(v_val_2581_, v___x_2594_);
if (v_isShared_2584_ == 0)
{
lean_ctor_set(v___x_2583_, 0, v___x_2595_);
v___x_2597_ = v___x_2583_;
goto v_reusejp_2596_;
}
else
{
lean_object* v_reuseFailAlloc_2639_; 
v_reuseFailAlloc_2639_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2639_, 0, v___x_2595_);
v___x_2597_ = v_reuseFailAlloc_2639_;
goto v_reusejp_2596_;
}
v_reusejp_2596_:
{
lean_object* v___x_2599_; 
if (v_isShared_2588_ == 0)
{
lean_ctor_set(v___x_2587_, 0, v___x_2597_);
v___x_2599_ = v___x_2587_;
goto v_reusejp_2598_;
}
else
{
lean_object* v_reuseFailAlloc_2638_; 
v_reuseFailAlloc_2638_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2638_, 0, v___x_2597_);
lean_ctor_set(v_reuseFailAlloc_2638_, 1, v_upperBound_2580_);
v___x_2599_ = v_reuseFailAlloc_2638_;
goto v_reusejp_2598_;
}
v_reusejp_2598_:
{
lean_object* v_shapes_2601_; uint8_t v_changed_2602_; 
if (v_borrow_2593_ == 0)
{
uint8_t v___x_2630_; 
v___x_2630_ = l_Lean_isMarkedBorrowed(v_type_2592_);
if (v___x_2630_ == 0)
{
lean_object* v___x_2631_; uint8_t v___x_2632_; 
v___x_2631_ = lean_array_get_size(v_binderTypes_2544_);
v___x_2632_ = lean_nat_dec_lt(v_val_2581_, v___x_2631_);
if (v___x_2632_ == 0)
{
lean_dec(v_val_2581_);
goto v___jp_2608_;
}
else
{
lean_object* v___x_2633_; uint8_t v___x_2634_; 
v___x_2633_ = lean_array_fget_borrowed(v_binderTypes_2544_, v_val_2581_);
lean_dec(v_val_2581_);
v___x_2634_ = l_Lean_isMarkedBorrowed(v___x_2633_);
if (v___x_2634_ == 0)
{
goto v___jp_2608_;
}
else
{
uint8_t v___x_2635_; 
v___x_2635_ = lean_unbox(v_fst_2566_);
lean_dec(v_fst_2566_);
v_shapes_2601_ = v_fst_2562_;
v_changed_2602_ = v___x_2635_;
goto v___jp_2600_;
}
}
}
else
{
uint8_t v___x_2636_; 
lean_dec(v_val_2581_);
v___x_2636_ = lean_unbox(v_fst_2566_);
lean_dec(v_fst_2566_);
v_shapes_2601_ = v_fst_2562_;
v_changed_2602_ = v___x_2636_;
goto v___jp_2600_;
}
}
else
{
uint8_t v___x_2637_; 
lean_dec(v_val_2581_);
v___x_2637_ = lean_unbox(v_fst_2566_);
lean_dec(v_fst_2566_);
v_shapes_2601_ = v_fst_2562_;
v_changed_2602_ = v___x_2637_;
goto v___jp_2600_;
}
v___jp_2600_:
{
lean_object* v___x_2603_; lean_object* v___x_2604_; lean_object* v___x_2605_; lean_object* v___x_2606_; lean_object* v___x_2607_; 
lean_inc_ref(v_type_2592_);
lean_inc(v_binderName_2591_);
v___x_2603_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2603_, 0, v_binderName_2591_);
lean_ctor_set(v___x_2603_, 1, v_type_2592_);
v___x_2604_ = lean_array_push(v_shapes_2601_, v___x_2603_);
v___x_2605_ = lean_box(v_changed_2602_);
v___x_2606_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2606_, 0, v___x_2605_);
lean_ctor_set(v___x_2606_, 1, v___x_2599_);
v___x_2607_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2607_, 0, v___x_2604_);
lean_ctor_set(v___x_2607_, 1, v___x_2606_);
v_a_2555_ = v___x_2607_;
goto v___jp_2554_;
}
v___jp_2608_:
{
lean_object* v___x_2609_; lean_object* v___x_2610_; lean_object* v___x_2611_; 
v___x_2609_ = lean_mk_empty_array_with_capacity(v___x_2594_);
lean_inc(v_fvarId_2590_);
v___x_2610_ = lean_array_push(v___x_2609_, v_fvarId_2590_);
lean_inc_ref(v_type_2592_);
lean_inc(v_binderName_2591_);
v___x_2611_ = l_Lean_Compiler_LCNF_FlattenStructParams_computeShape(v_snd_2542_, v_binderName_2591_, v_type_2592_, v___x_2610_, v___y_2549_, v___y_2550_, v___y_2551_, v___y_2552_);
lean_dec_ref(v___x_2610_);
if (lean_obj_tag(v___x_2611_) == 0)
{
lean_object* v_a_2612_; 
v_a_2612_ = lean_ctor_get(v___x_2611_, 0);
lean_inc(v_a_2612_);
lean_dec_ref_known(v___x_2611_, 1);
if (lean_obj_tag(v_a_2612_) == 1)
{
lean_object* v___x_2613_; lean_object* v___x_2614_; uint8_t v___x_2615_; 
v___x_2613_ = l_Lean_Compiler_LCNF_FlattenStructParams_Shape_numLeaves(v_a_2612_);
v___x_2614_ = lean_unsigned_to_nat(16u);
v___x_2615_ = lean_nat_dec_le(v___x_2613_, v___x_2614_);
lean_dec(v___x_2613_);
if (v___x_2615_ == 0)
{
uint8_t v___x_2616_; 
lean_dec_ref_known(v_a_2612_, 3);
v___x_2616_ = lean_unbox(v_fst_2566_);
lean_dec(v_fst_2566_);
v_shapes_2601_ = v_fst_2562_;
v_changed_2602_ = v___x_2616_;
goto v___jp_2600_;
}
else
{
lean_object* v___x_2617_; lean_object* v___x_2618_; lean_object* v___x_2619_; lean_object* v___x_2620_; 
lean_dec(v_fst_2566_);
v___x_2617_ = lean_array_push(v_fst_2562_, v_a_2612_);
v___x_2618_ = lean_box(v_changed_2543_);
v___x_2619_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2619_, 0, v___x_2618_);
lean_ctor_set(v___x_2619_, 1, v___x_2599_);
v___x_2620_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2620_, 0, v___x_2617_);
lean_ctor_set(v___x_2620_, 1, v___x_2619_);
v_a_2555_ = v___x_2620_;
goto v___jp_2554_;
}
}
else
{
uint8_t v___x_2621_; 
lean_dec(v_a_2612_);
v___x_2621_ = lean_unbox(v_fst_2566_);
lean_dec(v_fst_2566_);
v_shapes_2601_ = v_fst_2562_;
v_changed_2602_ = v___x_2621_;
goto v___jp_2600_;
}
}
else
{
lean_object* v_a_2622_; lean_object* v___x_2624_; uint8_t v_isShared_2625_; uint8_t v_isSharedCheck_2629_; 
lean_dec_ref(v___x_2599_);
lean_dec(v_fst_2566_);
lean_dec(v_fst_2562_);
v_a_2622_ = lean_ctor_get(v___x_2611_, 0);
v_isSharedCheck_2629_ = !lean_is_exclusive(v___x_2611_);
if (v_isSharedCheck_2629_ == 0)
{
v___x_2624_ = v___x_2611_;
v_isShared_2625_ = v_isSharedCheck_2629_;
goto v_resetjp_2623_;
}
else
{
lean_inc(v_a_2622_);
lean_dec(v___x_2611_);
v___x_2624_ = lean_box(0);
v_isShared_2625_ = v_isSharedCheck_2629_;
goto v_resetjp_2623_;
}
v_resetjp_2623_:
{
lean_object* v___x_2627_; 
if (v_isShared_2625_ == 0)
{
v___x_2627_ = v___x_2624_;
goto v_reusejp_2626_;
}
else
{
lean_object* v_reuseFailAlloc_2628_; 
v_reuseFailAlloc_2628_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2628_, 0, v_a_2622_);
v___x_2627_ = v_reuseFailAlloc_2628_;
goto v_reusejp_2626_;
}
v_reusejp_2626_:
{
return v___x_2627_;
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
v___jp_2571_:
{
lean_object* v___x_2573_; 
if (v_isShared_2570_ == 0)
{
v___x_2573_ = v___x_2569_;
goto v_reusejp_2572_;
}
else
{
lean_object* v_reuseFailAlloc_2578_; 
v_reuseFailAlloc_2578_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2578_, 0, v_fst_2566_);
lean_ctor_set(v_reuseFailAlloc_2578_, 1, v_snd_2567_);
v___x_2573_ = v_reuseFailAlloc_2578_;
goto v_reusejp_2572_;
}
v_reusejp_2572_:
{
lean_object* v___x_2575_; 
if (v_isShared_2565_ == 0)
{
lean_ctor_set(v___x_2564_, 1, v___x_2573_);
v___x_2575_ = v___x_2564_;
goto v_reusejp_2574_;
}
else
{
lean_object* v_reuseFailAlloc_2577_; 
v_reuseFailAlloc_2577_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2577_, 0, v_fst_2562_);
lean_ctor_set(v_reuseFailAlloc_2577_, 1, v___x_2573_);
v___x_2575_ = v_reuseFailAlloc_2577_;
goto v_reusejp_2574_;
}
v_reusejp_2574_:
{
lean_object* v___x_2576_; 
v___x_2576_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2576_, 0, v___x_2575_);
return v___x_2576_;
}
}
}
}
}
}
v___jp_2554_:
{
size_t v___x_2556_; size_t v___x_2557_; 
v___x_2556_ = ((size_t)1ULL);
v___x_2557_ = lean_usize_add(v_i_2547_, v___x_2556_);
v_i_2547_ = v___x_2557_;
v_b_2548_ = v_a_2555_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__0___boxed(lean_object* v_snd_2646_, lean_object* v_changed_2647_, lean_object* v_binderTypes_2648_, lean_object* v_as_2649_, lean_object* v_sz_2650_, lean_object* v_i_2651_, lean_object* v_b_2652_, lean_object* v___y_2653_, lean_object* v___y_2654_, lean_object* v___y_2655_, lean_object* v___y_2656_, lean_object* v___y_2657_){
_start:
{
uint8_t v_changed_boxed_2658_; size_t v_sz_boxed_2659_; size_t v_i_boxed_2660_; lean_object* v_res_2661_; 
v_changed_boxed_2658_ = lean_unbox(v_changed_2647_);
v_sz_boxed_2659_ = lean_unbox_usize(v_sz_2650_);
lean_dec(v_sz_2650_);
v_i_boxed_2660_ = lean_unbox_usize(v_i_2651_);
lean_dec(v_i_2651_);
v_res_2661_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__0(v_snd_2646_, v_changed_boxed_2658_, v_binderTypes_2648_, v_as_2649_, v_sz_boxed_2659_, v_i_boxed_2660_, v_b_2652_, v___y_2653_, v___y_2654_, v___y_2655_, v___y_2656_);
lean_dec(v___y_2656_);
lean_dec_ref(v___y_2655_);
lean_dec(v___y_2654_);
lean_dec_ref(v___y_2653_);
lean_dec_ref(v_as_2649_);
lean_dec_ref(v_binderTypes_2648_);
lean_dec_ref(v_snd_2646_);
return v_res_2661_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__0(void){
_start:
{
lean_object* v___x_2662_; lean_object* v___x_2663_; lean_object* v___x_2664_; 
v___x_2662_ = lean_box(0);
v___x_2663_ = lean_unsigned_to_nat(16u);
v___x_2664_ = lean_mk_array(v___x_2663_, v___x_2662_);
return v___x_2664_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__1(void){
_start:
{
lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; 
v___x_2665_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__0, &l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__0_once, _init_l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__0);
v___x_2666_ = lean_unsigned_to_nat(0u);
v___x_2667_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2667_, 0, v___x_2666_);
lean_ctor_set(v___x_2667_, 1, v___x_2665_);
return v___x_2667_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__2(void){
_start:
{
lean_object* v___x_2668_; lean_object* v___x_2669_; lean_object* v___x_2670_; 
v___x_2668_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__1, &l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__1_once, _init_l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__1);
v___x_2669_ = l_Lean_instEmptyCollectionFVarIdHashSet;
v___x_2670_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2670_, 0, v___x_2669_);
lean_ctor_set(v___x_2670_, 1, v___x_2668_);
return v___x_2670_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_flattenStructParams(lean_object* v_decl_2679_, lean_object* v_a_2680_, lean_object* v_a_2681_, lean_object* v_a_2682_, lean_object* v_a_2683_){
_start:
{
lean_object* v_value_2690_; 
v_value_2690_ = lean_ctor_get(v_decl_2679_, 1);
lean_inc_ref(v_value_2690_);
if (lean_obj_tag(v_value_2690_) == 0)
{
uint8_t v_recursive_2691_; 
v_recursive_2691_ = lean_ctor_get_uint8(v_decl_2679_, sizeof(void*)*3);
if (v_recursive_2691_ == 0)
{
lean_dec_ref_known(v_value_2690_, 1);
goto v___jp_2685_;
}
else
{
lean_object* v_inlineAttr_x3f_2692_; 
v_inlineAttr_x3f_2692_ = lean_ctor_get(v_decl_2679_, 2);
if (lean_obj_tag(v_inlineAttr_x3f_2692_) == 0)
{
lean_object* v_toSignature_2693_; lean_object* v_code_2694_; lean_object* v___x_2696_; uint8_t v_isShared_2697_; uint8_t v_isSharedCheck_2895_; 
v_toSignature_2693_ = lean_ctor_get(v_decl_2679_, 0);
lean_inc_ref(v_toSignature_2693_);
v_code_2694_ = lean_ctor_get(v_value_2690_, 0);
v_isSharedCheck_2895_ = !lean_is_exclusive(v_value_2690_);
if (v_isSharedCheck_2895_ == 0)
{
v___x_2696_ = v_value_2690_;
v_isShared_2697_ = v_isSharedCheck_2895_;
goto v_resetjp_2695_;
}
else
{
lean_inc(v_code_2694_);
lean_dec(v_value_2690_);
v___x_2696_ = lean_box(0);
v_isShared_2697_ = v_isSharedCheck_2895_;
goto v_resetjp_2695_;
}
v_resetjp_2695_:
{
lean_object* v_name_2698_; lean_object* v_levelParams_2699_; lean_object* v_type_2700_; lean_object* v_params_2701_; uint8_t v_safe_2702_; lean_object* v___x_2704_; uint8_t v_isShared_2705_; uint8_t v_isSharedCheck_2894_; 
v_name_2698_ = lean_ctor_get(v_toSignature_2693_, 0);
v_levelParams_2699_ = lean_ctor_get(v_toSignature_2693_, 1);
v_type_2700_ = lean_ctor_get(v_toSignature_2693_, 2);
v_params_2701_ = lean_ctor_get(v_toSignature_2693_, 3);
v_safe_2702_ = lean_ctor_get_uint8(v_toSignature_2693_, sizeof(void*)*4);
v_isSharedCheck_2894_ = !lean_is_exclusive(v_toSignature_2693_);
if (v_isSharedCheck_2894_ == 0)
{
v___x_2704_ = v_toSignature_2693_;
v_isShared_2705_ = v_isSharedCheck_2894_;
goto v_resetjp_2703_;
}
else
{
lean_inc(v_params_2701_);
lean_inc(v_type_2700_);
lean_inc(v_levelParams_2699_);
lean_inc(v_name_2698_);
lean_dec(v_toSignature_2693_);
v___x_2704_ = lean_box(0);
v_isShared_2705_ = v_isSharedCheck_2894_;
goto v_resetjp_2703_;
}
v_resetjp_2703_:
{
lean_object* v___x_2706_; lean_object* v___x_2707_; lean_object* v___x_2708_; lean_object* v___x_2709_; lean_object* v_snd_2710_; lean_object* v___x_2712_; uint8_t v_isShared_2713_; uint8_t v_isSharedCheck_2892_; 
v___x_2706_ = lean_unsigned_to_nat(0u);
v___x_2707_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__1, &l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__1_once, _init_l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__1);
v___x_2708_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__2, &l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__2_once, _init_l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__2);
lean_inc_ref(v_code_2694_);
v___x_2709_ = l_Lean_Compiler_LCNF_FlattenStructParams_collectUses(v_code_2694_, v_name_2698_, v___x_2708_);
v_snd_2710_ = lean_ctor_get(v___x_2709_, 1);
v_isSharedCheck_2892_ = !lean_is_exclusive(v___x_2709_);
if (v_isSharedCheck_2892_ == 0)
{
lean_object* v_unused_2893_; 
v_unused_2893_ = lean_ctor_get(v___x_2709_, 0);
lean_dec(v_unused_2893_);
v___x_2712_ = v___x_2709_;
v_isShared_2713_ = v_isSharedCheck_2892_;
goto v_resetjp_2711_;
}
else
{
lean_inc(v_snd_2710_);
lean_dec(v___x_2709_);
v___x_2712_ = lean_box(0);
v_isShared_2713_ = v_isSharedCheck_2892_;
goto v_resetjp_2711_;
}
v_resetjp_2711_:
{
uint8_t v___x_2714_; lean_object* v_binderTypes_2715_; lean_object* v_shapes_2716_; lean_object* v___x_2717_; lean_object* v___x_2718_; lean_object* v___x_2719_; lean_object* v___x_2720_; lean_object* v___x_2722_; 
v___x_2714_ = 0;
lean_inc_ref(v_type_2700_);
v_binderTypes_2715_ = l_Lean_Compiler_LCNF_getParamTypes(v_type_2700_);
v_shapes_2716_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_computeShape___closed__0));
v___x_2717_ = lean_array_get_size(v_params_2701_);
v___x_2718_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__3));
v___x_2719_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2719_, 0, v___x_2718_);
lean_ctor_set(v___x_2719_, 1, v___x_2717_);
v___x_2720_ = lean_box(v___x_2714_);
if (v_isShared_2713_ == 0)
{
lean_ctor_set(v___x_2712_, 1, v___x_2719_);
lean_ctor_set(v___x_2712_, 0, v___x_2720_);
v___x_2722_ = v___x_2712_;
goto v_reusejp_2721_;
}
else
{
lean_object* v_reuseFailAlloc_2891_; 
v_reuseFailAlloc_2891_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2891_, 0, v___x_2720_);
lean_ctor_set(v_reuseFailAlloc_2891_, 1, v___x_2719_);
v___x_2722_ = v_reuseFailAlloc_2891_;
goto v_reusejp_2721_;
}
v_reusejp_2721_:
{
lean_object* v___x_2723_; size_t v_sz_2724_; size_t v___x_2725_; lean_object* v___x_2726_; 
v___x_2723_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2723_, 0, v_shapes_2716_);
lean_ctor_set(v___x_2723_, 1, v___x_2722_);
v_sz_2724_ = lean_array_size(v_params_2701_);
v___x_2725_ = ((size_t)0ULL);
v___x_2726_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__0(v_snd_2710_, v_recursive_2691_, v_binderTypes_2715_, v_params_2701_, v_sz_2724_, v___x_2725_, v___x_2723_, v_a_2680_, v_a_2681_, v_a_2682_, v_a_2683_);
lean_dec_ref(v_binderTypes_2715_);
lean_dec(v_snd_2710_);
if (lean_obj_tag(v___x_2726_) == 0)
{
lean_object* v_a_2727_; lean_object* v___x_2729_; uint8_t v_isShared_2730_; uint8_t v_isSharedCheck_2882_; 
v_a_2727_ = lean_ctor_get(v___x_2726_, 0);
v_isSharedCheck_2882_ = !lean_is_exclusive(v___x_2726_);
if (v_isSharedCheck_2882_ == 0)
{
v___x_2729_ = v___x_2726_;
v_isShared_2730_ = v_isSharedCheck_2882_;
goto v_resetjp_2728_;
}
else
{
lean_inc(v_a_2727_);
lean_dec(v___x_2726_);
v___x_2729_ = lean_box(0);
v_isShared_2730_ = v_isSharedCheck_2882_;
goto v_resetjp_2728_;
}
v_resetjp_2728_:
{
lean_object* v_snd_2731_; lean_object* v_fst_2732_; lean_object* v___x_2734_; uint8_t v_isShared_2735_; uint8_t v_isSharedCheck_2880_; 
v_snd_2731_ = lean_ctor_get(v_a_2727_, 1);
lean_inc(v_snd_2731_);
v_fst_2732_ = lean_ctor_get(v_snd_2731_, 0);
v_isSharedCheck_2880_ = !lean_is_exclusive(v_snd_2731_);
if (v_isSharedCheck_2880_ == 0)
{
lean_object* v_unused_2881_; 
v_unused_2881_ = lean_ctor_get(v_snd_2731_, 1);
lean_dec(v_unused_2881_);
v___x_2734_ = v_snd_2731_;
v_isShared_2735_ = v_isSharedCheck_2880_;
goto v_resetjp_2733_;
}
else
{
lean_inc(v_fst_2732_);
lean_dec(v_snd_2731_);
v___x_2734_ = lean_box(0);
v_isShared_2735_ = v_isSharedCheck_2880_;
goto v_resetjp_2733_;
}
v_resetjp_2733_:
{
uint8_t v___x_2736_; 
v___x_2736_ = lean_unbox(v_fst_2732_);
lean_dec(v_fst_2732_);
if (v___x_2736_ == 0)
{
lean_object* v___x_2737_; lean_object* v___x_2738_; lean_object* v___x_2739_; lean_object* v___x_2741_; 
lean_del_object(v___x_2734_);
lean_dec(v_a_2727_);
lean_del_object(v___x_2704_);
lean_dec_ref(v_params_2701_);
lean_dec_ref(v_type_2700_);
lean_dec(v_levelParams_2699_);
lean_dec(v_name_2698_);
lean_del_object(v___x_2696_);
lean_dec_ref(v_code_2694_);
v___x_2737_ = lean_unsigned_to_nat(1u);
v___x_2738_ = lean_mk_empty_array_with_capacity(v___x_2737_);
v___x_2739_ = lean_array_push(v___x_2738_, v_decl_2679_);
if (v_isShared_2730_ == 0)
{
lean_ctor_set(v___x_2729_, 0, v___x_2739_);
v___x_2741_ = v___x_2729_;
goto v_reusejp_2740_;
}
else
{
lean_object* v_reuseFailAlloc_2742_; 
v_reuseFailAlloc_2742_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2742_, 0, v___x_2739_);
v___x_2741_ = v_reuseFailAlloc_2742_;
goto v_reusejp_2740_;
}
v_reusejp_2740_:
{
return v___x_2741_;
}
}
else
{
lean_object* v___x_2744_; uint8_t v_isShared_2745_; uint8_t v_isSharedCheck_2876_; 
lean_inc(v_inlineAttr_x3f_2692_);
lean_del_object(v___x_2729_);
v_isSharedCheck_2876_ = !lean_is_exclusive(v_decl_2679_);
if (v_isSharedCheck_2876_ == 0)
{
lean_object* v_unused_2877_; lean_object* v_unused_2878_; lean_object* v_unused_2879_; 
v_unused_2877_ = lean_ctor_get(v_decl_2679_, 2);
lean_dec(v_unused_2877_);
v_unused_2878_ = lean_ctor_get(v_decl_2679_, 1);
lean_dec(v_unused_2878_);
v_unused_2879_ = lean_ctor_get(v_decl_2679_, 0);
lean_dec(v_unused_2879_);
v___x_2744_ = v_decl_2679_;
v_isShared_2745_ = v_isSharedCheck_2876_;
goto v_resetjp_2743_;
}
else
{
lean_dec(v_decl_2679_);
v___x_2744_ = lean_box(0);
v_isShared_2745_ = v_isSharedCheck_2876_;
goto v_resetjp_2743_;
}
v_resetjp_2743_:
{
lean_object* v_fst_2746_; lean_object* v___x_2748_; uint8_t v_isShared_2749_; uint8_t v_isSharedCheck_2874_; 
v_fst_2746_ = lean_ctor_get(v_a_2727_, 0);
v_isSharedCheck_2874_ = !lean_is_exclusive(v_a_2727_);
if (v_isSharedCheck_2874_ == 0)
{
lean_object* v_unused_2875_; 
v_unused_2875_ = lean_ctor_get(v_a_2727_, 1);
lean_dec(v_unused_2875_);
v___x_2748_ = v_a_2727_;
v_isShared_2749_ = v_isSharedCheck_2874_;
goto v_resetjp_2747_;
}
else
{
lean_inc(v_fst_2746_);
lean_dec(v_a_2727_);
v___x_2748_ = lean_box(0);
v_isShared_2749_ = v_isSharedCheck_2874_;
goto v_resetjp_2747_;
}
v_resetjp_2747_:
{
lean_object* v___x_2750_; lean_object* v___x_2751_; uint8_t v___x_2752_; lean_object* v___x_2753_; 
v___x_2750_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__5));
lean_inc(v_name_2698_);
v___x_2751_ = l_Lean_Name_append(v_name_2698_, v___x_2750_);
v___x_2752_ = 0;
lean_inc_ref(v_code_2694_);
v___x_2753_ = l_Lean_Compiler_LCNF_Code_inferType(v___x_2752_, v_code_2694_, v_a_2680_, v_a_2681_, v_a_2682_, v_a_2683_);
if (lean_obj_tag(v___x_2753_) == 0)
{
lean_object* v_a_2754_; lean_object* v___x_2755_; lean_object* v___x_2756_; lean_object* v___x_2758_; 
v_a_2754_ = lean_ctor_get(v___x_2753_, 0);
lean_inc(v_a_2754_);
lean_dec_ref_known(v___x_2753_, 1);
v___x_2755_ = lean_array_get_size(v_fst_2746_);
lean_inc(v_fst_2746_);
v___x_2756_ = l_Array_toSubarray___redArg(v_fst_2746_, v___x_2706_, v___x_2755_);
if (v_isShared_2735_ == 0)
{
lean_ctor_set(v___x_2734_, 1, v___x_2756_);
lean_ctor_set(v___x_2734_, 0, v___x_2707_);
v___x_2758_ = v___x_2734_;
goto v_reusejp_2757_;
}
else
{
lean_object* v_reuseFailAlloc_2865_; 
v_reuseFailAlloc_2865_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2865_, 0, v___x_2707_);
lean_ctor_set(v_reuseFailAlloc_2865_, 1, v___x_2756_);
v___x_2758_ = v_reuseFailAlloc_2865_;
goto v_reusejp_2757_;
}
v_reusejp_2757_:
{
lean_object* v___x_2760_; 
if (v_isShared_2749_ == 0)
{
lean_ctor_set(v___x_2748_, 1, v___x_2758_);
lean_ctor_set(v___x_2748_, 0, v_shapes_2716_);
v___x_2760_ = v___x_2748_;
goto v_reusejp_2759_;
}
else
{
lean_object* v_reuseFailAlloc_2864_; 
v_reuseFailAlloc_2864_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2864_, 0, v_shapes_2716_);
lean_ctor_set(v_reuseFailAlloc_2864_, 1, v___x_2758_);
v___x_2760_ = v_reuseFailAlloc_2864_;
goto v_reusejp_2759_;
}
v_reusejp_2759_:
{
lean_object* v___x_2761_; lean_object* v___x_2762_; 
v___x_2761_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2761_, 0, v_shapes_2716_);
lean_ctor_set(v___x_2761_, 1, v___x_2760_);
v___x_2762_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__1(v_params_2701_, v_sz_2724_, v___x_2725_, v___x_2761_, v_a_2680_, v_a_2681_, v_a_2682_, v_a_2683_);
if (lean_obj_tag(v___x_2762_) == 0)
{
lean_object* v_a_2763_; lean_object* v_snd_2764_; lean_object* v_snd_2765_; lean_object* v_fst_2766_; lean_object* v_fst_2767_; lean_object* v_fst_2768_; lean_object* v___x_2769_; 
v_a_2763_ = lean_ctor_get(v___x_2762_, 0);
lean_inc(v_a_2763_);
lean_dec_ref_known(v___x_2762_, 1);
v_snd_2764_ = lean_ctor_get(v_a_2763_, 1);
lean_inc(v_snd_2764_);
v_snd_2765_ = lean_ctor_get(v_snd_2764_, 1);
lean_inc(v_snd_2765_);
v_fst_2766_ = lean_ctor_get(v_a_2763_, 0);
lean_inc(v_fst_2766_);
lean_dec(v_a_2763_);
v_fst_2767_ = lean_ctor_get(v_snd_2764_, 0);
lean_inc(v_fst_2767_);
lean_dec(v_snd_2764_);
v_fst_2768_ = lean_ctor_get(v_snd_2765_, 0);
lean_inc(v_fst_2768_);
lean_dec(v_snd_2765_);
v___x_2769_ = l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns(v_fst_2768_, v_code_2694_, v_a_2680_, v_a_2681_, v_a_2682_, v_a_2683_);
lean_dec(v_fst_2768_);
if (lean_obj_tag(v___x_2769_) == 0)
{
lean_object* v_a_2770_; lean_object* v___x_2771_; lean_object* v___x_2772_; 
v_a_2770_ = lean_ctor_get(v___x_2769_, 0);
lean_inc(v_a_2770_);
lean_dec_ref_known(v___x_2769_, 1);
v___x_2771_ = l_Lean_Compiler_LCNF_attachCodeDecls___redArg(v_fst_2767_, v_a_2770_);
lean_dec(v_fst_2767_);
lean_inc(v_fst_2766_);
v___x_2772_ = l_Lean_Compiler_LCNF_mkForallParams(v___x_2752_, v_fst_2766_, v_a_2754_, v_a_2680_, v_a_2681_, v_a_2682_, v_a_2683_);
if (lean_obj_tag(v___x_2772_) == 0)
{
lean_object* v_a_2773_; lean_object* v___x_2774_; lean_object* v___x_2776_; 
v_a_2773_ = lean_ctor_get(v___x_2772_, 0);
lean_inc(v_a_2773_);
lean_dec_ref_known(v___x_2772_, 1);
v___x_2774_ = lean_box(0);
lean_inc(v___x_2751_);
if (v_isShared_2705_ == 0)
{
lean_ctor_set(v___x_2704_, 3, v_fst_2766_);
lean_ctor_set(v___x_2704_, 2, v_a_2773_);
lean_ctor_set(v___x_2704_, 1, v___x_2774_);
lean_ctor_set(v___x_2704_, 0, v___x_2751_);
v___x_2776_ = v___x_2704_;
goto v_reusejp_2775_;
}
else
{
lean_object* v_reuseFailAlloc_2839_; 
v_reuseFailAlloc_2839_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_2839_, 0, v___x_2751_);
lean_ctor_set(v_reuseFailAlloc_2839_, 1, v___x_2774_);
lean_ctor_set(v_reuseFailAlloc_2839_, 2, v_a_2773_);
lean_ctor_set(v_reuseFailAlloc_2839_, 3, v_fst_2766_);
lean_ctor_set_uint8(v_reuseFailAlloc_2839_, sizeof(void*)*4, v_safe_2702_);
v___x_2776_ = v_reuseFailAlloc_2839_;
goto v_reusejp_2775_;
}
v_reusejp_2775_:
{
lean_object* v___x_2778_; 
if (v_isShared_2697_ == 0)
{
lean_ctor_set(v___x_2696_, 0, v___x_2771_);
v___x_2778_ = v___x_2696_;
goto v_reusejp_2777_;
}
else
{
lean_object* v_reuseFailAlloc_2838_; 
v_reuseFailAlloc_2838_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2838_, 0, v___x_2771_);
v___x_2778_ = v_reuseFailAlloc_2838_;
goto v_reusejp_2777_;
}
v_reusejp_2777_:
{
lean_object* v___x_2780_; 
if (v_isShared_2745_ == 0)
{
lean_ctor_set(v___x_2744_, 1, v___x_2778_);
lean_ctor_set(v___x_2744_, 0, v___x_2776_);
v___x_2780_ = v___x_2744_;
goto v_reusejp_2779_;
}
else
{
lean_object* v_reuseFailAlloc_2837_; 
v_reuseFailAlloc_2837_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2837_, 0, v___x_2776_);
lean_ctor_set(v_reuseFailAlloc_2837_, 1, v___x_2778_);
lean_ctor_set(v_reuseFailAlloc_2837_, 2, v_inlineAttr_x3f_2692_);
lean_ctor_set_uint8(v_reuseFailAlloc_2837_, sizeof(void*)*3, v_recursive_2691_);
v___x_2780_ = v_reuseFailAlloc_2837_;
goto v_reusejp_2779_;
}
v_reusejp_2779_:
{
lean_object* v___x_2781_; 
lean_inc_ref(v___x_2780_);
v___x_2781_ = l_Lean_Compiler_LCNF_Decl_saveMono___redArg(v___x_2780_, v_a_2683_);
if (lean_obj_tag(v___x_2781_) == 0)
{
lean_object* v___x_2782_; lean_object* v___x_2783_; 
lean_dec_ref_known(v___x_2781_, 1);
v___x_2782_ = lean_st_mk_ref(v___x_2707_);
v___x_2783_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__2(v_sz_2724_, v___x_2725_, v_params_2701_, v___x_2714_, v___x_2782_, v_a_2680_, v_a_2681_, v_a_2682_, v_a_2683_);
if (lean_obj_tag(v___x_2783_) == 0)
{
lean_object* v_a_2784_; lean_object* v___x_2785_; lean_object* v___x_2786_; 
v_a_2784_ = lean_ctor_get(v___x_2783_, 0);
lean_inc_n(v_a_2784_, 2);
lean_dec_ref_known(v___x_2783_, 1);
v___x_2785_ = lean_st_ref_get(v___x_2782_);
lean_dec(v___x_2782_);
lean_dec(v___x_2785_);
v___x_2786_ = l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall(v_fst_2746_, v___x_2751_, v_a_2754_, v_a_2784_, v___x_2706_, v_shapes_2716_, v_a_2680_, v_a_2681_, v_a_2682_, v_a_2683_);
if (lean_obj_tag(v___x_2786_) == 0)
{
lean_object* v_a_2787_; lean_object* v___x_2788_; lean_object* v___x_2789_; lean_object* v___x_2790_; lean_object* v___x_2791_; lean_object* v___x_2792_; 
v_a_2787_ = lean_ctor_get(v___x_2786_, 0);
lean_inc(v_a_2787_);
lean_dec_ref_known(v___x_2786_, 1);
v___x_2788_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_2788_, 0, v_name_2698_);
lean_ctor_set(v___x_2788_, 1, v_levelParams_2699_);
lean_ctor_set(v___x_2788_, 2, v_type_2700_);
lean_ctor_set(v___x_2788_, 3, v_a_2784_);
lean_ctor_set_uint8(v___x_2788_, sizeof(void*)*4, v_safe_2702_);
v___x_2789_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2789_, 0, v_a_2787_);
v___x_2790_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__6));
v___x_2791_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_2791_, 0, v___x_2788_);
lean_ctor_set(v___x_2791_, 1, v___x_2789_);
lean_ctor_set(v___x_2791_, 2, v___x_2790_);
lean_ctor_set_uint8(v___x_2791_, sizeof(void*)*3, v___x_2714_);
lean_inc_ref(v___x_2791_);
v___x_2792_ = l_Lean_Compiler_LCNF_Decl_saveMono___redArg(v___x_2791_, v_a_2683_);
if (lean_obj_tag(v___x_2792_) == 0)
{
lean_object* v___x_2794_; uint8_t v_isShared_2795_; uint8_t v_isSharedCheck_2803_; 
v_isSharedCheck_2803_ = !lean_is_exclusive(v___x_2792_);
if (v_isSharedCheck_2803_ == 0)
{
lean_object* v_unused_2804_; 
v_unused_2804_ = lean_ctor_get(v___x_2792_, 0);
lean_dec(v_unused_2804_);
v___x_2794_ = v___x_2792_;
v_isShared_2795_ = v_isSharedCheck_2803_;
goto v_resetjp_2793_;
}
else
{
lean_dec(v___x_2792_);
v___x_2794_ = lean_box(0);
v_isShared_2795_ = v_isSharedCheck_2803_;
goto v_resetjp_2793_;
}
v_resetjp_2793_:
{
lean_object* v___x_2796_; lean_object* v___x_2797_; lean_object* v___x_2798_; lean_object* v___x_2799_; lean_object* v___x_2801_; 
v___x_2796_ = lean_unsigned_to_nat(2u);
v___x_2797_ = lean_mk_empty_array_with_capacity(v___x_2796_);
v___x_2798_ = lean_array_push(v___x_2797_, v___x_2780_);
v___x_2799_ = lean_array_push(v___x_2798_, v___x_2791_);
if (v_isShared_2795_ == 0)
{
lean_ctor_set(v___x_2794_, 0, v___x_2799_);
v___x_2801_ = v___x_2794_;
goto v_reusejp_2800_;
}
else
{
lean_object* v_reuseFailAlloc_2802_; 
v_reuseFailAlloc_2802_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2802_, 0, v___x_2799_);
v___x_2801_ = v_reuseFailAlloc_2802_;
goto v_reusejp_2800_;
}
v_reusejp_2800_:
{
return v___x_2801_;
}
}
}
else
{
lean_object* v_a_2805_; lean_object* v___x_2807_; uint8_t v_isShared_2808_; uint8_t v_isSharedCheck_2812_; 
lean_dec_ref_known(v___x_2791_, 3);
lean_dec_ref(v___x_2780_);
v_a_2805_ = lean_ctor_get(v___x_2792_, 0);
v_isSharedCheck_2812_ = !lean_is_exclusive(v___x_2792_);
if (v_isSharedCheck_2812_ == 0)
{
v___x_2807_ = v___x_2792_;
v_isShared_2808_ = v_isSharedCheck_2812_;
goto v_resetjp_2806_;
}
else
{
lean_inc(v_a_2805_);
lean_dec(v___x_2792_);
v___x_2807_ = lean_box(0);
v_isShared_2808_ = v_isSharedCheck_2812_;
goto v_resetjp_2806_;
}
v_resetjp_2806_:
{
lean_object* v___x_2810_; 
if (v_isShared_2808_ == 0)
{
v___x_2810_ = v___x_2807_;
goto v_reusejp_2809_;
}
else
{
lean_object* v_reuseFailAlloc_2811_; 
v_reuseFailAlloc_2811_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2811_, 0, v_a_2805_);
v___x_2810_ = v_reuseFailAlloc_2811_;
goto v_reusejp_2809_;
}
v_reusejp_2809_:
{
return v___x_2810_;
}
}
}
}
else
{
lean_object* v_a_2813_; lean_object* v___x_2815_; uint8_t v_isShared_2816_; uint8_t v_isSharedCheck_2820_; 
lean_dec(v_a_2784_);
lean_dec_ref(v___x_2780_);
lean_dec_ref(v_type_2700_);
lean_dec(v_levelParams_2699_);
lean_dec(v_name_2698_);
v_a_2813_ = lean_ctor_get(v___x_2786_, 0);
v_isSharedCheck_2820_ = !lean_is_exclusive(v___x_2786_);
if (v_isSharedCheck_2820_ == 0)
{
v___x_2815_ = v___x_2786_;
v_isShared_2816_ = v_isSharedCheck_2820_;
goto v_resetjp_2814_;
}
else
{
lean_inc(v_a_2813_);
lean_dec(v___x_2786_);
v___x_2815_ = lean_box(0);
v_isShared_2816_ = v_isSharedCheck_2820_;
goto v_resetjp_2814_;
}
v_resetjp_2814_:
{
lean_object* v___x_2818_; 
if (v_isShared_2816_ == 0)
{
v___x_2818_ = v___x_2815_;
goto v_reusejp_2817_;
}
else
{
lean_object* v_reuseFailAlloc_2819_; 
v_reuseFailAlloc_2819_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2819_, 0, v_a_2813_);
v___x_2818_ = v_reuseFailAlloc_2819_;
goto v_reusejp_2817_;
}
v_reusejp_2817_:
{
return v___x_2818_;
}
}
}
}
else
{
lean_object* v_a_2821_; lean_object* v___x_2823_; uint8_t v_isShared_2824_; uint8_t v_isSharedCheck_2828_; 
lean_dec(v___x_2782_);
lean_dec_ref(v___x_2780_);
lean_dec(v_a_2754_);
lean_dec(v___x_2751_);
lean_dec(v_fst_2746_);
lean_dec_ref(v_type_2700_);
lean_dec(v_levelParams_2699_);
lean_dec(v_name_2698_);
v_a_2821_ = lean_ctor_get(v___x_2783_, 0);
v_isSharedCheck_2828_ = !lean_is_exclusive(v___x_2783_);
if (v_isSharedCheck_2828_ == 0)
{
v___x_2823_ = v___x_2783_;
v_isShared_2824_ = v_isSharedCheck_2828_;
goto v_resetjp_2822_;
}
else
{
lean_inc(v_a_2821_);
lean_dec(v___x_2783_);
v___x_2823_ = lean_box(0);
v_isShared_2824_ = v_isSharedCheck_2828_;
goto v_resetjp_2822_;
}
v_resetjp_2822_:
{
lean_object* v___x_2826_; 
if (v_isShared_2824_ == 0)
{
v___x_2826_ = v___x_2823_;
goto v_reusejp_2825_;
}
else
{
lean_object* v_reuseFailAlloc_2827_; 
v_reuseFailAlloc_2827_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2827_, 0, v_a_2821_);
v___x_2826_ = v_reuseFailAlloc_2827_;
goto v_reusejp_2825_;
}
v_reusejp_2825_:
{
return v___x_2826_;
}
}
}
}
else
{
lean_object* v_a_2829_; lean_object* v___x_2831_; uint8_t v_isShared_2832_; uint8_t v_isSharedCheck_2836_; 
lean_dec_ref(v___x_2780_);
lean_dec(v_a_2754_);
lean_dec(v___x_2751_);
lean_dec(v_fst_2746_);
lean_dec_ref(v_params_2701_);
lean_dec_ref(v_type_2700_);
lean_dec(v_levelParams_2699_);
lean_dec(v_name_2698_);
v_a_2829_ = lean_ctor_get(v___x_2781_, 0);
v_isSharedCheck_2836_ = !lean_is_exclusive(v___x_2781_);
if (v_isSharedCheck_2836_ == 0)
{
v___x_2831_ = v___x_2781_;
v_isShared_2832_ = v_isSharedCheck_2836_;
goto v_resetjp_2830_;
}
else
{
lean_inc(v_a_2829_);
lean_dec(v___x_2781_);
v___x_2831_ = lean_box(0);
v_isShared_2832_ = v_isSharedCheck_2836_;
goto v_resetjp_2830_;
}
v_resetjp_2830_:
{
lean_object* v___x_2834_; 
if (v_isShared_2832_ == 0)
{
v___x_2834_ = v___x_2831_;
goto v_reusejp_2833_;
}
else
{
lean_object* v_reuseFailAlloc_2835_; 
v_reuseFailAlloc_2835_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2835_, 0, v_a_2829_);
v___x_2834_ = v_reuseFailAlloc_2835_;
goto v_reusejp_2833_;
}
v_reusejp_2833_:
{
return v___x_2834_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2840_; lean_object* v___x_2842_; uint8_t v_isShared_2843_; uint8_t v_isSharedCheck_2847_; 
lean_dec_ref(v___x_2771_);
lean_dec(v_fst_2766_);
lean_dec(v_a_2754_);
lean_dec(v___x_2751_);
lean_dec(v_fst_2746_);
lean_del_object(v___x_2744_);
lean_del_object(v___x_2704_);
lean_dec_ref(v_params_2701_);
lean_dec_ref(v_type_2700_);
lean_dec(v_levelParams_2699_);
lean_dec(v_name_2698_);
lean_del_object(v___x_2696_);
v_a_2840_ = lean_ctor_get(v___x_2772_, 0);
v_isSharedCheck_2847_ = !lean_is_exclusive(v___x_2772_);
if (v_isSharedCheck_2847_ == 0)
{
v___x_2842_ = v___x_2772_;
v_isShared_2843_ = v_isSharedCheck_2847_;
goto v_resetjp_2841_;
}
else
{
lean_inc(v_a_2840_);
lean_dec(v___x_2772_);
v___x_2842_ = lean_box(0);
v_isShared_2843_ = v_isSharedCheck_2847_;
goto v_resetjp_2841_;
}
v_resetjp_2841_:
{
lean_object* v___x_2845_; 
if (v_isShared_2843_ == 0)
{
v___x_2845_ = v___x_2842_;
goto v_reusejp_2844_;
}
else
{
lean_object* v_reuseFailAlloc_2846_; 
v_reuseFailAlloc_2846_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2846_, 0, v_a_2840_);
v___x_2845_ = v_reuseFailAlloc_2846_;
goto v_reusejp_2844_;
}
v_reusejp_2844_:
{
return v___x_2845_;
}
}
}
}
else
{
lean_object* v_a_2848_; lean_object* v___x_2850_; uint8_t v_isShared_2851_; uint8_t v_isSharedCheck_2855_; 
lean_dec(v_fst_2767_);
lean_dec(v_fst_2766_);
lean_dec(v_a_2754_);
lean_dec(v___x_2751_);
lean_dec(v_fst_2746_);
lean_del_object(v___x_2744_);
lean_del_object(v___x_2704_);
lean_dec_ref(v_params_2701_);
lean_dec_ref(v_type_2700_);
lean_dec(v_levelParams_2699_);
lean_dec(v_name_2698_);
lean_del_object(v___x_2696_);
v_a_2848_ = lean_ctor_get(v___x_2769_, 0);
v_isSharedCheck_2855_ = !lean_is_exclusive(v___x_2769_);
if (v_isSharedCheck_2855_ == 0)
{
v___x_2850_ = v___x_2769_;
v_isShared_2851_ = v_isSharedCheck_2855_;
goto v_resetjp_2849_;
}
else
{
lean_inc(v_a_2848_);
lean_dec(v___x_2769_);
v___x_2850_ = lean_box(0);
v_isShared_2851_ = v_isSharedCheck_2855_;
goto v_resetjp_2849_;
}
v_resetjp_2849_:
{
lean_object* v___x_2853_; 
if (v_isShared_2851_ == 0)
{
v___x_2853_ = v___x_2850_;
goto v_reusejp_2852_;
}
else
{
lean_object* v_reuseFailAlloc_2854_; 
v_reuseFailAlloc_2854_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2854_, 0, v_a_2848_);
v___x_2853_ = v_reuseFailAlloc_2854_;
goto v_reusejp_2852_;
}
v_reusejp_2852_:
{
return v___x_2853_;
}
}
}
}
else
{
lean_object* v_a_2856_; lean_object* v___x_2858_; uint8_t v_isShared_2859_; uint8_t v_isSharedCheck_2863_; 
lean_dec(v_a_2754_);
lean_dec(v___x_2751_);
lean_dec(v_fst_2746_);
lean_del_object(v___x_2744_);
lean_del_object(v___x_2704_);
lean_dec_ref(v_params_2701_);
lean_dec_ref(v_type_2700_);
lean_dec(v_levelParams_2699_);
lean_dec(v_name_2698_);
lean_del_object(v___x_2696_);
lean_dec_ref(v_code_2694_);
v_a_2856_ = lean_ctor_get(v___x_2762_, 0);
v_isSharedCheck_2863_ = !lean_is_exclusive(v___x_2762_);
if (v_isSharedCheck_2863_ == 0)
{
v___x_2858_ = v___x_2762_;
v_isShared_2859_ = v_isSharedCheck_2863_;
goto v_resetjp_2857_;
}
else
{
lean_inc(v_a_2856_);
lean_dec(v___x_2762_);
v___x_2858_ = lean_box(0);
v_isShared_2859_ = v_isSharedCheck_2863_;
goto v_resetjp_2857_;
}
v_resetjp_2857_:
{
lean_object* v___x_2861_; 
if (v_isShared_2859_ == 0)
{
v___x_2861_ = v___x_2858_;
goto v_reusejp_2860_;
}
else
{
lean_object* v_reuseFailAlloc_2862_; 
v_reuseFailAlloc_2862_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2862_, 0, v_a_2856_);
v___x_2861_ = v_reuseFailAlloc_2862_;
goto v_reusejp_2860_;
}
v_reusejp_2860_:
{
return v___x_2861_;
}
}
}
}
}
}
else
{
lean_object* v_a_2866_; lean_object* v___x_2868_; uint8_t v_isShared_2869_; uint8_t v_isSharedCheck_2873_; 
lean_dec(v___x_2751_);
lean_del_object(v___x_2748_);
lean_dec(v_fst_2746_);
lean_del_object(v___x_2744_);
lean_del_object(v___x_2734_);
lean_del_object(v___x_2704_);
lean_dec_ref(v_params_2701_);
lean_dec_ref(v_type_2700_);
lean_dec(v_levelParams_2699_);
lean_dec(v_name_2698_);
lean_del_object(v___x_2696_);
lean_dec_ref(v_code_2694_);
v_a_2866_ = lean_ctor_get(v___x_2753_, 0);
v_isSharedCheck_2873_ = !lean_is_exclusive(v___x_2753_);
if (v_isSharedCheck_2873_ == 0)
{
v___x_2868_ = v___x_2753_;
v_isShared_2869_ = v_isSharedCheck_2873_;
goto v_resetjp_2867_;
}
else
{
lean_inc(v_a_2866_);
lean_dec(v___x_2753_);
v___x_2868_ = lean_box(0);
v_isShared_2869_ = v_isSharedCheck_2873_;
goto v_resetjp_2867_;
}
v_resetjp_2867_:
{
lean_object* v___x_2871_; 
if (v_isShared_2869_ == 0)
{
v___x_2871_ = v___x_2868_;
goto v_reusejp_2870_;
}
else
{
lean_object* v_reuseFailAlloc_2872_; 
v_reuseFailAlloc_2872_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2872_, 0, v_a_2866_);
v___x_2871_ = v_reuseFailAlloc_2872_;
goto v_reusejp_2870_;
}
v_reusejp_2870_:
{
return v___x_2871_;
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
lean_object* v_a_2883_; lean_object* v___x_2885_; uint8_t v_isShared_2886_; uint8_t v_isSharedCheck_2890_; 
lean_del_object(v___x_2704_);
lean_dec_ref(v_params_2701_);
lean_dec_ref(v_type_2700_);
lean_dec(v_levelParams_2699_);
lean_dec(v_name_2698_);
lean_del_object(v___x_2696_);
lean_dec_ref(v_code_2694_);
lean_dec_ref(v_decl_2679_);
v_a_2883_ = lean_ctor_get(v___x_2726_, 0);
v_isSharedCheck_2890_ = !lean_is_exclusive(v___x_2726_);
if (v_isSharedCheck_2890_ == 0)
{
v___x_2885_ = v___x_2726_;
v_isShared_2886_ = v_isSharedCheck_2890_;
goto v_resetjp_2884_;
}
else
{
lean_inc(v_a_2883_);
lean_dec(v___x_2726_);
v___x_2885_ = lean_box(0);
v_isShared_2886_ = v_isSharedCheck_2890_;
goto v_resetjp_2884_;
}
v_resetjp_2884_:
{
lean_object* v___x_2888_; 
if (v_isShared_2886_ == 0)
{
v___x_2888_ = v___x_2885_;
goto v_reusejp_2887_;
}
else
{
lean_object* v_reuseFailAlloc_2889_; 
v_reuseFailAlloc_2889_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2889_, 0, v_a_2883_);
v___x_2888_ = v_reuseFailAlloc_2889_;
goto v_reusejp_2887_;
}
v_reusejp_2887_:
{
return v___x_2888_;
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
lean_dec_ref_known(v_value_2690_, 1);
goto v___jp_2685_;
}
}
}
else
{
lean_object* v___x_2896_; lean_object* v___x_2897_; lean_object* v___x_2898_; lean_object* v___x_2899_; 
lean_dec_ref(v_value_2690_);
v___x_2896_ = lean_unsigned_to_nat(1u);
v___x_2897_ = lean_mk_empty_array_with_capacity(v___x_2896_);
v___x_2898_ = lean_array_push(v___x_2897_, v_decl_2679_);
v___x_2899_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2899_, 0, v___x_2898_);
return v___x_2899_;
}
v___jp_2685_:
{
lean_object* v___x_2686_; lean_object* v___x_2687_; lean_object* v___x_2688_; lean_object* v___x_2689_; 
v___x_2686_ = lean_unsigned_to_nat(1u);
v___x_2687_ = lean_mk_empty_array_with_capacity(v___x_2686_);
v___x_2688_ = lean_array_push(v___x_2687_, v_decl_2679_);
v___x_2689_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2689_, 0, v___x_2688_);
return v___x_2689_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_flattenStructParams___boxed(lean_object* v_decl_2900_, lean_object* v_a_2901_, lean_object* v_a_2902_, lean_object* v_a_2903_, lean_object* v_a_2904_, lean_object* v_a_2905_){
_start:
{
lean_object* v_res_2906_; 
v_res_2906_ = l_Lean_Compiler_LCNF_Decl_flattenStructParams(v_decl_2900_, v_a_2901_, v_a_2902_, v_a_2903_, v_a_2904_);
lean_dec(v_a_2904_);
lean_dec_ref(v_a_2903_);
lean_dec(v_a_2902_);
lean_dec_ref(v_a_2901_);
return v_res_2906_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_flattenStructParams_spec__0(lean_object* v_as_2907_, size_t v_i_2908_, size_t v_stop_2909_, lean_object* v_b_2910_, lean_object* v___y_2911_, lean_object* v___y_2912_, lean_object* v___y_2913_, lean_object* v___y_2914_){
_start:
{
uint8_t v___x_2916_; 
v___x_2916_ = lean_usize_dec_eq(v_i_2908_, v_stop_2909_);
if (v___x_2916_ == 0)
{
lean_object* v___x_2917_; lean_object* v___x_2918_; 
v___x_2917_ = lean_array_uget_borrowed(v_as_2907_, v_i_2908_);
lean_inc(v___x_2917_);
v___x_2918_ = l_Lean_Compiler_LCNF_Decl_flattenStructParams(v___x_2917_, v___y_2911_, v___y_2912_, v___y_2913_, v___y_2914_);
if (lean_obj_tag(v___x_2918_) == 0)
{
lean_object* v_a_2919_; lean_object* v___x_2920_; size_t v___x_2921_; size_t v___x_2922_; 
v_a_2919_ = lean_ctor_get(v___x_2918_, 0);
lean_inc(v_a_2919_);
lean_dec_ref_known(v___x_2918_, 1);
v___x_2920_ = l_Array_append___redArg(v_b_2910_, v_a_2919_);
lean_dec(v_a_2919_);
v___x_2921_ = ((size_t)1ULL);
v___x_2922_ = lean_usize_add(v_i_2908_, v___x_2921_);
v_i_2908_ = v___x_2922_;
v_b_2910_ = v___x_2920_;
goto _start;
}
else
{
lean_dec_ref(v_b_2910_);
return v___x_2918_;
}
}
else
{
lean_object* v___x_2924_; 
v___x_2924_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2924_, 0, v_b_2910_);
return v___x_2924_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_flattenStructParams_spec__0___boxed(lean_object* v_as_2925_, lean_object* v_i_2926_, lean_object* v_stop_2927_, lean_object* v_b_2928_, lean_object* v___y_2929_, lean_object* v___y_2930_, lean_object* v___y_2931_, lean_object* v___y_2932_, lean_object* v___y_2933_){
_start:
{
size_t v_i_boxed_2934_; size_t v_stop_boxed_2935_; lean_object* v_res_2936_; 
v_i_boxed_2934_ = lean_unbox_usize(v_i_2926_);
lean_dec(v_i_2926_);
v_stop_boxed_2935_ = lean_unbox_usize(v_stop_2927_);
lean_dec(v_stop_2927_);
v_res_2936_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_flattenStructParams_spec__0(v_as_2925_, v_i_boxed_2934_, v_stop_boxed_2935_, v_b_2928_, v___y_2929_, v___y_2930_, v___y_2931_, v___y_2932_);
lean_dec(v___y_2932_);
lean_dec_ref(v___y_2931_);
lean_dec(v___y_2930_);
lean_dec_ref(v___y_2929_);
lean_dec_ref(v_as_2925_);
return v_res_2936_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_flattenStructParams___lam__0(lean_object* v___x_2937_, lean_object* v_decls_2938_, lean_object* v___y_2939_, lean_object* v___y_2940_, lean_object* v___y_2941_, lean_object* v___y_2942_){
_start:
{
lean_object* v___x_2944_; lean_object* v___x_2945_; uint8_t v___x_2946_; 
v___x_2944_ = lean_mk_empty_array_with_capacity(v___x_2937_);
v___x_2945_ = lean_array_get_size(v_decls_2938_);
v___x_2946_ = lean_nat_dec_lt(v___x_2937_, v___x_2945_);
if (v___x_2946_ == 0)
{
lean_object* v___x_2947_; 
v___x_2947_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2947_, 0, v___x_2944_);
return v___x_2947_;
}
else
{
size_t v___x_2948_; size_t v___x_2949_; lean_object* v___x_2950_; 
v___x_2948_ = ((size_t)0ULL);
v___x_2949_ = lean_usize_of_nat(v___x_2945_);
v___x_2950_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_flattenStructParams_spec__0(v_decls_2938_, v___x_2948_, v___x_2949_, v___x_2944_, v___y_2939_, v___y_2940_, v___y_2941_, v___y_2942_);
return v___x_2950_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_flattenStructParams___lam__0___boxed(lean_object* v___x_2951_, lean_object* v_decls_2952_, lean_object* v___y_2953_, lean_object* v___y_2954_, lean_object* v___y_2955_, lean_object* v___y_2956_, lean_object* v___y_2957_){
_start:
{
lean_object* v_res_2958_; 
v_res_2958_ = l_Lean_Compiler_LCNF_flattenStructParams___lam__0(v___x_2951_, v_decls_2952_, v___y_2953_, v___y_2954_, v___y_2955_, v___y_2956_);
lean_dec(v___y_2956_);
lean_dec_ref(v___y_2955_);
lean_dec(v___y_2954_);
lean_dec_ref(v___y_2953_);
lean_dec_ref(v_decls_2952_);
lean_dec(v___x_2951_);
return v_res_2958_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3026_; lean_object* v___x_3027_; lean_object* v___x_3028_; 
v___x_3026_ = lean_unsigned_to_nat(3697009919u);
v___x_3027_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_));
v___x_3028_ = l_Lean_Name_num___override(v___x_3027_, v___x_3026_);
return v___x_3028_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3030_; lean_object* v___x_3031_; lean_object* v___x_3032_; 
v___x_3030_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_));
v___x_3031_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_);
v___x_3032_ = l_Lean_Name_str___override(v___x_3031_, v___x_3030_);
return v___x_3032_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3034_; lean_object* v___x_3035_; lean_object* v___x_3036_; 
v___x_3034_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_));
v___x_3035_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_);
v___x_3036_ = l_Lean_Name_str___override(v___x_3035_, v___x_3034_);
return v___x_3036_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3037_; lean_object* v___x_3038_; lean_object* v___x_3039_; 
v___x_3037_ = lean_unsigned_to_nat(2u);
v___x_3038_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_);
v___x_3039_ = l_Lean_Name_num___override(v___x_3038_, v___x_3037_);
return v___x_3039_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_3041_; uint8_t v___x_3042_; lean_object* v___x_3043_; lean_object* v___x_3044_; 
v___x_3041_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_));
v___x_3042_ = 1;
v___x_3043_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_);
v___x_3044_ = l_Lean_registerTraceClass(v___x_3041_, v___x_3042_, v___x_3043_);
return v___x_3044_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2____boxed(lean_object* v_a_3045_){
_start:
{
lean_object* v_res_3046_; 
v_res_3046_ = l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_();
return v_res_3046_;
}
}
lean_object* runtime_initialize_Lean_Compiler_LCNF_Internalize(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_MonoTypes(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_BorrowedAnnotation(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_ImplementedByAttr(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_LCNF_FlattenStructParams(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_LCNF_Internalize(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_MonoTypes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_BorrowedAnnotation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_ImplementedByAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Compiler_LCNF_FlattenStructParams_maxLeaves = _init_l_Lean_Compiler_LCNF_FlattenStructParams_maxLeaves();
lean_mark_persistent(l_Lean_Compiler_LCNF_FlattenStructParams_maxLeaves);
l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default = _init_l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default();
lean_mark_persistent(l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default);
l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape = _init_l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape();
lean_mark_persistent(l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape);
res = l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_LCNF_FlattenStructParams(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_LCNF_Internalize(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_MonoTypes(uint8_t builtin);
lean_object* initialize_Lean_Compiler_BorrowedAnnotation(uint8_t builtin);
lean_object* initialize_Lean_Compiler_ImplementedByAttr(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_LCNF_FlattenStructParams(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_LCNF_Internalize(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_MonoTypes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_BorrowedAnnotation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_ImplementedByAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_FlattenStructParams(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_LCNF_FlattenStructParams(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_LCNF_FlattenStructParams(builtin);
}
#ifdef __cplusplus
}
#endif
