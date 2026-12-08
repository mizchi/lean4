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
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instInhabitedParam_default___redArg();
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isErased(lean_object*);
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
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_getOtherDeclBaseType(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instantiateForall(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_getParamTypes(lean_object*);
lean_object* l_Lean_Compiler_LCNF_toMonoType(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkParam(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_instEmptyCollectionFVarIdHashSet;
uint8_t l_Lean_isMarkedBorrowed(lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_getBinderName(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
uint8_t l_Lean_Compiler_LCNF_isRuntimeBuiltinType(lean_object*);
lean_object* l_Lean_mkCasesOnName(lean_object*);
lean_object* l_Lean_Compiler_getImplementedBy_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_hasTrivialStructure_x3f(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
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
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__3___flat(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__5(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Compiler_LCNF_FlattenStructParams_computeShape___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_computeShape___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_FlattenStructParams_computeShape___closed__0_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Compiler_LCNF_FlattenStructParams_computeShape___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_computeShape___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_FlattenStructParams_computeShape___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_computeShape(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_computeShape___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
static const lean_array_object l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "Lean.Compiler.LCNF.FlattenStructParams.destruct"};
static const lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__1_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__2;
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
static const lean_string_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_x"};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___usize___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___usize___closed__0_value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___usize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___usize___closed__0_value),LEAN_SCALAR_PTR_LITERAL(181, 1, 28, 251, 11, 9, 217, 106)}};
static const lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___usize___closed__1 = (const lean_object*)&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___usize___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___usize(lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
lean_object* v___x_6_; 
v___x_6_ = l_Lean_Expr_getAppFn(v_type_2_);
if (lean_obj_tag(v___x_6_) == 4)
{
lean_object* v_declName_7_; uint8_t v___x_8_; 
v_declName_7_ = lean_ctor_get(v___x_6_, 0);
lean_inc(v_declName_7_);
lean_dec_ref_known(v___x_6_, 2);
v___x_8_ = l_Lean_Compiler_LCNF_isRuntimeBuiltinType(v_declName_7_);
if (v___x_8_ == 0)
{
lean_object* v___x_18_; lean_object* v_env_19_; lean_object* v___x_20_; 
v___x_18_ = lean_st_ref_get(v_a_4_);
v_env_19_ = lean_ctor_get(v___x_18_, 0);
lean_inc_ref_n(v_env_19_, 2);
lean_dec(v___x_18_);
lean_inc(v_declName_7_);
v___x_20_ = l_Lean_Environment_find_x3f(v_env_19_, v_declName_7_, v___x_8_);
if (lean_obj_tag(v___x_20_) == 1)
{
lean_object* v_val_21_; 
v_val_21_ = lean_ctor_get(v___x_20_, 0);
lean_inc(v_val_21_);
lean_dec_ref_known(v___x_20_, 1);
if (lean_obj_tag(v_val_21_) == 5)
{
lean_object* v_val_22_; lean_object* v___x_24_; uint8_t v_isShared_25_; uint8_t v_isSharedCheck_87_; 
v_val_22_ = lean_ctor_get(v_val_21_, 0);
v_isSharedCheck_87_ = !lean_is_exclusive(v_val_21_);
if (v_isSharedCheck_87_ == 0)
{
v___x_24_ = v_val_21_;
v_isShared_25_ = v_isSharedCheck_87_;
goto v_resetjp_23_;
}
else
{
lean_inc(v_val_22_);
lean_dec(v_val_21_);
v___x_24_ = lean_box(0);
v_isShared_25_ = v_isSharedCheck_87_;
goto v_resetjp_23_;
}
v_resetjp_23_:
{
lean_object* v_numIndices_26_; lean_object* v_ctors_27_; uint8_t v_isRec_28_; uint8_t v_isUnsafe_29_; 
v_numIndices_26_ = lean_ctor_get(v_val_22_, 2);
lean_inc(v_numIndices_26_);
v_ctors_27_ = lean_ctor_get(v_val_22_, 4);
lean_inc(v_ctors_27_);
v_isRec_28_ = lean_ctor_get_uint8(v_val_22_, sizeof(void*)*6);
v_isUnsafe_29_ = lean_ctor_get_uint8(v_val_22_, sizeof(void*)*6 + 1);
lean_dec_ref(v_val_22_);
if (v_isRec_28_ == 0)
{
if (v_isUnsafe_29_ == 0)
{
lean_object* v___x_35_; uint8_t v___x_36_; 
v___x_35_ = lean_unsigned_to_nat(0u);
v___x_36_ = lean_nat_dec_eq(v_numIndices_26_, v___x_35_);
lean_dec(v_numIndices_26_);
if (v___x_36_ == 0)
{
lean_dec(v_ctors_27_);
lean_dec_ref(v_env_19_);
lean_dec(v_declName_7_);
goto v___jp_30_;
}
else
{
lean_del_object(v___x_24_);
if (lean_obj_tag(v_ctors_27_) == 1)
{
lean_object* v_tail_37_; 
v_tail_37_ = lean_ctor_get(v_ctors_27_, 1);
if (lean_obj_tag(v_tail_37_) == 0)
{
lean_object* v_head_38_; lean_object* v___x_39_; lean_object* v___x_40_; 
v_head_38_ = lean_ctor_get(v_ctors_27_, 0);
lean_inc(v_head_38_);
lean_dec_ref_known(v_ctors_27_, 2);
lean_inc(v_declName_7_);
v___x_39_ = l_Lean_mkCasesOnName(v_declName_7_);
lean_inc_ref(v_env_19_);
v___x_40_ = l_Lean_Compiler_getImplementedBy_x3f(v_env_19_, v___x_39_);
if (lean_obj_tag(v___x_40_) == 0)
{
lean_object* v___x_41_; 
v___x_41_ = l_Lean_Compiler_LCNF_hasTrivialStructure_x3f(v_declName_7_, v_a_3_, v_a_4_);
if (lean_obj_tag(v___x_41_) == 0)
{
lean_object* v_a_42_; lean_object* v___x_44_; uint8_t v_isShared_45_; uint8_t v_isSharedCheck_69_; 
v_a_42_ = lean_ctor_get(v___x_41_, 0);
v_isSharedCheck_69_ = !lean_is_exclusive(v___x_41_);
if (v_isSharedCheck_69_ == 0)
{
v___x_44_ = v___x_41_;
v_isShared_45_ = v_isSharedCheck_69_;
goto v_resetjp_43_;
}
else
{
lean_inc(v_a_42_);
lean_dec(v___x_41_);
v___x_44_ = lean_box(0);
v_isShared_45_ = v_isSharedCheck_69_;
goto v_resetjp_43_;
}
v_resetjp_43_:
{
if (lean_obj_tag(v_a_42_) == 0)
{
lean_object* v___x_46_; 
v___x_46_ = l_Lean_Environment_find_x3f(v_env_19_, v_head_38_, v___x_8_);
if (lean_obj_tag(v___x_46_) == 1)
{
lean_object* v_val_47_; lean_object* v___x_49_; uint8_t v_isShared_50_; uint8_t v_isSharedCheck_64_; 
v_val_47_ = lean_ctor_get(v___x_46_, 0);
v_isSharedCheck_64_ = !lean_is_exclusive(v___x_46_);
if (v_isSharedCheck_64_ == 0)
{
v___x_49_ = v___x_46_;
v_isShared_50_ = v_isSharedCheck_64_;
goto v_resetjp_48_;
}
else
{
lean_inc(v_val_47_);
lean_dec(v___x_46_);
v___x_49_ = lean_box(0);
v_isShared_50_ = v_isSharedCheck_64_;
goto v_resetjp_48_;
}
v_resetjp_48_:
{
if (lean_obj_tag(v_val_47_) == 6)
{
lean_object* v_val_51_; lean_object* v_numFields_52_; uint8_t v___x_53_; 
v_val_51_ = lean_ctor_get(v_val_47_, 0);
lean_inc_ref(v_val_51_);
lean_dec_ref_known(v_val_47_, 1);
v_numFields_52_ = lean_ctor_get(v_val_51_, 4);
v___x_53_ = lean_nat_dec_eq(v_numFields_52_, v___x_35_);
if (v___x_53_ == 0)
{
lean_object* v___x_55_; 
if (v_isShared_50_ == 0)
{
lean_ctor_set(v___x_49_, 0, v_val_51_);
v___x_55_ = v___x_49_;
goto v_reusejp_54_;
}
else
{
lean_object* v_reuseFailAlloc_59_; 
v_reuseFailAlloc_59_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_59_, 0, v_val_51_);
v___x_55_ = v_reuseFailAlloc_59_;
goto v_reusejp_54_;
}
v_reusejp_54_:
{
lean_object* v___x_57_; 
if (v_isShared_45_ == 0)
{
lean_ctor_set(v___x_44_, 0, v___x_55_);
v___x_57_ = v___x_44_;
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
lean_object* v___x_60_; lean_object* v___x_62_; 
lean_dec_ref(v_val_51_);
lean_del_object(v___x_49_);
v___x_60_ = lean_box(0);
if (v_isShared_45_ == 0)
{
lean_ctor_set(v___x_44_, 0, v___x_60_);
v___x_62_ = v___x_44_;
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
else
{
lean_del_object(v___x_49_);
lean_dec(v_val_47_);
lean_del_object(v___x_44_);
goto v___jp_15_;
}
}
}
else
{
lean_dec(v___x_46_);
lean_del_object(v___x_44_);
goto v___jp_15_;
}
}
else
{
lean_object* v___x_65_; lean_object* v___x_67_; 
lean_dec_ref_known(v_a_42_, 1);
lean_dec(v_head_38_);
lean_dec_ref(v_env_19_);
v___x_65_ = lean_box(0);
if (v_isShared_45_ == 0)
{
lean_ctor_set(v___x_44_, 0, v___x_65_);
v___x_67_ = v___x_44_;
goto v_reusejp_66_;
}
else
{
lean_object* v_reuseFailAlloc_68_; 
v_reuseFailAlloc_68_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_68_, 0, v___x_65_);
v___x_67_ = v_reuseFailAlloc_68_;
goto v_reusejp_66_;
}
v_reusejp_66_:
{
return v___x_67_;
}
}
}
}
else
{
lean_object* v_a_70_; lean_object* v___x_72_; uint8_t v_isShared_73_; uint8_t v_isSharedCheck_77_; 
lean_dec(v_head_38_);
lean_dec_ref(v_env_19_);
v_a_70_ = lean_ctor_get(v___x_41_, 0);
v_isSharedCheck_77_ = !lean_is_exclusive(v___x_41_);
if (v_isSharedCheck_77_ == 0)
{
v___x_72_ = v___x_41_;
v_isShared_73_ = v_isSharedCheck_77_;
goto v_resetjp_71_;
}
else
{
lean_inc(v_a_70_);
lean_dec(v___x_41_);
v___x_72_ = lean_box(0);
v_isShared_73_ = v_isSharedCheck_77_;
goto v_resetjp_71_;
}
v_resetjp_71_:
{
lean_object* v___x_75_; 
if (v_isShared_73_ == 0)
{
v___x_75_ = v___x_72_;
goto v_reusejp_74_;
}
else
{
lean_object* v_reuseFailAlloc_76_; 
v_reuseFailAlloc_76_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_76_, 0, v_a_70_);
v___x_75_ = v_reuseFailAlloc_76_;
goto v_reusejp_74_;
}
v_reusejp_74_:
{
return v___x_75_;
}
}
}
}
else
{
lean_object* v___x_79_; uint8_t v_isShared_80_; uint8_t v_isSharedCheck_85_; 
lean_dec(v_head_38_);
lean_dec_ref(v_env_19_);
lean_dec(v_declName_7_);
v_isSharedCheck_85_ = !lean_is_exclusive(v___x_40_);
if (v_isSharedCheck_85_ == 0)
{
lean_object* v_unused_86_; 
v_unused_86_ = lean_ctor_get(v___x_40_, 0);
lean_dec(v_unused_86_);
v___x_79_ = v___x_40_;
v_isShared_80_ = v_isSharedCheck_85_;
goto v_resetjp_78_;
}
else
{
lean_dec(v___x_40_);
v___x_79_ = lean_box(0);
v_isShared_80_ = v_isSharedCheck_85_;
goto v_resetjp_78_;
}
v_resetjp_78_:
{
lean_object* v___x_81_; lean_object* v___x_83_; 
v___x_81_ = lean_box(0);
if (v_isShared_80_ == 0)
{
lean_ctor_set_tag(v___x_79_, 0);
lean_ctor_set(v___x_79_, 0, v___x_81_);
v___x_83_ = v___x_79_;
goto v_reusejp_82_;
}
else
{
lean_object* v_reuseFailAlloc_84_; 
v_reuseFailAlloc_84_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_84_, 0, v___x_81_);
v___x_83_ = v_reuseFailAlloc_84_;
goto v_reusejp_82_;
}
v_reusejp_82_:
{
return v___x_83_;
}
}
}
}
else
{
lean_dec_ref_known(v_ctors_27_, 2);
lean_dec_ref(v_env_19_);
lean_dec(v_declName_7_);
goto v___jp_12_;
}
}
else
{
lean_dec(v_ctors_27_);
lean_dec_ref(v_env_19_);
lean_dec(v_declName_7_);
goto v___jp_12_;
}
}
}
else
{
lean_dec(v_ctors_27_);
lean_dec(v_numIndices_26_);
lean_dec_ref(v_env_19_);
lean_dec(v_declName_7_);
goto v___jp_30_;
}
}
else
{
lean_dec(v_ctors_27_);
lean_dec(v_numIndices_26_);
lean_dec_ref(v_env_19_);
lean_dec(v_declName_7_);
goto v___jp_30_;
}
v___jp_30_:
{
lean_object* v___x_31_; lean_object* v___x_33_; 
v___x_31_ = lean_box(0);
if (v_isShared_25_ == 0)
{
lean_ctor_set_tag(v___x_24_, 0);
lean_ctor_set(v___x_24_, 0, v___x_31_);
v___x_33_ = v___x_24_;
goto v_reusejp_32_;
}
else
{
lean_object* v_reuseFailAlloc_34_; 
v_reuseFailAlloc_34_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_34_, 0, v___x_31_);
v___x_33_ = v_reuseFailAlloc_34_;
goto v_reusejp_32_;
}
v_reusejp_32_:
{
return v___x_33_;
}
}
}
}
else
{
lean_dec(v_val_21_);
lean_dec_ref(v_env_19_);
lean_dec(v_declName_7_);
goto v___jp_9_;
}
}
else
{
lean_dec(v___x_20_);
lean_dec_ref(v_env_19_);
lean_dec(v_declName_7_);
goto v___jp_9_;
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
v___jp_15_:
{
lean_object* v___x_16_; lean_object* v___x_17_; 
v___x_16_ = lean_box(0);
v___x_17_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_17_, 0, v___x_16_);
return v___x_17_;
}
}
else
{
lean_object* v___x_88_; lean_object* v___x_89_; 
lean_dec(v_declName_7_);
v___x_88_ = lean_box(0);
v___x_89_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_89_, 0, v___x_88_);
return v___x_89_;
}
}
else
{
lean_object* v___x_90_; lean_object* v___x_91_; 
lean_dec_ref(v___x_6_);
v___x_90_ = lean_box(0);
v___x_91_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_91_, 0, v___x_90_);
return v___x_91_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_getStructCtor_x3f___boxed(lean_object* v_type_92_, lean_object* v_a_93_, lean_object* v_a_94_, lean_object* v_a_95_){
_start:
{
lean_object* v_res_96_; 
v_res_96_ = l_Lean_Compiler_LCNF_FlattenStructParams_getStructCtor_x3f(v_type_92_, v_a_93_, v_a_94_);
lean_dec(v_a_94_);
lean_dec_ref(v_a_93_);
lean_dec_ref(v_type_92_);
return v_res_96_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f_spec__0(size_t v_sz_97_, size_t v_i_98_, lean_object* v_bs_99_, lean_object* v___y_100_, lean_object* v___y_101_){
_start:
{
uint8_t v___x_103_; 
v___x_103_ = lean_usize_dec_lt(v_i_98_, v_sz_97_);
if (v___x_103_ == 0)
{
lean_object* v___x_104_; 
v___x_104_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_104_, 0, v_bs_99_);
return v___x_104_;
}
else
{
lean_object* v_v_105_; lean_object* v___x_106_; lean_object* v_bs_x27_107_; lean_object* v___x_108_; 
v_v_105_ = lean_array_uget(v_bs_99_, v_i_98_);
v___x_106_ = lean_unsigned_to_nat(0u);
v_bs_x27_107_ = lean_array_uset(v_bs_99_, v_i_98_, v___x_106_);
v___x_108_ = l_Lean_Compiler_LCNF_toMonoType(v_v_105_, v___y_100_, v___y_101_);
if (lean_obj_tag(v___x_108_) == 0)
{
lean_object* v_a_109_; size_t v___x_110_; size_t v___x_111_; lean_object* v___x_112_; 
v_a_109_ = lean_ctor_get(v___x_108_, 0);
lean_inc(v_a_109_);
lean_dec_ref_known(v___x_108_, 1);
v___x_110_ = ((size_t)1ULL);
v___x_111_ = lean_usize_add(v_i_98_, v___x_110_);
v___x_112_ = lean_array_uset(v_bs_x27_107_, v_i_98_, v_a_109_);
v_i_98_ = v___x_111_;
v_bs_99_ = v___x_112_;
goto _start;
}
else
{
lean_object* v_a_114_; lean_object* v___x_116_; uint8_t v_isShared_117_; uint8_t v_isSharedCheck_121_; 
lean_dec_ref(v_bs_x27_107_);
v_a_114_ = lean_ctor_get(v___x_108_, 0);
v_isSharedCheck_121_ = !lean_is_exclusive(v___x_108_);
if (v_isSharedCheck_121_ == 0)
{
v___x_116_ = v___x_108_;
v_isShared_117_ = v_isSharedCheck_121_;
goto v_resetjp_115_;
}
else
{
lean_inc(v_a_114_);
lean_dec(v___x_108_);
v___x_116_ = lean_box(0);
v_isShared_117_ = v_isSharedCheck_121_;
goto v_resetjp_115_;
}
v_resetjp_115_:
{
lean_object* v___x_119_; 
if (v_isShared_117_ == 0)
{
v___x_119_ = v___x_116_;
goto v_reusejp_118_;
}
else
{
lean_object* v_reuseFailAlloc_120_; 
v_reuseFailAlloc_120_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_120_, 0, v_a_114_);
v___x_119_ = v_reuseFailAlloc_120_;
goto v_reusejp_118_;
}
v_reusejp_118_:
{
return v___x_119_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f_spec__0___boxed(lean_object* v_sz_122_, lean_object* v_i_123_, lean_object* v_bs_124_, lean_object* v___y_125_, lean_object* v___y_126_, lean_object* v___y_127_){
_start:
{
size_t v_sz_boxed_128_; size_t v_i_boxed_129_; lean_object* v_res_130_; 
v_sz_boxed_128_ = lean_unbox_usize(v_sz_122_);
lean_dec(v_sz_122_);
v_i_boxed_129_ = lean_unbox_usize(v_i_123_);
lean_dec(v_i_123_);
v_res_130_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f_spec__0(v_sz_boxed_128_, v_i_boxed_129_, v_bs_124_, v___y_125_, v___y_126_);
lean_dec(v___y_126_);
lean_dec_ref(v___y_125_);
return v_res_130_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f___closed__0(void){
_start:
{
lean_object* v___x_131_; lean_object* v_dummy_132_; 
v___x_131_ = lean_box(0);
v_dummy_132_ = l_Lean_Expr_sort___override(v___x_131_);
return v_dummy_132_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f(lean_object* v_ctorInfo_133_, lean_object* v_type_134_, lean_object* v_a_135_, lean_object* v_a_136_){
_start:
{
lean_object* v_toConstantVal_138_; lean_object* v_numParams_139_; lean_object* v_numFields_140_; lean_object* v_nargs_141_; lean_object* v_dummy_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v_args_146_; lean_object* v___x_147_; uint8_t v___x_148_; 
v_toConstantVal_138_ = lean_ctor_get(v_ctorInfo_133_, 0);
lean_inc_ref(v_toConstantVal_138_);
v_numParams_139_ = lean_ctor_get(v_ctorInfo_133_, 3);
lean_inc(v_numParams_139_);
v_numFields_140_ = lean_ctor_get(v_ctorInfo_133_, 4);
lean_inc(v_numFields_140_);
lean_dec_ref(v_ctorInfo_133_);
v_nargs_141_ = l_Lean_Expr_getAppNumArgs(v_type_134_);
v_dummy_142_ = lean_obj_once(&l_Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f___closed__0, &l_Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f___closed__0_once, _init_l_Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f___closed__0);
lean_inc(v_nargs_141_);
v___x_143_ = lean_mk_array(v_nargs_141_, v_dummy_142_);
v___x_144_ = lean_unsigned_to_nat(1u);
v___x_145_ = lean_nat_sub(v_nargs_141_, v___x_144_);
lean_dec(v_nargs_141_);
v_args_146_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_type_134_, v___x_143_, v___x_145_);
v___x_147_ = lean_array_get_size(v_args_146_);
v___x_148_ = lean_nat_dec_eq(v___x_147_, v_numParams_139_);
lean_dec(v_numParams_139_);
if (v___x_148_ == 0)
{
lean_object* v___x_149_; lean_object* v___x_150_; 
lean_dec_ref(v_args_146_);
lean_dec(v_numFields_140_);
lean_dec_ref(v_toConstantVal_138_);
v___x_149_ = lean_box(0);
v___x_150_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_150_, 0, v___x_149_);
return v___x_150_;
}
else
{
lean_object* v_name_151_; lean_object* v___x_152_; lean_object* v___x_153_; 
v_name_151_ = lean_ctor_get(v_toConstantVal_138_, 0);
lean_inc(v_name_151_);
lean_dec_ref(v_toConstantVal_138_);
v___x_152_ = lean_box(0);
v___x_153_ = l_Lean_Compiler_LCNF_getOtherDeclBaseType(v_name_151_, v___x_152_, v_a_135_, v_a_136_);
if (lean_obj_tag(v___x_153_) == 0)
{
lean_object* v_a_154_; lean_object* v___x_155_; 
v_a_154_ = lean_ctor_get(v___x_153_, 0);
lean_inc(v_a_154_);
lean_dec_ref_known(v___x_153_, 1);
v___x_155_ = l_Lean_Compiler_LCNF_instantiateForall(v_a_154_, v_args_146_, v_a_135_, v_a_136_);
lean_dec_ref(v_args_146_);
if (lean_obj_tag(v___x_155_) == 0)
{
lean_object* v_a_156_; lean_object* v___x_158_; uint8_t v_isShared_159_; uint8_t v_isSharedCheck_187_; 
v_a_156_ = lean_ctor_get(v___x_155_, 0);
v_isSharedCheck_187_ = !lean_is_exclusive(v___x_155_);
if (v_isSharedCheck_187_ == 0)
{
v___x_158_ = v___x_155_;
v_isShared_159_ = v_isSharedCheck_187_;
goto v_resetjp_157_;
}
else
{
lean_inc(v_a_156_);
lean_dec(v___x_155_);
v___x_158_ = lean_box(0);
v_isShared_159_ = v_isSharedCheck_187_;
goto v_resetjp_157_;
}
v_resetjp_157_:
{
lean_object* v___x_160_; lean_object* v___x_161_; uint8_t v___x_162_; 
v___x_160_ = l_Lean_Compiler_LCNF_getParamTypes(v_a_156_);
v___x_161_ = lean_array_get_size(v___x_160_);
v___x_162_ = lean_nat_dec_eq(v___x_161_, v_numFields_140_);
lean_dec(v_numFields_140_);
if (v___x_162_ == 0)
{
lean_object* v___x_163_; lean_object* v___x_165_; 
lean_dec_ref(v___x_160_);
v___x_163_ = lean_box(0);
if (v_isShared_159_ == 0)
{
lean_ctor_set(v___x_158_, 0, v___x_163_);
v___x_165_ = v___x_158_;
goto v_reusejp_164_;
}
else
{
lean_object* v_reuseFailAlloc_166_; 
v_reuseFailAlloc_166_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_166_, 0, v___x_163_);
v___x_165_ = v_reuseFailAlloc_166_;
goto v_reusejp_164_;
}
v_reusejp_164_:
{
return v___x_165_;
}
}
else
{
size_t v_sz_167_; size_t v___x_168_; lean_object* v___x_169_; 
lean_del_object(v___x_158_);
v_sz_167_ = lean_array_size(v___x_160_);
v___x_168_ = ((size_t)0ULL);
v___x_169_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f_spec__0(v_sz_167_, v___x_168_, v___x_160_, v_a_135_, v_a_136_);
if (lean_obj_tag(v___x_169_) == 0)
{
lean_object* v_a_170_; lean_object* v___x_172_; uint8_t v_isShared_173_; uint8_t v_isSharedCheck_178_; 
v_a_170_ = lean_ctor_get(v___x_169_, 0);
v_isSharedCheck_178_ = !lean_is_exclusive(v___x_169_);
if (v_isSharedCheck_178_ == 0)
{
v___x_172_ = v___x_169_;
v_isShared_173_ = v_isSharedCheck_178_;
goto v_resetjp_171_;
}
else
{
lean_inc(v_a_170_);
lean_dec(v___x_169_);
v___x_172_ = lean_box(0);
v_isShared_173_ = v_isSharedCheck_178_;
goto v_resetjp_171_;
}
v_resetjp_171_:
{
lean_object* v___x_174_; lean_object* v___x_176_; 
v___x_174_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_174_, 0, v_a_170_);
if (v_isShared_173_ == 0)
{
lean_ctor_set(v___x_172_, 0, v___x_174_);
v___x_176_ = v___x_172_;
goto v_reusejp_175_;
}
else
{
lean_object* v_reuseFailAlloc_177_; 
v_reuseFailAlloc_177_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_177_, 0, v___x_174_);
v___x_176_ = v_reuseFailAlloc_177_;
goto v_reusejp_175_;
}
v_reusejp_175_:
{
return v___x_176_;
}
}
}
else
{
lean_object* v_a_179_; lean_object* v___x_181_; uint8_t v_isShared_182_; uint8_t v_isSharedCheck_186_; 
v_a_179_ = lean_ctor_get(v___x_169_, 0);
v_isSharedCheck_186_ = !lean_is_exclusive(v___x_169_);
if (v_isSharedCheck_186_ == 0)
{
v___x_181_ = v___x_169_;
v_isShared_182_ = v_isSharedCheck_186_;
goto v_resetjp_180_;
}
else
{
lean_inc(v_a_179_);
lean_dec(v___x_169_);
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
}
else
{
lean_object* v_a_188_; lean_object* v___x_190_; uint8_t v_isShared_191_; uint8_t v_isSharedCheck_195_; 
lean_dec(v_numFields_140_);
v_a_188_ = lean_ctor_get(v___x_155_, 0);
v_isSharedCheck_195_ = !lean_is_exclusive(v___x_155_);
if (v_isSharedCheck_195_ == 0)
{
v___x_190_ = v___x_155_;
v_isShared_191_ = v_isSharedCheck_195_;
goto v_resetjp_189_;
}
else
{
lean_inc(v_a_188_);
lean_dec(v___x_155_);
v___x_190_ = lean_box(0);
v_isShared_191_ = v_isSharedCheck_195_;
goto v_resetjp_189_;
}
v_resetjp_189_:
{
lean_object* v___x_193_; 
if (v_isShared_191_ == 0)
{
v___x_193_ = v___x_190_;
goto v_reusejp_192_;
}
else
{
lean_object* v_reuseFailAlloc_194_; 
v_reuseFailAlloc_194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_194_, 0, v_a_188_);
v___x_193_ = v_reuseFailAlloc_194_;
goto v_reusejp_192_;
}
v_reusejp_192_:
{
return v___x_193_;
}
}
}
}
else
{
lean_object* v_a_196_; lean_object* v___x_198_; uint8_t v_isShared_199_; uint8_t v_isSharedCheck_203_; 
lean_dec_ref(v_args_146_);
lean_dec(v_numFields_140_);
v_a_196_ = lean_ctor_get(v___x_153_, 0);
v_isSharedCheck_203_ = !lean_is_exclusive(v___x_153_);
if (v_isSharedCheck_203_ == 0)
{
v___x_198_ = v___x_153_;
v_isShared_199_ = v_isSharedCheck_203_;
goto v_resetjp_197_;
}
else
{
lean_inc(v_a_196_);
lean_dec(v___x_153_);
v___x_198_ = lean_box(0);
v_isShared_199_ = v_isSharedCheck_203_;
goto v_resetjp_197_;
}
v_resetjp_197_:
{
lean_object* v___x_201_; 
if (v_isShared_199_ == 0)
{
v___x_201_ = v___x_198_;
goto v_reusejp_200_;
}
else
{
lean_object* v_reuseFailAlloc_202_; 
v_reuseFailAlloc_202_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_202_, 0, v_a_196_);
v___x_201_ = v_reuseFailAlloc_202_;
goto v_reusejp_200_;
}
v_reusejp_200_:
{
return v___x_201_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f___boxed(lean_object* v_ctorInfo_204_, lean_object* v_type_205_, lean_object* v_a_206_, lean_object* v_a_207_, lean_object* v_a_208_){
_start:
{
lean_object* v_res_209_; 
v_res_209_ = l_Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f(v_ctorInfo_204_, v_type_205_, v_a_206_, v_a_207_);
lean_dec(v_a_207_);
lean_dec_ref(v_a_206_);
return v_res_209_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0___redArg(lean_object* v_a_210_, lean_object* v_x_211_){
_start:
{
if (lean_obj_tag(v_x_211_) == 0)
{
uint8_t v___x_212_; 
v___x_212_ = 0;
return v___x_212_;
}
else
{
lean_object* v_key_213_; lean_object* v_tail_214_; uint8_t v___x_215_; 
v_key_213_ = lean_ctor_get(v_x_211_, 0);
v_tail_214_ = lean_ctor_get(v_x_211_, 2);
v___x_215_ = l_Lean_instBEqFVarId_beq(v_key_213_, v_a_210_);
if (v___x_215_ == 0)
{
v_x_211_ = v_tail_214_;
goto _start;
}
else
{
return v___x_215_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0___redArg___boxed(lean_object* v_a_217_, lean_object* v_x_218_){
_start:
{
uint8_t v_res_219_; lean_object* v_r_220_; 
v_res_219_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0___redArg(v_a_217_, v_x_218_);
lean_dec(v_x_218_);
lean_dec(v_a_217_);
v_r_220_ = lean_box(v_res_219_);
return v_r_220_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_x_221_, lean_object* v_x_222_){
_start:
{
if (lean_obj_tag(v_x_222_) == 0)
{
return v_x_221_;
}
else
{
lean_object* v_key_223_; lean_object* v_value_224_; lean_object* v_tail_225_; lean_object* v___x_227_; uint8_t v_isShared_228_; uint8_t v_isSharedCheck_248_; 
v_key_223_ = lean_ctor_get(v_x_222_, 0);
v_value_224_ = lean_ctor_get(v_x_222_, 1);
v_tail_225_ = lean_ctor_get(v_x_222_, 2);
v_isSharedCheck_248_ = !lean_is_exclusive(v_x_222_);
if (v_isSharedCheck_248_ == 0)
{
v___x_227_ = v_x_222_;
v_isShared_228_ = v_isSharedCheck_248_;
goto v_resetjp_226_;
}
else
{
lean_inc(v_tail_225_);
lean_inc(v_value_224_);
lean_inc(v_key_223_);
lean_dec(v_x_222_);
v___x_227_ = lean_box(0);
v_isShared_228_ = v_isSharedCheck_248_;
goto v_resetjp_226_;
}
v_resetjp_226_:
{
lean_object* v___x_229_; uint64_t v___x_230_; uint64_t v___x_231_; uint64_t v___x_232_; uint64_t v_fold_233_; uint64_t v___x_234_; uint64_t v___x_235_; uint64_t v___x_236_; size_t v___x_237_; size_t v___x_238_; size_t v___x_239_; size_t v___x_240_; size_t v___x_241_; lean_object* v___x_242_; lean_object* v___x_244_; 
v___x_229_ = lean_array_get_size(v_x_221_);
v___x_230_ = l_Lean_instHashableFVarId_hash(v_key_223_);
v___x_231_ = 32ULL;
v___x_232_ = lean_uint64_shift_right(v___x_230_, v___x_231_);
v_fold_233_ = lean_uint64_xor(v___x_230_, v___x_232_);
v___x_234_ = 16ULL;
v___x_235_ = lean_uint64_shift_right(v_fold_233_, v___x_234_);
v___x_236_ = lean_uint64_xor(v_fold_233_, v___x_235_);
v___x_237_ = lean_uint64_to_usize(v___x_236_);
v___x_238_ = lean_usize_of_nat(v___x_229_);
v___x_239_ = ((size_t)1ULL);
v___x_240_ = lean_usize_sub(v___x_238_, v___x_239_);
v___x_241_ = lean_usize_land(v___x_237_, v___x_240_);
v___x_242_ = lean_array_uget_borrowed(v_x_221_, v___x_241_);
lean_inc(v___x_242_);
if (v_isShared_228_ == 0)
{
lean_ctor_set(v___x_227_, 2, v___x_242_);
v___x_244_ = v___x_227_;
goto v_reusejp_243_;
}
else
{
lean_object* v_reuseFailAlloc_247_; 
v_reuseFailAlloc_247_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_247_, 0, v_key_223_);
lean_ctor_set(v_reuseFailAlloc_247_, 1, v_value_224_);
lean_ctor_set(v_reuseFailAlloc_247_, 2, v___x_242_);
v___x_244_ = v_reuseFailAlloc_247_;
goto v_reusejp_243_;
}
v_reusejp_243_:
{
lean_object* v___x_245_; 
v___x_245_ = lean_array_uset(v_x_221_, v___x_241_, v___x_244_);
v_x_221_ = v___x_245_;
v_x_222_ = v_tail_225_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2___redArg___usize(size_t v_i_249_, lean_object* v_source_250_, lean_object* v_target_251_){
_start:
{
size_t v___x_252_; uint8_t v___x_253_; 
v___x_252_ = lean_array_size(v_source_250_);
v___x_253_ = lean_usize_dec_lt(v_i_249_, v___x_252_);
if (v___x_253_ == 0)
{
lean_dec_ref(v_source_250_);
return v_target_251_;
}
else
{
lean_object* v_es_254_; lean_object* v___x_255_; lean_object* v_source_256_; lean_object* v_target_257_; size_t v___x_258_; size_t v___x_259_; 
v_es_254_ = lean_array_uget(v_source_250_, v_i_249_);
v___x_255_ = lean_box(0);
v_source_256_ = lean_array_uset(v_source_250_, v_i_249_, v___x_255_);
v_target_257_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2_spec__3___redArg(v_target_251_, v_es_254_);
v___x_258_ = ((size_t)1ULL);
v___x_259_ = lean_usize_add(v_i_249_, v___x_258_);
v_i_249_ = v___x_259_;
v_source_250_ = v_source_256_;
v_target_251_ = v_target_257_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2___redArg(lean_object* v_i_261_, lean_object* v_source_262_, lean_object* v_target_263_){
_start:
{
uint8_t v___x_264_; 
v___x_264_ = lean_is_scalar(v_i_261_);
if (v___x_264_ == 0)
{
lean_object* v___x_265_; uint8_t v___x_266_; 
v___x_265_ = lean_array_get_size(v_source_262_);
v___x_266_ = lean_nat_dec_lt(v_i_261_, v___x_265_);
if (v___x_266_ == 0)
{
lean_dec_ref(v_source_262_);
lean_dec(v_i_261_);
return v_target_263_;
}
else
{
lean_object* v_es_267_; lean_object* v___x_268_; lean_object* v_source_269_; lean_object* v_target_270_; lean_object* v___x_271_; lean_object* v___x_272_; 
v_es_267_ = lean_array_fget(v_source_262_, v_i_261_);
v___x_268_ = lean_box(0);
v_source_269_ = lean_array_fset(v_source_262_, v_i_261_, v___x_268_);
v_target_270_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2_spec__3___redArg(v_target_263_, v_es_267_);
v___x_271_ = lean_unsigned_to_nat(1u);
v___x_272_ = lean_nat_add(v_i_261_, v___x_271_);
lean_dec(v_i_261_);
v_i_261_ = v___x_272_;
v_source_262_ = v_source_269_;
v_target_263_ = v_target_270_;
goto _start;
}
}
else
{
size_t v___x_274_; lean_object* v___x_275_; 
v___x_274_ = lean_usize_of_nat(v_i_261_);
lean_dec(v_i_261_);
v___x_275_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2___redArg___usize(v___x_274_, v_source_262_, v_target_263_);
return v___x_275_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_i_276_, lean_object* v_source_277_, lean_object* v_target_278_){
_start:
{
size_t v_i_boxed_279_; lean_object* v_res_280_; 
v_i_boxed_279_ = lean_unbox_usize(v_i_276_);
lean_dec(v_i_276_);
v_res_280_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2___redArg___usize(v_i_boxed_279_, v_source_277_, v_target_278_);
return v_res_280_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1___redArg(lean_object* v_data_281_){
_start:
{
lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v_nbuckets_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; 
v___x_282_ = lean_array_get_size(v_data_281_);
v___x_283_ = lean_unsigned_to_nat(2u);
v_nbuckets_284_ = lean_nat_mul(v___x_282_, v___x_283_);
v___x_285_ = lean_unsigned_to_nat(0u);
v___x_286_ = lean_box(0);
v___x_287_ = lean_mk_array(v_nbuckets_284_, v___x_286_);
v___x_288_ = lean_array_propagate_mark(v_data_281_, v___x_287_);
v___x_289_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2___redArg(v___x_285_, v_data_281_, v___x_288_);
return v___x_289_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0___redArg(lean_object* v_m_290_, lean_object* v_a_291_, lean_object* v_b_292_){
_start:
{
lean_object* v_size_293_; lean_object* v_buckets_294_; lean_object* v___x_295_; uint64_t v___x_296_; uint64_t v___x_297_; uint64_t v___x_298_; uint64_t v_fold_299_; uint64_t v___x_300_; uint64_t v___x_301_; uint64_t v___x_302_; size_t v___x_303_; size_t v___x_304_; size_t v___x_305_; size_t v___x_306_; size_t v___x_307_; lean_object* v_bkt_308_; uint8_t v___x_309_; 
v_size_293_ = lean_ctor_get(v_m_290_, 0);
v_buckets_294_ = lean_ctor_get(v_m_290_, 1);
v___x_295_ = lean_array_get_size(v_buckets_294_);
v___x_296_ = l_Lean_instHashableFVarId_hash(v_a_291_);
v___x_297_ = 32ULL;
v___x_298_ = lean_uint64_shift_right(v___x_296_, v___x_297_);
v_fold_299_ = lean_uint64_xor(v___x_296_, v___x_298_);
v___x_300_ = 16ULL;
v___x_301_ = lean_uint64_shift_right(v_fold_299_, v___x_300_);
v___x_302_ = lean_uint64_xor(v_fold_299_, v___x_301_);
v___x_303_ = lean_uint64_to_usize(v___x_302_);
v___x_304_ = lean_usize_of_nat(v___x_295_);
v___x_305_ = ((size_t)1ULL);
v___x_306_ = lean_usize_sub(v___x_304_, v___x_305_);
v___x_307_ = lean_usize_land(v___x_303_, v___x_306_);
v_bkt_308_ = lean_array_uget_borrowed(v_buckets_294_, v___x_307_);
v___x_309_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0___redArg(v_a_291_, v_bkt_308_);
if (v___x_309_ == 0)
{
lean_object* v___x_311_; uint8_t v_isShared_312_; uint8_t v_isSharedCheck_330_; 
lean_inc_ref(v_buckets_294_);
lean_inc(v_size_293_);
v_isSharedCheck_330_ = !lean_is_exclusive(v_m_290_);
if (v_isSharedCheck_330_ == 0)
{
lean_object* v_unused_331_; lean_object* v_unused_332_; 
v_unused_331_ = lean_ctor_get(v_m_290_, 1);
lean_dec(v_unused_331_);
v_unused_332_ = lean_ctor_get(v_m_290_, 0);
lean_dec(v_unused_332_);
v___x_311_ = v_m_290_;
v_isShared_312_ = v_isSharedCheck_330_;
goto v_resetjp_310_;
}
else
{
lean_dec(v_m_290_);
v___x_311_ = lean_box(0);
v_isShared_312_ = v_isSharedCheck_330_;
goto v_resetjp_310_;
}
v_resetjp_310_:
{
lean_object* v___x_313_; lean_object* v_size_x27_314_; lean_object* v___x_315_; lean_object* v_buckets_x27_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; uint8_t v___x_322_; 
v___x_313_ = lean_unsigned_to_nat(1u);
v_size_x27_314_ = lean_nat_add(v_size_293_, v___x_313_);
lean_dec(v_size_293_);
lean_inc(v_bkt_308_);
v___x_315_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_315_, 0, v_a_291_);
lean_ctor_set(v___x_315_, 1, v_b_292_);
lean_ctor_set(v___x_315_, 2, v_bkt_308_);
v_buckets_x27_316_ = lean_array_uset(v_buckets_294_, v___x_307_, v___x_315_);
v___x_317_ = lean_unsigned_to_nat(4u);
v___x_318_ = lean_nat_mul(v_size_x27_314_, v___x_317_);
v___x_319_ = lean_unsigned_to_nat(3u);
v___x_320_ = lean_nat_div(v___x_318_, v___x_319_);
lean_dec(v___x_318_);
v___x_321_ = lean_array_get_size(v_buckets_x27_316_);
v___x_322_ = lean_nat_dec_le(v___x_320_, v___x_321_);
lean_dec(v___x_320_);
if (v___x_322_ == 0)
{
lean_object* v_val_323_; lean_object* v___x_325_; 
v_val_323_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1___redArg(v_buckets_x27_316_);
if (v_isShared_312_ == 0)
{
lean_ctor_set(v___x_311_, 1, v_val_323_);
lean_ctor_set(v___x_311_, 0, v_size_x27_314_);
v___x_325_ = v___x_311_;
goto v_reusejp_324_;
}
else
{
lean_object* v_reuseFailAlloc_326_; 
v_reuseFailAlloc_326_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_326_, 0, v_size_x27_314_);
lean_ctor_set(v_reuseFailAlloc_326_, 1, v_val_323_);
v___x_325_ = v_reuseFailAlloc_326_;
goto v_reusejp_324_;
}
v_reusejp_324_:
{
return v___x_325_;
}
}
else
{
lean_object* v___x_328_; 
if (v_isShared_312_ == 0)
{
lean_ctor_set(v___x_311_, 1, v_buckets_x27_316_);
lean_ctor_set(v___x_311_, 0, v_size_x27_314_);
v___x_328_ = v___x_311_;
goto v_reusejp_327_;
}
else
{
lean_object* v_reuseFailAlloc_329_; 
v_reuseFailAlloc_329_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_329_, 0, v_size_x27_314_);
lean_ctor_set(v_reuseFailAlloc_329_, 1, v_buckets_x27_316_);
v___x_328_ = v_reuseFailAlloc_329_;
goto v_reusejp_327_;
}
v_reusejp_327_:
{
return v___x_328_;
}
}
}
}
else
{
lean_dec(v_b_292_);
lean_dec(v_a_291_);
return v_m_290_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_markEscaping___redArg(lean_object* v_fvarId_333_, lean_object* v_a_334_){
_start:
{
lean_object* v_escaping_335_; lean_object* v_fields_336_; lean_object* v___x_338_; uint8_t v_isShared_339_; uint8_t v_isSharedCheck_346_; 
v_escaping_335_ = lean_ctor_get(v_a_334_, 0);
v_fields_336_ = lean_ctor_get(v_a_334_, 1);
v_isSharedCheck_346_ = !lean_is_exclusive(v_a_334_);
if (v_isSharedCheck_346_ == 0)
{
v___x_338_ = v_a_334_;
v_isShared_339_ = v_isSharedCheck_346_;
goto v_resetjp_337_;
}
else
{
lean_inc(v_fields_336_);
lean_inc(v_escaping_335_);
lean_dec(v_a_334_);
v___x_338_ = lean_box(0);
v_isShared_339_ = v_isSharedCheck_346_;
goto v_resetjp_337_;
}
v_resetjp_337_:
{
lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_343_; 
v___x_340_ = lean_box(0);
v___x_341_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0___redArg(v_escaping_335_, v_fvarId_333_, v___x_340_);
if (v_isShared_339_ == 0)
{
lean_ctor_set(v___x_338_, 0, v___x_341_);
v___x_343_ = v___x_338_;
goto v_reusejp_342_;
}
else
{
lean_object* v_reuseFailAlloc_345_; 
v_reuseFailAlloc_345_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_345_, 0, v___x_341_);
lean_ctor_set(v_reuseFailAlloc_345_, 1, v_fields_336_);
v___x_343_ = v_reuseFailAlloc_345_;
goto v_reusejp_342_;
}
v_reusejp_342_:
{
lean_object* v___x_344_; 
v___x_344_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_344_, 0, v___x_340_);
lean_ctor_set(v___x_344_, 1, v___x_343_);
return v___x_344_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_markEscaping(lean_object* v_fvarId_347_, lean_object* v_a_348_, lean_object* v_a_349_){
_start:
{
lean_object* v___x_350_; 
v___x_350_ = l_Lean_Compiler_LCNF_FlattenStructParams_markEscaping___redArg(v_fvarId_347_, v_a_349_);
return v___x_350_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_markEscaping___boxed(lean_object* v_fvarId_351_, lean_object* v_a_352_, lean_object* v_a_353_){
_start:
{
lean_object* v_res_354_; 
v_res_354_ = l_Lean_Compiler_LCNF_FlattenStructParams_markEscaping(v_fvarId_351_, v_a_352_, v_a_353_);
lean_dec(v_a_352_);
return v_res_354_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0(lean_object* v_00_u03b2_355_, lean_object* v_m_356_, lean_object* v_a_357_, lean_object* v_b_358_){
_start:
{
lean_object* v___x_359_; 
v___x_359_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0___redArg(v_m_356_, v_a_357_, v_b_358_);
return v___x_359_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0(lean_object* v_00_u03b2_360_, lean_object* v_a_361_, lean_object* v_x_362_){
_start:
{
uint8_t v___x_363_; 
v___x_363_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0___redArg(v_a_361_, v_x_362_);
return v___x_363_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0___boxed(lean_object* v_00_u03b2_364_, lean_object* v_a_365_, lean_object* v_x_366_){
_start:
{
uint8_t v_res_367_; lean_object* v_r_368_; 
v_res_367_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0(v_00_u03b2_364_, v_a_365_, v_x_366_);
lean_dec(v_x_366_);
lean_dec(v_a_365_);
v_r_368_ = lean_box(v_res_367_);
return v_r_368_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1(lean_object* v_00_u03b2_369_, lean_object* v_data_370_){
_start:
{
lean_object* v___x_371_; 
v___x_371_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1___redArg(v_data_370_);
return v___x_371_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_372_, lean_object* v_i_373_, lean_object* v_source_374_, lean_object* v_target_375_){
_start:
{
lean_object* v___x_376_; 
v___x_376_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2___redArg(v_i_373_, v_source_374_, v_target_375_);
return v___x_376_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_377_, lean_object* v_x_378_, lean_object* v_x_379_){
_start:
{
lean_object* v___x_380_; 
v___x_380_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1_spec__2_spec__3___redArg(v_x_378_, v_x_379_);
return v___x_380_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_markArg___redArg(lean_object* v_arg_381_, lean_object* v_a_382_){
_start:
{
if (lean_obj_tag(v_arg_381_) == 1)
{
lean_object* v_fvarId_383_; lean_object* v___x_384_; 
v_fvarId_383_ = lean_ctor_get(v_arg_381_, 0);
lean_inc(v_fvarId_383_);
lean_dec_ref_known(v_arg_381_, 1);
v___x_384_ = l_Lean_Compiler_LCNF_FlattenStructParams_markEscaping___redArg(v_fvarId_383_, v_a_382_);
return v___x_384_;
}
else
{
lean_object* v___x_385_; lean_object* v___x_386_; 
lean_dec(v_arg_381_);
v___x_385_ = lean_box(0);
v___x_386_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_386_, 0, v___x_385_);
lean_ctor_set(v___x_386_, 1, v_a_382_);
return v___x_386_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_markArg(lean_object* v_arg_387_, lean_object* v_a_388_, lean_object* v_a_389_){
_start:
{
lean_object* v___x_390_; 
v___x_390_ = l_Lean_Compiler_LCNF_FlattenStructParams_markArg___redArg(v_arg_387_, v_a_389_);
return v___x_390_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_markArg___boxed(lean_object* v_arg_391_, lean_object* v_a_392_, lean_object* v_a_393_){
_start:
{
lean_object* v_res_394_; 
v_res_394_ = l_Lean_Compiler_LCNF_FlattenStructParams_markArg(v_arg_391_, v_a_392_, v_a_393_);
lean_dec(v_a_392_);
return v_res_394_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0___redArg(lean_object* v_as_395_, size_t v_i_396_, size_t v_stop_397_, lean_object* v_b_398_, lean_object* v___y_399_){
_start:
{
uint8_t v___x_400_; 
v___x_400_ = lean_usize_dec_eq(v_i_396_, v_stop_397_);
if (v___x_400_ == 0)
{
lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v_fst_403_; lean_object* v_snd_404_; size_t v___x_405_; size_t v___x_406_; 
v___x_401_ = lean_array_uget_borrowed(v_as_395_, v_i_396_);
lean_inc(v___x_401_);
v___x_402_ = l_Lean_Compiler_LCNF_FlattenStructParams_markArg___redArg(v___x_401_, v___y_399_);
v_fst_403_ = lean_ctor_get(v___x_402_, 0);
lean_inc(v_fst_403_);
v_snd_404_ = lean_ctor_get(v___x_402_, 1);
lean_inc(v_snd_404_);
lean_dec_ref(v___x_402_);
v___x_405_ = ((size_t)1ULL);
v___x_406_ = lean_usize_add(v_i_396_, v___x_405_);
v_i_396_ = v___x_406_;
v_b_398_ = v_fst_403_;
v___y_399_ = v_snd_404_;
goto _start;
}
else
{
lean_object* v___x_408_; 
v___x_408_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_408_, 0, v_b_398_);
lean_ctor_set(v___x_408_, 1, v___y_399_);
return v___x_408_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0___redArg___boxed(lean_object* v_as_409_, lean_object* v_i_410_, lean_object* v_stop_411_, lean_object* v_b_412_, lean_object* v___y_413_){
_start:
{
size_t v_i_boxed_414_; size_t v_stop_boxed_415_; lean_object* v_res_416_; 
v_i_boxed_414_ = lean_unbox_usize(v_i_410_);
lean_dec(v_i_410_);
v_stop_boxed_415_ = lean_unbox_usize(v_stop_411_);
lean_dec(v_stop_411_);
v_res_416_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0___redArg(v_as_409_, v_i_boxed_414_, v_stop_boxed_415_, v_b_412_, v___y_413_);
lean_dec_ref(v_as_409_);
return v_res_416_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4_spec__5___redArg(lean_object* v_a_417_, lean_object* v_b_418_, lean_object* v_x_419_){
_start:
{
if (lean_obj_tag(v_x_419_) == 0)
{
lean_dec(v_b_418_);
lean_dec(v_a_417_);
return v_x_419_;
}
else
{
lean_object* v_key_420_; lean_object* v_value_421_; lean_object* v_tail_422_; lean_object* v___x_424_; uint8_t v_isShared_425_; uint8_t v_isSharedCheck_434_; 
v_key_420_ = lean_ctor_get(v_x_419_, 0);
v_value_421_ = lean_ctor_get(v_x_419_, 1);
v_tail_422_ = lean_ctor_get(v_x_419_, 2);
v_isSharedCheck_434_ = !lean_is_exclusive(v_x_419_);
if (v_isSharedCheck_434_ == 0)
{
v___x_424_ = v_x_419_;
v_isShared_425_ = v_isSharedCheck_434_;
goto v_resetjp_423_;
}
else
{
lean_inc(v_tail_422_);
lean_inc(v_value_421_);
lean_inc(v_key_420_);
lean_dec(v_x_419_);
v___x_424_ = lean_box(0);
v_isShared_425_ = v_isSharedCheck_434_;
goto v_resetjp_423_;
}
v_resetjp_423_:
{
uint8_t v___x_426_; 
v___x_426_ = l_Lean_instBEqFVarId_beq(v_key_420_, v_a_417_);
if (v___x_426_ == 0)
{
lean_object* v___x_427_; lean_object* v___x_429_; 
v___x_427_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4_spec__5___redArg(v_a_417_, v_b_418_, v_tail_422_);
if (v_isShared_425_ == 0)
{
lean_ctor_set(v___x_424_, 2, v___x_427_);
v___x_429_ = v___x_424_;
goto v_reusejp_428_;
}
else
{
lean_object* v_reuseFailAlloc_430_; 
v_reuseFailAlloc_430_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_430_, 0, v_key_420_);
lean_ctor_set(v_reuseFailAlloc_430_, 1, v_value_421_);
lean_ctor_set(v_reuseFailAlloc_430_, 2, v___x_427_);
v___x_429_ = v_reuseFailAlloc_430_;
goto v_reusejp_428_;
}
v_reusejp_428_:
{
return v___x_429_;
}
}
else
{
lean_object* v___x_432_; 
lean_dec(v_value_421_);
lean_dec(v_key_420_);
if (v_isShared_425_ == 0)
{
lean_ctor_set(v___x_424_, 1, v_b_418_);
lean_ctor_set(v___x_424_, 0, v_a_417_);
v___x_432_ = v___x_424_;
goto v_reusejp_431_;
}
else
{
lean_object* v_reuseFailAlloc_433_; 
v_reuseFailAlloc_433_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_433_, 0, v_a_417_);
lean_ctor_set(v_reuseFailAlloc_433_, 1, v_b_418_);
lean_ctor_set(v_reuseFailAlloc_433_, 2, v_tail_422_);
v___x_432_ = v_reuseFailAlloc_433_;
goto v_reusejp_431_;
}
v_reusejp_431_:
{
return v___x_432_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4___redArg(lean_object* v_m_435_, lean_object* v_a_436_, lean_object* v_b_437_){
_start:
{
lean_object* v_size_438_; lean_object* v_buckets_439_; lean_object* v___x_441_; uint8_t v_isShared_442_; uint8_t v_isSharedCheck_482_; 
v_size_438_ = lean_ctor_get(v_m_435_, 0);
v_buckets_439_ = lean_ctor_get(v_m_435_, 1);
v_isSharedCheck_482_ = !lean_is_exclusive(v_m_435_);
if (v_isSharedCheck_482_ == 0)
{
v___x_441_ = v_m_435_;
v_isShared_442_ = v_isSharedCheck_482_;
goto v_resetjp_440_;
}
else
{
lean_inc(v_buckets_439_);
lean_inc(v_size_438_);
lean_dec(v_m_435_);
v___x_441_ = lean_box(0);
v_isShared_442_ = v_isSharedCheck_482_;
goto v_resetjp_440_;
}
v_resetjp_440_:
{
lean_object* v___x_443_; uint64_t v___x_444_; uint64_t v___x_445_; uint64_t v___x_446_; uint64_t v_fold_447_; uint64_t v___x_448_; uint64_t v___x_449_; uint64_t v___x_450_; size_t v___x_451_; size_t v___x_452_; size_t v___x_453_; size_t v___x_454_; size_t v___x_455_; lean_object* v_bkt_456_; uint8_t v___x_457_; 
v___x_443_ = lean_array_get_size(v_buckets_439_);
v___x_444_ = l_Lean_instHashableFVarId_hash(v_a_436_);
v___x_445_ = 32ULL;
v___x_446_ = lean_uint64_shift_right(v___x_444_, v___x_445_);
v_fold_447_ = lean_uint64_xor(v___x_444_, v___x_446_);
v___x_448_ = 16ULL;
v___x_449_ = lean_uint64_shift_right(v_fold_447_, v___x_448_);
v___x_450_ = lean_uint64_xor(v_fold_447_, v___x_449_);
v___x_451_ = lean_uint64_to_usize(v___x_450_);
v___x_452_ = lean_usize_of_nat(v___x_443_);
v___x_453_ = ((size_t)1ULL);
v___x_454_ = lean_usize_sub(v___x_452_, v___x_453_);
v___x_455_ = lean_usize_land(v___x_451_, v___x_454_);
v_bkt_456_ = lean_array_uget_borrowed(v_buckets_439_, v___x_455_);
v___x_457_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0___redArg(v_a_436_, v_bkt_456_);
if (v___x_457_ == 0)
{
lean_object* v___x_458_; lean_object* v_size_x27_459_; lean_object* v___x_460_; lean_object* v_buckets_x27_461_; lean_object* v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; uint8_t v___x_467_; 
v___x_458_ = lean_unsigned_to_nat(1u);
v_size_x27_459_ = lean_nat_add(v_size_438_, v___x_458_);
lean_dec(v_size_438_);
lean_inc(v_bkt_456_);
v___x_460_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_460_, 0, v_a_436_);
lean_ctor_set(v___x_460_, 1, v_b_437_);
lean_ctor_set(v___x_460_, 2, v_bkt_456_);
v_buckets_x27_461_ = lean_array_uset(v_buckets_439_, v___x_455_, v___x_460_);
v___x_462_ = lean_unsigned_to_nat(4u);
v___x_463_ = lean_nat_mul(v_size_x27_459_, v___x_462_);
v___x_464_ = lean_unsigned_to_nat(3u);
v___x_465_ = lean_nat_div(v___x_463_, v___x_464_);
lean_dec(v___x_463_);
v___x_466_ = lean_array_get_size(v_buckets_x27_461_);
v___x_467_ = lean_nat_dec_le(v___x_465_, v___x_466_);
lean_dec(v___x_465_);
if (v___x_467_ == 0)
{
lean_object* v_val_468_; lean_object* v___x_470_; 
v_val_468_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__1___redArg(v_buckets_x27_461_);
if (v_isShared_442_ == 0)
{
lean_ctor_set(v___x_441_, 1, v_val_468_);
lean_ctor_set(v___x_441_, 0, v_size_x27_459_);
v___x_470_ = v___x_441_;
goto v_reusejp_469_;
}
else
{
lean_object* v_reuseFailAlloc_471_; 
v_reuseFailAlloc_471_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_471_, 0, v_size_x27_459_);
lean_ctor_set(v_reuseFailAlloc_471_, 1, v_val_468_);
v___x_470_ = v_reuseFailAlloc_471_;
goto v_reusejp_469_;
}
v_reusejp_469_:
{
return v___x_470_;
}
}
else
{
lean_object* v___x_473_; 
if (v_isShared_442_ == 0)
{
lean_ctor_set(v___x_441_, 1, v_buckets_x27_461_);
lean_ctor_set(v___x_441_, 0, v_size_x27_459_);
v___x_473_ = v___x_441_;
goto v_reusejp_472_;
}
else
{
lean_object* v_reuseFailAlloc_474_; 
v_reuseFailAlloc_474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_474_, 0, v_size_x27_459_);
lean_ctor_set(v_reuseFailAlloc_474_, 1, v_buckets_x27_461_);
v___x_473_ = v_reuseFailAlloc_474_;
goto v_reusejp_472_;
}
v_reusejp_472_:
{
return v___x_473_;
}
}
}
else
{
lean_object* v___x_475_; lean_object* v_buckets_x27_476_; lean_object* v___x_477_; lean_object* v___x_478_; lean_object* v___x_480_; 
lean_inc(v_bkt_456_);
v___x_475_ = lean_box(0);
v_buckets_x27_476_ = lean_array_uset(v_buckets_439_, v___x_455_, v___x_475_);
v___x_477_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4_spec__5___redArg(v_a_436_, v_b_437_, v_bkt_456_);
v___x_478_ = lean_array_uset(v_buckets_x27_476_, v___x_455_, v___x_477_);
if (v_isShared_442_ == 0)
{
lean_ctor_set(v___x_441_, 1, v___x_478_);
v___x_480_ = v___x_441_;
goto v_reusejp_479_;
}
else
{
lean_object* v_reuseFailAlloc_481_; 
v_reuseFailAlloc_481_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_481_, 0, v_size_438_);
lean_ctor_set(v_reuseFailAlloc_481_, 1, v___x_478_);
v___x_480_ = v_reuseFailAlloc_481_;
goto v_reusejp_479_;
}
v_reusejp_479_:
{
return v___x_480_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__2(size_t v_sz_483_, size_t v_i_484_, lean_object* v_bs_485_){
_start:
{
uint8_t v___x_486_; 
v___x_486_ = lean_usize_dec_lt(v_i_484_, v_sz_483_);
if (v___x_486_ == 0)
{
return v_bs_485_;
}
else
{
lean_object* v_v_487_; lean_object* v_fvarId_488_; lean_object* v___x_489_; lean_object* v_bs_x27_490_; size_t v___x_491_; size_t v___x_492_; lean_object* v___x_493_; 
v_v_487_ = lean_array_uget_borrowed(v_bs_485_, v_i_484_);
v_fvarId_488_ = lean_ctor_get(v_v_487_, 0);
lean_inc(v_fvarId_488_);
v___x_489_ = lean_unsigned_to_nat(0u);
v_bs_x27_490_ = lean_array_uset(v_bs_485_, v_i_484_, v___x_489_);
v___x_491_ = ((size_t)1ULL);
v___x_492_ = lean_usize_add(v_i_484_, v___x_491_);
v___x_493_ = lean_array_uset(v_bs_x27_490_, v_i_484_, v_fvarId_488_);
v_i_484_ = v___x_492_;
v_bs_485_ = v___x_493_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__2___boxed(lean_object* v_sz_495_, lean_object* v_i_496_, lean_object* v_bs_497_){
_start:
{
size_t v_sz_boxed_498_; size_t v_i_boxed_499_; lean_object* v_res_500_; 
v_sz_boxed_498_ = lean_unbox_usize(v_sz_495_);
lean_dec(v_sz_495_);
v_i_boxed_499_ = lean_unbox_usize(v_i_496_);
lean_dec(v_i_496_);
v_res_500_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__2(v_sz_boxed_498_, v_i_boxed_499_, v_bs_497_);
return v_res_500_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3_spec__3___redArg(lean_object* v_a_501_, lean_object* v_fallback_502_, lean_object* v_x_503_){
_start:
{
if (lean_obj_tag(v_x_503_) == 0)
{
lean_inc(v_fallback_502_);
return v_fallback_502_;
}
else
{
lean_object* v_key_504_; lean_object* v_value_505_; lean_object* v_tail_506_; uint8_t v___x_507_; 
v_key_504_ = lean_ctor_get(v_x_503_, 0);
v_value_505_ = lean_ctor_get(v_x_503_, 1);
v_tail_506_ = lean_ctor_get(v_x_503_, 2);
v___x_507_ = l_Lean_instBEqFVarId_beq(v_key_504_, v_a_501_);
if (v___x_507_ == 0)
{
v_x_503_ = v_tail_506_;
goto _start;
}
else
{
lean_inc(v_value_505_);
return v_value_505_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3_spec__3___redArg___boxed(lean_object* v_a_509_, lean_object* v_fallback_510_, lean_object* v_x_511_){
_start:
{
lean_object* v_res_512_; 
v_res_512_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3_spec__3___redArg(v_a_509_, v_fallback_510_, v_x_511_);
lean_dec(v_x_511_);
lean_dec(v_fallback_510_);
lean_dec(v_a_509_);
return v_res_512_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3___redArg(lean_object* v_m_513_, lean_object* v_a_514_, lean_object* v_fallback_515_){
_start:
{
lean_object* v_buckets_516_; lean_object* v___x_517_; uint64_t v___x_518_; uint64_t v___x_519_; uint64_t v___x_520_; uint64_t v_fold_521_; uint64_t v___x_522_; uint64_t v___x_523_; uint64_t v___x_524_; size_t v___x_525_; size_t v___x_526_; size_t v___x_527_; size_t v___x_528_; size_t v___x_529_; lean_object* v___x_530_; lean_object* v___x_531_; 
v_buckets_516_ = lean_ctor_get(v_m_513_, 1);
v___x_517_ = lean_array_get_size(v_buckets_516_);
v___x_518_ = l_Lean_instHashableFVarId_hash(v_a_514_);
v___x_519_ = 32ULL;
v___x_520_ = lean_uint64_shift_right(v___x_518_, v___x_519_);
v_fold_521_ = lean_uint64_xor(v___x_518_, v___x_520_);
v___x_522_ = 16ULL;
v___x_523_ = lean_uint64_shift_right(v_fold_521_, v___x_522_);
v___x_524_ = lean_uint64_xor(v_fold_521_, v___x_523_);
v___x_525_ = lean_uint64_to_usize(v___x_524_);
v___x_526_ = lean_usize_of_nat(v___x_517_);
v___x_527_ = ((size_t)1ULL);
v___x_528_ = lean_usize_sub(v___x_526_, v___x_527_);
v___x_529_ = lean_usize_land(v___x_525_, v___x_528_);
v___x_530_ = lean_array_uget_borrowed(v_buckets_516_, v___x_529_);
v___x_531_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3_spec__3___redArg(v_a_514_, v_fallback_515_, v___x_530_);
return v___x_531_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3___redArg___boxed(lean_object* v_m_532_, lean_object* v_a_533_, lean_object* v_fallback_534_){
_start:
{
lean_object* v_res_535_; 
v_res_535_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3___redArg(v_m_532_, v_a_533_, v_fallback_534_);
lean_dec(v_fallback_534_);
lean_dec(v_a_533_);
lean_dec_ref(v_m_532_);
return v_res_535_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_collectUses(lean_object* v_code_538_, lean_object* v_a_539_, lean_object* v_a_540_){
_start:
{
lean_object* v_decl_542_; lean_object* v_k_543_; lean_object* v___y_544_; lean_object* v___y_545_; 
switch(lean_obj_tag(v_code_538_))
{
case 0:
{
lean_object* v_decl_550_; lean_object* v_value_551_; 
v_decl_550_ = lean_ctor_get(v_code_538_, 0);
v_value_551_ = lean_ctor_get(v_decl_550_, 3);
switch(lean_obj_tag(v_value_551_))
{
case 2:
{
lean_object* v_k_552_; lean_object* v_struct_553_; lean_object* v___x_554_; lean_object* v_snd_555_; 
lean_inc_ref(v_value_551_);
v_k_552_ = lean_ctor_get(v_code_538_, 1);
lean_inc_ref(v_k_552_);
lean_dec_ref_known(v_code_538_, 2);
v_struct_553_ = lean_ctor_get(v_value_551_, 2);
lean_inc(v_struct_553_);
lean_dec_ref_known(v_value_551_, 3);
v___x_554_ = l_Lean_Compiler_LCNF_FlattenStructParams_markEscaping___redArg(v_struct_553_, v_a_540_);
v_snd_555_ = lean_ctor_get(v___x_554_, 1);
lean_inc(v_snd_555_);
lean_dec_ref(v___x_554_);
v_code_538_ = v_k_552_;
v_a_540_ = v_snd_555_;
goto _start;
}
case 3:
{
lean_object* v_k_557_; lean_object* v_declName_558_; lean_object* v_args_559_; uint8_t v___x_560_; 
lean_inc_ref(v_value_551_);
v_k_557_ = lean_ctor_get(v_code_538_, 1);
lean_inc_ref(v_k_557_);
lean_dec_ref_known(v_code_538_, 2);
v_declName_558_ = lean_ctor_get(v_value_551_, 0);
lean_inc(v_declName_558_);
v_args_559_ = lean_ctor_get(v_value_551_, 2);
lean_inc_ref(v_args_559_);
lean_dec_ref_known(v_value_551_, 3);
v___x_560_ = lean_name_eq(v_declName_558_, v_a_539_);
lean_dec(v_declName_558_);
if (v___x_560_ == 0)
{
lean_object* v___x_561_; lean_object* v___x_562_; uint8_t v___x_563_; 
v___x_561_ = lean_unsigned_to_nat(0u);
v___x_562_ = lean_array_get_size(v_args_559_);
v___x_563_ = lean_nat_dec_lt(v___x_561_, v___x_562_);
if (v___x_563_ == 0)
{
lean_dec_ref(v_args_559_);
v_code_538_ = v_k_557_;
goto _start;
}
else
{
lean_object* v___x_565_; size_t v___x_566_; size_t v___x_567_; lean_object* v___x_568_; lean_object* v_snd_569_; 
v___x_565_ = lean_box(0);
v___x_566_ = ((size_t)0ULL);
v___x_567_ = lean_usize_of_nat(v___x_562_);
v___x_568_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0___redArg(v_args_559_, v___x_566_, v___x_567_, v___x_565_, v_a_540_);
lean_dec_ref(v_args_559_);
v_snd_569_ = lean_ctor_get(v___x_568_, 1);
lean_inc(v_snd_569_);
lean_dec_ref(v___x_568_);
v_code_538_ = v_k_557_;
v_a_540_ = v_snd_569_;
goto _start;
}
}
else
{
lean_dec_ref(v_args_559_);
v_code_538_ = v_k_557_;
goto _start;
}
}
case 4:
{
lean_object* v_k_572_; lean_object* v_fvarId_573_; lean_object* v_args_574_; lean_object* v___x_575_; lean_object* v_snd_576_; lean_object* v___x_577_; lean_object* v___x_578_; uint8_t v___x_579_; 
lean_inc_ref(v_value_551_);
v_k_572_ = lean_ctor_get(v_code_538_, 1);
lean_inc_ref(v_k_572_);
lean_dec_ref_known(v_code_538_, 2);
v_fvarId_573_ = lean_ctor_get(v_value_551_, 0);
lean_inc(v_fvarId_573_);
v_args_574_ = lean_ctor_get(v_value_551_, 1);
lean_inc_ref(v_args_574_);
lean_dec_ref_known(v_value_551_, 2);
v___x_575_ = l_Lean_Compiler_LCNF_FlattenStructParams_markEscaping___redArg(v_fvarId_573_, v_a_540_);
v_snd_576_ = lean_ctor_get(v___x_575_, 1);
lean_inc(v_snd_576_);
lean_dec_ref(v___x_575_);
v___x_577_ = lean_unsigned_to_nat(0u);
v___x_578_ = lean_array_get_size(v_args_574_);
v___x_579_ = lean_nat_dec_lt(v___x_577_, v___x_578_);
if (v___x_579_ == 0)
{
lean_dec_ref(v_args_574_);
v_code_538_ = v_k_572_;
v_a_540_ = v_snd_576_;
goto _start;
}
else
{
lean_object* v___x_581_; size_t v___x_582_; size_t v___x_583_; lean_object* v___x_584_; lean_object* v_snd_585_; 
v___x_581_ = lean_box(0);
v___x_582_ = ((size_t)0ULL);
v___x_583_ = lean_usize_of_nat(v___x_578_);
v___x_584_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0___redArg(v_args_574_, v___x_582_, v___x_583_, v___x_581_, v_snd_576_);
lean_dec_ref(v_args_574_);
v_snd_585_ = lean_ctor_get(v___x_584_, 1);
lean_inc(v_snd_585_);
lean_dec_ref(v___x_584_);
v_code_538_ = v_k_572_;
v_a_540_ = v_snd_585_;
goto _start;
}
}
default: 
{
lean_object* v_k_587_; 
v_k_587_ = lean_ctor_get(v_code_538_, 1);
lean_inc_ref(v_k_587_);
lean_dec_ref_known(v_code_538_, 2);
v_code_538_ = v_k_587_;
goto _start;
}
}
}
case 3:
{
lean_object* v_args_589_; lean_object* v___x_591_; uint8_t v_isShared_592_; uint8_t v_isSharedCheck_603_; 
v_args_589_ = lean_ctor_get(v_code_538_, 1);
v_isSharedCheck_603_ = !lean_is_exclusive(v_code_538_);
if (v_isSharedCheck_603_ == 0)
{
lean_object* v_unused_604_; 
v_unused_604_ = lean_ctor_get(v_code_538_, 0);
lean_dec(v_unused_604_);
v___x_591_ = v_code_538_;
v_isShared_592_ = v_isSharedCheck_603_;
goto v_resetjp_590_;
}
else
{
lean_inc(v_args_589_);
lean_dec(v_code_538_);
v___x_591_ = lean_box(0);
v_isShared_592_ = v_isSharedCheck_603_;
goto v_resetjp_590_;
}
v_resetjp_590_:
{
lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; uint8_t v___x_596_; 
v___x_593_ = lean_unsigned_to_nat(0u);
v___x_594_ = lean_array_get_size(v_args_589_);
v___x_595_ = lean_box(0);
v___x_596_ = lean_nat_dec_lt(v___x_593_, v___x_594_);
if (v___x_596_ == 0)
{
lean_object* v___x_598_; 
lean_dec_ref(v_args_589_);
if (v_isShared_592_ == 0)
{
lean_ctor_set_tag(v___x_591_, 0);
lean_ctor_set(v___x_591_, 1, v_a_540_);
lean_ctor_set(v___x_591_, 0, v___x_595_);
v___x_598_ = v___x_591_;
goto v_reusejp_597_;
}
else
{
lean_object* v_reuseFailAlloc_599_; 
v_reuseFailAlloc_599_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_599_, 0, v___x_595_);
lean_ctor_set(v_reuseFailAlloc_599_, 1, v_a_540_);
v___x_598_ = v_reuseFailAlloc_599_;
goto v_reusejp_597_;
}
v_reusejp_597_:
{
return v___x_598_;
}
}
else
{
size_t v___x_600_; size_t v___x_601_; lean_object* v___x_602_; 
lean_del_object(v___x_591_);
v___x_600_ = ((size_t)0ULL);
v___x_601_ = lean_usize_of_nat(v___x_594_);
v___x_602_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0___redArg(v_args_589_, v___x_600_, v___x_601_, v___x_595_, v_a_540_);
lean_dec_ref(v_args_589_);
return v___x_602_;
}
}
}
case 4:
{
lean_object* v_cases_605_; lean_object* v_discr_606_; lean_object* v_alts_607_; lean_object* v___y_609_; lean_object* v___y_610_; lean_object* v___y_620_; lean_object* v___y_621_; lean_object* v___x_624_; lean_object* v___x_625_; uint8_t v___x_626_; 
v_cases_605_ = lean_ctor_get(v_code_538_, 0);
lean_inc_ref(v_cases_605_);
lean_dec_ref_known(v_code_538_, 1);
v_discr_606_ = lean_ctor_get(v_cases_605_, 2);
lean_inc(v_discr_606_);
v_alts_607_ = lean_ctor_get(v_cases_605_, 3);
lean_inc_ref(v_alts_607_);
lean_dec_ref(v_cases_605_);
v___x_624_ = lean_array_get_size(v_alts_607_);
v___x_625_ = lean_unsigned_to_nat(1u);
v___x_626_ = lean_nat_dec_eq(v___x_624_, v___x_625_);
if (v___x_626_ == 0)
{
v___y_620_ = v_a_539_;
v___y_621_ = v_a_540_;
goto v___jp_619_;
}
else
{
lean_object* v___x_627_; lean_object* v___x_628_; 
v___x_627_ = lean_unsigned_to_nat(0u);
v___x_628_ = lean_array_fget_borrowed(v_alts_607_, v___x_627_);
if (lean_obj_tag(v___x_628_) == 0)
{
lean_object* v_params_629_; lean_object* v_escaping_630_; lean_object* v_fields_631_; lean_object* v___x_633_; uint8_t v_isShared_634_; uint8_t v_isSharedCheck_645_; 
v_params_629_ = lean_ctor_get(v___x_628_, 1);
v_escaping_630_ = lean_ctor_get(v_a_540_, 0);
v_fields_631_ = lean_ctor_get(v_a_540_, 1);
v_isSharedCheck_645_ = !lean_is_exclusive(v_a_540_);
if (v_isSharedCheck_645_ == 0)
{
v___x_633_ = v_a_540_;
v_isShared_634_ = v_isSharedCheck_645_;
goto v_resetjp_632_;
}
else
{
lean_inc(v_fields_631_);
lean_inc(v_escaping_630_);
lean_dec(v_a_540_);
v___x_633_ = lean_box(0);
v_isShared_634_ = v_isSharedCheck_645_;
goto v_resetjp_632_;
}
v_resetjp_632_:
{
size_t v_sz_635_; size_t v___x_636_; lean_object* v_vars_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_643_; 
v_sz_635_ = lean_array_size(v_params_629_);
v___x_636_ = ((size_t)0ULL);
lean_inc_ref(v_params_629_);
v_vars_637_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__2(v_sz_635_, v___x_636_, v_params_629_);
v___x_638_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_collectUses___closed__0));
v___x_639_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3___redArg(v_fields_631_, v_discr_606_, v___x_638_);
v___x_640_ = lean_array_push(v___x_639_, v_vars_637_);
v___x_641_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4___redArg(v_fields_631_, v_discr_606_, v___x_640_);
if (v_isShared_634_ == 0)
{
lean_ctor_set(v___x_633_, 1, v___x_641_);
v___x_643_ = v___x_633_;
goto v_reusejp_642_;
}
else
{
lean_object* v_reuseFailAlloc_644_; 
v_reuseFailAlloc_644_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_644_, 0, v_escaping_630_);
lean_ctor_set(v_reuseFailAlloc_644_, 1, v___x_641_);
v___x_643_ = v_reuseFailAlloc_644_;
goto v_reusejp_642_;
}
v_reusejp_642_:
{
v___y_609_ = v_a_539_;
v___y_610_ = v___x_643_;
goto v___jp_608_;
}
}
}
else
{
v___y_620_ = v_a_539_;
v___y_621_ = v_a_540_;
goto v___jp_619_;
}
}
v___jp_608_:
{
lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; uint8_t v___x_614_; 
v___x_611_ = lean_unsigned_to_nat(0u);
v___x_612_ = lean_array_get_size(v_alts_607_);
v___x_613_ = lean_box(0);
v___x_614_ = lean_nat_dec_lt(v___x_611_, v___x_612_);
if (v___x_614_ == 0)
{
lean_object* v___x_615_; 
lean_dec_ref(v_alts_607_);
v___x_615_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_615_, 0, v___x_613_);
lean_ctor_set(v___x_615_, 1, v___y_610_);
return v___x_615_;
}
else
{
size_t v___x_616_; size_t v___x_617_; lean_object* v___x_618_; 
v___x_616_ = ((size_t)0ULL);
v___x_617_ = lean_usize_of_nat(v___x_612_);
v___x_618_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__1(v_alts_607_, v___x_616_, v___x_617_, v___x_613_, v___y_609_, v___y_610_);
lean_dec_ref(v_alts_607_);
return v___x_618_;
}
}
v___jp_619_:
{
lean_object* v___x_622_; lean_object* v_snd_623_; 
v___x_622_ = l_Lean_Compiler_LCNF_FlattenStructParams_markEscaping___redArg(v_discr_606_, v___y_621_);
v_snd_623_ = lean_ctor_get(v___x_622_, 1);
lean_inc(v_snd_623_);
lean_dec_ref(v___x_622_);
v___y_609_ = v___y_620_;
v___y_610_ = v_snd_623_;
goto v___jp_608_;
}
}
case 5:
{
lean_object* v___x_646_; lean_object* v___x_647_; 
lean_dec_ref_known(v_code_538_, 1);
v___x_646_ = lean_box(0);
v___x_647_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_647_, 0, v___x_646_);
lean_ctor_set(v___x_647_, 1, v_a_540_);
return v___x_647_;
}
case 6:
{
lean_object* v___x_648_; lean_object* v___x_649_; 
lean_dec_ref_known(v_code_538_, 1);
v___x_648_ = lean_box(0);
v___x_649_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_649_, 0, v___x_648_);
lean_ctor_set(v___x_649_, 1, v_a_540_);
return v___x_649_;
}
default: 
{
lean_object* v_decl_650_; lean_object* v_k_651_; 
v_decl_650_ = lean_ctor_get(v_code_538_, 0);
lean_inc_ref(v_decl_650_);
v_k_651_ = lean_ctor_get(v_code_538_, 1);
lean_inc_ref(v_k_651_);
lean_dec_ref(v_code_538_);
v_decl_542_ = v_decl_650_;
v_k_543_ = v_k_651_;
v___y_544_ = v_a_539_;
v___y_545_ = v_a_540_;
goto v___jp_541_;
}
}
v___jp_541_:
{
lean_object* v_value_546_; lean_object* v___x_547_; lean_object* v_snd_548_; 
v_value_546_ = lean_ctor_get(v_decl_542_, 4);
lean_inc_ref(v_value_546_);
lean_dec_ref(v_decl_542_);
v___x_547_ = l_Lean_Compiler_LCNF_FlattenStructParams_collectUses(v_value_546_, v___y_544_, v___y_545_);
v_snd_548_ = lean_ctor_get(v___x_547_, 1);
lean_inc(v_snd_548_);
lean_dec_ref(v___x_547_);
v_code_538_ = v_k_543_;
v_a_539_ = v___y_544_;
v_a_540_ = v_snd_548_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__1(lean_object* v_as_652_, size_t v_i_653_, size_t v_stop_654_, lean_object* v_b_655_, lean_object* v___y_656_, lean_object* v___y_657_){
_start:
{
uint8_t v___x_658_; 
v___x_658_ = lean_usize_dec_eq(v_i_653_, v_stop_654_);
if (v___x_658_ == 0)
{
lean_object* v___y_660_; lean_object* v___x_667_; 
v___x_667_ = lean_array_uget_borrowed(v_as_652_, v_i_653_);
switch(lean_obj_tag(v___x_667_))
{
case 0:
{
lean_object* v_code_668_; 
v_code_668_ = lean_ctor_get(v___x_667_, 2);
lean_inc_ref(v_code_668_);
v___y_660_ = v_code_668_;
goto v___jp_659_;
}
case 1:
{
lean_object* v_code_669_; 
v_code_669_ = lean_ctor_get(v___x_667_, 1);
lean_inc_ref(v_code_669_);
v___y_660_ = v_code_669_;
goto v___jp_659_;
}
default: 
{
lean_object* v_code_670_; 
v_code_670_ = lean_ctor_get(v___x_667_, 0);
lean_inc_ref(v_code_670_);
v___y_660_ = v_code_670_;
goto v___jp_659_;
}
}
v___jp_659_:
{
lean_object* v___x_661_; lean_object* v_fst_662_; lean_object* v_snd_663_; size_t v___x_664_; size_t v___x_665_; 
v___x_661_ = l_Lean_Compiler_LCNF_FlattenStructParams_collectUses(v___y_660_, v___y_656_, v___y_657_);
v_fst_662_ = lean_ctor_get(v___x_661_, 0);
lean_inc(v_fst_662_);
v_snd_663_ = lean_ctor_get(v___x_661_, 1);
lean_inc(v_snd_663_);
lean_dec_ref(v___x_661_);
v___x_664_ = ((size_t)1ULL);
v___x_665_ = lean_usize_add(v_i_653_, v___x_664_);
v_i_653_ = v___x_665_;
v_b_655_ = v_fst_662_;
v___y_657_ = v_snd_663_;
goto _start;
}
}
else
{
lean_object* v___x_671_; 
v___x_671_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_671_, 0, v_b_655_);
lean_ctor_set(v___x_671_, 1, v___y_657_);
return v___x_671_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__1___boxed(lean_object* v_as_672_, lean_object* v_i_673_, lean_object* v_stop_674_, lean_object* v_b_675_, lean_object* v___y_676_, lean_object* v___y_677_){
_start:
{
size_t v_i_boxed_678_; size_t v_stop_boxed_679_; lean_object* v_res_680_; 
v_i_boxed_678_ = lean_unbox_usize(v_i_673_);
lean_dec(v_i_673_);
v_stop_boxed_679_ = lean_unbox_usize(v_stop_674_);
lean_dec(v_stop_674_);
v_res_680_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__1(v_as_672_, v_i_boxed_678_, v_stop_boxed_679_, v_b_675_, v___y_676_, v___y_677_);
lean_dec(v___y_676_);
lean_dec_ref(v_as_672_);
return v_res_680_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_collectUses___boxed(lean_object* v_code_681_, lean_object* v_a_682_, lean_object* v_a_683_){
_start:
{
lean_object* v_res_684_; 
v_res_684_ = l_Lean_Compiler_LCNF_FlattenStructParams_collectUses(v_code_681_, v_a_682_, v_a_683_);
lean_dec(v_a_682_);
return v_res_684_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0(lean_object* v_as_685_, size_t v_i_686_, size_t v_stop_687_, lean_object* v_b_688_, lean_object* v___y_689_, lean_object* v___y_690_){
_start:
{
lean_object* v___x_691_; 
v___x_691_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0___redArg(v_as_685_, v_i_686_, v_stop_687_, v_b_688_, v___y_690_);
return v___x_691_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0___boxed(lean_object* v_as_692_, lean_object* v_i_693_, lean_object* v_stop_694_, lean_object* v_b_695_, lean_object* v___y_696_, lean_object* v___y_697_){
_start:
{
size_t v_i_boxed_698_; size_t v_stop_boxed_699_; lean_object* v_res_700_; 
v_i_boxed_698_ = lean_unbox_usize(v_i_693_);
lean_dec(v_i_693_);
v_stop_boxed_699_ = lean_unbox_usize(v_stop_694_);
lean_dec(v_stop_694_);
v_res_700_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__0(v_as_692_, v_i_boxed_698_, v_stop_boxed_699_, v_b_695_, v___y_696_, v___y_697_);
lean_dec(v___y_696_);
lean_dec_ref(v_as_692_);
return v_res_700_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3(lean_object* v_00_u03b2_701_, lean_object* v_m_702_, lean_object* v_a_703_, lean_object* v_fallback_704_){
_start:
{
lean_object* v___x_705_; 
v___x_705_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3___redArg(v_m_702_, v_a_703_, v_fallback_704_);
return v___x_705_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3___boxed(lean_object* v_00_u03b2_706_, lean_object* v_m_707_, lean_object* v_a_708_, lean_object* v_fallback_709_){
_start:
{
lean_object* v_res_710_; 
v_res_710_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3(v_00_u03b2_706_, v_m_707_, v_a_708_, v_fallback_709_);
lean_dec(v_fallback_709_);
lean_dec(v_a_708_);
lean_dec_ref(v_m_707_);
return v_res_710_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4(lean_object* v_00_u03b2_711_, lean_object* v_m_712_, lean_object* v_a_713_, lean_object* v_b_714_){
_start:
{
lean_object* v___x_715_; 
v___x_715_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4___redArg(v_m_712_, v_a_713_, v_b_714_);
return v___x_715_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3_spec__3(lean_object* v_00_u03b2_716_, lean_object* v_a_717_, lean_object* v_fallback_718_, lean_object* v_x_719_){
_start:
{
lean_object* v___x_720_; 
v___x_720_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3_spec__3___redArg(v_a_717_, v_fallback_718_, v_x_719_);
return v___x_720_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3_spec__3___boxed(lean_object* v_00_u03b2_721_, lean_object* v_a_722_, lean_object* v_fallback_723_, lean_object* v_x_724_){
_start:
{
lean_object* v_res_725_; 
v_res_725_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3_spec__3(v_00_u03b2_721_, v_a_722_, v_fallback_723_, v_x_724_);
lean_dec(v_x_724_);
lean_dec(v_fallback_723_);
lean_dec(v_a_722_);
return v_res_725_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4_spec__5(lean_object* v_00_u03b2_726_, lean_object* v_a_727_, lean_object* v_b_728_, lean_object* v_x_729_){
_start:
{
lean_object* v___x_730_; 
v___x_730_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4_spec__5___redArg(v_a_727_, v_b_728_, v_x_729_);
return v___x_730_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorIdx___impl(lean_object* v_x_731_){
_start:
{
lean_object* v___x_732_; 
v___x_732_ = lean_obj_tag_nat(v_x_731_);
return v___x_732_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorIdx___impl___boxed(lean_object* v_x_733_){
_start:
{
lean_object* v_res_734_; 
v_res_734_ = l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorIdx___impl(v_x_733_);
lean_dec_ref(v_x_733_);
return v_res_734_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorElim___redArg(lean_object* v_t_735_, lean_object* v_k_736_){
_start:
{
if (lean_obj_tag(v_t_735_) == 0)
{
lean_object* v_binderName_737_; lean_object* v_type_738_; lean_object* v___x_739_; 
v_binderName_737_ = lean_ctor_get(v_t_735_, 0);
lean_inc(v_binderName_737_);
v_type_738_ = lean_ctor_get(v_t_735_, 1);
lean_inc_ref(v_type_738_);
lean_dec_ref_known(v_t_735_, 2);
v___x_739_ = lean_apply_2(v_k_736_, v_binderName_737_, v_type_738_);
return v___x_739_;
}
else
{
lean_object* v_ctorInfo_740_; lean_object* v_type_741_; lean_object* v_fields_742_; lean_object* v___x_743_; 
v_ctorInfo_740_ = lean_ctor_get(v_t_735_, 0);
lean_inc_ref(v_ctorInfo_740_);
v_type_741_ = lean_ctor_get(v_t_735_, 1);
lean_inc_ref(v_type_741_);
v_fields_742_ = lean_ctor_get(v_t_735_, 2);
lean_inc_ref(v_fields_742_);
lean_dec_ref_known(v_t_735_, 3);
v___x_743_ = lean_apply_3(v_k_736_, v_ctorInfo_740_, v_type_741_, v_fields_742_);
return v___x_743_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorElim(lean_object* v_motive__1_744_, lean_object* v_ctorIdx_745_, lean_object* v_t_746_, lean_object* v_h_747_, lean_object* v_k_748_){
_start:
{
lean_object* v___x_749_; 
v___x_749_ = l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorElim___redArg(v_t_746_, v_k_748_);
return v___x_749_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorElim___boxed(lean_object* v_motive__1_750_, lean_object* v_ctorIdx_751_, lean_object* v_t_752_, lean_object* v_h_753_, lean_object* v_k_754_){
_start:
{
lean_object* v_res_755_; 
v_res_755_ = l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorElim(v_motive__1_750_, v_ctorIdx_751_, v_t_752_, v_h_753_, v_k_754_);
lean_dec(v_ctorIdx_751_);
return v_res_755_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_leaf_elim___redArg(lean_object* v_t_756_, lean_object* v_leaf_757_){
_start:
{
lean_object* v___x_758_; 
v___x_758_ = l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorElim___redArg(v_t_756_, v_leaf_757_);
return v___x_758_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_leaf_elim(lean_object* v_motive__1_759_, lean_object* v_t_760_, lean_object* v_h_761_, lean_object* v_leaf_762_){
_start:
{
lean_object* v___x_763_; 
v___x_763_ = l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorElim___redArg(v_t_760_, v_leaf_762_);
return v___x_763_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_node_elim___redArg(lean_object* v_t_764_, lean_object* v_node_765_){
_start:
{
lean_object* v___x_766_; 
v___x_766_ = l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorElim___redArg(v_t_764_, v_node_765_);
return v___x_766_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_node_elim(lean_object* v_motive__1_767_, lean_object* v_t_768_, lean_object* v_h_769_, lean_object* v_node_770_){
_start:
{
lean_object* v___x_771_; 
v___x_771_ = l_Lean_Compiler_LCNF_FlattenStructParams_Shape_ctorElim___redArg(v_t_768_, v_node_770_);
return v___x_771_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__2(void){
_start:
{
lean_object* v___x_775_; lean_object* v___x_776_; lean_object* v___x_777_; 
v___x_775_ = lean_box(0);
v___x_776_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__1));
v___x_777_ = l_Lean_Expr_const___override(v___x_776_, v___x_775_);
return v___x_777_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__3(void){
_start:
{
lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; 
v___x_778_ = lean_obj_once(&l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__2, &l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__2_once, _init_l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__2);
v___x_779_ = lean_box(0);
v___x_780_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_780_, 0, v___x_779_);
lean_ctor_set(v___x_780_, 1, v___x_778_);
return v___x_780_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default(void){
_start:
{
lean_object* v___x_781_; 
v___x_781_ = lean_obj_once(&l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__3, &l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__3_once, _init_l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default___closed__3);
return v___x_781_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape(void){
_start:
{
lean_object* v___x_782_; 
v___x_782_ = l_Lean_Compiler_LCNF_FlattenStructParams_instInhabitedShape_default;
return v___x_782_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_numLeaves(lean_object* v_x_783_){
_start:
{
if (lean_obj_tag(v_x_783_) == 0)
{
lean_object* v_type_784_; uint8_t v___x_785_; 
v_type_784_ = lean_ctor_get(v_x_783_, 1);
v___x_785_ = l_Lean_Expr_isErased(v_type_784_);
if (v___x_785_ == 0)
{
lean_object* v___x_786_; 
v___x_786_ = lean_unsigned_to_nat(1u);
return v___x_786_;
}
else
{
lean_object* v___x_787_; 
v___x_787_ = lean_unsigned_to_nat(0u);
return v___x_787_;
}
}
else
{
lean_object* v_fields_788_; lean_object* v___x_789_; lean_object* v___x_790_; uint8_t v___x_791_; 
v_fields_788_ = lean_ctor_get(v_x_783_, 2);
v___x_789_ = lean_unsigned_to_nat(0u);
v___x_790_ = lean_array_get_size(v_fields_788_);
v___x_791_ = lean_nat_dec_lt(v___x_789_, v___x_790_);
if (v___x_791_ == 0)
{
return v___x_789_;
}
else
{
size_t v___x_792_; size_t v___x_793_; lean_object* v___x_794_; 
v___x_792_ = ((size_t)0ULL);
v___x_793_ = lean_usize_of_nat(v___x_790_);
v___x_794_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_Shape_numLeaves_spec__0(v_fields_788_, v___x_792_, v___x_793_, v___x_789_);
return v___x_794_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_Shape_numLeaves_spec__0(lean_object* v_as_795_, size_t v_i_796_, size_t v_stop_797_, lean_object* v_b_798_){
_start:
{
uint8_t v___x_799_; 
v___x_799_ = lean_usize_dec_eq(v_i_796_, v_stop_797_);
if (v___x_799_ == 0)
{
lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; size_t v___x_803_; size_t v___x_804_; 
v___x_800_ = lean_array_uget_borrowed(v_as_795_, v_i_796_);
v___x_801_ = l_Lean_Compiler_LCNF_FlattenStructParams_Shape_numLeaves(v___x_800_);
v___x_802_ = lean_nat_add(v_b_798_, v___x_801_);
lean_dec(v___x_801_);
lean_dec(v_b_798_);
v___x_803_ = ((size_t)1ULL);
v___x_804_ = lean_usize_add(v_i_796_, v___x_803_);
v_i_796_ = v___x_804_;
v_b_798_ = v___x_802_;
goto _start;
}
else
{
return v_b_798_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_Shape_numLeaves_spec__0___boxed(lean_object* v_as_806_, lean_object* v_i_807_, lean_object* v_stop_808_, lean_object* v_b_809_){
_start:
{
size_t v_i_boxed_810_; size_t v_stop_boxed_811_; lean_object* v_res_812_; 
v_i_boxed_810_ = lean_unbox_usize(v_i_807_);
lean_dec(v_i_807_);
v_stop_boxed_811_ = lean_unbox_usize(v_stop_808_);
lean_dec(v_stop_808_);
v_res_812_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_Shape_numLeaves_spec__0(v_as_806_, v_i_boxed_810_, v_stop_boxed_811_, v_b_809_);
lean_dec_ref(v_as_806_);
return v_res_812_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_Shape_numLeaves___boxed(lean_object* v_x_813_){
_start:
{
lean_object* v_res_814_; 
v_res_814_ = l_Lean_Compiler_LCNF_FlattenStructParams_Shape_numLeaves(v_x_813_);
lean_dec_ref(v_x_813_);
return v_res_814_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__0(lean_object* v_next_815_, size_t v_sz_816_, size_t v_i_817_, lean_object* v_bs_818_){
_start:
{
uint8_t v___x_819_; 
v___x_819_ = lean_usize_dec_lt(v_i_817_, v_sz_816_);
if (v___x_819_ == 0)
{
return v_bs_818_;
}
else
{
lean_object* v___x_820_; lean_object* v_v_821_; lean_object* v___x_822_; lean_object* v_bs_x27_823_; lean_object* v___x_824_; size_t v___x_825_; size_t v___x_826_; lean_object* v___x_827_; 
v___x_820_ = lean_box(0);
v_v_821_ = lean_array_uget(v_bs_818_, v_i_817_);
v___x_822_ = lean_unsigned_to_nat(0u);
v_bs_x27_823_ = lean_array_uset(v_bs_818_, v_i_817_, v___x_822_);
v___x_824_ = lean_array_get(v___x_820_, v_v_821_, v_next_815_);
lean_dec(v_v_821_);
v___x_825_ = ((size_t)1ULL);
v___x_826_ = lean_usize_add(v_i_817_, v___x_825_);
v___x_827_ = lean_array_uset(v_bs_x27_823_, v_i_817_, v___x_824_);
v_i_817_ = v___x_826_;
v_bs_818_ = v___x_827_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__0___boxed(lean_object* v_next_829_, lean_object* v_sz_830_, lean_object* v_i_831_, lean_object* v_bs_832_){
_start:
{
size_t v_sz_boxed_833_; size_t v_i_boxed_834_; lean_object* v_res_835_; 
v_sz_boxed_833_ = lean_unbox_usize(v_sz_830_);
lean_dec(v_sz_830_);
v_i_boxed_834_ = lean_unbox_usize(v_i_831_);
lean_dec(v_i_831_);
v_res_835_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__0(v_next_829_, v_sz_boxed_833_, v_i_boxed_834_, v_bs_832_);
lean_dec(v_next_829_);
return v_res_835_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__3___flat(lean_object* v_escaping_836_, lean_object* v_fields_837_, lean_object* v_as_838_, size_t v_i_839_, size_t v_stop_840_, lean_object* v_b_841_){
_start:
{
uint8_t v___x_842_; 
v___x_842_ = lean_usize_dec_eq(v_i_839_, v_stop_840_);
if (v___x_842_ == 0)
{
lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; size_t v___x_847_; size_t v___x_848_; 
v___x_843_ = lean_array_uget_borrowed(v_as_838_, v_i_839_);
v___x_844_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_collectUses___closed__0));
v___x_845_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__3___redArg(v_fields_837_, v___x_843_, v___x_844_);
v___x_846_ = l_Array_append___redArg(v_b_841_, v___x_845_);
lean_dec(v___x_845_);
v___x_847_ = ((size_t)1ULL);
v___x_848_ = lean_usize_add(v_i_839_, v___x_847_);
v_i_839_ = v___x_848_;
v_b_841_ = v___x_846_;
goto _start;
}
else
{
return v_b_841_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__3___flat___boxed(lean_object* v_escaping_850_, lean_object* v_fields_851_, lean_object* v_as_852_, lean_object* v_i_853_, lean_object* v_stop_854_, lean_object* v_b_855_){
_start:
{
size_t v_i_boxed_856_; size_t v_stop_boxed_857_; lean_object* v_res_858_; 
v_i_boxed_856_ = lean_unbox_usize(v_i_853_);
lean_dec(v_i_853_);
v_stop_boxed_857_ = lean_unbox_usize(v_stop_854_);
lean_dec(v_stop_854_);
v_res_858_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__3___flat(v_escaping_850_, v_fields_851_, v_as_852_, v_i_boxed_856_, v_stop_boxed_857_, v_b_855_);
lean_dec_ref(v_as_852_);
lean_dec_ref(v_fields_851_);
lean_dec_ref(v_escaping_850_);
return v_res_858_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__2(lean_object* v_val_859_, lean_object* v___x_860_, lean_object* v_as_861_, size_t v_i_862_, size_t v_stop_863_){
_start:
{
uint8_t v___x_864_; 
v___x_864_ = lean_usize_dec_eq(v_i_862_, v_stop_863_);
if (v___x_864_ == 0)
{
uint8_t v___x_865_; lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; uint8_t v___x_869_; 
v___x_865_ = 1;
v___x_866_ = lean_array_uget_borrowed(v_as_861_, v_i_862_);
v___x_867_ = lean_array_get_size(v___x_866_);
v___x_868_ = lean_array_get_size(v_val_859_);
v___x_869_ = lean_nat_dec_eq(v___x_867_, v___x_868_);
if (v___x_869_ == 0)
{
return v___x_865_;
}
else
{
lean_object* v___x_870_; uint8_t v___x_871_; 
v___x_870_ = lean_unsigned_to_nat(0u);
v___x_871_ = lean_nat_dec_eq(v___x_860_, v___x_870_);
if (v___x_871_ == 0)
{
size_t v___x_872_; size_t v___x_873_; 
v___x_872_ = ((size_t)1ULL);
v___x_873_ = lean_usize_add(v_i_862_, v___x_872_);
v_i_862_ = v___x_873_;
goto _start;
}
else
{
return v___x_865_;
}
}
}
else
{
uint8_t v___x_875_; 
v___x_875_ = 0;
return v___x_875_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__2___boxed(lean_object* v_val_876_, lean_object* v___x_877_, lean_object* v_as_878_, lean_object* v_i_879_, lean_object* v_stop_880_){
_start:
{
size_t v_i_boxed_881_; size_t v_stop_boxed_882_; uint8_t v_res_883_; lean_object* v_r_884_; 
v_i_boxed_881_ = lean_unbox_usize(v_i_879_);
lean_dec(v_i_879_);
v_stop_boxed_882_ = lean_unbox_usize(v_stop_880_);
lean_dec(v_stop_880_);
v_res_883_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__2(v_val_876_, v___x_877_, v_as_878_, v_i_boxed_881_, v_stop_boxed_882_);
lean_dec_ref(v_as_878_);
lean_dec(v___x_877_);
lean_dec_ref(v_val_876_);
v_r_884_ = lean_box(v_res_883_);
return v_r_884_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__4___redArg(lean_object* v_m_885_, lean_object* v_a_886_){
_start:
{
lean_object* v_buckets_887_; lean_object* v___x_888_; uint64_t v___x_889_; uint64_t v___x_890_; uint64_t v___x_891_; uint64_t v_fold_892_; uint64_t v___x_893_; uint64_t v___x_894_; uint64_t v___x_895_; size_t v___x_896_; size_t v___x_897_; size_t v___x_898_; size_t v___x_899_; size_t v___x_900_; lean_object* v___x_901_; uint8_t v___x_902_; 
v_buckets_887_ = lean_ctor_get(v_m_885_, 1);
v___x_888_ = lean_array_get_size(v_buckets_887_);
v___x_889_ = l_Lean_instHashableFVarId_hash(v_a_886_);
v___x_890_ = 32ULL;
v___x_891_ = lean_uint64_shift_right(v___x_889_, v___x_890_);
v_fold_892_ = lean_uint64_xor(v___x_889_, v___x_891_);
v___x_893_ = 16ULL;
v___x_894_ = lean_uint64_shift_right(v_fold_892_, v___x_893_);
v___x_895_ = lean_uint64_xor(v_fold_892_, v___x_894_);
v___x_896_ = lean_uint64_to_usize(v___x_895_);
v___x_897_ = lean_usize_of_nat(v___x_888_);
v___x_898_ = ((size_t)1ULL);
v___x_899_ = lean_usize_sub(v___x_897_, v___x_898_);
v___x_900_ = lean_usize_land(v___x_896_, v___x_899_);
v___x_901_ = lean_array_uget_borrowed(v_buckets_887_, v___x_900_);
v___x_902_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FlattenStructParams_markEscaping_spec__0_spec__0___redArg(v_a_886_, v___x_901_);
return v___x_902_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__4___redArg___boxed(lean_object* v_m_903_, lean_object* v_a_904_){
_start:
{
uint8_t v_res_905_; lean_object* v_r_906_; 
v_res_905_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__4___redArg(v_m_903_, v_a_904_);
lean_dec(v_a_904_);
lean_dec_ref(v_m_903_);
v_r_906_ = lean_box(v_res_905_);
return v_r_906_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__5(lean_object* v___x_907_, lean_object* v_as_908_, size_t v_i_909_, size_t v_stop_910_){
_start:
{
uint8_t v___x_911_; 
v___x_911_ = lean_usize_dec_eq(v_i_909_, v_stop_910_);
if (v___x_911_ == 0)
{
lean_object* v___x_912_; uint8_t v___x_913_; 
v___x_912_ = lean_array_uget_borrowed(v_as_908_, v_i_909_);
v___x_913_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__4___redArg(v___x_907_, v___x_912_);
if (v___x_913_ == 0)
{
size_t v___x_914_; size_t v___x_915_; 
v___x_914_ = ((size_t)1ULL);
v___x_915_ = lean_usize_add(v_i_909_, v___x_914_);
v_i_909_ = v___x_915_;
goto _start;
}
else
{
return v___x_913_;
}
}
else
{
uint8_t v___x_917_; 
v___x_917_ = 0;
return v___x_917_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__5___boxed(lean_object* v___x_918_, lean_object* v_as_919_, lean_object* v_i_920_, lean_object* v_stop_921_){
_start:
{
size_t v_i_boxed_922_; size_t v_stop_boxed_923_; uint8_t v_res_924_; lean_object* v_r_925_; 
v_i_boxed_922_ = lean_unbox_usize(v_i_920_);
lean_dec(v_i_920_);
v_stop_boxed_923_ = lean_unbox_usize(v_stop_921_);
lean_dec(v_stop_921_);
v_res_924_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__5(v___x_918_, v_as_919_, v_i_boxed_922_, v_stop_boxed_923_);
lean_dec_ref(v_as_919_);
lean_dec_ref(v___x_918_);
v_r_925_ = lean_box(v_res_924_);
return v_r_925_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___usize(size_t v_upperBound_928_, lean_object* v___y_929_, lean_object* v_val_930_, lean_object* v_uses_931_, lean_object* v_binderName_932_, size_t v_a_933_, lean_object* v_b_934_, lean_object* v___y_935_, lean_object* v___y_936_, lean_object* v___y_937_, lean_object* v___y_938_){
_start:
{
lean_object* v_a_940_; uint8_t v___x_941_; 
v_a_940_ = lean_usize_to_nat(v_a_933_);
v___x_941_ = lean_usize_dec_lt(v_a_933_, v_upperBound_928_);
if (v___x_941_ == 0)
{
lean_object* v___x_942_; 
lean_dec(v_a_940_);
lean_dec(v_binderName_932_);
lean_dec_ref(v___y_929_);
v___x_942_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_942_, 0, v_b_934_);
return v___x_942_;
}
else
{
lean_object* v___y_944_; size_t v_sz_966_; size_t v___x_967_; lean_object* v___x_968_; size_t v___x_969_; uint8_t v___x_970_; 
v_sz_966_ = lean_array_size(v___y_929_);
v___x_967_ = ((size_t)0ULL);
lean_inc_ref(v___y_929_);
v___x_968_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__0(v_a_940_, v_sz_966_, v___x_967_, v___y_929_);
v___x_969_ = lean_array_size(v___x_968_);
v___x_970_ = lean_usize_dec_lt(v___x_967_, v___x_969_);
if (v___x_970_ == 0)
{
lean_object* v___x_971_; 
lean_inc(v_binderName_932_);
v___x_971_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___lam__0(v_val_930_, v_a_940_, v_uses_931_, v___x_968_, v_b_934_, v_binderName_932_, v___y_935_, v___y_936_, v___y_937_, v___y_938_);
lean_dec_ref(v___x_968_);
lean_dec(v_a_940_);
v___y_944_ = v___x_971_;
goto v___jp_943_;
}
else
{
lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; 
v___x_972_ = lean_unsigned_to_nat(0u);
v___x_973_ = lean_array_fget_borrowed(v___x_968_, v___x_972_);
lean_inc(v___x_973_);
v___x_974_ = l_Lean_Compiler_LCNF_getBinderName(v___x_973_, v___y_935_, v___y_936_, v___y_937_, v___y_938_);
if (lean_obj_tag(v___x_974_) == 0)
{
lean_object* v_a_975_; lean_object* v___x_976_; 
v_a_975_ = lean_ctor_get(v___x_974_, 0);
lean_inc(v_a_975_);
lean_dec_ref_known(v___x_974_, 1);
v___x_976_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___lam__0(v_val_930_, v_a_940_, v_uses_931_, v___x_968_, v_b_934_, v_a_975_, v___y_935_, v___y_936_, v___y_937_, v___y_938_);
lean_dec_ref(v___x_968_);
lean_dec(v_a_940_);
v___y_944_ = v___x_976_;
goto v___jp_943_;
}
else
{
lean_object* v_a_977_; lean_object* v___x_979_; uint8_t v_isShared_980_; uint8_t v_isSharedCheck_984_; 
lean_dec_ref(v___x_968_);
lean_dec(v_a_940_);
lean_dec_ref(v_b_934_);
lean_dec(v_binderName_932_);
lean_dec_ref(v___y_929_);
v_a_977_ = lean_ctor_get(v___x_974_, 0);
v_isSharedCheck_984_ = !lean_is_exclusive(v___x_974_);
if (v_isSharedCheck_984_ == 0)
{
v___x_979_ = v___x_974_;
v_isShared_980_ = v_isSharedCheck_984_;
goto v_resetjp_978_;
}
else
{
lean_inc(v_a_977_);
lean_dec(v___x_974_);
v___x_979_ = lean_box(0);
v_isShared_980_ = v_isSharedCheck_984_;
goto v_resetjp_978_;
}
v_resetjp_978_:
{
lean_object* v___x_982_; 
if (v_isShared_980_ == 0)
{
v___x_982_ = v___x_979_;
goto v_reusejp_981_;
}
else
{
lean_object* v_reuseFailAlloc_983_; 
v_reuseFailAlloc_983_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_983_, 0, v_a_977_);
v___x_982_ = v_reuseFailAlloc_983_;
goto v_reusejp_981_;
}
v_reusejp_981_:
{
return v___x_982_;
}
}
}
}
v___jp_943_:
{
if (lean_obj_tag(v___y_944_) == 0)
{
lean_object* v_a_945_; lean_object* v___x_947_; uint8_t v_isShared_948_; uint8_t v_isSharedCheck_957_; 
v_a_945_ = lean_ctor_get(v___y_944_, 0);
v_isSharedCheck_957_ = !lean_is_exclusive(v___y_944_);
if (v_isSharedCheck_957_ == 0)
{
v___x_947_ = v___y_944_;
v_isShared_948_ = v_isSharedCheck_957_;
goto v_resetjp_946_;
}
else
{
lean_inc(v_a_945_);
lean_dec(v___y_944_);
v___x_947_ = lean_box(0);
v_isShared_948_ = v_isSharedCheck_957_;
goto v_resetjp_946_;
}
v_resetjp_946_:
{
if (lean_obj_tag(v_a_945_) == 0)
{
lean_object* v_a_949_; lean_object* v___x_951_; 
lean_dec(v_binderName_932_);
lean_dec_ref(v___y_929_);
v_a_949_ = lean_ctor_get(v_a_945_, 0);
lean_inc(v_a_949_);
lean_dec_ref_known(v_a_945_, 1);
if (v_isShared_948_ == 0)
{
lean_ctor_set(v___x_947_, 0, v_a_949_);
v___x_951_ = v___x_947_;
goto v_reusejp_950_;
}
else
{
lean_object* v_reuseFailAlloc_952_; 
v_reuseFailAlloc_952_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_952_, 0, v_a_949_);
v___x_951_ = v_reuseFailAlloc_952_;
goto v_reusejp_950_;
}
v_reusejp_950_:
{
return v___x_951_;
}
}
else
{
lean_object* v_a_953_; size_t v___x_954_; size_t v___x_955_; 
lean_del_object(v___x_947_);
v_a_953_ = lean_ctor_get(v_a_945_, 0);
lean_inc(v_a_953_);
lean_dec_ref_known(v_a_945_, 1);
v___x_954_ = ((size_t)1ULL);
v___x_955_ = lean_usize_add(v_a_933_, v___x_954_);
v_a_933_ = v___x_955_;
v_b_934_ = v_a_953_;
goto _start;
}
}
}
else
{
lean_object* v_a_958_; lean_object* v___x_960_; uint8_t v_isShared_961_; uint8_t v_isSharedCheck_965_; 
lean_dec(v_binderName_932_);
lean_dec_ref(v___y_929_);
v_a_958_ = lean_ctor_get(v___y_944_, 0);
v_isSharedCheck_965_ = !lean_is_exclusive(v___y_944_);
if (v_isSharedCheck_965_ == 0)
{
v___x_960_ = v___y_944_;
v_isShared_961_ = v_isSharedCheck_965_;
goto v_resetjp_959_;
}
else
{
lean_inc(v_a_958_);
lean_dec(v___y_944_);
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
v_reuseFailAlloc_964_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_964_, 0, v_a_958_);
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
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg(lean_object* v_upperBound_985_, lean_object* v___y_986_, lean_object* v_val_987_, lean_object* v_uses_988_, lean_object* v_binderName_989_, lean_object* v_a_990_, lean_object* v_b_991_, lean_object* v___y_992_, lean_object* v___y_993_, lean_object* v___y_994_, lean_object* v___y_995_){
_start:
{
uint8_t v___x_1042_; 
v___x_1042_ = lean_is_scalar(v_upperBound_985_);
if (v___x_1042_ == 0)
{
goto v___jp_997_;
}
else
{
uint8_t v___x_1043_; 
v___x_1043_ = lean_is_scalar(v_a_990_);
if (v___x_1043_ == 0)
{
goto v___jp_997_;
}
else
{
size_t v___x_1044_; size_t v___x_1045_; lean_object* v___x_1046_; 
v___x_1044_ = lean_usize_of_nat(v_upperBound_985_);
v___x_1045_ = lean_usize_of_nat(v_a_990_);
lean_dec(v_a_990_);
v___x_1046_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___usize(v___x_1044_, v___y_986_, v_val_987_, v_uses_988_, v_binderName_989_, v___x_1045_, v_b_991_, v___y_992_, v___y_993_, v___y_994_, v___y_995_);
return v___x_1046_;
}
}
v___jp_997_:
{
uint8_t v___x_998_; 
v___x_998_ = lean_nat_dec_lt(v_a_990_, v_upperBound_985_);
if (v___x_998_ == 0)
{
lean_object* v___x_999_; 
lean_dec(v_a_990_);
lean_dec(v_binderName_989_);
lean_dec_ref(v___y_986_);
v___x_999_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_999_, 0, v_b_991_);
return v___x_999_;
}
else
{
lean_object* v___y_1001_; lean_object* v___x_1023_; size_t v_sz_1024_; size_t v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; uint8_t v___x_1028_; 
v___x_1023_ = lean_unsigned_to_nat(0u);
v_sz_1024_ = lean_array_size(v___y_986_);
v___x_1025_ = ((size_t)0ULL);
lean_inc_ref(v___y_986_);
v___x_1026_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__0(v_a_990_, v_sz_1024_, v___x_1025_, v___y_986_);
v___x_1027_ = lean_array_get_size(v___x_1026_);
v___x_1028_ = lean_nat_dec_lt(v___x_1023_, v___x_1027_);
if (v___x_1028_ == 0)
{
lean_object* v___x_1029_; 
lean_inc(v_binderName_989_);
v___x_1029_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___lam__0(v_val_987_, v_a_990_, v_uses_988_, v___x_1026_, v_b_991_, v_binderName_989_, v___y_992_, v___y_993_, v___y_994_, v___y_995_);
lean_dec_ref(v___x_1026_);
v___y_1001_ = v___x_1029_;
goto v___jp_1000_;
}
else
{
lean_object* v___x_1030_; lean_object* v___x_1031_; 
v___x_1030_ = lean_array_fget_borrowed(v___x_1026_, v___x_1023_);
lean_inc(v___x_1030_);
v___x_1031_ = l_Lean_Compiler_LCNF_getBinderName(v___x_1030_, v___y_992_, v___y_993_, v___y_994_, v___y_995_);
if (lean_obj_tag(v___x_1031_) == 0)
{
lean_object* v_a_1032_; lean_object* v___x_1033_; 
v_a_1032_ = lean_ctor_get(v___x_1031_, 0);
lean_inc(v_a_1032_);
lean_dec_ref_known(v___x_1031_, 1);
v___x_1033_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___lam__0(v_val_987_, v_a_990_, v_uses_988_, v___x_1026_, v_b_991_, v_a_1032_, v___y_992_, v___y_993_, v___y_994_, v___y_995_);
lean_dec_ref(v___x_1026_);
v___y_1001_ = v___x_1033_;
goto v___jp_1000_;
}
else
{
lean_object* v_a_1034_; lean_object* v___x_1036_; uint8_t v_isShared_1037_; uint8_t v_isSharedCheck_1041_; 
lean_dec_ref(v___x_1026_);
lean_dec_ref(v_b_991_);
lean_dec(v_a_990_);
lean_dec(v_binderName_989_);
lean_dec_ref(v___y_986_);
v_a_1034_ = lean_ctor_get(v___x_1031_, 0);
v_isSharedCheck_1041_ = !lean_is_exclusive(v___x_1031_);
if (v_isSharedCheck_1041_ == 0)
{
v___x_1036_ = v___x_1031_;
v_isShared_1037_ = v_isSharedCheck_1041_;
goto v_resetjp_1035_;
}
else
{
lean_inc(v_a_1034_);
lean_dec(v___x_1031_);
v___x_1036_ = lean_box(0);
v_isShared_1037_ = v_isSharedCheck_1041_;
goto v_resetjp_1035_;
}
v_resetjp_1035_:
{
lean_object* v___x_1039_; 
if (v_isShared_1037_ == 0)
{
v___x_1039_ = v___x_1036_;
goto v_reusejp_1038_;
}
else
{
lean_object* v_reuseFailAlloc_1040_; 
v_reuseFailAlloc_1040_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1040_, 0, v_a_1034_);
v___x_1039_ = v_reuseFailAlloc_1040_;
goto v_reusejp_1038_;
}
v_reusejp_1038_:
{
return v___x_1039_;
}
}
}
}
v___jp_1000_:
{
if (lean_obj_tag(v___y_1001_) == 0)
{
lean_object* v_a_1002_; lean_object* v___x_1004_; uint8_t v_isShared_1005_; uint8_t v_isSharedCheck_1014_; 
v_a_1002_ = lean_ctor_get(v___y_1001_, 0);
v_isSharedCheck_1014_ = !lean_is_exclusive(v___y_1001_);
if (v_isSharedCheck_1014_ == 0)
{
v___x_1004_ = v___y_1001_;
v_isShared_1005_ = v_isSharedCheck_1014_;
goto v_resetjp_1003_;
}
else
{
lean_inc(v_a_1002_);
lean_dec(v___y_1001_);
v___x_1004_ = lean_box(0);
v_isShared_1005_ = v_isSharedCheck_1014_;
goto v_resetjp_1003_;
}
v_resetjp_1003_:
{
if (lean_obj_tag(v_a_1002_) == 0)
{
lean_object* v_a_1006_; lean_object* v___x_1008_; 
lean_dec(v_a_990_);
lean_dec(v_binderName_989_);
lean_dec_ref(v___y_986_);
v_a_1006_ = lean_ctor_get(v_a_1002_, 0);
lean_inc(v_a_1006_);
lean_dec_ref_known(v_a_1002_, 1);
if (v_isShared_1005_ == 0)
{
lean_ctor_set(v___x_1004_, 0, v_a_1006_);
v___x_1008_ = v___x_1004_;
goto v_reusejp_1007_;
}
else
{
lean_object* v_reuseFailAlloc_1009_; 
v_reuseFailAlloc_1009_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1009_, 0, v_a_1006_);
v___x_1008_ = v_reuseFailAlloc_1009_;
goto v_reusejp_1007_;
}
v_reusejp_1007_:
{
return v___x_1008_;
}
}
else
{
lean_object* v_a_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; 
lean_del_object(v___x_1004_);
v_a_1010_ = lean_ctor_get(v_a_1002_, 0);
lean_inc(v_a_1010_);
lean_dec_ref_known(v_a_1002_, 1);
v___x_1011_ = lean_unsigned_to_nat(1u);
v___x_1012_ = lean_nat_add(v_a_990_, v___x_1011_);
lean_dec(v_a_990_);
v_a_990_ = v___x_1012_;
v_b_991_ = v_a_1010_;
goto _start;
}
}
}
else
{
lean_object* v_a_1015_; lean_object* v___x_1017_; uint8_t v_isShared_1018_; uint8_t v_isSharedCheck_1022_; 
lean_dec(v_a_990_);
lean_dec(v_binderName_989_);
lean_dec_ref(v___y_986_);
v_a_1015_ = lean_ctor_get(v___y_1001_, 0);
v_isSharedCheck_1022_ = !lean_is_exclusive(v___y_1001_);
if (v_isSharedCheck_1022_ == 0)
{
v___x_1017_ = v___y_1001_;
v_isShared_1018_ = v_isSharedCheck_1022_;
goto v_resetjp_1016_;
}
else
{
lean_inc(v_a_1015_);
lean_dec(v___y_1001_);
v___x_1017_ = lean_box(0);
v_isShared_1018_ = v_isSharedCheck_1022_;
goto v_resetjp_1016_;
}
v_resetjp_1016_:
{
lean_object* v___x_1020_; 
if (v_isShared_1018_ == 0)
{
v___x_1020_ = v___x_1017_;
goto v_reusejp_1019_;
}
else
{
lean_object* v_reuseFailAlloc_1021_; 
v_reuseFailAlloc_1021_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1021_, 0, v_a_1015_);
v___x_1020_ = v_reuseFailAlloc_1021_;
goto v_reusejp_1019_;
}
v_reusejp_1019_:
{
return v___x_1020_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_computeShape(lean_object* v_uses_1049_, lean_object* v_binderName_1050_, lean_object* v_type_1051_, lean_object* v_vars_1052_, lean_object* v_a_1053_, lean_object* v_a_1054_, lean_object* v_a_1055_, lean_object* v_a_1056_){
_start:
{
lean_object* v_leaf_1058_; lean_object* v___x_1059_; lean_object* v___y_1061_; lean_object* v___y_1062_; lean_object* v___y_1063_; lean_object* v___y_1085_; lean_object* v___x_1138_; uint8_t v___x_1139_; 
lean_inc_ref(v_type_1051_);
lean_inc(v_binderName_1050_);
v_leaf_1058_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_leaf_1058_, 0, v_binderName_1050_);
lean_ctor_set(v_leaf_1058_, 1, v_type_1051_);
v___x_1059_ = lean_unsigned_to_nat(0u);
v___x_1138_ = lean_array_get_size(v_vars_1052_);
v___x_1139_ = lean_nat_dec_lt(v___x_1059_, v___x_1138_);
if (v___x_1139_ == 0)
{
if (v___x_1139_ == 0)
{
goto v___jp_1140_;
}
else
{
if (v___x_1139_ == 0)
{
goto v___jp_1140_;
}
else
{
lean_object* v_escaping_1147_; size_t v___x_1148_; size_t v___x_1149_; uint8_t v___x_1150_; 
v_escaping_1147_ = lean_ctor_get(v_uses_1049_, 0);
v___x_1148_ = ((size_t)0ULL);
v___x_1149_ = lean_usize_of_nat(v___x_1138_);
v___x_1150_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__5(v_escaping_1147_, v_vars_1052_, v___x_1148_, v___x_1149_);
if (v___x_1150_ == 0)
{
goto v___jp_1140_;
}
else
{
lean_object* v___x_1151_; 
lean_dec_ref(v_type_1051_);
lean_dec(v_binderName_1050_);
v___x_1151_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1151_, 0, v_leaf_1058_);
return v___x_1151_;
}
}
}
v___jp_1140_:
{
lean_object* v___x_1141_; 
v___x_1141_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_computeShape___closed__1));
if (v___x_1139_ == 0)
{
v___y_1085_ = v___x_1141_;
goto v___jp_1084_;
}
else
{
lean_object* v___f_1142_; lean_object* v___f_1143_; size_t v___x_1144_; size_t v___x_1145_; lean_object* v___x_1146_; 
v___f_1142_ = lean_ctor_get(v_uses_1049_, 0);
v___f_1143_ = lean_ctor_get(v_uses_1049_, 1);
v___x_1144_ = ((size_t)0ULL);
v___x_1145_ = lean_usize_of_nat(v___x_1138_);
v___x_1146_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__3___flat(v___f_1142_, v___f_1143_, v_vars_1052_, v___x_1144_, v___x_1145_, v___x_1141_);
v___y_1085_ = v___x_1146_;
goto v___jp_1084_;
}
}
}
else
{
lean_object* v_escaping_1152_; lean_object* v_fields_1153_; size_t v___x_1154_; size_t v___x_1155_; uint8_t v___x_1156_; 
v_escaping_1152_ = lean_ctor_get(v_uses_1049_, 0);
v_fields_1153_ = lean_ctor_get(v_uses_1049_, 1);
v___x_1154_ = ((size_t)0ULL);
v___x_1155_ = lean_usize_of_nat(v___x_1138_);
v___x_1156_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__5(v_escaping_1152_, v_vars_1052_, v___x_1154_, v___x_1155_);
if (v___x_1156_ == 0)
{
lean_object* v___x_1157_; lean_object* v___x_1158_; 
v___x_1157_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_computeShape___closed__1));
v___x_1158_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__3___flat(v_escaping_1152_, v_fields_1153_, v_vars_1052_, v___x_1154_, v___x_1155_, v___x_1157_);
v___y_1085_ = v___x_1158_;
goto v___jp_1084_;
}
else
{
lean_object* v___x_1159_; 
lean_dec_ref(v_type_1051_);
lean_dec(v_binderName_1050_);
v___x_1159_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1159_, 0, v_leaf_1058_);
return v___x_1159_;
}
}
v___jp_1060_:
{
lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; 
v___x_1064_ = lean_array_get_size(v___y_1063_);
v___x_1065_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_computeShape___closed__0));
v___x_1066_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg(v___x_1064_, v___y_1062_, v___y_1063_, v_uses_1049_, v_binderName_1050_, v___x_1059_, v___x_1065_, v_a_1053_, v_a_1054_, v_a_1055_, v_a_1056_);
lean_dec_ref(v___y_1063_);
if (lean_obj_tag(v___x_1066_) == 0)
{
lean_object* v_a_1067_; lean_object* v___x_1069_; uint8_t v_isShared_1070_; uint8_t v_isSharedCheck_1075_; 
v_a_1067_ = lean_ctor_get(v___x_1066_, 0);
v_isSharedCheck_1075_ = !lean_is_exclusive(v___x_1066_);
if (v_isSharedCheck_1075_ == 0)
{
v___x_1069_ = v___x_1066_;
v_isShared_1070_ = v_isSharedCheck_1075_;
goto v_resetjp_1068_;
}
else
{
lean_inc(v_a_1067_);
lean_dec(v___x_1066_);
v___x_1069_ = lean_box(0);
v_isShared_1070_ = v_isSharedCheck_1075_;
goto v_resetjp_1068_;
}
v_resetjp_1068_:
{
lean_object* v___x_1071_; lean_object* v___x_1073_; 
v___x_1071_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1071_, 0, v___y_1061_);
lean_ctor_set(v___x_1071_, 1, v_type_1051_);
lean_ctor_set(v___x_1071_, 2, v_a_1067_);
if (v_isShared_1070_ == 0)
{
lean_ctor_set(v___x_1069_, 0, v___x_1071_);
v___x_1073_ = v___x_1069_;
goto v_reusejp_1072_;
}
else
{
lean_object* v_reuseFailAlloc_1074_; 
v_reuseFailAlloc_1074_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1074_, 0, v___x_1071_);
v___x_1073_ = v_reuseFailAlloc_1074_;
goto v_reusejp_1072_;
}
v_reusejp_1072_:
{
return v___x_1073_;
}
}
}
else
{
lean_object* v_a_1076_; lean_object* v___x_1078_; uint8_t v_isShared_1079_; uint8_t v_isSharedCheck_1083_; 
lean_dec_ref(v___y_1061_);
lean_dec_ref(v_type_1051_);
v_a_1076_ = lean_ctor_get(v___x_1066_, 0);
v_isSharedCheck_1083_ = !lean_is_exclusive(v___x_1066_);
if (v_isSharedCheck_1083_ == 0)
{
v___x_1078_ = v___x_1066_;
v_isShared_1079_ = v_isSharedCheck_1083_;
goto v_resetjp_1077_;
}
else
{
lean_inc(v_a_1076_);
lean_dec(v___x_1066_);
v___x_1078_ = lean_box(0);
v_isShared_1079_ = v_isSharedCheck_1083_;
goto v_resetjp_1077_;
}
v_resetjp_1077_:
{
lean_object* v___x_1081_; 
if (v_isShared_1079_ == 0)
{
v___x_1081_ = v___x_1078_;
goto v_reusejp_1080_;
}
else
{
lean_object* v_reuseFailAlloc_1082_; 
v_reuseFailAlloc_1082_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1082_, 0, v_a_1076_);
v___x_1081_ = v_reuseFailAlloc_1082_;
goto v_reusejp_1080_;
}
v_reusejp_1080_:
{
return v___x_1081_;
}
}
}
}
v___jp_1084_:
{
lean_object* v___x_1086_; uint8_t v___x_1087_; 
v___x_1086_ = lean_array_get_size(v___y_1085_);
v___x_1087_ = lean_nat_dec_eq(v___x_1086_, v___x_1059_);
if (v___x_1087_ == 0)
{
lean_object* v___x_1088_; 
v___x_1088_ = l_Lean_Compiler_LCNF_FlattenStructParams_getStructCtor_x3f(v_type_1051_, v_a_1055_, v_a_1056_);
if (lean_obj_tag(v___x_1088_) == 0)
{
lean_object* v_a_1089_; lean_object* v___x_1091_; uint8_t v_isShared_1092_; uint8_t v_isSharedCheck_1128_; 
v_a_1089_ = lean_ctor_get(v___x_1088_, 0);
v_isSharedCheck_1128_ = !lean_is_exclusive(v___x_1088_);
if (v_isSharedCheck_1128_ == 0)
{
v___x_1091_ = v___x_1088_;
v_isShared_1092_ = v_isSharedCheck_1128_;
goto v_resetjp_1090_;
}
else
{
lean_inc(v_a_1089_);
lean_dec(v___x_1088_);
v___x_1091_ = lean_box(0);
v_isShared_1092_ = v_isSharedCheck_1128_;
goto v_resetjp_1090_;
}
v_resetjp_1090_:
{
if (lean_obj_tag(v_a_1089_) == 1)
{
lean_object* v_val_1093_; lean_object* v___x_1094_; 
lean_del_object(v___x_1091_);
v_val_1093_ = lean_ctor_get(v_a_1089_, 0);
lean_inc_n(v_val_1093_, 2);
lean_dec_ref_known(v_a_1089_, 1);
lean_inc_ref(v_type_1051_);
v___x_1094_ = l_Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f(v_val_1093_, v_type_1051_, v_a_1055_, v_a_1056_);
if (lean_obj_tag(v___x_1094_) == 0)
{
lean_object* v_a_1095_; lean_object* v___x_1097_; uint8_t v_isShared_1098_; uint8_t v_isSharedCheck_1116_; 
v_a_1095_ = lean_ctor_get(v___x_1094_, 0);
v_isSharedCheck_1116_ = !lean_is_exclusive(v___x_1094_);
if (v_isSharedCheck_1116_ == 0)
{
v___x_1097_ = v___x_1094_;
v_isShared_1098_ = v_isSharedCheck_1116_;
goto v_resetjp_1096_;
}
else
{
lean_inc(v_a_1095_);
lean_dec(v___x_1094_);
v___x_1097_ = lean_box(0);
v_isShared_1098_ = v_isSharedCheck_1116_;
goto v_resetjp_1096_;
}
v_resetjp_1096_:
{
if (lean_obj_tag(v_a_1095_) == 1)
{
lean_object* v_val_1099_; uint8_t v___x_1100_; 
v_val_1099_ = lean_ctor_get(v_a_1095_, 0);
lean_inc(v_val_1099_);
lean_dec_ref_known(v_a_1095_, 1);
v___x_1100_ = lean_nat_dec_lt(v___x_1059_, v___x_1086_);
if (v___x_1100_ == 0)
{
if (v___x_1100_ == 0)
{
lean_del_object(v___x_1097_);
lean_dec_ref_known(v_leaf_1058_, 2);
v___y_1061_ = v_val_1093_;
v___y_1062_ = v___y_1085_;
v___y_1063_ = v_val_1099_;
goto v___jp_1060_;
}
else
{
if (v___x_1100_ == 0)
{
lean_del_object(v___x_1097_);
lean_dec_ref_known(v_leaf_1058_, 2);
v___y_1061_ = v_val_1093_;
v___y_1062_ = v___y_1085_;
v___y_1063_ = v_val_1099_;
goto v___jp_1060_;
}
else
{
size_t v___x_1101_; size_t v___x_1102_; uint8_t v___x_1103_; 
v___x_1101_ = ((size_t)0ULL);
v___x_1102_ = lean_usize_of_nat(v___x_1086_);
v___x_1103_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__2(v_val_1099_, v___x_1086_, v___y_1085_, v___x_1101_, v___x_1102_);
if (v___x_1103_ == 0)
{
lean_del_object(v___x_1097_);
lean_dec_ref_known(v_leaf_1058_, 2);
v___y_1061_ = v_val_1093_;
v___y_1062_ = v___y_1085_;
v___y_1063_ = v_val_1099_;
goto v___jp_1060_;
}
else
{
lean_object* v___x_1105_; 
lean_dec(v_val_1099_);
lean_dec(v_val_1093_);
lean_dec_ref(v___y_1085_);
lean_dec_ref(v_type_1051_);
lean_dec(v_binderName_1050_);
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 0, v_leaf_1058_);
v___x_1105_ = v___x_1097_;
goto v_reusejp_1104_;
}
else
{
lean_object* v_reuseFailAlloc_1106_; 
v_reuseFailAlloc_1106_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1106_, 0, v_leaf_1058_);
v___x_1105_ = v_reuseFailAlloc_1106_;
goto v_reusejp_1104_;
}
v_reusejp_1104_:
{
return v___x_1105_;
}
}
}
}
}
else
{
size_t v___x_1107_; size_t v___x_1108_; uint8_t v___x_1109_; 
v___x_1107_ = ((size_t)0ULL);
v___x_1108_ = lean_usize_of_nat(v___x_1086_);
v___x_1109_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__2(v_val_1099_, v___x_1086_, v___y_1085_, v___x_1107_, v___x_1108_);
if (v___x_1109_ == 0)
{
lean_del_object(v___x_1097_);
lean_dec_ref_known(v_leaf_1058_, 2);
v___y_1061_ = v_val_1093_;
v___y_1062_ = v___y_1085_;
v___y_1063_ = v_val_1099_;
goto v___jp_1060_;
}
else
{
lean_object* v___x_1111_; 
lean_dec(v_val_1099_);
lean_dec(v_val_1093_);
lean_dec_ref(v___y_1085_);
lean_dec_ref(v_type_1051_);
lean_dec(v_binderName_1050_);
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 0, v_leaf_1058_);
v___x_1111_ = v___x_1097_;
goto v_reusejp_1110_;
}
else
{
lean_object* v_reuseFailAlloc_1112_; 
v_reuseFailAlloc_1112_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1112_, 0, v_leaf_1058_);
v___x_1111_ = v_reuseFailAlloc_1112_;
goto v_reusejp_1110_;
}
v_reusejp_1110_:
{
return v___x_1111_;
}
}
}
}
else
{
lean_object* v___x_1114_; 
lean_dec(v_a_1095_);
lean_dec(v_val_1093_);
lean_dec_ref(v___y_1085_);
lean_dec_ref(v_type_1051_);
lean_dec(v_binderName_1050_);
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 0, v_leaf_1058_);
v___x_1114_ = v___x_1097_;
goto v_reusejp_1113_;
}
else
{
lean_object* v_reuseFailAlloc_1115_; 
v_reuseFailAlloc_1115_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1115_, 0, v_leaf_1058_);
v___x_1114_ = v_reuseFailAlloc_1115_;
goto v_reusejp_1113_;
}
v_reusejp_1113_:
{
return v___x_1114_;
}
}
}
}
else
{
lean_object* v_a_1117_; lean_object* v___x_1119_; uint8_t v_isShared_1120_; uint8_t v_isSharedCheck_1124_; 
lean_dec(v_val_1093_);
lean_dec_ref(v___y_1085_);
lean_dec_ref_known(v_leaf_1058_, 2);
lean_dec_ref(v_type_1051_);
lean_dec(v_binderName_1050_);
v_a_1117_ = lean_ctor_get(v___x_1094_, 0);
v_isSharedCheck_1124_ = !lean_is_exclusive(v___x_1094_);
if (v_isSharedCheck_1124_ == 0)
{
v___x_1119_ = v___x_1094_;
v_isShared_1120_ = v_isSharedCheck_1124_;
goto v_resetjp_1118_;
}
else
{
lean_inc(v_a_1117_);
lean_dec(v___x_1094_);
v___x_1119_ = lean_box(0);
v_isShared_1120_ = v_isSharedCheck_1124_;
goto v_resetjp_1118_;
}
v_resetjp_1118_:
{
lean_object* v___x_1122_; 
if (v_isShared_1120_ == 0)
{
v___x_1122_ = v___x_1119_;
goto v_reusejp_1121_;
}
else
{
lean_object* v_reuseFailAlloc_1123_; 
v_reuseFailAlloc_1123_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1123_, 0, v_a_1117_);
v___x_1122_ = v_reuseFailAlloc_1123_;
goto v_reusejp_1121_;
}
v_reusejp_1121_:
{
return v___x_1122_;
}
}
}
}
else
{
lean_object* v___x_1126_; 
lean_dec(v_a_1089_);
lean_dec_ref(v___y_1085_);
lean_dec_ref(v_type_1051_);
lean_dec(v_binderName_1050_);
if (v_isShared_1092_ == 0)
{
lean_ctor_set(v___x_1091_, 0, v_leaf_1058_);
v___x_1126_ = v___x_1091_;
goto v_reusejp_1125_;
}
else
{
lean_object* v_reuseFailAlloc_1127_; 
v_reuseFailAlloc_1127_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1127_, 0, v_leaf_1058_);
v___x_1126_ = v_reuseFailAlloc_1127_;
goto v_reusejp_1125_;
}
v_reusejp_1125_:
{
return v___x_1126_;
}
}
}
}
else
{
lean_object* v_a_1129_; lean_object* v___x_1131_; uint8_t v_isShared_1132_; uint8_t v_isSharedCheck_1136_; 
lean_dec_ref(v___y_1085_);
lean_dec_ref_known(v_leaf_1058_, 2);
lean_dec_ref(v_type_1051_);
lean_dec(v_binderName_1050_);
v_a_1129_ = lean_ctor_get(v___x_1088_, 0);
v_isSharedCheck_1136_ = !lean_is_exclusive(v___x_1088_);
if (v_isSharedCheck_1136_ == 0)
{
v___x_1131_ = v___x_1088_;
v_isShared_1132_ = v_isSharedCheck_1136_;
goto v_resetjp_1130_;
}
else
{
lean_inc(v_a_1129_);
lean_dec(v___x_1088_);
v___x_1131_ = lean_box(0);
v_isShared_1132_ = v_isSharedCheck_1136_;
goto v_resetjp_1130_;
}
v_resetjp_1130_:
{
lean_object* v___x_1134_; 
if (v_isShared_1132_ == 0)
{
v___x_1134_ = v___x_1131_;
goto v_reusejp_1133_;
}
else
{
lean_object* v_reuseFailAlloc_1135_; 
v_reuseFailAlloc_1135_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1135_, 0, v_a_1129_);
v___x_1134_ = v_reuseFailAlloc_1135_;
goto v_reusejp_1133_;
}
v_reusejp_1133_:
{
return v___x_1134_;
}
}
}
}
else
{
lean_object* v___x_1137_; 
lean_dec_ref(v___y_1085_);
lean_dec_ref(v_type_1051_);
lean_dec(v_binderName_1050_);
v___x_1137_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1137_, 0, v_leaf_1058_);
return v___x_1137_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___lam__0(lean_object* v_val_1160_, lean_object* v_a_1161_, lean_object* v_uses_1162_, lean_object* v___x_1163_, lean_object* v_b_1164_, lean_object* v_fieldName_1165_, lean_object* v___y_1166_, lean_object* v___y_1167_, lean_object* v___y_1168_, lean_object* v___y_1169_){
_start:
{
lean_object* v___x_1171_; lean_object* v___x_1172_; 
v___x_1171_ = lean_array_fget_borrowed(v_val_1160_, v_a_1161_);
lean_inc(v___x_1171_);
v___x_1172_ = l_Lean_Compiler_LCNF_FlattenStructParams_computeShape(v_uses_1162_, v_fieldName_1165_, v___x_1171_, v___x_1163_, v___y_1166_, v___y_1167_, v___y_1168_, v___y_1169_);
if (lean_obj_tag(v___x_1172_) == 0)
{
lean_object* v_a_1173_; lean_object* v___x_1175_; uint8_t v_isShared_1176_; uint8_t v_isSharedCheck_1182_; 
v_a_1173_ = lean_ctor_get(v___x_1172_, 0);
v_isSharedCheck_1182_ = !lean_is_exclusive(v___x_1172_);
if (v_isSharedCheck_1182_ == 0)
{
v___x_1175_ = v___x_1172_;
v_isShared_1176_ = v_isSharedCheck_1182_;
goto v_resetjp_1174_;
}
else
{
lean_inc(v_a_1173_);
lean_dec(v___x_1172_);
v___x_1175_ = lean_box(0);
v_isShared_1176_ = v_isSharedCheck_1182_;
goto v_resetjp_1174_;
}
v_resetjp_1174_:
{
lean_object* v___x_1177_; lean_object* v___x_1178_; lean_object* v___x_1180_; 
v___x_1177_ = lean_array_push(v_b_1164_, v_a_1173_);
v___x_1178_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1178_, 0, v___x_1177_);
if (v_isShared_1176_ == 0)
{
lean_ctor_set(v___x_1175_, 0, v___x_1178_);
v___x_1180_ = v___x_1175_;
goto v_reusejp_1179_;
}
else
{
lean_object* v_reuseFailAlloc_1181_; 
v_reuseFailAlloc_1181_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1181_, 0, v___x_1178_);
v___x_1180_ = v_reuseFailAlloc_1181_;
goto v_reusejp_1179_;
}
v_reusejp_1179_:
{
return v___x_1180_;
}
}
}
else
{
lean_object* v_a_1183_; lean_object* v___x_1185_; uint8_t v_isShared_1186_; uint8_t v_isSharedCheck_1190_; 
lean_dec_ref(v_b_1164_);
v_a_1183_ = lean_ctor_get(v___x_1172_, 0);
v_isSharedCheck_1190_ = !lean_is_exclusive(v___x_1172_);
if (v_isSharedCheck_1190_ == 0)
{
v___x_1185_ = v___x_1172_;
v_isShared_1186_ = v_isSharedCheck_1190_;
goto v_resetjp_1184_;
}
else
{
lean_inc(v_a_1183_);
lean_dec(v___x_1172_);
v___x_1185_ = lean_box(0);
v_isShared_1186_ = v_isSharedCheck_1190_;
goto v_resetjp_1184_;
}
v_resetjp_1184_:
{
lean_object* v___x_1188_; 
if (v_isShared_1186_ == 0)
{
v___x_1188_ = v___x_1185_;
goto v_reusejp_1187_;
}
else
{
lean_object* v_reuseFailAlloc_1189_; 
v_reuseFailAlloc_1189_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1189_, 0, v_a_1183_);
v___x_1188_ = v_reuseFailAlloc_1189_;
goto v_reusejp_1187_;
}
v_reusejp_1187_:
{
return v___x_1188_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___lam__0___boxed(lean_object* v_val_1191_, lean_object* v_a_1192_, lean_object* v_uses_1193_, lean_object* v___x_1194_, lean_object* v_b_1195_, lean_object* v_fieldName_1196_, lean_object* v___y_1197_, lean_object* v___y_1198_, lean_object* v___y_1199_, lean_object* v___y_1200_, lean_object* v___y_1201_){
_start:
{
lean_object* v_res_1202_; 
v_res_1202_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___lam__0(v_val_1191_, v_a_1192_, v_uses_1193_, v___x_1194_, v_b_1195_, v_fieldName_1196_, v___y_1197_, v___y_1198_, v___y_1199_, v___y_1200_);
lean_dec(v___y_1200_);
lean_dec_ref(v___y_1199_);
lean_dec(v___y_1198_);
lean_dec_ref(v___y_1197_);
lean_dec_ref(v___x_1194_);
lean_dec_ref(v_uses_1193_);
lean_dec(v_a_1192_);
lean_dec_ref(v_val_1191_);
return v_res_1202_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___usize___boxed(lean_object* v_upperBound_1203_, lean_object* v___y_1204_, lean_object* v_val_1205_, lean_object* v_uses_1206_, lean_object* v_binderName_1207_, lean_object* v_a_1208_, lean_object* v_b_1209_, lean_object* v___y_1210_, lean_object* v___y_1211_, lean_object* v___y_1212_, lean_object* v___y_1213_, lean_object* v___y_1214_){
_start:
{
size_t v_upperBound_4875__boxed_1215_; size_t v_a_boxed_1216_; lean_object* v_res_1217_; 
v_upperBound_4875__boxed_1215_ = lean_unbox_usize(v_upperBound_1203_);
lean_dec(v_upperBound_1203_);
v_a_boxed_1216_ = lean_unbox_usize(v_a_1208_);
lean_dec(v_a_1208_);
v_res_1217_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___usize(v_upperBound_4875__boxed_1215_, v___y_1204_, v_val_1205_, v_uses_1206_, v_binderName_1207_, v_a_boxed_1216_, v_b_1209_, v___y_1210_, v___y_1211_, v___y_1212_, v___y_1213_);
lean_dec(v___y_1213_);
lean_dec_ref(v___y_1212_);
lean_dec(v___y_1211_);
lean_dec_ref(v___y_1210_);
lean_dec_ref(v_uses_1206_);
lean_dec_ref(v_val_1205_);
return v_res_1217_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg___boxed(lean_object* v_upperBound_1218_, lean_object* v___y_1219_, lean_object* v_val_1220_, lean_object* v_uses_1221_, lean_object* v_binderName_1222_, lean_object* v_a_1223_, lean_object* v_b_1224_, lean_object* v___y_1225_, lean_object* v___y_1226_, lean_object* v___y_1227_, lean_object* v___y_1228_, lean_object* v___y_1229_){
_start:
{
lean_object* v_res_1230_; 
v_res_1230_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg(v_upperBound_1218_, v___y_1219_, v_val_1220_, v_uses_1221_, v_binderName_1222_, v_a_1223_, v_b_1224_, v___y_1225_, v___y_1226_, v___y_1227_, v___y_1228_);
lean_dec(v___y_1228_);
lean_dec_ref(v___y_1227_);
lean_dec(v___y_1226_);
lean_dec_ref(v___y_1225_);
lean_dec_ref(v_uses_1221_);
lean_dec_ref(v_val_1220_);
lean_dec(v_upperBound_1218_);
return v_res_1230_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_computeShape___boxed(lean_object* v_uses_1231_, lean_object* v_binderName_1232_, lean_object* v_type_1233_, lean_object* v_vars_1234_, lean_object* v_a_1235_, lean_object* v_a_1236_, lean_object* v_a_1237_, lean_object* v_a_1238_, lean_object* v_a_1239_){
_start:
{
lean_object* v_res_1240_; 
v_res_1240_ = l_Lean_Compiler_LCNF_FlattenStructParams_computeShape(v_uses_1231_, v_binderName_1232_, v_type_1233_, v_vars_1234_, v_a_1235_, v_a_1236_, v_a_1237_, v_a_1238_);
lean_dec(v_a_1238_);
lean_dec_ref(v_a_1237_);
lean_dec(v_a_1236_);
lean_dec_ref(v_a_1235_);
lean_dec_ref(v_vars_1234_);
lean_dec_ref(v_uses_1231_);
return v_res_1240_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1(lean_object* v_upperBound_1241_, lean_object* v___y_1242_, lean_object* v_val_1243_, lean_object* v_uses_1244_, lean_object* v_binderName_1245_, lean_object* v_inst_1246_, lean_object* v_R_1247_, lean_object* v_a_1248_, lean_object* v_b_1249_, lean_object* v_c_1250_, lean_object* v___y_1251_, lean_object* v___y_1252_, lean_object* v___y_1253_, lean_object* v___y_1254_){
_start:
{
lean_object* v___x_1256_; 
v___x_1256_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___redArg(v_upperBound_1241_, v___y_1242_, v_val_1243_, v_uses_1244_, v_binderName_1245_, v_a_1248_, v_b_1249_, v___y_1251_, v___y_1252_, v___y_1253_, v___y_1254_);
return v___x_1256_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1___boxed(lean_object* v_upperBound_1257_, lean_object* v___y_1258_, lean_object* v_val_1259_, lean_object* v_uses_1260_, lean_object* v_binderName_1261_, lean_object* v_inst_1262_, lean_object* v_R_1263_, lean_object* v_a_1264_, lean_object* v_b_1265_, lean_object* v_c_1266_, lean_object* v___y_1267_, lean_object* v___y_1268_, lean_object* v___y_1269_, lean_object* v___y_1270_, lean_object* v___y_1271_){
_start:
{
lean_object* v_res_1272_; 
v_res_1272_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__1(v_upperBound_1257_, v___y_1258_, v_val_1259_, v_uses_1260_, v_binderName_1261_, v_inst_1262_, v_R_1263_, v_a_1264_, v_b_1265_, v_c_1266_, v___y_1267_, v___y_1268_, v___y_1269_, v___y_1270_);
lean_dec(v___y_1270_);
lean_dec_ref(v___y_1269_);
lean_dec(v___y_1268_);
lean_dec_ref(v___y_1267_);
lean_dec_ref(v_uses_1260_);
lean_dec_ref(v_val_1259_);
lean_dec(v_upperBound_1257_);
return v_res_1272_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__3(lean_object* v_uses_1273_, lean_object* v_as_1274_, size_t v_i_1275_, size_t v_stop_1276_, lean_object* v_b_1277_){
_start:
{
lean_object* v___f_1278_; lean_object* v___f_1279_; lean_object* v___x_1280_; 
v___f_1278_ = lean_ctor_get(v_uses_1273_, 0);
v___f_1279_ = lean_ctor_get(v_uses_1273_, 1);
v___x_1280_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__3___flat(v___f_1278_, v___f_1279_, v_as_1274_, v_i_1275_, v_stop_1276_, v_b_1277_);
return v___x_1280_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__3___boxed(lean_object* v_uses_1281_, lean_object* v_as_1282_, lean_object* v_i_1283_, lean_object* v_stop_1284_, lean_object* v_b_1285_){
_start:
{
size_t v_i_boxed_1286_; size_t v_stop_boxed_1287_; lean_object* v_res_1288_; 
v_i_boxed_1286_ = lean_unbox_usize(v_i_1283_);
lean_dec(v_i_1283_);
v_stop_boxed_1287_ = lean_unbox_usize(v_stop_1284_);
lean_dec(v_stop_1284_);
v_res_1288_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__3(v_uses_1281_, v_as_1282_, v_i_boxed_1286_, v_stop_boxed_1287_, v_b_1285_);
lean_dec_ref(v_as_1282_);
lean_dec_ref(v_uses_1281_);
return v_res_1288_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__4(lean_object* v_00_u03b2_1289_, lean_object* v_m_1290_, lean_object* v_a_1291_){
_start:
{
uint8_t v___x_1292_; 
v___x_1292_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__4___redArg(v_m_1290_, v_a_1291_);
return v___x_1292_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__4___boxed(lean_object* v_00_u03b2_1293_, lean_object* v_m_1294_, lean_object* v_a_1295_){
_start:
{
uint8_t v_res_1296_; lean_object* v_r_1297_; 
v_res_1296_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FlattenStructParams_computeShape_spec__4(v_00_u03b2_1293_, v_m_1294_, v_a_1295_);
lean_dec(v_a_1295_);
lean_dec_ref(v_m_1294_);
v_r_1297_ = lean_box(v_res_1296_);
return v_r_1297_;
}
}
static lean_object* _init_l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__0(void){
_start:
{
lean_object* v___x_1298_; 
v___x_1298_ = l_instMonadEIO___redArg();
return v___x_1298_;
}
}
static lean_object* _init_l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__5(void){
_start:
{
lean_object* v___x_1303_; 
v___x_1303_ = l_Lean_Compiler_LCNF_instInhabitedLetValue_default___redArg();
return v___x_1303_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2(lean_object* v_msg_1304_, lean_object* v___y_1305_, lean_object* v___y_1306_, lean_object* v___y_1307_, lean_object* v___y_1308_, lean_object* v___y_1309_){
_start:
{
lean_object* v___x_1311_; lean_object* v___x_1312_; lean_object* v_toApplicative_1313_; lean_object* v___x_1315_; uint8_t v_isShared_1316_; uint8_t v_isSharedCheck_1384_; 
v___x_1311_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__0, &l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__0);
v___x_1312_ = l_StateRefT_x27_instMonad___redArg(v___x_1311_);
v_toApplicative_1313_ = lean_ctor_get(v___x_1312_, 0);
v_isSharedCheck_1384_ = !lean_is_exclusive(v___x_1312_);
if (v_isSharedCheck_1384_ == 0)
{
lean_object* v_unused_1385_; 
v_unused_1385_ = lean_ctor_get(v___x_1312_, 1);
lean_dec(v_unused_1385_);
v___x_1315_ = v___x_1312_;
v_isShared_1316_ = v_isSharedCheck_1384_;
goto v_resetjp_1314_;
}
else
{
lean_inc(v_toApplicative_1313_);
lean_dec(v___x_1312_);
v___x_1315_ = lean_box(0);
v_isShared_1316_ = v_isSharedCheck_1384_;
goto v_resetjp_1314_;
}
v_resetjp_1314_:
{
lean_object* v_toFunctor_1317_; lean_object* v_toSeq_1318_; lean_object* v_toSeqLeft_1319_; lean_object* v_toSeqRight_1320_; lean_object* v___x_1322_; uint8_t v_isShared_1323_; uint8_t v_isSharedCheck_1382_; 
v_toFunctor_1317_ = lean_ctor_get(v_toApplicative_1313_, 0);
v_toSeq_1318_ = lean_ctor_get(v_toApplicative_1313_, 2);
v_toSeqLeft_1319_ = lean_ctor_get(v_toApplicative_1313_, 3);
v_toSeqRight_1320_ = lean_ctor_get(v_toApplicative_1313_, 4);
v_isSharedCheck_1382_ = !lean_is_exclusive(v_toApplicative_1313_);
if (v_isSharedCheck_1382_ == 0)
{
lean_object* v_unused_1383_; 
v_unused_1383_ = lean_ctor_get(v_toApplicative_1313_, 1);
lean_dec(v_unused_1383_);
v___x_1322_ = v_toApplicative_1313_;
v_isShared_1323_ = v_isSharedCheck_1382_;
goto v_resetjp_1321_;
}
else
{
lean_inc(v_toSeqRight_1320_);
lean_inc(v_toSeqLeft_1319_);
lean_inc(v_toSeq_1318_);
lean_inc(v_toFunctor_1317_);
lean_dec(v_toApplicative_1313_);
v___x_1322_ = lean_box(0);
v_isShared_1323_ = v_isSharedCheck_1382_;
goto v_resetjp_1321_;
}
v_resetjp_1321_:
{
lean_object* v___f_1324_; lean_object* v___f_1325_; lean_object* v___f_1326_; lean_object* v___f_1327_; lean_object* v___x_1328_; lean_object* v___f_1329_; lean_object* v___f_1330_; lean_object* v___f_1331_; lean_object* v___x_1333_; 
v___f_1324_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__1));
v___f_1325_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__2));
lean_inc_ref(v_toFunctor_1317_);
v___f_1326_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1326_, 0, v_toFunctor_1317_);
v___f_1327_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1327_, 0, v_toFunctor_1317_);
v___x_1328_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1328_, 0, v___f_1326_);
lean_ctor_set(v___x_1328_, 1, v___f_1327_);
v___f_1329_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1329_, 0, v_toSeqRight_1320_);
v___f_1330_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1330_, 0, v_toSeqLeft_1319_);
v___f_1331_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1331_, 0, v_toSeq_1318_);
if (v_isShared_1323_ == 0)
{
lean_ctor_set(v___x_1322_, 4, v___f_1329_);
lean_ctor_set(v___x_1322_, 3, v___f_1330_);
lean_ctor_set(v___x_1322_, 2, v___f_1331_);
lean_ctor_set(v___x_1322_, 1, v___f_1324_);
lean_ctor_set(v___x_1322_, 0, v___x_1328_);
v___x_1333_ = v___x_1322_;
goto v_reusejp_1332_;
}
else
{
lean_object* v_reuseFailAlloc_1381_; 
v_reuseFailAlloc_1381_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1381_, 0, v___x_1328_);
lean_ctor_set(v_reuseFailAlloc_1381_, 1, v___f_1324_);
lean_ctor_set(v_reuseFailAlloc_1381_, 2, v___f_1331_);
lean_ctor_set(v_reuseFailAlloc_1381_, 3, v___f_1330_);
lean_ctor_set(v_reuseFailAlloc_1381_, 4, v___f_1329_);
v___x_1333_ = v_reuseFailAlloc_1381_;
goto v_reusejp_1332_;
}
v_reusejp_1332_:
{
lean_object* v___x_1335_; 
if (v_isShared_1316_ == 0)
{
lean_ctor_set(v___x_1315_, 1, v___f_1325_);
lean_ctor_set(v___x_1315_, 0, v___x_1333_);
v___x_1335_ = v___x_1315_;
goto v_reusejp_1334_;
}
else
{
lean_object* v_reuseFailAlloc_1380_; 
v_reuseFailAlloc_1380_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1380_, 0, v___x_1333_);
lean_ctor_set(v_reuseFailAlloc_1380_, 1, v___f_1325_);
v___x_1335_ = v_reuseFailAlloc_1380_;
goto v_reusejp_1334_;
}
v_reusejp_1334_:
{
lean_object* v___x_1336_; lean_object* v_toApplicative_1337_; lean_object* v___x_1339_; uint8_t v_isShared_1340_; uint8_t v_isSharedCheck_1378_; 
v___x_1336_ = l_StateRefT_x27_instMonad___redArg(v___x_1335_);
v_toApplicative_1337_ = lean_ctor_get(v___x_1336_, 0);
v_isSharedCheck_1378_ = !lean_is_exclusive(v___x_1336_);
if (v_isSharedCheck_1378_ == 0)
{
lean_object* v_unused_1379_; 
v_unused_1379_ = lean_ctor_get(v___x_1336_, 1);
lean_dec(v_unused_1379_);
v___x_1339_ = v___x_1336_;
v_isShared_1340_ = v_isSharedCheck_1378_;
goto v_resetjp_1338_;
}
else
{
lean_inc(v_toApplicative_1337_);
lean_dec(v___x_1336_);
v___x_1339_ = lean_box(0);
v_isShared_1340_ = v_isSharedCheck_1378_;
goto v_resetjp_1338_;
}
v_resetjp_1338_:
{
lean_object* v_toFunctor_1341_; lean_object* v_toSeq_1342_; lean_object* v_toSeqLeft_1343_; lean_object* v_toSeqRight_1344_; lean_object* v___x_1346_; uint8_t v_isShared_1347_; uint8_t v_isSharedCheck_1376_; 
v_toFunctor_1341_ = lean_ctor_get(v_toApplicative_1337_, 0);
v_toSeq_1342_ = lean_ctor_get(v_toApplicative_1337_, 2);
v_toSeqLeft_1343_ = lean_ctor_get(v_toApplicative_1337_, 3);
v_toSeqRight_1344_ = lean_ctor_get(v_toApplicative_1337_, 4);
v_isSharedCheck_1376_ = !lean_is_exclusive(v_toApplicative_1337_);
if (v_isSharedCheck_1376_ == 0)
{
lean_object* v_unused_1377_; 
v_unused_1377_ = lean_ctor_get(v_toApplicative_1337_, 1);
lean_dec(v_unused_1377_);
v___x_1346_ = v_toApplicative_1337_;
v_isShared_1347_ = v_isSharedCheck_1376_;
goto v_resetjp_1345_;
}
else
{
lean_inc(v_toSeqRight_1344_);
lean_inc(v_toSeqLeft_1343_);
lean_inc(v_toSeq_1342_);
lean_inc(v_toFunctor_1341_);
lean_dec(v_toApplicative_1337_);
v___x_1346_ = lean_box(0);
v_isShared_1347_ = v_isSharedCheck_1376_;
goto v_resetjp_1345_;
}
v_resetjp_1345_:
{
lean_object* v___f_1348_; lean_object* v___f_1349_; lean_object* v___f_1350_; lean_object* v___f_1351_; lean_object* v___x_1352_; lean_object* v___f_1353_; lean_object* v___f_1354_; lean_object* v___f_1355_; lean_object* v___x_1357_; 
v___f_1348_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__3));
v___f_1349_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__4));
lean_inc_ref(v_toFunctor_1341_);
v___f_1350_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1350_, 0, v_toFunctor_1341_);
v___f_1351_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1351_, 0, v_toFunctor_1341_);
v___x_1352_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1352_, 0, v___f_1350_);
lean_ctor_set(v___x_1352_, 1, v___f_1351_);
v___f_1353_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1353_, 0, v_toSeqRight_1344_);
v___f_1354_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1354_, 0, v_toSeqLeft_1343_);
v___f_1355_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1355_, 0, v_toSeq_1342_);
if (v_isShared_1347_ == 0)
{
lean_ctor_set(v___x_1346_, 4, v___f_1353_);
lean_ctor_set(v___x_1346_, 3, v___f_1354_);
lean_ctor_set(v___x_1346_, 2, v___f_1355_);
lean_ctor_set(v___x_1346_, 1, v___f_1348_);
lean_ctor_set(v___x_1346_, 0, v___x_1352_);
v___x_1357_ = v___x_1346_;
goto v_reusejp_1356_;
}
else
{
lean_object* v_reuseFailAlloc_1375_; 
v_reuseFailAlloc_1375_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1375_, 0, v___x_1352_);
lean_ctor_set(v_reuseFailAlloc_1375_, 1, v___f_1348_);
lean_ctor_set(v_reuseFailAlloc_1375_, 2, v___f_1355_);
lean_ctor_set(v_reuseFailAlloc_1375_, 3, v___f_1354_);
lean_ctor_set(v_reuseFailAlloc_1375_, 4, v___f_1353_);
v___x_1357_ = v_reuseFailAlloc_1375_;
goto v_reusejp_1356_;
}
v_reusejp_1356_:
{
lean_object* v___x_1359_; 
if (v_isShared_1340_ == 0)
{
lean_ctor_set(v___x_1339_, 1, v___f_1349_);
lean_ctor_set(v___x_1339_, 0, v___x_1357_);
v___x_1359_ = v___x_1339_;
goto v_reusejp_1358_;
}
else
{
lean_object* v_reuseFailAlloc_1374_; 
v_reuseFailAlloc_1374_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1374_, 0, v___x_1357_);
lean_ctor_set(v_reuseFailAlloc_1374_, 1, v___f_1349_);
v___x_1359_ = v_reuseFailAlloc_1374_;
goto v_reusejp_1358_;
}
v_reusejp_1358_:
{
lean_object* v___f_1360_; lean_object* v___f_1361_; lean_object* v___f_1362_; lean_object* v___f_1363_; lean_object* v___x_1364_; lean_object* v___x_1365_; lean_object* v___x_1366_; lean_object* v___x_1367_; lean_object* v___x_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; lean_object* v___x_1371_; lean_object* v___x_3189__overap_1372_; lean_object* v___x_1373_; 
lean_inc_ref_n(v___x_1359_, 6);
v___f_1360_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1360_, 0, v___x_1359_);
v___f_1361_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1361_, 0, v___x_1359_);
v___f_1362_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_1362_, 0, v___x_1359_);
v___f_1363_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_1363_, 0, v___x_1359_);
v___x_1364_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_1364_, 0, lean_box(0));
lean_closure_set(v___x_1364_, 1, lean_box(0));
lean_closure_set(v___x_1364_, 2, v___x_1359_);
v___x_1365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1365_, 0, v___x_1364_);
lean_ctor_set(v___x_1365_, 1, v___f_1360_);
v___x_1366_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_1366_, 0, lean_box(0));
lean_closure_set(v___x_1366_, 1, lean_box(0));
lean_closure_set(v___x_1366_, 2, v___x_1359_);
v___x_1367_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1367_, 0, v___x_1365_);
lean_ctor_set(v___x_1367_, 1, v___x_1366_);
lean_ctor_set(v___x_1367_, 2, v___f_1361_);
lean_ctor_set(v___x_1367_, 3, v___f_1362_);
lean_ctor_set(v___x_1367_, 4, v___f_1363_);
v___x_1368_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_1368_, 0, lean_box(0));
lean_closure_set(v___x_1368_, 1, lean_box(0));
lean_closure_set(v___x_1368_, 2, v___x_1359_);
v___x_1369_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1369_, 0, v___x_1367_);
lean_ctor_set(v___x_1369_, 1, v___x_1368_);
v___x_1370_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__5, &l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__5_once, _init_l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__5);
v___x_1371_ = l_instInhabitedOfMonad___redArg(v___x_1369_, v___x_1370_);
v___x_3189__overap_1372_ = lean_panic_fn_borrowed(v___x_1371_, v_msg_1304_);
lean_dec(v___x_1371_);
lean_inc(v___y_1309_);
lean_inc_ref(v___y_1308_);
lean_inc(v___y_1307_);
lean_inc_ref(v___y_1306_);
v___x_1373_ = lean_apply_6(v___x_3189__overap_1372_, v___y_1305_, v___y_1306_, v___y_1307_, v___y_1308_, v___y_1309_, lean_box(0));
return v___x_1373_;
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
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___boxed(lean_object* v_msg_1386_, lean_object* v___y_1387_, lean_object* v___y_1388_, lean_object* v___y_1389_, lean_object* v___y_1390_, lean_object* v___y_1391_, lean_object* v___y_1392_){
_start:
{
lean_object* v_res_1393_; 
v_res_1393_ = l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2(v_msg_1386_, v___y_1387_, v___y_1388_, v___y_1389_, v___y_1390_, v___y_1391_);
lean_dec(v___y_1391_);
lean_dec_ref(v___y_1390_);
lean_dec(v___y_1389_);
lean_dec_ref(v___y_1388_);
return v_res_1393_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__3(void){
_start:
{
lean_object* v___x_1397_; lean_object* v___x_1398_; lean_object* v___x_1399_; lean_object* v___x_1400_; lean_object* v___x_1401_; lean_object* v___x_1402_; 
v___x_1397_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__2));
v___x_1398_ = lean_unsigned_to_nat(41u);
v___x_1399_ = lean_unsigned_to_nat(164u);
v___x_1400_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__1));
v___x_1401_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__0));
v___x_1402_ = l_mkPanicMessageWithDecl(v___x_1401_, v___x_1400_, v___x_1399_, v___x_1398_, v___x_1397_);
return v___x_1402_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue(lean_object* v_shape_1403_, lean_object* v_a_1404_, lean_object* v_a_1405_, lean_object* v_a_1406_, lean_object* v_a_1407_, lean_object* v_a_1408_){
_start:
{
if (lean_obj_tag(v_shape_1403_) == 1)
{
lean_object* v_ctorInfo_1410_; lean_object* v_fields_1411_; size_t v_sz_1412_; size_t v___x_1413_; lean_object* v___x_1414_; 
v_ctorInfo_1410_ = lean_ctor_get(v_shape_1403_, 0);
lean_inc_ref(v_ctorInfo_1410_);
v_fields_1411_ = lean_ctor_get(v_shape_1403_, 2);
lean_inc_ref(v_fields_1411_);
lean_dec_ref_known(v_shape_1403_, 3);
v_sz_1412_ = lean_array_size(v_fields_1411_);
v___x_1413_ = ((size_t)0ULL);
v___x_1414_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__1(v_sz_1412_, v___x_1413_, v_fields_1411_, v_a_1404_, v_a_1405_, v_a_1406_, v_a_1407_, v_a_1408_);
if (lean_obj_tag(v___x_1414_) == 0)
{
lean_object* v_a_1415_; lean_object* v___x_1417_; uint8_t v_isShared_1418_; uint8_t v_isSharedCheck_1447_; 
v_a_1415_ = lean_ctor_get(v___x_1414_, 0);
v_isSharedCheck_1447_ = !lean_is_exclusive(v___x_1414_);
if (v_isSharedCheck_1447_ == 0)
{
v___x_1417_ = v___x_1414_;
v_isShared_1418_ = v_isSharedCheck_1447_;
goto v_resetjp_1416_;
}
else
{
lean_inc(v_a_1415_);
lean_dec(v___x_1414_);
v___x_1417_ = lean_box(0);
v_isShared_1418_ = v_isSharedCheck_1447_;
goto v_resetjp_1416_;
}
v_resetjp_1416_:
{
lean_object* v_toConstantVal_1419_; lean_object* v_fst_1420_; lean_object* v_snd_1421_; lean_object* v___x_1423_; uint8_t v_isShared_1424_; uint8_t v_isSharedCheck_1446_; 
v_toConstantVal_1419_ = lean_ctor_get(v_ctorInfo_1410_, 0);
lean_inc_ref(v_toConstantVal_1419_);
v_fst_1420_ = lean_ctor_get(v_a_1415_, 0);
v_snd_1421_ = lean_ctor_get(v_a_1415_, 1);
v_isSharedCheck_1446_ = !lean_is_exclusive(v_a_1415_);
if (v_isSharedCheck_1446_ == 0)
{
v___x_1423_ = v_a_1415_;
v_isShared_1424_ = v_isSharedCheck_1446_;
goto v_resetjp_1422_;
}
else
{
lean_inc(v_snd_1421_);
lean_inc(v_fst_1420_);
lean_dec(v_a_1415_);
v___x_1423_ = lean_box(0);
v_isShared_1424_ = v_isSharedCheck_1446_;
goto v_resetjp_1422_;
}
v_resetjp_1422_:
{
lean_object* v_numParams_1425_; lean_object* v_name_1426_; lean_object* v___x_1428_; uint8_t v_isShared_1429_; uint8_t v_isSharedCheck_1443_; 
v_numParams_1425_ = lean_ctor_get(v_ctorInfo_1410_, 3);
lean_inc(v_numParams_1425_);
lean_dec_ref(v_ctorInfo_1410_);
v_name_1426_ = lean_ctor_get(v_toConstantVal_1419_, 0);
v_isSharedCheck_1443_ = !lean_is_exclusive(v_toConstantVal_1419_);
if (v_isSharedCheck_1443_ == 0)
{
lean_object* v_unused_1444_; lean_object* v_unused_1445_; 
v_unused_1444_ = lean_ctor_get(v_toConstantVal_1419_, 2);
lean_dec(v_unused_1444_);
v_unused_1445_ = lean_ctor_get(v_toConstantVal_1419_, 1);
lean_dec(v_unused_1445_);
v___x_1428_ = v_toConstantVal_1419_;
v_isShared_1429_ = v_isSharedCheck_1443_;
goto v_resetjp_1427_;
}
else
{
lean_inc(v_name_1426_);
lean_dec(v_toConstantVal_1419_);
v___x_1428_ = lean_box(0);
v_isShared_1429_ = v_isSharedCheck_1443_;
goto v_resetjp_1427_;
}
v_resetjp_1427_:
{
lean_object* v___x_1430_; lean_object* v___x_1431_; lean_object* v___x_1432_; lean_object* v___x_1433_; lean_object* v___x_1435_; 
v___x_1430_ = lean_box(0);
v___x_1431_ = lean_box(0);
v___x_1432_ = lean_mk_array(v_numParams_1425_, v___x_1431_);
v___x_1433_ = l_Array_append___redArg(v___x_1432_, v_fst_1420_);
lean_dec(v_fst_1420_);
if (v_isShared_1429_ == 0)
{
lean_ctor_set_tag(v___x_1428_, 3);
lean_ctor_set(v___x_1428_, 2, v___x_1433_);
lean_ctor_set(v___x_1428_, 1, v___x_1430_);
v___x_1435_ = v___x_1428_;
goto v_reusejp_1434_;
}
else
{
lean_object* v_reuseFailAlloc_1442_; 
v_reuseFailAlloc_1442_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1442_, 0, v_name_1426_);
lean_ctor_set(v_reuseFailAlloc_1442_, 1, v___x_1430_);
lean_ctor_set(v_reuseFailAlloc_1442_, 2, v___x_1433_);
v___x_1435_ = v_reuseFailAlloc_1442_;
goto v_reusejp_1434_;
}
v_reusejp_1434_:
{
lean_object* v___x_1437_; 
if (v_isShared_1424_ == 0)
{
lean_ctor_set(v___x_1423_, 0, v___x_1435_);
v___x_1437_ = v___x_1423_;
goto v_reusejp_1436_;
}
else
{
lean_object* v_reuseFailAlloc_1441_; 
v_reuseFailAlloc_1441_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1441_, 0, v___x_1435_);
lean_ctor_set(v_reuseFailAlloc_1441_, 1, v_snd_1421_);
v___x_1437_ = v_reuseFailAlloc_1441_;
goto v_reusejp_1436_;
}
v_reusejp_1436_:
{
lean_object* v___x_1439_; 
if (v_isShared_1418_ == 0)
{
lean_ctor_set(v___x_1417_, 0, v___x_1437_);
v___x_1439_ = v___x_1417_;
goto v_reusejp_1438_;
}
else
{
lean_object* v_reuseFailAlloc_1440_; 
v_reuseFailAlloc_1440_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1440_, 0, v___x_1437_);
v___x_1439_ = v_reuseFailAlloc_1440_;
goto v_reusejp_1438_;
}
v_reusejp_1438_:
{
return v___x_1439_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1448_; lean_object* v___x_1450_; uint8_t v_isShared_1451_; uint8_t v_isSharedCheck_1455_; 
lean_dec_ref(v_ctorInfo_1410_);
v_a_1448_ = lean_ctor_get(v___x_1414_, 0);
v_isSharedCheck_1455_ = !lean_is_exclusive(v___x_1414_);
if (v_isSharedCheck_1455_ == 0)
{
v___x_1450_ = v___x_1414_;
v_isShared_1451_ = v_isSharedCheck_1455_;
goto v_resetjp_1449_;
}
else
{
lean_inc(v_a_1448_);
lean_dec(v___x_1414_);
v___x_1450_ = lean_box(0);
v_isShared_1451_ = v_isSharedCheck_1455_;
goto v_resetjp_1449_;
}
v_resetjp_1449_:
{
lean_object* v___x_1453_; 
if (v_isShared_1451_ == 0)
{
v___x_1453_ = v___x_1450_;
goto v_reusejp_1452_;
}
else
{
lean_object* v_reuseFailAlloc_1454_; 
v_reuseFailAlloc_1454_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1454_, 0, v_a_1448_);
v___x_1453_ = v_reuseFailAlloc_1454_;
goto v_reusejp_1452_;
}
v_reusejp_1452_:
{
return v___x_1453_;
}
}
}
}
else
{
lean_object* v___x_1456_; lean_object* v___x_1457_; 
lean_dec_ref(v_shape_1403_);
v___x_1456_ = lean_obj_once(&l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__3, &l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__3_once, _init_l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__3);
v___x_1457_ = l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2(v___x_1456_, v_a_1404_, v_a_1405_, v_a_1406_, v_a_1407_, v_a_1408_);
return v___x_1457_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_mkLeafArg(lean_object* v_shape_1461_, lean_object* v_a_1462_, lean_object* v_a_1463_, lean_object* v_a_1464_, lean_object* v_a_1465_, lean_object* v_a_1466_){
_start:
{
if (lean_obj_tag(v_shape_1461_) == 0)
{
lean_object* v_binderName_1468_; lean_object* v_type_1469_; lean_object* v___x_1471_; uint8_t v_isShared_1472_; uint8_t v_isSharedCheck_1512_; 
v_binderName_1468_ = lean_ctor_get(v_shape_1461_, 0);
v_type_1469_ = lean_ctor_get(v_shape_1461_, 1);
v_isSharedCheck_1512_ = !lean_is_exclusive(v_shape_1461_);
if (v_isSharedCheck_1512_ == 0)
{
v___x_1471_ = v_shape_1461_;
v_isShared_1472_ = v_isSharedCheck_1512_;
goto v_resetjp_1470_;
}
else
{
lean_inc(v_type_1469_);
lean_inc(v_binderName_1468_);
lean_dec(v_shape_1461_);
v___x_1471_ = lean_box(0);
v_isShared_1472_ = v_isSharedCheck_1512_;
goto v_resetjp_1470_;
}
v_resetjp_1470_:
{
uint8_t v___x_1473_; 
v___x_1473_ = l_Lean_Expr_isErased(v_type_1469_);
if (v___x_1473_ == 0)
{
uint8_t v___x_1474_; lean_object* v___x_1475_; 
v___x_1474_ = 0;
v___x_1475_ = l_Lean_Compiler_LCNF_mkParam(v___x_1474_, v_binderName_1468_, v_type_1469_, v___x_1473_, v_a_1463_, v_a_1464_, v_a_1465_, v_a_1466_);
if (lean_obj_tag(v___x_1475_) == 0)
{
lean_object* v_a_1476_; lean_object* v___x_1478_; uint8_t v_isShared_1479_; uint8_t v_isSharedCheck_1498_; 
v_a_1476_ = lean_ctor_get(v___x_1475_, 0);
v_isSharedCheck_1498_ = !lean_is_exclusive(v___x_1475_);
if (v_isSharedCheck_1498_ == 0)
{
v___x_1478_ = v___x_1475_;
v_isShared_1479_ = v_isSharedCheck_1498_;
goto v_resetjp_1477_;
}
else
{
lean_inc(v_a_1476_);
lean_dec(v___x_1475_);
v___x_1478_ = lean_box(0);
v_isShared_1479_ = v_isSharedCheck_1498_;
goto v_resetjp_1477_;
}
v_resetjp_1477_:
{
lean_object* v_fst_1480_; lean_object* v_snd_1481_; lean_object* v___x_1483_; uint8_t v_isShared_1484_; uint8_t v_isSharedCheck_1497_; 
v_fst_1480_ = lean_ctor_get(v_a_1462_, 0);
v_snd_1481_ = lean_ctor_get(v_a_1462_, 1);
v_isSharedCheck_1497_ = !lean_is_exclusive(v_a_1462_);
if (v_isSharedCheck_1497_ == 0)
{
v___x_1483_ = v_a_1462_;
v_isShared_1484_ = v_isSharedCheck_1497_;
goto v_resetjp_1482_;
}
else
{
lean_inc(v_snd_1481_);
lean_inc(v_fst_1480_);
lean_dec(v_a_1462_);
v___x_1483_ = lean_box(0);
v_isShared_1484_ = v_isSharedCheck_1497_;
goto v_resetjp_1482_;
}
v_resetjp_1482_:
{
lean_object* v_fvarId_1485_; lean_object* v___x_1486_; lean_object* v___x_1488_; 
v_fvarId_1485_ = lean_ctor_get(v_a_1476_, 0);
lean_inc(v_fvarId_1485_);
v___x_1486_ = lean_array_push(v_fst_1480_, v_a_1476_);
if (v_isShared_1484_ == 0)
{
lean_ctor_set(v___x_1483_, 0, v___x_1486_);
v___x_1488_ = v___x_1483_;
goto v_reusejp_1487_;
}
else
{
lean_object* v_reuseFailAlloc_1496_; 
v_reuseFailAlloc_1496_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1496_, 0, v___x_1486_);
lean_ctor_set(v_reuseFailAlloc_1496_, 1, v_snd_1481_);
v___x_1488_ = v_reuseFailAlloc_1496_;
goto v_reusejp_1487_;
}
v_reusejp_1487_:
{
lean_object* v___x_1489_; lean_object* v___x_1491_; 
v___x_1489_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1489_, 0, v_fvarId_1485_);
if (v_isShared_1472_ == 0)
{
lean_ctor_set(v___x_1471_, 1, v___x_1488_);
lean_ctor_set(v___x_1471_, 0, v___x_1489_);
v___x_1491_ = v___x_1471_;
goto v_reusejp_1490_;
}
else
{
lean_object* v_reuseFailAlloc_1495_; 
v_reuseFailAlloc_1495_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1495_, 0, v___x_1489_);
lean_ctor_set(v_reuseFailAlloc_1495_, 1, v___x_1488_);
v___x_1491_ = v_reuseFailAlloc_1495_;
goto v_reusejp_1490_;
}
v_reusejp_1490_:
{
lean_object* v___x_1493_; 
if (v_isShared_1479_ == 0)
{
lean_ctor_set(v___x_1478_, 0, v___x_1491_);
v___x_1493_ = v___x_1478_;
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
}
}
}
}
else
{
lean_object* v_a_1499_; lean_object* v___x_1501_; uint8_t v_isShared_1502_; uint8_t v_isSharedCheck_1506_; 
lean_del_object(v___x_1471_);
lean_dec_ref(v_a_1462_);
v_a_1499_ = lean_ctor_get(v___x_1475_, 0);
v_isSharedCheck_1506_ = !lean_is_exclusive(v___x_1475_);
if (v_isSharedCheck_1506_ == 0)
{
v___x_1501_ = v___x_1475_;
v_isShared_1502_ = v_isSharedCheck_1506_;
goto v_resetjp_1500_;
}
else
{
lean_inc(v_a_1499_);
lean_dec(v___x_1475_);
v___x_1501_ = lean_box(0);
v_isShared_1502_ = v_isSharedCheck_1506_;
goto v_resetjp_1500_;
}
v_resetjp_1500_:
{
lean_object* v___x_1504_; 
if (v_isShared_1502_ == 0)
{
v___x_1504_ = v___x_1501_;
goto v_reusejp_1503_;
}
else
{
lean_object* v_reuseFailAlloc_1505_; 
v_reuseFailAlloc_1505_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1505_, 0, v_a_1499_);
v___x_1504_ = v_reuseFailAlloc_1505_;
goto v_reusejp_1503_;
}
v_reusejp_1503_:
{
return v___x_1504_;
}
}
}
}
else
{
lean_object* v___x_1507_; lean_object* v___x_1509_; 
lean_dec_ref(v_type_1469_);
lean_dec(v_binderName_1468_);
v___x_1507_ = lean_box(0);
if (v_isShared_1472_ == 0)
{
lean_ctor_set(v___x_1471_, 1, v_a_1462_);
lean_ctor_set(v___x_1471_, 0, v___x_1507_);
v___x_1509_ = v___x_1471_;
goto v_reusejp_1508_;
}
else
{
lean_object* v_reuseFailAlloc_1511_; 
v_reuseFailAlloc_1511_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1511_, 0, v___x_1507_);
lean_ctor_set(v_reuseFailAlloc_1511_, 1, v_a_1462_);
v___x_1509_ = v_reuseFailAlloc_1511_;
goto v_reusejp_1508_;
}
v_reusejp_1508_:
{
lean_object* v___x_1510_; 
v___x_1510_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1510_, 0, v___x_1509_);
return v___x_1510_;
}
}
}
}
else
{
lean_object* v_type_1513_; lean_object* v___x_1514_; 
v_type_1513_ = lean_ctor_get(v_shape_1461_, 1);
lean_inc_ref(v_type_1513_);
v___x_1514_ = l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue(v_shape_1461_, v_a_1462_, v_a_1463_, v_a_1464_, v_a_1465_, v_a_1466_);
if (lean_obj_tag(v___x_1514_) == 0)
{
lean_object* v_a_1515_; lean_object* v_fst_1516_; lean_object* v_snd_1517_; lean_object* v___x_1519_; uint8_t v_isShared_1520_; uint8_t v_isSharedCheck_1556_; 
v_a_1515_ = lean_ctor_get(v___x_1514_, 0);
lean_inc(v_a_1515_);
lean_dec_ref_known(v___x_1514_, 1);
v_fst_1516_ = lean_ctor_get(v_a_1515_, 0);
v_snd_1517_ = lean_ctor_get(v_a_1515_, 1);
v_isSharedCheck_1556_ = !lean_is_exclusive(v_a_1515_);
if (v_isSharedCheck_1556_ == 0)
{
v___x_1519_ = v_a_1515_;
v_isShared_1520_ = v_isSharedCheck_1556_;
goto v_resetjp_1518_;
}
else
{
lean_inc(v_snd_1517_);
lean_inc(v_fst_1516_);
lean_dec(v_a_1515_);
v___x_1519_ = lean_box(0);
v_isShared_1520_ = v_isSharedCheck_1556_;
goto v_resetjp_1518_;
}
v_resetjp_1518_:
{
uint8_t v___x_1521_; lean_object* v___x_1522_; lean_object* v___x_1523_; 
v___x_1521_ = 0;
v___x_1522_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkLeafArg___closed__1));
v___x_1523_ = l_Lean_Compiler_LCNF_mkLetDecl(v___x_1521_, v___x_1522_, v_type_1513_, v_fst_1516_, v_a_1463_, v_a_1464_, v_a_1465_, v_a_1466_);
if (lean_obj_tag(v___x_1523_) == 0)
{
lean_object* v_a_1524_; lean_object* v___x_1526_; uint8_t v_isShared_1527_; uint8_t v_isSharedCheck_1547_; 
v_a_1524_ = lean_ctor_get(v___x_1523_, 0);
v_isSharedCheck_1547_ = !lean_is_exclusive(v___x_1523_);
if (v_isSharedCheck_1547_ == 0)
{
v___x_1526_ = v___x_1523_;
v_isShared_1527_ = v_isSharedCheck_1547_;
goto v_resetjp_1525_;
}
else
{
lean_inc(v_a_1524_);
lean_dec(v___x_1523_);
v___x_1526_ = lean_box(0);
v_isShared_1527_ = v_isSharedCheck_1547_;
goto v_resetjp_1525_;
}
v_resetjp_1525_:
{
lean_object* v_fst_1528_; lean_object* v_snd_1529_; lean_object* v___x_1531_; uint8_t v_isShared_1532_; uint8_t v_isSharedCheck_1546_; 
v_fst_1528_ = lean_ctor_get(v_snd_1517_, 0);
v_snd_1529_ = lean_ctor_get(v_snd_1517_, 1);
v_isSharedCheck_1546_ = !lean_is_exclusive(v_snd_1517_);
if (v_isSharedCheck_1546_ == 0)
{
v___x_1531_ = v_snd_1517_;
v_isShared_1532_ = v_isSharedCheck_1546_;
goto v_resetjp_1530_;
}
else
{
lean_inc(v_snd_1529_);
lean_inc(v_fst_1528_);
lean_dec(v_snd_1517_);
v___x_1531_ = lean_box(0);
v_isShared_1532_ = v_isSharedCheck_1546_;
goto v_resetjp_1530_;
}
v_resetjp_1530_:
{
lean_object* v_fvarId_1533_; lean_object* v___x_1534_; lean_object* v___x_1535_; lean_object* v___x_1537_; 
v_fvarId_1533_ = lean_ctor_get(v_a_1524_, 0);
lean_inc(v_fvarId_1533_);
v___x_1534_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1534_, 0, v_a_1524_);
v___x_1535_ = lean_array_push(v_snd_1529_, v___x_1534_);
if (v_isShared_1532_ == 0)
{
lean_ctor_set(v___x_1531_, 1, v___x_1535_);
v___x_1537_ = v___x_1531_;
goto v_reusejp_1536_;
}
else
{
lean_object* v_reuseFailAlloc_1545_; 
v_reuseFailAlloc_1545_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1545_, 0, v_fst_1528_);
lean_ctor_set(v_reuseFailAlloc_1545_, 1, v___x_1535_);
v___x_1537_ = v_reuseFailAlloc_1545_;
goto v_reusejp_1536_;
}
v_reusejp_1536_:
{
lean_object* v___x_1538_; lean_object* v___x_1540_; 
v___x_1538_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1538_, 0, v_fvarId_1533_);
if (v_isShared_1520_ == 0)
{
lean_ctor_set(v___x_1519_, 1, v___x_1537_);
lean_ctor_set(v___x_1519_, 0, v___x_1538_);
v___x_1540_ = v___x_1519_;
goto v_reusejp_1539_;
}
else
{
lean_object* v_reuseFailAlloc_1544_; 
v_reuseFailAlloc_1544_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1544_, 0, v___x_1538_);
lean_ctor_set(v_reuseFailAlloc_1544_, 1, v___x_1537_);
v___x_1540_ = v_reuseFailAlloc_1544_;
goto v_reusejp_1539_;
}
v_reusejp_1539_:
{
lean_object* v___x_1542_; 
if (v_isShared_1527_ == 0)
{
lean_ctor_set(v___x_1526_, 0, v___x_1540_);
v___x_1542_ = v___x_1526_;
goto v_reusejp_1541_;
}
else
{
lean_object* v_reuseFailAlloc_1543_; 
v_reuseFailAlloc_1543_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1543_, 0, v___x_1540_);
v___x_1542_ = v_reuseFailAlloc_1543_;
goto v_reusejp_1541_;
}
v_reusejp_1541_:
{
return v___x_1542_;
}
}
}
}
}
}
else
{
lean_object* v_a_1548_; lean_object* v___x_1550_; uint8_t v_isShared_1551_; uint8_t v_isSharedCheck_1555_; 
lean_del_object(v___x_1519_);
lean_dec(v_snd_1517_);
v_a_1548_ = lean_ctor_get(v___x_1523_, 0);
v_isSharedCheck_1555_ = !lean_is_exclusive(v___x_1523_);
if (v_isSharedCheck_1555_ == 0)
{
v___x_1550_ = v___x_1523_;
v_isShared_1551_ = v_isSharedCheck_1555_;
goto v_resetjp_1549_;
}
else
{
lean_inc(v_a_1548_);
lean_dec(v___x_1523_);
v___x_1550_ = lean_box(0);
v_isShared_1551_ = v_isSharedCheck_1555_;
goto v_resetjp_1549_;
}
v_resetjp_1549_:
{
lean_object* v___x_1553_; 
if (v_isShared_1551_ == 0)
{
v___x_1553_ = v___x_1550_;
goto v_reusejp_1552_;
}
else
{
lean_object* v_reuseFailAlloc_1554_; 
v_reuseFailAlloc_1554_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1554_, 0, v_a_1548_);
v___x_1553_ = v_reuseFailAlloc_1554_;
goto v_reusejp_1552_;
}
v_reusejp_1552_:
{
return v___x_1553_;
}
}
}
}
}
else
{
lean_object* v_a_1557_; lean_object* v___x_1559_; uint8_t v_isShared_1560_; uint8_t v_isSharedCheck_1564_; 
lean_dec_ref(v_type_1513_);
v_a_1557_ = lean_ctor_get(v___x_1514_, 0);
v_isSharedCheck_1564_ = !lean_is_exclusive(v___x_1514_);
if (v_isSharedCheck_1564_ == 0)
{
v___x_1559_ = v___x_1514_;
v_isShared_1560_ = v_isSharedCheck_1564_;
goto v_resetjp_1558_;
}
else
{
lean_inc(v_a_1557_);
lean_dec(v___x_1514_);
v___x_1559_ = lean_box(0);
v_isShared_1560_ = v_isSharedCheck_1564_;
goto v_resetjp_1558_;
}
v_resetjp_1558_:
{
lean_object* v___x_1562_; 
if (v_isShared_1560_ == 0)
{
v___x_1562_ = v___x_1559_;
goto v_reusejp_1561_;
}
else
{
lean_object* v_reuseFailAlloc_1563_; 
v_reuseFailAlloc_1563_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1563_, 0, v_a_1557_);
v___x_1562_ = v_reuseFailAlloc_1563_;
goto v_reusejp_1561_;
}
v_reusejp_1561_:
{
return v___x_1562_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__1(size_t v_sz_1565_, size_t v_i_1566_, lean_object* v_bs_1567_, lean_object* v___y_1568_, lean_object* v___y_1569_, lean_object* v___y_1570_, lean_object* v___y_1571_, lean_object* v___y_1572_){
_start:
{
uint8_t v___x_1574_; 
v___x_1574_ = lean_usize_dec_lt(v_i_1566_, v_sz_1565_);
if (v___x_1574_ == 0)
{
lean_object* v___x_1575_; lean_object* v___x_1576_; 
v___x_1575_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1575_, 0, v_bs_1567_);
lean_ctor_set(v___x_1575_, 1, v___y_1568_);
v___x_1576_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1576_, 0, v___x_1575_);
return v___x_1576_;
}
else
{
lean_object* v_v_1577_; lean_object* v___x_1578_; lean_object* v_bs_x27_1579_; lean_object* v___x_1580_; 
v_v_1577_ = lean_array_uget(v_bs_1567_, v_i_1566_);
v___x_1578_ = lean_unsigned_to_nat(0u);
v_bs_x27_1579_ = lean_array_uset(v_bs_1567_, v_i_1566_, v___x_1578_);
v___x_1580_ = l_Lean_Compiler_LCNF_FlattenStructParams_mkLeafArg(v_v_1577_, v___y_1568_, v___y_1569_, v___y_1570_, v___y_1571_, v___y_1572_);
if (lean_obj_tag(v___x_1580_) == 0)
{
lean_object* v_a_1581_; lean_object* v_fst_1582_; lean_object* v_snd_1583_; size_t v___x_1584_; size_t v___x_1585_; lean_object* v___x_1586_; 
v_a_1581_ = lean_ctor_get(v___x_1580_, 0);
lean_inc(v_a_1581_);
lean_dec_ref_known(v___x_1580_, 1);
v_fst_1582_ = lean_ctor_get(v_a_1581_, 0);
lean_inc(v_fst_1582_);
v_snd_1583_ = lean_ctor_get(v_a_1581_, 1);
lean_inc(v_snd_1583_);
lean_dec(v_a_1581_);
v___x_1584_ = ((size_t)1ULL);
v___x_1585_ = lean_usize_add(v_i_1566_, v___x_1584_);
v___x_1586_ = lean_array_uset(v_bs_x27_1579_, v_i_1566_, v_fst_1582_);
v_i_1566_ = v___x_1585_;
v_bs_1567_ = v___x_1586_;
v___y_1568_ = v_snd_1583_;
goto _start;
}
else
{
lean_object* v_a_1588_; lean_object* v___x_1590_; uint8_t v_isShared_1591_; uint8_t v_isSharedCheck_1595_; 
lean_dec_ref(v_bs_x27_1579_);
v_a_1588_ = lean_ctor_get(v___x_1580_, 0);
v_isSharedCheck_1595_ = !lean_is_exclusive(v___x_1580_);
if (v_isSharedCheck_1595_ == 0)
{
v___x_1590_ = v___x_1580_;
v_isShared_1591_ = v_isSharedCheck_1595_;
goto v_resetjp_1589_;
}
else
{
lean_inc(v_a_1588_);
lean_dec(v___x_1580_);
v___x_1590_ = lean_box(0);
v_isShared_1591_ = v_isSharedCheck_1595_;
goto v_resetjp_1589_;
}
v_resetjp_1589_:
{
lean_object* v___x_1593_; 
if (v_isShared_1591_ == 0)
{
v___x_1593_ = v___x_1590_;
goto v_reusejp_1592_;
}
else
{
lean_object* v_reuseFailAlloc_1594_; 
v_reuseFailAlloc_1594_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1594_, 0, v_a_1588_);
v___x_1593_ = v_reuseFailAlloc_1594_;
goto v_reusejp_1592_;
}
v_reusejp_1592_:
{
return v___x_1593_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__1___boxed(lean_object* v_sz_1596_, lean_object* v_i_1597_, lean_object* v_bs_1598_, lean_object* v___y_1599_, lean_object* v___y_1600_, lean_object* v___y_1601_, lean_object* v___y_1602_, lean_object* v___y_1603_, lean_object* v___y_1604_){
_start:
{
size_t v_sz_boxed_1605_; size_t v_i_boxed_1606_; lean_object* v_res_1607_; 
v_sz_boxed_1605_ = lean_unbox_usize(v_sz_1596_);
lean_dec(v_sz_1596_);
v_i_boxed_1606_ = lean_unbox_usize(v_i_1597_);
lean_dec(v_i_1597_);
v_res_1607_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__1(v_sz_boxed_1605_, v_i_boxed_1606_, v_bs_1598_, v___y_1599_, v___y_1600_, v___y_1601_, v___y_1602_, v___y_1603_);
lean_dec(v___y_1603_);
lean_dec_ref(v___y_1602_);
lean_dec(v___y_1601_);
lean_dec_ref(v___y_1600_);
return v_res_1607_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___boxed(lean_object* v_shape_1608_, lean_object* v_a_1609_, lean_object* v_a_1610_, lean_object* v_a_1611_, lean_object* v_a_1612_, lean_object* v_a_1613_, lean_object* v_a_1614_){
_start:
{
lean_object* v_res_1615_; 
v_res_1615_ = l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue(v_shape_1608_, v_a_1609_, v_a_1610_, v_a_1611_, v_a_1612_, v_a_1613_);
lean_dec(v_a_1613_);
lean_dec_ref(v_a_1612_);
lean_dec(v_a_1611_);
lean_dec_ref(v_a_1610_);
return v_res_1615_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_mkLeafArg___boxed(lean_object* v_shape_1616_, lean_object* v_a_1617_, lean_object* v_a_1618_, lean_object* v_a_1619_, lean_object* v_a_1620_, lean_object* v_a_1621_, lean_object* v_a_1622_){
_start:
{
lean_object* v_res_1623_; 
v_res_1623_ = l_Lean_Compiler_LCNF_FlattenStructParams_mkLeafArg(v_shape_1616_, v_a_1617_, v_a_1618_, v_a_1619_, v_a_1620_, v_a_1621_);
lean_dec(v_a_1621_);
lean_dec_ref(v_a_1620_);
lean_dec(v_a_1619_);
lean_dec_ref(v_a_1618_);
return v_res_1623_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0(void){
_start:
{
lean_object* v___x_1624_; 
v___x_1624_ = l_Lean_Compiler_LCNF_instInhabitedParam_default___redArg();
return v___x_1624_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_rebuild(lean_object* v_shape_1625_, lean_object* v_leaves_1626_, lean_object* v_a_1627_, lean_object* v_a_1628_, lean_object* v_a_1629_, lean_object* v_a_1630_, lean_object* v_a_1631_){
_start:
{
if (lean_obj_tag(v_shape_1625_) == 0)
{
lean_object* v_type_1633_; lean_object* v___x_1635_; uint8_t v_isShared_1636_; uint8_t v_isSharedCheck_1662_; 
v_type_1633_ = lean_ctor_get(v_shape_1625_, 1);
v_isSharedCheck_1662_ = !lean_is_exclusive(v_shape_1625_);
if (v_isSharedCheck_1662_ == 0)
{
lean_object* v_unused_1663_; 
v_unused_1663_ = lean_ctor_get(v_shape_1625_, 0);
lean_dec(v_unused_1663_);
v___x_1635_ = v_shape_1625_;
v_isShared_1636_ = v_isSharedCheck_1662_;
goto v_resetjp_1634_;
}
else
{
lean_inc(v_type_1633_);
lean_dec(v_shape_1625_);
v___x_1635_ = lean_box(0);
v_isShared_1636_ = v_isSharedCheck_1662_;
goto v_resetjp_1634_;
}
v_resetjp_1634_:
{
uint8_t v___x_1637_; 
v___x_1637_ = l_Lean_Expr_isErased(v_type_1633_);
lean_dec_ref(v_type_1633_);
if (v___x_1637_ == 0)
{
lean_object* v_fst_1638_; lean_object* v_snd_1639_; lean_object* v___x_1641_; uint8_t v_isShared_1642_; uint8_t v_isSharedCheck_1656_; 
v_fst_1638_ = lean_ctor_get(v_a_1627_, 0);
v_snd_1639_ = lean_ctor_get(v_a_1627_, 1);
v_isSharedCheck_1656_ = !lean_is_exclusive(v_a_1627_);
if (v_isSharedCheck_1656_ == 0)
{
v___x_1641_ = v_a_1627_;
v_isShared_1642_ = v_isSharedCheck_1656_;
goto v_resetjp_1640_;
}
else
{
lean_inc(v_snd_1639_);
lean_inc(v_fst_1638_);
lean_dec(v_a_1627_);
v___x_1641_ = lean_box(0);
v_isShared_1642_ = v_isSharedCheck_1656_;
goto v_resetjp_1640_;
}
v_resetjp_1640_:
{
lean_object* v___x_1643_; lean_object* v___x_1644_; lean_object* v_fvarId_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; lean_object* v___x_1649_; 
v___x_1643_ = lean_obj_once(&l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0, &l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0_once, _init_l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0);
v___x_1644_ = lean_array_get_borrowed(v___x_1643_, v_leaves_1626_, v_fst_1638_);
v_fvarId_1645_ = lean_ctor_get(v___x_1644_, 0);
v___x_1646_ = lean_unsigned_to_nat(1u);
v___x_1647_ = lean_nat_add(v_fst_1638_, v___x_1646_);
lean_dec(v_fst_1638_);
if (v_isShared_1642_ == 0)
{
lean_ctor_set(v___x_1641_, 0, v___x_1647_);
v___x_1649_ = v___x_1641_;
goto v_reusejp_1648_;
}
else
{
lean_object* v_reuseFailAlloc_1655_; 
v_reuseFailAlloc_1655_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1655_, 0, v___x_1647_);
lean_ctor_set(v_reuseFailAlloc_1655_, 1, v_snd_1639_);
v___x_1649_ = v_reuseFailAlloc_1655_;
goto v_reusejp_1648_;
}
v_reusejp_1648_:
{
lean_object* v___x_1650_; lean_object* v___x_1652_; 
lean_inc(v_fvarId_1645_);
v___x_1650_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1650_, 0, v_fvarId_1645_);
if (v_isShared_1636_ == 0)
{
lean_ctor_set(v___x_1635_, 1, v___x_1649_);
lean_ctor_set(v___x_1635_, 0, v___x_1650_);
v___x_1652_ = v___x_1635_;
goto v_reusejp_1651_;
}
else
{
lean_object* v_reuseFailAlloc_1654_; 
v_reuseFailAlloc_1654_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1654_, 0, v___x_1650_);
lean_ctor_set(v_reuseFailAlloc_1654_, 1, v___x_1649_);
v___x_1652_ = v_reuseFailAlloc_1654_;
goto v_reusejp_1651_;
}
v_reusejp_1651_:
{
lean_object* v___x_1653_; 
v___x_1653_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1653_, 0, v___x_1652_);
return v___x_1653_;
}
}
}
}
else
{
lean_object* v___x_1657_; lean_object* v___x_1659_; 
v___x_1657_ = lean_box(0);
if (v_isShared_1636_ == 0)
{
lean_ctor_set(v___x_1635_, 1, v_a_1627_);
lean_ctor_set(v___x_1635_, 0, v___x_1657_);
v___x_1659_ = v___x_1635_;
goto v_reusejp_1658_;
}
else
{
lean_object* v_reuseFailAlloc_1661_; 
v_reuseFailAlloc_1661_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1661_, 0, v___x_1657_);
lean_ctor_set(v_reuseFailAlloc_1661_, 1, v_a_1627_);
v___x_1659_ = v_reuseFailAlloc_1661_;
goto v_reusejp_1658_;
}
v_reusejp_1658_:
{
lean_object* v___x_1660_; 
v___x_1660_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1660_, 0, v___x_1659_);
return v___x_1660_;
}
}
}
}
else
{
lean_object* v_ctorInfo_1664_; lean_object* v_type_1665_; lean_object* v_fields_1666_; size_t v_sz_1667_; size_t v___x_1668_; lean_object* v___x_1669_; 
v_ctorInfo_1664_ = lean_ctor_get(v_shape_1625_, 0);
lean_inc_ref(v_ctorInfo_1664_);
v_type_1665_ = lean_ctor_get(v_shape_1625_, 1);
lean_inc_ref(v_type_1665_);
v_fields_1666_ = lean_ctor_get(v_shape_1625_, 2);
lean_inc_ref(v_fields_1666_);
lean_dec_ref_known(v_shape_1625_, 3);
v_sz_1667_ = lean_array_size(v_fields_1666_);
v___x_1668_ = ((size_t)0ULL);
v___x_1669_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuild_spec__0(v_leaves_1626_, v_sz_1667_, v___x_1668_, v_fields_1666_, v_a_1627_, v_a_1628_, v_a_1629_, v_a_1630_, v_a_1631_);
if (lean_obj_tag(v___x_1669_) == 0)
{
lean_object* v_a_1670_; lean_object* v_toConstantVal_1671_; lean_object* v_fst_1672_; lean_object* v_snd_1673_; lean_object* v___x_1675_; uint8_t v_isShared_1676_; uint8_t v_isSharedCheck_1727_; 
v_a_1670_ = lean_ctor_get(v___x_1669_, 0);
lean_inc(v_a_1670_);
lean_dec_ref_known(v___x_1669_, 1);
v_toConstantVal_1671_ = lean_ctor_get(v_ctorInfo_1664_, 0);
lean_inc_ref(v_toConstantVal_1671_);
v_fst_1672_ = lean_ctor_get(v_a_1670_, 0);
v_snd_1673_ = lean_ctor_get(v_a_1670_, 1);
v_isSharedCheck_1727_ = !lean_is_exclusive(v_a_1670_);
if (v_isSharedCheck_1727_ == 0)
{
v___x_1675_ = v_a_1670_;
v_isShared_1676_ = v_isSharedCheck_1727_;
goto v_resetjp_1674_;
}
else
{
lean_inc(v_snd_1673_);
lean_inc(v_fst_1672_);
lean_dec(v_a_1670_);
v___x_1675_ = lean_box(0);
v_isShared_1676_ = v_isSharedCheck_1727_;
goto v_resetjp_1674_;
}
v_resetjp_1674_:
{
lean_object* v_numParams_1677_; lean_object* v_name_1678_; lean_object* v___x_1680_; uint8_t v_isShared_1681_; uint8_t v_isSharedCheck_1724_; 
v_numParams_1677_ = lean_ctor_get(v_ctorInfo_1664_, 3);
lean_inc(v_numParams_1677_);
lean_dec_ref(v_ctorInfo_1664_);
v_name_1678_ = lean_ctor_get(v_toConstantVal_1671_, 0);
v_isSharedCheck_1724_ = !lean_is_exclusive(v_toConstantVal_1671_);
if (v_isSharedCheck_1724_ == 0)
{
lean_object* v_unused_1725_; lean_object* v_unused_1726_; 
v_unused_1725_ = lean_ctor_get(v_toConstantVal_1671_, 2);
lean_dec(v_unused_1725_);
v_unused_1726_ = lean_ctor_get(v_toConstantVal_1671_, 1);
lean_dec(v_unused_1726_);
v___x_1680_ = v_toConstantVal_1671_;
v_isShared_1681_ = v_isSharedCheck_1724_;
goto v_resetjp_1679_;
}
else
{
lean_inc(v_name_1678_);
lean_dec(v_toConstantVal_1671_);
v___x_1680_ = lean_box(0);
v_isShared_1681_ = v_isSharedCheck_1724_;
goto v_resetjp_1679_;
}
v_resetjp_1679_:
{
uint8_t v___x_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; lean_object* v___x_1685_; lean_object* v___x_1686_; lean_object* v___x_1687_; lean_object* v___x_1689_; 
v___x_1682_ = 0;
v___x_1683_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkLeafArg___closed__1));
v___x_1684_ = lean_box(0);
v___x_1685_ = lean_box(0);
v___x_1686_ = lean_mk_array(v_numParams_1677_, v___x_1685_);
v___x_1687_ = l_Array_append___redArg(v___x_1686_, v_fst_1672_);
lean_dec(v_fst_1672_);
if (v_isShared_1681_ == 0)
{
lean_ctor_set_tag(v___x_1680_, 3);
lean_ctor_set(v___x_1680_, 2, v___x_1687_);
lean_ctor_set(v___x_1680_, 1, v___x_1684_);
v___x_1689_ = v___x_1680_;
goto v_reusejp_1688_;
}
else
{
lean_object* v_reuseFailAlloc_1723_; 
v_reuseFailAlloc_1723_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1723_, 0, v_name_1678_);
lean_ctor_set(v_reuseFailAlloc_1723_, 1, v___x_1684_);
lean_ctor_set(v_reuseFailAlloc_1723_, 2, v___x_1687_);
v___x_1689_ = v_reuseFailAlloc_1723_;
goto v_reusejp_1688_;
}
v_reusejp_1688_:
{
lean_object* v___x_1690_; 
v___x_1690_ = l_Lean_Compiler_LCNF_mkLetDecl(v___x_1682_, v___x_1683_, v_type_1665_, v___x_1689_, v_a_1628_, v_a_1629_, v_a_1630_, v_a_1631_);
if (lean_obj_tag(v___x_1690_) == 0)
{
lean_object* v_a_1691_; lean_object* v___x_1693_; uint8_t v_isShared_1694_; uint8_t v_isSharedCheck_1714_; 
v_a_1691_ = lean_ctor_get(v___x_1690_, 0);
v_isSharedCheck_1714_ = !lean_is_exclusive(v___x_1690_);
if (v_isSharedCheck_1714_ == 0)
{
v___x_1693_ = v___x_1690_;
v_isShared_1694_ = v_isSharedCheck_1714_;
goto v_resetjp_1692_;
}
else
{
lean_inc(v_a_1691_);
lean_dec(v___x_1690_);
v___x_1693_ = lean_box(0);
v_isShared_1694_ = v_isSharedCheck_1714_;
goto v_resetjp_1692_;
}
v_resetjp_1692_:
{
lean_object* v_fst_1695_; lean_object* v_snd_1696_; lean_object* v___x_1698_; uint8_t v_isShared_1699_; uint8_t v_isSharedCheck_1713_; 
v_fst_1695_ = lean_ctor_get(v_snd_1673_, 0);
v_snd_1696_ = lean_ctor_get(v_snd_1673_, 1);
v_isSharedCheck_1713_ = !lean_is_exclusive(v_snd_1673_);
if (v_isSharedCheck_1713_ == 0)
{
v___x_1698_ = v_snd_1673_;
v_isShared_1699_ = v_isSharedCheck_1713_;
goto v_resetjp_1697_;
}
else
{
lean_inc(v_snd_1696_);
lean_inc(v_fst_1695_);
lean_dec(v_snd_1673_);
v___x_1698_ = lean_box(0);
v_isShared_1699_ = v_isSharedCheck_1713_;
goto v_resetjp_1697_;
}
v_resetjp_1697_:
{
lean_object* v_fvarId_1700_; lean_object* v___x_1701_; lean_object* v___x_1702_; lean_object* v___x_1704_; 
v_fvarId_1700_ = lean_ctor_get(v_a_1691_, 0);
lean_inc(v_fvarId_1700_);
v___x_1701_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1701_, 0, v_a_1691_);
v___x_1702_ = lean_array_push(v_snd_1696_, v___x_1701_);
if (v_isShared_1699_ == 0)
{
lean_ctor_set(v___x_1698_, 1, v___x_1702_);
v___x_1704_ = v___x_1698_;
goto v_reusejp_1703_;
}
else
{
lean_object* v_reuseFailAlloc_1712_; 
v_reuseFailAlloc_1712_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1712_, 0, v_fst_1695_);
lean_ctor_set(v_reuseFailAlloc_1712_, 1, v___x_1702_);
v___x_1704_ = v_reuseFailAlloc_1712_;
goto v_reusejp_1703_;
}
v_reusejp_1703_:
{
lean_object* v___x_1705_; lean_object* v___x_1707_; 
v___x_1705_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1705_, 0, v_fvarId_1700_);
if (v_isShared_1676_ == 0)
{
lean_ctor_set(v___x_1675_, 1, v___x_1704_);
lean_ctor_set(v___x_1675_, 0, v___x_1705_);
v___x_1707_ = v___x_1675_;
goto v_reusejp_1706_;
}
else
{
lean_object* v_reuseFailAlloc_1711_; 
v_reuseFailAlloc_1711_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1711_, 0, v___x_1705_);
lean_ctor_set(v_reuseFailAlloc_1711_, 1, v___x_1704_);
v___x_1707_ = v_reuseFailAlloc_1711_;
goto v_reusejp_1706_;
}
v_reusejp_1706_:
{
lean_object* v___x_1709_; 
if (v_isShared_1694_ == 0)
{
lean_ctor_set(v___x_1693_, 0, v___x_1707_);
v___x_1709_ = v___x_1693_;
goto v_reusejp_1708_;
}
else
{
lean_object* v_reuseFailAlloc_1710_; 
v_reuseFailAlloc_1710_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1710_, 0, v___x_1707_);
v___x_1709_ = v_reuseFailAlloc_1710_;
goto v_reusejp_1708_;
}
v_reusejp_1708_:
{
return v___x_1709_;
}
}
}
}
}
}
else
{
lean_object* v_a_1715_; lean_object* v___x_1717_; uint8_t v_isShared_1718_; uint8_t v_isSharedCheck_1722_; 
lean_del_object(v___x_1675_);
lean_dec(v_snd_1673_);
v_a_1715_ = lean_ctor_get(v___x_1690_, 0);
v_isSharedCheck_1722_ = !lean_is_exclusive(v___x_1690_);
if (v_isSharedCheck_1722_ == 0)
{
v___x_1717_ = v___x_1690_;
v_isShared_1718_ = v_isSharedCheck_1722_;
goto v_resetjp_1716_;
}
else
{
lean_inc(v_a_1715_);
lean_dec(v___x_1690_);
v___x_1717_ = lean_box(0);
v_isShared_1718_ = v_isSharedCheck_1722_;
goto v_resetjp_1716_;
}
v_resetjp_1716_:
{
lean_object* v___x_1720_; 
if (v_isShared_1718_ == 0)
{
v___x_1720_ = v___x_1717_;
goto v_reusejp_1719_;
}
else
{
lean_object* v_reuseFailAlloc_1721_; 
v_reuseFailAlloc_1721_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1721_, 0, v_a_1715_);
v___x_1720_ = v_reuseFailAlloc_1721_;
goto v_reusejp_1719_;
}
v_reusejp_1719_:
{
return v___x_1720_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1728_; lean_object* v___x_1730_; uint8_t v_isShared_1731_; uint8_t v_isSharedCheck_1735_; 
lean_dec_ref(v_type_1665_);
lean_dec_ref(v_ctorInfo_1664_);
v_a_1728_ = lean_ctor_get(v___x_1669_, 0);
v_isSharedCheck_1735_ = !lean_is_exclusive(v___x_1669_);
if (v_isSharedCheck_1735_ == 0)
{
v___x_1730_ = v___x_1669_;
v_isShared_1731_ = v_isSharedCheck_1735_;
goto v_resetjp_1729_;
}
else
{
lean_inc(v_a_1728_);
lean_dec(v___x_1669_);
v___x_1730_ = lean_box(0);
v_isShared_1731_ = v_isSharedCheck_1735_;
goto v_resetjp_1729_;
}
v_resetjp_1729_:
{
lean_object* v___x_1733_; 
if (v_isShared_1731_ == 0)
{
v___x_1733_ = v___x_1730_;
goto v_reusejp_1732_;
}
else
{
lean_object* v_reuseFailAlloc_1734_; 
v_reuseFailAlloc_1734_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1734_, 0, v_a_1728_);
v___x_1733_ = v_reuseFailAlloc_1734_;
goto v_reusejp_1732_;
}
v_reusejp_1732_:
{
return v___x_1733_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuild_spec__0(lean_object* v_leaves_1736_, size_t v_sz_1737_, size_t v_i_1738_, lean_object* v_bs_1739_, lean_object* v___y_1740_, lean_object* v___y_1741_, lean_object* v___y_1742_, lean_object* v___y_1743_, lean_object* v___y_1744_){
_start:
{
uint8_t v___x_1746_; 
v___x_1746_ = lean_usize_dec_lt(v_i_1738_, v_sz_1737_);
if (v___x_1746_ == 0)
{
lean_object* v___x_1747_; lean_object* v___x_1748_; 
v___x_1747_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1747_, 0, v_bs_1739_);
lean_ctor_set(v___x_1747_, 1, v___y_1740_);
v___x_1748_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1748_, 0, v___x_1747_);
return v___x_1748_;
}
else
{
lean_object* v_v_1749_; lean_object* v___x_1750_; lean_object* v_bs_x27_1751_; lean_object* v___x_1752_; 
v_v_1749_ = lean_array_uget(v_bs_1739_, v_i_1738_);
v___x_1750_ = lean_unsigned_to_nat(0u);
v_bs_x27_1751_ = lean_array_uset(v_bs_1739_, v_i_1738_, v___x_1750_);
v___x_1752_ = l_Lean_Compiler_LCNF_FlattenStructParams_rebuild(v_v_1749_, v_leaves_1736_, v___y_1740_, v___y_1741_, v___y_1742_, v___y_1743_, v___y_1744_);
if (lean_obj_tag(v___x_1752_) == 0)
{
lean_object* v_a_1753_; lean_object* v_fst_1754_; lean_object* v_snd_1755_; size_t v___x_1756_; size_t v___x_1757_; lean_object* v___x_1758_; 
v_a_1753_ = lean_ctor_get(v___x_1752_, 0);
lean_inc(v_a_1753_);
lean_dec_ref_known(v___x_1752_, 1);
v_fst_1754_ = lean_ctor_get(v_a_1753_, 0);
lean_inc(v_fst_1754_);
v_snd_1755_ = lean_ctor_get(v_a_1753_, 1);
lean_inc(v_snd_1755_);
lean_dec(v_a_1753_);
v___x_1756_ = ((size_t)1ULL);
v___x_1757_ = lean_usize_add(v_i_1738_, v___x_1756_);
v___x_1758_ = lean_array_uset(v_bs_x27_1751_, v_i_1738_, v_fst_1754_);
v_i_1738_ = v___x_1757_;
v_bs_1739_ = v___x_1758_;
v___y_1740_ = v_snd_1755_;
goto _start;
}
else
{
lean_object* v_a_1760_; lean_object* v___x_1762_; uint8_t v_isShared_1763_; uint8_t v_isSharedCheck_1767_; 
lean_dec_ref(v_bs_x27_1751_);
v_a_1760_ = lean_ctor_get(v___x_1752_, 0);
v_isSharedCheck_1767_ = !lean_is_exclusive(v___x_1752_);
if (v_isSharedCheck_1767_ == 0)
{
v___x_1762_ = v___x_1752_;
v_isShared_1763_ = v_isSharedCheck_1767_;
goto v_resetjp_1761_;
}
else
{
lean_inc(v_a_1760_);
lean_dec(v___x_1752_);
v___x_1762_ = lean_box(0);
v_isShared_1763_ = v_isSharedCheck_1767_;
goto v_resetjp_1761_;
}
v_resetjp_1761_:
{
lean_object* v___x_1765_; 
if (v_isShared_1763_ == 0)
{
v___x_1765_ = v___x_1762_;
goto v_reusejp_1764_;
}
else
{
lean_object* v_reuseFailAlloc_1766_; 
v_reuseFailAlloc_1766_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1766_, 0, v_a_1760_);
v___x_1765_ = v_reuseFailAlloc_1766_;
goto v_reusejp_1764_;
}
v_reusejp_1764_:
{
return v___x_1765_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuild_spec__0___boxed(lean_object* v_leaves_1768_, lean_object* v_sz_1769_, lean_object* v_i_1770_, lean_object* v_bs_1771_, lean_object* v___y_1772_, lean_object* v___y_1773_, lean_object* v___y_1774_, lean_object* v___y_1775_, lean_object* v___y_1776_, lean_object* v___y_1777_){
_start:
{
size_t v_sz_boxed_1778_; size_t v_i_boxed_1779_; lean_object* v_res_1780_; 
v_sz_boxed_1778_ = lean_unbox_usize(v_sz_1769_);
lean_dec(v_sz_1769_);
v_i_boxed_1779_ = lean_unbox_usize(v_i_1770_);
lean_dec(v_i_1770_);
v_res_1780_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuild_spec__0(v_leaves_1768_, v_sz_boxed_1778_, v_i_boxed_1779_, v_bs_1771_, v___y_1772_, v___y_1773_, v___y_1774_, v___y_1775_, v___y_1776_);
lean_dec(v___y_1776_);
lean_dec_ref(v___y_1775_);
lean_dec(v___y_1774_);
lean_dec_ref(v___y_1773_);
lean_dec_ref(v_leaves_1768_);
return v_res_1780_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___boxed(lean_object* v_shape_1781_, lean_object* v_leaves_1782_, lean_object* v_a_1783_, lean_object* v_a_1784_, lean_object* v_a_1785_, lean_object* v_a_1786_, lean_object* v_a_1787_, lean_object* v_a_1788_){
_start:
{
lean_object* v_res_1789_; 
v_res_1789_ = l_Lean_Compiler_LCNF_FlattenStructParams_rebuild(v_shape_1781_, v_leaves_1782_, v_a_1783_, v_a_1784_, v_a_1785_, v_a_1786_, v_a_1787_);
lean_dec(v_a_1787_);
lean_dec_ref(v_a_1786_);
lean_dec(v_a_1785_);
lean_dec_ref(v_a_1784_);
lean_dec_ref(v_leaves_1782_);
return v_res_1789_;
}
}
static lean_object* _init_l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2___closed__0(void){
_start:
{
lean_object* v___x_1790_; 
v___x_1790_ = l_Lean_Compiler_LCNF_instInhabitedCode_default__1___redArg();
return v___x_1790_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2(lean_object* v_msg_1791_, lean_object* v___y_1792_, lean_object* v___y_1793_, lean_object* v___y_1794_, lean_object* v___y_1795_){
_start:
{
lean_object* v___x_1797_; lean_object* v___x_1798_; lean_object* v_toApplicative_1799_; lean_object* v___x_1801_; uint8_t v_isShared_1802_; uint8_t v_isSharedCheck_1832_; 
v___x_1797_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__0, &l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__0);
v___x_1798_ = l_StateRefT_x27_instMonad___redArg(v___x_1797_);
v_toApplicative_1799_ = lean_ctor_get(v___x_1798_, 0);
v_isSharedCheck_1832_ = !lean_is_exclusive(v___x_1798_);
if (v_isSharedCheck_1832_ == 0)
{
lean_object* v_unused_1833_; 
v_unused_1833_ = lean_ctor_get(v___x_1798_, 1);
lean_dec(v_unused_1833_);
v___x_1801_ = v___x_1798_;
v_isShared_1802_ = v_isSharedCheck_1832_;
goto v_resetjp_1800_;
}
else
{
lean_inc(v_toApplicative_1799_);
lean_dec(v___x_1798_);
v___x_1801_ = lean_box(0);
v_isShared_1802_ = v_isSharedCheck_1832_;
goto v_resetjp_1800_;
}
v_resetjp_1800_:
{
lean_object* v_toFunctor_1803_; lean_object* v_toSeq_1804_; lean_object* v_toSeqLeft_1805_; lean_object* v_toSeqRight_1806_; lean_object* v___x_1808_; uint8_t v_isShared_1809_; uint8_t v_isSharedCheck_1830_; 
v_toFunctor_1803_ = lean_ctor_get(v_toApplicative_1799_, 0);
v_toSeq_1804_ = lean_ctor_get(v_toApplicative_1799_, 2);
v_toSeqLeft_1805_ = lean_ctor_get(v_toApplicative_1799_, 3);
v_toSeqRight_1806_ = lean_ctor_get(v_toApplicative_1799_, 4);
v_isSharedCheck_1830_ = !lean_is_exclusive(v_toApplicative_1799_);
if (v_isSharedCheck_1830_ == 0)
{
lean_object* v_unused_1831_; 
v_unused_1831_ = lean_ctor_get(v_toApplicative_1799_, 1);
lean_dec(v_unused_1831_);
v___x_1808_ = v_toApplicative_1799_;
v_isShared_1809_ = v_isSharedCheck_1830_;
goto v_resetjp_1807_;
}
else
{
lean_inc(v_toSeqRight_1806_);
lean_inc(v_toSeqLeft_1805_);
lean_inc(v_toSeq_1804_);
lean_inc(v_toFunctor_1803_);
lean_dec(v_toApplicative_1799_);
v___x_1808_ = lean_box(0);
v_isShared_1809_ = v_isSharedCheck_1830_;
goto v_resetjp_1807_;
}
v_resetjp_1807_:
{
lean_object* v___f_1810_; lean_object* v___f_1811_; lean_object* v___f_1812_; lean_object* v___f_1813_; lean_object* v___x_1814_; lean_object* v___f_1815_; lean_object* v___f_1816_; lean_object* v___f_1817_; lean_object* v___x_1819_; 
v___f_1810_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__1));
v___f_1811_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue_spec__2___closed__2));
lean_inc_ref(v_toFunctor_1803_);
v___f_1812_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1812_, 0, v_toFunctor_1803_);
v___f_1813_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1813_, 0, v_toFunctor_1803_);
v___x_1814_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1814_, 0, v___f_1812_);
lean_ctor_set(v___x_1814_, 1, v___f_1813_);
v___f_1815_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1815_, 0, v_toSeqRight_1806_);
v___f_1816_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1816_, 0, v_toSeqLeft_1805_);
v___f_1817_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1817_, 0, v_toSeq_1804_);
if (v_isShared_1809_ == 0)
{
lean_ctor_set(v___x_1808_, 4, v___f_1815_);
lean_ctor_set(v___x_1808_, 3, v___f_1816_);
lean_ctor_set(v___x_1808_, 2, v___f_1817_);
lean_ctor_set(v___x_1808_, 1, v___f_1810_);
lean_ctor_set(v___x_1808_, 0, v___x_1814_);
v___x_1819_ = v___x_1808_;
goto v_reusejp_1818_;
}
else
{
lean_object* v_reuseFailAlloc_1829_; 
v_reuseFailAlloc_1829_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1829_, 0, v___x_1814_);
lean_ctor_set(v_reuseFailAlloc_1829_, 1, v___f_1810_);
lean_ctor_set(v_reuseFailAlloc_1829_, 2, v___f_1817_);
lean_ctor_set(v_reuseFailAlloc_1829_, 3, v___f_1816_);
lean_ctor_set(v_reuseFailAlloc_1829_, 4, v___f_1815_);
v___x_1819_ = v_reuseFailAlloc_1829_;
goto v_reusejp_1818_;
}
v_reusejp_1818_:
{
lean_object* v___x_1821_; 
if (v_isShared_1802_ == 0)
{
lean_ctor_set(v___x_1801_, 1, v___f_1811_);
lean_ctor_set(v___x_1801_, 0, v___x_1819_);
v___x_1821_ = v___x_1801_;
goto v_reusejp_1820_;
}
else
{
lean_object* v_reuseFailAlloc_1828_; 
v_reuseFailAlloc_1828_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1828_, 0, v___x_1819_);
lean_ctor_set(v_reuseFailAlloc_1828_, 1, v___f_1811_);
v___x_1821_ = v_reuseFailAlloc_1828_;
goto v_reusejp_1820_;
}
v_reusejp_1820_:
{
lean_object* v___x_1822_; lean_object* v___x_1823_; lean_object* v___x_1824_; lean_object* v___f_1825_; lean_object* v___x_2564__overap_1826_; lean_object* v___x_1827_; 
v___x_1822_ = l_StateRefT_x27_instMonad___redArg(v___x_1821_);
v___x_1823_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2___closed__0, &l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2___closed__0);
v___x_1824_ = l_instInhabitedOfMonad___redArg(v___x_1822_, v___x_1823_);
v___f_1825_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1825_, 0, v___x_1824_);
v___x_2564__overap_1826_ = lean_panic_fn_borrowed(v___f_1825_, v_msg_1791_);
lean_dec_ref(v___f_1825_);
lean_inc(v___y_1795_);
lean_inc_ref(v___y_1794_);
lean_inc(v___y_1793_);
lean_inc_ref(v___y_1792_);
v___x_1827_ = lean_apply_5(v___x_2564__overap_1826_, v___y_1792_, v___y_1793_, v___y_1794_, v___y_1795_, lean_box(0));
return v___x_1827_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2___boxed(lean_object* v_msg_1834_, lean_object* v___y_1835_, lean_object* v___y_1836_, lean_object* v___y_1837_, lean_object* v___y_1838_, lean_object* v___y_1839_){
_start:
{
lean_object* v_res_1840_; 
v_res_1840_ = l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2(v_msg_1834_, v___y_1835_, v___y_1836_, v___y_1837_, v___y_1838_);
lean_dec(v___y_1838_);
lean_dec_ref(v___y_1837_);
lean_dec(v___y_1836_);
lean_dec_ref(v___y_1835_);
return v_res_1840_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1_spec__1___redArg(lean_object* v_a_1841_, lean_object* v_x_1842_){
_start:
{
if (lean_obj_tag(v_x_1842_) == 0)
{
lean_object* v___x_1843_; 
v___x_1843_ = lean_box(0);
return v___x_1843_;
}
else
{
lean_object* v_key_1844_; lean_object* v_value_1845_; lean_object* v_tail_1846_; uint8_t v___x_1847_; 
v_key_1844_ = lean_ctor_get(v_x_1842_, 0);
v_value_1845_ = lean_ctor_get(v_x_1842_, 1);
v_tail_1846_ = lean_ctor_get(v_x_1842_, 2);
v___x_1847_ = l_Lean_instBEqFVarId_beq(v_key_1844_, v_a_1841_);
if (v___x_1847_ == 0)
{
v_x_1842_ = v_tail_1846_;
goto _start;
}
else
{
lean_object* v___x_1849_; 
lean_inc(v_value_1845_);
v___x_1849_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1849_, 0, v_value_1845_);
return v___x_1849_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1_spec__1___redArg___boxed(lean_object* v_a_1850_, lean_object* v_x_1851_){
_start:
{
lean_object* v_res_1852_; 
v_res_1852_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1_spec__1___redArg(v_a_1850_, v_x_1851_);
lean_dec(v_x_1851_);
lean_dec(v_a_1850_);
return v_res_1852_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1___redArg(lean_object* v_m_1853_, lean_object* v_a_1854_){
_start:
{
lean_object* v_buckets_1855_; lean_object* v___x_1856_; uint64_t v___x_1857_; uint64_t v___x_1858_; uint64_t v___x_1859_; uint64_t v_fold_1860_; uint64_t v___x_1861_; uint64_t v___x_1862_; uint64_t v___x_1863_; size_t v___x_1864_; size_t v___x_1865_; size_t v___x_1866_; size_t v___x_1867_; size_t v___x_1868_; lean_object* v___x_1869_; lean_object* v___x_1870_; 
v_buckets_1855_ = lean_ctor_get(v_m_1853_, 1);
v___x_1856_ = lean_array_get_size(v_buckets_1855_);
v___x_1857_ = l_Lean_instHashableFVarId_hash(v_a_1854_);
v___x_1858_ = 32ULL;
v___x_1859_ = lean_uint64_shift_right(v___x_1857_, v___x_1858_);
v_fold_1860_ = lean_uint64_xor(v___x_1857_, v___x_1859_);
v___x_1861_ = 16ULL;
v___x_1862_ = lean_uint64_shift_right(v_fold_1860_, v___x_1861_);
v___x_1863_ = lean_uint64_xor(v_fold_1860_, v___x_1862_);
v___x_1864_ = lean_uint64_to_usize(v___x_1863_);
v___x_1865_ = lean_usize_of_nat(v___x_1856_);
v___x_1866_ = ((size_t)1ULL);
v___x_1867_ = lean_usize_sub(v___x_1865_, v___x_1866_);
v___x_1868_ = lean_usize_land(v___x_1864_, v___x_1867_);
v___x_1869_ = lean_array_uget_borrowed(v_buckets_1855_, v___x_1868_);
v___x_1870_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1_spec__1___redArg(v_a_1854_, v___x_1869_);
return v___x_1870_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1___redArg___boxed(lean_object* v_m_1871_, lean_object* v_a_1872_){
_start:
{
lean_object* v_res_1873_; 
v_res_1873_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1___redArg(v_m_1871_, v_a_1872_);
lean_dec(v_a_1872_);
lean_dec_ref(v_m_1871_);
return v_res_1873_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__3(void){
_start:
{
lean_object* v___x_1880_; lean_object* v___x_1881_; lean_object* v___x_1882_; lean_object* v___x_1883_; lean_object* v___x_1884_; lean_object* v___x_1885_; 
v___x_1880_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__2));
v___x_1881_ = lean_unsigned_to_nat(31u);
v___x_1882_ = lean_unsigned_to_nat(197u);
v___x_1883_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__2));
v___x_1884_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__0));
v___x_1885_ = l_mkPanicMessageWithDecl(v___x_1884_, v___x_1883_, v___x_1882_, v___x_1881_, v___x_1880_);
return v___x_1885_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns(lean_object* v_rebuilds_1886_, lean_object* v_x_1887_, lean_object* v_a_1888_, lean_object* v_a_1889_, lean_object* v_a_1890_, lean_object* v_a_1891_){
_start:
{
switch(lean_obj_tag(v_x_1887_))
{
case 0:
{
lean_object* v_decl_1893_; lean_object* v_k_1894_; lean_object* v___x_1896_; uint8_t v_isShared_1897_; uint8_t v_isSharedCheck_1910_; 
v_decl_1893_ = lean_ctor_get(v_x_1887_, 0);
v_k_1894_ = lean_ctor_get(v_x_1887_, 1);
v_isSharedCheck_1910_ = !lean_is_exclusive(v_x_1887_);
if (v_isSharedCheck_1910_ == 0)
{
v___x_1896_ = v_x_1887_;
v_isShared_1897_ = v_isSharedCheck_1910_;
goto v_resetjp_1895_;
}
else
{
lean_inc(v_k_1894_);
lean_inc(v_decl_1893_);
lean_dec(v_x_1887_);
v___x_1896_ = lean_box(0);
v_isShared_1897_ = v_isSharedCheck_1910_;
goto v_resetjp_1895_;
}
v_resetjp_1895_:
{
lean_object* v___x_1898_; 
v___x_1898_ = l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns(v_rebuilds_1886_, v_k_1894_, v_a_1888_, v_a_1889_, v_a_1890_, v_a_1891_);
if (lean_obj_tag(v___x_1898_) == 0)
{
lean_object* v_a_1899_; lean_object* v___x_1901_; uint8_t v_isShared_1902_; uint8_t v_isSharedCheck_1909_; 
v_a_1899_ = lean_ctor_get(v___x_1898_, 0);
v_isSharedCheck_1909_ = !lean_is_exclusive(v___x_1898_);
if (v_isSharedCheck_1909_ == 0)
{
v___x_1901_ = v___x_1898_;
v_isShared_1902_ = v_isSharedCheck_1909_;
goto v_resetjp_1900_;
}
else
{
lean_inc(v_a_1899_);
lean_dec(v___x_1898_);
v___x_1901_ = lean_box(0);
v_isShared_1902_ = v_isSharedCheck_1909_;
goto v_resetjp_1900_;
}
v_resetjp_1900_:
{
lean_object* v___x_1904_; 
if (v_isShared_1897_ == 0)
{
lean_ctor_set(v___x_1896_, 1, v_a_1899_);
v___x_1904_ = v___x_1896_;
goto v_reusejp_1903_;
}
else
{
lean_object* v_reuseFailAlloc_1908_; 
v_reuseFailAlloc_1908_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1908_, 0, v_decl_1893_);
lean_ctor_set(v_reuseFailAlloc_1908_, 1, v_a_1899_);
v___x_1904_ = v_reuseFailAlloc_1908_;
goto v_reusejp_1903_;
}
v_reusejp_1903_:
{
lean_object* v___x_1906_; 
if (v_isShared_1902_ == 0)
{
lean_ctor_set(v___x_1901_, 0, v___x_1904_);
v___x_1906_ = v___x_1901_;
goto v_reusejp_1905_;
}
else
{
lean_object* v_reuseFailAlloc_1907_; 
v_reuseFailAlloc_1907_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1907_, 0, v___x_1904_);
v___x_1906_ = v_reuseFailAlloc_1907_;
goto v_reusejp_1905_;
}
v_reusejp_1905_:
{
return v___x_1906_;
}
}
}
}
else
{
lean_del_object(v___x_1896_);
lean_dec_ref(v_decl_1893_);
return v___x_1898_;
}
}
}
case 1:
{
lean_object* v_decl_1911_; lean_object* v_k_1912_; lean_object* v___x_1914_; uint8_t v_isShared_1915_; uint8_t v_isSharedCheck_1928_; 
v_decl_1911_ = lean_ctor_get(v_x_1887_, 0);
v_k_1912_ = lean_ctor_get(v_x_1887_, 1);
v_isSharedCheck_1928_ = !lean_is_exclusive(v_x_1887_);
if (v_isSharedCheck_1928_ == 0)
{
v___x_1914_ = v_x_1887_;
v_isShared_1915_ = v_isSharedCheck_1928_;
goto v_resetjp_1913_;
}
else
{
lean_inc(v_k_1912_);
lean_inc(v_decl_1911_);
lean_dec(v_x_1887_);
v___x_1914_ = lean_box(0);
v_isShared_1915_ = v_isSharedCheck_1928_;
goto v_resetjp_1913_;
}
v_resetjp_1913_:
{
lean_object* v___x_1916_; 
v___x_1916_ = l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns(v_rebuilds_1886_, v_k_1912_, v_a_1888_, v_a_1889_, v_a_1890_, v_a_1891_);
if (lean_obj_tag(v___x_1916_) == 0)
{
lean_object* v_a_1917_; lean_object* v___x_1919_; uint8_t v_isShared_1920_; uint8_t v_isSharedCheck_1927_; 
v_a_1917_ = lean_ctor_get(v___x_1916_, 0);
v_isSharedCheck_1927_ = !lean_is_exclusive(v___x_1916_);
if (v_isSharedCheck_1927_ == 0)
{
v___x_1919_ = v___x_1916_;
v_isShared_1920_ = v_isSharedCheck_1927_;
goto v_resetjp_1918_;
}
else
{
lean_inc(v_a_1917_);
lean_dec(v___x_1916_);
v___x_1919_ = lean_box(0);
v_isShared_1920_ = v_isSharedCheck_1927_;
goto v_resetjp_1918_;
}
v_resetjp_1918_:
{
lean_object* v___x_1922_; 
if (v_isShared_1915_ == 0)
{
lean_ctor_set(v___x_1914_, 1, v_a_1917_);
v___x_1922_ = v___x_1914_;
goto v_reusejp_1921_;
}
else
{
lean_object* v_reuseFailAlloc_1926_; 
v_reuseFailAlloc_1926_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1926_, 0, v_decl_1911_);
lean_ctor_set(v_reuseFailAlloc_1926_, 1, v_a_1917_);
v___x_1922_ = v_reuseFailAlloc_1926_;
goto v_reusejp_1921_;
}
v_reusejp_1921_:
{
lean_object* v___x_1924_; 
if (v_isShared_1920_ == 0)
{
lean_ctor_set(v___x_1919_, 0, v___x_1922_);
v___x_1924_ = v___x_1919_;
goto v_reusejp_1923_;
}
else
{
lean_object* v_reuseFailAlloc_1925_; 
v_reuseFailAlloc_1925_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1925_, 0, v___x_1922_);
v___x_1924_ = v_reuseFailAlloc_1925_;
goto v_reusejp_1923_;
}
v_reusejp_1923_:
{
return v___x_1924_;
}
}
}
}
else
{
lean_del_object(v___x_1914_);
lean_dec_ref(v_decl_1911_);
return v___x_1916_;
}
}
}
case 2:
{
lean_object* v_decl_1929_; lean_object* v_k_1930_; lean_object* v___x_1932_; uint8_t v_isShared_1933_; uint8_t v_isSharedCheck_1962_; 
v_decl_1929_ = lean_ctor_get(v_x_1887_, 0);
v_k_1930_ = lean_ctor_get(v_x_1887_, 1);
v_isSharedCheck_1962_ = !lean_is_exclusive(v_x_1887_);
if (v_isSharedCheck_1962_ == 0)
{
v___x_1932_ = v_x_1887_;
v_isShared_1933_ = v_isSharedCheck_1962_;
goto v_resetjp_1931_;
}
else
{
lean_inc(v_k_1930_);
lean_inc(v_decl_1929_);
lean_dec(v_x_1887_);
v___x_1932_ = lean_box(0);
v_isShared_1933_ = v_isSharedCheck_1962_;
goto v_resetjp_1931_;
}
v_resetjp_1931_:
{
lean_object* v_params_1934_; lean_object* v_type_1935_; lean_object* v_value_1936_; uint8_t v___x_1937_; lean_object* v___x_1938_; 
v_params_1934_ = lean_ctor_get(v_decl_1929_, 2);
lean_inc_ref(v_params_1934_);
v_type_1935_ = lean_ctor_get(v_decl_1929_, 3);
lean_inc_ref(v_type_1935_);
v_value_1936_ = lean_ctor_get(v_decl_1929_, 4);
v___x_1937_ = 0;
lean_inc_ref(v_value_1936_);
v___x_1938_ = l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns(v_rebuilds_1886_, v_value_1936_, v_a_1888_, v_a_1889_, v_a_1890_, v_a_1891_);
if (lean_obj_tag(v___x_1938_) == 0)
{
lean_object* v_a_1939_; lean_object* v___x_1940_; 
v_a_1939_ = lean_ctor_get(v___x_1938_, 0);
lean_inc(v_a_1939_);
lean_dec_ref_known(v___x_1938_, 1);
v___x_1940_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_1937_, v_decl_1929_, v_type_1935_, v_params_1934_, v_a_1939_, v_a_1889_);
if (lean_obj_tag(v___x_1940_) == 0)
{
lean_object* v_a_1941_; lean_object* v___x_1942_; 
v_a_1941_ = lean_ctor_get(v___x_1940_, 0);
lean_inc(v_a_1941_);
lean_dec_ref_known(v___x_1940_, 1);
v___x_1942_ = l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns(v_rebuilds_1886_, v_k_1930_, v_a_1888_, v_a_1889_, v_a_1890_, v_a_1891_);
if (lean_obj_tag(v___x_1942_) == 0)
{
lean_object* v_a_1943_; lean_object* v___x_1945_; uint8_t v_isShared_1946_; uint8_t v_isSharedCheck_1953_; 
v_a_1943_ = lean_ctor_get(v___x_1942_, 0);
v_isSharedCheck_1953_ = !lean_is_exclusive(v___x_1942_);
if (v_isSharedCheck_1953_ == 0)
{
v___x_1945_ = v___x_1942_;
v_isShared_1946_ = v_isSharedCheck_1953_;
goto v_resetjp_1944_;
}
else
{
lean_inc(v_a_1943_);
lean_dec(v___x_1942_);
v___x_1945_ = lean_box(0);
v_isShared_1946_ = v_isSharedCheck_1953_;
goto v_resetjp_1944_;
}
v_resetjp_1944_:
{
lean_object* v___x_1948_; 
if (v_isShared_1933_ == 0)
{
lean_ctor_set(v___x_1932_, 1, v_a_1943_);
lean_ctor_set(v___x_1932_, 0, v_a_1941_);
v___x_1948_ = v___x_1932_;
goto v_reusejp_1947_;
}
else
{
lean_object* v_reuseFailAlloc_1952_; 
v_reuseFailAlloc_1952_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1952_, 0, v_a_1941_);
lean_ctor_set(v_reuseFailAlloc_1952_, 1, v_a_1943_);
v___x_1948_ = v_reuseFailAlloc_1952_;
goto v_reusejp_1947_;
}
v_reusejp_1947_:
{
lean_object* v___x_1950_; 
if (v_isShared_1946_ == 0)
{
lean_ctor_set(v___x_1945_, 0, v___x_1948_);
v___x_1950_ = v___x_1945_;
goto v_reusejp_1949_;
}
else
{
lean_object* v_reuseFailAlloc_1951_; 
v_reuseFailAlloc_1951_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1951_, 0, v___x_1948_);
v___x_1950_ = v_reuseFailAlloc_1951_;
goto v_reusejp_1949_;
}
v_reusejp_1949_:
{
return v___x_1950_;
}
}
}
}
else
{
lean_dec(v_a_1941_);
lean_del_object(v___x_1932_);
return v___x_1942_;
}
}
else
{
lean_object* v_a_1954_; lean_object* v___x_1956_; uint8_t v_isShared_1957_; uint8_t v_isSharedCheck_1961_; 
lean_del_object(v___x_1932_);
lean_dec_ref(v_k_1930_);
v_a_1954_ = lean_ctor_get(v___x_1940_, 0);
v_isSharedCheck_1961_ = !lean_is_exclusive(v___x_1940_);
if (v_isSharedCheck_1961_ == 0)
{
v___x_1956_ = v___x_1940_;
v_isShared_1957_ = v_isSharedCheck_1961_;
goto v_resetjp_1955_;
}
else
{
lean_inc(v_a_1954_);
lean_dec(v___x_1940_);
v___x_1956_ = lean_box(0);
v_isShared_1957_ = v_isSharedCheck_1961_;
goto v_resetjp_1955_;
}
v_resetjp_1955_:
{
lean_object* v___x_1959_; 
if (v_isShared_1957_ == 0)
{
v___x_1959_ = v___x_1956_;
goto v_reusejp_1958_;
}
else
{
lean_object* v_reuseFailAlloc_1960_; 
v_reuseFailAlloc_1960_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1960_, 0, v_a_1954_);
v___x_1959_ = v_reuseFailAlloc_1960_;
goto v_reusejp_1958_;
}
v_reusejp_1958_:
{
return v___x_1959_;
}
}
}
}
else
{
lean_dec_ref(v_type_1935_);
lean_dec_ref(v_params_1934_);
lean_del_object(v___x_1932_);
lean_dec_ref(v_k_1930_);
lean_dec_ref(v_decl_1929_);
return v___x_1938_;
}
}
}
case 3:
{
lean_object* v_fvarId_1963_; lean_object* v_args_1964_; lean_object* v___x_1966_; uint8_t v_isShared_1967_; uint8_t v_isSharedCheck_1972_; 
v_fvarId_1963_ = lean_ctor_get(v_x_1887_, 0);
v_args_1964_ = lean_ctor_get(v_x_1887_, 1);
v_isSharedCheck_1972_ = !lean_is_exclusive(v_x_1887_);
if (v_isSharedCheck_1972_ == 0)
{
v___x_1966_ = v_x_1887_;
v_isShared_1967_ = v_isSharedCheck_1972_;
goto v_resetjp_1965_;
}
else
{
lean_inc(v_args_1964_);
lean_inc(v_fvarId_1963_);
lean_dec(v_x_1887_);
v___x_1966_ = lean_box(0);
v_isShared_1967_ = v_isSharedCheck_1972_;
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
lean_object* v_reuseFailAlloc_1971_; 
v_reuseFailAlloc_1971_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1971_, 0, v_fvarId_1963_);
lean_ctor_set(v_reuseFailAlloc_1971_, 1, v_args_1964_);
v___x_1969_ = v_reuseFailAlloc_1971_;
goto v_reusejp_1968_;
}
v_reusejp_1968_:
{
lean_object* v___x_1970_; 
v___x_1970_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1970_, 0, v___x_1969_);
return v___x_1970_;
}
}
}
case 4:
{
lean_object* v_cases_1973_; lean_object* v___x_1975_; uint8_t v_isShared_1976_; uint8_t v_isSharedCheck_2010_; 
v_cases_1973_ = lean_ctor_get(v_x_1887_, 0);
v_isSharedCheck_2010_ = !lean_is_exclusive(v_x_1887_);
if (v_isSharedCheck_2010_ == 0)
{
v___x_1975_ = v_x_1887_;
v_isShared_1976_ = v_isSharedCheck_2010_;
goto v_resetjp_1974_;
}
else
{
lean_inc(v_cases_1973_);
lean_dec(v_x_1887_);
v___x_1975_ = lean_box(0);
v_isShared_1976_ = v_isSharedCheck_2010_;
goto v_resetjp_1974_;
}
v_resetjp_1974_:
{
lean_object* v_typeName_1977_; lean_object* v_resultType_1978_; lean_object* v_discr_1979_; lean_object* v_alts_1980_; lean_object* v___x_1982_; uint8_t v_isShared_1983_; uint8_t v_isSharedCheck_2009_; 
v_typeName_1977_ = lean_ctor_get(v_cases_1973_, 0);
v_resultType_1978_ = lean_ctor_get(v_cases_1973_, 1);
v_discr_1979_ = lean_ctor_get(v_cases_1973_, 2);
v_alts_1980_ = lean_ctor_get(v_cases_1973_, 3);
v_isSharedCheck_2009_ = !lean_is_exclusive(v_cases_1973_);
if (v_isSharedCheck_2009_ == 0)
{
v___x_1982_ = v_cases_1973_;
v_isShared_1983_ = v_isSharedCheck_2009_;
goto v_resetjp_1981_;
}
else
{
lean_inc(v_alts_1980_);
lean_inc(v_discr_1979_);
lean_inc(v_resultType_1978_);
lean_inc(v_typeName_1977_);
lean_dec(v_cases_1973_);
v___x_1982_ = lean_box(0);
v_isShared_1983_ = v_isSharedCheck_2009_;
goto v_resetjp_1981_;
}
v_resetjp_1981_:
{
size_t v_sz_1984_; size_t v___x_1985_; lean_object* v___x_1986_; 
v_sz_1984_ = lean_array_size(v_alts_1980_);
v___x_1985_ = ((size_t)0ULL);
v___x_1986_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__0(v_rebuilds_1886_, v_sz_1984_, v___x_1985_, v_alts_1980_, v_a_1888_, v_a_1889_, v_a_1890_, v_a_1891_);
if (lean_obj_tag(v___x_1986_) == 0)
{
lean_object* v_a_1987_; lean_object* v___x_1989_; uint8_t v_isShared_1990_; uint8_t v_isSharedCheck_2000_; 
v_a_1987_ = lean_ctor_get(v___x_1986_, 0);
v_isSharedCheck_2000_ = !lean_is_exclusive(v___x_1986_);
if (v_isSharedCheck_2000_ == 0)
{
v___x_1989_ = v___x_1986_;
v_isShared_1990_ = v_isSharedCheck_2000_;
goto v_resetjp_1988_;
}
else
{
lean_inc(v_a_1987_);
lean_dec(v___x_1986_);
v___x_1989_ = lean_box(0);
v_isShared_1990_ = v_isSharedCheck_2000_;
goto v_resetjp_1988_;
}
v_resetjp_1988_:
{
lean_object* v___x_1992_; 
if (v_isShared_1983_ == 0)
{
lean_ctor_set(v___x_1982_, 3, v_a_1987_);
v___x_1992_ = v___x_1982_;
goto v_reusejp_1991_;
}
else
{
lean_object* v_reuseFailAlloc_1999_; 
v_reuseFailAlloc_1999_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1999_, 0, v_typeName_1977_);
lean_ctor_set(v_reuseFailAlloc_1999_, 1, v_resultType_1978_);
lean_ctor_set(v_reuseFailAlloc_1999_, 2, v_discr_1979_);
lean_ctor_set(v_reuseFailAlloc_1999_, 3, v_a_1987_);
v___x_1992_ = v_reuseFailAlloc_1999_;
goto v_reusejp_1991_;
}
v_reusejp_1991_:
{
lean_object* v___x_1994_; 
if (v_isShared_1976_ == 0)
{
lean_ctor_set(v___x_1975_, 0, v___x_1992_);
v___x_1994_ = v___x_1975_;
goto v_reusejp_1993_;
}
else
{
lean_object* v_reuseFailAlloc_1998_; 
v_reuseFailAlloc_1998_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1998_, 0, v___x_1992_);
v___x_1994_ = v_reuseFailAlloc_1998_;
goto v_reusejp_1993_;
}
v_reusejp_1993_:
{
lean_object* v___x_1996_; 
if (v_isShared_1990_ == 0)
{
lean_ctor_set(v___x_1989_, 0, v___x_1994_);
v___x_1996_ = v___x_1989_;
goto v_reusejp_1995_;
}
else
{
lean_object* v_reuseFailAlloc_1997_; 
v_reuseFailAlloc_1997_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1997_, 0, v___x_1994_);
v___x_1996_ = v_reuseFailAlloc_1997_;
goto v_reusejp_1995_;
}
v_reusejp_1995_:
{
return v___x_1996_;
}
}
}
}
}
else
{
lean_object* v_a_2001_; lean_object* v___x_2003_; uint8_t v_isShared_2004_; uint8_t v_isSharedCheck_2008_; 
lean_del_object(v___x_1982_);
lean_dec(v_discr_1979_);
lean_dec_ref(v_resultType_1978_);
lean_dec(v_typeName_1977_);
lean_del_object(v___x_1975_);
v_a_2001_ = lean_ctor_get(v___x_1986_, 0);
v_isSharedCheck_2008_ = !lean_is_exclusive(v___x_1986_);
if (v_isSharedCheck_2008_ == 0)
{
v___x_2003_ = v___x_1986_;
v_isShared_2004_ = v_isSharedCheck_2008_;
goto v_resetjp_2002_;
}
else
{
lean_inc(v_a_2001_);
lean_dec(v___x_1986_);
v___x_2003_ = lean_box(0);
v_isShared_2004_ = v_isSharedCheck_2008_;
goto v_resetjp_2002_;
}
v_resetjp_2002_:
{
lean_object* v___x_2006_; 
if (v_isShared_2004_ == 0)
{
v___x_2006_ = v___x_2003_;
goto v_reusejp_2005_;
}
else
{
lean_object* v_reuseFailAlloc_2007_; 
v_reuseFailAlloc_2007_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2007_, 0, v_a_2001_);
v___x_2006_ = v_reuseFailAlloc_2007_;
goto v_reusejp_2005_;
}
v_reusejp_2005_:
{
return v___x_2006_;
}
}
}
}
}
}
case 5:
{
lean_object* v_fvarId_2011_; lean_object* v___x_2013_; uint8_t v_isShared_2014_; uint8_t v_isSharedCheck_2051_; 
v_fvarId_2011_ = lean_ctor_get(v_x_1887_, 0);
v_isSharedCheck_2051_ = !lean_is_exclusive(v_x_1887_);
if (v_isSharedCheck_2051_ == 0)
{
v___x_2013_ = v_x_1887_;
v_isShared_2014_ = v_isSharedCheck_2051_;
goto v_resetjp_2012_;
}
else
{
lean_inc(v_fvarId_2011_);
lean_dec(v_x_1887_);
v___x_2013_ = lean_box(0);
v_isShared_2014_ = v_isSharedCheck_2051_;
goto v_resetjp_2012_;
}
v_resetjp_2012_:
{
lean_object* v___x_2015_; 
v___x_2015_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1___redArg(v_rebuilds_1886_, v_fvarId_2011_);
if (lean_obj_tag(v___x_2015_) == 1)
{
lean_object* v_val_2016_; lean_object* v_fst_2017_; lean_object* v_snd_2018_; lean_object* v___x_2019_; lean_object* v___x_2020_; 
lean_dec(v_fvarId_2011_);
v_val_2016_ = lean_ctor_get(v___x_2015_, 0);
lean_inc(v_val_2016_);
lean_dec_ref_known(v___x_2015_, 1);
v_fst_2017_ = lean_ctor_get(v_val_2016_, 0);
lean_inc(v_fst_2017_);
v_snd_2018_ = lean_ctor_get(v_val_2016_, 1);
lean_inc(v_snd_2018_);
lean_dec(v_val_2016_);
v___x_2019_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__1));
v___x_2020_ = l_Lean_Compiler_LCNF_FlattenStructParams_rebuild(v_fst_2017_, v_snd_2018_, v___x_2019_, v_a_1888_, v_a_1889_, v_a_1890_, v_a_1891_);
lean_dec(v_snd_2018_);
if (lean_obj_tag(v___x_2020_) == 0)
{
lean_object* v_a_2021_; lean_object* v___x_2023_; uint8_t v_isShared_2024_; uint8_t v_isSharedCheck_2038_; 
v_a_2021_ = lean_ctor_get(v___x_2020_, 0);
v_isSharedCheck_2038_ = !lean_is_exclusive(v___x_2020_);
if (v_isSharedCheck_2038_ == 0)
{
v___x_2023_ = v___x_2020_;
v_isShared_2024_ = v_isSharedCheck_2038_;
goto v_resetjp_2022_;
}
else
{
lean_inc(v_a_2021_);
lean_dec(v___x_2020_);
v___x_2023_ = lean_box(0);
v_isShared_2024_ = v_isSharedCheck_2038_;
goto v_resetjp_2022_;
}
v_resetjp_2022_:
{
lean_object* v_snd_2025_; lean_object* v_fst_2026_; 
v_snd_2025_ = lean_ctor_get(v_a_2021_, 1);
lean_inc(v_snd_2025_);
v_fst_2026_ = lean_ctor_get(v_a_2021_, 0);
lean_inc(v_fst_2026_);
lean_dec(v_a_2021_);
if (lean_obj_tag(v_fst_2026_) == 1)
{
lean_object* v_snd_2027_; lean_object* v_fvarId_2028_; lean_object* v___x_2030_; 
v_snd_2027_ = lean_ctor_get(v_snd_2025_, 1);
lean_inc(v_snd_2027_);
lean_dec(v_snd_2025_);
v_fvarId_2028_ = lean_ctor_get(v_fst_2026_, 0);
lean_inc(v_fvarId_2028_);
lean_dec_ref_known(v_fst_2026_, 1);
if (v_isShared_2014_ == 0)
{
lean_ctor_set(v___x_2013_, 0, v_fvarId_2028_);
v___x_2030_ = v___x_2013_;
goto v_reusejp_2029_;
}
else
{
lean_object* v_reuseFailAlloc_2035_; 
v_reuseFailAlloc_2035_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2035_, 0, v_fvarId_2028_);
v___x_2030_ = v_reuseFailAlloc_2035_;
goto v_reusejp_2029_;
}
v_reusejp_2029_:
{
lean_object* v___x_2031_; lean_object* v___x_2033_; 
v___x_2031_ = l_Lean_Compiler_LCNF_attachCodeDecls___redArg(v_snd_2027_, v___x_2030_);
lean_dec(v_snd_2027_);
if (v_isShared_2024_ == 0)
{
lean_ctor_set(v___x_2023_, 0, v___x_2031_);
v___x_2033_ = v___x_2023_;
goto v_reusejp_2032_;
}
else
{
lean_object* v_reuseFailAlloc_2034_; 
v_reuseFailAlloc_2034_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2034_, 0, v___x_2031_);
v___x_2033_ = v_reuseFailAlloc_2034_;
goto v_reusejp_2032_;
}
v_reusejp_2032_:
{
return v___x_2033_;
}
}
}
else
{
lean_object* v___x_2036_; lean_object* v___x_2037_; 
lean_dec(v_fst_2026_);
lean_dec(v_snd_2025_);
lean_del_object(v___x_2023_);
lean_del_object(v___x_2013_);
v___x_2036_ = lean_obj_once(&l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__3, &l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__3_once, _init_l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___closed__3);
v___x_2037_ = l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2(v___x_2036_, v_a_1888_, v_a_1889_, v_a_1890_, v_a_1891_);
return v___x_2037_;
}
}
}
else
{
lean_object* v_a_2039_; lean_object* v___x_2041_; uint8_t v_isShared_2042_; uint8_t v_isSharedCheck_2046_; 
lean_del_object(v___x_2013_);
v_a_2039_ = lean_ctor_get(v___x_2020_, 0);
v_isSharedCheck_2046_ = !lean_is_exclusive(v___x_2020_);
if (v_isSharedCheck_2046_ == 0)
{
v___x_2041_ = v___x_2020_;
v_isShared_2042_ = v_isSharedCheck_2046_;
goto v_resetjp_2040_;
}
else
{
lean_inc(v_a_2039_);
lean_dec(v___x_2020_);
v___x_2041_ = lean_box(0);
v_isShared_2042_ = v_isSharedCheck_2046_;
goto v_resetjp_2040_;
}
v_resetjp_2040_:
{
lean_object* v___x_2044_; 
if (v_isShared_2042_ == 0)
{
v___x_2044_ = v___x_2041_;
goto v_reusejp_2043_;
}
else
{
lean_object* v_reuseFailAlloc_2045_; 
v_reuseFailAlloc_2045_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2045_, 0, v_a_2039_);
v___x_2044_ = v_reuseFailAlloc_2045_;
goto v_reusejp_2043_;
}
v_reusejp_2043_:
{
return v___x_2044_;
}
}
}
}
else
{
lean_object* v___x_2048_; 
lean_dec(v___x_2015_);
if (v_isShared_2014_ == 0)
{
v___x_2048_ = v___x_2013_;
goto v_reusejp_2047_;
}
else
{
lean_object* v_reuseFailAlloc_2050_; 
v_reuseFailAlloc_2050_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2050_, 0, v_fvarId_2011_);
v___x_2048_ = v_reuseFailAlloc_2050_;
goto v_reusejp_2047_;
}
v_reusejp_2047_:
{
lean_object* v___x_2049_; 
v___x_2049_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2049_, 0, v___x_2048_);
return v___x_2049_;
}
}
}
}
default: 
{
lean_object* v_type_2052_; lean_object* v___x_2054_; uint8_t v_isShared_2055_; uint8_t v_isSharedCheck_2060_; 
v_type_2052_ = lean_ctor_get(v_x_1887_, 0);
v_isSharedCheck_2060_ = !lean_is_exclusive(v_x_1887_);
if (v_isSharedCheck_2060_ == 0)
{
v___x_2054_ = v_x_1887_;
v_isShared_2055_ = v_isSharedCheck_2060_;
goto v_resetjp_2053_;
}
else
{
lean_inc(v_type_2052_);
lean_dec(v_x_1887_);
v___x_2054_ = lean_box(0);
v_isShared_2055_ = v_isSharedCheck_2060_;
goto v_resetjp_2053_;
}
v_resetjp_2053_:
{
lean_object* v___x_2057_; 
if (v_isShared_2055_ == 0)
{
v___x_2057_ = v___x_2054_;
goto v_reusejp_2056_;
}
else
{
lean_object* v_reuseFailAlloc_2059_; 
v_reuseFailAlloc_2059_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2059_, 0, v_type_2052_);
v___x_2057_ = v_reuseFailAlloc_2059_;
goto v_reusejp_2056_;
}
v_reusejp_2056_:
{
lean_object* v___x_2058_; 
v___x_2058_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2058_, 0, v___x_2057_);
return v___x_2058_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__0(lean_object* v_rebuilds_2061_, size_t v_sz_2062_, size_t v_i_2063_, lean_object* v_bs_2064_, lean_object* v___y_2065_, lean_object* v___y_2066_, lean_object* v___y_2067_, lean_object* v___y_2068_){
_start:
{
uint8_t v___x_2070_; 
v___x_2070_ = lean_usize_dec_lt(v_i_2063_, v_sz_2062_);
if (v___x_2070_ == 0)
{
lean_object* v___x_2071_; 
v___x_2071_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2071_, 0, v_bs_2064_);
return v___x_2071_;
}
else
{
lean_object* v_v_2072_; lean_object* v___x_2073_; lean_object* v_bs_x27_2074_; lean_object* v___y_2076_; 
v_v_2072_ = lean_array_uget(v_bs_2064_, v_i_2063_);
v___x_2073_ = lean_unsigned_to_nat(0u);
v_bs_x27_2074_ = lean_array_uset(v_bs_2064_, v_i_2063_, v___x_2073_);
switch(lean_obj_tag(v_v_2072_))
{
case 0:
{
lean_object* v_code_2092_; 
v_code_2092_ = lean_ctor_get(v_v_2072_, 2);
lean_inc_ref(v_code_2092_);
v___y_2076_ = v_code_2092_;
goto v___jp_2075_;
}
case 1:
{
lean_object* v_code_2093_; 
v_code_2093_ = lean_ctor_get(v_v_2072_, 1);
lean_inc_ref(v_code_2093_);
v___y_2076_ = v_code_2093_;
goto v___jp_2075_;
}
default: 
{
lean_object* v_code_2094_; 
v_code_2094_ = lean_ctor_get(v_v_2072_, 0);
lean_inc_ref(v_code_2094_);
v___y_2076_ = v_code_2094_;
goto v___jp_2075_;
}
}
v___jp_2075_:
{
lean_object* v___x_2077_; 
v___x_2077_ = l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns(v_rebuilds_2061_, v___y_2076_, v___y_2065_, v___y_2066_, v___y_2067_, v___y_2068_);
if (lean_obj_tag(v___x_2077_) == 0)
{
lean_object* v_a_2078_; lean_object* v___x_2079_; size_t v___x_2080_; size_t v___x_2081_; lean_object* v___x_2082_; 
v_a_2078_ = lean_ctor_get(v___x_2077_, 0);
lean_inc(v_a_2078_);
lean_dec_ref_known(v___x_2077_, 1);
v___x_2079_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_v_2072_, v_a_2078_);
v___x_2080_ = ((size_t)1ULL);
v___x_2081_ = lean_usize_add(v_i_2063_, v___x_2080_);
v___x_2082_ = lean_array_uset(v_bs_x27_2074_, v_i_2063_, v___x_2079_);
v_i_2063_ = v___x_2081_;
v_bs_2064_ = v___x_2082_;
goto _start;
}
else
{
lean_object* v_a_2084_; lean_object* v___x_2086_; uint8_t v_isShared_2087_; uint8_t v_isSharedCheck_2091_; 
lean_dec_ref(v_bs_x27_2074_);
lean_dec(v_v_2072_);
v_a_2084_ = lean_ctor_get(v___x_2077_, 0);
v_isSharedCheck_2091_ = !lean_is_exclusive(v___x_2077_);
if (v_isSharedCheck_2091_ == 0)
{
v___x_2086_ = v___x_2077_;
v_isShared_2087_ = v_isSharedCheck_2091_;
goto v_resetjp_2085_;
}
else
{
lean_inc(v_a_2084_);
lean_dec(v___x_2077_);
v___x_2086_ = lean_box(0);
v_isShared_2087_ = v_isSharedCheck_2091_;
goto v_resetjp_2085_;
}
v_resetjp_2085_:
{
lean_object* v___x_2089_; 
if (v_isShared_2087_ == 0)
{
v___x_2089_ = v___x_2086_;
goto v_reusejp_2088_;
}
else
{
lean_object* v_reuseFailAlloc_2090_; 
v_reuseFailAlloc_2090_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2090_, 0, v_a_2084_);
v___x_2089_ = v_reuseFailAlloc_2090_;
goto v_reusejp_2088_;
}
v_reusejp_2088_:
{
return v___x_2089_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__0___boxed(lean_object* v_rebuilds_2095_, lean_object* v_sz_2096_, lean_object* v_i_2097_, lean_object* v_bs_2098_, lean_object* v___y_2099_, lean_object* v___y_2100_, lean_object* v___y_2101_, lean_object* v___y_2102_, lean_object* v___y_2103_){
_start:
{
size_t v_sz_boxed_2104_; size_t v_i_boxed_2105_; lean_object* v_res_2106_; 
v_sz_boxed_2104_ = lean_unbox_usize(v_sz_2096_);
lean_dec(v_sz_2096_);
v_i_boxed_2105_ = lean_unbox_usize(v_i_2097_);
lean_dec(v_i_2097_);
v_res_2106_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__0(v_rebuilds_2095_, v_sz_boxed_2104_, v_i_boxed_2105_, v_bs_2098_, v___y_2099_, v___y_2100_, v___y_2101_, v___y_2102_);
lean_dec(v___y_2102_);
lean_dec_ref(v___y_2101_);
lean_dec(v___y_2100_);
lean_dec_ref(v___y_2099_);
lean_dec_ref(v_rebuilds_2095_);
return v_res_2106_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns___boxed(lean_object* v_rebuilds_2107_, lean_object* v_x_2108_, lean_object* v_a_2109_, lean_object* v_a_2110_, lean_object* v_a_2111_, lean_object* v_a_2112_, lean_object* v_a_2113_){
_start:
{
lean_object* v_res_2114_; 
v_res_2114_ = l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns(v_rebuilds_2107_, v_x_2108_, v_a_2109_, v_a_2110_, v_a_2111_, v_a_2112_);
lean_dec(v_a_2112_);
lean_dec_ref(v_a_2111_);
lean_dec(v_a_2110_);
lean_dec_ref(v_a_2109_);
lean_dec_ref(v_rebuilds_2107_);
return v_res_2114_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1(lean_object* v_00_u03b2_2115_, lean_object* v_m_2116_, lean_object* v_a_2117_){
_start:
{
lean_object* v___x_2118_; 
v___x_2118_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1___redArg(v_m_2116_, v_a_2117_);
return v___x_2118_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1___boxed(lean_object* v_00_u03b2_2119_, lean_object* v_m_2120_, lean_object* v_a_2121_){
_start:
{
lean_object* v_res_2122_; 
v_res_2122_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1(v_00_u03b2_2119_, v_m_2120_, v_a_2121_);
lean_dec(v_a_2121_);
lean_dec_ref(v_m_2120_);
return v_res_2122_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1_spec__1(lean_object* v_00_u03b2_2123_, lean_object* v_a_2124_, lean_object* v_x_2125_){
_start:
{
lean_object* v___x_2126_; 
v___x_2126_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1_spec__1___redArg(v_a_2124_, v_x_2125_);
return v___x_2126_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1_spec__1___boxed(lean_object* v_00_u03b2_2127_, lean_object* v_a_2128_, lean_object* v_x_2129_){
_start:
{
lean_object* v_res_2130_; 
v_res_2130_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__1_spec__1(v_00_u03b2_2127_, v_a_2128_, v_x_2129_);
lean_dec(v_x_2129_);
lean_dec(v_a_2128_);
return v_res_2130_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FlattenStructParams_destruct_spec__1(lean_object* v_as_2134_, size_t v_sz_2135_, size_t v_i_2136_, lean_object* v_b_2137_, lean_object* v___y_2138_, lean_object* v___y_2139_, lean_object* v___y_2140_, lean_object* v___y_2141_){
_start:
{
uint8_t v___x_2143_; 
v___x_2143_ = lean_usize_dec_lt(v_i_2136_, v_sz_2135_);
if (v___x_2143_ == 0)
{
lean_object* v___x_2144_; 
v___x_2144_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2144_, 0, v_b_2137_);
return v___x_2144_;
}
else
{
lean_object* v_a_2145_; uint8_t v___x_2146_; lean_object* v___x_2147_; uint8_t v___x_2148_; lean_object* v___x_2149_; 
v_a_2145_ = lean_array_uget_borrowed(v_as_2134_, v_i_2136_);
v___x_2146_ = 0;
v___x_2147_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FlattenStructParams_destruct_spec__1___closed__1));
v___x_2148_ = 0;
lean_inc(v_a_2145_);
v___x_2149_ = l_Lean_Compiler_LCNF_mkParam(v___x_2146_, v___x_2147_, v_a_2145_, v___x_2148_, v___y_2138_, v___y_2139_, v___y_2140_, v___y_2141_);
if (lean_obj_tag(v___x_2149_) == 0)
{
lean_object* v_a_2150_; lean_object* v___x_2151_; size_t v___x_2152_; size_t v___x_2153_; 
v_a_2150_ = lean_ctor_get(v___x_2149_, 0);
lean_inc(v_a_2150_);
lean_dec_ref_known(v___x_2149_, 1);
v___x_2151_ = lean_array_push(v_b_2137_, v_a_2150_);
v___x_2152_ = ((size_t)1ULL);
v___x_2153_ = lean_usize_add(v_i_2136_, v___x_2152_);
v_i_2136_ = v___x_2153_;
v_b_2137_ = v___x_2151_;
goto _start;
}
else
{
lean_object* v_a_2155_; lean_object* v___x_2157_; uint8_t v_isShared_2158_; uint8_t v_isSharedCheck_2162_; 
lean_dec_ref(v_b_2137_);
v_a_2155_ = lean_ctor_get(v___x_2149_, 0);
v_isSharedCheck_2162_ = !lean_is_exclusive(v___x_2149_);
if (v_isSharedCheck_2162_ == 0)
{
v___x_2157_ = v___x_2149_;
v_isShared_2158_ = v_isSharedCheck_2162_;
goto v_resetjp_2156_;
}
else
{
lean_inc(v_a_2155_);
lean_dec(v___x_2149_);
v___x_2157_ = lean_box(0);
v_isShared_2158_ = v_isSharedCheck_2162_;
goto v_resetjp_2156_;
}
v_resetjp_2156_:
{
lean_object* v___x_2160_; 
if (v_isShared_2158_ == 0)
{
v___x_2160_ = v___x_2157_;
goto v_reusejp_2159_;
}
else
{
lean_object* v_reuseFailAlloc_2161_; 
v_reuseFailAlloc_2161_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2161_, 0, v_a_2155_);
v___x_2160_ = v_reuseFailAlloc_2161_;
goto v_reusejp_2159_;
}
v_reusejp_2159_:
{
return v___x_2160_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FlattenStructParams_destruct_spec__1___boxed(lean_object* v_as_2163_, lean_object* v_sz_2164_, lean_object* v_i_2165_, lean_object* v_b_2166_, lean_object* v___y_2167_, lean_object* v___y_2168_, lean_object* v___y_2169_, lean_object* v___y_2170_, lean_object* v___y_2171_){
_start:
{
size_t v_sz_boxed_2172_; size_t v_i_boxed_2173_; lean_object* v_res_2174_; 
v_sz_boxed_2172_ = lean_unbox_usize(v_sz_2164_);
lean_dec(v_sz_2164_);
v_i_boxed_2173_ = lean_unbox_usize(v_i_2165_);
lean_dec(v_i_2165_);
v_res_2174_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FlattenStructParams_destruct_spec__1(v_as_2163_, v_sz_boxed_2172_, v_i_boxed_2173_, v_b_2166_, v___y_2167_, v___y_2168_, v___y_2169_, v___y_2170_);
lean_dec(v___y_2170_);
lean_dec_ref(v___y_2169_);
lean_dec(v___y_2168_);
lean_dec_ref(v___y_2167_);
lean_dec_ref(v_as_2163_);
return v_res_2174_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_FlattenStructParams_destruct_go___lam__0___boxed(lean_object* v_i_2175_, lean_object* v_acc_2176_, lean_object* v_resultType_2177_, lean_object* v_k_2178_, lean_object* v_fields_2179_, lean_object* v_params_2180_, lean_object* v_leaves_2181_, lean_object* v___y_2182_, lean_object* v___y_2183_, lean_object* v___y_2184_, lean_object* v___y_2185_, lean_object* v___y_2186_){
_start:
{
lean_object* v_res_2187_; 
v_res_2187_ = l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_FlattenStructParams_destruct_go___lam__0(v_i_2175_, v_acc_2176_, v_resultType_2177_, v_k_2178_, v_fields_2179_, v_params_2180_, v_leaves_2181_, v___y_2182_, v___y_2183_, v___y_2184_, v___y_2185_);
lean_dec(v___y_2185_);
lean_dec_ref(v___y_2184_);
lean_dec(v___y_2183_);
lean_dec_ref(v___y_2182_);
lean_dec_ref(v_leaves_2181_);
lean_dec(v_i_2175_);
return v_res_2187_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__2(void){
_start:
{
lean_object* v___x_2191_; lean_object* v___x_2192_; lean_object* v___x_2193_; lean_object* v___x_2194_; lean_object* v___x_2195_; lean_object* v___x_2196_; 
v___x_2191_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__2));
v___x_2192_ = lean_unsigned_to_nat(70u);
v___x_2193_ = lean_unsigned_to_nat(221u);
v___x_2194_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__1));
v___x_2195_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__0));
v___x_2196_ = l_mkPanicMessageWithDecl(v___x_2195_, v___x_2194_, v___x_2193_, v___x_2192_, v___x_2191_);
return v___x_2196_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__4(void){
_start:
{
lean_object* v___x_2199_; lean_object* v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; 
v___x_2199_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__2));
v___x_2200_ = lean_unsigned_to_nat(61u);
v___x_2201_ = lean_unsigned_to_nat(216u);
v___x_2202_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__1));
v___x_2203_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__0));
v___x_2204_ = l_mkPanicMessageWithDecl(v___x_2203_, v___x_2202_, v___x_2201_, v___x_2200_, v___x_2199_);
return v___x_2204_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__5(void){
_start:
{
lean_object* v___x_2205_; lean_object* v___x_2206_; lean_object* v___x_2207_; lean_object* v___x_2208_; lean_object* v___x_2209_; lean_object* v___x_2210_; 
v___x_2205_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__2));
v___x_2206_ = lean_unsigned_to_nat(29u);
v___x_2207_ = lean_unsigned_to_nat(215u);
v___x_2208_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__1));
v___x_2209_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue___closed__0));
v___x_2210_ = l_mkPanicMessageWithDecl(v___x_2209_, v___x_2208_, v___x_2207_, v___x_2206_, v___x_2205_);
return v___x_2210_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_destruct(lean_object* v_shape_2211_, lean_object* v_arg_2212_, lean_object* v_resultType_2213_, lean_object* v_k_2214_, lean_object* v_a_2215_, lean_object* v_a_2216_, lean_object* v_a_2217_, lean_object* v_a_2218_){
_start:
{
if (lean_obj_tag(v_shape_2211_) == 0)
{
lean_object* v_type_2220_; uint8_t v___x_2221_; 
lean_dec_ref(v_resultType_2213_);
v_type_2220_ = lean_ctor_get(v_shape_2211_, 1);
lean_inc_ref(v_type_2220_);
lean_dec_ref_known(v_shape_2211_, 2);
v___x_2221_ = l_Lean_Expr_isErased(v_type_2220_);
lean_dec_ref(v_type_2220_);
if (v___x_2221_ == 0)
{
lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; 
v___x_2222_ = lean_unsigned_to_nat(1u);
v___x_2223_ = lean_mk_empty_array_with_capacity(v___x_2222_);
v___x_2224_ = lean_array_push(v___x_2223_, v_arg_2212_);
lean_inc(v_a_2218_);
lean_inc_ref(v_a_2217_);
lean_inc(v_a_2216_);
lean_inc_ref(v_a_2215_);
v___x_2225_ = lean_apply_6(v_k_2214_, v___x_2224_, v_a_2215_, v_a_2216_, v_a_2217_, v_a_2218_, lean_box(0));
return v___x_2225_;
}
else
{
lean_object* v___x_2226_; lean_object* v___x_2227_; 
lean_dec(v_arg_2212_);
v___x_2226_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__0));
lean_inc(v_a_2218_);
lean_inc_ref(v_a_2217_);
lean_inc(v_a_2216_);
lean_inc_ref(v_a_2215_);
v___x_2227_ = lean_apply_6(v_k_2214_, v___x_2226_, v_a_2215_, v_a_2216_, v_a_2217_, v_a_2218_, lean_box(0));
return v___x_2227_;
}
}
else
{
if (lean_obj_tag(v_arg_2212_) == 1)
{
lean_object* v_ctorInfo_2228_; lean_object* v_type_2229_; lean_object* v_fields_2230_; lean_object* v_fvarId_2231_; lean_object* v___y_2233_; lean_object* v___y_2234_; lean_object* v___y_2235_; lean_object* v___y_2236_; lean_object* v___x_2239_; 
v_ctorInfo_2228_ = lean_ctor_get(v_shape_2211_, 0);
lean_inc_ref_n(v_ctorInfo_2228_, 2);
v_type_2229_ = lean_ctor_get(v_shape_2211_, 1);
lean_inc_ref(v_type_2229_);
v_fields_2230_ = lean_ctor_get(v_shape_2211_, 2);
lean_inc_ref(v_fields_2230_);
lean_dec_ref_known(v_shape_2211_, 3);
v_fvarId_2231_ = lean_ctor_get(v_arg_2212_, 0);
lean_inc(v_fvarId_2231_);
lean_dec_ref_known(v_arg_2212_, 1);
v___x_2239_ = l_Lean_Compiler_LCNF_FlattenStructParams_getFieldMonoTypes_x3f(v_ctorInfo_2228_, v_type_2229_, v_a_2217_, v_a_2218_);
if (lean_obj_tag(v___x_2239_) == 0)
{
lean_object* v_a_2240_; 
v_a_2240_ = lean_ctor_get(v___x_2239_, 0);
lean_inc(v_a_2240_);
lean_dec_ref_known(v___x_2239_, 1);
if (lean_obj_tag(v_a_2240_) == 1)
{
lean_object* v_val_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; size_t v_sz_2244_; size_t v___x_2245_; lean_object* v___x_2246_; 
v_val_2241_ = lean_ctor_get(v_a_2240_, 0);
lean_inc(v_val_2241_);
lean_dec_ref_known(v_a_2240_, 1);
v___x_2242_ = lean_unsigned_to_nat(0u);
v___x_2243_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__3));
v_sz_2244_ = lean_array_size(v_val_2241_);
v___x_2245_ = ((size_t)0ULL);
v___x_2246_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FlattenStructParams_destruct_spec__1(v_val_2241_, v_sz_2244_, v___x_2245_, v___x_2243_, v_a_2215_, v_a_2216_, v_a_2217_, v_a_2218_);
lean_dec(v_val_2241_);
if (lean_obj_tag(v___x_2246_) == 0)
{
lean_object* v_a_2247_; lean_object* v___x_2248_; 
v_a_2247_ = lean_ctor_get(v___x_2246_, 0);
lean_inc_n(v_a_2247_, 2);
lean_dec_ref_known(v___x_2246_, 1);
lean_inc_ref(v_resultType_2213_);
v___x_2248_ = l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_FlattenStructParams_destruct_go(v_resultType_2213_, v_k_2214_, v_fields_2230_, v_a_2247_, v___x_2242_, v___x_2243_, v_a_2215_, v_a_2216_, v_a_2217_, v_a_2218_);
if (lean_obj_tag(v___x_2248_) == 0)
{
lean_object* v_a_2249_; lean_object* v___x_2251_; uint8_t v_isShared_2252_; uint8_t v_isSharedCheck_2287_; 
v_a_2249_ = lean_ctor_get(v___x_2248_, 0);
v_isSharedCheck_2287_ = !lean_is_exclusive(v___x_2248_);
if (v_isSharedCheck_2287_ == 0)
{
v___x_2251_ = v___x_2248_;
v_isShared_2252_ = v_isSharedCheck_2287_;
goto v_resetjp_2250_;
}
else
{
lean_inc(v_a_2249_);
lean_dec(v___x_2248_);
v___x_2251_ = lean_box(0);
v_isShared_2252_ = v_isSharedCheck_2287_;
goto v_resetjp_2250_;
}
v_resetjp_2250_:
{
lean_object* v___x_2253_; lean_object* v_env_2254_; lean_object* v_toConstantVal_2255_; lean_object* v_induct_2256_; uint8_t v___x_2257_; lean_object* v___x_2258_; 
v___x_2253_ = lean_st_ref_get(v_a_2218_);
v_env_2254_ = lean_ctor_get(v___x_2253_, 0);
lean_inc_ref(v_env_2254_);
lean_dec(v___x_2253_);
v_toConstantVal_2255_ = lean_ctor_get(v_ctorInfo_2228_, 0);
lean_inc_ref(v_toConstantVal_2255_);
v_induct_2256_ = lean_ctor_get(v_ctorInfo_2228_, 1);
lean_inc(v_induct_2256_);
lean_dec_ref(v_ctorInfo_2228_);
v___x_2257_ = 0;
v___x_2258_ = l_Lean_Environment_find_x3f(v_env_2254_, v_induct_2256_, v___x_2257_);
if (lean_obj_tag(v___x_2258_) == 1)
{
lean_object* v_val_2259_; 
v_val_2259_ = lean_ctor_get(v___x_2258_, 0);
lean_inc(v_val_2259_);
lean_dec_ref_known(v___x_2258_, 1);
if (lean_obj_tag(v_val_2259_) == 5)
{
lean_object* v_val_2260_; lean_object* v___x_2262_; uint8_t v_isShared_2263_; uint8_t v_isSharedCheck_2286_; 
v_val_2260_ = lean_ctor_get(v_val_2259_, 0);
v_isSharedCheck_2286_ = !lean_is_exclusive(v_val_2259_);
if (v_isSharedCheck_2286_ == 0)
{
v___x_2262_ = v_val_2259_;
v_isShared_2263_ = v_isSharedCheck_2286_;
goto v_resetjp_2261_;
}
else
{
lean_inc(v_val_2260_);
lean_dec(v_val_2259_);
v___x_2262_ = lean_box(0);
v_isShared_2263_ = v_isSharedCheck_2286_;
goto v_resetjp_2261_;
}
v_resetjp_2261_:
{
lean_object* v_toConstantVal_2264_; lean_object* v_name_2265_; lean_object* v_name_2266_; lean_object* v___x_2268_; uint8_t v_isShared_2269_; uint8_t v_isSharedCheck_2283_; 
v_toConstantVal_2264_ = lean_ctor_get(v_val_2260_, 0);
lean_inc_ref(v_toConstantVal_2264_);
lean_dec_ref(v_val_2260_);
v_name_2265_ = lean_ctor_get(v_toConstantVal_2264_, 0);
lean_inc(v_name_2265_);
lean_dec_ref(v_toConstantVal_2264_);
v_name_2266_ = lean_ctor_get(v_toConstantVal_2255_, 0);
v_isSharedCheck_2283_ = !lean_is_exclusive(v_toConstantVal_2255_);
if (v_isSharedCheck_2283_ == 0)
{
lean_object* v_unused_2284_; lean_object* v_unused_2285_; 
v_unused_2284_ = lean_ctor_get(v_toConstantVal_2255_, 2);
lean_dec(v_unused_2284_);
v_unused_2285_ = lean_ctor_get(v_toConstantVal_2255_, 1);
lean_dec(v_unused_2285_);
v___x_2268_ = v_toConstantVal_2255_;
v_isShared_2269_ = v_isSharedCheck_2283_;
goto v_resetjp_2267_;
}
else
{
lean_inc(v_name_2266_);
lean_dec(v_toConstantVal_2255_);
v___x_2268_ = lean_box(0);
v_isShared_2269_ = v_isSharedCheck_2283_;
goto v_resetjp_2267_;
}
v_resetjp_2267_:
{
lean_object* v___x_2271_; 
if (v_isShared_2269_ == 0)
{
lean_ctor_set(v___x_2268_, 2, v_a_2249_);
lean_ctor_set(v___x_2268_, 1, v_a_2247_);
v___x_2271_ = v___x_2268_;
goto v_reusejp_2270_;
}
else
{
lean_object* v_reuseFailAlloc_2282_; 
v_reuseFailAlloc_2282_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2282_, 0, v_name_2266_);
lean_ctor_set(v_reuseFailAlloc_2282_, 1, v_a_2247_);
lean_ctor_set(v_reuseFailAlloc_2282_, 2, v_a_2249_);
v___x_2271_ = v_reuseFailAlloc_2282_;
goto v_reusejp_2270_;
}
v_reusejp_2270_:
{
lean_object* v___x_2272_; lean_object* v___x_2273_; lean_object* v___x_2274_; lean_object* v___x_2275_; lean_object* v___x_2277_; 
v___x_2272_ = lean_unsigned_to_nat(1u);
v___x_2273_ = lean_mk_empty_array_with_capacity(v___x_2272_);
v___x_2274_ = lean_array_push(v___x_2273_, v___x_2271_);
v___x_2275_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2275_, 0, v_name_2265_);
lean_ctor_set(v___x_2275_, 1, v_resultType_2213_);
lean_ctor_set(v___x_2275_, 2, v_fvarId_2231_);
lean_ctor_set(v___x_2275_, 3, v___x_2274_);
if (v_isShared_2263_ == 0)
{
lean_ctor_set_tag(v___x_2262_, 4);
lean_ctor_set(v___x_2262_, 0, v___x_2275_);
v___x_2277_ = v___x_2262_;
goto v_reusejp_2276_;
}
else
{
lean_object* v_reuseFailAlloc_2281_; 
v_reuseFailAlloc_2281_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2281_, 0, v___x_2275_);
v___x_2277_ = v_reuseFailAlloc_2281_;
goto v_reusejp_2276_;
}
v_reusejp_2276_:
{
lean_object* v___x_2279_; 
if (v_isShared_2252_ == 0)
{
lean_ctor_set(v___x_2251_, 0, v___x_2277_);
v___x_2279_ = v___x_2251_;
goto v_reusejp_2278_;
}
else
{
lean_object* v_reuseFailAlloc_2280_; 
v_reuseFailAlloc_2280_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2280_, 0, v___x_2277_);
v___x_2279_ = v_reuseFailAlloc_2280_;
goto v_reusejp_2278_;
}
v_reusejp_2278_:
{
return v___x_2279_;
}
}
}
}
}
}
else
{
lean_dec(v_val_2259_);
lean_dec_ref(v_toConstantVal_2255_);
lean_del_object(v___x_2251_);
lean_dec(v_a_2249_);
lean_dec(v_a_2247_);
lean_dec(v_fvarId_2231_);
lean_dec_ref(v_resultType_2213_);
v___y_2233_ = v_a_2215_;
v___y_2234_ = v_a_2216_;
v___y_2235_ = v_a_2217_;
v___y_2236_ = v_a_2218_;
goto v___jp_2232_;
}
}
else
{
lean_dec(v___x_2258_);
lean_dec_ref(v_toConstantVal_2255_);
lean_del_object(v___x_2251_);
lean_dec(v_a_2249_);
lean_dec(v_a_2247_);
lean_dec(v_fvarId_2231_);
lean_dec_ref(v_resultType_2213_);
v___y_2233_ = v_a_2215_;
v___y_2234_ = v_a_2216_;
v___y_2235_ = v_a_2217_;
v___y_2236_ = v_a_2218_;
goto v___jp_2232_;
}
}
}
else
{
lean_dec(v_a_2247_);
lean_dec(v_fvarId_2231_);
lean_dec_ref(v_ctorInfo_2228_);
lean_dec_ref(v_resultType_2213_);
return v___x_2248_;
}
}
else
{
lean_object* v_a_2288_; lean_object* v___x_2290_; uint8_t v_isShared_2291_; uint8_t v_isSharedCheck_2295_; 
lean_dec(v_fvarId_2231_);
lean_dec_ref(v_fields_2230_);
lean_dec_ref(v_ctorInfo_2228_);
lean_dec_ref(v_k_2214_);
lean_dec_ref(v_resultType_2213_);
v_a_2288_ = lean_ctor_get(v___x_2246_, 0);
v_isSharedCheck_2295_ = !lean_is_exclusive(v___x_2246_);
if (v_isSharedCheck_2295_ == 0)
{
v___x_2290_ = v___x_2246_;
v_isShared_2291_ = v_isSharedCheck_2295_;
goto v_resetjp_2289_;
}
else
{
lean_inc(v_a_2288_);
lean_dec(v___x_2246_);
v___x_2290_ = lean_box(0);
v_isShared_2291_ = v_isSharedCheck_2295_;
goto v_resetjp_2289_;
}
v_resetjp_2289_:
{
lean_object* v___x_2293_; 
if (v_isShared_2291_ == 0)
{
v___x_2293_ = v___x_2290_;
goto v_reusejp_2292_;
}
else
{
lean_object* v_reuseFailAlloc_2294_; 
v_reuseFailAlloc_2294_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2294_, 0, v_a_2288_);
v___x_2293_ = v_reuseFailAlloc_2294_;
goto v_reusejp_2292_;
}
v_reusejp_2292_:
{
return v___x_2293_;
}
}
}
}
else
{
lean_object* v___x_2296_; lean_object* v___x_2297_; 
lean_dec(v_a_2240_);
lean_dec(v_fvarId_2231_);
lean_dec_ref(v_fields_2230_);
lean_dec_ref(v_ctorInfo_2228_);
lean_dec_ref(v_k_2214_);
lean_dec_ref(v_resultType_2213_);
v___x_2296_ = lean_obj_once(&l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__4, &l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__4_once, _init_l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__4);
v___x_2297_ = l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2(v___x_2296_, v_a_2215_, v_a_2216_, v_a_2217_, v_a_2218_);
return v___x_2297_;
}
}
else
{
lean_object* v_a_2298_; lean_object* v___x_2300_; uint8_t v_isShared_2301_; uint8_t v_isSharedCheck_2305_; 
lean_dec(v_fvarId_2231_);
lean_dec_ref(v_fields_2230_);
lean_dec_ref(v_ctorInfo_2228_);
lean_dec_ref(v_k_2214_);
lean_dec_ref(v_resultType_2213_);
v_a_2298_ = lean_ctor_get(v___x_2239_, 0);
v_isSharedCheck_2305_ = !lean_is_exclusive(v___x_2239_);
if (v_isSharedCheck_2305_ == 0)
{
v___x_2300_ = v___x_2239_;
v_isShared_2301_ = v_isSharedCheck_2305_;
goto v_resetjp_2299_;
}
else
{
lean_inc(v_a_2298_);
lean_dec(v___x_2239_);
v___x_2300_ = lean_box(0);
v_isShared_2301_ = v_isSharedCheck_2305_;
goto v_resetjp_2299_;
}
v_resetjp_2299_:
{
lean_object* v___x_2303_; 
if (v_isShared_2301_ == 0)
{
v___x_2303_ = v___x_2300_;
goto v_reusejp_2302_;
}
else
{
lean_object* v_reuseFailAlloc_2304_; 
v_reuseFailAlloc_2304_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2304_, 0, v_a_2298_);
v___x_2303_ = v_reuseFailAlloc_2304_;
goto v_reusejp_2302_;
}
v_reusejp_2302_:
{
return v___x_2303_;
}
}
}
v___jp_2232_:
{
lean_object* v___x_2237_; lean_object* v___x_2238_; 
v___x_2237_ = lean_obj_once(&l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__2, &l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__2_once, _init_l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__2);
v___x_2238_ = l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2(v___x_2237_, v___y_2233_, v___y_2234_, v___y_2235_, v___y_2236_);
return v___x_2238_;
}
}
else
{
lean_object* v___x_2306_; lean_object* v___x_2307_; 
lean_dec_ref_known(v_shape_2211_, 3);
lean_dec_ref(v_k_2214_);
lean_dec_ref(v_resultType_2213_);
lean_dec(v_arg_2212_);
v___x_2306_ = lean_obj_once(&l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__5, &l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__5_once, _init_l_Lean_Compiler_LCNF_FlattenStructParams_destruct___closed__5);
v___x_2307_ = l_panic___at___00Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns_spec__2(v___x_2306_, v_a_2215_, v_a_2216_, v_a_2217_, v_a_2218_);
return v___x_2307_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_FlattenStructParams_destruct_go(lean_object* v_resultType_2308_, lean_object* v_k_2309_, lean_object* v_fields_2310_, lean_object* v_params_2311_, lean_object* v_i_2312_, lean_object* v_acc_2313_, lean_object* v_a_2314_, lean_object* v_a_2315_, lean_object* v_a_2316_, lean_object* v_a_2317_){
_start:
{
lean_object* v___x_2319_; uint8_t v___x_2320_; 
v___x_2319_ = lean_array_get_size(v_fields_2310_);
v___x_2320_ = lean_nat_dec_lt(v_i_2312_, v___x_2319_);
if (v___x_2320_ == 0)
{
lean_object* v___x_2321_; 
lean_dec(v_i_2312_);
lean_dec_ref(v_params_2311_);
lean_dec_ref(v_fields_2310_);
lean_dec_ref(v_resultType_2308_);
lean_inc(v_a_2317_);
lean_inc_ref(v_a_2316_);
lean_inc(v_a_2315_);
lean_inc_ref(v_a_2314_);
v___x_2321_ = lean_apply_6(v_k_2309_, v_acc_2313_, v_a_2314_, v_a_2315_, v_a_2316_, v_a_2317_, lean_box(0));
return v___x_2321_;
}
else
{
lean_object* v___x_2322_; lean_object* v___x_2323_; lean_object* v_fvarId_2324_; lean_object* v___f_2325_; lean_object* v___x_2326_; lean_object* v___x_2327_; lean_object* v___x_2328_; 
v___x_2322_ = lean_obj_once(&l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0, &l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0_once, _init_l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0);
v___x_2323_ = lean_array_get_borrowed(v___x_2322_, v_params_2311_, v_i_2312_);
v_fvarId_2324_ = lean_ctor_get(v___x_2323_, 0);
lean_inc(v_fvarId_2324_);
lean_inc_ref(v_fields_2310_);
lean_inc_ref(v_resultType_2308_);
lean_inc(v_i_2312_);
v___f_2325_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_FlattenStructParams_destruct_go___lam__0___boxed), 12, 6);
lean_closure_set(v___f_2325_, 0, v_i_2312_);
lean_closure_set(v___f_2325_, 1, v_acc_2313_);
lean_closure_set(v___f_2325_, 2, v_resultType_2308_);
lean_closure_set(v___f_2325_, 3, v_k_2309_);
lean_closure_set(v___f_2325_, 4, v_fields_2310_);
lean_closure_set(v___f_2325_, 5, v_params_2311_);
v___x_2326_ = lean_array_fget(v_fields_2310_, v_i_2312_);
lean_dec(v_i_2312_);
lean_dec_ref(v_fields_2310_);
v___x_2327_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2327_, 0, v_fvarId_2324_);
v___x_2328_ = l_Lean_Compiler_LCNF_FlattenStructParams_destruct(v___x_2326_, v___x_2327_, v_resultType_2308_, v___f_2325_, v_a_2314_, v_a_2315_, v_a_2316_, v_a_2317_);
return v___x_2328_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_FlattenStructParams_destruct_go___lam__0(lean_object* v_i_2329_, lean_object* v_acc_2330_, lean_object* v_resultType_2331_, lean_object* v_k_2332_, lean_object* v_fields_2333_, lean_object* v_params_2334_, lean_object* v_leaves_2335_, lean_object* v___y_2336_, lean_object* v___y_2337_, lean_object* v___y_2338_, lean_object* v___y_2339_){
_start:
{
lean_object* v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; 
v___x_2341_ = lean_unsigned_to_nat(1u);
v___x_2342_ = lean_nat_add(v_i_2329_, v___x_2341_);
v___x_2343_ = l_Array_append___redArg(v_acc_2330_, v_leaves_2335_);
v___x_2344_ = l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_FlattenStructParams_destruct_go(v_resultType_2331_, v_k_2332_, v_fields_2333_, v_params_2334_, v___x_2342_, v___x_2343_, v___y_2336_, v___y_2337_, v___y_2338_, v___y_2339_);
return v___x_2344_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_FlattenStructParams_destruct_go___boxed(lean_object* v_resultType_2345_, lean_object* v_k_2346_, lean_object* v_fields_2347_, lean_object* v_params_2348_, lean_object* v_i_2349_, lean_object* v_acc_2350_, lean_object* v_a_2351_, lean_object* v_a_2352_, lean_object* v_a_2353_, lean_object* v_a_2354_, lean_object* v_a_2355_){
_start:
{
lean_object* v_res_2356_; 
v_res_2356_ = l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_FlattenStructParams_destruct_go(v_resultType_2345_, v_k_2346_, v_fields_2347_, v_params_2348_, v_i_2349_, v_acc_2350_, v_a_2351_, v_a_2352_, v_a_2353_, v_a_2354_);
lean_dec(v_a_2354_);
lean_dec_ref(v_a_2353_);
lean_dec(v_a_2352_);
lean_dec_ref(v_a_2351_);
return v_res_2356_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FlattenStructParams_destruct___boxed(lean_object* v_shape_2357_, lean_object* v_arg_2358_, lean_object* v_resultType_2359_, lean_object* v_k_2360_, lean_object* v_a_2361_, lean_object* v_a_2362_, lean_object* v_a_2363_, lean_object* v_a_2364_, lean_object* v_a_2365_){
_start:
{
lean_object* v_res_2366_; 
v_res_2366_ = l_Lean_Compiler_LCNF_FlattenStructParams_destruct(v_shape_2357_, v_arg_2358_, v_resultType_2359_, v_k_2360_, v_a_2361_, v_a_2362_, v_a_2363_, v_a_2364_);
lean_dec(v_a_2364_);
lean_dec_ref(v_a_2363_);
lean_dec(v_a_2362_);
lean_dec_ref(v_a_2361_);
return v_res_2366_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___lam__0___boxed(lean_object* v_i_2370_, lean_object* v_acc_2371_, lean_object* v_shapes_2372_, lean_object* v_workerName_2373_, lean_object* v_resultType_2374_, lean_object* v_wrapperParams_2375_, lean_object* v_leaves_2376_, lean_object* v___y_2377_, lean_object* v___y_2378_, lean_object* v___y_2379_, lean_object* v___y_2380_, lean_object* v___y_2381_){
_start:
{
lean_object* v_res_2382_; 
v_res_2382_ = l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___lam__0(v_i_2370_, v_acc_2371_, v_shapes_2372_, v_workerName_2373_, v_resultType_2374_, v_wrapperParams_2375_, v_leaves_2376_, v___y_2377_, v___y_2378_, v___y_2379_, v___y_2380_);
lean_dec(v___y_2380_);
lean_dec_ref(v___y_2379_);
lean_dec(v___y_2378_);
lean_dec_ref(v___y_2377_);
lean_dec_ref(v_leaves_2376_);
lean_dec(v_i_2370_);
return v_res_2382_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___usize(lean_object* v_shapes_2383_, lean_object* v_workerName_2384_, lean_object* v_resultType_2385_, lean_object* v_wrapperParams_2386_, size_t v_i_2387_, lean_object* v_acc_2388_, lean_object* v_a_2389_, lean_object* v_a_2390_, lean_object* v_a_2391_, lean_object* v_a_2392_){
_start:
{
lean_object* v_i_2394_; size_t v___x_2395_; uint8_t v___x_2396_; 
v_i_2394_ = lean_usize_to_nat(v_i_2387_);
v___x_2395_ = lean_array_size(v_shapes_2383_);
v___x_2396_ = lean_usize_dec_lt(v_i_2387_, v___x_2395_);
if (v___x_2396_ == 0)
{
uint8_t v___x_2397_; lean_object* v___x_2398_; lean_object* v___x_2399_; lean_object* v___x_2400_; lean_object* v___x_2401_; 
lean_dec(v_i_2394_);
lean_dec_ref(v_wrapperParams_2386_);
lean_dec_ref(v_resultType_2385_);
lean_dec_ref(v_shapes_2383_);
v___x_2397_ = 0;
v___x_2398_ = lean_box(0);
v___x_2399_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_2399_, 0, v_workerName_2384_);
lean_ctor_set(v___x_2399_, 1, v___x_2398_);
lean_ctor_set(v___x_2399_, 2, v_acc_2388_);
v___x_2400_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___usize___closed__1));
v___x_2401_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_2397_, v___x_2399_, v___x_2400_, v_a_2389_, v_a_2390_, v_a_2391_, v_a_2392_);
if (lean_obj_tag(v___x_2401_) == 0)
{
lean_object* v_a_2402_; lean_object* v___x_2404_; uint8_t v_isShared_2405_; uint8_t v_isSharedCheck_2412_; 
v_a_2402_ = lean_ctor_get(v___x_2401_, 0);
v_isSharedCheck_2412_ = !lean_is_exclusive(v___x_2401_);
if (v_isSharedCheck_2412_ == 0)
{
v___x_2404_ = v___x_2401_;
v_isShared_2405_ = v_isSharedCheck_2412_;
goto v_resetjp_2403_;
}
else
{
lean_inc(v_a_2402_);
lean_dec(v___x_2401_);
v___x_2404_ = lean_box(0);
v_isShared_2405_ = v_isSharedCheck_2412_;
goto v_resetjp_2403_;
}
v_resetjp_2403_:
{
lean_object* v_fvarId_2406_; lean_object* v___x_2407_; lean_object* v___x_2408_; lean_object* v___x_2410_; 
v_fvarId_2406_ = lean_ctor_get(v_a_2402_, 0);
lean_inc(v_fvarId_2406_);
v___x_2407_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_2407_, 0, v_fvarId_2406_);
v___x_2408_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2408_, 0, v_a_2402_);
lean_ctor_set(v___x_2408_, 1, v___x_2407_);
if (v_isShared_2405_ == 0)
{
lean_ctor_set(v___x_2404_, 0, v___x_2408_);
v___x_2410_ = v___x_2404_;
goto v_reusejp_2409_;
}
else
{
lean_object* v_reuseFailAlloc_2411_; 
v_reuseFailAlloc_2411_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2411_, 0, v___x_2408_);
v___x_2410_ = v_reuseFailAlloc_2411_;
goto v_reusejp_2409_;
}
v_reusejp_2409_:
{
return v___x_2410_;
}
}
}
else
{
lean_object* v_a_2413_; lean_object* v___x_2415_; uint8_t v_isShared_2416_; uint8_t v_isSharedCheck_2420_; 
v_a_2413_ = lean_ctor_get(v___x_2401_, 0);
v_isSharedCheck_2420_ = !lean_is_exclusive(v___x_2401_);
if (v_isSharedCheck_2420_ == 0)
{
v___x_2415_ = v___x_2401_;
v_isShared_2416_ = v_isSharedCheck_2420_;
goto v_resetjp_2414_;
}
else
{
lean_inc(v_a_2413_);
lean_dec(v___x_2401_);
v___x_2415_ = lean_box(0);
v_isShared_2416_ = v_isSharedCheck_2420_;
goto v_resetjp_2414_;
}
v_resetjp_2414_:
{
lean_object* v___x_2418_; 
if (v_isShared_2416_ == 0)
{
v___x_2418_ = v___x_2415_;
goto v_reusejp_2417_;
}
else
{
lean_object* v_reuseFailAlloc_2419_; 
v_reuseFailAlloc_2419_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2419_, 0, v_a_2413_);
v___x_2418_ = v_reuseFailAlloc_2419_;
goto v_reusejp_2417_;
}
v_reusejp_2417_:
{
return v___x_2418_;
}
}
}
}
else
{
lean_object* v___x_2421_; lean_object* v___x_2422_; lean_object* v_fvarId_2423_; lean_object* v_arg_2424_; lean_object* v___x_2425_; 
v___x_2421_ = lean_obj_once(&l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0, &l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0_once, _init_l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0);
v___x_2422_ = lean_array_get_borrowed(v___x_2421_, v_wrapperParams_2386_, v_i_2394_);
v_fvarId_2423_ = lean_ctor_get(v___x_2422_, 0);
lean_inc(v_fvarId_2423_);
v_arg_2424_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_arg_2424_, 0, v_fvarId_2423_);
v___x_2425_ = lean_array_uget_borrowed(v_shapes_2383_, v_i_2387_);
if (lean_obj_tag(v___x_2425_) == 0)
{
lean_object* v___x_2426_; size_t v___x_2427_; size_t v___x_2428_; 
lean_dec(v_i_2394_);
v___x_2426_ = lean_array_push(v_acc_2388_, v_arg_2424_);
v___x_2427_ = ((size_t)1ULL);
v___x_2428_ = lean_usize_add(v_i_2387_, v___x_2427_);
v_i_2387_ = v___x_2428_;
v_acc_2388_ = v___x_2426_;
goto _start;
}
else
{
lean_object* v___f_2430_; lean_object* v___x_2431_; 
lean_inc(v___x_2425_);
lean_inc_ref(v_resultType_2385_);
v___f_2430_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___lam__0___boxed), 12, 6);
lean_closure_set(v___f_2430_, 0, v_i_2394_);
lean_closure_set(v___f_2430_, 1, v_acc_2388_);
lean_closure_set(v___f_2430_, 2, v_shapes_2383_);
lean_closure_set(v___f_2430_, 3, v_workerName_2384_);
lean_closure_set(v___f_2430_, 4, v_resultType_2385_);
lean_closure_set(v___f_2430_, 5, v_wrapperParams_2386_);
v___x_2431_ = l_Lean_Compiler_LCNF_FlattenStructParams_destruct(v___x_2425_, v_arg_2424_, v_resultType_2385_, v___f_2430_, v_a_2389_, v_a_2390_, v_a_2391_, v_a_2392_);
return v___x_2431_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall(lean_object* v_shapes_2432_, lean_object* v_workerName_2433_, lean_object* v_resultType_2434_, lean_object* v_wrapperParams_2435_, lean_object* v_i_2436_, lean_object* v_acc_2437_, lean_object* v_a_2438_, lean_object* v_a_2439_, lean_object* v_a_2440_, lean_object* v_a_2441_){
_start:
{
uint8_t v___x_2443_; 
v___x_2443_ = lean_is_scalar(v_i_2436_);
if (v___x_2443_ == 0)
{
lean_object* v___x_2444_; uint8_t v___x_2445_; 
v___x_2444_ = lean_array_get_size(v_shapes_2432_);
v___x_2445_ = lean_nat_dec_lt(v_i_2436_, v___x_2444_);
if (v___x_2445_ == 0)
{
uint8_t v___x_2446_; lean_object* v___x_2447_; lean_object* v___x_2448_; lean_object* v___x_2449_; lean_object* v___x_2450_; 
lean_dec(v_i_2436_);
lean_dec_ref(v_wrapperParams_2435_);
lean_dec_ref(v_resultType_2434_);
lean_dec_ref(v_shapes_2432_);
v___x_2446_ = 0;
v___x_2447_ = lean_box(0);
v___x_2448_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_2448_, 0, v_workerName_2433_);
lean_ctor_set(v___x_2448_, 1, v___x_2447_);
lean_ctor_set(v___x_2448_, 2, v_acc_2437_);
v___x_2449_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___usize___closed__1));
v___x_2450_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_2446_, v___x_2448_, v___x_2449_, v_a_2438_, v_a_2439_, v_a_2440_, v_a_2441_);
if (lean_obj_tag(v___x_2450_) == 0)
{
lean_object* v_a_2451_; lean_object* v___x_2453_; uint8_t v_isShared_2454_; uint8_t v_isSharedCheck_2461_; 
v_a_2451_ = lean_ctor_get(v___x_2450_, 0);
v_isSharedCheck_2461_ = !lean_is_exclusive(v___x_2450_);
if (v_isSharedCheck_2461_ == 0)
{
v___x_2453_ = v___x_2450_;
v_isShared_2454_ = v_isSharedCheck_2461_;
goto v_resetjp_2452_;
}
else
{
lean_inc(v_a_2451_);
lean_dec(v___x_2450_);
v___x_2453_ = lean_box(0);
v_isShared_2454_ = v_isSharedCheck_2461_;
goto v_resetjp_2452_;
}
v_resetjp_2452_:
{
lean_object* v_fvarId_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; lean_object* v___x_2459_; 
v_fvarId_2455_ = lean_ctor_get(v_a_2451_, 0);
lean_inc(v_fvarId_2455_);
v___x_2456_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_2456_, 0, v_fvarId_2455_);
v___x_2457_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2457_, 0, v_a_2451_);
lean_ctor_set(v___x_2457_, 1, v___x_2456_);
if (v_isShared_2454_ == 0)
{
lean_ctor_set(v___x_2453_, 0, v___x_2457_);
v___x_2459_ = v___x_2453_;
goto v_reusejp_2458_;
}
else
{
lean_object* v_reuseFailAlloc_2460_; 
v_reuseFailAlloc_2460_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2460_, 0, v___x_2457_);
v___x_2459_ = v_reuseFailAlloc_2460_;
goto v_reusejp_2458_;
}
v_reusejp_2458_:
{
return v___x_2459_;
}
}
}
else
{
lean_object* v_a_2462_; lean_object* v___x_2464_; uint8_t v_isShared_2465_; uint8_t v_isSharedCheck_2469_; 
v_a_2462_ = lean_ctor_get(v___x_2450_, 0);
v_isSharedCheck_2469_ = !lean_is_exclusive(v___x_2450_);
if (v_isSharedCheck_2469_ == 0)
{
v___x_2464_ = v___x_2450_;
v_isShared_2465_ = v_isSharedCheck_2469_;
goto v_resetjp_2463_;
}
else
{
lean_inc(v_a_2462_);
lean_dec(v___x_2450_);
v___x_2464_ = lean_box(0);
v_isShared_2465_ = v_isSharedCheck_2469_;
goto v_resetjp_2463_;
}
v_resetjp_2463_:
{
lean_object* v___x_2467_; 
if (v_isShared_2465_ == 0)
{
v___x_2467_ = v___x_2464_;
goto v_reusejp_2466_;
}
else
{
lean_object* v_reuseFailAlloc_2468_; 
v_reuseFailAlloc_2468_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2468_, 0, v_a_2462_);
v___x_2467_ = v_reuseFailAlloc_2468_;
goto v_reusejp_2466_;
}
v_reusejp_2466_:
{
return v___x_2467_;
}
}
}
}
else
{
lean_object* v___x_2470_; lean_object* v___x_2471_; lean_object* v_fvarId_2472_; lean_object* v_arg_2473_; lean_object* v___x_2474_; 
v___x_2470_ = lean_obj_once(&l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0, &l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0_once, _init_l_Lean_Compiler_LCNF_FlattenStructParams_rebuild___closed__0);
v___x_2471_ = lean_array_get_borrowed(v___x_2470_, v_wrapperParams_2435_, v_i_2436_);
v_fvarId_2472_ = lean_ctor_get(v___x_2471_, 0);
lean_inc(v_fvarId_2472_);
v_arg_2473_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_arg_2473_, 0, v_fvarId_2472_);
v___x_2474_ = lean_array_fget_borrowed(v_shapes_2432_, v_i_2436_);
if (lean_obj_tag(v___x_2474_) == 0)
{
lean_object* v___x_2475_; lean_object* v___x_2476_; lean_object* v___x_2477_; 
v___x_2475_ = lean_unsigned_to_nat(1u);
v___x_2476_ = lean_nat_add(v_i_2436_, v___x_2475_);
lean_dec(v_i_2436_);
v___x_2477_ = lean_array_push(v_acc_2437_, v_arg_2473_);
v_i_2436_ = v___x_2476_;
v_acc_2437_ = v___x_2477_;
goto _start;
}
else
{
lean_object* v___f_2479_; lean_object* v___x_2480_; 
lean_inc(v___x_2474_);
lean_inc_ref(v_resultType_2434_);
v___f_2479_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___lam__0___boxed), 12, 6);
lean_closure_set(v___f_2479_, 0, v_i_2436_);
lean_closure_set(v___f_2479_, 1, v_acc_2437_);
lean_closure_set(v___f_2479_, 2, v_shapes_2432_);
lean_closure_set(v___f_2479_, 3, v_workerName_2433_);
lean_closure_set(v___f_2479_, 4, v_resultType_2434_);
lean_closure_set(v___f_2479_, 5, v_wrapperParams_2435_);
v___x_2480_ = l_Lean_Compiler_LCNF_FlattenStructParams_destruct(v___x_2474_, v_arg_2473_, v_resultType_2434_, v___f_2479_, v_a_2438_, v_a_2439_, v_a_2440_, v_a_2441_);
return v___x_2480_;
}
}
}
else
{
size_t v___x_2481_; lean_object* v___x_2482_; 
v___x_2481_ = lean_usize_of_nat(v_i_2436_);
lean_dec(v_i_2436_);
v___x_2482_ = l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___usize(v_shapes_2432_, v_workerName_2433_, v_resultType_2434_, v_wrapperParams_2435_, v___x_2481_, v_acc_2437_, v_a_2438_, v_a_2439_, v_a_2440_, v_a_2441_);
return v___x_2482_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___lam__0(lean_object* v_i_2483_, lean_object* v_acc_2484_, lean_object* v_shapes_2485_, lean_object* v_workerName_2486_, lean_object* v_resultType_2487_, lean_object* v_wrapperParams_2488_, lean_object* v_leaves_2489_, lean_object* v___y_2490_, lean_object* v___y_2491_, lean_object* v___y_2492_, lean_object* v___y_2493_){
_start:
{
lean_object* v___x_2495_; lean_object* v___x_2496_; lean_object* v___x_2497_; lean_object* v___x_2498_; 
v___x_2495_ = lean_unsigned_to_nat(1u);
v___x_2496_ = lean_nat_add(v_i_2483_, v___x_2495_);
v___x_2497_ = l_Array_append___redArg(v_acc_2484_, v_leaves_2489_);
v___x_2498_ = l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall(v_shapes_2485_, v_workerName_2486_, v_resultType_2487_, v_wrapperParams_2488_, v___x_2496_, v___x_2497_, v___y_2490_, v___y_2491_, v___y_2492_, v___y_2493_);
return v___x_2498_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___usize___boxed(lean_object* v_shapes_2499_, lean_object* v_workerName_2500_, lean_object* v_resultType_2501_, lean_object* v_wrapperParams_2502_, lean_object* v_i_2503_, lean_object* v_acc_2504_, lean_object* v_a_2505_, lean_object* v_a_2506_, lean_object* v_a_2507_, lean_object* v_a_2508_, lean_object* v_a_2509_){
_start:
{
size_t v_i_boxed_2510_; lean_object* v_res_2511_; 
v_i_boxed_2510_ = lean_unbox_usize(v_i_2503_);
lean_dec(v_i_2503_);
v_res_2511_ = l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___usize(v_shapes_2499_, v_workerName_2500_, v_resultType_2501_, v_wrapperParams_2502_, v_i_boxed_2510_, v_acc_2504_, v_a_2505_, v_a_2506_, v_a_2507_, v_a_2508_);
lean_dec(v_a_2508_);
lean_dec_ref(v_a_2507_);
lean_dec(v_a_2506_);
lean_dec_ref(v_a_2505_);
return v_res_2511_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall___boxed(lean_object* v_shapes_2512_, lean_object* v_workerName_2513_, lean_object* v_resultType_2514_, lean_object* v_wrapperParams_2515_, lean_object* v_i_2516_, lean_object* v_acc_2517_, lean_object* v_a_2518_, lean_object* v_a_2519_, lean_object* v_a_2520_, lean_object* v_a_2521_, lean_object* v_a_2522_){
_start:
{
lean_object* v_res_2523_; 
v_res_2523_ = l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall(v_shapes_2512_, v_workerName_2513_, v_resultType_2514_, v_wrapperParams_2515_, v_i_2516_, v_acc_2517_, v_a_2518_, v_a_2519_, v_a_2520_, v_a_2521_);
lean_dec(v_a_2521_);
lean_dec_ref(v_a_2520_);
lean_dec(v_a_2519_);
lean_dec_ref(v_a_2518_);
return v_res_2523_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall_match__1_splitter___redArg(lean_object* v_x_2524_, lean_object* v_h__1_2525_, lean_object* v_h__2_2526_){
_start:
{
if (lean_obj_tag(v_x_2524_) == 0)
{
lean_object* v_binderName_2527_; lean_object* v_type_2528_; lean_object* v___x_2529_; 
lean_dec(v_h__2_2526_);
v_binderName_2527_ = lean_ctor_get(v_x_2524_, 0);
lean_inc(v_binderName_2527_);
v_type_2528_ = lean_ctor_get(v_x_2524_, 1);
lean_inc_ref(v_type_2528_);
lean_dec_ref_known(v_x_2524_, 2);
v___x_2529_ = lean_apply_2(v_h__1_2525_, v_binderName_2527_, v_type_2528_);
return v___x_2529_;
}
else
{
lean_object* v___x_2530_; 
lean_dec(v_h__1_2525_);
v___x_2530_ = lean_apply_2(v_h__2_2526_, v_x_2524_, lean_box(0));
return v___x_2530_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall_match__1_splitter(lean_object* v_motive_2531_, lean_object* v_x_2532_, lean_object* v_h__1_2533_, lean_object* v_h__2_2534_){
_start:
{
if (lean_obj_tag(v_x_2532_) == 0)
{
lean_object* v_binderName_2535_; lean_object* v_type_2536_; lean_object* v___x_2537_; 
lean_dec(v_h__2_2534_);
v_binderName_2535_ = lean_ctor_get(v_x_2532_, 0);
lean_inc(v_binderName_2535_);
v_type_2536_ = lean_ctor_get(v_x_2532_, 1);
lean_inc_ref(v_type_2536_);
lean_dec_ref_known(v_x_2532_, 2);
v___x_2537_ = lean_apply_2(v_h__1_2533_, v_binderName_2535_, v_type_2536_);
return v___x_2537_;
}
else
{
lean_object* v___x_2538_; 
lean_dec(v_h__1_2533_);
v___x_2538_ = lean_apply_2(v_h__2_2534_, v_x_2532_, lean_box(0));
return v___x_2538_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__1(lean_object* v_as_2539_, size_t v_sz_2540_, size_t v_i_2541_, lean_object* v_b_2542_, lean_object* v___y_2543_, lean_object* v___y_2544_, lean_object* v___y_2545_, lean_object* v___y_2546_){
_start:
{
uint8_t v___x_2548_; 
v___x_2548_ = lean_usize_dec_lt(v_i_2541_, v_sz_2540_);
if (v___x_2548_ == 0)
{
lean_object* v___x_2549_; 
v___x_2549_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2549_, 0, v_b_2542_);
return v___x_2549_;
}
else
{
lean_object* v_snd_2550_; lean_object* v_snd_2551_; lean_object* v_snd_2552_; lean_object* v_fst_2553_; lean_object* v___x_2555_; uint8_t v_isShared_2556_; uint8_t v_isSharedCheck_2684_; 
v_snd_2550_ = lean_ctor_get(v_b_2542_, 1);
lean_inc(v_snd_2550_);
v_snd_2551_ = lean_ctor_get(v_snd_2550_, 1);
lean_inc(v_snd_2551_);
v_snd_2552_ = lean_ctor_get(v_snd_2551_, 1);
lean_inc(v_snd_2552_);
v_fst_2553_ = lean_ctor_get(v_b_2542_, 0);
v_isSharedCheck_2684_ = !lean_is_exclusive(v_b_2542_);
if (v_isSharedCheck_2684_ == 0)
{
lean_object* v_unused_2685_; 
v_unused_2685_ = lean_ctor_get(v_b_2542_, 1);
lean_dec(v_unused_2685_);
v___x_2555_ = v_b_2542_;
v_isShared_2556_ = v_isSharedCheck_2684_;
goto v_resetjp_2554_;
}
else
{
lean_inc(v_fst_2553_);
lean_dec(v_b_2542_);
v___x_2555_ = lean_box(0);
v_isShared_2556_ = v_isSharedCheck_2684_;
goto v_resetjp_2554_;
}
v_resetjp_2554_:
{
lean_object* v_fst_2557_; lean_object* v___x_2559_; uint8_t v_isShared_2560_; uint8_t v_isSharedCheck_2682_; 
v_fst_2557_ = lean_ctor_get(v_snd_2550_, 0);
v_isSharedCheck_2682_ = !lean_is_exclusive(v_snd_2550_);
if (v_isSharedCheck_2682_ == 0)
{
lean_object* v_unused_2683_; 
v_unused_2683_ = lean_ctor_get(v_snd_2550_, 1);
lean_dec(v_unused_2683_);
v___x_2559_ = v_snd_2550_;
v_isShared_2560_ = v_isSharedCheck_2682_;
goto v_resetjp_2558_;
}
else
{
lean_inc(v_fst_2557_);
lean_dec(v_snd_2550_);
v___x_2559_ = lean_box(0);
v_isShared_2560_ = v_isSharedCheck_2682_;
goto v_resetjp_2558_;
}
v_resetjp_2558_:
{
lean_object* v_fst_2561_; lean_object* v___x_2563_; uint8_t v_isShared_2564_; uint8_t v_isSharedCheck_2680_; 
v_fst_2561_ = lean_ctor_get(v_snd_2551_, 0);
v_isSharedCheck_2680_ = !lean_is_exclusive(v_snd_2551_);
if (v_isSharedCheck_2680_ == 0)
{
lean_object* v_unused_2681_; 
v_unused_2681_ = lean_ctor_get(v_snd_2551_, 1);
lean_dec(v_unused_2681_);
v___x_2563_ = v_snd_2551_;
v_isShared_2564_ = v_isSharedCheck_2680_;
goto v_resetjp_2562_;
}
else
{
lean_inc(v_fst_2561_);
lean_dec(v_snd_2551_);
v___x_2563_ = lean_box(0);
v_isShared_2564_ = v_isSharedCheck_2680_;
goto v_resetjp_2562_;
}
v_resetjp_2562_:
{
lean_object* v_array_2565_; lean_object* v_start_2566_; lean_object* v_stop_2567_; uint8_t v___x_2568_; 
v_array_2565_ = lean_ctor_get(v_snd_2552_, 0);
v_start_2566_ = lean_ctor_get(v_snd_2552_, 1);
v_stop_2567_ = lean_ctor_get(v_snd_2552_, 2);
v___x_2568_ = lean_nat_dec_lt(v_start_2566_, v_stop_2567_);
if (v___x_2568_ == 0)
{
lean_object* v___x_2570_; 
if (v_isShared_2564_ == 0)
{
v___x_2570_ = v___x_2563_;
goto v_reusejp_2569_;
}
else
{
lean_object* v_reuseFailAlloc_2578_; 
v_reuseFailAlloc_2578_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2578_, 0, v_fst_2561_);
lean_ctor_set(v_reuseFailAlloc_2578_, 1, v_snd_2552_);
v___x_2570_ = v_reuseFailAlloc_2578_;
goto v_reusejp_2569_;
}
v_reusejp_2569_:
{
lean_object* v___x_2572_; 
if (v_isShared_2560_ == 0)
{
lean_ctor_set(v___x_2559_, 1, v___x_2570_);
v___x_2572_ = v___x_2559_;
goto v_reusejp_2571_;
}
else
{
lean_object* v_reuseFailAlloc_2577_; 
v_reuseFailAlloc_2577_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2577_, 0, v_fst_2557_);
lean_ctor_set(v_reuseFailAlloc_2577_, 1, v___x_2570_);
v___x_2572_ = v_reuseFailAlloc_2577_;
goto v_reusejp_2571_;
}
v_reusejp_2571_:
{
lean_object* v___x_2574_; 
if (v_isShared_2556_ == 0)
{
lean_ctor_set(v___x_2555_, 1, v___x_2572_);
v___x_2574_ = v___x_2555_;
goto v_reusejp_2573_;
}
else
{
lean_object* v_reuseFailAlloc_2576_; 
v_reuseFailAlloc_2576_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2576_, 0, v_fst_2553_);
lean_ctor_set(v_reuseFailAlloc_2576_, 1, v___x_2572_);
v___x_2574_ = v_reuseFailAlloc_2576_;
goto v_reusejp_2573_;
}
v_reusejp_2573_:
{
lean_object* v___x_2575_; 
v___x_2575_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2575_, 0, v___x_2574_);
return v___x_2575_;
}
}
}
}
else
{
lean_object* v___x_2580_; uint8_t v_isShared_2581_; uint8_t v_isSharedCheck_2676_; 
lean_inc(v_stop_2567_);
lean_inc(v_start_2566_);
lean_inc_ref(v_array_2565_);
v_isSharedCheck_2676_ = !lean_is_exclusive(v_snd_2552_);
if (v_isSharedCheck_2676_ == 0)
{
lean_object* v_unused_2677_; lean_object* v_unused_2678_; lean_object* v_unused_2679_; 
v_unused_2677_ = lean_ctor_get(v_snd_2552_, 2);
lean_dec(v_unused_2677_);
v_unused_2678_ = lean_ctor_get(v_snd_2552_, 1);
lean_dec(v_unused_2678_);
v_unused_2679_ = lean_ctor_get(v_snd_2552_, 0);
lean_dec(v_unused_2679_);
v___x_2580_ = v_snd_2552_;
v_isShared_2581_ = v_isSharedCheck_2676_;
goto v_resetjp_2579_;
}
else
{
lean_dec(v_snd_2552_);
v___x_2580_ = lean_box(0);
v_isShared_2581_ = v_isSharedCheck_2676_;
goto v_resetjp_2579_;
}
v_resetjp_2579_:
{
lean_object* v_a_2583_; lean_object* v_a_2587_; lean_object* v___x_2588_; lean_object* v___x_2589_; lean_object* v___x_2590_; lean_object* v___x_2592_; 
v_a_2587_ = lean_array_uget_borrowed(v_as_2539_, v_i_2541_);
v___x_2588_ = lean_array_fget(v_array_2565_, v_start_2566_);
v___x_2589_ = lean_unsigned_to_nat(1u);
v___x_2590_ = lean_nat_add(v_start_2566_, v___x_2589_);
lean_dec(v_start_2566_);
if (v_isShared_2581_ == 0)
{
lean_ctor_set(v___x_2580_, 1, v___x_2590_);
v___x_2592_ = v___x_2580_;
goto v_reusejp_2591_;
}
else
{
lean_object* v_reuseFailAlloc_2675_; 
v_reuseFailAlloc_2675_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2675_, 0, v_array_2565_);
lean_ctor_set(v_reuseFailAlloc_2675_, 1, v___x_2590_);
lean_ctor_set(v_reuseFailAlloc_2675_, 2, v_stop_2567_);
v___x_2592_ = v_reuseFailAlloc_2675_;
goto v_reusejp_2591_;
}
v___jp_2582_:
{
size_t v___x_2584_; size_t v___x_2585_; 
v___x_2584_ = ((size_t)1ULL);
v___x_2585_ = lean_usize_add(v_i_2541_, v___x_2584_);
v_i_2541_ = v___x_2585_;
v_b_2542_ = v_a_2583_;
goto _start;
}
v_reusejp_2591_:
{
if (lean_obj_tag(v___x_2588_) == 0)
{
lean_object* v___x_2593_; lean_object* v___x_2595_; 
lean_dec_ref_known(v___x_2588_, 2);
lean_inc(v_a_2587_);
v___x_2593_ = lean_array_push(v_fst_2553_, v_a_2587_);
if (v_isShared_2564_ == 0)
{
lean_ctor_set(v___x_2563_, 1, v___x_2592_);
v___x_2595_ = v___x_2563_;
goto v_reusejp_2594_;
}
else
{
lean_object* v_reuseFailAlloc_2602_; 
v_reuseFailAlloc_2602_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2602_, 0, v_fst_2561_);
lean_ctor_set(v_reuseFailAlloc_2602_, 1, v___x_2592_);
v___x_2595_ = v_reuseFailAlloc_2602_;
goto v_reusejp_2594_;
}
v_reusejp_2594_:
{
lean_object* v___x_2597_; 
if (v_isShared_2560_ == 0)
{
lean_ctor_set(v___x_2559_, 1, v___x_2595_);
v___x_2597_ = v___x_2559_;
goto v_reusejp_2596_;
}
else
{
lean_object* v_reuseFailAlloc_2601_; 
v_reuseFailAlloc_2601_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2601_, 0, v_fst_2557_);
lean_ctor_set(v_reuseFailAlloc_2601_, 1, v___x_2595_);
v___x_2597_ = v_reuseFailAlloc_2601_;
goto v_reusejp_2596_;
}
v_reusejp_2596_:
{
lean_object* v___x_2599_; 
if (v_isShared_2556_ == 0)
{
lean_ctor_set(v___x_2555_, 1, v___x_2597_);
lean_ctor_set(v___x_2555_, 0, v___x_2593_);
v___x_2599_ = v___x_2555_;
goto v_reusejp_2598_;
}
else
{
lean_object* v_reuseFailAlloc_2600_; 
v_reuseFailAlloc_2600_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2600_, 0, v___x_2593_);
lean_ctor_set(v_reuseFailAlloc_2600_, 1, v___x_2597_);
v___x_2599_ = v_reuseFailAlloc_2600_;
goto v_reusejp_2598_;
}
v_reusejp_2598_:
{
v_a_2583_ = v___x_2599_;
goto v___jp_2582_;
}
}
}
}
else
{
lean_object* v_type_2603_; uint8_t v___x_2604_; lean_object* v___x_2605_; lean_object* v___x_2607_; 
v_type_2603_ = lean_ctor_get(v___x_2588_, 1);
lean_inc_ref(v_type_2603_);
v___x_2604_ = 0;
v___x_2605_ = lean_array_get_size(v_fst_2553_);
if (v_isShared_2564_ == 0)
{
lean_ctor_set(v___x_2563_, 1, v_fst_2557_);
lean_ctor_set(v___x_2563_, 0, v_fst_2553_);
v___x_2607_ = v___x_2563_;
goto v_reusejp_2606_;
}
else
{
lean_object* v_reuseFailAlloc_2674_; 
v_reuseFailAlloc_2674_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2674_, 0, v_fst_2553_);
lean_ctor_set(v_reuseFailAlloc_2674_, 1, v_fst_2557_);
v___x_2607_ = v_reuseFailAlloc_2674_;
goto v_reusejp_2606_;
}
v_reusejp_2606_:
{
lean_object* v___x_2608_; 
lean_inc_ref(v___x_2588_);
v___x_2608_ = l_Lean_Compiler_LCNF_FlattenStructParams_mkCtorValue(v___x_2588_, v___x_2607_, v___y_2543_, v___y_2544_, v___y_2545_, v___y_2546_);
if (lean_obj_tag(v___x_2608_) == 0)
{
lean_object* v_a_2609_; lean_object* v_snd_2610_; lean_object* v_fst_2611_; lean_object* v___x_2613_; uint8_t v_isShared_2614_; uint8_t v_isSharedCheck_2665_; 
v_a_2609_ = lean_ctor_get(v___x_2608_, 0);
lean_inc(v_a_2609_);
lean_dec_ref_known(v___x_2608_, 1);
v_snd_2610_ = lean_ctor_get(v_a_2609_, 1);
v_fst_2611_ = lean_ctor_get(v_a_2609_, 0);
v_isSharedCheck_2665_ = !lean_is_exclusive(v_a_2609_);
if (v_isSharedCheck_2665_ == 0)
{
v___x_2613_ = v_a_2609_;
v_isShared_2614_ = v_isSharedCheck_2665_;
goto v_resetjp_2612_;
}
else
{
lean_inc(v_snd_2610_);
lean_inc(v_fst_2611_);
lean_dec(v_a_2609_);
v___x_2613_ = lean_box(0);
v_isShared_2614_ = v_isSharedCheck_2665_;
goto v_resetjp_2612_;
}
v_resetjp_2612_:
{
lean_object* v_fst_2615_; lean_object* v_snd_2616_; lean_object* v___x_2618_; uint8_t v_isShared_2619_; uint8_t v_isSharedCheck_2664_; 
v_fst_2615_ = lean_ctor_get(v_snd_2610_, 0);
v_snd_2616_ = lean_ctor_get(v_snd_2610_, 1);
v_isSharedCheck_2664_ = !lean_is_exclusive(v_snd_2610_);
if (v_isSharedCheck_2664_ == 0)
{
v___x_2618_ = v_snd_2610_;
v_isShared_2619_ = v_isSharedCheck_2664_;
goto v_resetjp_2617_;
}
else
{
lean_inc(v_snd_2616_);
lean_inc(v_fst_2615_);
lean_dec(v_snd_2610_);
v___x_2618_ = lean_box(0);
v_isShared_2619_ = v_isSharedCheck_2664_;
goto v_resetjp_2617_;
}
v_resetjp_2617_:
{
lean_object* v_fvarId_2620_; lean_object* v_binderName_2621_; lean_object* v___x_2622_; lean_object* v___x_2623_; lean_object* v___x_2625_; 
v_fvarId_2620_ = lean_ctor_get(v_a_2587_, 0);
v_binderName_2621_ = lean_ctor_get(v_a_2587_, 1);
v___x_2622_ = lean_array_get_size(v_fst_2615_);
v___x_2623_ = l_Array_extract___redArg(v_fst_2615_, v___x_2605_, v___x_2622_);
if (v_isShared_2619_ == 0)
{
lean_ctor_set(v___x_2618_, 1, v___x_2623_);
lean_ctor_set(v___x_2618_, 0, v___x_2588_);
v___x_2625_ = v___x_2618_;
goto v_reusejp_2624_;
}
else
{
lean_object* v_reuseFailAlloc_2663_; 
v_reuseFailAlloc_2663_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2663_, 0, v___x_2588_);
lean_ctor_set(v_reuseFailAlloc_2663_, 1, v___x_2623_);
v___x_2625_ = v_reuseFailAlloc_2663_;
goto v_reusejp_2624_;
}
v_reusejp_2624_:
{
lean_object* v___x_2626_; lean_object* v___x_2627_; lean_object* v_lctx_2628_; lean_object* v_nextIdx_2629_; lean_object* v___x_2631_; uint8_t v_isShared_2632_; uint8_t v_isSharedCheck_2662_; 
lean_inc(v_fvarId_2620_);
v___x_2626_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_FlattenStructParams_collectUses_spec__4___redArg(v_fst_2561_, v_fvarId_2620_, v___x_2625_);
v___x_2627_ = lean_st_ref_take(v___y_2544_);
v_lctx_2628_ = lean_ctor_get(v___x_2627_, 0);
v_nextIdx_2629_ = lean_ctor_get(v___x_2627_, 1);
v_isSharedCheck_2662_ = !lean_is_exclusive(v___x_2627_);
if (v_isSharedCheck_2662_ == 0)
{
v___x_2631_ = v___x_2627_;
v_isShared_2632_ = v_isSharedCheck_2662_;
goto v_resetjp_2630_;
}
else
{
lean_inc(v_nextIdx_2629_);
lean_inc(v_lctx_2628_);
lean_dec(v___x_2627_);
v___x_2631_ = lean_box(0);
v_isShared_2632_ = v_isSharedCheck_2662_;
goto v_resetjp_2630_;
}
v_resetjp_2630_:
{
lean_object* v___x_2633_; lean_object* v___x_2635_; 
v___x_2633_ = l_Lean_Compiler_LCNF_LCtx_eraseParam(v___x_2604_, v_lctx_2628_, v_a_2587_);
if (v_isShared_2632_ == 0)
{
lean_ctor_set(v___x_2631_, 0, v___x_2633_);
v___x_2635_ = v___x_2631_;
goto v_reusejp_2634_;
}
else
{
lean_object* v_reuseFailAlloc_2661_; 
v_reuseFailAlloc_2661_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2661_, 0, v___x_2633_);
lean_ctor_set(v_reuseFailAlloc_2661_, 1, v_nextIdx_2629_);
v___x_2635_ = v_reuseFailAlloc_2661_;
goto v_reusejp_2634_;
}
v_reusejp_2634_:
{
lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; lean_object* v_lctx_2639_; lean_object* v_nextIdx_2640_; lean_object* v___x_2642_; uint8_t v_isShared_2643_; uint8_t v_isSharedCheck_2660_; 
v___x_2636_ = lean_st_ref_put(v___y_2544_, v___x_2635_);
lean_inc(v_binderName_2621_);
lean_inc(v_fvarId_2620_);
v___x_2637_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2637_, 0, v_fvarId_2620_);
lean_ctor_set(v___x_2637_, 1, v_binderName_2621_);
lean_ctor_set(v___x_2637_, 2, v_type_2603_);
lean_ctor_set(v___x_2637_, 3, v_fst_2611_);
v___x_2638_ = lean_st_ref_take(v___y_2544_);
v_lctx_2639_ = lean_ctor_get(v___x_2638_, 0);
v_nextIdx_2640_ = lean_ctor_get(v___x_2638_, 1);
v_isSharedCheck_2660_ = !lean_is_exclusive(v___x_2638_);
if (v_isSharedCheck_2660_ == 0)
{
v___x_2642_ = v___x_2638_;
v_isShared_2643_ = v_isSharedCheck_2660_;
goto v_resetjp_2641_;
}
else
{
lean_inc(v_nextIdx_2640_);
lean_inc(v_lctx_2639_);
lean_dec(v___x_2638_);
v___x_2642_ = lean_box(0);
v_isShared_2643_ = v_isSharedCheck_2660_;
goto v_resetjp_2641_;
}
v_resetjp_2641_:
{
lean_object* v___x_2644_; lean_object* v___x_2646_; 
lean_inc_ref(v___x_2637_);
v___x_2644_ = l_Lean_Compiler_LCNF_LCtx_addLetDecl(v___x_2604_, v_lctx_2639_, v___x_2637_);
if (v_isShared_2643_ == 0)
{
lean_ctor_set(v___x_2642_, 0, v___x_2644_);
v___x_2646_ = v___x_2642_;
goto v_reusejp_2645_;
}
else
{
lean_object* v_reuseFailAlloc_2659_; 
v_reuseFailAlloc_2659_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2659_, 0, v___x_2644_);
lean_ctor_set(v_reuseFailAlloc_2659_, 1, v_nextIdx_2640_);
v___x_2646_ = v_reuseFailAlloc_2659_;
goto v_reusejp_2645_;
}
v_reusejp_2645_:
{
lean_object* v___x_2647_; lean_object* v___x_2648_; lean_object* v___x_2649_; lean_object* v___x_2651_; 
v___x_2647_ = lean_st_ref_put(v___y_2544_, v___x_2646_);
v___x_2648_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2648_, 0, v___x_2637_);
v___x_2649_ = lean_array_push(v_snd_2616_, v___x_2648_);
if (v_isShared_2614_ == 0)
{
lean_ctor_set(v___x_2613_, 1, v___x_2592_);
lean_ctor_set(v___x_2613_, 0, v___x_2626_);
v___x_2651_ = v___x_2613_;
goto v_reusejp_2650_;
}
else
{
lean_object* v_reuseFailAlloc_2658_; 
v_reuseFailAlloc_2658_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2658_, 0, v___x_2626_);
lean_ctor_set(v_reuseFailAlloc_2658_, 1, v___x_2592_);
v___x_2651_ = v_reuseFailAlloc_2658_;
goto v_reusejp_2650_;
}
v_reusejp_2650_:
{
lean_object* v___x_2653_; 
if (v_isShared_2560_ == 0)
{
lean_ctor_set(v___x_2559_, 1, v___x_2651_);
lean_ctor_set(v___x_2559_, 0, v___x_2649_);
v___x_2653_ = v___x_2559_;
goto v_reusejp_2652_;
}
else
{
lean_object* v_reuseFailAlloc_2657_; 
v_reuseFailAlloc_2657_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2657_, 0, v___x_2649_);
lean_ctor_set(v_reuseFailAlloc_2657_, 1, v___x_2651_);
v___x_2653_ = v_reuseFailAlloc_2657_;
goto v_reusejp_2652_;
}
v_reusejp_2652_:
{
lean_object* v___x_2655_; 
if (v_isShared_2556_ == 0)
{
lean_ctor_set(v___x_2555_, 1, v___x_2653_);
lean_ctor_set(v___x_2555_, 0, v_fst_2615_);
v___x_2655_ = v___x_2555_;
goto v_reusejp_2654_;
}
else
{
lean_object* v_reuseFailAlloc_2656_; 
v_reuseFailAlloc_2656_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2656_, 0, v_fst_2615_);
lean_ctor_set(v_reuseFailAlloc_2656_, 1, v___x_2653_);
v___x_2655_ = v_reuseFailAlloc_2656_;
goto v_reusejp_2654_;
}
v_reusejp_2654_:
{
v_a_2583_ = v___x_2655_;
goto v___jp_2582_;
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
lean_object* v_a_2666_; lean_object* v___x_2668_; uint8_t v_isShared_2669_; uint8_t v_isSharedCheck_2673_; 
lean_dec_ref_known(v___x_2588_, 3);
lean_dec_ref(v_type_2603_);
lean_dec_ref(v___x_2592_);
lean_dec(v_fst_2561_);
lean_del_object(v___x_2559_);
lean_del_object(v___x_2555_);
v_a_2666_ = lean_ctor_get(v___x_2608_, 0);
v_isSharedCheck_2673_ = !lean_is_exclusive(v___x_2608_);
if (v_isSharedCheck_2673_ == 0)
{
v___x_2668_ = v___x_2608_;
v_isShared_2669_ = v_isSharedCheck_2673_;
goto v_resetjp_2667_;
}
else
{
lean_inc(v_a_2666_);
lean_dec(v___x_2608_);
v___x_2668_ = lean_box(0);
v_isShared_2669_ = v_isSharedCheck_2673_;
goto v_resetjp_2667_;
}
v_resetjp_2667_:
{
lean_object* v___x_2671_; 
if (v_isShared_2669_ == 0)
{
v___x_2671_ = v___x_2668_;
goto v_reusejp_2670_;
}
else
{
lean_object* v_reuseFailAlloc_2672_; 
v_reuseFailAlloc_2672_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2672_, 0, v_a_2666_);
v___x_2671_ = v_reuseFailAlloc_2672_;
goto v_reusejp_2670_;
}
v_reusejp_2670_:
{
return v___x_2671_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__1___boxed(lean_object* v_as_2686_, lean_object* v_sz_2687_, lean_object* v_i_2688_, lean_object* v_b_2689_, lean_object* v___y_2690_, lean_object* v___y_2691_, lean_object* v___y_2692_, lean_object* v___y_2693_, lean_object* v___y_2694_){
_start:
{
size_t v_sz_boxed_2695_; size_t v_i_boxed_2696_; lean_object* v_res_2697_; 
v_sz_boxed_2695_ = lean_unbox_usize(v_sz_2687_);
lean_dec(v_sz_2687_);
v_i_boxed_2696_ = lean_unbox_usize(v_i_2688_);
lean_dec(v_i_2688_);
v_res_2697_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__1(v_as_2686_, v_sz_boxed_2695_, v_i_boxed_2696_, v_b_2689_, v___y_2690_, v___y_2691_, v___y_2692_, v___y_2693_);
lean_dec(v___y_2693_);
lean_dec_ref(v___y_2692_);
lean_dec(v___y_2691_);
lean_dec_ref(v___y_2690_);
lean_dec_ref(v_as_2686_);
return v_res_2697_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__2(size_t v_sz_2698_, size_t v_i_2699_, lean_object* v_bs_2700_, uint8_t v___y_2701_, lean_object* v___y_2702_, lean_object* v___y_2703_, lean_object* v___y_2704_, lean_object* v___y_2705_, lean_object* v___y_2706_){
_start:
{
uint8_t v___x_2708_; 
v___x_2708_ = lean_usize_dec_lt(v_i_2699_, v_sz_2698_);
if (v___x_2708_ == 0)
{
lean_object* v___x_2709_; 
v___x_2709_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2709_, 0, v_bs_2700_);
return v___x_2709_;
}
else
{
uint8_t v___x_2710_; lean_object* v_v_2711_; lean_object* v___x_2712_; lean_object* v_bs_x27_2713_; lean_object* v___x_2714_; 
v___x_2710_ = 0;
v_v_2711_ = lean_array_uget(v_bs_2700_, v_i_2699_);
v___x_2712_ = lean_unsigned_to_nat(0u);
v_bs_x27_2713_ = lean_array_uset(v_bs_2700_, v_i_2699_, v___x_2712_);
v___x_2714_ = l_Lean_Compiler_LCNF_Internalize_internalizeParam(v___x_2710_, v_v_2711_, v___y_2701_, v___y_2702_, v___y_2703_, v___y_2704_, v___y_2705_, v___y_2706_);
if (lean_obj_tag(v___x_2714_) == 0)
{
lean_object* v_a_2715_; size_t v___x_2716_; size_t v___x_2717_; lean_object* v___x_2718_; 
v_a_2715_ = lean_ctor_get(v___x_2714_, 0);
lean_inc(v_a_2715_);
lean_dec_ref_known(v___x_2714_, 1);
v___x_2716_ = ((size_t)1ULL);
v___x_2717_ = lean_usize_add(v_i_2699_, v___x_2716_);
v___x_2718_ = lean_array_uset(v_bs_x27_2713_, v_i_2699_, v_a_2715_);
v_i_2699_ = v___x_2717_;
v_bs_2700_ = v___x_2718_;
goto _start;
}
else
{
lean_object* v_a_2720_; lean_object* v___x_2722_; uint8_t v_isShared_2723_; uint8_t v_isSharedCheck_2727_; 
lean_dec_ref(v_bs_x27_2713_);
v_a_2720_ = lean_ctor_get(v___x_2714_, 0);
v_isSharedCheck_2727_ = !lean_is_exclusive(v___x_2714_);
if (v_isSharedCheck_2727_ == 0)
{
v___x_2722_ = v___x_2714_;
v_isShared_2723_ = v_isSharedCheck_2727_;
goto v_resetjp_2721_;
}
else
{
lean_inc(v_a_2720_);
lean_dec(v___x_2714_);
v___x_2722_ = lean_box(0);
v_isShared_2723_ = v_isSharedCheck_2727_;
goto v_resetjp_2721_;
}
v_resetjp_2721_:
{
lean_object* v___x_2725_; 
if (v_isShared_2723_ == 0)
{
v___x_2725_ = v___x_2722_;
goto v_reusejp_2724_;
}
else
{
lean_object* v_reuseFailAlloc_2726_; 
v_reuseFailAlloc_2726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2726_, 0, v_a_2720_);
v___x_2725_ = v_reuseFailAlloc_2726_;
goto v_reusejp_2724_;
}
v_reusejp_2724_:
{
return v___x_2725_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__2___boxed(lean_object* v_sz_2728_, lean_object* v_i_2729_, lean_object* v_bs_2730_, lean_object* v___y_2731_, lean_object* v___y_2732_, lean_object* v___y_2733_, lean_object* v___y_2734_, lean_object* v___y_2735_, lean_object* v___y_2736_, lean_object* v___y_2737_){
_start:
{
size_t v_sz_boxed_2738_; size_t v_i_boxed_2739_; uint8_t v___y_10201__boxed_2740_; lean_object* v_res_2741_; 
v_sz_boxed_2738_ = lean_unbox_usize(v_sz_2728_);
lean_dec(v_sz_2728_);
v_i_boxed_2739_ = lean_unbox_usize(v_i_2729_);
lean_dec(v_i_2729_);
v___y_10201__boxed_2740_ = lean_unbox(v___y_2731_);
v_res_2741_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__2(v_sz_boxed_2738_, v_i_boxed_2739_, v_bs_2730_, v___y_10201__boxed_2740_, v___y_2732_, v___y_2733_, v___y_2734_, v___y_2735_, v___y_2736_);
lean_dec(v___y_2736_);
lean_dec_ref(v___y_2735_);
lean_dec(v___y_2734_);
lean_dec_ref(v___y_2733_);
lean_dec(v___y_2732_);
return v_res_2741_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__0(lean_object* v_snd_2742_, uint8_t v_changed_2743_, lean_object* v_binderTypes_2744_, lean_object* v_as_2745_, size_t v_sz_2746_, size_t v_i_2747_, lean_object* v_b_2748_, lean_object* v___y_2749_, lean_object* v___y_2750_, lean_object* v___y_2751_, lean_object* v___y_2752_){
_start:
{
uint8_t v___x_2754_; 
v___x_2754_ = lean_usize_dec_lt(v_i_2747_, v_sz_2746_);
if (v___x_2754_ == 0)
{
lean_object* v___x_2755_; 
v___x_2755_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2755_, 0, v_b_2748_);
return v___x_2755_;
}
else
{
lean_object* v_snd_2756_; lean_object* v_snd_2757_; lean_object* v_fst_2758_; lean_object* v___x_2760_; uint8_t v_isShared_2761_; uint8_t v_isSharedCheck_2846_; 
v_snd_2756_ = lean_ctor_get(v_b_2748_, 1);
lean_inc(v_snd_2756_);
v_snd_2757_ = lean_ctor_get(v_snd_2756_, 1);
lean_inc(v_snd_2757_);
v_fst_2758_ = lean_ctor_get(v_b_2748_, 0);
v_isSharedCheck_2846_ = !lean_is_exclusive(v_b_2748_);
if (v_isSharedCheck_2846_ == 0)
{
lean_object* v_unused_2847_; 
v_unused_2847_ = lean_ctor_get(v_b_2748_, 1);
lean_dec(v_unused_2847_);
v___x_2760_ = v_b_2748_;
v_isShared_2761_ = v_isSharedCheck_2846_;
goto v_resetjp_2759_;
}
else
{
lean_inc(v_fst_2758_);
lean_dec(v_b_2748_);
v___x_2760_ = lean_box(0);
v_isShared_2761_ = v_isSharedCheck_2846_;
goto v_resetjp_2759_;
}
v_resetjp_2759_:
{
lean_object* v_fst_2762_; lean_object* v___x_2764_; uint8_t v_isShared_2765_; uint8_t v_isSharedCheck_2844_; 
v_fst_2762_ = lean_ctor_get(v_snd_2756_, 0);
v_isSharedCheck_2844_ = !lean_is_exclusive(v_snd_2756_);
if (v_isSharedCheck_2844_ == 0)
{
lean_object* v_unused_2845_; 
v_unused_2845_ = lean_ctor_get(v_snd_2756_, 1);
lean_dec(v_unused_2845_);
v___x_2764_ = v_snd_2756_;
v_isShared_2765_ = v_isSharedCheck_2844_;
goto v_resetjp_2763_;
}
else
{
lean_inc(v_fst_2762_);
lean_dec(v_snd_2756_);
v___x_2764_ = lean_box(0);
v_isShared_2765_ = v_isSharedCheck_2844_;
goto v_resetjp_2763_;
}
v_resetjp_2763_:
{
lean_object* v_next_2766_; lean_object* v_upperBound_2767_; 
v_next_2766_ = lean_ctor_get(v_snd_2757_, 0);
lean_inc(v_next_2766_);
v_upperBound_2767_ = lean_ctor_get(v_snd_2757_, 1);
if (lean_obj_tag(v_next_2766_) == 0)
{
goto v___jp_2768_;
}
else
{
lean_object* v_val_2776_; lean_object* v___x_2778_; uint8_t v_isShared_2779_; uint8_t v_isSharedCheck_2843_; 
v_val_2776_ = lean_ctor_get(v_next_2766_, 0);
v_isSharedCheck_2843_ = !lean_is_exclusive(v_next_2766_);
if (v_isSharedCheck_2843_ == 0)
{
v___x_2778_ = v_next_2766_;
v_isShared_2779_ = v_isSharedCheck_2843_;
goto v_resetjp_2777_;
}
else
{
lean_inc(v_val_2776_);
lean_dec(v_next_2766_);
v___x_2778_ = lean_box(0);
v_isShared_2779_ = v_isSharedCheck_2843_;
goto v_resetjp_2777_;
}
v_resetjp_2777_:
{
uint8_t v___x_2780_; 
v___x_2780_ = lean_nat_dec_lt(v_val_2776_, v_upperBound_2767_);
if (v___x_2780_ == 0)
{
lean_del_object(v___x_2778_);
lean_dec(v_val_2776_);
goto v___jp_2768_;
}
else
{
lean_object* v___x_2782_; uint8_t v_isShared_2783_; uint8_t v_isSharedCheck_2840_; 
lean_inc(v_upperBound_2767_);
lean_del_object(v___x_2764_);
lean_del_object(v___x_2760_);
v_isSharedCheck_2840_ = !lean_is_exclusive(v_snd_2757_);
if (v_isSharedCheck_2840_ == 0)
{
lean_object* v_unused_2841_; lean_object* v_unused_2842_; 
v_unused_2841_ = lean_ctor_get(v_snd_2757_, 1);
lean_dec(v_unused_2841_);
v_unused_2842_ = lean_ctor_get(v_snd_2757_, 0);
lean_dec(v_unused_2842_);
v___x_2782_ = v_snd_2757_;
v_isShared_2783_ = v_isSharedCheck_2840_;
goto v_resetjp_2781_;
}
else
{
lean_dec(v_snd_2757_);
v___x_2782_ = lean_box(0);
v_isShared_2783_ = v_isSharedCheck_2840_;
goto v_resetjp_2781_;
}
v_resetjp_2781_:
{
lean_object* v_a_2784_; lean_object* v_fvarId_2785_; lean_object* v_binderName_2786_; lean_object* v_type_2787_; uint8_t v_borrow_2788_; lean_object* v_a_2790_; lean_object* v___x_2794_; lean_object* v___x_2795_; lean_object* v___x_2797_; 
v_a_2784_ = lean_array_uget_borrowed(v_as_2745_, v_i_2747_);
v_fvarId_2785_ = lean_ctor_get(v_a_2784_, 0);
v_binderName_2786_ = lean_ctor_get(v_a_2784_, 1);
v_type_2787_ = lean_ctor_get(v_a_2784_, 2);
v_borrow_2788_ = lean_ctor_get_uint8(v_a_2784_, sizeof(void*)*3);
v___x_2794_ = lean_unsigned_to_nat(1u);
v___x_2795_ = lean_nat_add(v_val_2776_, v___x_2794_);
if (v_isShared_2779_ == 0)
{
lean_ctor_set(v___x_2778_, 0, v___x_2795_);
v___x_2797_ = v___x_2778_;
goto v_reusejp_2796_;
}
else
{
lean_object* v_reuseFailAlloc_2839_; 
v_reuseFailAlloc_2839_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2839_, 0, v___x_2795_);
v___x_2797_ = v_reuseFailAlloc_2839_;
goto v_reusejp_2796_;
}
v___jp_2789_:
{
size_t v___x_2791_; size_t v___x_2792_; 
v___x_2791_ = ((size_t)1ULL);
v___x_2792_ = lean_usize_add(v_i_2747_, v___x_2791_);
v_i_2747_ = v___x_2792_;
v_b_2748_ = v_a_2790_;
goto _start;
}
v_reusejp_2796_:
{
lean_object* v___x_2799_; 
if (v_isShared_2783_ == 0)
{
lean_ctor_set(v___x_2782_, 0, v___x_2797_);
v___x_2799_ = v___x_2782_;
goto v_reusejp_2798_;
}
else
{
lean_object* v_reuseFailAlloc_2838_; 
v_reuseFailAlloc_2838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2838_, 0, v___x_2797_);
lean_ctor_set(v_reuseFailAlloc_2838_, 1, v_upperBound_2767_);
v___x_2799_ = v_reuseFailAlloc_2838_;
goto v_reusejp_2798_;
}
v_reusejp_2798_:
{
lean_object* v_shapes_2801_; uint8_t v_changed_2802_; 
if (v_borrow_2788_ == 0)
{
uint8_t v___x_2808_; 
v___x_2808_ = l_Lean_isMarkedBorrowed(v_type_2787_);
if (v___x_2808_ == 0)
{
lean_object* v___x_2831_; uint8_t v___x_2832_; 
v___x_2831_ = lean_array_get_size(v_binderTypes_2744_);
v___x_2832_ = lean_nat_dec_lt(v_val_2776_, v___x_2831_);
if (v___x_2832_ == 0)
{
lean_dec(v_val_2776_);
goto v___jp_2809_;
}
else
{
lean_object* v___x_2833_; uint8_t v___x_2834_; 
v___x_2833_ = lean_array_fget_borrowed(v_binderTypes_2744_, v_val_2776_);
lean_dec(v_val_2776_);
v___x_2834_ = l_Lean_isMarkedBorrowed(v___x_2833_);
if (v___x_2834_ == 0)
{
goto v___jp_2809_;
}
else
{
uint8_t v___x_2835_; 
v___x_2835_ = lean_unbox(v_fst_2762_);
lean_dec(v_fst_2762_);
v_shapes_2801_ = v_fst_2758_;
v_changed_2802_ = v___x_2835_;
goto v___jp_2800_;
}
}
v___jp_2809_:
{
lean_object* v___x_2810_; lean_object* v___x_2811_; lean_object* v___x_2812_; 
v___x_2810_ = lean_mk_empty_array_with_capacity(v___x_2794_);
lean_inc(v_fvarId_2785_);
v___x_2811_ = lean_array_push(v___x_2810_, v_fvarId_2785_);
lean_inc_ref(v_type_2787_);
lean_inc(v_binderName_2786_);
v___x_2812_ = l_Lean_Compiler_LCNF_FlattenStructParams_computeShape(v_snd_2742_, v_binderName_2786_, v_type_2787_, v___x_2811_, v___y_2749_, v___y_2750_, v___y_2751_, v___y_2752_);
lean_dec_ref(v___x_2811_);
if (lean_obj_tag(v___x_2812_) == 0)
{
lean_object* v_a_2813_; 
v_a_2813_ = lean_ctor_get(v___x_2812_, 0);
lean_inc(v_a_2813_);
lean_dec_ref_known(v___x_2812_, 1);
if (lean_obj_tag(v_a_2813_) == 1)
{
lean_object* v___x_2814_; lean_object* v___x_2815_; uint8_t v___x_2816_; 
v___x_2814_ = l_Lean_Compiler_LCNF_FlattenStructParams_Shape_numLeaves(v_a_2813_);
v___x_2815_ = lean_unsigned_to_nat(16u);
v___x_2816_ = lean_nat_dec_le(v___x_2814_, v___x_2815_);
lean_dec(v___x_2814_);
if (v___x_2816_ == 0)
{
uint8_t v___x_2817_; 
lean_dec_ref_known(v_a_2813_, 3);
v___x_2817_ = lean_unbox(v_fst_2762_);
lean_dec(v_fst_2762_);
v_shapes_2801_ = v_fst_2758_;
v_changed_2802_ = v___x_2817_;
goto v___jp_2800_;
}
else
{
lean_object* v___x_2818_; lean_object* v___x_2819_; lean_object* v___x_2820_; lean_object* v___x_2821_; 
lean_dec(v_fst_2762_);
v___x_2818_ = lean_array_push(v_fst_2758_, v_a_2813_);
v___x_2819_ = lean_box(v_changed_2743_);
v___x_2820_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2820_, 0, v___x_2819_);
lean_ctor_set(v___x_2820_, 1, v___x_2799_);
v___x_2821_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2821_, 0, v___x_2818_);
lean_ctor_set(v___x_2821_, 1, v___x_2820_);
v_a_2790_ = v___x_2821_;
goto v___jp_2789_;
}
}
else
{
uint8_t v___x_2822_; 
lean_dec(v_a_2813_);
v___x_2822_ = lean_unbox(v_fst_2762_);
lean_dec(v_fst_2762_);
v_shapes_2801_ = v_fst_2758_;
v_changed_2802_ = v___x_2822_;
goto v___jp_2800_;
}
}
else
{
lean_object* v_a_2823_; lean_object* v___x_2825_; uint8_t v_isShared_2826_; uint8_t v_isSharedCheck_2830_; 
lean_dec_ref(v___x_2799_);
lean_dec(v_fst_2762_);
lean_dec(v_fst_2758_);
v_a_2823_ = lean_ctor_get(v___x_2812_, 0);
v_isSharedCheck_2830_ = !lean_is_exclusive(v___x_2812_);
if (v_isSharedCheck_2830_ == 0)
{
v___x_2825_ = v___x_2812_;
v_isShared_2826_ = v_isSharedCheck_2830_;
goto v_resetjp_2824_;
}
else
{
lean_inc(v_a_2823_);
lean_dec(v___x_2812_);
v___x_2825_ = lean_box(0);
v_isShared_2826_ = v_isSharedCheck_2830_;
goto v_resetjp_2824_;
}
v_resetjp_2824_:
{
lean_object* v___x_2828_; 
if (v_isShared_2826_ == 0)
{
v___x_2828_ = v___x_2825_;
goto v_reusejp_2827_;
}
else
{
lean_object* v_reuseFailAlloc_2829_; 
v_reuseFailAlloc_2829_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2829_, 0, v_a_2823_);
v___x_2828_ = v_reuseFailAlloc_2829_;
goto v_reusejp_2827_;
}
v_reusejp_2827_:
{
return v___x_2828_;
}
}
}
}
}
else
{
uint8_t v___x_2836_; 
lean_dec(v_val_2776_);
v___x_2836_ = lean_unbox(v_fst_2762_);
lean_dec(v_fst_2762_);
v_shapes_2801_ = v_fst_2758_;
v_changed_2802_ = v___x_2836_;
goto v___jp_2800_;
}
}
else
{
uint8_t v___x_2837_; 
lean_dec(v_val_2776_);
v___x_2837_ = lean_unbox(v_fst_2762_);
lean_dec(v_fst_2762_);
v_shapes_2801_ = v_fst_2758_;
v_changed_2802_ = v___x_2837_;
goto v___jp_2800_;
}
v___jp_2800_:
{
lean_object* v___x_2803_; lean_object* v___x_2804_; lean_object* v___x_2805_; lean_object* v___x_2806_; lean_object* v___x_2807_; 
lean_inc_ref(v_type_2787_);
lean_inc(v_binderName_2786_);
v___x_2803_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2803_, 0, v_binderName_2786_);
lean_ctor_set(v___x_2803_, 1, v_type_2787_);
v___x_2804_ = lean_array_push(v_shapes_2801_, v___x_2803_);
v___x_2805_ = lean_box(v_changed_2802_);
v___x_2806_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2806_, 0, v___x_2805_);
lean_ctor_set(v___x_2806_, 1, v___x_2799_);
v___x_2807_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2807_, 0, v___x_2804_);
lean_ctor_set(v___x_2807_, 1, v___x_2806_);
v_a_2790_ = v___x_2807_;
goto v___jp_2789_;
}
}
}
}
}
}
}
v___jp_2768_:
{
lean_object* v___x_2770_; 
if (v_isShared_2765_ == 0)
{
v___x_2770_ = v___x_2764_;
goto v_reusejp_2769_;
}
else
{
lean_object* v_reuseFailAlloc_2775_; 
v_reuseFailAlloc_2775_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2775_, 0, v_fst_2762_);
lean_ctor_set(v_reuseFailAlloc_2775_, 1, v_snd_2757_);
v___x_2770_ = v_reuseFailAlloc_2775_;
goto v_reusejp_2769_;
}
v_reusejp_2769_:
{
lean_object* v___x_2772_; 
if (v_isShared_2761_ == 0)
{
lean_ctor_set(v___x_2760_, 1, v___x_2770_);
v___x_2772_ = v___x_2760_;
goto v_reusejp_2771_;
}
else
{
lean_object* v_reuseFailAlloc_2774_; 
v_reuseFailAlloc_2774_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2774_, 0, v_fst_2758_);
lean_ctor_set(v_reuseFailAlloc_2774_, 1, v___x_2770_);
v___x_2772_ = v_reuseFailAlloc_2774_;
goto v_reusejp_2771_;
}
v_reusejp_2771_:
{
lean_object* v___x_2773_; 
v___x_2773_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2773_, 0, v___x_2772_);
return v___x_2773_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__0___boxed(lean_object* v_snd_2848_, lean_object* v_changed_2849_, lean_object* v_binderTypes_2850_, lean_object* v_as_2851_, lean_object* v_sz_2852_, lean_object* v_i_2853_, lean_object* v_b_2854_, lean_object* v___y_2855_, lean_object* v___y_2856_, lean_object* v___y_2857_, lean_object* v___y_2858_, lean_object* v___y_2859_){
_start:
{
uint8_t v_changed_boxed_2860_; size_t v_sz_boxed_2861_; size_t v_i_boxed_2862_; lean_object* v_res_2863_; 
v_changed_boxed_2860_ = lean_unbox(v_changed_2849_);
v_sz_boxed_2861_ = lean_unbox_usize(v_sz_2852_);
lean_dec(v_sz_2852_);
v_i_boxed_2862_ = lean_unbox_usize(v_i_2853_);
lean_dec(v_i_2853_);
v_res_2863_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__0(v_snd_2848_, v_changed_boxed_2860_, v_binderTypes_2850_, v_as_2851_, v_sz_boxed_2861_, v_i_boxed_2862_, v_b_2854_, v___y_2855_, v___y_2856_, v___y_2857_, v___y_2858_);
lean_dec(v___y_2858_);
lean_dec_ref(v___y_2857_);
lean_dec(v___y_2856_);
lean_dec_ref(v___y_2855_);
lean_dec_ref(v_as_2851_);
lean_dec_ref(v_binderTypes_2850_);
lean_dec_ref(v_snd_2848_);
return v_res_2863_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__0(void){
_start:
{
lean_object* v___x_2864_; lean_object* v___x_2865_; lean_object* v___x_2866_; 
v___x_2864_ = lean_box(0);
v___x_2865_ = lean_unsigned_to_nat(16u);
v___x_2866_ = lean_mk_array(v___x_2865_, v___x_2864_);
return v___x_2866_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__1(void){
_start:
{
lean_object* v___x_2867_; lean_object* v___x_2868_; lean_object* v___x_2869_; 
v___x_2867_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__0, &l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__0_once, _init_l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__0);
v___x_2868_ = lean_unsigned_to_nat(0u);
v___x_2869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2869_, 0, v___x_2868_);
lean_ctor_set(v___x_2869_, 1, v___x_2867_);
return v___x_2869_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__2(void){
_start:
{
lean_object* v___x_2870_; lean_object* v___x_2871_; lean_object* v___x_2872_; 
v___x_2870_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__1, &l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__1_once, _init_l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__1);
v___x_2871_ = l_Lean_instEmptyCollectionFVarIdHashSet;
v___x_2872_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2872_, 0, v___x_2871_);
lean_ctor_set(v___x_2872_, 1, v___x_2870_);
return v___x_2872_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_flattenStructParams(lean_object* v_decl_2881_, lean_object* v_a_2882_, lean_object* v_a_2883_, lean_object* v_a_2884_, lean_object* v_a_2885_){
_start:
{
lean_object* v_value_2887_; 
v_value_2887_ = lean_ctor_get(v_decl_2881_, 1);
lean_inc_ref(v_value_2887_);
if (lean_obj_tag(v_value_2887_) == 0)
{
lean_object* v_toSignature_2888_; uint8_t v_recursive_2889_; lean_object* v_inlineAttr_x3f_2890_; lean_object* v_code_2891_; lean_object* v___x_2893_; uint8_t v_isShared_2894_; uint8_t v_isSharedCheck_3097_; 
v_toSignature_2888_ = lean_ctor_get(v_decl_2881_, 0);
lean_inc_ref(v_toSignature_2888_);
v_recursive_2889_ = lean_ctor_get_uint8(v_decl_2881_, sizeof(void*)*3);
v_inlineAttr_x3f_2890_ = lean_ctor_get(v_decl_2881_, 2);
v_code_2891_ = lean_ctor_get(v_value_2887_, 0);
v_isSharedCheck_3097_ = !lean_is_exclusive(v_value_2887_);
if (v_isSharedCheck_3097_ == 0)
{
v___x_2893_ = v_value_2887_;
v_isShared_2894_ = v_isSharedCheck_3097_;
goto v_resetjp_2892_;
}
else
{
lean_inc(v_code_2891_);
lean_dec(v_value_2887_);
v___x_2893_ = lean_box(0);
v_isShared_2894_ = v_isSharedCheck_3097_;
goto v_resetjp_2892_;
}
v_resetjp_2892_:
{
if (v_recursive_2889_ == 0)
{
lean_del_object(v___x_2893_);
lean_dec_ref(v_code_2891_);
lean_dec_ref(v_toSignature_2888_);
goto v___jp_2895_;
}
else
{
if (lean_obj_tag(v_inlineAttr_x3f_2890_) == 0)
{
lean_object* v_name_2900_; lean_object* v_levelParams_2901_; lean_object* v_type_2902_; lean_object* v_params_2903_; uint8_t v_safe_2904_; lean_object* v___x_2906_; uint8_t v_isShared_2907_; uint8_t v_isSharedCheck_3096_; 
v_name_2900_ = lean_ctor_get(v_toSignature_2888_, 0);
v_levelParams_2901_ = lean_ctor_get(v_toSignature_2888_, 1);
v_type_2902_ = lean_ctor_get(v_toSignature_2888_, 2);
v_params_2903_ = lean_ctor_get(v_toSignature_2888_, 3);
v_safe_2904_ = lean_ctor_get_uint8(v_toSignature_2888_, sizeof(void*)*4);
v_isSharedCheck_3096_ = !lean_is_exclusive(v_toSignature_2888_);
if (v_isSharedCheck_3096_ == 0)
{
v___x_2906_ = v_toSignature_2888_;
v_isShared_2907_ = v_isSharedCheck_3096_;
goto v_resetjp_2905_;
}
else
{
lean_inc(v_params_2903_);
lean_inc(v_type_2902_);
lean_inc(v_levelParams_2901_);
lean_inc(v_name_2900_);
lean_dec(v_toSignature_2888_);
v___x_2906_ = lean_box(0);
v_isShared_2907_ = v_isSharedCheck_3096_;
goto v_resetjp_2905_;
}
v_resetjp_2905_:
{
lean_object* v___x_2908_; lean_object* v___x_2909_; lean_object* v___x_2910_; lean_object* v___x_2911_; lean_object* v_snd_2912_; lean_object* v___x_2914_; uint8_t v_isShared_2915_; uint8_t v_isSharedCheck_3094_; 
v___x_2908_ = lean_unsigned_to_nat(0u);
v___x_2909_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__1, &l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__1_once, _init_l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__1);
v___x_2910_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__2, &l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__2_once, _init_l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__2);
lean_inc_ref(v_code_2891_);
v___x_2911_ = l_Lean_Compiler_LCNF_FlattenStructParams_collectUses(v_code_2891_, v_name_2900_, v___x_2910_);
v_snd_2912_ = lean_ctor_get(v___x_2911_, 1);
v_isSharedCheck_3094_ = !lean_is_exclusive(v___x_2911_);
if (v_isSharedCheck_3094_ == 0)
{
lean_object* v_unused_3095_; 
v_unused_3095_ = lean_ctor_get(v___x_2911_, 0);
lean_dec(v_unused_3095_);
v___x_2914_ = v___x_2911_;
v_isShared_2915_ = v_isSharedCheck_3094_;
goto v_resetjp_2913_;
}
else
{
lean_inc(v_snd_2912_);
lean_dec(v___x_2911_);
v___x_2914_ = lean_box(0);
v_isShared_2915_ = v_isSharedCheck_3094_;
goto v_resetjp_2913_;
}
v_resetjp_2913_:
{
uint8_t v___x_2916_; lean_object* v_binderTypes_2917_; lean_object* v_shapes_2918_; lean_object* v___x_2919_; lean_object* v___x_2920_; lean_object* v___x_2921_; lean_object* v___x_2922_; lean_object* v___x_2924_; 
v___x_2916_ = 0;
lean_inc_ref(v_type_2902_);
v_binderTypes_2917_ = l_Lean_Compiler_LCNF_getParamTypes(v_type_2902_);
v_shapes_2918_ = ((lean_object*)(l_Lean_Compiler_LCNF_FlattenStructParams_computeShape___closed__0));
v___x_2919_ = lean_array_get_size(v_params_2903_);
v___x_2920_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__3));
v___x_2921_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2921_, 0, v___x_2920_);
lean_ctor_set(v___x_2921_, 1, v___x_2919_);
v___x_2922_ = lean_box(v___x_2916_);
if (v_isShared_2915_ == 0)
{
lean_ctor_set(v___x_2914_, 1, v___x_2921_);
lean_ctor_set(v___x_2914_, 0, v___x_2922_);
v___x_2924_ = v___x_2914_;
goto v_reusejp_2923_;
}
else
{
lean_object* v_reuseFailAlloc_3093_; 
v_reuseFailAlloc_3093_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3093_, 0, v___x_2922_);
lean_ctor_set(v_reuseFailAlloc_3093_, 1, v___x_2921_);
v___x_2924_ = v_reuseFailAlloc_3093_;
goto v_reusejp_2923_;
}
v_reusejp_2923_:
{
lean_object* v___x_2925_; size_t v_sz_2926_; size_t v___x_2927_; lean_object* v___x_2928_; 
v___x_2925_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2925_, 0, v_shapes_2918_);
lean_ctor_set(v___x_2925_, 1, v___x_2924_);
v_sz_2926_ = lean_array_size(v_params_2903_);
v___x_2927_ = ((size_t)0ULL);
v___x_2928_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__0(v_snd_2912_, v_recursive_2889_, v_binderTypes_2917_, v_params_2903_, v_sz_2926_, v___x_2927_, v___x_2925_, v_a_2882_, v_a_2883_, v_a_2884_, v_a_2885_);
lean_dec_ref(v_binderTypes_2917_);
lean_dec(v_snd_2912_);
if (lean_obj_tag(v___x_2928_) == 0)
{
lean_object* v_a_2929_; lean_object* v___x_2931_; uint8_t v_isShared_2932_; uint8_t v_isSharedCheck_3084_; 
v_a_2929_ = lean_ctor_get(v___x_2928_, 0);
v_isSharedCheck_3084_ = !lean_is_exclusive(v___x_2928_);
if (v_isSharedCheck_3084_ == 0)
{
v___x_2931_ = v___x_2928_;
v_isShared_2932_ = v_isSharedCheck_3084_;
goto v_resetjp_2930_;
}
else
{
lean_inc(v_a_2929_);
lean_dec(v___x_2928_);
v___x_2931_ = lean_box(0);
v_isShared_2932_ = v_isSharedCheck_3084_;
goto v_resetjp_2930_;
}
v_resetjp_2930_:
{
lean_object* v_snd_2933_; lean_object* v_fst_2934_; lean_object* v___x_2936_; uint8_t v_isShared_2937_; uint8_t v_isSharedCheck_3082_; 
v_snd_2933_ = lean_ctor_get(v_a_2929_, 1);
lean_inc(v_snd_2933_);
v_fst_2934_ = lean_ctor_get(v_snd_2933_, 0);
v_isSharedCheck_3082_ = !lean_is_exclusive(v_snd_2933_);
if (v_isSharedCheck_3082_ == 0)
{
lean_object* v_unused_3083_; 
v_unused_3083_ = lean_ctor_get(v_snd_2933_, 1);
lean_dec(v_unused_3083_);
v___x_2936_ = v_snd_2933_;
v_isShared_2937_ = v_isSharedCheck_3082_;
goto v_resetjp_2935_;
}
else
{
lean_inc(v_fst_2934_);
lean_dec(v_snd_2933_);
v___x_2936_ = lean_box(0);
v_isShared_2937_ = v_isSharedCheck_3082_;
goto v_resetjp_2935_;
}
v_resetjp_2935_:
{
uint8_t v___x_2938_; 
v___x_2938_ = lean_unbox(v_fst_2934_);
lean_dec(v_fst_2934_);
if (v___x_2938_ == 0)
{
lean_object* v___x_2939_; lean_object* v___x_2940_; lean_object* v___x_2941_; lean_object* v___x_2943_; 
lean_del_object(v___x_2936_);
lean_dec(v_a_2929_);
lean_del_object(v___x_2906_);
lean_dec_ref(v_params_2903_);
lean_dec_ref(v_type_2902_);
lean_dec(v_levelParams_2901_);
lean_dec(v_name_2900_);
lean_del_object(v___x_2893_);
lean_dec_ref(v_code_2891_);
v___x_2939_ = lean_unsigned_to_nat(1u);
v___x_2940_ = lean_mk_empty_array_with_capacity(v___x_2939_);
v___x_2941_ = lean_array_push(v___x_2940_, v_decl_2881_);
if (v_isShared_2932_ == 0)
{
lean_ctor_set(v___x_2931_, 0, v___x_2941_);
v___x_2943_ = v___x_2931_;
goto v_reusejp_2942_;
}
else
{
lean_object* v_reuseFailAlloc_2944_; 
v_reuseFailAlloc_2944_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2944_, 0, v___x_2941_);
v___x_2943_ = v_reuseFailAlloc_2944_;
goto v_reusejp_2942_;
}
v_reusejp_2942_:
{
return v___x_2943_;
}
}
else
{
lean_object* v___x_2946_; uint8_t v_isShared_2947_; uint8_t v_isSharedCheck_3078_; 
lean_inc(v_inlineAttr_x3f_2890_);
lean_del_object(v___x_2931_);
v_isSharedCheck_3078_ = !lean_is_exclusive(v_decl_2881_);
if (v_isSharedCheck_3078_ == 0)
{
lean_object* v_unused_3079_; lean_object* v_unused_3080_; lean_object* v_unused_3081_; 
v_unused_3079_ = lean_ctor_get(v_decl_2881_, 2);
lean_dec(v_unused_3079_);
v_unused_3080_ = lean_ctor_get(v_decl_2881_, 1);
lean_dec(v_unused_3080_);
v_unused_3081_ = lean_ctor_get(v_decl_2881_, 0);
lean_dec(v_unused_3081_);
v___x_2946_ = v_decl_2881_;
v_isShared_2947_ = v_isSharedCheck_3078_;
goto v_resetjp_2945_;
}
else
{
lean_dec(v_decl_2881_);
v___x_2946_ = lean_box(0);
v_isShared_2947_ = v_isSharedCheck_3078_;
goto v_resetjp_2945_;
}
v_resetjp_2945_:
{
lean_object* v_fst_2948_; lean_object* v___x_2950_; uint8_t v_isShared_2951_; uint8_t v_isSharedCheck_3076_; 
v_fst_2948_ = lean_ctor_get(v_a_2929_, 0);
v_isSharedCheck_3076_ = !lean_is_exclusive(v_a_2929_);
if (v_isSharedCheck_3076_ == 0)
{
lean_object* v_unused_3077_; 
v_unused_3077_ = lean_ctor_get(v_a_2929_, 1);
lean_dec(v_unused_3077_);
v___x_2950_ = v_a_2929_;
v_isShared_2951_ = v_isSharedCheck_3076_;
goto v_resetjp_2949_;
}
else
{
lean_inc(v_fst_2948_);
lean_dec(v_a_2929_);
v___x_2950_ = lean_box(0);
v_isShared_2951_ = v_isSharedCheck_3076_;
goto v_resetjp_2949_;
}
v_resetjp_2949_:
{
lean_object* v___x_2952_; lean_object* v___x_2953_; uint8_t v___x_2954_; lean_object* v___x_2955_; 
v___x_2952_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__5));
lean_inc(v_name_2900_);
v___x_2953_ = l_Lean_Name_append(v_name_2900_, v___x_2952_);
v___x_2954_ = 0;
lean_inc_ref(v_code_2891_);
v___x_2955_ = l_Lean_Compiler_LCNF_Code_inferType(v___x_2954_, v_code_2891_, v_a_2882_, v_a_2883_, v_a_2884_, v_a_2885_);
if (lean_obj_tag(v___x_2955_) == 0)
{
lean_object* v_a_2956_; lean_object* v___x_2957_; lean_object* v___x_2958_; lean_object* v___x_2960_; 
v_a_2956_ = lean_ctor_get(v___x_2955_, 0);
lean_inc(v_a_2956_);
lean_dec_ref_known(v___x_2955_, 1);
v___x_2957_ = lean_array_get_size(v_fst_2948_);
lean_inc(v_fst_2948_);
v___x_2958_ = l_Array_toSubarray___redArg(v_fst_2948_, v___x_2908_, v___x_2957_);
if (v_isShared_2937_ == 0)
{
lean_ctor_set(v___x_2936_, 1, v___x_2958_);
lean_ctor_set(v___x_2936_, 0, v___x_2909_);
v___x_2960_ = v___x_2936_;
goto v_reusejp_2959_;
}
else
{
lean_object* v_reuseFailAlloc_3067_; 
v_reuseFailAlloc_3067_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3067_, 0, v___x_2909_);
lean_ctor_set(v_reuseFailAlloc_3067_, 1, v___x_2958_);
v___x_2960_ = v_reuseFailAlloc_3067_;
goto v_reusejp_2959_;
}
v_reusejp_2959_:
{
lean_object* v___x_2962_; 
if (v_isShared_2951_ == 0)
{
lean_ctor_set(v___x_2950_, 1, v___x_2960_);
lean_ctor_set(v___x_2950_, 0, v_shapes_2918_);
v___x_2962_ = v___x_2950_;
goto v_reusejp_2961_;
}
else
{
lean_object* v_reuseFailAlloc_3066_; 
v_reuseFailAlloc_3066_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3066_, 0, v_shapes_2918_);
lean_ctor_set(v_reuseFailAlloc_3066_, 1, v___x_2960_);
v___x_2962_ = v_reuseFailAlloc_3066_;
goto v_reusejp_2961_;
}
v_reusejp_2961_:
{
lean_object* v___x_2963_; lean_object* v___x_2964_; 
v___x_2963_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2963_, 0, v_shapes_2918_);
lean_ctor_set(v___x_2963_, 1, v___x_2962_);
v___x_2964_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__1(v_params_2903_, v_sz_2926_, v___x_2927_, v___x_2963_, v_a_2882_, v_a_2883_, v_a_2884_, v_a_2885_);
if (lean_obj_tag(v___x_2964_) == 0)
{
lean_object* v_a_2965_; lean_object* v_snd_2966_; lean_object* v_snd_2967_; lean_object* v_fst_2968_; lean_object* v_fst_2969_; lean_object* v_fst_2970_; lean_object* v___x_2971_; 
v_a_2965_ = lean_ctor_get(v___x_2964_, 0);
lean_inc(v_a_2965_);
lean_dec_ref_known(v___x_2964_, 1);
v_snd_2966_ = lean_ctor_get(v_a_2965_, 1);
lean_inc(v_snd_2966_);
v_snd_2967_ = lean_ctor_get(v_snd_2966_, 1);
lean_inc(v_snd_2967_);
v_fst_2968_ = lean_ctor_get(v_a_2965_, 0);
lean_inc(v_fst_2968_);
lean_dec(v_a_2965_);
v_fst_2969_ = lean_ctor_get(v_snd_2966_, 0);
lean_inc(v_fst_2969_);
lean_dec(v_snd_2966_);
v_fst_2970_ = lean_ctor_get(v_snd_2967_, 0);
lean_inc(v_fst_2970_);
lean_dec(v_snd_2967_);
v___x_2971_ = l_Lean_Compiler_LCNF_FlattenStructParams_rebuildReturns(v_fst_2970_, v_code_2891_, v_a_2882_, v_a_2883_, v_a_2884_, v_a_2885_);
lean_dec(v_fst_2970_);
if (lean_obj_tag(v___x_2971_) == 0)
{
lean_object* v_a_2972_; lean_object* v___x_2973_; lean_object* v___x_2974_; 
v_a_2972_ = lean_ctor_get(v___x_2971_, 0);
lean_inc(v_a_2972_);
lean_dec_ref_known(v___x_2971_, 1);
v___x_2973_ = l_Lean_Compiler_LCNF_attachCodeDecls___redArg(v_fst_2969_, v_a_2972_);
lean_dec(v_fst_2969_);
lean_inc(v_fst_2968_);
v___x_2974_ = l_Lean_Compiler_LCNF_mkForallParams(v___x_2954_, v_fst_2968_, v_a_2956_, v_a_2882_, v_a_2883_, v_a_2884_, v_a_2885_);
if (lean_obj_tag(v___x_2974_) == 0)
{
lean_object* v_a_2975_; lean_object* v___x_2976_; lean_object* v___x_2978_; 
v_a_2975_ = lean_ctor_get(v___x_2974_, 0);
lean_inc(v_a_2975_);
lean_dec_ref_known(v___x_2974_, 1);
v___x_2976_ = lean_box(0);
lean_inc(v___x_2953_);
if (v_isShared_2907_ == 0)
{
lean_ctor_set(v___x_2906_, 3, v_fst_2968_);
lean_ctor_set(v___x_2906_, 2, v_a_2975_);
lean_ctor_set(v___x_2906_, 1, v___x_2976_);
lean_ctor_set(v___x_2906_, 0, v___x_2953_);
v___x_2978_ = v___x_2906_;
goto v_reusejp_2977_;
}
else
{
lean_object* v_reuseFailAlloc_3041_; 
v_reuseFailAlloc_3041_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_3041_, 0, v___x_2953_);
lean_ctor_set(v_reuseFailAlloc_3041_, 1, v___x_2976_);
lean_ctor_set(v_reuseFailAlloc_3041_, 2, v_a_2975_);
lean_ctor_set(v_reuseFailAlloc_3041_, 3, v_fst_2968_);
lean_ctor_set_uint8(v_reuseFailAlloc_3041_, sizeof(void*)*4, v_safe_2904_);
v___x_2978_ = v_reuseFailAlloc_3041_;
goto v_reusejp_2977_;
}
v_reusejp_2977_:
{
lean_object* v___x_2980_; 
if (v_isShared_2894_ == 0)
{
lean_ctor_set(v___x_2893_, 0, v___x_2973_);
v___x_2980_ = v___x_2893_;
goto v_reusejp_2979_;
}
else
{
lean_object* v_reuseFailAlloc_3040_; 
v_reuseFailAlloc_3040_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3040_, 0, v___x_2973_);
v___x_2980_ = v_reuseFailAlloc_3040_;
goto v_reusejp_2979_;
}
v_reusejp_2979_:
{
lean_object* v___x_2982_; 
if (v_isShared_2947_ == 0)
{
lean_ctor_set(v___x_2946_, 1, v___x_2980_);
lean_ctor_set(v___x_2946_, 0, v___x_2978_);
v___x_2982_ = v___x_2946_;
goto v_reusejp_2981_;
}
else
{
lean_object* v_reuseFailAlloc_3039_; 
v_reuseFailAlloc_3039_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3039_, 0, v___x_2978_);
lean_ctor_set(v_reuseFailAlloc_3039_, 1, v___x_2980_);
lean_ctor_set(v_reuseFailAlloc_3039_, 2, v_inlineAttr_x3f_2890_);
lean_ctor_set_uint8(v_reuseFailAlloc_3039_, sizeof(void*)*3, v_recursive_2889_);
v___x_2982_ = v_reuseFailAlloc_3039_;
goto v_reusejp_2981_;
}
v_reusejp_2981_:
{
lean_object* v___x_2983_; 
lean_inc_ref(v___x_2982_);
v___x_2983_ = l_Lean_Compiler_LCNF_Decl_saveMono___redArg(v___x_2982_, v_a_2885_);
if (lean_obj_tag(v___x_2983_) == 0)
{
lean_object* v___x_2984_; lean_object* v___x_2985_; 
lean_dec_ref_known(v___x_2983_, 1);
v___x_2984_ = lean_st_mk_ref(v___x_2909_);
v___x_2985_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_flattenStructParams_spec__2(v_sz_2926_, v___x_2927_, v_params_2903_, v___x_2916_, v___x_2984_, v_a_2882_, v_a_2883_, v_a_2884_, v_a_2885_);
if (lean_obj_tag(v___x_2985_) == 0)
{
lean_object* v_a_2986_; lean_object* v___x_2987_; lean_object* v___x_2988_; 
v_a_2986_ = lean_ctor_get(v___x_2985_, 0);
lean_inc_n(v_a_2986_, 2);
lean_dec_ref_known(v___x_2985_, 1);
v___x_2987_ = lean_st_ref_get(v___x_2984_);
lean_dec(v___x_2984_);
lean_dec(v___x_2987_);
v___x_2988_ = l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_Decl_flattenStructParams_mkCall(v_fst_2948_, v___x_2953_, v_a_2956_, v_a_2986_, v___x_2908_, v_shapes_2918_, v_a_2882_, v_a_2883_, v_a_2884_, v_a_2885_);
if (lean_obj_tag(v___x_2988_) == 0)
{
lean_object* v_a_2989_; lean_object* v___x_2990_; lean_object* v___x_2991_; lean_object* v___x_2992_; lean_object* v___x_2993_; lean_object* v___x_2994_; 
v_a_2989_ = lean_ctor_get(v___x_2988_, 0);
lean_inc(v_a_2989_);
lean_dec_ref_known(v___x_2988_, 1);
v___x_2990_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_2990_, 0, v_name_2900_);
lean_ctor_set(v___x_2990_, 1, v_levelParams_2901_);
lean_ctor_set(v___x_2990_, 2, v_type_2902_);
lean_ctor_set(v___x_2990_, 3, v_a_2986_);
lean_ctor_set_uint8(v___x_2990_, sizeof(void*)*4, v_safe_2904_);
v___x_2991_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2991_, 0, v_a_2989_);
v___x_2992_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_flattenStructParams___closed__6));
v___x_2993_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_2993_, 0, v___x_2990_);
lean_ctor_set(v___x_2993_, 1, v___x_2991_);
lean_ctor_set(v___x_2993_, 2, v___x_2992_);
lean_ctor_set_uint8(v___x_2993_, sizeof(void*)*3, v___x_2916_);
lean_inc_ref(v___x_2993_);
v___x_2994_ = l_Lean_Compiler_LCNF_Decl_saveMono___redArg(v___x_2993_, v_a_2885_);
if (lean_obj_tag(v___x_2994_) == 0)
{
lean_object* v___x_2996_; uint8_t v_isShared_2997_; uint8_t v_isSharedCheck_3005_; 
v_isSharedCheck_3005_ = !lean_is_exclusive(v___x_2994_);
if (v_isSharedCheck_3005_ == 0)
{
lean_object* v_unused_3006_; 
v_unused_3006_ = lean_ctor_get(v___x_2994_, 0);
lean_dec(v_unused_3006_);
v___x_2996_ = v___x_2994_;
v_isShared_2997_ = v_isSharedCheck_3005_;
goto v_resetjp_2995_;
}
else
{
lean_dec(v___x_2994_);
v___x_2996_ = lean_box(0);
v_isShared_2997_ = v_isSharedCheck_3005_;
goto v_resetjp_2995_;
}
v_resetjp_2995_:
{
lean_object* v___x_2998_; lean_object* v___x_2999_; lean_object* v___x_3000_; lean_object* v___x_3001_; lean_object* v___x_3003_; 
v___x_2998_ = lean_unsigned_to_nat(2u);
v___x_2999_ = lean_mk_empty_array_with_capacity(v___x_2998_);
v___x_3000_ = lean_array_push(v___x_2999_, v___x_2982_);
v___x_3001_ = lean_array_push(v___x_3000_, v___x_2993_);
if (v_isShared_2997_ == 0)
{
lean_ctor_set(v___x_2996_, 0, v___x_3001_);
v___x_3003_ = v___x_2996_;
goto v_reusejp_3002_;
}
else
{
lean_object* v_reuseFailAlloc_3004_; 
v_reuseFailAlloc_3004_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3004_, 0, v___x_3001_);
v___x_3003_ = v_reuseFailAlloc_3004_;
goto v_reusejp_3002_;
}
v_reusejp_3002_:
{
return v___x_3003_;
}
}
}
else
{
lean_object* v_a_3007_; lean_object* v___x_3009_; uint8_t v_isShared_3010_; uint8_t v_isSharedCheck_3014_; 
lean_dec_ref_known(v___x_2993_, 3);
lean_dec_ref(v___x_2982_);
v_a_3007_ = lean_ctor_get(v___x_2994_, 0);
v_isSharedCheck_3014_ = !lean_is_exclusive(v___x_2994_);
if (v_isSharedCheck_3014_ == 0)
{
v___x_3009_ = v___x_2994_;
v_isShared_3010_ = v_isSharedCheck_3014_;
goto v_resetjp_3008_;
}
else
{
lean_inc(v_a_3007_);
lean_dec(v___x_2994_);
v___x_3009_ = lean_box(0);
v_isShared_3010_ = v_isSharedCheck_3014_;
goto v_resetjp_3008_;
}
v_resetjp_3008_:
{
lean_object* v___x_3012_; 
if (v_isShared_3010_ == 0)
{
v___x_3012_ = v___x_3009_;
goto v_reusejp_3011_;
}
else
{
lean_object* v_reuseFailAlloc_3013_; 
v_reuseFailAlloc_3013_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3013_, 0, v_a_3007_);
v___x_3012_ = v_reuseFailAlloc_3013_;
goto v_reusejp_3011_;
}
v_reusejp_3011_:
{
return v___x_3012_;
}
}
}
}
else
{
lean_object* v_a_3015_; lean_object* v___x_3017_; uint8_t v_isShared_3018_; uint8_t v_isSharedCheck_3022_; 
lean_dec(v_a_2986_);
lean_dec_ref(v___x_2982_);
lean_dec_ref(v_type_2902_);
lean_dec(v_levelParams_2901_);
lean_dec(v_name_2900_);
v_a_3015_ = lean_ctor_get(v___x_2988_, 0);
v_isSharedCheck_3022_ = !lean_is_exclusive(v___x_2988_);
if (v_isSharedCheck_3022_ == 0)
{
v___x_3017_ = v___x_2988_;
v_isShared_3018_ = v_isSharedCheck_3022_;
goto v_resetjp_3016_;
}
else
{
lean_inc(v_a_3015_);
lean_dec(v___x_2988_);
v___x_3017_ = lean_box(0);
v_isShared_3018_ = v_isSharedCheck_3022_;
goto v_resetjp_3016_;
}
v_resetjp_3016_:
{
lean_object* v___x_3020_; 
if (v_isShared_3018_ == 0)
{
v___x_3020_ = v___x_3017_;
goto v_reusejp_3019_;
}
else
{
lean_object* v_reuseFailAlloc_3021_; 
v_reuseFailAlloc_3021_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3021_, 0, v_a_3015_);
v___x_3020_ = v_reuseFailAlloc_3021_;
goto v_reusejp_3019_;
}
v_reusejp_3019_:
{
return v___x_3020_;
}
}
}
}
else
{
lean_object* v_a_3023_; lean_object* v___x_3025_; uint8_t v_isShared_3026_; uint8_t v_isSharedCheck_3030_; 
lean_dec(v___x_2984_);
lean_dec_ref(v___x_2982_);
lean_dec(v_a_2956_);
lean_dec(v___x_2953_);
lean_dec(v_fst_2948_);
lean_dec_ref(v_type_2902_);
lean_dec(v_levelParams_2901_);
lean_dec(v_name_2900_);
v_a_3023_ = lean_ctor_get(v___x_2985_, 0);
v_isSharedCheck_3030_ = !lean_is_exclusive(v___x_2985_);
if (v_isSharedCheck_3030_ == 0)
{
v___x_3025_ = v___x_2985_;
v_isShared_3026_ = v_isSharedCheck_3030_;
goto v_resetjp_3024_;
}
else
{
lean_inc(v_a_3023_);
lean_dec(v___x_2985_);
v___x_3025_ = lean_box(0);
v_isShared_3026_ = v_isSharedCheck_3030_;
goto v_resetjp_3024_;
}
v_resetjp_3024_:
{
lean_object* v___x_3028_; 
if (v_isShared_3026_ == 0)
{
v___x_3028_ = v___x_3025_;
goto v_reusejp_3027_;
}
else
{
lean_object* v_reuseFailAlloc_3029_; 
v_reuseFailAlloc_3029_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3029_, 0, v_a_3023_);
v___x_3028_ = v_reuseFailAlloc_3029_;
goto v_reusejp_3027_;
}
v_reusejp_3027_:
{
return v___x_3028_;
}
}
}
}
else
{
lean_object* v_a_3031_; lean_object* v___x_3033_; uint8_t v_isShared_3034_; uint8_t v_isSharedCheck_3038_; 
lean_dec_ref(v___x_2982_);
lean_dec(v_a_2956_);
lean_dec(v___x_2953_);
lean_dec(v_fst_2948_);
lean_dec_ref(v_params_2903_);
lean_dec_ref(v_type_2902_);
lean_dec(v_levelParams_2901_);
lean_dec(v_name_2900_);
v_a_3031_ = lean_ctor_get(v___x_2983_, 0);
v_isSharedCheck_3038_ = !lean_is_exclusive(v___x_2983_);
if (v_isSharedCheck_3038_ == 0)
{
v___x_3033_ = v___x_2983_;
v_isShared_3034_ = v_isSharedCheck_3038_;
goto v_resetjp_3032_;
}
else
{
lean_inc(v_a_3031_);
lean_dec(v___x_2983_);
v___x_3033_ = lean_box(0);
v_isShared_3034_ = v_isSharedCheck_3038_;
goto v_resetjp_3032_;
}
v_resetjp_3032_:
{
lean_object* v___x_3036_; 
if (v_isShared_3034_ == 0)
{
v___x_3036_ = v___x_3033_;
goto v_reusejp_3035_;
}
else
{
lean_object* v_reuseFailAlloc_3037_; 
v_reuseFailAlloc_3037_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3037_, 0, v_a_3031_);
v___x_3036_ = v_reuseFailAlloc_3037_;
goto v_reusejp_3035_;
}
v_reusejp_3035_:
{
return v___x_3036_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3042_; lean_object* v___x_3044_; uint8_t v_isShared_3045_; uint8_t v_isSharedCheck_3049_; 
lean_dec_ref(v___x_2973_);
lean_dec(v_fst_2968_);
lean_dec(v_a_2956_);
lean_dec(v___x_2953_);
lean_dec(v_fst_2948_);
lean_del_object(v___x_2946_);
lean_del_object(v___x_2906_);
lean_dec_ref(v_params_2903_);
lean_dec_ref(v_type_2902_);
lean_dec(v_levelParams_2901_);
lean_dec(v_name_2900_);
lean_del_object(v___x_2893_);
v_a_3042_ = lean_ctor_get(v___x_2974_, 0);
v_isSharedCheck_3049_ = !lean_is_exclusive(v___x_2974_);
if (v_isSharedCheck_3049_ == 0)
{
v___x_3044_ = v___x_2974_;
v_isShared_3045_ = v_isSharedCheck_3049_;
goto v_resetjp_3043_;
}
else
{
lean_inc(v_a_3042_);
lean_dec(v___x_2974_);
v___x_3044_ = lean_box(0);
v_isShared_3045_ = v_isSharedCheck_3049_;
goto v_resetjp_3043_;
}
v_resetjp_3043_:
{
lean_object* v___x_3047_; 
if (v_isShared_3045_ == 0)
{
v___x_3047_ = v___x_3044_;
goto v_reusejp_3046_;
}
else
{
lean_object* v_reuseFailAlloc_3048_; 
v_reuseFailAlloc_3048_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3048_, 0, v_a_3042_);
v___x_3047_ = v_reuseFailAlloc_3048_;
goto v_reusejp_3046_;
}
v_reusejp_3046_:
{
return v___x_3047_;
}
}
}
}
else
{
lean_object* v_a_3050_; lean_object* v___x_3052_; uint8_t v_isShared_3053_; uint8_t v_isSharedCheck_3057_; 
lean_dec(v_fst_2969_);
lean_dec(v_fst_2968_);
lean_dec(v_a_2956_);
lean_dec(v___x_2953_);
lean_dec(v_fst_2948_);
lean_del_object(v___x_2946_);
lean_del_object(v___x_2906_);
lean_dec_ref(v_params_2903_);
lean_dec_ref(v_type_2902_);
lean_dec(v_levelParams_2901_);
lean_dec(v_name_2900_);
lean_del_object(v___x_2893_);
v_a_3050_ = lean_ctor_get(v___x_2971_, 0);
v_isSharedCheck_3057_ = !lean_is_exclusive(v___x_2971_);
if (v_isSharedCheck_3057_ == 0)
{
v___x_3052_ = v___x_2971_;
v_isShared_3053_ = v_isSharedCheck_3057_;
goto v_resetjp_3051_;
}
else
{
lean_inc(v_a_3050_);
lean_dec(v___x_2971_);
v___x_3052_ = lean_box(0);
v_isShared_3053_ = v_isSharedCheck_3057_;
goto v_resetjp_3051_;
}
v_resetjp_3051_:
{
lean_object* v___x_3055_; 
if (v_isShared_3053_ == 0)
{
v___x_3055_ = v___x_3052_;
goto v_reusejp_3054_;
}
else
{
lean_object* v_reuseFailAlloc_3056_; 
v_reuseFailAlloc_3056_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3056_, 0, v_a_3050_);
v___x_3055_ = v_reuseFailAlloc_3056_;
goto v_reusejp_3054_;
}
v_reusejp_3054_:
{
return v___x_3055_;
}
}
}
}
else
{
lean_object* v_a_3058_; lean_object* v___x_3060_; uint8_t v_isShared_3061_; uint8_t v_isSharedCheck_3065_; 
lean_dec(v_a_2956_);
lean_dec(v___x_2953_);
lean_dec(v_fst_2948_);
lean_del_object(v___x_2946_);
lean_del_object(v___x_2906_);
lean_dec_ref(v_params_2903_);
lean_dec_ref(v_type_2902_);
lean_dec(v_levelParams_2901_);
lean_dec(v_name_2900_);
lean_del_object(v___x_2893_);
lean_dec_ref(v_code_2891_);
v_a_3058_ = lean_ctor_get(v___x_2964_, 0);
v_isSharedCheck_3065_ = !lean_is_exclusive(v___x_2964_);
if (v_isSharedCheck_3065_ == 0)
{
v___x_3060_ = v___x_2964_;
v_isShared_3061_ = v_isSharedCheck_3065_;
goto v_resetjp_3059_;
}
else
{
lean_inc(v_a_3058_);
lean_dec(v___x_2964_);
v___x_3060_ = lean_box(0);
v_isShared_3061_ = v_isSharedCheck_3065_;
goto v_resetjp_3059_;
}
v_resetjp_3059_:
{
lean_object* v___x_3063_; 
if (v_isShared_3061_ == 0)
{
v___x_3063_ = v___x_3060_;
goto v_reusejp_3062_;
}
else
{
lean_object* v_reuseFailAlloc_3064_; 
v_reuseFailAlloc_3064_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3064_, 0, v_a_3058_);
v___x_3063_ = v_reuseFailAlloc_3064_;
goto v_reusejp_3062_;
}
v_reusejp_3062_:
{
return v___x_3063_;
}
}
}
}
}
}
else
{
lean_object* v_a_3068_; lean_object* v___x_3070_; uint8_t v_isShared_3071_; uint8_t v_isSharedCheck_3075_; 
lean_dec(v___x_2953_);
lean_del_object(v___x_2950_);
lean_dec(v_fst_2948_);
lean_del_object(v___x_2946_);
lean_del_object(v___x_2936_);
lean_del_object(v___x_2906_);
lean_dec_ref(v_params_2903_);
lean_dec_ref(v_type_2902_);
lean_dec(v_levelParams_2901_);
lean_dec(v_name_2900_);
lean_del_object(v___x_2893_);
lean_dec_ref(v_code_2891_);
v_a_3068_ = lean_ctor_get(v___x_2955_, 0);
v_isSharedCheck_3075_ = !lean_is_exclusive(v___x_2955_);
if (v_isSharedCheck_3075_ == 0)
{
v___x_3070_ = v___x_2955_;
v_isShared_3071_ = v_isSharedCheck_3075_;
goto v_resetjp_3069_;
}
else
{
lean_inc(v_a_3068_);
lean_dec(v___x_2955_);
v___x_3070_ = lean_box(0);
v_isShared_3071_ = v_isSharedCheck_3075_;
goto v_resetjp_3069_;
}
v_resetjp_3069_:
{
lean_object* v___x_3073_; 
if (v_isShared_3071_ == 0)
{
v___x_3073_ = v___x_3070_;
goto v_reusejp_3072_;
}
else
{
lean_object* v_reuseFailAlloc_3074_; 
v_reuseFailAlloc_3074_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3074_, 0, v_a_3068_);
v___x_3073_ = v_reuseFailAlloc_3074_;
goto v_reusejp_3072_;
}
v_reusejp_3072_:
{
return v___x_3073_;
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
lean_object* v_a_3085_; lean_object* v___x_3087_; uint8_t v_isShared_3088_; uint8_t v_isSharedCheck_3092_; 
lean_del_object(v___x_2906_);
lean_dec_ref(v_params_2903_);
lean_dec_ref(v_type_2902_);
lean_dec(v_levelParams_2901_);
lean_dec(v_name_2900_);
lean_del_object(v___x_2893_);
lean_dec_ref(v_code_2891_);
lean_dec_ref(v_decl_2881_);
v_a_3085_ = lean_ctor_get(v___x_2928_, 0);
v_isSharedCheck_3092_ = !lean_is_exclusive(v___x_2928_);
if (v_isSharedCheck_3092_ == 0)
{
v___x_3087_ = v___x_2928_;
v_isShared_3088_ = v_isSharedCheck_3092_;
goto v_resetjp_3086_;
}
else
{
lean_inc(v_a_3085_);
lean_dec(v___x_2928_);
v___x_3087_ = lean_box(0);
v_isShared_3088_ = v_isSharedCheck_3092_;
goto v_resetjp_3086_;
}
v_resetjp_3086_:
{
lean_object* v___x_3090_; 
if (v_isShared_3088_ == 0)
{
v___x_3090_ = v___x_3087_;
goto v_reusejp_3089_;
}
else
{
lean_object* v_reuseFailAlloc_3091_; 
v_reuseFailAlloc_3091_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3091_, 0, v_a_3085_);
v___x_3090_ = v_reuseFailAlloc_3091_;
goto v_reusejp_3089_;
}
v_reusejp_3089_:
{
return v___x_3090_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_2893_);
lean_dec_ref(v_code_2891_);
lean_dec_ref(v_toSignature_2888_);
goto v___jp_2895_;
}
}
v___jp_2895_:
{
lean_object* v___x_2896_; lean_object* v___x_2897_; lean_object* v___x_2898_; lean_object* v___x_2899_; 
v___x_2896_ = lean_unsigned_to_nat(1u);
v___x_2897_ = lean_mk_empty_array_with_capacity(v___x_2896_);
v___x_2898_ = lean_array_push(v___x_2897_, v_decl_2881_);
v___x_2899_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2899_, 0, v___x_2898_);
return v___x_2899_;
}
}
}
else
{
lean_object* v___x_3098_; lean_object* v___x_3099_; lean_object* v___x_3100_; lean_object* v___x_3101_; 
lean_dec_ref(v_value_2887_);
v___x_3098_ = lean_unsigned_to_nat(1u);
v___x_3099_ = lean_mk_empty_array_with_capacity(v___x_3098_);
v___x_3100_ = lean_array_push(v___x_3099_, v_decl_2881_);
v___x_3101_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3101_, 0, v___x_3100_);
return v___x_3101_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_flattenStructParams___boxed(lean_object* v_decl_3102_, lean_object* v_a_3103_, lean_object* v_a_3104_, lean_object* v_a_3105_, lean_object* v_a_3106_, lean_object* v_a_3107_){
_start:
{
lean_object* v_res_3108_; 
v_res_3108_ = l_Lean_Compiler_LCNF_Decl_flattenStructParams(v_decl_3102_, v_a_3103_, v_a_3104_, v_a_3105_, v_a_3106_);
lean_dec(v_a_3106_);
lean_dec_ref(v_a_3105_);
lean_dec(v_a_3104_);
lean_dec_ref(v_a_3103_);
return v_res_3108_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_flattenStructParams_spec__0(lean_object* v_as_3109_, size_t v_i_3110_, size_t v_stop_3111_, lean_object* v_b_3112_, lean_object* v___y_3113_, lean_object* v___y_3114_, lean_object* v___y_3115_, lean_object* v___y_3116_){
_start:
{
uint8_t v___x_3118_; 
v___x_3118_ = lean_usize_dec_eq(v_i_3110_, v_stop_3111_);
if (v___x_3118_ == 0)
{
lean_object* v___x_3119_; lean_object* v___x_3120_; 
v___x_3119_ = lean_array_uget_borrowed(v_as_3109_, v_i_3110_);
lean_inc(v___x_3119_);
v___x_3120_ = l_Lean_Compiler_LCNF_Decl_flattenStructParams(v___x_3119_, v___y_3113_, v___y_3114_, v___y_3115_, v___y_3116_);
if (lean_obj_tag(v___x_3120_) == 0)
{
lean_object* v_a_3121_; lean_object* v___x_3122_; size_t v___x_3123_; size_t v___x_3124_; 
v_a_3121_ = lean_ctor_get(v___x_3120_, 0);
lean_inc(v_a_3121_);
lean_dec_ref_known(v___x_3120_, 1);
v___x_3122_ = l_Array_append___redArg(v_b_3112_, v_a_3121_);
lean_dec(v_a_3121_);
v___x_3123_ = ((size_t)1ULL);
v___x_3124_ = lean_usize_add(v_i_3110_, v___x_3123_);
v_i_3110_ = v___x_3124_;
v_b_3112_ = v___x_3122_;
goto _start;
}
else
{
lean_dec_ref(v_b_3112_);
return v___x_3120_;
}
}
else
{
lean_object* v___x_3126_; 
v___x_3126_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3126_, 0, v_b_3112_);
return v___x_3126_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_flattenStructParams_spec__0___boxed(lean_object* v_as_3127_, lean_object* v_i_3128_, lean_object* v_stop_3129_, lean_object* v_b_3130_, lean_object* v___y_3131_, lean_object* v___y_3132_, lean_object* v___y_3133_, lean_object* v___y_3134_, lean_object* v___y_3135_){
_start:
{
size_t v_i_boxed_3136_; size_t v_stop_boxed_3137_; lean_object* v_res_3138_; 
v_i_boxed_3136_ = lean_unbox_usize(v_i_3128_);
lean_dec(v_i_3128_);
v_stop_boxed_3137_ = lean_unbox_usize(v_stop_3129_);
lean_dec(v_stop_3129_);
v_res_3138_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_flattenStructParams_spec__0(v_as_3127_, v_i_boxed_3136_, v_stop_boxed_3137_, v_b_3130_, v___y_3131_, v___y_3132_, v___y_3133_, v___y_3134_);
lean_dec(v___y_3134_);
lean_dec_ref(v___y_3133_);
lean_dec(v___y_3132_);
lean_dec_ref(v___y_3131_);
lean_dec_ref(v_as_3127_);
return v_res_3138_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_flattenStructParams___lam__0(lean_object* v___x_3139_, lean_object* v_decls_3140_, lean_object* v___y_3141_, lean_object* v___y_3142_, lean_object* v___y_3143_, lean_object* v___y_3144_){
_start:
{
lean_object* v___x_3146_; lean_object* v___x_3147_; uint8_t v___x_3148_; 
v___x_3146_ = lean_mk_empty_array_with_capacity(v___x_3139_);
v___x_3147_ = lean_array_get_size(v_decls_3140_);
v___x_3148_ = lean_nat_dec_lt(v___x_3139_, v___x_3147_);
if (v___x_3148_ == 0)
{
lean_object* v___x_3149_; 
v___x_3149_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3149_, 0, v___x_3146_);
return v___x_3149_;
}
else
{
size_t v___x_3150_; size_t v___x_3151_; lean_object* v___x_3152_; 
v___x_3150_ = ((size_t)0ULL);
v___x_3151_ = lean_usize_of_nat(v___x_3147_);
v___x_3152_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_flattenStructParams_spec__0(v_decls_3140_, v___x_3150_, v___x_3151_, v___x_3146_, v___y_3141_, v___y_3142_, v___y_3143_, v___y_3144_);
return v___x_3152_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_flattenStructParams___lam__0___boxed(lean_object* v___x_3153_, lean_object* v_decls_3154_, lean_object* v___y_3155_, lean_object* v___y_3156_, lean_object* v___y_3157_, lean_object* v___y_3158_, lean_object* v___y_3159_){
_start:
{
lean_object* v_res_3160_; 
v_res_3160_ = l_Lean_Compiler_LCNF_flattenStructParams___lam__0(v___x_3153_, v_decls_3154_, v___y_3155_, v___y_3156_, v___y_3157_, v___y_3158_);
lean_dec(v___y_3158_);
lean_dec_ref(v___y_3157_);
lean_dec(v___y_3156_);
lean_dec_ref(v___y_3155_);
lean_dec_ref(v_decls_3154_);
lean_dec(v___x_3153_);
return v_res_3160_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3228_; lean_object* v___x_3229_; lean_object* v___x_3230_; 
v___x_3228_ = lean_unsigned_to_nat(3697009919u);
v___x_3229_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_));
v___x_3230_ = l_Lean_Name_num___override(v___x_3229_, v___x_3228_);
return v___x_3230_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3232_; lean_object* v___x_3233_; lean_object* v___x_3234_; 
v___x_3232_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_));
v___x_3233_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_);
v___x_3234_ = l_Lean_Name_str___override(v___x_3233_, v___x_3232_);
return v___x_3234_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3236_; lean_object* v___x_3237_; lean_object* v___x_3238_; 
v___x_3236_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_));
v___x_3237_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_);
v___x_3238_ = l_Lean_Name_str___override(v___x_3237_, v___x_3236_);
return v___x_3238_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3239_; lean_object* v___x_3240_; lean_object* v___x_3241_; 
v___x_3239_ = lean_unsigned_to_nat(2u);
v___x_3240_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_);
v___x_3241_ = l_Lean_Name_num___override(v___x_3240_, v___x_3239_);
return v___x_3241_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_3243_; uint8_t v___x_3244_; lean_object* v___x_3245_; lean_object* v___x_3246_; 
v___x_3243_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_));
v___x_3244_ = 1;
v___x_3245_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_);
v___x_3246_ = l_Lean_registerTraceClass(v___x_3243_, v___x_3244_, v___x_3245_);
return v___x_3246_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2____boxed(lean_object* v_a_3247_){
_start:
{
lean_object* v_res_3248_; 
v_res_3248_ = l___private_Lean_Compiler_LCNF_FlattenStructParams_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_FlattenStructParams_3697009919____hygCtx___hyg_2_();
return v_res_3248_;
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
