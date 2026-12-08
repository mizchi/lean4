// Lean compiler output
// Module: Lean.Compiler.LCNF.ToMono
// Imports: public import Lean.Compiler.ImplementedByAttr public import Lean.Compiler.LCNF.InferType public import Lean.Compiler.NoncomputableAttr public import Lean.Compiler.LCNF.MonoTypes import Init.While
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
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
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
lean_object* l_Lean_Compiler_LCNF_instMonadCompilerM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instMonadCompilerM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instInhabitedCode_default__1___redArg();
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instInhabitedAlt_default__1___redArg();
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instInhabitedParam_default___redArg();
lean_object* l_Lean_Compiler_LCNF_eraseParams___redArg(uint8_t, lean_object*, lean_object*);
extern lean_object* l_Lean_Compiler_LCNF_anyExpr;
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_Compiler_LCNF_LCtx_addLetDecl(uint8_t, lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_toMonoType(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamImp___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Compiler_LCNF_isTypeFormerType(lean_object*);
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
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Compiler_LCNF_hasTrivialStructure_x3f(lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_getMonoDecl_x3f___redArg(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t l_Lean_Expr_isErased(lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Compiler_LCNF_Arg_toLetValue___redArg(lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instInhabitedLetValue_default___redArg();
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateLetDeclImp___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkAuxLetDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkCasesOnName(lean_object*);
lean_object* l_Lean_Compiler_getImplementedBy_x3f(lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltImp(uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkParam(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkFreshBinderName___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkLetDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkAuxParam(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkArrow(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_LCtx_addFunDecl(uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Decl_saveMono___redArg(lean_object*, lean_object*);
lean_object* l_Lean_instBEqFVarId_beq___boxed(lean_object*, lean_object*);
lean_object* l_Lean_instHashableFVarId_hash___boxed(lean_object*);
uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instEmptyCollectionFVarIdHashSet;
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Lean_registerTraceClass(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1_spec__2___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Param_toMono___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Param_toMono___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Param_toMono(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Param_toMono___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_argToMono___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqFVarId_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_argToMono___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_argToMono___redArg___closed__0_value;
static const lean_closure_object l_Lean_Compiler_LCNF_argToMono___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instHashableFVarId_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_argToMono___redArg___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_argToMono___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_argToMono___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_argToMono___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_argToMono(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_argToMono___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__1___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_argsToMonoWithFnType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_argsToMonoWithFnType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__0___flat___redArg___usize(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__1___redArg(size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Compiler_LCNF_ctorAppToMono___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_ctorAppToMono___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_ctorAppToMono___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ctorAppToMono(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ctorAppToMono___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__1(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__0;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__1 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__1_value;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__2 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__2_value;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_instMonadCompilerM___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__3 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__3_value;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_instMonadCompilerM___lam__1___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__4 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__4_value;
static lean_once_cell_t l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__5;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__1___redArg___usize(size_t, lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_LetValue_toMono___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Quot"};
static const lean_object* l_Lean_Compiler_LCNF_LetValue_toMono___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_LetValue_toMono___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "mk"};
static const lean_object* l_Lean_Compiler_LCNF_LetValue_toMono___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__1_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_LetValue_toMono___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__0_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_LetValue_toMono___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__2_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__1_value),LEAN_SCALAR_PTR_LITERAL(255, 113, 137, 82, 82, 132, 58, 248)}};
static const lean_object* l_Lean_Compiler_LCNF_LetValue_toMono___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__2_value;
static const lean_string_object l_Lean_Compiler_LCNF_LetValue_toMono___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "lcInv"};
static const lean_object* l_Lean_Compiler_LCNF_LetValue_toMono___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__3_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_LetValue_toMono___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__0_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_LetValue_toMono___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__4_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__3_value),LEAN_SCALAR_PTR_LITERAL(246, 129, 23, 78, 51, 209, 87, 155)}};
static const lean_object* l_Lean_Compiler_LCNF_LetValue_toMono___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__4_value;
static const lean_string_object l_Lean_Compiler_LCNF_LetValue_toMono___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l_Lean_Compiler_LCNF_LetValue_toMono___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__5_value;
static const lean_string_object l_Lean_Compiler_LCNF_LetValue_toMono___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "zero"};
static const lean_object* l_Lean_Compiler_LCNF_LetValue_toMono___closed__6 = (const lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__6_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_LetValue_toMono___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__5_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_LetValue_toMono___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__7_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__6_value),LEAN_SCALAR_PTR_LITERAL(51, 81, 163, 94, 71, 156, 90, 186)}};
static const lean_object* l_Lean_Compiler_LCNF_LetValue_toMono___closed__7 = (const lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__7_value;
static const lean_string_object l_Lean_Compiler_LCNF_LetValue_toMono___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "succ"};
static const lean_object* l_Lean_Compiler_LCNF_LetValue_toMono___closed__8 = (const lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__8_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_LetValue_toMono___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__5_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_LetValue_toMono___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__9_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__8_value),LEAN_SCALAR_PTR_LITERAL(93, 165, 73, 246, 125, 40, 156, 223)}};
static const lean_object* l_Lean_Compiler_LCNF_LetValue_toMono___closed__9 = (const lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__9_value;
static const lean_string_object l_Lean_Compiler_LCNF_LetValue_toMono___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Lean.Compiler.LCNF.ToMono"};
static const lean_object* l_Lean_Compiler_LCNF_LetValue_toMono___closed__10 = (const lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__10_value;
static const lean_string_object l_Lean_Compiler_LCNF_LetValue_toMono___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Lean.Compiler.LCNF.LetValue.toMono"};
static const lean_object* l_Lean_Compiler_LCNF_LetValue_toMono___closed__11 = (const lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__11_value;
static const lean_string_object l_Lean_Compiler_LCNF_LetValue_toMono___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_Compiler_LCNF_LetValue_toMono___closed__12 = (const lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__12_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_LetValue_toMono___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_LetValue_toMono___closed__13;
static const lean_ctor_object l_Lean_Compiler_LCNF_LetValue_toMono___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_LetValue_toMono___closed__14 = (const lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__14_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_LetValue_toMono___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__14_value)}};
static const lean_object* l_Lean_Compiler_LCNF_LetValue_toMono___closed__15 = (const lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__15_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetValue_toMono(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetValue_toMono___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetDecl_toMono(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetDecl_toMono___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "Lean.Compiler.LCNF.mkFieldParamsForComputedFields"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg___usize___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg___usize___closed__0_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg___usize___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg___usize___closed__1;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg___usize(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___redArg___usize___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___redArg___usize___closed__0;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___redArg___usize(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFieldParamsForComputedFields(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFieldParamsForComputedFields___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FunDecl_toMono_spec__0___redArg(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FunDecl_toMono_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_Code_toMono___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "_private.Lean.Compiler.LCNF.Basic.0.Lean.Compiler.LCNF.updateFunImp"};
static const lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__1_value;
static const lean_string_object l_Lean_Compiler_LCNF_Code_toMono___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lean.Compiler.LCNF.Basic"};
static const lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_Code_toMono___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__2;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Lean.Compiler.LCNF.Code.toMono"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_Code_toMono___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__3;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__5_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__5_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__6_value;
static const lean_string_object l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_x"};
static const lean_object* l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__4_value),LEAN_SCALAR_PTR_LITERAL(181, 1, 28, 251, 11, 9, 217, 106)}};
static const lean_object* l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__5_value;
static const lean_string_object l_Lean_Compiler_LCNF_Code_toMono___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "add"};
static const lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__4_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Code_toMono___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__5_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_Code_toMono___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__5_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__4_value),LEAN_SCALAR_PTR_LITERAL(210, 189, 86, 121, 130, 22, 242, 236)}};
static const lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__5_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__5_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_object* l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Int"};
static const lean_object* l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_object* l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__3_value;
static const lean_string_object l_Lean_Compiler_LCNF_Code_toMono___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "UInt8"};
static const lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__6 = (const lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__6_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Code_toMono___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__6_value),LEAN_SCALAR_PTR_LITERAL(144, 254, 64, 72, 7, 99, 197, 218)}};
static const lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__7 = (const lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__7_value;
static const lean_string_object l_Lean_Compiler_LCNF_Code_toMono___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UInt16"};
static const lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__8 = (const lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__8_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Code_toMono___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__8_value),LEAN_SCALAR_PTR_LITERAL(6, 214, 154, 233, 192, 74, 99, 135)}};
static const lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__9 = (const lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__9_value;
static const lean_string_object l_Lean_Compiler_LCNF_Code_toMono___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UInt32"};
static const lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__10 = (const lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__10_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Code_toMono___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__10_value),LEAN_SCALAR_PTR_LITERAL(98, 192, 58, 241, 186, 14, 255, 186)}};
static const lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__11 = (const lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__11_value;
static const lean_string_object l_Lean_Compiler_LCNF_Code_toMono___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UInt64"};
static const lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__12 = (const lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__12_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Code_toMono___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__12_value),LEAN_SCALAR_PTR_LITERAL(58, 113, 45, 150, 103, 228, 0, 41)}};
static const lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__13 = (const lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__13_value;
static const lean_string_object l_Lean_Compiler_LCNF_Code_toMono___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "USize"};
static const lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__14 = (const lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__14_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Code_toMono___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__14_value),LEAN_SCALAR_PTR_LITERAL(109, 217, 26, 131, 232, 198, 207, 245)}};
static const lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__15 = (const lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__15_value;
static const lean_string_object l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Array"};
static const lean_object* l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Code_toMono___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(81, 46, 193, 1, 46, 43, 107, 121)}};
static const lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__16 = (const lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__16_value;
static const lean_string_object l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "ByteArray"};
static const lean_object* l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Code_toMono___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(16, 14, 5, 86, 33, 2, 113, 205)}};
static const lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__17 = (const lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__17_value;
static const lean_string_object l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "FloatArray"};
static const lean_object* l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Code_toMono___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(159, 8, 149, 159, 140, 65, 145, 29)}};
static const lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__18 = (const lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__18_value;
static const lean_string_object l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "String"};
static const lean_object* l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Code_toMono___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(6, 130, 56, 8, 41, 104, 134, 43)}};
static const lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__19 = (const lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__19_value;
static const lean_string_object l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Float"};
static const lean_object* l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Code_toMono___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(56, 69, 114, 85, 163, 177, 220, 67)}};
static const lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__20 = (const lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__20_value;
static const lean_string_object l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Float32"};
static const lean_object* l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Code_toMono___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(246, 232, 182, 48, 64, 193, 160, 231)}};
static const lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__21 = (const lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__21_value;
static const lean_string_object l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Thunk"};
static const lean_object* l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Code_toMono___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(85, 24, 139, 128, 157, 117, 211, 220)}};
static const lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__22 = (const lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__22_value;
static const lean_string_object l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Task"};
static const lean_object* l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Code_toMono___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(189, 131, 95, 48, 7, 243, 177, 18)}};
static const lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__23 = (const lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__23_value;
static const lean_string_object l_Lean_Compiler_LCNF_Code_toMono___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "expected inductive type"};
static const lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__24 = (const lean_object*)&l_Lean_Compiler_LCNF_Code_toMono___closed__24_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_Code_toMono___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Code_toMono___closed__25;
static const lean_string_object l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "assertion violation: c.alts.size == 1\n  "};
static const lean_object* l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__1_value;
static const lean_string_object l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "Lean.Compiler.LCNF.trivialStructToMono"};
static const lean_object* l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__1;
static const lean_string_object l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "assertion violation: ctorName == info.ctorName\n  "};
static const lean_object* l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__2_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__3;
static const lean_string_object l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "assertion violation: info.fieldIdx < ps.size\n  "};
static const lean_object* l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__4_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__5;
static lean_once_cell_t l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3;
static lean_once_cell_t l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__6;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_trivialStructToMono___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__4(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_impl"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__3_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__3_value),LEAN_SCALAR_PTR_LITERAL(130, 78, 106, 49, 240, 167, 66, 80)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "expected constructor"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__1_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__2;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6(lean_object*, uint8_t, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Lean.Compiler.LCNF.casesTaskToMono"};
static const lean_object* l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__1;
static const lean_string_object l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "get"};
static const lean_object* l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__3_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(189, 131, 95, 48, 7, 243, 177, 18)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__4_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__3_value),LEAN_SCALAR_PTR_LITERAL(19, 166, 147, 197, 228, 63, 159, 146)}};
static const lean_object* l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__4_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__5;
static lean_once_cell_t l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesTaskToMono___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Lean.Compiler.LCNF.casesThunkToMono"};
static const lean_object* l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__1;
static const lean_ctor_object l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(85, 24, 139, 128, 157, 117, 211, 220)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__3_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__3_value),LEAN_SCALAR_PTR_LITERAL(27, 110, 84, 99, 226, 14, 63, 127)}};
static const lean_object* l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__3_value;
static const lean_string_object l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "PUnit"};
static const lean_object* l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__6 = (const lean_object*)&l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__6_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__6_value),LEAN_SCALAR_PTR_LITERAL(23, 153, 158, 141, 176, 162, 235, 153)}};
static const lean_object* l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__7 = (const lean_object*)&l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__7_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__8;
static lean_once_cell_t l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__9;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesThunkToMono___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Lean.Compiler.LCNF.casesFloat32ToMono"};
static const lean_object* l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__1;
static const lean_string_object l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "toModel"};
static const lean_object* l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__3_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(246, 232, 182, 48, 64, 193, 160, 231)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__4_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__3_value),LEAN_SCALAR_PTR_LITERAL(100, 9, 102, 51, 239, 149, 150, 6)}};
static const lean_object* l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__4_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Lean.Compiler.LCNF.casesFloatToMono"};
static const lean_object* l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__1;
static const lean_ctor_object l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(56, 69, 114, 85, 163, 177, 220, 67)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__3_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__3_value),LEAN_SCALAR_PTR_LITERAL(34, 196, 85, 139, 247, 89, 238, 57)}};
static const lean_object* l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__3_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__4;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloatToMono___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Lean.Compiler.LCNF.casesStringToMono"};
static const lean_object* l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__1;
static const lean_string_object l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "toByteArray"};
static const lean_object* l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__3_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(6, 130, 56, 8, 41, 104, 134, 43)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__4_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__3_value),LEAN_SCALAR_PTR_LITERAL(162, 189, 23, 98, 222, 233, 190, 57)}};
static const lean_object* l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__4_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesStringToMono___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "Lean.Compiler.LCNF.casesFloatArrayToMono"};
static const lean_object* l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__1;
static const lean_string_object l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "data"};
static const lean_object* l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__3_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(159, 8, 149, 159, 140, 65, 145, 29)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__3_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__3_value),LEAN_SCALAR_PTR_LITERAL(81, 91, 150, 235, 33, 239, 26, 16)}};
static const lean_object* l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__3_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__4;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Lean.Compiler.LCNF.casesByteArrayToMono"};
static const lean_object* l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__1;
static const lean_ctor_object l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(16, 14, 5, 86, 33, 2, 113, 205)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__4_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__3_value),LEAN_SCALAR_PTR_LITERAL(106, 177, 159, 83, 171, 235, 26, 160)}};
static const lean_object* l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__4_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Lean.Compiler.LCNF.casesArrayToMono"};
static const lean_object* l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__1;
static const lean_string_object l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "toList"};
static const lean_object* l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__3_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(81, 46, 193, 1, 46, 43, 107, 121)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__4_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__3_value),LEAN_SCALAR_PTR_LITERAL(236, 208, 194, 233, 254, 64, 157, 114)}};
static const lean_object* l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__4_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__6;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesArrayToMono___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Lean.Compiler.LCNF.casesUIntToMono"};
static const lean_object* l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__2;
static const lean_string_object l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "toBitVec"};
static const lean_object* l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__4_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesUIntToMono___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__1;
static const lean_string_object l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "natZero"};
static const lean_object* l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(64, 77, 91, 107, 150, 196, 51, 157)}};
static const lean_object* l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__1_value;
static const lean_string_object l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "intZero"};
static const lean_object* l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__4_value),LEAN_SCALAR_PTR_LITERAL(175, 223, 173, 123, 47, 34, 50, 67)}};
static const lean_object* l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__5_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__6;
static const lean_string_object l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ofNat"};
static const lean_object* l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__7 = (const lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__7_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__8_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__7_value),LEAN_SCALAR_PTR_LITERAL(192, 66, 133, 102, 95, 170, 134, 92)}};
static const lean_object* l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__8 = (const lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__8_value;
static const lean_string_object l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "isNeg"};
static const lean_object* l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__9 = (const lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__9_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__9_value),LEAN_SCALAR_PTR_LITERAL(104, 77, 119, 5, 20, 206, 20, 211)}};
static const lean_object* l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__10 = (const lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__10_value;
static const lean_string_object l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Bool"};
static const lean_object* l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__5_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__5_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_object* l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__6 = (const lean_object*)&l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__6_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__7;
static const lean_string_object l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "decLt"};
static const lean_object* l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__11 = (const lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__11_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__12_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__12_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__11_value),LEAN_SCALAR_PTR_LITERAL(168, 105, 33, 134, 172, 206, 181, 195)}};
static const lean_object* l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__12 = (const lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__12_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "negSucc"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__1_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__0_value),LEAN_SCALAR_PTR_LITERAL(181, 236, 205, 0, 179, 53, 99, 201)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "natAbs"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__2_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__3_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__2_value),LEAN_SCALAR_PTR_LITERAL(255, 186, 174, 182, 213, 167, 94, 168)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__9 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__9_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__5_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__10_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__9_value),LEAN_SCALAR_PTR_LITERAL(117, 151, 161, 190, 111, 237, 188, 218)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__10 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__10_value;
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "abs"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__4_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__4_value),LEAN_SCALAR_PTR_LITERAL(11, 180, 28, 55, 197, 20, 206, 35)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "one"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__3_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__3_value),LEAN_SCALAR_PTR_LITERAL(167, 166, 239, 19, 130, 98, 40, 185)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "sub"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__7_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__5_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__8_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__7_value),LEAN_SCALAR_PTR_LITERAL(9, 137, 41, 185, 216, 152, 145, 196)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__8 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__8_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__5_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__1_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__0_value),LEAN_SCALAR_PTR_LITERAL(22, 245, 194, 28, 184, 9, 113, 128)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesIntToMono___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__6_value),LEAN_SCALAR_PTR_LITERAL(147, 155, 141, 233, 87, 0, 52, 207)}};
static const lean_object* l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__2_value;
static const lean_string_object l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "isZero"};
static const lean_object* l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__3_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__3_value),LEAN_SCALAR_PTR_LITERAL(65, 194, 46, 57, 180, 54, 219, 130)}};
static const lean_object* l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__4_value;
static const lean_string_object l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "decEq"};
static const lean_object* l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__8 = (const lean_object*)&l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__8_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_LetValue_toMono___closed__5_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__9_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__8_value),LEAN_SCALAR_PTR_LITERAL(13, 188, 70, 193, 211, 173, 121, 176)}};
static const lean_object* l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__9 = (const lean_object*)&l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__9_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesNatToMono___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Code_toMono(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_toMono(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_toMono___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesNatToMono___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesUIntToMono___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloatToMono___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesStringToMono___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesArrayToMono___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesTaskToMono___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesIntToMono___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesThunkToMono___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_trivialStructToMono___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Code_toMono___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_trivialStructToMono(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_trivialStructToMono___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesTaskToMono(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesTaskToMono___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesThunkToMono(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesThunkToMono___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloat32ToMono(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloat32ToMono___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloatToMono(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloatToMono___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesStringToMono(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesStringToMono___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloatArrayToMono(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloatArrayToMono___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesByteArrayToMono(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesByteArrayToMono___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesArrayToMono(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesArrayToMono___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesUIntToMono(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesUIntToMono___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesIntToMono(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesIntToMono___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesNatToMono(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesNatToMono___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FunDecl_toMono_spec__0(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FunDecl_toMono_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_Decl_toMono_go_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_Decl_toMono_go_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_Decl_toMono_go_spec__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_Decl_toMono_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_Decl_toMono_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_Code_toMono___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_Decl_toMono_go___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_Decl_toMono_go___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_Decl_toMono_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_Decl_toMono_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_toMono(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_toMono___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_toMono_spec__0(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_toMono_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_toMono___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_toMono___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_toMono___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_toMono___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_toMono___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_toMono___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_toMono___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "toMono"};
static const lean_object* l_Lean_Compiler_LCNF_toMono___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_toMono___closed__1_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_toMono___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_toMono___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 72, 84, 185, 246, 162, 165, 228)}};
static const lean_object* l_Lean_Compiler_LCNF_toMono___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_toMono___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_toMono___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 8, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_toMono___closed__2_value),((lean_object*)&l_Lean_Compiler_LCNF_toMono___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 1, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Compiler_LCNF_toMono___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_toMono___closed__3_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_toMono = (const lean_object*)&l_Lean_Compiler_LCNF_toMono___closed__3_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Compiler"};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(253, 55, 142, 128, 91, 63, 88, 28)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_toMono___closed__1_value),LEAN_SCALAR_PTR_LITERAL(209, 219, 170, 209, 222, 12, 94, 82)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(72, 245, 227, 28, 172, 102, 215, 20)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LCNF"};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(225, 25, 15, 1, 146, 18, 87, 58)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "ToMono"};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(206, 213, 106, 42, 86, 241, 124, 56)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(247, 243, 51, 59, 0, 163, 178, 192)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(138, 36, 50, 250, 127, 60, 38, 40)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(88, 144, 253, 182, 89, 128, 119, 217)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(145, 161, 241, 253, 80, 60, 193, 46)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(104, 59, 249, 219, 158, 31, 128, 205)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(25, 27, 53, 217, 235, 25, 86, 66)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(252, 41, 14, 40, 231, 191, 209, 206)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(166, 25, 250, 149, 42, 149, 98, 101)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(111, 16, 206, 127, 24, 211, 135, 93)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(120, 134, 59, 125, 71, 39, 210, 179)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),((lean_object*)(((size_t)(1770774466) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(203, 42, 10, 85, 186, 109, 216, 155)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(48, 197, 191, 160, 255, 168, 81, 88)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(52, 210, 128, 230, 105, 208, 140, 127)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value),((lean_object*)(((size_t)(2) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(141, 169, 189, 240, 156, 89, 230, 119)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_x_1_, lean_object* v_x_2_){
_start:
{
if (lean_obj_tag(v_x_2_) == 0)
{
return v_x_1_;
}
else
{
lean_object* v_key_3_; lean_object* v_value_4_; lean_object* v_tail_5_; lean_object* v___x_7_; uint8_t v_isShared_8_; uint8_t v_isSharedCheck_28_; 
v_key_3_ = lean_ctor_get(v_x_2_, 0);
v_value_4_ = lean_ctor_get(v_x_2_, 1);
v_tail_5_ = lean_ctor_get(v_x_2_, 2);
v_isSharedCheck_28_ = !lean_is_exclusive(v_x_2_);
if (v_isSharedCheck_28_ == 0)
{
v___x_7_ = v_x_2_;
v_isShared_8_ = v_isSharedCheck_28_;
goto v_resetjp_6_;
}
else
{
lean_inc(v_tail_5_);
lean_inc(v_value_4_);
lean_inc(v_key_3_);
lean_dec(v_x_2_);
v___x_7_ = lean_box(0);
v_isShared_8_ = v_isSharedCheck_28_;
goto v_resetjp_6_;
}
v_resetjp_6_:
{
lean_object* v___x_9_; uint64_t v___x_10_; uint64_t v___x_11_; uint64_t v___x_12_; uint64_t v_fold_13_; uint64_t v___x_14_; uint64_t v___x_15_; uint64_t v___x_16_; size_t v___x_17_; size_t v___x_18_; size_t v___x_19_; size_t v___x_20_; size_t v___x_21_; lean_object* v___x_22_; lean_object* v___x_24_; 
v___x_9_ = lean_array_get_size(v_x_1_);
v___x_10_ = l_Lean_instHashableFVarId_hash(v_key_3_);
v___x_11_ = 32ULL;
v___x_12_ = lean_uint64_shift_right(v___x_10_, v___x_11_);
v_fold_13_ = lean_uint64_xor(v___x_10_, v___x_12_);
v___x_14_ = 16ULL;
v___x_15_ = lean_uint64_shift_right(v_fold_13_, v___x_14_);
v___x_16_ = lean_uint64_xor(v_fold_13_, v___x_15_);
v___x_17_ = lean_uint64_to_usize(v___x_16_);
v___x_18_ = lean_usize_of_nat(v___x_9_);
v___x_19_ = ((size_t)1ULL);
v___x_20_ = lean_usize_sub(v___x_18_, v___x_19_);
v___x_21_ = lean_usize_land(v___x_17_, v___x_20_);
v___x_22_ = lean_array_uget_borrowed(v_x_1_, v___x_21_);
lean_inc(v___x_22_);
if (v_isShared_8_ == 0)
{
lean_ctor_set(v___x_7_, 2, v___x_22_);
v___x_24_ = v___x_7_;
goto v_reusejp_23_;
}
else
{
lean_object* v_reuseFailAlloc_27_; 
v_reuseFailAlloc_27_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_27_, 0, v_key_3_);
lean_ctor_set(v_reuseFailAlloc_27_, 1, v_value_4_);
lean_ctor_set(v_reuseFailAlloc_27_, 2, v___x_22_);
v___x_24_ = v_reuseFailAlloc_27_;
goto v_reusejp_23_;
}
v_reusejp_23_:
{
lean_object* v___x_25_; 
v___x_25_ = lean_array_uset(v_x_1_, v___x_21_, v___x_24_);
v_x_1_ = v___x_25_;
v_x_2_ = v_tail_5_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1_spec__2___redArg___usize(size_t v_i_29_, lean_object* v_source_30_, lean_object* v_target_31_){
_start:
{
size_t v___x_32_; uint8_t v___x_33_; 
v___x_32_ = lean_array_size(v_source_30_);
v___x_33_ = lean_usize_dec_lt(v_i_29_, v___x_32_);
if (v___x_33_ == 0)
{
lean_dec_ref(v_source_30_);
return v_target_31_;
}
else
{
lean_object* v_es_34_; lean_object* v___x_35_; lean_object* v_source_36_; lean_object* v_target_37_; size_t v___x_38_; size_t v___x_39_; 
v_es_34_ = lean_array_uget(v_source_30_, v_i_29_);
v___x_35_ = lean_box(0);
v_source_36_ = lean_array_uset(v_source_30_, v_i_29_, v___x_35_);
v_target_37_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1_spec__2_spec__3___redArg(v_target_31_, v_es_34_);
v___x_38_ = ((size_t)1ULL);
v___x_39_ = lean_usize_add(v_i_29_, v___x_38_);
v_i_29_ = v___x_39_;
v_source_30_ = v_source_36_;
v_target_31_ = v_target_37_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1_spec__2___redArg(lean_object* v_i_41_, lean_object* v_source_42_, lean_object* v_target_43_){
_start:
{
uint8_t v___x_44_; 
v___x_44_ = lean_is_scalar(v_i_41_);
if (v___x_44_ == 0)
{
lean_object* v___x_45_; uint8_t v___x_46_; 
v___x_45_ = lean_array_get_size(v_source_42_);
v___x_46_ = lean_nat_dec_lt(v_i_41_, v___x_45_);
if (v___x_46_ == 0)
{
lean_dec_ref(v_source_42_);
lean_dec(v_i_41_);
return v_target_43_;
}
else
{
lean_object* v_es_47_; lean_object* v___x_48_; lean_object* v_source_49_; lean_object* v_target_50_; lean_object* v___x_51_; lean_object* v___x_52_; 
v_es_47_ = lean_array_fget(v_source_42_, v_i_41_);
v___x_48_ = lean_box(0);
v_source_49_ = lean_array_fset(v_source_42_, v_i_41_, v___x_48_);
v_target_50_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1_spec__2_spec__3___redArg(v_target_43_, v_es_47_);
v___x_51_ = lean_unsigned_to_nat(1u);
v___x_52_ = lean_nat_add(v_i_41_, v___x_51_);
lean_dec(v_i_41_);
v_i_41_ = v___x_52_;
v_source_42_ = v_source_49_;
v_target_43_ = v_target_50_;
goto _start;
}
}
else
{
size_t v___x_54_; lean_object* v___x_55_; 
v___x_54_ = lean_usize_of_nat(v_i_41_);
lean_dec(v_i_41_);
v___x_55_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1_spec__2___redArg___usize(v___x_54_, v_source_42_, v_target_43_);
return v___x_55_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_i_56_, lean_object* v_source_57_, lean_object* v_target_58_){
_start:
{
size_t v_i_boxed_59_; lean_object* v_res_60_; 
v_i_boxed_59_ = lean_unbox_usize(v_i_56_);
lean_dec(v_i_56_);
v_res_60_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1_spec__2___redArg___usize(v_i_boxed_59_, v_source_57_, v_target_58_);
return v_res_60_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1___redArg(lean_object* v_data_61_){
_start:
{
lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v_nbuckets_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; 
v___x_62_ = lean_array_get_size(v_data_61_);
v___x_63_ = lean_unsigned_to_nat(2u);
v_nbuckets_64_ = lean_nat_mul(v___x_62_, v___x_63_);
v___x_65_ = lean_unsigned_to_nat(0u);
v___x_66_ = lean_box(0);
v___x_67_ = lean_mk_array(v_nbuckets_64_, v___x_66_);
v___x_68_ = lean_array_propagate_mark(v_data_61_, v___x_67_);
v___x_69_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1_spec__2___redArg(v___x_65_, v_data_61_, v___x_68_);
return v___x_69_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__0___redArg(lean_object* v_a_70_, lean_object* v_x_71_){
_start:
{
if (lean_obj_tag(v_x_71_) == 0)
{
uint8_t v___x_72_; 
v___x_72_ = 0;
return v___x_72_;
}
else
{
lean_object* v_key_73_; lean_object* v_tail_74_; uint8_t v___x_75_; 
v_key_73_ = lean_ctor_get(v_x_71_, 0);
v_tail_74_ = lean_ctor_get(v_x_71_, 2);
v___x_75_ = l_Lean_instBEqFVarId_beq(v_key_73_, v_a_70_);
if (v___x_75_ == 0)
{
v_x_71_ = v_tail_74_;
goto _start;
}
else
{
return v___x_75_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__0___redArg___boxed(lean_object* v_a_77_, lean_object* v_x_78_){
_start:
{
uint8_t v_res_79_; lean_object* v_r_80_; 
v_res_79_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__0___redArg(v_a_77_, v_x_78_);
lean_dec(v_x_78_);
lean_dec(v_a_77_);
v_r_80_ = lean_box(v_res_79_);
return v_r_80_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0___redArg(lean_object* v_m_81_, lean_object* v_a_82_, lean_object* v_b_83_){
_start:
{
lean_object* v_size_84_; lean_object* v_buckets_85_; lean_object* v___x_86_; uint64_t v___x_87_; uint64_t v___x_88_; uint64_t v___x_89_; uint64_t v_fold_90_; uint64_t v___x_91_; uint64_t v___x_92_; uint64_t v___x_93_; size_t v___x_94_; size_t v___x_95_; size_t v___x_96_; size_t v___x_97_; size_t v___x_98_; lean_object* v_bkt_99_; uint8_t v___x_100_; 
v_size_84_ = lean_ctor_get(v_m_81_, 0);
v_buckets_85_ = lean_ctor_get(v_m_81_, 1);
v___x_86_ = lean_array_get_size(v_buckets_85_);
v___x_87_ = l_Lean_instHashableFVarId_hash(v_a_82_);
v___x_88_ = 32ULL;
v___x_89_ = lean_uint64_shift_right(v___x_87_, v___x_88_);
v_fold_90_ = lean_uint64_xor(v___x_87_, v___x_89_);
v___x_91_ = 16ULL;
v___x_92_ = lean_uint64_shift_right(v_fold_90_, v___x_91_);
v___x_93_ = lean_uint64_xor(v_fold_90_, v___x_92_);
v___x_94_ = lean_uint64_to_usize(v___x_93_);
v___x_95_ = lean_usize_of_nat(v___x_86_);
v___x_96_ = ((size_t)1ULL);
v___x_97_ = lean_usize_sub(v___x_95_, v___x_96_);
v___x_98_ = lean_usize_land(v___x_94_, v___x_97_);
v_bkt_99_ = lean_array_uget_borrowed(v_buckets_85_, v___x_98_);
v___x_100_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__0___redArg(v_a_82_, v_bkt_99_);
if (v___x_100_ == 0)
{
lean_object* v___x_102_; uint8_t v_isShared_103_; uint8_t v_isSharedCheck_121_; 
lean_inc_ref(v_buckets_85_);
lean_inc(v_size_84_);
v_isSharedCheck_121_ = !lean_is_exclusive(v_m_81_);
if (v_isSharedCheck_121_ == 0)
{
lean_object* v_unused_122_; lean_object* v_unused_123_; 
v_unused_122_ = lean_ctor_get(v_m_81_, 1);
lean_dec(v_unused_122_);
v_unused_123_ = lean_ctor_get(v_m_81_, 0);
lean_dec(v_unused_123_);
v___x_102_ = v_m_81_;
v_isShared_103_ = v_isSharedCheck_121_;
goto v_resetjp_101_;
}
else
{
lean_dec(v_m_81_);
v___x_102_ = lean_box(0);
v_isShared_103_ = v_isSharedCheck_121_;
goto v_resetjp_101_;
}
v_resetjp_101_:
{
lean_object* v___x_104_; lean_object* v_size_x27_105_; lean_object* v___x_106_; lean_object* v_buckets_x27_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; uint8_t v___x_113_; 
v___x_104_ = lean_unsigned_to_nat(1u);
v_size_x27_105_ = lean_nat_add(v_size_84_, v___x_104_);
lean_dec(v_size_84_);
lean_inc(v_bkt_99_);
v___x_106_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_106_, 0, v_a_82_);
lean_ctor_set(v___x_106_, 1, v_b_83_);
lean_ctor_set(v___x_106_, 2, v_bkt_99_);
v_buckets_x27_107_ = lean_array_uset(v_buckets_85_, v___x_98_, v___x_106_);
v___x_108_ = lean_unsigned_to_nat(4u);
v___x_109_ = lean_nat_mul(v_size_x27_105_, v___x_108_);
v___x_110_ = lean_unsigned_to_nat(3u);
v___x_111_ = lean_nat_div(v___x_109_, v___x_110_);
lean_dec(v___x_109_);
v___x_112_ = lean_array_get_size(v_buckets_x27_107_);
v___x_113_ = lean_nat_dec_le(v___x_111_, v___x_112_);
lean_dec(v___x_111_);
if (v___x_113_ == 0)
{
lean_object* v_val_114_; lean_object* v___x_116_; 
v_val_114_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1___redArg(v_buckets_x27_107_);
if (v_isShared_103_ == 0)
{
lean_ctor_set(v___x_102_, 1, v_val_114_);
lean_ctor_set(v___x_102_, 0, v_size_x27_105_);
v___x_116_ = v___x_102_;
goto v_reusejp_115_;
}
else
{
lean_object* v_reuseFailAlloc_117_; 
v_reuseFailAlloc_117_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_117_, 0, v_size_x27_105_);
lean_ctor_set(v_reuseFailAlloc_117_, 1, v_val_114_);
v___x_116_ = v_reuseFailAlloc_117_;
goto v_reusejp_115_;
}
v_reusejp_115_:
{
return v___x_116_;
}
}
else
{
lean_object* v___x_119_; 
if (v_isShared_103_ == 0)
{
lean_ctor_set(v___x_102_, 1, v_buckets_x27_107_);
lean_ctor_set(v___x_102_, 0, v_size_x27_105_);
v___x_119_ = v___x_102_;
goto v_reusejp_118_;
}
else
{
lean_object* v_reuseFailAlloc_120_; 
v_reuseFailAlloc_120_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_120_, 0, v_size_x27_105_);
lean_ctor_set(v_reuseFailAlloc_120_, 1, v_buckets_x27_107_);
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
else
{
lean_dec(v_b_83_);
lean_dec(v_a_82_);
return v_m_81_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Param_toMono___redArg(lean_object* v_param_124_, lean_object* v_a_125_, lean_object* v_a_126_, lean_object* v_a_127_, lean_object* v_a_128_){
_start:
{
lean_object* v_fvarId_130_; lean_object* v_type_131_; lean_object* v___y_133_; lean_object* v___y_134_; lean_object* v___y_135_; uint8_t v___x_148_; 
v_fvarId_130_ = lean_ctor_get(v_param_124_, 0);
v_type_131_ = lean_ctor_get(v_param_124_, 2);
lean_inc_ref(v_type_131_);
v___x_148_ = l_Lean_Compiler_LCNF_isTypeFormerType(v_type_131_);
if (v___x_148_ == 0)
{
v___y_133_ = v_a_126_;
v___y_134_ = v_a_127_;
v___y_135_ = v_a_128_;
goto v___jp_132_;
}
else
{
lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; 
v___x_149_ = lean_st_ref_take(v_a_125_);
v___x_150_ = lean_box(0);
lean_inc(v_fvarId_130_);
v___x_151_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0___redArg(v___x_149_, v_fvarId_130_, v___x_150_);
v___x_152_ = lean_st_ref_put(v_a_125_, v___x_151_);
v___y_133_ = v_a_126_;
v___y_134_ = v_a_127_;
v___y_135_ = v_a_128_;
goto v___jp_132_;
}
v___jp_132_:
{
lean_object* v___x_136_; 
lean_inc_ref(v_type_131_);
v___x_136_ = l_Lean_Compiler_LCNF_toMonoType(v_type_131_, v___y_134_, v___y_135_);
if (lean_obj_tag(v___x_136_) == 0)
{
lean_object* v_a_137_; uint8_t v___x_138_; lean_object* v___x_139_; 
v_a_137_ = lean_ctor_get(v___x_136_, 0);
lean_inc(v_a_137_);
lean_dec_ref_known(v___x_136_, 1);
v___x_138_ = 0;
v___x_139_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamImp___redArg(v___x_138_, v_param_124_, v_a_137_, v___y_133_);
return v___x_139_;
}
else
{
lean_object* v_a_140_; lean_object* v___x_142_; uint8_t v_isShared_143_; uint8_t v_isSharedCheck_147_; 
lean_dec_ref(v_param_124_);
v_a_140_ = lean_ctor_get(v___x_136_, 0);
v_isSharedCheck_147_ = !lean_is_exclusive(v___x_136_);
if (v_isSharedCheck_147_ == 0)
{
v___x_142_ = v___x_136_;
v_isShared_143_ = v_isSharedCheck_147_;
goto v_resetjp_141_;
}
else
{
lean_inc(v_a_140_);
lean_dec(v___x_136_);
v___x_142_ = lean_box(0);
v_isShared_143_ = v_isSharedCheck_147_;
goto v_resetjp_141_;
}
v_resetjp_141_:
{
lean_object* v___x_145_; 
if (v_isShared_143_ == 0)
{
v___x_145_ = v___x_142_;
goto v_reusejp_144_;
}
else
{
lean_object* v_reuseFailAlloc_146_; 
v_reuseFailAlloc_146_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_146_, 0, v_a_140_);
v___x_145_ = v_reuseFailAlloc_146_;
goto v_reusejp_144_;
}
v_reusejp_144_:
{
return v___x_145_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Param_toMono___redArg___boxed(lean_object* v_param_153_, lean_object* v_a_154_, lean_object* v_a_155_, lean_object* v_a_156_, lean_object* v_a_157_, lean_object* v_a_158_){
_start:
{
lean_object* v_res_159_; 
v_res_159_ = l_Lean_Compiler_LCNF_Param_toMono___redArg(v_param_153_, v_a_154_, v_a_155_, v_a_156_, v_a_157_);
lean_dec(v_a_157_);
lean_dec_ref(v_a_156_);
lean_dec(v_a_155_);
lean_dec(v_a_154_);
return v_res_159_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Param_toMono(lean_object* v_param_160_, lean_object* v_a_161_, lean_object* v_a_162_, lean_object* v_a_163_, lean_object* v_a_164_, lean_object* v_a_165_){
_start:
{
lean_object* v___x_167_; 
v___x_167_ = l_Lean_Compiler_LCNF_Param_toMono___redArg(v_param_160_, v_a_161_, v_a_163_, v_a_164_, v_a_165_);
return v___x_167_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Param_toMono___boxed(lean_object* v_param_168_, lean_object* v_a_169_, lean_object* v_a_170_, lean_object* v_a_171_, lean_object* v_a_172_, lean_object* v_a_173_, lean_object* v_a_174_){
_start:
{
lean_object* v_res_175_; 
v_res_175_ = l_Lean_Compiler_LCNF_Param_toMono(v_param_168_, v_a_169_, v_a_170_, v_a_171_, v_a_172_, v_a_173_);
lean_dec(v_a_173_);
lean_dec_ref(v_a_172_);
lean_dec(v_a_171_);
lean_dec_ref(v_a_170_);
lean_dec(v_a_169_);
return v_res_175_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0(lean_object* v_00_u03b2_176_, lean_object* v_m_177_, lean_object* v_a_178_, lean_object* v_b_179_){
_start:
{
lean_object* v___x_180_; 
v___x_180_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0___redArg(v_m_177_, v_a_178_, v_b_179_);
return v___x_180_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__0(lean_object* v_00_u03b2_181_, lean_object* v_a_182_, lean_object* v_x_183_){
_start:
{
uint8_t v___x_184_; 
v___x_184_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__0___redArg(v_a_182_, v_x_183_);
return v___x_184_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__0___boxed(lean_object* v_00_u03b2_185_, lean_object* v_a_186_, lean_object* v_x_187_){
_start:
{
uint8_t v_res_188_; lean_object* v_r_189_; 
v_res_188_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__0(v_00_u03b2_185_, v_a_186_, v_x_187_);
lean_dec(v_x_187_);
lean_dec(v_a_186_);
v_r_189_ = lean_box(v_res_188_);
return v_r_189_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1(lean_object* v_00_u03b2_190_, lean_object* v_data_191_){
_start:
{
lean_object* v___x_192_; 
v___x_192_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1___redArg(v_data_191_);
return v___x_192_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_193_, lean_object* v_i_194_, lean_object* v_source_195_, lean_object* v_target_196_){
_start:
{
lean_object* v___x_197_; 
v___x_197_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1_spec__2___redArg(v_i_194_, v_source_195_, v_target_196_);
return v___x_197_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_198_, lean_object* v_x_199_, lean_object* v_x_200_){
_start:
{
lean_object* v___x_201_; 
v___x_201_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__1_spec__2_spec__3___redArg(v_x_199_, v_x_200_);
return v___x_201_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_argToMono___redArg(lean_object* v_arg_204_, lean_object* v_a_205_){
_start:
{
if (lean_obj_tag(v_arg_204_) == 1)
{
lean_object* v_fvarId_207_; lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; uint8_t v___x_211_; 
v_fvarId_207_ = lean_ctor_get(v_arg_204_, 0);
v___x_208_ = ((lean_object*)(l_Lean_Compiler_LCNF_argToMono___redArg___closed__0));
v___x_209_ = ((lean_object*)(l_Lean_Compiler_LCNF_argToMono___redArg___closed__1));
v___x_210_ = lean_st_ref_get(v_a_205_);
lean_inc(v_fvarId_207_);
v___x_211_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v___x_208_, v___x_209_, v___x_210_, v_fvarId_207_);
lean_dec(v___x_210_);
if (v___x_211_ == 0)
{
lean_object* v___x_212_; 
v___x_212_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_212_, 0, v_arg_204_);
return v___x_212_;
}
else
{
lean_object* v___x_214_; uint8_t v_isShared_215_; uint8_t v_isSharedCheck_220_; 
v_isSharedCheck_220_ = !lean_is_exclusive(v_arg_204_);
if (v_isSharedCheck_220_ == 0)
{
lean_object* v_unused_221_; 
v_unused_221_ = lean_ctor_get(v_arg_204_, 0);
lean_dec(v_unused_221_);
v___x_214_ = v_arg_204_;
v_isShared_215_ = v_isSharedCheck_220_;
goto v_resetjp_213_;
}
else
{
lean_dec(v_arg_204_);
v___x_214_ = lean_box(0);
v_isShared_215_ = v_isSharedCheck_220_;
goto v_resetjp_213_;
}
v_resetjp_213_:
{
lean_object* v___x_216_; lean_object* v___x_218_; 
v___x_216_ = lean_box(0);
if (v_isShared_215_ == 0)
{
lean_ctor_set_tag(v___x_214_, 0);
lean_ctor_set(v___x_214_, 0, v___x_216_);
v___x_218_ = v___x_214_;
goto v_reusejp_217_;
}
else
{
lean_object* v_reuseFailAlloc_219_; 
v_reuseFailAlloc_219_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_219_, 0, v___x_216_);
v___x_218_ = v_reuseFailAlloc_219_;
goto v_reusejp_217_;
}
v_reusejp_217_:
{
return v___x_218_;
}
}
}
}
else
{
lean_object* v___x_222_; lean_object* v___x_223_; 
lean_dec(v_arg_204_);
v___x_222_ = lean_box(0);
v___x_223_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_223_, 0, v___x_222_);
return v___x_223_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_argToMono___redArg___boxed(lean_object* v_arg_224_, lean_object* v_a_225_, lean_object* v_a_226_){
_start:
{
lean_object* v_res_227_; 
v_res_227_ = l_Lean_Compiler_LCNF_argToMono___redArg(v_arg_224_, v_a_225_);
lean_dec(v_a_225_);
return v_res_227_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_argToMono(lean_object* v_arg_228_, lean_object* v_a_229_, lean_object* v_a_230_, lean_object* v_a_231_, lean_object* v_a_232_, lean_object* v_a_233_){
_start:
{
if (lean_obj_tag(v_arg_228_) == 1)
{
lean_object* v_fvarId_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; uint8_t v___x_239_; 
v_fvarId_235_ = lean_ctor_get(v_arg_228_, 0);
v___x_236_ = ((lean_object*)(l_Lean_Compiler_LCNF_argToMono___redArg___closed__0));
v___x_237_ = ((lean_object*)(l_Lean_Compiler_LCNF_argToMono___redArg___closed__1));
v___x_238_ = lean_st_ref_get(v_a_229_);
lean_inc(v_fvarId_235_);
v___x_239_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v___x_236_, v___x_237_, v___x_238_, v_fvarId_235_);
lean_dec(v___x_238_);
if (v___x_239_ == 0)
{
lean_object* v___x_240_; 
v___x_240_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_240_, 0, v_arg_228_);
return v___x_240_;
}
else
{
lean_object* v___x_242_; uint8_t v_isShared_243_; uint8_t v_isSharedCheck_248_; 
v_isSharedCheck_248_ = !lean_is_exclusive(v_arg_228_);
if (v_isSharedCheck_248_ == 0)
{
lean_object* v_unused_249_; 
v_unused_249_ = lean_ctor_get(v_arg_228_, 0);
lean_dec(v_unused_249_);
v___x_242_ = v_arg_228_;
v_isShared_243_ = v_isSharedCheck_248_;
goto v_resetjp_241_;
}
else
{
lean_dec(v_arg_228_);
v___x_242_ = lean_box(0);
v_isShared_243_ = v_isSharedCheck_248_;
goto v_resetjp_241_;
}
v_resetjp_241_:
{
lean_object* v___x_244_; lean_object* v___x_246_; 
v___x_244_ = lean_box(0);
if (v_isShared_243_ == 0)
{
lean_ctor_set_tag(v___x_242_, 0);
lean_ctor_set(v___x_242_, 0, v___x_244_);
v___x_246_ = v___x_242_;
goto v_reusejp_245_;
}
else
{
lean_object* v_reuseFailAlloc_247_; 
v_reuseFailAlloc_247_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_247_, 0, v___x_244_);
v___x_246_ = v_reuseFailAlloc_247_;
goto v_reusejp_245_;
}
v_reusejp_245_:
{
return v___x_246_;
}
}
}
}
else
{
lean_object* v___x_250_; lean_object* v___x_251_; 
lean_dec(v_arg_228_);
v___x_250_ = lean_box(0);
v___x_251_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_251_, 0, v___x_250_);
return v___x_251_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_argToMono___boxed(lean_object* v_arg_252_, lean_object* v_a_253_, lean_object* v_a_254_, lean_object* v_a_255_, lean_object* v_a_256_, lean_object* v_a_257_, lean_object* v_a_258_){
_start:
{
lean_object* v_res_259_; 
v_res_259_ = l_Lean_Compiler_LCNF_argToMono(v_arg_252_, v_a_253_, v_a_254_, v_a_255_, v_a_256_, v_a_257_);
lean_dec(v_a_257_);
lean_dec_ref(v_a_256_);
lean_dec(v_a_255_);
lean_dec_ref(v_a_254_);
lean_dec(v_a_253_);
return v_res_259_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__0___redArg(lean_object* v_m_260_, lean_object* v_a_261_){
_start:
{
lean_object* v_buckets_262_; lean_object* v___x_263_; uint64_t v___x_264_; uint64_t v___x_265_; uint64_t v___x_266_; uint64_t v_fold_267_; uint64_t v___x_268_; uint64_t v___x_269_; uint64_t v___x_270_; size_t v___x_271_; size_t v___x_272_; size_t v___x_273_; size_t v___x_274_; size_t v___x_275_; lean_object* v___x_276_; uint8_t v___x_277_; 
v_buckets_262_ = lean_ctor_get(v_m_260_, 1);
v___x_263_ = lean_array_get_size(v_buckets_262_);
v___x_264_ = l_Lean_instHashableFVarId_hash(v_a_261_);
v___x_265_ = 32ULL;
v___x_266_ = lean_uint64_shift_right(v___x_264_, v___x_265_);
v_fold_267_ = lean_uint64_xor(v___x_264_, v___x_266_);
v___x_268_ = 16ULL;
v___x_269_ = lean_uint64_shift_right(v_fold_267_, v___x_268_);
v___x_270_ = lean_uint64_xor(v_fold_267_, v___x_269_);
v___x_271_ = lean_uint64_to_usize(v___x_270_);
v___x_272_ = lean_usize_of_nat(v___x_263_);
v___x_273_ = ((size_t)1ULL);
v___x_274_ = lean_usize_sub(v___x_272_, v___x_273_);
v___x_275_ = lean_usize_land(v___x_271_, v___x_274_);
v___x_276_ = lean_array_uget_borrowed(v_buckets_262_, v___x_275_);
v___x_277_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Param_toMono_spec__0_spec__0___redArg(v_a_261_, v___x_276_);
return v___x_277_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__0___redArg___boxed(lean_object* v_m_278_, lean_object* v_a_279_){
_start:
{
uint8_t v_res_280_; lean_object* v_r_281_; 
v_res_280_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__0___redArg(v_m_278_, v_a_279_);
lean_dec(v_a_279_);
lean_dec_ref(v_m_278_);
v_r_281_ = lean_box(v_res_280_);
return v_r_281_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__1___redArg(lean_object* v_as_282_, size_t v_sz_283_, size_t v_i_284_, lean_object* v_b_285_, lean_object* v___y_286_){
_start:
{
uint8_t v___x_288_; 
v___x_288_ = lean_usize_dec_lt(v_i_284_, v_sz_283_);
if (v___x_288_ == 0)
{
lean_object* v___x_289_; 
v___x_289_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_289_, 0, v_b_285_);
return v___x_289_;
}
else
{
lean_object* v_fst_290_; lean_object* v_snd_291_; lean_object* v___x_293_; uint8_t v_isShared_294_; uint8_t v_isSharedCheck_331_; 
v_fst_290_ = lean_ctor_get(v_b_285_, 0);
v_snd_291_ = lean_ctor_get(v_b_285_, 1);
v_isSharedCheck_331_ = !lean_is_exclusive(v_b_285_);
if (v_isSharedCheck_331_ == 0)
{
v___x_293_ = v_b_285_;
v_isShared_294_ = v_isSharedCheck_331_;
goto v_resetjp_292_;
}
else
{
lean_inc(v_snd_291_);
lean_inc(v_fst_290_);
lean_dec(v_b_285_);
v___x_293_ = lean_box(0);
v_isShared_294_ = v_isSharedCheck_331_;
goto v_resetjp_292_;
}
v_resetjp_292_:
{
lean_object* v_monoArg_296_; lean_object* v_remainingType_297_; lean_object* v_a_305_; lean_object* v___y_307_; 
v_a_305_ = lean_array_uget_borrowed(v_as_282_, v_i_284_);
if (lean_obj_tag(v_fst_290_) == 1)
{
lean_object* v_val_314_; lean_object* v___x_316_; uint8_t v_isShared_317_; uint8_t v_isSharedCheck_330_; 
v_val_314_ = lean_ctor_get(v_fst_290_, 0);
v_isSharedCheck_330_ = !lean_is_exclusive(v_fst_290_);
if (v_isSharedCheck_330_ == 0)
{
v___x_316_ = v_fst_290_;
v_isShared_317_ = v_isSharedCheck_330_;
goto v_resetjp_315_;
}
else
{
lean_inc(v_val_314_);
lean_dec(v_fst_290_);
v___x_316_ = lean_box(0);
v_isShared_317_ = v_isSharedCheck_330_;
goto v_resetjp_315_;
}
v_resetjp_315_:
{
if (lean_obj_tag(v_val_314_) == 7)
{
lean_object* v_binderType_318_; lean_object* v_body_319_; lean_object* v___x_321_; 
v_binderType_318_ = lean_ctor_get(v_val_314_, 1);
lean_inc_ref(v_binderType_318_);
v_body_319_ = lean_ctor_get(v_val_314_, 2);
lean_inc_ref(v_body_319_);
lean_dec_ref_known(v_val_314_, 3);
if (v_isShared_317_ == 0)
{
lean_ctor_set(v___x_316_, 0, v_body_319_);
v___x_321_ = v___x_316_;
goto v_reusejp_320_;
}
else
{
lean_object* v_reuseFailAlloc_329_; 
v_reuseFailAlloc_329_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_329_, 0, v_body_319_);
v___x_321_ = v_reuseFailAlloc_329_;
goto v_reusejp_320_;
}
v_reusejp_320_:
{
uint8_t v___x_322_; 
v___x_322_ = l_Lean_Expr_isErased(v_binderType_318_);
lean_dec_ref(v_binderType_318_);
if (v___x_322_ == 0)
{
if (lean_obj_tag(v_a_305_) == 1)
{
lean_object* v_fvarId_323_; lean_object* v___x_324_; uint8_t v___x_325_; 
v_fvarId_323_ = lean_ctor_get(v_a_305_, 0);
v___x_324_ = lean_st_ref_get(v___y_286_);
v___x_325_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__0___redArg(v___x_324_, v_fvarId_323_);
lean_dec(v___x_324_);
if (v___x_325_ == 0)
{
lean_inc_ref(v_a_305_);
v_monoArg_296_ = v_a_305_;
v_remainingType_297_ = v___x_321_;
goto v___jp_295_;
}
else
{
lean_object* v___x_326_; 
v___x_326_ = lean_box(0);
v_monoArg_296_ = v___x_326_;
v_remainingType_297_ = v___x_321_;
goto v___jp_295_;
}
}
else
{
lean_object* v___x_327_; 
v___x_327_ = lean_box(0);
v_monoArg_296_ = v___x_327_;
v_remainingType_297_ = v___x_321_;
goto v___jp_295_;
}
}
else
{
lean_object* v___x_328_; 
v___x_328_ = lean_box(0);
v_monoArg_296_ = v___x_328_;
v_remainingType_297_ = v___x_321_;
goto v___jp_295_;
}
}
}
else
{
lean_del_object(v___x_316_);
lean_dec(v_val_314_);
v___y_307_ = v___y_286_;
goto v___jp_306_;
}
}
}
else
{
lean_dec(v_fst_290_);
v___y_307_ = v___y_286_;
goto v___jp_306_;
}
v___jp_295_:
{
lean_object* v___x_298_; lean_object* v___x_300_; 
v___x_298_ = lean_array_push(v_snd_291_, v_monoArg_296_);
if (v_isShared_294_ == 0)
{
lean_ctor_set(v___x_293_, 1, v___x_298_);
lean_ctor_set(v___x_293_, 0, v_remainingType_297_);
v___x_300_ = v___x_293_;
goto v_reusejp_299_;
}
else
{
lean_object* v_reuseFailAlloc_304_; 
v_reuseFailAlloc_304_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_304_, 0, v_remainingType_297_);
lean_ctor_set(v_reuseFailAlloc_304_, 1, v___x_298_);
v___x_300_ = v_reuseFailAlloc_304_;
goto v_reusejp_299_;
}
v_reusejp_299_:
{
size_t v___x_301_; size_t v___x_302_; 
v___x_301_ = ((size_t)1ULL);
v___x_302_ = lean_usize_add(v_i_284_, v___x_301_);
v_i_284_ = v___x_302_;
v_b_285_ = v___x_300_;
goto _start;
}
}
v___jp_306_:
{
lean_object* v___x_308_; 
v___x_308_ = lean_box(0);
if (lean_obj_tag(v_a_305_) == 1)
{
lean_object* v_fvarId_309_; lean_object* v___x_310_; uint8_t v___x_311_; 
v_fvarId_309_ = lean_ctor_get(v_a_305_, 0);
v___x_310_ = lean_st_ref_get(v___y_307_);
v___x_311_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__0___redArg(v___x_310_, v_fvarId_309_);
lean_dec(v___x_310_);
if (v___x_311_ == 0)
{
lean_inc_ref(v_a_305_);
v_monoArg_296_ = v_a_305_;
v_remainingType_297_ = v___x_308_;
goto v___jp_295_;
}
else
{
lean_object* v___x_312_; 
v___x_312_ = lean_box(0);
v_monoArg_296_ = v___x_312_;
v_remainingType_297_ = v___x_308_;
goto v___jp_295_;
}
}
else
{
lean_object* v___x_313_; 
v___x_313_ = lean_box(0);
v_monoArg_296_ = v___x_313_;
v_remainingType_297_ = v___x_308_;
goto v___jp_295_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__1___redArg___boxed(lean_object* v_as_332_, lean_object* v_sz_333_, lean_object* v_i_334_, lean_object* v_b_335_, lean_object* v___y_336_, lean_object* v___y_337_){
_start:
{
size_t v_sz_boxed_338_; size_t v_i_boxed_339_; lean_object* v_res_340_; 
v_sz_boxed_338_ = lean_unbox_usize(v_sz_333_);
lean_dec(v_sz_333_);
v_i_boxed_339_ = lean_unbox_usize(v_i_334_);
lean_dec(v_i_334_);
v_res_340_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__1___redArg(v_as_332_, v_sz_boxed_338_, v_i_boxed_339_, v_b_335_, v___y_336_);
lean_dec(v___y_336_);
lean_dec_ref(v_as_332_);
return v_res_340_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_argsToMonoWithFnType(lean_object* v_args_341_, lean_object* v_type_342_, lean_object* v_a_343_, lean_object* v_a_344_, lean_object* v_a_345_, lean_object* v_a_346_, lean_object* v_a_347_){
_start:
{
lean_object* v_remainingType_349_; lean_object* v___x_350_; lean_object* v_result_351_; lean_object* v___x_352_; size_t v_sz_353_; size_t v___x_354_; lean_object* v___x_355_; 
v_remainingType_349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_remainingType_349_, 0, v_type_342_);
v___x_350_ = lean_array_get_size(v_args_341_);
v_result_351_ = lean_mk_empty_array_with_capacity(v___x_350_);
v___x_352_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_352_, 0, v_remainingType_349_);
lean_ctor_set(v___x_352_, 1, v_result_351_);
v_sz_353_ = lean_array_size(v_args_341_);
v___x_354_ = ((size_t)0ULL);
v___x_355_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__1___redArg(v_args_341_, v_sz_353_, v___x_354_, v___x_352_, v_a_343_);
if (lean_obj_tag(v___x_355_) == 0)
{
lean_object* v_a_356_; lean_object* v___x_358_; uint8_t v_isShared_359_; uint8_t v_isSharedCheck_364_; 
v_a_356_ = lean_ctor_get(v___x_355_, 0);
v_isSharedCheck_364_ = !lean_is_exclusive(v___x_355_);
if (v_isSharedCheck_364_ == 0)
{
v___x_358_ = v___x_355_;
v_isShared_359_ = v_isSharedCheck_364_;
goto v_resetjp_357_;
}
else
{
lean_inc(v_a_356_);
lean_dec(v___x_355_);
v___x_358_ = lean_box(0);
v_isShared_359_ = v_isSharedCheck_364_;
goto v_resetjp_357_;
}
v_resetjp_357_:
{
lean_object* v_snd_360_; lean_object* v___x_362_; 
v_snd_360_ = lean_ctor_get(v_a_356_, 1);
lean_inc(v_snd_360_);
lean_dec(v_a_356_);
if (v_isShared_359_ == 0)
{
lean_ctor_set(v___x_358_, 0, v_snd_360_);
v___x_362_ = v___x_358_;
goto v_reusejp_361_;
}
else
{
lean_object* v_reuseFailAlloc_363_; 
v_reuseFailAlloc_363_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_363_, 0, v_snd_360_);
v___x_362_ = v_reuseFailAlloc_363_;
goto v_reusejp_361_;
}
v_reusejp_361_:
{
return v___x_362_;
}
}
}
else
{
lean_object* v_a_365_; lean_object* v___x_367_; uint8_t v_isShared_368_; uint8_t v_isSharedCheck_372_; 
v_a_365_ = lean_ctor_get(v___x_355_, 0);
v_isSharedCheck_372_ = !lean_is_exclusive(v___x_355_);
if (v_isSharedCheck_372_ == 0)
{
v___x_367_ = v___x_355_;
v_isShared_368_ = v_isSharedCheck_372_;
goto v_resetjp_366_;
}
else
{
lean_inc(v_a_365_);
lean_dec(v___x_355_);
v___x_367_ = lean_box(0);
v_isShared_368_ = v_isSharedCheck_372_;
goto v_resetjp_366_;
}
v_resetjp_366_:
{
lean_object* v___x_370_; 
if (v_isShared_368_ == 0)
{
v___x_370_ = v___x_367_;
goto v_reusejp_369_;
}
else
{
lean_object* v_reuseFailAlloc_371_; 
v_reuseFailAlloc_371_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_371_, 0, v_a_365_);
v___x_370_ = v_reuseFailAlloc_371_;
goto v_reusejp_369_;
}
v_reusejp_369_:
{
return v___x_370_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_argsToMonoWithFnType___boxed(lean_object* v_args_373_, lean_object* v_type_374_, lean_object* v_a_375_, lean_object* v_a_376_, lean_object* v_a_377_, lean_object* v_a_378_, lean_object* v_a_379_, lean_object* v_a_380_){
_start:
{
lean_object* v_res_381_; 
v_res_381_ = l_Lean_Compiler_LCNF_argsToMonoWithFnType(v_args_373_, v_type_374_, v_a_375_, v_a_376_, v_a_377_, v_a_378_, v_a_379_);
lean_dec(v_a_379_);
lean_dec_ref(v_a_378_);
lean_dec(v_a_377_);
lean_dec_ref(v_a_376_);
lean_dec(v_a_375_);
lean_dec_ref(v_args_373_);
return v_res_381_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__0(lean_object* v_00_u03b2_382_, lean_object* v_m_383_, lean_object* v_a_384_){
_start:
{
uint8_t v___x_385_; 
v___x_385_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__0___redArg(v_m_383_, v_a_384_);
return v___x_385_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__0___boxed(lean_object* v_00_u03b2_386_, lean_object* v_m_387_, lean_object* v_a_388_){
_start:
{
uint8_t v_res_389_; lean_object* v_r_390_; 
v_res_389_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__0(v_00_u03b2_386_, v_m_387_, v_a_388_);
lean_dec(v_a_388_);
lean_dec_ref(v_m_387_);
v_r_390_ = lean_box(v_res_389_);
return v_r_390_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__1(lean_object* v_as_391_, size_t v_sz_392_, size_t v_i_393_, lean_object* v_b_394_, lean_object* v___y_395_, lean_object* v___y_396_, lean_object* v___y_397_, lean_object* v___y_398_, lean_object* v___y_399_){
_start:
{
lean_object* v___x_401_; 
v___x_401_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__1___redArg(v_as_391_, v_sz_392_, v_i_393_, v_b_394_, v___y_395_);
return v___x_401_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__1___boxed(lean_object* v_as_402_, lean_object* v_sz_403_, lean_object* v_i_404_, lean_object* v_b_405_, lean_object* v___y_406_, lean_object* v___y_407_, lean_object* v___y_408_, lean_object* v___y_409_, lean_object* v___y_410_, lean_object* v___y_411_){
_start:
{
size_t v_sz_boxed_412_; size_t v_i_boxed_413_; lean_object* v_res_414_; 
v_sz_boxed_412_ = lean_unbox_usize(v_sz_403_);
lean_dec(v_sz_403_);
v_i_boxed_413_ = lean_unbox_usize(v_i_404_);
lean_dec(v_i_404_);
v_res_414_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__1(v_as_402_, v_sz_boxed_412_, v_i_boxed_413_, v_b_405_, v___y_406_, v___y_407_, v___y_408_, v___y_409_, v___y_410_);
lean_dec(v___y_410_);
lean_dec_ref(v___y_409_);
lean_dec(v___y_408_);
lean_dec_ref(v___y_407_);
lean_dec(v___y_406_);
lean_dec_ref(v_as_402_);
return v_res_414_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__0___flat___redArg___usize(lean_object* v_array_415_, size_t v_start_416_, size_t v_stop_417_, lean_object* v_b_418_){
_start:
{
uint8_t v___x_419_; 
v___x_419_ = lean_usize_dec_lt(v_start_416_, v_stop_417_);
if (v___x_419_ == 0)
{
return v_b_418_;
}
else
{
lean_object* v___x_420_; lean_object* v___x_421_; size_t v___x_422_; size_t v___x_423_; 
v___x_420_ = lean_array_uget_borrowed(v_array_415_, v_start_416_);
lean_inc(v___x_420_);
v___x_421_ = lean_array_push(v_b_418_, v___x_420_);
v___x_422_ = ((size_t)1ULL);
v___x_423_ = lean_usize_add(v_start_416_, v___x_422_);
v_start_416_ = v___x_423_;
v_b_418_ = v___x_421_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__0___flat___redArg(lean_object* v_array_425_, lean_object* v_start_426_, lean_object* v_stop_427_, lean_object* v_b_428_){
_start:
{
uint8_t v___x_436_; 
v___x_436_ = lean_is_scalar(v_start_426_);
if (v___x_436_ == 0)
{
goto v___jp_429_;
}
else
{
uint8_t v___x_437_; 
v___x_437_ = lean_is_scalar(v_stop_427_);
if (v___x_437_ == 0)
{
goto v___jp_429_;
}
else
{
size_t v___x_438_; size_t v___x_439_; lean_object* v___x_440_; 
v___x_438_ = lean_usize_of_nat(v_start_426_);
lean_dec(v_start_426_);
v___x_439_ = lean_usize_of_nat(v_stop_427_);
v___x_440_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__0___flat___redArg___usize(v_array_425_, v___x_438_, v___x_439_, v_b_428_);
return v___x_440_;
}
}
v___jp_429_:
{
uint8_t v___x_430_; 
v___x_430_ = lean_nat_dec_lt(v_start_426_, v_stop_427_);
if (v___x_430_ == 0)
{
lean_dec(v_start_426_);
return v_b_428_;
}
else
{
lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; 
v___x_431_ = lean_unsigned_to_nat(1u);
v___x_432_ = lean_nat_add(v_start_426_, v___x_431_);
v___x_433_ = lean_array_fget_borrowed(v_array_425_, v_start_426_);
lean_dec(v_start_426_);
lean_inc(v___x_433_);
v___x_434_ = lean_array_push(v_b_428_, v___x_433_);
v_start_426_ = v___x_432_;
v_b_428_ = v___x_434_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__0___flat___redArg___usize___boxed(lean_object* v_array_441_, lean_object* v_start_442_, lean_object* v_stop_443_, lean_object* v_b_444_){
_start:
{
size_t v_start_boxed_445_; size_t v_stop_boxed_446_; lean_object* v_res_447_; 
v_start_boxed_445_ = lean_unbox_usize(v_start_442_);
lean_dec(v_start_442_);
v_stop_boxed_446_ = lean_unbox_usize(v_stop_443_);
lean_dec(v_stop_443_);
v_res_447_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__0___flat___redArg___usize(v_array_441_, v_start_boxed_445_, v_stop_boxed_446_, v_b_444_);
lean_dec_ref(v_array_441_);
return v_res_447_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__0___flat___redArg___boxed(lean_object* v_array_448_, lean_object* v_start_449_, lean_object* v_stop_450_, lean_object* v_b_451_){
_start:
{
lean_object* v_res_452_; 
v_res_452_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__0___flat___redArg(v_array_448_, v_start_449_, v_stop_450_, v_b_451_);
lean_dec(v_stop_450_);
lean_dec_ref(v_array_448_);
return v_res_452_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__1___redArg(size_t v_sz_453_, size_t v_i_454_, lean_object* v_bs_455_, lean_object* v___y_456_){
_start:
{
uint8_t v___x_458_; 
v___x_458_ = lean_usize_dec_lt(v_i_454_, v_sz_453_);
if (v___x_458_ == 0)
{
lean_object* v___x_459_; 
v___x_459_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_459_, 0, v_bs_455_);
return v___x_459_;
}
else
{
lean_object* v_v_460_; lean_object* v___x_461_; lean_object* v_bs_x27_462_; lean_object* v_a_464_; 
v_v_460_ = lean_array_uget(v_bs_455_, v_i_454_);
v___x_461_ = lean_unsigned_to_nat(0u);
v_bs_x27_462_ = lean_array_uset(v_bs_455_, v_i_454_, v___x_461_);
if (lean_obj_tag(v_v_460_) == 1)
{
lean_object* v_fvarId_469_; lean_object* v___x_470_; uint8_t v___x_471_; 
v_fvarId_469_ = lean_ctor_get(v_v_460_, 0);
v___x_470_ = lean_st_ref_get(v___y_456_);
v___x_471_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__0___redArg(v___x_470_, v_fvarId_469_);
lean_dec(v___x_470_);
if (v___x_471_ == 0)
{
v_a_464_ = v_v_460_;
goto v___jp_463_;
}
else
{
lean_object* v___x_472_; 
lean_dec_ref_known(v_v_460_, 1);
v___x_472_ = lean_box(0);
v_a_464_ = v___x_472_;
goto v___jp_463_;
}
}
else
{
lean_object* v___x_473_; 
lean_dec(v_v_460_);
v___x_473_ = lean_box(0);
v_a_464_ = v___x_473_;
goto v___jp_463_;
}
v___jp_463_:
{
size_t v___x_465_; size_t v___x_466_; lean_object* v___x_467_; 
v___x_465_ = ((size_t)1ULL);
v___x_466_ = lean_usize_add(v_i_454_, v___x_465_);
v___x_467_ = lean_array_uset(v_bs_x27_462_, v_i_454_, v_a_464_);
v_i_454_ = v___x_466_;
v_bs_455_ = v___x_467_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__1___redArg___boxed(lean_object* v_sz_474_, lean_object* v_i_475_, lean_object* v_bs_476_, lean_object* v___y_477_, lean_object* v___y_478_){
_start:
{
size_t v_sz_boxed_479_; size_t v_i_boxed_480_; lean_object* v_res_481_; 
v_sz_boxed_479_ = lean_unbox_usize(v_sz_474_);
lean_dec(v_sz_474_);
v_i_boxed_480_ = lean_unbox_usize(v_i_475_);
lean_dec(v_i_475_);
v_res_481_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__1___redArg(v_sz_boxed_479_, v_i_boxed_480_, v_bs_476_, v___y_477_);
lean_dec(v___y_477_);
return v_res_481_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ctorAppToMono(lean_object* v_ctorInfo_484_, lean_object* v_args_485_, lean_object* v_a_486_, lean_object* v_a_487_, lean_object* v_a_488_, lean_object* v_a_489_, lean_object* v_a_490_){
_start:
{
lean_object* v_toConstantVal_492_; lean_object* v_numParams_493_; lean_object* v___x_494_; lean_object* v_argsNewParams_495_; lean_object* v_lower_497_; lean_object* v_upper_498_; lean_object* v___x_536_; lean_object* v___x_537_; uint8_t v___x_538_; 
v_toConstantVal_492_ = lean_ctor_get(v_ctorInfo_484_, 0);
lean_inc_ref(v_toConstantVal_492_);
v_numParams_493_ = lean_ctor_get(v_ctorInfo_484_, 3);
lean_inc_n(v_numParams_493_, 2);
lean_dec_ref(v_ctorInfo_484_);
v___x_494_ = lean_box(0);
v_argsNewParams_495_ = lean_mk_array(v_numParams_493_, v___x_494_);
v___x_536_ = lean_unsigned_to_nat(0u);
v___x_537_ = lean_array_get_size(v_args_485_);
v___x_538_ = lean_nat_dec_le(v_numParams_493_, v___x_536_);
if (v___x_538_ == 0)
{
v_lower_497_ = v_numParams_493_;
v_upper_498_ = v___x_537_;
goto v___jp_496_;
}
else
{
lean_dec(v_numParams_493_);
v_lower_497_ = v___x_536_;
v_upper_498_ = v___x_537_;
goto v___jp_496_;
}
v___jp_496_:
{
lean_object* v___x_499_; lean_object* v___f_500_; lean_object* v___f_501_; lean_object* v___f_502_; lean_object* v___x_503_; lean_object* v___x_504_; size_t v_sz_505_; size_t v___x_506_; lean_object* v___x_507_; 
v___x_499_ = l_Array_toSubarray___redArg(v_args_485_, v_lower_497_, v_upper_498_);
v___f_500_ = lean_ctor_get(v___x_499_, 0);
lean_inc_ref(v___f_500_);
v___f_501_ = lean_ctor_get(v___x_499_, 1);
lean_inc(v___f_501_);
v___f_502_ = lean_ctor_get(v___x_499_, 2);
lean_inc(v___f_502_);
lean_dec_ref(v___x_499_);
v___x_503_ = ((lean_object*)(l_Lean_Compiler_LCNF_ctorAppToMono___closed__0));
v___x_504_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__0___flat___redArg(v___f_500_, v___f_501_, v___f_502_, v___x_503_);
lean_dec(v___f_502_);
lean_dec_ref(v___f_500_);
v_sz_505_ = lean_array_size(v___x_504_);
v___x_506_ = ((size_t)0ULL);
v___x_507_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__1___redArg(v_sz_505_, v___x_506_, v___x_504_, v_a_486_);
if (lean_obj_tag(v___x_507_) == 0)
{
lean_object* v_a_508_; lean_object* v___x_510_; uint8_t v_isShared_511_; uint8_t v_isSharedCheck_527_; 
v_a_508_ = lean_ctor_get(v___x_507_, 0);
v_isSharedCheck_527_ = !lean_is_exclusive(v___x_507_);
if (v_isSharedCheck_527_ == 0)
{
v___x_510_ = v___x_507_;
v_isShared_511_ = v_isSharedCheck_527_;
goto v_resetjp_509_;
}
else
{
lean_inc(v_a_508_);
lean_dec(v___x_507_);
v___x_510_ = lean_box(0);
v_isShared_511_ = v_isSharedCheck_527_;
goto v_resetjp_509_;
}
v_resetjp_509_:
{
lean_object* v_name_512_; lean_object* v___x_514_; uint8_t v_isShared_515_; uint8_t v_isSharedCheck_524_; 
v_name_512_ = lean_ctor_get(v_toConstantVal_492_, 0);
v_isSharedCheck_524_ = !lean_is_exclusive(v_toConstantVal_492_);
if (v_isSharedCheck_524_ == 0)
{
lean_object* v_unused_525_; lean_object* v_unused_526_; 
v_unused_525_ = lean_ctor_get(v_toConstantVal_492_, 2);
lean_dec(v_unused_525_);
v_unused_526_ = lean_ctor_get(v_toConstantVal_492_, 1);
lean_dec(v_unused_526_);
v___x_514_ = v_toConstantVal_492_;
v_isShared_515_ = v_isSharedCheck_524_;
goto v_resetjp_513_;
}
else
{
lean_inc(v_name_512_);
lean_dec(v_toConstantVal_492_);
v___x_514_ = lean_box(0);
v_isShared_515_ = v_isSharedCheck_524_;
goto v_resetjp_513_;
}
v_resetjp_513_:
{
lean_object* v___x_516_; lean_object* v___x_517_; lean_object* v___x_519_; 
v___x_516_ = l_Array_append___redArg(v_argsNewParams_495_, v_a_508_);
lean_dec(v_a_508_);
v___x_517_ = lean_box(0);
if (v_isShared_515_ == 0)
{
lean_ctor_set_tag(v___x_514_, 3);
lean_ctor_set(v___x_514_, 2, v___x_516_);
lean_ctor_set(v___x_514_, 1, v___x_517_);
v___x_519_ = v___x_514_;
goto v_reusejp_518_;
}
else
{
lean_object* v_reuseFailAlloc_523_; 
v_reuseFailAlloc_523_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_523_, 0, v_name_512_);
lean_ctor_set(v_reuseFailAlloc_523_, 1, v___x_517_);
lean_ctor_set(v_reuseFailAlloc_523_, 2, v___x_516_);
v___x_519_ = v_reuseFailAlloc_523_;
goto v_reusejp_518_;
}
v_reusejp_518_:
{
lean_object* v___x_521_; 
if (v_isShared_511_ == 0)
{
lean_ctor_set(v___x_510_, 0, v___x_519_);
v___x_521_ = v___x_510_;
goto v_reusejp_520_;
}
else
{
lean_object* v_reuseFailAlloc_522_; 
v_reuseFailAlloc_522_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_522_, 0, v___x_519_);
v___x_521_ = v_reuseFailAlloc_522_;
goto v_reusejp_520_;
}
v_reusejp_520_:
{
return v___x_521_;
}
}
}
}
}
else
{
lean_object* v_a_528_; lean_object* v___x_530_; uint8_t v_isShared_531_; uint8_t v_isSharedCheck_535_; 
lean_dec_ref(v_argsNewParams_495_);
lean_dec_ref(v_toConstantVal_492_);
v_a_528_ = lean_ctor_get(v___x_507_, 0);
v_isSharedCheck_535_ = !lean_is_exclusive(v___x_507_);
if (v_isSharedCheck_535_ == 0)
{
v___x_530_ = v___x_507_;
v_isShared_531_ = v_isSharedCheck_535_;
goto v_resetjp_529_;
}
else
{
lean_inc(v_a_528_);
lean_dec(v___x_507_);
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
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ctorAppToMono___boxed(lean_object* v_ctorInfo_539_, lean_object* v_args_540_, lean_object* v_a_541_, lean_object* v_a_542_, lean_object* v_a_543_, lean_object* v_a_544_, lean_object* v_a_545_, lean_object* v_a_546_){
_start:
{
lean_object* v_res_547_; 
v_res_547_ = l_Lean_Compiler_LCNF_ctorAppToMono(v_ctorInfo_539_, v_args_540_, v_a_541_, v_a_542_, v_a_543_, v_a_544_, v_a_545_);
lean_dec(v_a_545_);
lean_dec_ref(v_a_544_);
lean_dec(v_a_543_);
lean_dec_ref(v_a_542_);
lean_dec(v_a_541_);
return v_res_547_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__0___flat(lean_object* v_inst_548_, lean_object* v_R_549_, lean_object* v_array_550_, lean_object* v_start_551_, lean_object* v_stop_552_, lean_object* v_b_553_){
_start:
{
lean_object* v___x_554_; 
v___x_554_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__0___flat___redArg(v_array_550_, v_start_551_, v_stop_552_, v_b_553_);
return v___x_554_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__0___flat___boxed(lean_object* v_inst_555_, lean_object* v_R_556_, lean_object* v_array_557_, lean_object* v_start_558_, lean_object* v_stop_559_, lean_object* v_b_560_){
_start:
{
lean_object* v_res_561_; 
v_res_561_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__0___flat(v_inst_555_, v_R_556_, v_array_557_, v_start_558_, v_stop_559_, v_b_560_);
lean_dec(v_stop_559_);
lean_dec_ref(v_array_557_);
return v_res_561_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__0(lean_object* v_inst_562_, lean_object* v_R_563_, lean_object* v_a_564_, lean_object* v_b_565_){
_start:
{
lean_object* v___f_566_; lean_object* v___f_567_; lean_object* v___f_568_; lean_object* v___x_569_; 
v___f_566_ = lean_ctor_get(v_a_564_, 0);
lean_inc_ref(v___f_566_);
v___f_567_ = lean_ctor_get(v_a_564_, 1);
lean_inc(v___f_567_);
v___f_568_ = lean_ctor_get(v_a_564_, 2);
lean_inc(v___f_568_);
lean_dec_ref(v_a_564_);
v___x_569_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__0___flat___redArg(v___f_566_, v___f_567_, v___f_568_, v_b_565_);
lean_dec(v___f_568_);
lean_dec_ref(v___f_566_);
return v___x_569_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__1(size_t v_sz_570_, size_t v_i_571_, lean_object* v_bs_572_, lean_object* v___y_573_, lean_object* v___y_574_, lean_object* v___y_575_, lean_object* v___y_576_, lean_object* v___y_577_){
_start:
{
lean_object* v___x_579_; 
v___x_579_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__1___redArg(v_sz_570_, v_i_571_, v_bs_572_, v___y_573_);
return v___x_579_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__1___boxed(lean_object* v_sz_580_, lean_object* v_i_581_, lean_object* v_bs_582_, lean_object* v___y_583_, lean_object* v___y_584_, lean_object* v___y_585_, lean_object* v___y_586_, lean_object* v___y_587_, lean_object* v___y_588_){
_start:
{
size_t v_sz_boxed_589_; size_t v_i_boxed_590_; lean_object* v_res_591_; 
v_sz_boxed_589_ = lean_unbox_usize(v_sz_580_);
lean_dec(v_sz_580_);
v_i_boxed_590_ = lean_unbox_usize(v_i_581_);
lean_dec(v_i_581_);
v_res_591_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__1(v_sz_boxed_589_, v_i_boxed_590_, v_bs_582_, v___y_583_, v___y_584_, v___y_585_, v___y_586_, v___y_587_);
lean_dec(v___y_587_);
lean_dec_ref(v___y_586_);
lean_dec(v___y_585_);
lean_dec_ref(v___y_584_);
lean_dec(v___y_583_);
return v_res_591_;
}
}
static lean_object* _init_l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__0(void){
_start:
{
lean_object* v___x_592_; 
v___x_592_ = l_instMonadEIO___redArg();
return v___x_592_;
}
}
static lean_object* _init_l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__5(void){
_start:
{
lean_object* v___x_597_; 
v___x_597_ = l_Lean_Compiler_LCNF_instInhabitedLetValue_default___redArg();
return v___x_597_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0(lean_object* v_msg_598_, lean_object* v___y_599_, lean_object* v___y_600_, lean_object* v___y_601_, lean_object* v___y_602_, lean_object* v___y_603_){
_start:
{
lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v_toApplicative_607_; lean_object* v___x_609_; uint8_t v_isShared_610_; uint8_t v_isSharedCheck_669_; 
v___x_605_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__0, &l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__0);
v___x_606_ = l_StateRefT_x27_instMonad___redArg(v___x_605_);
v_toApplicative_607_ = lean_ctor_get(v___x_606_, 0);
v_isSharedCheck_669_ = !lean_is_exclusive(v___x_606_);
if (v_isSharedCheck_669_ == 0)
{
lean_object* v_unused_670_; 
v_unused_670_ = lean_ctor_get(v___x_606_, 1);
lean_dec(v_unused_670_);
v___x_609_ = v___x_606_;
v_isShared_610_ = v_isSharedCheck_669_;
goto v_resetjp_608_;
}
else
{
lean_inc(v_toApplicative_607_);
lean_dec(v___x_606_);
v___x_609_ = lean_box(0);
v_isShared_610_ = v_isSharedCheck_669_;
goto v_resetjp_608_;
}
v_resetjp_608_:
{
lean_object* v_toFunctor_611_; lean_object* v_toSeq_612_; lean_object* v_toSeqLeft_613_; lean_object* v_toSeqRight_614_; lean_object* v___x_616_; uint8_t v_isShared_617_; uint8_t v_isSharedCheck_667_; 
v_toFunctor_611_ = lean_ctor_get(v_toApplicative_607_, 0);
v_toSeq_612_ = lean_ctor_get(v_toApplicative_607_, 2);
v_toSeqLeft_613_ = lean_ctor_get(v_toApplicative_607_, 3);
v_toSeqRight_614_ = lean_ctor_get(v_toApplicative_607_, 4);
v_isSharedCheck_667_ = !lean_is_exclusive(v_toApplicative_607_);
if (v_isSharedCheck_667_ == 0)
{
lean_object* v_unused_668_; 
v_unused_668_ = lean_ctor_get(v_toApplicative_607_, 1);
lean_dec(v_unused_668_);
v___x_616_ = v_toApplicative_607_;
v_isShared_617_ = v_isSharedCheck_667_;
goto v_resetjp_615_;
}
else
{
lean_inc(v_toSeqRight_614_);
lean_inc(v_toSeqLeft_613_);
lean_inc(v_toSeq_612_);
lean_inc(v_toFunctor_611_);
lean_dec(v_toApplicative_607_);
v___x_616_ = lean_box(0);
v_isShared_617_ = v_isSharedCheck_667_;
goto v_resetjp_615_;
}
v_resetjp_615_:
{
lean_object* v___f_618_; lean_object* v___f_619_; lean_object* v___f_620_; lean_object* v___f_621_; lean_object* v___x_622_; lean_object* v___f_623_; lean_object* v___f_624_; lean_object* v___f_625_; lean_object* v___x_627_; 
v___f_618_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__1));
v___f_619_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__2));
lean_inc_ref(v_toFunctor_611_);
v___f_620_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_620_, 0, v_toFunctor_611_);
v___f_621_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_621_, 0, v_toFunctor_611_);
v___x_622_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_622_, 0, v___f_620_);
lean_ctor_set(v___x_622_, 1, v___f_621_);
v___f_623_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_623_, 0, v_toSeqRight_614_);
v___f_624_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_624_, 0, v_toSeqLeft_613_);
v___f_625_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_625_, 0, v_toSeq_612_);
if (v_isShared_617_ == 0)
{
lean_ctor_set(v___x_616_, 4, v___f_623_);
lean_ctor_set(v___x_616_, 3, v___f_624_);
lean_ctor_set(v___x_616_, 2, v___f_625_);
lean_ctor_set(v___x_616_, 1, v___f_618_);
lean_ctor_set(v___x_616_, 0, v___x_622_);
v___x_627_ = v___x_616_;
goto v_reusejp_626_;
}
else
{
lean_object* v_reuseFailAlloc_666_; 
v_reuseFailAlloc_666_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_666_, 0, v___x_622_);
lean_ctor_set(v_reuseFailAlloc_666_, 1, v___f_618_);
lean_ctor_set(v_reuseFailAlloc_666_, 2, v___f_625_);
lean_ctor_set(v_reuseFailAlloc_666_, 3, v___f_624_);
lean_ctor_set(v_reuseFailAlloc_666_, 4, v___f_623_);
v___x_627_ = v_reuseFailAlloc_666_;
goto v_reusejp_626_;
}
v_reusejp_626_:
{
lean_object* v___x_629_; 
if (v_isShared_610_ == 0)
{
lean_ctor_set(v___x_609_, 1, v___f_619_);
lean_ctor_set(v___x_609_, 0, v___x_627_);
v___x_629_ = v___x_609_;
goto v_reusejp_628_;
}
else
{
lean_object* v_reuseFailAlloc_665_; 
v_reuseFailAlloc_665_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_665_, 0, v___x_627_);
lean_ctor_set(v_reuseFailAlloc_665_, 1, v___f_619_);
v___x_629_ = v_reuseFailAlloc_665_;
goto v_reusejp_628_;
}
v_reusejp_628_:
{
lean_object* v___x_630_; lean_object* v_toApplicative_631_; lean_object* v___x_633_; uint8_t v_isShared_634_; uint8_t v_isSharedCheck_663_; 
v___x_630_ = l_StateRefT_x27_instMonad___redArg(v___x_629_);
v_toApplicative_631_ = lean_ctor_get(v___x_630_, 0);
v_isSharedCheck_663_ = !lean_is_exclusive(v___x_630_);
if (v_isSharedCheck_663_ == 0)
{
lean_object* v_unused_664_; 
v_unused_664_ = lean_ctor_get(v___x_630_, 1);
lean_dec(v_unused_664_);
v___x_633_ = v___x_630_;
v_isShared_634_ = v_isSharedCheck_663_;
goto v_resetjp_632_;
}
else
{
lean_inc(v_toApplicative_631_);
lean_dec(v___x_630_);
v___x_633_ = lean_box(0);
v_isShared_634_ = v_isSharedCheck_663_;
goto v_resetjp_632_;
}
v_resetjp_632_:
{
lean_object* v_toFunctor_635_; lean_object* v_toSeq_636_; lean_object* v_toSeqLeft_637_; lean_object* v_toSeqRight_638_; lean_object* v___x_640_; uint8_t v_isShared_641_; uint8_t v_isSharedCheck_661_; 
v_toFunctor_635_ = lean_ctor_get(v_toApplicative_631_, 0);
v_toSeq_636_ = lean_ctor_get(v_toApplicative_631_, 2);
v_toSeqLeft_637_ = lean_ctor_get(v_toApplicative_631_, 3);
v_toSeqRight_638_ = lean_ctor_get(v_toApplicative_631_, 4);
v_isSharedCheck_661_ = !lean_is_exclusive(v_toApplicative_631_);
if (v_isSharedCheck_661_ == 0)
{
lean_object* v_unused_662_; 
v_unused_662_ = lean_ctor_get(v_toApplicative_631_, 1);
lean_dec(v_unused_662_);
v___x_640_ = v_toApplicative_631_;
v_isShared_641_ = v_isSharedCheck_661_;
goto v_resetjp_639_;
}
else
{
lean_inc(v_toSeqRight_638_);
lean_inc(v_toSeqLeft_637_);
lean_inc(v_toSeq_636_);
lean_inc(v_toFunctor_635_);
lean_dec(v_toApplicative_631_);
v___x_640_ = lean_box(0);
v_isShared_641_ = v_isSharedCheck_661_;
goto v_resetjp_639_;
}
v_resetjp_639_:
{
lean_object* v___f_642_; lean_object* v___f_643_; lean_object* v___f_644_; lean_object* v___f_645_; lean_object* v___x_646_; lean_object* v___f_647_; lean_object* v___f_648_; lean_object* v___f_649_; lean_object* v___x_651_; 
v___f_642_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__3));
v___f_643_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__4));
lean_inc_ref(v_toFunctor_635_);
v___f_644_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_644_, 0, v_toFunctor_635_);
v___f_645_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_645_, 0, v_toFunctor_635_);
v___x_646_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_646_, 0, v___f_644_);
lean_ctor_set(v___x_646_, 1, v___f_645_);
v___f_647_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_647_, 0, v_toSeqRight_638_);
v___f_648_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_648_, 0, v_toSeqLeft_637_);
v___f_649_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_649_, 0, v_toSeq_636_);
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 4, v___f_647_);
lean_ctor_set(v___x_640_, 3, v___f_648_);
lean_ctor_set(v___x_640_, 2, v___f_649_);
lean_ctor_set(v___x_640_, 1, v___f_642_);
lean_ctor_set(v___x_640_, 0, v___x_646_);
v___x_651_ = v___x_640_;
goto v_reusejp_650_;
}
else
{
lean_object* v_reuseFailAlloc_660_; 
v_reuseFailAlloc_660_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_660_, 0, v___x_646_);
lean_ctor_set(v_reuseFailAlloc_660_, 1, v___f_642_);
lean_ctor_set(v_reuseFailAlloc_660_, 2, v___f_649_);
lean_ctor_set(v_reuseFailAlloc_660_, 3, v___f_648_);
lean_ctor_set(v_reuseFailAlloc_660_, 4, v___f_647_);
v___x_651_ = v_reuseFailAlloc_660_;
goto v_reusejp_650_;
}
v_reusejp_650_:
{
lean_object* v___x_653_; 
if (v_isShared_634_ == 0)
{
lean_ctor_set(v___x_633_, 1, v___f_643_);
lean_ctor_set(v___x_633_, 0, v___x_651_);
v___x_653_ = v___x_633_;
goto v_reusejp_652_;
}
else
{
lean_object* v_reuseFailAlloc_659_; 
v_reuseFailAlloc_659_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_659_, 0, v___x_651_);
lean_ctor_set(v_reuseFailAlloc_659_, 1, v___f_643_);
v___x_653_ = v_reuseFailAlloc_659_;
goto v_reusejp_652_;
}
v_reusejp_652_:
{
lean_object* v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; lean_object* v___x_6341__overap_657_; lean_object* v___x_658_; 
v___x_654_ = l_StateRefT_x27_instMonad___redArg(v___x_653_);
v___x_655_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__5, &l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__5_once, _init_l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__5);
v___x_656_ = l_instInhabitedOfMonad___redArg(v___x_654_, v___x_655_);
v___x_6341__overap_657_ = lean_panic_fn_borrowed(v___x_656_, v_msg_598_);
lean_dec(v___x_656_);
lean_inc(v___y_603_);
lean_inc_ref(v___y_602_);
lean_inc(v___y_601_);
lean_inc_ref(v___y_600_);
lean_inc(v___y_599_);
v___x_658_ = lean_apply_6(v___x_6341__overap_657_, v___y_599_, v___y_600_, v___y_601_, v___y_602_, v___y_603_, lean_box(0));
return v___x_658_;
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
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___boxed(lean_object* v_msg_671_, lean_object* v___y_672_, lean_object* v___y_673_, lean_object* v___y_674_, lean_object* v___y_675_, lean_object* v___y_676_, lean_object* v___y_677_){
_start:
{
lean_object* v_res_678_; 
v_res_678_ = l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0(v_msg_671_, v___y_672_, v___y_673_, v___y_674_, v___y_675_, v___y_676_);
lean_dec(v___y_676_);
lean_dec_ref(v___y_675_);
lean_dec(v___y_674_);
lean_dec_ref(v___y_673_);
lean_dec(v___y_672_);
return v_res_678_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__1___redArg___usize(size_t v_upperBound_679_, lean_object* v_args_680_, size_t v_a_681_, lean_object* v_b_682_, lean_object* v___y_683_){
_start:
{
lean_object* v_a_685_; uint8_t v___x_686_; 
v_a_685_ = lean_usize_to_nat(v_a_681_);
v___x_686_ = lean_usize_dec_lt(v_a_681_, v_upperBound_679_);
if (v___x_686_ == 0)
{
lean_object* v___x_687_; 
lean_dec(v_a_685_);
v___x_687_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_687_, 0, v_b_682_);
return v___x_687_;
}
else
{
lean_object* v_a_689_; lean_object* v___x_694_; lean_object* v___x_695_; 
v___x_694_ = lean_box(0);
v___x_695_ = lean_array_get_borrowed(v___x_694_, v_args_680_, v_a_685_);
lean_dec(v_a_685_);
if (lean_obj_tag(v___x_695_) == 1)
{
lean_object* v_fvarId_696_; lean_object* v___x_697_; uint8_t v___x_698_; 
v_fvarId_696_ = lean_ctor_get(v___x_695_, 0);
v___x_697_ = lean_st_ref_get(v___y_683_);
v___x_698_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__0___redArg(v___x_697_, v_fvarId_696_);
lean_dec(v___x_697_);
if (v___x_698_ == 0)
{
lean_inc_ref(v___x_695_);
v_a_689_ = v___x_695_;
goto v___jp_688_;
}
else
{
v_a_689_ = v___x_694_;
goto v___jp_688_;
}
}
else
{
v_a_689_ = v___x_694_;
goto v___jp_688_;
}
v___jp_688_:
{
lean_object* v___x_690_; size_t v___x_691_; size_t v___x_692_; 
v___x_690_ = lean_array_push(v_b_682_, v_a_689_);
v___x_691_ = ((size_t)1ULL);
v___x_692_ = lean_usize_add(v_a_681_, v___x_691_);
v_a_681_ = v___x_692_;
v_b_682_ = v___x_690_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__1___redArg(lean_object* v_upperBound_699_, lean_object* v_args_700_, lean_object* v_a_701_, lean_object* v_b_702_, lean_object* v___y_703_){
_start:
{
uint8_t v___x_719_; 
v___x_719_ = lean_is_scalar(v_upperBound_699_);
if (v___x_719_ == 0)
{
goto v___jp_705_;
}
else
{
uint8_t v___x_720_; 
v___x_720_ = lean_is_scalar(v_a_701_);
if (v___x_720_ == 0)
{
goto v___jp_705_;
}
else
{
size_t v___x_721_; size_t v___x_722_; lean_object* v___x_723_; 
v___x_721_ = lean_usize_of_nat(v_upperBound_699_);
v___x_722_ = lean_usize_of_nat(v_a_701_);
lean_dec(v_a_701_);
v___x_723_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__1___redArg___usize(v___x_721_, v_args_700_, v___x_722_, v_b_702_, v___y_703_);
return v___x_723_;
}
}
v___jp_705_:
{
uint8_t v___x_706_; 
v___x_706_ = lean_nat_dec_lt(v_a_701_, v_upperBound_699_);
if (v___x_706_ == 0)
{
lean_object* v___x_707_; 
lean_dec(v_a_701_);
v___x_707_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_707_, 0, v_b_702_);
return v___x_707_;
}
else
{
lean_object* v_a_709_; lean_object* v___x_714_; lean_object* v___x_715_; 
v___x_714_ = lean_box(0);
v___x_715_ = lean_array_get_borrowed(v___x_714_, v_args_700_, v_a_701_);
if (lean_obj_tag(v___x_715_) == 1)
{
lean_object* v_fvarId_716_; lean_object* v___x_717_; uint8_t v___x_718_; 
v_fvarId_716_ = lean_ctor_get(v___x_715_, 0);
v___x_717_ = lean_st_ref_get(v___y_703_);
v___x_718_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__0___redArg(v___x_717_, v_fvarId_716_);
lean_dec(v___x_717_);
if (v___x_718_ == 0)
{
lean_inc_ref(v___x_715_);
v_a_709_ = v___x_715_;
goto v___jp_708_;
}
else
{
v_a_709_ = v___x_714_;
goto v___jp_708_;
}
}
else
{
v_a_709_ = v___x_714_;
goto v___jp_708_;
}
v___jp_708_:
{
lean_object* v___x_710_; lean_object* v___x_711_; lean_object* v___x_712_; 
v___x_710_ = lean_array_push(v_b_702_, v_a_709_);
v___x_711_ = lean_unsigned_to_nat(1u);
v___x_712_ = lean_nat_add(v_a_701_, v___x_711_);
lean_dec(v_a_701_);
v_a_701_ = v___x_712_;
v_b_702_ = v___x_710_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__1___redArg___usize___boxed(lean_object* v_upperBound_724_, lean_object* v_args_725_, lean_object* v_a_726_, lean_object* v_b_727_, lean_object* v___y_728_, lean_object* v___y_729_){
_start:
{
size_t v_upperBound_6663__boxed_730_; size_t v_a_boxed_731_; lean_object* v_res_732_; 
v_upperBound_6663__boxed_730_ = lean_unbox_usize(v_upperBound_724_);
lean_dec(v_upperBound_724_);
v_a_boxed_731_ = lean_unbox_usize(v_a_726_);
lean_dec(v_a_726_);
v_res_732_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__1___redArg___usize(v_upperBound_6663__boxed_730_, v_args_725_, v_a_boxed_731_, v_b_727_, v___y_728_);
lean_dec(v___y_728_);
lean_dec_ref(v_args_725_);
return v_res_732_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__1___redArg___boxed(lean_object* v_upperBound_733_, lean_object* v_args_734_, lean_object* v_a_735_, lean_object* v_b_736_, lean_object* v___y_737_, lean_object* v___y_738_){
_start:
{
lean_object* v_res_739_; 
v_res_739_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__1___redArg(v_upperBound_733_, v_args_734_, v_a_735_, v_b_736_, v___y_737_);
lean_dec(v___y_737_);
lean_dec_ref(v_args_734_);
lean_dec(v_upperBound_733_);
return v_res_739_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_LetValue_toMono___closed__13(void){
_start:
{
lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; 
v___x_761_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__12));
v___x_762_ = lean_unsigned_to_nat(6u);
v___x_763_ = lean_unsigned_to_nat(83u);
v___x_764_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__11));
v___x_765_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_766_ = l_mkPanicMessageWithDecl(v___x_765_, v___x_764_, v___x_763_, v___x_762_, v___x_761_);
return v___x_766_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetValue_toMono(lean_object* v_e_771_, lean_object* v_a_772_, lean_object* v_a_773_, lean_object* v_a_774_, lean_object* v_a_775_, lean_object* v_a_776_){
_start:
{
switch(lean_obj_tag(v_e_771_))
{
case 2:
{
lean_object* v_typeName_778_; lean_object* v_idx_779_; lean_object* v_struct_780_; lean_object* v___x_781_; uint8_t v___x_782_; 
v_typeName_778_ = lean_ctor_get(v_e_771_, 0);
v_idx_779_ = lean_ctor_get(v_e_771_, 1);
v_struct_780_ = lean_ctor_get(v_e_771_, 2);
v___x_781_ = lean_st_ref_get(v_a_772_);
v___x_782_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__0___redArg(v___x_781_, v_struct_780_);
lean_dec(v___x_781_);
if (v___x_782_ == 0)
{
lean_object* v___x_783_; 
lean_inc(v_typeName_778_);
v___x_783_ = l_Lean_Compiler_LCNF_hasTrivialStructure_x3f(v_typeName_778_, v_a_775_, v_a_776_);
if (lean_obj_tag(v___x_783_) == 0)
{
lean_object* v_a_784_; lean_object* v___x_786_; uint8_t v_isShared_787_; uint8_t v_isSharedCheck_803_; 
v_a_784_ = lean_ctor_get(v___x_783_, 0);
v_isSharedCheck_803_ = !lean_is_exclusive(v___x_783_);
if (v_isSharedCheck_803_ == 0)
{
v___x_786_ = v___x_783_;
v_isShared_787_ = v_isSharedCheck_803_;
goto v_resetjp_785_;
}
else
{
lean_inc(v_a_784_);
lean_dec(v___x_783_);
v___x_786_ = lean_box(0);
v_isShared_787_ = v_isSharedCheck_803_;
goto v_resetjp_785_;
}
v_resetjp_785_:
{
if (lean_obj_tag(v_a_784_) == 1)
{
lean_object* v_val_788_; lean_object* v_fieldIdx_789_; uint8_t v___x_790_; 
lean_inc(v_struct_780_);
lean_inc(v_idx_779_);
lean_dec_ref_known(v_e_771_, 3);
v_val_788_ = lean_ctor_get(v_a_784_, 0);
lean_inc(v_val_788_);
lean_dec_ref_known(v_a_784_, 1);
v_fieldIdx_789_ = lean_ctor_get(v_val_788_, 2);
lean_inc(v_fieldIdx_789_);
lean_dec(v_val_788_);
v___x_790_ = lean_nat_dec_eq(v_fieldIdx_789_, v_idx_779_);
lean_dec(v_idx_779_);
lean_dec(v_fieldIdx_789_);
if (v___x_790_ == 0)
{
lean_object* v___x_791_; lean_object* v___x_793_; 
lean_dec(v_struct_780_);
v___x_791_ = lean_box(1);
if (v_isShared_787_ == 0)
{
lean_ctor_set(v___x_786_, 0, v___x_791_);
v___x_793_ = v___x_786_;
goto v_reusejp_792_;
}
else
{
lean_object* v_reuseFailAlloc_794_; 
v_reuseFailAlloc_794_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_794_, 0, v___x_791_);
v___x_793_ = v_reuseFailAlloc_794_;
goto v_reusejp_792_;
}
v_reusejp_792_:
{
return v___x_793_;
}
}
else
{
lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_798_; 
v___x_795_ = ((lean_object*)(l_Lean_Compiler_LCNF_ctorAppToMono___closed__0));
v___x_796_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_796_, 0, v_struct_780_);
lean_ctor_set(v___x_796_, 1, v___x_795_);
if (v_isShared_787_ == 0)
{
lean_ctor_set(v___x_786_, 0, v___x_796_);
v___x_798_ = v___x_786_;
goto v_reusejp_797_;
}
else
{
lean_object* v_reuseFailAlloc_799_; 
v_reuseFailAlloc_799_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_799_, 0, v___x_796_);
v___x_798_ = v_reuseFailAlloc_799_;
goto v_reusejp_797_;
}
v_reusejp_797_:
{
return v___x_798_;
}
}
}
else
{
lean_object* v___x_801_; 
lean_dec(v_a_784_);
if (v_isShared_787_ == 0)
{
lean_ctor_set(v___x_786_, 0, v_e_771_);
v___x_801_ = v___x_786_;
goto v_reusejp_800_;
}
else
{
lean_object* v_reuseFailAlloc_802_; 
v_reuseFailAlloc_802_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_802_, 0, v_e_771_);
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
lean_dec_ref_known(v_e_771_, 3);
v_a_804_ = lean_ctor_get(v___x_783_, 0);
v_isSharedCheck_811_ = !lean_is_exclusive(v___x_783_);
if (v_isSharedCheck_811_ == 0)
{
v___x_806_ = v___x_783_;
v_isShared_807_ = v_isSharedCheck_811_;
goto v_resetjp_805_;
}
else
{
lean_inc(v_a_804_);
lean_dec(v___x_783_);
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
else
{
lean_object* v___x_812_; lean_object* v___x_813_; 
lean_dec_ref_known(v_e_771_, 3);
v___x_812_ = lean_box(1);
v___x_813_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_813_, 0, v___x_812_);
return v___x_813_;
}
}
case 3:
{
lean_object* v_declName_814_; lean_object* v_args_815_; lean_object* v___x_817_; uint8_t v_isShared_818_; uint8_t v_isSharedCheck_937_; 
v_declName_814_ = lean_ctor_get(v_e_771_, 0);
v_args_815_ = lean_ctor_get(v_e_771_, 2);
v_isSharedCheck_937_ = !lean_is_exclusive(v_e_771_);
if (v_isSharedCheck_937_ == 0)
{
lean_object* v_unused_938_; 
v_unused_938_ = lean_ctor_get(v_e_771_, 1);
lean_dec(v_unused_938_);
v___x_817_ = v_e_771_;
v_isShared_818_ = v_isSharedCheck_937_;
goto v_resetjp_816_;
}
else
{
lean_inc(v_args_815_);
lean_inc(v_declName_814_);
lean_dec(v_e_771_);
v___x_817_ = lean_box(0);
v_isShared_818_ = v_isSharedCheck_937_;
goto v_resetjp_816_;
}
v_resetjp_816_:
{
lean_object* v___x_819_; uint8_t v___x_820_; 
v___x_819_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__2));
v___x_820_ = lean_name_eq(v_declName_814_, v___x_819_);
if (v___x_820_ == 0)
{
lean_object* v___x_821_; uint8_t v___x_822_; 
v___x_821_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__4));
v___x_822_ = lean_name_eq(v_declName_814_, v___x_821_);
if (v___x_822_ == 0)
{
lean_object* v___x_823_; uint8_t v___x_824_; 
v___x_823_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__7));
v___x_824_ = lean_name_eq(v_declName_814_, v___x_823_);
if (v___x_824_ == 0)
{
lean_object* v___x_825_; uint8_t v___x_826_; 
v___x_825_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__9));
v___x_826_ = lean_name_eq(v_declName_814_, v___x_825_);
if (v___x_826_ == 0)
{
lean_object* v_args_828_; lean_object* v___y_835_; lean_object* v___y_836_; lean_object* v___y_837_; lean_object* v___y_838_; lean_object* v___y_839_; lean_object* v___x_875_; lean_object* v_env_876_; lean_object* v___x_877_; 
v___x_875_ = lean_st_ref_get(v_a_776_);
v_env_876_ = lean_ctor_get(v___x_875_, 0);
lean_inc_ref(v_env_876_);
lean_dec(v___x_875_);
lean_inc(v_declName_814_);
v___x_877_ = l_Lean_Environment_find_x3f(v_env_876_, v_declName_814_, v___x_826_);
if (lean_obj_tag(v___x_877_) == 1)
{
lean_object* v_val_878_; 
v_val_878_ = lean_ctor_get(v___x_877_, 0);
lean_inc(v_val_878_);
lean_dec_ref_known(v___x_877_, 1);
if (lean_obj_tag(v_val_878_) == 6)
{
lean_object* v_val_879_; lean_object* v_induct_880_; lean_object* v_numParams_881_; lean_object* v___x_882_; 
lean_del_object(v___x_817_);
lean_dec(v_declName_814_);
v_val_879_ = lean_ctor_get(v_val_878_, 0);
lean_inc_ref(v_val_879_);
lean_dec_ref_known(v_val_878_, 1);
v_induct_880_ = lean_ctor_get(v_val_879_, 1);
v_numParams_881_ = lean_ctor_get(v_val_879_, 3);
lean_inc(v_induct_880_);
v___x_882_ = l_Lean_Compiler_LCNF_hasTrivialStructure_x3f(v_induct_880_, v_a_775_, v_a_776_);
if (lean_obj_tag(v___x_882_) == 0)
{
lean_object* v_a_883_; 
v_a_883_ = lean_ctor_get(v___x_882_, 0);
lean_inc(v_a_883_);
lean_dec_ref_known(v___x_882_, 1);
if (lean_obj_tag(v_a_883_) == 1)
{
lean_object* v_val_884_; lean_object* v_fieldIdx_885_; lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v___x_888_; lean_object* v___x_889_; 
lean_inc(v_numParams_881_);
lean_dec_ref(v_val_879_);
v_val_884_ = lean_ctor_get(v_a_883_, 0);
lean_inc(v_val_884_);
lean_dec_ref_known(v_a_883_, 1);
v_fieldIdx_885_ = lean_ctor_get(v_val_884_, 2);
lean_inc(v_fieldIdx_885_);
lean_dec(v_val_884_);
v___x_886_ = lean_box(0);
v___x_887_ = lean_nat_add(v_numParams_881_, v_fieldIdx_885_);
lean_dec(v_fieldIdx_885_);
lean_dec(v_numParams_881_);
v___x_888_ = lean_array_get(v___x_886_, v_args_815_, v___x_887_);
lean_dec(v___x_887_);
lean_dec_ref(v_args_815_);
v___x_889_ = l_Lean_Compiler_LCNF_Arg_toLetValue___redArg(v___x_888_);
lean_dec(v___x_888_);
v_e_771_ = v___x_889_;
goto _start;
}
else
{
lean_object* v___x_891_; 
lean_dec(v_a_883_);
v___x_891_ = l_Lean_Compiler_LCNF_ctorAppToMono(v_val_879_, v_args_815_, v_a_772_, v_a_773_, v_a_774_, v_a_775_, v_a_776_);
return v___x_891_;
}
}
else
{
lean_object* v_a_892_; lean_object* v___x_894_; uint8_t v_isShared_895_; uint8_t v_isSharedCheck_899_; 
lean_dec_ref(v_val_879_);
lean_dec_ref(v_args_815_);
v_a_892_ = lean_ctor_get(v___x_882_, 0);
v_isSharedCheck_899_ = !lean_is_exclusive(v___x_882_);
if (v_isSharedCheck_899_ == 0)
{
v___x_894_ = v___x_882_;
v_isShared_895_ = v_isSharedCheck_899_;
goto v_resetjp_893_;
}
else
{
lean_inc(v_a_892_);
lean_dec(v___x_882_);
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
v_reuseFailAlloc_898_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_898_, 0, v_a_892_);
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
lean_dec(v_val_878_);
v___y_835_ = v_a_772_;
v___y_836_ = v_a_773_;
v___y_837_ = v_a_774_;
v___y_838_ = v_a_775_;
v___y_839_ = v_a_776_;
goto v___jp_834_;
}
}
else
{
lean_dec(v___x_877_);
v___y_835_ = v_a_772_;
v___y_836_ = v_a_773_;
v___y_837_ = v_a_774_;
v___y_838_ = v_a_775_;
v___y_839_ = v_a_776_;
goto v___jp_834_;
}
v___jp_827_:
{
lean_object* v___x_829_; lean_object* v___x_831_; 
v___x_829_ = lean_box(0);
if (v_isShared_818_ == 0)
{
lean_ctor_set(v___x_817_, 2, v_args_828_);
lean_ctor_set(v___x_817_, 1, v___x_829_);
v___x_831_ = v___x_817_;
goto v_reusejp_830_;
}
else
{
lean_object* v_reuseFailAlloc_833_; 
v_reuseFailAlloc_833_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_833_, 0, v_declName_814_);
lean_ctor_set(v_reuseFailAlloc_833_, 1, v___x_829_);
lean_ctor_set(v_reuseFailAlloc_833_, 2, v_args_828_);
v___x_831_ = v_reuseFailAlloc_833_;
goto v_reusejp_830_;
}
v_reusejp_830_:
{
lean_object* v___x_832_; 
v___x_832_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_832_, 0, v___x_831_);
return v___x_832_;
}
}
v___jp_834_:
{
lean_object* v___x_840_; 
lean_inc(v_declName_814_);
v___x_840_ = l_Lean_Compiler_LCNF_getMonoDecl_x3f___redArg(v_declName_814_, v___y_839_);
if (lean_obj_tag(v___x_840_) == 0)
{
lean_object* v_a_841_; 
v_a_841_ = lean_ctor_get(v___x_840_, 0);
lean_inc(v_a_841_);
lean_dec_ref_known(v___x_840_, 1);
if (lean_obj_tag(v_a_841_) == 1)
{
lean_object* v_val_842_; lean_object* v_toSignature_843_; lean_object* v_type_844_; lean_object* v___x_845_; 
v_val_842_ = lean_ctor_get(v_a_841_, 0);
lean_inc(v_val_842_);
lean_dec_ref_known(v_a_841_, 1);
v_toSignature_843_ = lean_ctor_get(v_val_842_, 0);
lean_inc_ref(v_toSignature_843_);
lean_dec(v_val_842_);
v_type_844_ = lean_ctor_get(v_toSignature_843_, 2);
lean_inc_ref(v_type_844_);
lean_dec_ref(v_toSignature_843_);
v___x_845_ = l_Lean_Compiler_LCNF_argsToMonoWithFnType(v_args_815_, v_type_844_, v___y_835_, v___y_836_, v___y_837_, v___y_838_, v___y_839_);
lean_dec_ref(v_args_815_);
if (lean_obj_tag(v___x_845_) == 0)
{
lean_object* v_a_846_; 
v_a_846_ = lean_ctor_get(v___x_845_, 0);
lean_inc(v_a_846_);
lean_dec_ref_known(v___x_845_, 1);
v_args_828_ = v_a_846_;
goto v___jp_827_;
}
else
{
lean_object* v_a_847_; lean_object* v___x_849_; uint8_t v_isShared_850_; uint8_t v_isSharedCheck_854_; 
lean_del_object(v___x_817_);
lean_dec(v_declName_814_);
v_a_847_ = lean_ctor_get(v___x_845_, 0);
v_isSharedCheck_854_ = !lean_is_exclusive(v___x_845_);
if (v_isSharedCheck_854_ == 0)
{
v___x_849_ = v___x_845_;
v_isShared_850_ = v_isSharedCheck_854_;
goto v_resetjp_848_;
}
else
{
lean_inc(v_a_847_);
lean_dec(v___x_845_);
v___x_849_ = lean_box(0);
v_isShared_850_ = v_isSharedCheck_854_;
goto v_resetjp_848_;
}
v_resetjp_848_:
{
lean_object* v___x_852_; 
if (v_isShared_850_ == 0)
{
v___x_852_ = v___x_849_;
goto v_reusejp_851_;
}
else
{
lean_object* v_reuseFailAlloc_853_; 
v_reuseFailAlloc_853_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_853_, 0, v_a_847_);
v___x_852_ = v_reuseFailAlloc_853_;
goto v_reusejp_851_;
}
v_reusejp_851_:
{
return v___x_852_;
}
}
}
}
else
{
size_t v_sz_855_; size_t v___x_856_; lean_object* v___x_857_; 
lean_dec(v_a_841_);
v_sz_855_ = lean_array_size(v_args_815_);
v___x_856_ = ((size_t)0ULL);
v___x_857_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__1___redArg(v_sz_855_, v___x_856_, v_args_815_, v___y_835_);
if (lean_obj_tag(v___x_857_) == 0)
{
lean_object* v_a_858_; 
v_a_858_ = lean_ctor_get(v___x_857_, 0);
lean_inc(v_a_858_);
lean_dec_ref_known(v___x_857_, 1);
v_args_828_ = v_a_858_;
goto v___jp_827_;
}
else
{
lean_object* v_a_859_; lean_object* v___x_861_; uint8_t v_isShared_862_; uint8_t v_isSharedCheck_866_; 
lean_del_object(v___x_817_);
lean_dec(v_declName_814_);
v_a_859_ = lean_ctor_get(v___x_857_, 0);
v_isSharedCheck_866_ = !lean_is_exclusive(v___x_857_);
if (v_isSharedCheck_866_ == 0)
{
v___x_861_ = v___x_857_;
v_isShared_862_ = v_isSharedCheck_866_;
goto v_resetjp_860_;
}
else
{
lean_inc(v_a_859_);
lean_dec(v___x_857_);
v___x_861_ = lean_box(0);
v_isShared_862_ = v_isSharedCheck_866_;
goto v_resetjp_860_;
}
v_resetjp_860_:
{
lean_object* v___x_864_; 
if (v_isShared_862_ == 0)
{
v___x_864_ = v___x_861_;
goto v_reusejp_863_;
}
else
{
lean_object* v_reuseFailAlloc_865_; 
v_reuseFailAlloc_865_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_865_, 0, v_a_859_);
v___x_864_ = v_reuseFailAlloc_865_;
goto v_reusejp_863_;
}
v_reusejp_863_:
{
return v___x_864_;
}
}
}
}
}
else
{
lean_object* v_a_867_; lean_object* v___x_869_; uint8_t v_isShared_870_; uint8_t v_isSharedCheck_874_; 
lean_del_object(v___x_817_);
lean_dec_ref(v_args_815_);
lean_dec(v_declName_814_);
v_a_867_ = lean_ctor_get(v___x_840_, 0);
v_isSharedCheck_874_ = !lean_is_exclusive(v___x_840_);
if (v_isSharedCheck_874_ == 0)
{
v___x_869_ = v___x_840_;
v_isShared_870_ = v_isSharedCheck_874_;
goto v_resetjp_868_;
}
else
{
lean_inc(v_a_867_);
lean_dec(v___x_840_);
v___x_869_ = lean_box(0);
v_isShared_870_ = v_isSharedCheck_874_;
goto v_resetjp_868_;
}
v_resetjp_868_:
{
lean_object* v___x_872_; 
if (v_isShared_870_ == 0)
{
v___x_872_ = v___x_869_;
goto v_reusejp_871_;
}
else
{
lean_object* v_reuseFailAlloc_873_; 
v_reuseFailAlloc_873_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_873_, 0, v_a_867_);
v___x_872_ = v_reuseFailAlloc_873_;
goto v_reusejp_871_;
}
v_reusejp_871_:
{
return v___x_872_;
}
}
}
}
}
else
{
lean_object* v___x_900_; lean_object* v___x_901_; 
lean_del_object(v___x_817_);
lean_dec_ref(v_args_815_);
lean_dec(v_declName_814_);
v___x_900_ = lean_obj_once(&l_Lean_Compiler_LCNF_LetValue_toMono___closed__13, &l_Lean_Compiler_LCNF_LetValue_toMono___closed__13_once, _init_l_Lean_Compiler_LCNF_LetValue_toMono___closed__13);
v___x_901_ = l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0(v___x_900_, v_a_772_, v_a_773_, v_a_774_, v_a_775_, v_a_776_);
return v___x_901_;
}
}
else
{
lean_object* v___x_902_; lean_object* v___x_903_; 
lean_del_object(v___x_817_);
lean_dec_ref(v_args_815_);
lean_dec(v_declName_814_);
v___x_902_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__15));
v___x_903_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_903_, 0, v___x_902_);
return v___x_903_;
}
}
else
{
lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; 
lean_del_object(v___x_817_);
lean_dec(v_declName_814_);
v___x_904_ = lean_box(0);
v___x_905_ = lean_unsigned_to_nat(2u);
v___x_906_ = lean_array_get_borrowed(v___x_904_, v_args_815_, v___x_905_);
if (lean_obj_tag(v___x_906_) == 1)
{
lean_object* v_fvarId_907_; lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v_extraArgs_911_; lean_object* v___x_912_; 
v_fvarId_907_ = lean_ctor_get(v___x_906_, 0);
lean_inc(v_fvarId_907_);
v___x_908_ = lean_array_get_size(v_args_815_);
v___x_909_ = lean_unsigned_to_nat(3u);
v___x_910_ = lean_nat_sub(v___x_908_, v___x_909_);
v_extraArgs_911_ = lean_mk_empty_array_with_capacity(v___x_910_);
lean_dec(v___x_910_);
v___x_912_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__1___redArg(v___x_908_, v_args_815_, v___x_909_, v_extraArgs_911_, v_a_772_);
lean_dec_ref(v_args_815_);
if (lean_obj_tag(v___x_912_) == 0)
{
lean_object* v_a_913_; lean_object* v___x_915_; uint8_t v_isShared_916_; uint8_t v_isSharedCheck_921_; 
v_a_913_ = lean_ctor_get(v___x_912_, 0);
v_isSharedCheck_921_ = !lean_is_exclusive(v___x_912_);
if (v_isSharedCheck_921_ == 0)
{
v___x_915_ = v___x_912_;
v_isShared_916_ = v_isSharedCheck_921_;
goto v_resetjp_914_;
}
else
{
lean_inc(v_a_913_);
lean_dec(v___x_912_);
v___x_915_ = lean_box(0);
v_isShared_916_ = v_isSharedCheck_921_;
goto v_resetjp_914_;
}
v_resetjp_914_:
{
lean_object* v___x_917_; lean_object* v___x_919_; 
v___x_917_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_917_, 0, v_fvarId_907_);
lean_ctor_set(v___x_917_, 1, v_a_913_);
if (v_isShared_916_ == 0)
{
lean_ctor_set(v___x_915_, 0, v___x_917_);
v___x_919_ = v___x_915_;
goto v_reusejp_918_;
}
else
{
lean_object* v_reuseFailAlloc_920_; 
v_reuseFailAlloc_920_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_920_, 0, v___x_917_);
v___x_919_ = v_reuseFailAlloc_920_;
goto v_reusejp_918_;
}
v_reusejp_918_:
{
return v___x_919_;
}
}
}
else
{
lean_object* v_a_922_; lean_object* v___x_924_; uint8_t v_isShared_925_; uint8_t v_isSharedCheck_929_; 
lean_dec(v_fvarId_907_);
v_a_922_ = lean_ctor_get(v___x_912_, 0);
v_isSharedCheck_929_ = !lean_is_exclusive(v___x_912_);
if (v_isSharedCheck_929_ == 0)
{
v___x_924_ = v___x_912_;
v_isShared_925_ = v_isSharedCheck_929_;
goto v_resetjp_923_;
}
else
{
lean_inc(v_a_922_);
lean_dec(v___x_912_);
v___x_924_ = lean_box(0);
v_isShared_925_ = v_isSharedCheck_929_;
goto v_resetjp_923_;
}
v_resetjp_923_:
{
lean_object* v___x_927_; 
if (v_isShared_925_ == 0)
{
v___x_927_ = v___x_924_;
goto v_reusejp_926_;
}
else
{
lean_object* v_reuseFailAlloc_928_; 
v_reuseFailAlloc_928_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_928_, 0, v_a_922_);
v___x_927_ = v_reuseFailAlloc_928_;
goto v_reusejp_926_;
}
v_reusejp_926_:
{
return v___x_927_;
}
}
}
}
else
{
lean_object* v___x_930_; lean_object* v___x_931_; 
lean_dec_ref(v_args_815_);
v___x_930_ = lean_box(1);
v___x_931_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_931_, 0, v___x_930_);
return v___x_931_;
}
}
}
else
{
lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v___x_936_; 
lean_del_object(v___x_817_);
lean_dec(v_declName_814_);
v___x_932_ = lean_box(0);
v___x_933_ = lean_unsigned_to_nat(2u);
v___x_934_ = lean_array_get(v___x_932_, v_args_815_, v___x_933_);
lean_dec_ref(v_args_815_);
v___x_935_ = l_Lean_Compiler_LCNF_Arg_toLetValue___redArg(v___x_934_);
lean_dec(v___x_934_);
v___x_936_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_936_, 0, v___x_935_);
return v___x_936_;
}
}
}
case 4:
{
lean_object* v_fvarId_939_; lean_object* v_args_940_; lean_object* v___x_942_; uint8_t v_isShared_943_; uint8_t v_isSharedCheck_970_; 
v_fvarId_939_ = lean_ctor_get(v_e_771_, 0);
v_args_940_ = lean_ctor_get(v_e_771_, 1);
v_isSharedCheck_970_ = !lean_is_exclusive(v_e_771_);
if (v_isSharedCheck_970_ == 0)
{
v___x_942_ = v_e_771_;
v_isShared_943_ = v_isSharedCheck_970_;
goto v_resetjp_941_;
}
else
{
lean_inc(v_args_940_);
lean_inc(v_fvarId_939_);
lean_dec(v_e_771_);
v___x_942_ = lean_box(0);
v_isShared_943_ = v_isSharedCheck_970_;
goto v_resetjp_941_;
}
v_resetjp_941_:
{
lean_object* v___x_944_; uint8_t v___x_945_; 
v___x_944_ = lean_st_ref_get(v_a_772_);
v___x_945_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_argsToMonoWithFnType_spec__0___redArg(v___x_944_, v_fvarId_939_);
lean_dec(v___x_944_);
if (v___x_945_ == 0)
{
size_t v_sz_946_; size_t v___x_947_; lean_object* v___x_948_; 
v_sz_946_ = lean_array_size(v_args_940_);
v___x_947_ = ((size_t)0ULL);
v___x_948_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__1___redArg(v_sz_946_, v___x_947_, v_args_940_, v_a_772_);
if (lean_obj_tag(v___x_948_) == 0)
{
lean_object* v_a_949_; lean_object* v___x_951_; uint8_t v_isShared_952_; uint8_t v_isSharedCheck_959_; 
v_a_949_ = lean_ctor_get(v___x_948_, 0);
v_isSharedCheck_959_ = !lean_is_exclusive(v___x_948_);
if (v_isSharedCheck_959_ == 0)
{
v___x_951_ = v___x_948_;
v_isShared_952_ = v_isSharedCheck_959_;
goto v_resetjp_950_;
}
else
{
lean_inc(v_a_949_);
lean_dec(v___x_948_);
v___x_951_ = lean_box(0);
v_isShared_952_ = v_isSharedCheck_959_;
goto v_resetjp_950_;
}
v_resetjp_950_:
{
lean_object* v___x_954_; 
if (v_isShared_943_ == 0)
{
lean_ctor_set(v___x_942_, 1, v_a_949_);
v___x_954_ = v___x_942_;
goto v_reusejp_953_;
}
else
{
lean_object* v_reuseFailAlloc_958_; 
v_reuseFailAlloc_958_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_958_, 0, v_fvarId_939_);
lean_ctor_set(v_reuseFailAlloc_958_, 1, v_a_949_);
v___x_954_ = v_reuseFailAlloc_958_;
goto v_reusejp_953_;
}
v_reusejp_953_:
{
lean_object* v___x_956_; 
if (v_isShared_952_ == 0)
{
lean_ctor_set(v___x_951_, 0, v___x_954_);
v___x_956_ = v___x_951_;
goto v_reusejp_955_;
}
else
{
lean_object* v_reuseFailAlloc_957_; 
v_reuseFailAlloc_957_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_957_, 0, v___x_954_);
v___x_956_ = v_reuseFailAlloc_957_;
goto v_reusejp_955_;
}
v_reusejp_955_:
{
return v___x_956_;
}
}
}
}
else
{
lean_object* v_a_960_; lean_object* v___x_962_; uint8_t v_isShared_963_; uint8_t v_isSharedCheck_967_; 
lean_del_object(v___x_942_);
lean_dec(v_fvarId_939_);
v_a_960_ = lean_ctor_get(v___x_948_, 0);
v_isSharedCheck_967_ = !lean_is_exclusive(v___x_948_);
if (v_isSharedCheck_967_ == 0)
{
v___x_962_ = v___x_948_;
v_isShared_963_ = v_isSharedCheck_967_;
goto v_resetjp_961_;
}
else
{
lean_inc(v_a_960_);
lean_dec(v___x_948_);
v___x_962_ = lean_box(0);
v_isShared_963_ = v_isSharedCheck_967_;
goto v_resetjp_961_;
}
v_resetjp_961_:
{
lean_object* v___x_965_; 
if (v_isShared_963_ == 0)
{
v___x_965_ = v___x_962_;
goto v_reusejp_964_;
}
else
{
lean_object* v_reuseFailAlloc_966_; 
v_reuseFailAlloc_966_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_966_, 0, v_a_960_);
v___x_965_ = v_reuseFailAlloc_966_;
goto v_reusejp_964_;
}
v_reusejp_964_:
{
return v___x_965_;
}
}
}
}
else
{
lean_object* v___x_968_; lean_object* v___x_969_; 
lean_del_object(v___x_942_);
lean_dec_ref(v_args_940_);
lean_dec(v_fvarId_939_);
v___x_968_ = lean_box(1);
v___x_969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_969_, 0, v___x_968_);
return v___x_969_;
}
}
}
default: 
{
lean_object* v___x_971_; 
v___x_971_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_971_, 0, v_e_771_);
return v___x_971_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetValue_toMono___boxed(lean_object* v_e_972_, lean_object* v_a_973_, lean_object* v_a_974_, lean_object* v_a_975_, lean_object* v_a_976_, lean_object* v_a_977_, lean_object* v_a_978_){
_start:
{
lean_object* v_res_979_; 
v_res_979_ = l_Lean_Compiler_LCNF_LetValue_toMono(v_e_972_, v_a_973_, v_a_974_, v_a_975_, v_a_976_, v_a_977_);
lean_dec(v_a_977_);
lean_dec_ref(v_a_976_);
lean_dec(v_a_975_);
lean_dec_ref(v_a_974_);
lean_dec(v_a_973_);
return v_res_979_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__1(lean_object* v_upperBound_980_, lean_object* v_args_981_, lean_object* v_inst_982_, lean_object* v_R_983_, lean_object* v_a_984_, lean_object* v_b_985_, lean_object* v_c_986_, lean_object* v___y_987_, lean_object* v___y_988_, lean_object* v___y_989_, lean_object* v___y_990_, lean_object* v___y_991_){
_start:
{
lean_object* v___x_993_; 
v___x_993_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__1___redArg(v_upperBound_980_, v_args_981_, v_a_984_, v_b_985_, v___y_987_);
return v___x_993_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__1___boxed(lean_object* v_upperBound_994_, lean_object* v_args_995_, lean_object* v_inst_996_, lean_object* v_R_997_, lean_object* v_a_998_, lean_object* v_b_999_, lean_object* v_c_1000_, lean_object* v___y_1001_, lean_object* v___y_1002_, lean_object* v___y_1003_, lean_object* v___y_1004_, lean_object* v___y_1005_, lean_object* v___y_1006_){
_start:
{
lean_object* v_res_1007_; 
v_res_1007_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__1(v_upperBound_994_, v_args_995_, v_inst_996_, v_R_997_, v_a_998_, v_b_999_, v_c_1000_, v___y_1001_, v___y_1002_, v___y_1003_, v___y_1004_, v___y_1005_);
lean_dec(v___y_1005_);
lean_dec_ref(v___y_1004_);
lean_dec(v___y_1003_);
lean_dec_ref(v___y_1002_);
lean_dec(v___y_1001_);
lean_dec_ref(v_args_995_);
lean_dec(v_upperBound_994_);
return v_res_1007_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetDecl_toMono(lean_object* v_decl_1008_, lean_object* v_a_1009_, lean_object* v_a_1010_, lean_object* v_a_1011_, lean_object* v_a_1012_, lean_object* v_a_1013_){
_start:
{
lean_object* v_type_1015_; lean_object* v_value_1016_; lean_object* v___x_1017_; 
v_type_1015_ = lean_ctor_get(v_decl_1008_, 2);
v_value_1016_ = lean_ctor_get(v_decl_1008_, 3);
lean_inc_ref(v_type_1015_);
v___x_1017_ = l_Lean_Compiler_LCNF_toMonoType(v_type_1015_, v_a_1012_, v_a_1013_);
if (lean_obj_tag(v___x_1017_) == 0)
{
lean_object* v_a_1018_; lean_object* v___x_1019_; 
v_a_1018_ = lean_ctor_get(v___x_1017_, 0);
lean_inc(v_a_1018_);
lean_dec_ref_known(v___x_1017_, 1);
lean_inc(v_value_1016_);
v___x_1019_ = l_Lean_Compiler_LCNF_LetValue_toMono(v_value_1016_, v_a_1009_, v_a_1010_, v_a_1011_, v_a_1012_, v_a_1013_);
if (lean_obj_tag(v___x_1019_) == 0)
{
lean_object* v_a_1020_; uint8_t v___x_1021_; lean_object* v___x_1022_; 
v_a_1020_ = lean_ctor_get(v___x_1019_, 0);
lean_inc(v_a_1020_);
lean_dec_ref_known(v___x_1019_, 1);
v___x_1021_ = 0;
v___x_1022_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateLetDeclImp___redArg(v___x_1021_, v_decl_1008_, v_a_1018_, v_a_1020_, v_a_1011_);
return v___x_1022_;
}
else
{
lean_object* v_a_1023_; lean_object* v___x_1025_; uint8_t v_isShared_1026_; uint8_t v_isSharedCheck_1030_; 
lean_dec(v_a_1018_);
lean_dec_ref(v_decl_1008_);
v_a_1023_ = lean_ctor_get(v___x_1019_, 0);
v_isSharedCheck_1030_ = !lean_is_exclusive(v___x_1019_);
if (v_isSharedCheck_1030_ == 0)
{
v___x_1025_ = v___x_1019_;
v_isShared_1026_ = v_isSharedCheck_1030_;
goto v_resetjp_1024_;
}
else
{
lean_inc(v_a_1023_);
lean_dec(v___x_1019_);
v___x_1025_ = lean_box(0);
v_isShared_1026_ = v_isSharedCheck_1030_;
goto v_resetjp_1024_;
}
v_resetjp_1024_:
{
lean_object* v___x_1028_; 
if (v_isShared_1026_ == 0)
{
v___x_1028_ = v___x_1025_;
goto v_reusejp_1027_;
}
else
{
lean_object* v_reuseFailAlloc_1029_; 
v_reuseFailAlloc_1029_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1029_, 0, v_a_1023_);
v___x_1028_ = v_reuseFailAlloc_1029_;
goto v_reusejp_1027_;
}
v_reusejp_1027_:
{
return v___x_1028_;
}
}
}
}
else
{
lean_object* v_a_1031_; lean_object* v___x_1033_; uint8_t v_isShared_1034_; uint8_t v_isSharedCheck_1038_; 
lean_dec_ref(v_decl_1008_);
v_a_1031_ = lean_ctor_get(v___x_1017_, 0);
v_isSharedCheck_1038_ = !lean_is_exclusive(v___x_1017_);
if (v_isSharedCheck_1038_ == 0)
{
v___x_1033_ = v___x_1017_;
v_isShared_1034_ = v_isSharedCheck_1038_;
goto v_resetjp_1032_;
}
else
{
lean_inc(v_a_1031_);
lean_dec(v___x_1017_);
v___x_1033_ = lean_box(0);
v_isShared_1034_ = v_isSharedCheck_1038_;
goto v_resetjp_1032_;
}
v_resetjp_1032_:
{
lean_object* v___x_1036_; 
if (v_isShared_1034_ == 0)
{
v___x_1036_ = v___x_1033_;
goto v_reusejp_1035_;
}
else
{
lean_object* v_reuseFailAlloc_1037_; 
v_reuseFailAlloc_1037_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1037_, 0, v_a_1031_);
v___x_1036_ = v_reuseFailAlloc_1037_;
goto v_reusejp_1035_;
}
v_reusejp_1035_:
{
return v___x_1036_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetDecl_toMono___boxed(lean_object* v_decl_1039_, lean_object* v_a_1040_, lean_object* v_a_1041_, lean_object* v_a_1042_, lean_object* v_a_1043_, lean_object* v_a_1044_, lean_object* v_a_1045_){
_start:
{
lean_object* v_res_1046_; 
v_res_1046_ = l_Lean_Compiler_LCNF_LetDecl_toMono(v_decl_1039_, v_a_1040_, v_a_1041_, v_a_1042_, v_a_1043_, v_a_1044_);
lean_dec(v_a_1044_);
lean_dec_ref(v_a_1043_);
lean_dec(v_a_1042_);
lean_dec_ref(v_a_1041_);
lean_dec(v_a_1040_);
return v_res_1046_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__0(lean_object* v_msg_1047_, lean_object* v___y_1048_, lean_object* v___y_1049_, lean_object* v___y_1050_, lean_object* v___y_1051_, lean_object* v___y_1052_){
_start:
{
lean_object* v___x_1054_; lean_object* v___x_1055_; lean_object* v_toApplicative_1056_; lean_object* v___x_1058_; uint8_t v_isShared_1059_; uint8_t v_isSharedCheck_1118_; 
v___x_1054_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__0, &l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__0);
v___x_1055_ = l_StateRefT_x27_instMonad___redArg(v___x_1054_);
v_toApplicative_1056_ = lean_ctor_get(v___x_1055_, 0);
v_isSharedCheck_1118_ = !lean_is_exclusive(v___x_1055_);
if (v_isSharedCheck_1118_ == 0)
{
lean_object* v_unused_1119_; 
v_unused_1119_ = lean_ctor_get(v___x_1055_, 1);
lean_dec(v_unused_1119_);
v___x_1058_ = v___x_1055_;
v_isShared_1059_ = v_isSharedCheck_1118_;
goto v_resetjp_1057_;
}
else
{
lean_inc(v_toApplicative_1056_);
lean_dec(v___x_1055_);
v___x_1058_ = lean_box(0);
v_isShared_1059_ = v_isSharedCheck_1118_;
goto v_resetjp_1057_;
}
v_resetjp_1057_:
{
lean_object* v_toFunctor_1060_; lean_object* v_toSeq_1061_; lean_object* v_toSeqLeft_1062_; lean_object* v_toSeqRight_1063_; lean_object* v___x_1065_; uint8_t v_isShared_1066_; uint8_t v_isSharedCheck_1116_; 
v_toFunctor_1060_ = lean_ctor_get(v_toApplicative_1056_, 0);
v_toSeq_1061_ = lean_ctor_get(v_toApplicative_1056_, 2);
v_toSeqLeft_1062_ = lean_ctor_get(v_toApplicative_1056_, 3);
v_toSeqRight_1063_ = lean_ctor_get(v_toApplicative_1056_, 4);
v_isSharedCheck_1116_ = !lean_is_exclusive(v_toApplicative_1056_);
if (v_isSharedCheck_1116_ == 0)
{
lean_object* v_unused_1117_; 
v_unused_1117_ = lean_ctor_get(v_toApplicative_1056_, 1);
lean_dec(v_unused_1117_);
v___x_1065_ = v_toApplicative_1056_;
v_isShared_1066_ = v_isSharedCheck_1116_;
goto v_resetjp_1064_;
}
else
{
lean_inc(v_toSeqRight_1063_);
lean_inc(v_toSeqLeft_1062_);
lean_inc(v_toSeq_1061_);
lean_inc(v_toFunctor_1060_);
lean_dec(v_toApplicative_1056_);
v___x_1065_ = lean_box(0);
v_isShared_1066_ = v_isSharedCheck_1116_;
goto v_resetjp_1064_;
}
v_resetjp_1064_:
{
lean_object* v___f_1067_; lean_object* v___f_1068_; lean_object* v___f_1069_; lean_object* v___f_1070_; lean_object* v___x_1071_; lean_object* v___f_1072_; lean_object* v___f_1073_; lean_object* v___f_1074_; lean_object* v___x_1076_; 
v___f_1067_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__1));
v___f_1068_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__2));
lean_inc_ref(v_toFunctor_1060_);
v___f_1069_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1069_, 0, v_toFunctor_1060_);
v___f_1070_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1070_, 0, v_toFunctor_1060_);
v___x_1071_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1071_, 0, v___f_1069_);
lean_ctor_set(v___x_1071_, 1, v___f_1070_);
v___f_1072_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1072_, 0, v_toSeqRight_1063_);
v___f_1073_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1073_, 0, v_toSeqLeft_1062_);
v___f_1074_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1074_, 0, v_toSeq_1061_);
if (v_isShared_1066_ == 0)
{
lean_ctor_set(v___x_1065_, 4, v___f_1072_);
lean_ctor_set(v___x_1065_, 3, v___f_1073_);
lean_ctor_set(v___x_1065_, 2, v___f_1074_);
lean_ctor_set(v___x_1065_, 1, v___f_1067_);
lean_ctor_set(v___x_1065_, 0, v___x_1071_);
v___x_1076_ = v___x_1065_;
goto v_reusejp_1075_;
}
else
{
lean_object* v_reuseFailAlloc_1115_; 
v_reuseFailAlloc_1115_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1115_, 0, v___x_1071_);
lean_ctor_set(v_reuseFailAlloc_1115_, 1, v___f_1067_);
lean_ctor_set(v_reuseFailAlloc_1115_, 2, v___f_1074_);
lean_ctor_set(v_reuseFailAlloc_1115_, 3, v___f_1073_);
lean_ctor_set(v_reuseFailAlloc_1115_, 4, v___f_1072_);
v___x_1076_ = v_reuseFailAlloc_1115_;
goto v_reusejp_1075_;
}
v_reusejp_1075_:
{
lean_object* v___x_1078_; 
if (v_isShared_1059_ == 0)
{
lean_ctor_set(v___x_1058_, 1, v___f_1068_);
lean_ctor_set(v___x_1058_, 0, v___x_1076_);
v___x_1078_ = v___x_1058_;
goto v_reusejp_1077_;
}
else
{
lean_object* v_reuseFailAlloc_1114_; 
v_reuseFailAlloc_1114_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1114_, 0, v___x_1076_);
lean_ctor_set(v_reuseFailAlloc_1114_, 1, v___f_1068_);
v___x_1078_ = v_reuseFailAlloc_1114_;
goto v_reusejp_1077_;
}
v_reusejp_1077_:
{
lean_object* v___x_1079_; lean_object* v_toApplicative_1080_; lean_object* v___x_1082_; uint8_t v_isShared_1083_; uint8_t v_isSharedCheck_1112_; 
v___x_1079_ = l_StateRefT_x27_instMonad___redArg(v___x_1078_);
v_toApplicative_1080_ = lean_ctor_get(v___x_1079_, 0);
v_isSharedCheck_1112_ = !lean_is_exclusive(v___x_1079_);
if (v_isSharedCheck_1112_ == 0)
{
lean_object* v_unused_1113_; 
v_unused_1113_ = lean_ctor_get(v___x_1079_, 1);
lean_dec(v_unused_1113_);
v___x_1082_ = v___x_1079_;
v_isShared_1083_ = v_isSharedCheck_1112_;
goto v_resetjp_1081_;
}
else
{
lean_inc(v_toApplicative_1080_);
lean_dec(v___x_1079_);
v___x_1082_ = lean_box(0);
v_isShared_1083_ = v_isSharedCheck_1112_;
goto v_resetjp_1081_;
}
v_resetjp_1081_:
{
lean_object* v_toFunctor_1084_; lean_object* v_toSeq_1085_; lean_object* v_toSeqLeft_1086_; lean_object* v_toSeqRight_1087_; lean_object* v___x_1089_; uint8_t v_isShared_1090_; uint8_t v_isSharedCheck_1110_; 
v_toFunctor_1084_ = lean_ctor_get(v_toApplicative_1080_, 0);
v_toSeq_1085_ = lean_ctor_get(v_toApplicative_1080_, 2);
v_toSeqLeft_1086_ = lean_ctor_get(v_toApplicative_1080_, 3);
v_toSeqRight_1087_ = lean_ctor_get(v_toApplicative_1080_, 4);
v_isSharedCheck_1110_ = !lean_is_exclusive(v_toApplicative_1080_);
if (v_isSharedCheck_1110_ == 0)
{
lean_object* v_unused_1111_; 
v_unused_1111_ = lean_ctor_get(v_toApplicative_1080_, 1);
lean_dec(v_unused_1111_);
v___x_1089_ = v_toApplicative_1080_;
v_isShared_1090_ = v_isSharedCheck_1110_;
goto v_resetjp_1088_;
}
else
{
lean_inc(v_toSeqRight_1087_);
lean_inc(v_toSeqLeft_1086_);
lean_inc(v_toSeq_1085_);
lean_inc(v_toFunctor_1084_);
lean_dec(v_toApplicative_1080_);
v___x_1089_ = lean_box(0);
v_isShared_1090_ = v_isSharedCheck_1110_;
goto v_resetjp_1088_;
}
v_resetjp_1088_:
{
lean_object* v___f_1091_; lean_object* v___f_1092_; lean_object* v___f_1093_; lean_object* v___f_1094_; lean_object* v___x_1095_; lean_object* v___f_1096_; lean_object* v___f_1097_; lean_object* v___f_1098_; lean_object* v___x_1100_; 
v___f_1091_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__3));
v___f_1092_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__4));
lean_inc_ref(v_toFunctor_1084_);
v___f_1093_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1093_, 0, v_toFunctor_1084_);
v___f_1094_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1094_, 0, v_toFunctor_1084_);
v___x_1095_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1095_, 0, v___f_1093_);
lean_ctor_set(v___x_1095_, 1, v___f_1094_);
v___f_1096_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1096_, 0, v_toSeqRight_1087_);
v___f_1097_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1097_, 0, v_toSeqLeft_1086_);
v___f_1098_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1098_, 0, v_toSeq_1085_);
if (v_isShared_1090_ == 0)
{
lean_ctor_set(v___x_1089_, 4, v___f_1096_);
lean_ctor_set(v___x_1089_, 3, v___f_1097_);
lean_ctor_set(v___x_1089_, 2, v___f_1098_);
lean_ctor_set(v___x_1089_, 1, v___f_1091_);
lean_ctor_set(v___x_1089_, 0, v___x_1095_);
v___x_1100_ = v___x_1089_;
goto v_reusejp_1099_;
}
else
{
lean_object* v_reuseFailAlloc_1109_; 
v_reuseFailAlloc_1109_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1109_, 0, v___x_1095_);
lean_ctor_set(v_reuseFailAlloc_1109_, 1, v___f_1091_);
lean_ctor_set(v_reuseFailAlloc_1109_, 2, v___f_1098_);
lean_ctor_set(v_reuseFailAlloc_1109_, 3, v___f_1097_);
lean_ctor_set(v_reuseFailAlloc_1109_, 4, v___f_1096_);
v___x_1100_ = v_reuseFailAlloc_1109_;
goto v_reusejp_1099_;
}
v_reusejp_1099_:
{
lean_object* v___x_1102_; 
if (v_isShared_1083_ == 0)
{
lean_ctor_set(v___x_1082_, 1, v___f_1092_);
lean_ctor_set(v___x_1082_, 0, v___x_1100_);
v___x_1102_ = v___x_1082_;
goto v_reusejp_1101_;
}
else
{
lean_object* v_reuseFailAlloc_1108_; 
v_reuseFailAlloc_1108_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1108_, 0, v___x_1100_);
lean_ctor_set(v_reuseFailAlloc_1108_, 1, v___f_1092_);
v___x_1102_ = v_reuseFailAlloc_1108_;
goto v_reusejp_1101_;
}
v_reusejp_1101_:
{
lean_object* v___x_1103_; lean_object* v___x_1104_; lean_object* v___x_1105_; lean_object* v___x_4525__overap_1106_; lean_object* v___x_1107_; 
v___x_1103_ = l_StateRefT_x27_instMonad___redArg(v___x_1102_);
v___x_1104_ = lean_box(0);
v___x_1105_ = l_instInhabitedOfMonad___redArg(v___x_1103_, v___x_1104_);
v___x_4525__overap_1106_ = lean_panic_fn_borrowed(v___x_1105_, v_msg_1047_);
lean_dec(v___x_1105_);
lean_inc(v___y_1052_);
lean_inc_ref(v___y_1051_);
lean_inc(v___y_1050_);
lean_inc_ref(v___y_1049_);
lean_inc(v___y_1048_);
v___x_1107_ = lean_apply_6(v___x_4525__overap_1106_, v___y_1048_, v___y_1049_, v___y_1050_, v___y_1051_, v___y_1052_, lean_box(0));
return v___x_1107_;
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
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__0___boxed(lean_object* v_msg_1120_, lean_object* v___y_1121_, lean_object* v___y_1122_, lean_object* v___y_1123_, lean_object* v___y_1124_, lean_object* v___y_1125_, lean_object* v___y_1126_){
_start:
{
lean_object* v_res_1127_; 
v_res_1127_ = l_panic___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__0(v_msg_1120_, v___y_1121_, v___y_1122_, v___y_1123_, v___y_1124_, v___y_1125_);
lean_dec(v___y_1125_);
lean_dec_ref(v___y_1124_);
lean_dec(v___y_1123_);
lean_dec_ref(v___y_1122_);
lean_dec(v___y_1121_);
return v_res_1127_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg___usize___closed__1(void){
_start:
{
lean_object* v___x_1129_; lean_object* v___x_1130_; lean_object* v___x_1131_; lean_object* v___x_1132_; lean_object* v___x_1133_; lean_object* v___x_1134_; 
v___x_1129_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__12));
v___x_1130_ = lean_unsigned_to_nat(11u);
v___x_1131_ = lean_unsigned_to_nat(124u);
v___x_1132_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg___usize___closed__0));
v___x_1133_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_1134_ = l_mkPanicMessageWithDecl(v___x_1133_, v___x_1132_, v___x_1131_, v___x_1130_, v___x_1129_);
return v___x_1134_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg___usize(size_t v_upperBound_1135_, size_t v_a_1136_, lean_object* v_b_1137_, lean_object* v___y_1138_, lean_object* v___y_1139_, lean_object* v___y_1140_, lean_object* v___y_1141_, lean_object* v___y_1142_){
_start:
{
uint8_t v___x_1144_; 
v___x_1144_ = lean_usize_dec_lt(v_a_1136_, v_upperBound_1135_);
if (v___x_1144_ == 0)
{
lean_object* v___x_1145_; 
v___x_1145_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1145_, 0, v_b_1137_);
return v___x_1145_;
}
else
{
lean_object* v_a_1147_; 
if (lean_obj_tag(v_b_1137_) == 7)
{
lean_object* v_body_1151_; 
v_body_1151_ = lean_ctor_get(v_b_1137_, 2);
lean_inc_ref(v_body_1151_);
lean_dec_ref_known(v_b_1137_, 3);
v_a_1147_ = v_body_1151_;
goto v___jp_1146_;
}
else
{
lean_object* v___x_1152_; lean_object* v___x_1153_; 
v___x_1152_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg___usize___closed__1, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg___usize___closed__1_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg___usize___closed__1);
v___x_1153_ = l_panic___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__0(v___x_1152_, v___y_1138_, v___y_1139_, v___y_1140_, v___y_1141_, v___y_1142_);
if (lean_obj_tag(v___x_1153_) == 0)
{
lean_dec_ref_known(v___x_1153_, 1);
v_a_1147_ = v_b_1137_;
goto v___jp_1146_;
}
else
{
lean_object* v_a_1154_; lean_object* v___x_1156_; uint8_t v_isShared_1157_; uint8_t v_isSharedCheck_1161_; 
lean_dec_ref(v_b_1137_);
v_a_1154_ = lean_ctor_get(v___x_1153_, 0);
v_isSharedCheck_1161_ = !lean_is_exclusive(v___x_1153_);
if (v_isSharedCheck_1161_ == 0)
{
v___x_1156_ = v___x_1153_;
v_isShared_1157_ = v_isSharedCheck_1161_;
goto v_resetjp_1155_;
}
else
{
lean_inc(v_a_1154_);
lean_dec(v___x_1153_);
v___x_1156_ = lean_box(0);
v_isShared_1157_ = v_isSharedCheck_1161_;
goto v_resetjp_1155_;
}
v_resetjp_1155_:
{
lean_object* v___x_1159_; 
if (v_isShared_1157_ == 0)
{
v___x_1159_ = v___x_1156_;
goto v_reusejp_1158_;
}
else
{
lean_object* v_reuseFailAlloc_1160_; 
v_reuseFailAlloc_1160_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1160_, 0, v_a_1154_);
v___x_1159_ = v_reuseFailAlloc_1160_;
goto v_reusejp_1158_;
}
v_reusejp_1158_:
{
return v___x_1159_;
}
}
}
}
v___jp_1146_:
{
size_t v___x_1148_; size_t v___x_1149_; 
v___x_1148_ = ((size_t)1ULL);
v___x_1149_ = lean_usize_add(v_a_1136_, v___x_1148_);
v_a_1136_ = v___x_1149_;
v_b_1137_ = v_a_1147_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg(lean_object* v_upperBound_1162_, lean_object* v_a_1163_, lean_object* v_b_1164_, lean_object* v___y_1165_, lean_object* v___y_1166_, lean_object* v___y_1167_, lean_object* v___y_1168_, lean_object* v___y_1169_){
_start:
{
uint8_t v___x_1190_; 
v___x_1190_ = lean_is_scalar(v_upperBound_1162_);
if (v___x_1190_ == 0)
{
goto v___jp_1171_;
}
else
{
uint8_t v___x_1191_; 
v___x_1191_ = lean_is_scalar(v_a_1163_);
if (v___x_1191_ == 0)
{
goto v___jp_1171_;
}
else
{
size_t v___x_1192_; size_t v___x_1193_; lean_object* v___x_1194_; 
v___x_1192_ = lean_usize_of_nat(v_upperBound_1162_);
v___x_1193_ = lean_usize_of_nat(v_a_1163_);
lean_dec(v_a_1163_);
v___x_1194_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg___usize(v___x_1192_, v___x_1193_, v_b_1164_, v___y_1165_, v___y_1166_, v___y_1167_, v___y_1168_, v___y_1169_);
return v___x_1194_;
}
}
v___jp_1171_:
{
uint8_t v___x_1172_; 
v___x_1172_ = lean_nat_dec_lt(v_a_1163_, v_upperBound_1162_);
if (v___x_1172_ == 0)
{
lean_object* v___x_1173_; 
lean_dec(v_a_1163_);
v___x_1173_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1173_, 0, v_b_1164_);
return v___x_1173_;
}
else
{
lean_object* v_a_1175_; 
if (lean_obj_tag(v_b_1164_) == 7)
{
lean_object* v_body_1179_; 
v_body_1179_ = lean_ctor_get(v_b_1164_, 2);
lean_inc_ref(v_body_1179_);
lean_dec_ref_known(v_b_1164_, 3);
v_a_1175_ = v_body_1179_;
goto v___jp_1174_;
}
else
{
lean_object* v___x_1180_; lean_object* v___x_1181_; 
v___x_1180_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg___usize___closed__1, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg___usize___closed__1_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg___usize___closed__1);
v___x_1181_ = l_panic___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__0(v___x_1180_, v___y_1165_, v___y_1166_, v___y_1167_, v___y_1168_, v___y_1169_);
if (lean_obj_tag(v___x_1181_) == 0)
{
lean_dec_ref_known(v___x_1181_, 1);
v_a_1175_ = v_b_1164_;
goto v___jp_1174_;
}
else
{
lean_object* v_a_1182_; lean_object* v___x_1184_; uint8_t v_isShared_1185_; uint8_t v_isSharedCheck_1189_; 
lean_dec_ref(v_b_1164_);
lean_dec(v_a_1163_);
v_a_1182_ = lean_ctor_get(v___x_1181_, 0);
v_isSharedCheck_1189_ = !lean_is_exclusive(v___x_1181_);
if (v_isSharedCheck_1189_ == 0)
{
v___x_1184_ = v___x_1181_;
v_isShared_1185_ = v_isSharedCheck_1189_;
goto v_resetjp_1183_;
}
else
{
lean_inc(v_a_1182_);
lean_dec(v___x_1181_);
v___x_1184_ = lean_box(0);
v_isShared_1185_ = v_isSharedCheck_1189_;
goto v_resetjp_1183_;
}
v_resetjp_1183_:
{
lean_object* v___x_1187_; 
if (v_isShared_1185_ == 0)
{
v___x_1187_ = v___x_1184_;
goto v_reusejp_1186_;
}
else
{
lean_object* v_reuseFailAlloc_1188_; 
v_reuseFailAlloc_1188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1188_, 0, v_a_1182_);
v___x_1187_ = v_reuseFailAlloc_1188_;
goto v_reusejp_1186_;
}
v_reusejp_1186_:
{
return v___x_1187_;
}
}
}
}
v___jp_1174_:
{
lean_object* v___x_1176_; lean_object* v___x_1177_; 
v___x_1176_ = lean_unsigned_to_nat(1u);
v___x_1177_ = lean_nat_add(v_a_1163_, v___x_1176_);
lean_dec(v_a_1163_);
v_a_1163_ = v___x_1177_;
v_b_1164_ = v_a_1175_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg___usize___boxed(lean_object* v_upperBound_1195_, lean_object* v_a_1196_, lean_object* v_b_1197_, lean_object* v___y_1198_, lean_object* v___y_1199_, lean_object* v___y_1200_, lean_object* v___y_1201_, lean_object* v___y_1202_, lean_object* v___y_1203_){
_start:
{
size_t v_upperBound_4990__boxed_1204_; size_t v_a_boxed_1205_; lean_object* v_res_1206_; 
v_upperBound_4990__boxed_1204_ = lean_unbox_usize(v_upperBound_1195_);
lean_dec(v_upperBound_1195_);
v_a_boxed_1205_ = lean_unbox_usize(v_a_1196_);
lean_dec(v_a_1196_);
v_res_1206_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg___usize(v_upperBound_4990__boxed_1204_, v_a_boxed_1205_, v_b_1197_, v___y_1198_, v___y_1199_, v___y_1200_, v___y_1201_, v___y_1202_);
lean_dec(v___y_1202_);
lean_dec_ref(v___y_1201_);
lean_dec(v___y_1200_);
lean_dec_ref(v___y_1199_);
lean_dec(v___y_1198_);
return v_res_1206_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg___boxed(lean_object* v_upperBound_1207_, lean_object* v_a_1208_, lean_object* v_b_1209_, lean_object* v___y_1210_, lean_object* v___y_1211_, lean_object* v___y_1212_, lean_object* v___y_1213_, lean_object* v___y_1214_, lean_object* v___y_1215_){
_start:
{
lean_object* v_res_1216_; 
v_res_1216_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg(v_upperBound_1207_, v_a_1208_, v_b_1209_, v___y_1210_, v___y_1211_, v___y_1212_, v___y_1213_, v___y_1214_);
lean_dec(v___y_1214_);
lean_dec_ref(v___y_1213_);
lean_dec(v___y_1212_);
lean_dec_ref(v___y_1211_);
lean_dec(v___y_1210_);
lean_dec(v_upperBound_1207_);
return v_res_1216_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___redArg___usize___closed__0(void){
_start:
{
lean_object* v___x_1217_; lean_object* v___x_1218_; lean_object* v___x_1219_; lean_object* v___x_1220_; lean_object* v___x_1221_; lean_object* v___x_1222_; 
v___x_1217_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__12));
v___x_1218_ = lean_unsigned_to_nat(11u);
v___x_1219_ = lean_unsigned_to_nat(132u);
v___x_1220_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg___usize___closed__0));
v___x_1221_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_1222_ = l_mkPanicMessageWithDecl(v___x_1221_, v___x_1220_, v___x_1219_, v___x_1218_, v___x_1217_);
return v___x_1222_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___redArg___usize(size_t v_upperBound_1223_, size_t v_a_1224_, lean_object* v_b_1225_, lean_object* v___y_1226_, lean_object* v___y_1227_, lean_object* v___y_1228_, lean_object* v___y_1229_, lean_object* v___y_1230_){
_start:
{
uint8_t v___x_1232_; 
v___x_1232_ = lean_usize_dec_lt(v_a_1224_, v_upperBound_1223_);
if (v___x_1232_ == 0)
{
lean_object* v___x_1233_; 
v___x_1233_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1233_, 0, v_b_1225_);
return v___x_1233_;
}
else
{
lean_object* v_fst_1234_; lean_object* v_snd_1235_; lean_object* v___x_1237_; uint8_t v_isShared_1238_; uint8_t v_isSharedCheck_1286_; 
v_fst_1234_ = lean_ctor_get(v_b_1225_, 0);
v_snd_1235_ = lean_ctor_get(v_b_1225_, 1);
v_isSharedCheck_1286_ = !lean_is_exclusive(v_b_1225_);
if (v_isSharedCheck_1286_ == 0)
{
v___x_1237_ = v_b_1225_;
v_isShared_1238_ = v_isSharedCheck_1286_;
goto v_resetjp_1236_;
}
else
{
lean_inc(v_snd_1235_);
lean_inc(v_fst_1234_);
lean_dec(v_b_1225_);
v___x_1237_ = lean_box(0);
v_isShared_1238_ = v_isSharedCheck_1286_;
goto v_resetjp_1236_;
}
v_resetjp_1236_:
{
lean_object* v_a_1240_; 
if (lean_obj_tag(v_fst_1234_) == 7)
{
lean_object* v_binderName_1244_; lean_object* v_binderType_1245_; lean_object* v_body_1246_; lean_object* v___x_1247_; 
v_binderName_1244_ = lean_ctor_get(v_fst_1234_, 0);
lean_inc(v_binderName_1244_);
v_binderType_1245_ = lean_ctor_get(v_fst_1234_, 1);
lean_inc_ref(v_binderType_1245_);
v_body_1246_ = lean_ctor_get(v_fst_1234_, 2);
lean_inc_ref(v_body_1246_);
lean_dec_ref_known(v_fst_1234_, 3);
v___x_1247_ = l_Lean_Compiler_LCNF_toMonoType(v_binderType_1245_, v___y_1229_, v___y_1230_);
if (lean_obj_tag(v___x_1247_) == 0)
{
lean_object* v_a_1248_; uint8_t v___x_1249_; uint8_t v___x_1250_; lean_object* v___x_1251_; 
v_a_1248_ = lean_ctor_get(v___x_1247_, 0);
lean_inc(v_a_1248_);
lean_dec_ref_known(v___x_1247_, 1);
v___x_1249_ = 0;
v___x_1250_ = 0;
v___x_1251_ = l_Lean_Compiler_LCNF_mkParam(v___x_1249_, v_binderName_1244_, v_a_1248_, v___x_1250_, v___y_1227_, v___y_1228_, v___y_1229_, v___y_1230_);
if (lean_obj_tag(v___x_1251_) == 0)
{
lean_object* v_a_1252_; lean_object* v___x_1253_; lean_object* v___x_1255_; 
v_a_1252_ = lean_ctor_get(v___x_1251_, 0);
lean_inc(v_a_1252_);
lean_dec_ref_known(v___x_1251_, 1);
v___x_1253_ = lean_array_push(v_snd_1235_, v_a_1252_);
if (v_isShared_1238_ == 0)
{
lean_ctor_set(v___x_1237_, 1, v___x_1253_);
lean_ctor_set(v___x_1237_, 0, v_body_1246_);
v___x_1255_ = v___x_1237_;
goto v_reusejp_1254_;
}
else
{
lean_object* v_reuseFailAlloc_1256_; 
v_reuseFailAlloc_1256_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1256_, 0, v_body_1246_);
lean_ctor_set(v_reuseFailAlloc_1256_, 1, v___x_1253_);
v___x_1255_ = v_reuseFailAlloc_1256_;
goto v_reusejp_1254_;
}
v_reusejp_1254_:
{
v_a_1240_ = v___x_1255_;
goto v___jp_1239_;
}
}
else
{
lean_object* v_a_1257_; lean_object* v___x_1259_; uint8_t v_isShared_1260_; uint8_t v_isSharedCheck_1264_; 
lean_dec_ref(v_body_1246_);
lean_del_object(v___x_1237_);
lean_dec(v_snd_1235_);
v_a_1257_ = lean_ctor_get(v___x_1251_, 0);
v_isSharedCheck_1264_ = !lean_is_exclusive(v___x_1251_);
if (v_isSharedCheck_1264_ == 0)
{
v___x_1259_ = v___x_1251_;
v_isShared_1260_ = v_isSharedCheck_1264_;
goto v_resetjp_1258_;
}
else
{
lean_inc(v_a_1257_);
lean_dec(v___x_1251_);
v___x_1259_ = lean_box(0);
v_isShared_1260_ = v_isSharedCheck_1264_;
goto v_resetjp_1258_;
}
v_resetjp_1258_:
{
lean_object* v___x_1262_; 
if (v_isShared_1260_ == 0)
{
v___x_1262_ = v___x_1259_;
goto v_reusejp_1261_;
}
else
{
lean_object* v_reuseFailAlloc_1263_; 
v_reuseFailAlloc_1263_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1263_, 0, v_a_1257_);
v___x_1262_ = v_reuseFailAlloc_1263_;
goto v_reusejp_1261_;
}
v_reusejp_1261_:
{
return v___x_1262_;
}
}
}
}
else
{
lean_object* v_a_1265_; lean_object* v___x_1267_; uint8_t v_isShared_1268_; uint8_t v_isSharedCheck_1272_; 
lean_dec_ref(v_body_1246_);
lean_dec(v_binderName_1244_);
lean_del_object(v___x_1237_);
lean_dec(v_snd_1235_);
v_a_1265_ = lean_ctor_get(v___x_1247_, 0);
v_isSharedCheck_1272_ = !lean_is_exclusive(v___x_1247_);
if (v_isSharedCheck_1272_ == 0)
{
v___x_1267_ = v___x_1247_;
v_isShared_1268_ = v_isSharedCheck_1272_;
goto v_resetjp_1266_;
}
else
{
lean_inc(v_a_1265_);
lean_dec(v___x_1247_);
v___x_1267_ = lean_box(0);
v_isShared_1268_ = v_isSharedCheck_1272_;
goto v_resetjp_1266_;
}
v_resetjp_1266_:
{
lean_object* v___x_1270_; 
if (v_isShared_1268_ == 0)
{
v___x_1270_ = v___x_1267_;
goto v_reusejp_1269_;
}
else
{
lean_object* v_reuseFailAlloc_1271_; 
v_reuseFailAlloc_1271_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1271_, 0, v_a_1265_);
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
else
{
lean_object* v___x_1273_; lean_object* v___x_1274_; 
v___x_1273_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___redArg___usize___closed__0, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___redArg___usize___closed__0_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___redArg___usize___closed__0);
v___x_1274_ = l_panic___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__0(v___x_1273_, v___y_1226_, v___y_1227_, v___y_1228_, v___y_1229_, v___y_1230_);
if (lean_obj_tag(v___x_1274_) == 0)
{
lean_object* v___x_1276_; 
lean_dec_ref_known(v___x_1274_, 1);
if (v_isShared_1238_ == 0)
{
v___x_1276_ = v___x_1237_;
goto v_reusejp_1275_;
}
else
{
lean_object* v_reuseFailAlloc_1277_; 
v_reuseFailAlloc_1277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1277_, 0, v_fst_1234_);
lean_ctor_set(v_reuseFailAlloc_1277_, 1, v_snd_1235_);
v___x_1276_ = v_reuseFailAlloc_1277_;
goto v_reusejp_1275_;
}
v_reusejp_1275_:
{
v_a_1240_ = v___x_1276_;
goto v___jp_1239_;
}
}
else
{
lean_object* v_a_1278_; lean_object* v___x_1280_; uint8_t v_isShared_1281_; uint8_t v_isSharedCheck_1285_; 
lean_del_object(v___x_1237_);
lean_dec(v_snd_1235_);
lean_dec(v_fst_1234_);
v_a_1278_ = lean_ctor_get(v___x_1274_, 0);
v_isSharedCheck_1285_ = !lean_is_exclusive(v___x_1274_);
if (v_isSharedCheck_1285_ == 0)
{
v___x_1280_ = v___x_1274_;
v_isShared_1281_ = v_isSharedCheck_1285_;
goto v_resetjp_1279_;
}
else
{
lean_inc(v_a_1278_);
lean_dec(v___x_1274_);
v___x_1280_ = lean_box(0);
v_isShared_1281_ = v_isSharedCheck_1285_;
goto v_resetjp_1279_;
}
v_resetjp_1279_:
{
lean_object* v___x_1283_; 
if (v_isShared_1281_ == 0)
{
v___x_1283_ = v___x_1280_;
goto v_reusejp_1282_;
}
else
{
lean_object* v_reuseFailAlloc_1284_; 
v_reuseFailAlloc_1284_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1284_, 0, v_a_1278_);
v___x_1283_ = v_reuseFailAlloc_1284_;
goto v_reusejp_1282_;
}
v_reusejp_1282_:
{
return v___x_1283_;
}
}
}
}
v___jp_1239_:
{
size_t v___x_1241_; size_t v___x_1242_; 
v___x_1241_ = ((size_t)1ULL);
v___x_1242_ = lean_usize_add(v_a_1224_, v___x_1241_);
v_a_1224_ = v___x_1242_;
v_b_1225_ = v_a_1240_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___redArg(lean_object* v_upperBound_1287_, lean_object* v_a_1288_, lean_object* v_b_1289_, lean_object* v___y_1290_, lean_object* v___y_1291_, lean_object* v___y_1292_, lean_object* v___y_1293_, lean_object* v___y_1294_){
_start:
{
uint8_t v___x_1352_; 
v___x_1352_ = lean_is_scalar(v_upperBound_1287_);
if (v___x_1352_ == 0)
{
goto v___jp_1296_;
}
else
{
uint8_t v___x_1353_; 
v___x_1353_ = lean_is_scalar(v_a_1288_);
if (v___x_1353_ == 0)
{
goto v___jp_1296_;
}
else
{
size_t v___x_1354_; size_t v___x_1355_; lean_object* v___x_1356_; 
v___x_1354_ = lean_usize_of_nat(v_upperBound_1287_);
v___x_1355_ = lean_usize_of_nat(v_a_1288_);
lean_dec(v_a_1288_);
v___x_1356_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___redArg___usize(v___x_1354_, v___x_1355_, v_b_1289_, v___y_1290_, v___y_1291_, v___y_1292_, v___y_1293_, v___y_1294_);
return v___x_1356_;
}
}
v___jp_1296_:
{
uint8_t v___x_1297_; 
v___x_1297_ = lean_nat_dec_lt(v_a_1288_, v_upperBound_1287_);
if (v___x_1297_ == 0)
{
lean_object* v___x_1298_; 
lean_dec(v_a_1288_);
v___x_1298_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1298_, 0, v_b_1289_);
return v___x_1298_;
}
else
{
lean_object* v_fst_1299_; lean_object* v_snd_1300_; lean_object* v___x_1302_; uint8_t v_isShared_1303_; uint8_t v_isSharedCheck_1351_; 
v_fst_1299_ = lean_ctor_get(v_b_1289_, 0);
v_snd_1300_ = lean_ctor_get(v_b_1289_, 1);
v_isSharedCheck_1351_ = !lean_is_exclusive(v_b_1289_);
if (v_isSharedCheck_1351_ == 0)
{
v___x_1302_ = v_b_1289_;
v_isShared_1303_ = v_isSharedCheck_1351_;
goto v_resetjp_1301_;
}
else
{
lean_inc(v_snd_1300_);
lean_inc(v_fst_1299_);
lean_dec(v_b_1289_);
v___x_1302_ = lean_box(0);
v_isShared_1303_ = v_isSharedCheck_1351_;
goto v_resetjp_1301_;
}
v_resetjp_1301_:
{
lean_object* v_a_1305_; 
if (lean_obj_tag(v_fst_1299_) == 7)
{
lean_object* v_binderName_1309_; lean_object* v_binderType_1310_; lean_object* v_body_1311_; lean_object* v___x_1312_; 
v_binderName_1309_ = lean_ctor_get(v_fst_1299_, 0);
lean_inc(v_binderName_1309_);
v_binderType_1310_ = lean_ctor_get(v_fst_1299_, 1);
lean_inc_ref(v_binderType_1310_);
v_body_1311_ = lean_ctor_get(v_fst_1299_, 2);
lean_inc_ref(v_body_1311_);
lean_dec_ref_known(v_fst_1299_, 3);
v___x_1312_ = l_Lean_Compiler_LCNF_toMonoType(v_binderType_1310_, v___y_1293_, v___y_1294_);
if (lean_obj_tag(v___x_1312_) == 0)
{
lean_object* v_a_1313_; uint8_t v___x_1314_; uint8_t v___x_1315_; lean_object* v___x_1316_; 
v_a_1313_ = lean_ctor_get(v___x_1312_, 0);
lean_inc(v_a_1313_);
lean_dec_ref_known(v___x_1312_, 1);
v___x_1314_ = 0;
v___x_1315_ = 0;
v___x_1316_ = l_Lean_Compiler_LCNF_mkParam(v___x_1314_, v_binderName_1309_, v_a_1313_, v___x_1315_, v___y_1291_, v___y_1292_, v___y_1293_, v___y_1294_);
if (lean_obj_tag(v___x_1316_) == 0)
{
lean_object* v_a_1317_; lean_object* v___x_1318_; lean_object* v___x_1320_; 
v_a_1317_ = lean_ctor_get(v___x_1316_, 0);
lean_inc(v_a_1317_);
lean_dec_ref_known(v___x_1316_, 1);
v___x_1318_ = lean_array_push(v_snd_1300_, v_a_1317_);
if (v_isShared_1303_ == 0)
{
lean_ctor_set(v___x_1302_, 1, v___x_1318_);
lean_ctor_set(v___x_1302_, 0, v_body_1311_);
v___x_1320_ = v___x_1302_;
goto v_reusejp_1319_;
}
else
{
lean_object* v_reuseFailAlloc_1321_; 
v_reuseFailAlloc_1321_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1321_, 0, v_body_1311_);
lean_ctor_set(v_reuseFailAlloc_1321_, 1, v___x_1318_);
v___x_1320_ = v_reuseFailAlloc_1321_;
goto v_reusejp_1319_;
}
v_reusejp_1319_:
{
v_a_1305_ = v___x_1320_;
goto v___jp_1304_;
}
}
else
{
lean_object* v_a_1322_; lean_object* v___x_1324_; uint8_t v_isShared_1325_; uint8_t v_isSharedCheck_1329_; 
lean_dec_ref(v_body_1311_);
lean_del_object(v___x_1302_);
lean_dec(v_snd_1300_);
lean_dec(v_a_1288_);
v_a_1322_ = lean_ctor_get(v___x_1316_, 0);
v_isSharedCheck_1329_ = !lean_is_exclusive(v___x_1316_);
if (v_isSharedCheck_1329_ == 0)
{
v___x_1324_ = v___x_1316_;
v_isShared_1325_ = v_isSharedCheck_1329_;
goto v_resetjp_1323_;
}
else
{
lean_inc(v_a_1322_);
lean_dec(v___x_1316_);
v___x_1324_ = lean_box(0);
v_isShared_1325_ = v_isSharedCheck_1329_;
goto v_resetjp_1323_;
}
v_resetjp_1323_:
{
lean_object* v___x_1327_; 
if (v_isShared_1325_ == 0)
{
v___x_1327_ = v___x_1324_;
goto v_reusejp_1326_;
}
else
{
lean_object* v_reuseFailAlloc_1328_; 
v_reuseFailAlloc_1328_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1328_, 0, v_a_1322_);
v___x_1327_ = v_reuseFailAlloc_1328_;
goto v_reusejp_1326_;
}
v_reusejp_1326_:
{
return v___x_1327_;
}
}
}
}
else
{
lean_object* v_a_1330_; lean_object* v___x_1332_; uint8_t v_isShared_1333_; uint8_t v_isSharedCheck_1337_; 
lean_dec_ref(v_body_1311_);
lean_dec(v_binderName_1309_);
lean_del_object(v___x_1302_);
lean_dec(v_snd_1300_);
lean_dec(v_a_1288_);
v_a_1330_ = lean_ctor_get(v___x_1312_, 0);
v_isSharedCheck_1337_ = !lean_is_exclusive(v___x_1312_);
if (v_isSharedCheck_1337_ == 0)
{
v___x_1332_ = v___x_1312_;
v_isShared_1333_ = v_isSharedCheck_1337_;
goto v_resetjp_1331_;
}
else
{
lean_inc(v_a_1330_);
lean_dec(v___x_1312_);
v___x_1332_ = lean_box(0);
v_isShared_1333_ = v_isSharedCheck_1337_;
goto v_resetjp_1331_;
}
v_resetjp_1331_:
{
lean_object* v___x_1335_; 
if (v_isShared_1333_ == 0)
{
v___x_1335_ = v___x_1332_;
goto v_reusejp_1334_;
}
else
{
lean_object* v_reuseFailAlloc_1336_; 
v_reuseFailAlloc_1336_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1336_, 0, v_a_1330_);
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
else
{
lean_object* v___x_1338_; lean_object* v___x_1339_; 
v___x_1338_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___redArg___usize___closed__0, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___redArg___usize___closed__0_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___redArg___usize___closed__0);
v___x_1339_ = l_panic___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__0(v___x_1338_, v___y_1290_, v___y_1291_, v___y_1292_, v___y_1293_, v___y_1294_);
if (lean_obj_tag(v___x_1339_) == 0)
{
lean_object* v___x_1341_; 
lean_dec_ref_known(v___x_1339_, 1);
if (v_isShared_1303_ == 0)
{
v___x_1341_ = v___x_1302_;
goto v_reusejp_1340_;
}
else
{
lean_object* v_reuseFailAlloc_1342_; 
v_reuseFailAlloc_1342_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1342_, 0, v_fst_1299_);
lean_ctor_set(v_reuseFailAlloc_1342_, 1, v_snd_1300_);
v___x_1341_ = v_reuseFailAlloc_1342_;
goto v_reusejp_1340_;
}
v_reusejp_1340_:
{
v_a_1305_ = v___x_1341_;
goto v___jp_1304_;
}
}
else
{
lean_object* v_a_1343_; lean_object* v___x_1345_; uint8_t v_isShared_1346_; uint8_t v_isSharedCheck_1350_; 
lean_del_object(v___x_1302_);
lean_dec(v_snd_1300_);
lean_dec(v_fst_1299_);
lean_dec(v_a_1288_);
v_a_1343_ = lean_ctor_get(v___x_1339_, 0);
v_isSharedCheck_1350_ = !lean_is_exclusive(v___x_1339_);
if (v_isSharedCheck_1350_ == 0)
{
v___x_1345_ = v___x_1339_;
v_isShared_1346_ = v_isSharedCheck_1350_;
goto v_resetjp_1344_;
}
else
{
lean_inc(v_a_1343_);
lean_dec(v___x_1339_);
v___x_1345_ = lean_box(0);
v_isShared_1346_ = v_isSharedCheck_1350_;
goto v_resetjp_1344_;
}
v_resetjp_1344_:
{
lean_object* v___x_1348_; 
if (v_isShared_1346_ == 0)
{
v___x_1348_ = v___x_1345_;
goto v_reusejp_1347_;
}
else
{
lean_object* v_reuseFailAlloc_1349_; 
v_reuseFailAlloc_1349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1349_, 0, v_a_1343_);
v___x_1348_ = v_reuseFailAlloc_1349_;
goto v_reusejp_1347_;
}
v_reusejp_1347_:
{
return v___x_1348_;
}
}
}
}
v___jp_1304_:
{
lean_object* v___x_1306_; lean_object* v___x_1307_; 
v___x_1306_ = lean_unsigned_to_nat(1u);
v___x_1307_ = lean_nat_add(v_a_1288_, v___x_1306_);
lean_dec(v_a_1288_);
v_a_1288_ = v___x_1307_;
v_b_1289_ = v_a_1305_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___redArg___usize___boxed(lean_object* v_upperBound_1357_, lean_object* v_a_1358_, lean_object* v_b_1359_, lean_object* v___y_1360_, lean_object* v___y_1361_, lean_object* v___y_1362_, lean_object* v___y_1363_, lean_object* v___y_1364_, lean_object* v___y_1365_){
_start:
{
size_t v_upperBound_5216__boxed_1366_; size_t v_a_boxed_1367_; lean_object* v_res_1368_; 
v_upperBound_5216__boxed_1366_ = lean_unbox_usize(v_upperBound_1357_);
lean_dec(v_upperBound_1357_);
v_a_boxed_1367_ = lean_unbox_usize(v_a_1358_);
lean_dec(v_a_1358_);
v_res_1368_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___redArg___usize(v_upperBound_5216__boxed_1366_, v_a_boxed_1367_, v_b_1359_, v___y_1360_, v___y_1361_, v___y_1362_, v___y_1363_, v___y_1364_);
lean_dec(v___y_1364_);
lean_dec_ref(v___y_1363_);
lean_dec(v___y_1362_);
lean_dec_ref(v___y_1361_);
lean_dec(v___y_1360_);
return v_res_1368_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___redArg___boxed(lean_object* v_upperBound_1369_, lean_object* v_a_1370_, lean_object* v_b_1371_, lean_object* v___y_1372_, lean_object* v___y_1373_, lean_object* v___y_1374_, lean_object* v___y_1375_, lean_object* v___y_1376_, lean_object* v___y_1377_){
_start:
{
lean_object* v_res_1378_; 
v_res_1378_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___redArg(v_upperBound_1369_, v_a_1370_, v_b_1371_, v___y_1372_, v___y_1373_, v___y_1374_, v___y_1375_, v___y_1376_);
lean_dec(v___y_1376_);
lean_dec_ref(v___y_1375_);
lean_dec(v___y_1374_);
lean_dec_ref(v___y_1373_);
lean_dec(v___y_1372_);
lean_dec(v_upperBound_1369_);
return v_res_1378_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFieldParamsForComputedFields(lean_object* v_ctorType_1379_, lean_object* v_numParams_1380_, lean_object* v_numNewFields_1381_, lean_object* v_oldFields_1382_, lean_object* v_a_1383_, lean_object* v_a_1384_, lean_object* v_a_1385_, lean_object* v_a_1386_, lean_object* v_a_1387_){
_start:
{
lean_object* v___x_1389_; lean_object* v___x_1390_; 
v___x_1389_ = lean_unsigned_to_nat(0u);
v___x_1390_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg(v_numParams_1380_, v___x_1389_, v_ctorType_1379_, v_a_1383_, v_a_1384_, v_a_1385_, v_a_1386_, v_a_1387_);
if (lean_obj_tag(v___x_1390_) == 0)
{
lean_object* v_a_1391_; lean_object* v___x_1392_; lean_object* v___x_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; lean_object* v___x_1396_; 
v_a_1391_ = lean_ctor_get(v___x_1390_, 0);
lean_inc(v_a_1391_);
lean_dec_ref_known(v___x_1390_, 1);
v___x_1392_ = lean_array_get_size(v_oldFields_1382_);
v___x_1393_ = lean_nat_add(v___x_1392_, v_numNewFields_1381_);
v___x_1394_ = lean_mk_empty_array_with_capacity(v___x_1393_);
lean_dec(v___x_1393_);
v___x_1395_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1395_, 0, v_a_1391_);
lean_ctor_set(v___x_1395_, 1, v___x_1394_);
v___x_1396_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___redArg(v_numNewFields_1381_, v___x_1389_, v___x_1395_, v_a_1383_, v_a_1384_, v_a_1385_, v_a_1386_, v_a_1387_);
if (lean_obj_tag(v___x_1396_) == 0)
{
lean_object* v_a_1397_; lean_object* v___x_1399_; uint8_t v_isShared_1400_; uint8_t v_isSharedCheck_1406_; 
v_a_1397_ = lean_ctor_get(v___x_1396_, 0);
v_isSharedCheck_1406_ = !lean_is_exclusive(v___x_1396_);
if (v_isSharedCheck_1406_ == 0)
{
v___x_1399_ = v___x_1396_;
v_isShared_1400_ = v_isSharedCheck_1406_;
goto v_resetjp_1398_;
}
else
{
lean_inc(v_a_1397_);
lean_dec(v___x_1396_);
v___x_1399_ = lean_box(0);
v_isShared_1400_ = v_isSharedCheck_1406_;
goto v_resetjp_1398_;
}
v_resetjp_1398_:
{
lean_object* v_snd_1401_; lean_object* v___x_1402_; lean_object* v___x_1404_; 
v_snd_1401_ = lean_ctor_get(v_a_1397_, 1);
lean_inc(v_snd_1401_);
lean_dec(v_a_1397_);
v___x_1402_ = l_Array_append___redArg(v_snd_1401_, v_oldFields_1382_);
if (v_isShared_1400_ == 0)
{
lean_ctor_set(v___x_1399_, 0, v___x_1402_);
v___x_1404_ = v___x_1399_;
goto v_reusejp_1403_;
}
else
{
lean_object* v_reuseFailAlloc_1405_; 
v_reuseFailAlloc_1405_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1405_, 0, v___x_1402_);
v___x_1404_ = v_reuseFailAlloc_1405_;
goto v_reusejp_1403_;
}
v_reusejp_1403_:
{
return v___x_1404_;
}
}
}
else
{
lean_object* v_a_1407_; lean_object* v___x_1409_; uint8_t v_isShared_1410_; uint8_t v_isSharedCheck_1414_; 
v_a_1407_ = lean_ctor_get(v___x_1396_, 0);
v_isSharedCheck_1414_ = !lean_is_exclusive(v___x_1396_);
if (v_isSharedCheck_1414_ == 0)
{
v___x_1409_ = v___x_1396_;
v_isShared_1410_ = v_isSharedCheck_1414_;
goto v_resetjp_1408_;
}
else
{
lean_inc(v_a_1407_);
lean_dec(v___x_1396_);
v___x_1409_ = lean_box(0);
v_isShared_1410_ = v_isSharedCheck_1414_;
goto v_resetjp_1408_;
}
v_resetjp_1408_:
{
lean_object* v___x_1412_; 
if (v_isShared_1410_ == 0)
{
v___x_1412_ = v___x_1409_;
goto v_reusejp_1411_;
}
else
{
lean_object* v_reuseFailAlloc_1413_; 
v_reuseFailAlloc_1413_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1413_, 0, v_a_1407_);
v___x_1412_ = v_reuseFailAlloc_1413_;
goto v_reusejp_1411_;
}
v_reusejp_1411_:
{
return v___x_1412_;
}
}
}
}
else
{
lean_object* v_a_1415_; lean_object* v___x_1417_; uint8_t v_isShared_1418_; uint8_t v_isSharedCheck_1422_; 
v_a_1415_ = lean_ctor_get(v___x_1390_, 0);
v_isSharedCheck_1422_ = !lean_is_exclusive(v___x_1390_);
if (v_isSharedCheck_1422_ == 0)
{
v___x_1417_ = v___x_1390_;
v_isShared_1418_ = v_isSharedCheck_1422_;
goto v_resetjp_1416_;
}
else
{
lean_inc(v_a_1415_);
lean_dec(v___x_1390_);
v___x_1417_ = lean_box(0);
v_isShared_1418_ = v_isSharedCheck_1422_;
goto v_resetjp_1416_;
}
v_resetjp_1416_:
{
lean_object* v___x_1420_; 
if (v_isShared_1418_ == 0)
{
v___x_1420_ = v___x_1417_;
goto v_reusejp_1419_;
}
else
{
lean_object* v_reuseFailAlloc_1421_; 
v_reuseFailAlloc_1421_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1421_, 0, v_a_1415_);
v___x_1420_ = v_reuseFailAlloc_1421_;
goto v_reusejp_1419_;
}
v_reusejp_1419_:
{
return v___x_1420_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFieldParamsForComputedFields___boxed(lean_object* v_ctorType_1423_, lean_object* v_numParams_1424_, lean_object* v_numNewFields_1425_, lean_object* v_oldFields_1426_, lean_object* v_a_1427_, lean_object* v_a_1428_, lean_object* v_a_1429_, lean_object* v_a_1430_, lean_object* v_a_1431_, lean_object* v_a_1432_){
_start:
{
lean_object* v_res_1433_; 
v_res_1433_ = l_Lean_Compiler_LCNF_mkFieldParamsForComputedFields(v_ctorType_1423_, v_numParams_1424_, v_numNewFields_1425_, v_oldFields_1426_, v_a_1427_, v_a_1428_, v_a_1429_, v_a_1430_, v_a_1431_);
lean_dec(v_a_1431_);
lean_dec_ref(v_a_1430_);
lean_dec(v_a_1429_);
lean_dec_ref(v_a_1428_);
lean_dec(v_a_1427_);
lean_dec_ref(v_oldFields_1426_);
lean_dec(v_numNewFields_1425_);
lean_dec(v_numParams_1424_);
return v_res_1433_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1(lean_object* v_upperBound_1434_, lean_object* v_inst_1435_, lean_object* v_R_1436_, lean_object* v_a_1437_, lean_object* v_b_1438_, lean_object* v_c_1439_, lean_object* v___y_1440_, lean_object* v___y_1441_, lean_object* v___y_1442_, lean_object* v___y_1443_, lean_object* v___y_1444_){
_start:
{
lean_object* v___x_1446_; 
v___x_1446_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___redArg(v_upperBound_1434_, v_a_1437_, v_b_1438_, v___y_1440_, v___y_1441_, v___y_1442_, v___y_1443_, v___y_1444_);
return v___x_1446_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1___boxed(lean_object* v_upperBound_1447_, lean_object* v_inst_1448_, lean_object* v_R_1449_, lean_object* v_a_1450_, lean_object* v_b_1451_, lean_object* v_c_1452_, lean_object* v___y_1453_, lean_object* v___y_1454_, lean_object* v___y_1455_, lean_object* v___y_1456_, lean_object* v___y_1457_, lean_object* v___y_1458_){
_start:
{
lean_object* v_res_1459_; 
v_res_1459_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__1(v_upperBound_1447_, v_inst_1448_, v_R_1449_, v_a_1450_, v_b_1451_, v_c_1452_, v___y_1453_, v___y_1454_, v___y_1455_, v___y_1456_, v___y_1457_);
lean_dec(v___y_1457_);
lean_dec_ref(v___y_1456_);
lean_dec(v___y_1455_);
lean_dec_ref(v___y_1454_);
lean_dec(v___y_1453_);
lean_dec(v_upperBound_1447_);
return v_res_1459_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2(lean_object* v_upperBound_1460_, lean_object* v_inst_1461_, lean_object* v_R_1462_, lean_object* v_a_1463_, lean_object* v_b_1464_, lean_object* v_c_1465_, lean_object* v___y_1466_, lean_object* v___y_1467_, lean_object* v___y_1468_, lean_object* v___y_1469_, lean_object* v___y_1470_){
_start:
{
lean_object* v___x_1472_; 
v___x_1472_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___redArg(v_upperBound_1460_, v_a_1463_, v_b_1464_, v___y_1466_, v___y_1467_, v___y_1468_, v___y_1469_, v___y_1470_);
return v___x_1472_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2___boxed(lean_object* v_upperBound_1473_, lean_object* v_inst_1474_, lean_object* v_R_1475_, lean_object* v_a_1476_, lean_object* v_b_1477_, lean_object* v_c_1478_, lean_object* v___y_1479_, lean_object* v___y_1480_, lean_object* v___y_1481_, lean_object* v___y_1482_, lean_object* v___y_1483_, lean_object* v___y_1484_){
_start:
{
lean_object* v_res_1485_; 
v_res_1485_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_mkFieldParamsForComputedFields_spec__2(v_upperBound_1473_, v_inst_1474_, v_R_1475_, v_a_1476_, v_b_1477_, v_c_1478_, v___y_1479_, v___y_1480_, v___y_1481_, v___y_1482_, v___y_1483_);
lean_dec(v___y_1483_);
lean_dec_ref(v___y_1482_);
lean_dec(v___y_1481_);
lean_dec_ref(v___y_1480_);
lean_dec(v___y_1479_);
lean_dec(v_upperBound_1473_);
return v_res_1485_;
}
}
static lean_object* _init_l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0(void){
_start:
{
lean_object* v___x_1486_; 
v___x_1486_ = l_Lean_Compiler_LCNF_instInhabitedAlt_default__1___redArg();
return v___x_1486_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5(lean_object* v_msg_1487_, lean_object* v___y_1488_, lean_object* v___y_1489_, lean_object* v___y_1490_, lean_object* v___y_1491_, lean_object* v___y_1492_){
_start:
{
lean_object* v___x_1494_; lean_object* v___x_1495_; lean_object* v_toApplicative_1496_; lean_object* v___x_1498_; uint8_t v_isShared_1499_; uint8_t v_isSharedCheck_1558_; 
v___x_1494_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__0, &l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__0);
v___x_1495_ = l_StateRefT_x27_instMonad___redArg(v___x_1494_);
v_toApplicative_1496_ = lean_ctor_get(v___x_1495_, 0);
v_isSharedCheck_1558_ = !lean_is_exclusive(v___x_1495_);
if (v_isSharedCheck_1558_ == 0)
{
lean_object* v_unused_1559_; 
v_unused_1559_ = lean_ctor_get(v___x_1495_, 1);
lean_dec(v_unused_1559_);
v___x_1498_ = v___x_1495_;
v_isShared_1499_ = v_isSharedCheck_1558_;
goto v_resetjp_1497_;
}
else
{
lean_inc(v_toApplicative_1496_);
lean_dec(v___x_1495_);
v___x_1498_ = lean_box(0);
v_isShared_1499_ = v_isSharedCheck_1558_;
goto v_resetjp_1497_;
}
v_resetjp_1497_:
{
lean_object* v_toFunctor_1500_; lean_object* v_toSeq_1501_; lean_object* v_toSeqLeft_1502_; lean_object* v_toSeqRight_1503_; lean_object* v___x_1505_; uint8_t v_isShared_1506_; uint8_t v_isSharedCheck_1556_; 
v_toFunctor_1500_ = lean_ctor_get(v_toApplicative_1496_, 0);
v_toSeq_1501_ = lean_ctor_get(v_toApplicative_1496_, 2);
v_toSeqLeft_1502_ = lean_ctor_get(v_toApplicative_1496_, 3);
v_toSeqRight_1503_ = lean_ctor_get(v_toApplicative_1496_, 4);
v_isSharedCheck_1556_ = !lean_is_exclusive(v_toApplicative_1496_);
if (v_isSharedCheck_1556_ == 0)
{
lean_object* v_unused_1557_; 
v_unused_1557_ = lean_ctor_get(v_toApplicative_1496_, 1);
lean_dec(v_unused_1557_);
v___x_1505_ = v_toApplicative_1496_;
v_isShared_1506_ = v_isSharedCheck_1556_;
goto v_resetjp_1504_;
}
else
{
lean_inc(v_toSeqRight_1503_);
lean_inc(v_toSeqLeft_1502_);
lean_inc(v_toSeq_1501_);
lean_inc(v_toFunctor_1500_);
lean_dec(v_toApplicative_1496_);
v___x_1505_ = lean_box(0);
v_isShared_1506_ = v_isSharedCheck_1556_;
goto v_resetjp_1504_;
}
v_resetjp_1504_:
{
lean_object* v___f_1507_; lean_object* v___f_1508_; lean_object* v___f_1509_; lean_object* v___f_1510_; lean_object* v___x_1511_; lean_object* v___f_1512_; lean_object* v___f_1513_; lean_object* v___f_1514_; lean_object* v___x_1516_; 
v___f_1507_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__1));
v___f_1508_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__2));
lean_inc_ref(v_toFunctor_1500_);
v___f_1509_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1509_, 0, v_toFunctor_1500_);
v___f_1510_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1510_, 0, v_toFunctor_1500_);
v___x_1511_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1511_, 0, v___f_1509_);
lean_ctor_set(v___x_1511_, 1, v___f_1510_);
v___f_1512_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1512_, 0, v_toSeqRight_1503_);
v___f_1513_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1513_, 0, v_toSeqLeft_1502_);
v___f_1514_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1514_, 0, v_toSeq_1501_);
if (v_isShared_1506_ == 0)
{
lean_ctor_set(v___x_1505_, 4, v___f_1512_);
lean_ctor_set(v___x_1505_, 3, v___f_1513_);
lean_ctor_set(v___x_1505_, 2, v___f_1514_);
lean_ctor_set(v___x_1505_, 1, v___f_1507_);
lean_ctor_set(v___x_1505_, 0, v___x_1511_);
v___x_1516_ = v___x_1505_;
goto v_reusejp_1515_;
}
else
{
lean_object* v_reuseFailAlloc_1555_; 
v_reuseFailAlloc_1555_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1555_, 0, v___x_1511_);
lean_ctor_set(v_reuseFailAlloc_1555_, 1, v___f_1507_);
lean_ctor_set(v_reuseFailAlloc_1555_, 2, v___f_1514_);
lean_ctor_set(v_reuseFailAlloc_1555_, 3, v___f_1513_);
lean_ctor_set(v_reuseFailAlloc_1555_, 4, v___f_1512_);
v___x_1516_ = v_reuseFailAlloc_1555_;
goto v_reusejp_1515_;
}
v_reusejp_1515_:
{
lean_object* v___x_1518_; 
if (v_isShared_1499_ == 0)
{
lean_ctor_set(v___x_1498_, 1, v___f_1508_);
lean_ctor_set(v___x_1498_, 0, v___x_1516_);
v___x_1518_ = v___x_1498_;
goto v_reusejp_1517_;
}
else
{
lean_object* v_reuseFailAlloc_1554_; 
v_reuseFailAlloc_1554_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1554_, 0, v___x_1516_);
lean_ctor_set(v_reuseFailAlloc_1554_, 1, v___f_1508_);
v___x_1518_ = v_reuseFailAlloc_1554_;
goto v_reusejp_1517_;
}
v_reusejp_1517_:
{
lean_object* v___x_1519_; lean_object* v_toApplicative_1520_; lean_object* v___x_1522_; uint8_t v_isShared_1523_; uint8_t v_isSharedCheck_1552_; 
v___x_1519_ = l_StateRefT_x27_instMonad___redArg(v___x_1518_);
v_toApplicative_1520_ = lean_ctor_get(v___x_1519_, 0);
v_isSharedCheck_1552_ = !lean_is_exclusive(v___x_1519_);
if (v_isSharedCheck_1552_ == 0)
{
lean_object* v_unused_1553_; 
v_unused_1553_ = lean_ctor_get(v___x_1519_, 1);
lean_dec(v_unused_1553_);
v___x_1522_ = v___x_1519_;
v_isShared_1523_ = v_isSharedCheck_1552_;
goto v_resetjp_1521_;
}
else
{
lean_inc(v_toApplicative_1520_);
lean_dec(v___x_1519_);
v___x_1522_ = lean_box(0);
v_isShared_1523_ = v_isSharedCheck_1552_;
goto v_resetjp_1521_;
}
v_resetjp_1521_:
{
lean_object* v_toFunctor_1524_; lean_object* v_toSeq_1525_; lean_object* v_toSeqLeft_1526_; lean_object* v_toSeqRight_1527_; lean_object* v___x_1529_; uint8_t v_isShared_1530_; uint8_t v_isSharedCheck_1550_; 
v_toFunctor_1524_ = lean_ctor_get(v_toApplicative_1520_, 0);
v_toSeq_1525_ = lean_ctor_get(v_toApplicative_1520_, 2);
v_toSeqLeft_1526_ = lean_ctor_get(v_toApplicative_1520_, 3);
v_toSeqRight_1527_ = lean_ctor_get(v_toApplicative_1520_, 4);
v_isSharedCheck_1550_ = !lean_is_exclusive(v_toApplicative_1520_);
if (v_isSharedCheck_1550_ == 0)
{
lean_object* v_unused_1551_; 
v_unused_1551_ = lean_ctor_get(v_toApplicative_1520_, 1);
lean_dec(v_unused_1551_);
v___x_1529_ = v_toApplicative_1520_;
v_isShared_1530_ = v_isSharedCheck_1550_;
goto v_resetjp_1528_;
}
else
{
lean_inc(v_toSeqRight_1527_);
lean_inc(v_toSeqLeft_1526_);
lean_inc(v_toSeq_1525_);
lean_inc(v_toFunctor_1524_);
lean_dec(v_toApplicative_1520_);
v___x_1529_ = lean_box(0);
v_isShared_1530_ = v_isSharedCheck_1550_;
goto v_resetjp_1528_;
}
v_resetjp_1528_:
{
lean_object* v___f_1531_; lean_object* v___f_1532_; lean_object* v___f_1533_; lean_object* v___f_1534_; lean_object* v___x_1535_; lean_object* v___f_1536_; lean_object* v___f_1537_; lean_object* v___f_1538_; lean_object* v___x_1540_; 
v___f_1531_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__3));
v___f_1532_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__4));
lean_inc_ref(v_toFunctor_1524_);
v___f_1533_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1533_, 0, v_toFunctor_1524_);
v___f_1534_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1534_, 0, v_toFunctor_1524_);
v___x_1535_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1535_, 0, v___f_1533_);
lean_ctor_set(v___x_1535_, 1, v___f_1534_);
v___f_1536_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1536_, 0, v_toSeqRight_1527_);
v___f_1537_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1537_, 0, v_toSeqLeft_1526_);
v___f_1538_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1538_, 0, v_toSeq_1525_);
if (v_isShared_1530_ == 0)
{
lean_ctor_set(v___x_1529_, 4, v___f_1536_);
lean_ctor_set(v___x_1529_, 3, v___f_1537_);
lean_ctor_set(v___x_1529_, 2, v___f_1538_);
lean_ctor_set(v___x_1529_, 1, v___f_1531_);
lean_ctor_set(v___x_1529_, 0, v___x_1535_);
v___x_1540_ = v___x_1529_;
goto v_reusejp_1539_;
}
else
{
lean_object* v_reuseFailAlloc_1549_; 
v_reuseFailAlloc_1549_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1549_, 0, v___x_1535_);
lean_ctor_set(v_reuseFailAlloc_1549_, 1, v___f_1531_);
lean_ctor_set(v_reuseFailAlloc_1549_, 2, v___f_1538_);
lean_ctor_set(v_reuseFailAlloc_1549_, 3, v___f_1537_);
lean_ctor_set(v_reuseFailAlloc_1549_, 4, v___f_1536_);
v___x_1540_ = v_reuseFailAlloc_1549_;
goto v_reusejp_1539_;
}
v_reusejp_1539_:
{
lean_object* v___x_1542_; 
if (v_isShared_1523_ == 0)
{
lean_ctor_set(v___x_1522_, 1, v___f_1532_);
lean_ctor_set(v___x_1522_, 0, v___x_1540_);
v___x_1542_ = v___x_1522_;
goto v_reusejp_1541_;
}
else
{
lean_object* v_reuseFailAlloc_1548_; 
v_reuseFailAlloc_1548_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1548_, 0, v___x_1540_);
lean_ctor_set(v_reuseFailAlloc_1548_, 1, v___f_1532_);
v___x_1542_ = v_reuseFailAlloc_1548_;
goto v_reusejp_1541_;
}
v_reusejp_1541_:
{
lean_object* v___x_1543_; lean_object* v___x_1544_; lean_object* v___x_1545_; lean_object* v___x_30910__overap_1546_; lean_object* v___x_1547_; 
v___x_1543_ = l_StateRefT_x27_instMonad___redArg(v___x_1542_);
v___x_1544_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0, &l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0);
v___x_1545_ = l_instInhabitedOfMonad___redArg(v___x_1543_, v___x_1544_);
v___x_30910__overap_1546_ = lean_panic_fn_borrowed(v___x_1545_, v_msg_1487_);
lean_dec(v___x_1545_);
lean_inc(v___y_1492_);
lean_inc_ref(v___y_1491_);
lean_inc(v___y_1490_);
lean_inc_ref(v___y_1489_);
lean_inc(v___y_1488_);
v___x_1547_ = lean_apply_6(v___x_30910__overap_1546_, v___y_1488_, v___y_1489_, v___y_1490_, v___y_1491_, v___y_1492_, lean_box(0));
return v___x_1547_;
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
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___boxed(lean_object* v_msg_1560_, lean_object* v___y_1561_, lean_object* v___y_1562_, lean_object* v___y_1563_, lean_object* v___y_1564_, lean_object* v___y_1565_, lean_object* v___y_1566_){
_start:
{
lean_object* v_res_1567_; 
v_res_1567_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5(v_msg_1560_, v___y_1561_, v___y_1562_, v___y_1563_, v___y_1564_, v___y_1565_);
lean_dec(v___y_1565_);
lean_dec_ref(v___y_1564_);
lean_dec(v___y_1563_);
lean_dec_ref(v___y_1562_);
lean_dec(v___y_1561_);
return v_res_1567_;
}
}
static lean_object* _init_l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3___closed__0(void){
_start:
{
lean_object* v___x_1568_; 
v___x_1568_ = l_Lean_Compiler_LCNF_instInhabitedCode_default__1___redArg();
return v___x_1568_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(lean_object* v_msg_1569_, lean_object* v___y_1570_, lean_object* v___y_1571_, lean_object* v___y_1572_, lean_object* v___y_1573_, lean_object* v___y_1574_){
_start:
{
lean_object* v___x_1576_; lean_object* v___x_1577_; lean_object* v_toApplicative_1578_; lean_object* v___x_1580_; uint8_t v_isShared_1581_; uint8_t v_isSharedCheck_1640_; 
v___x_1576_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__0, &l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__0);
v___x_1577_ = l_StateRefT_x27_instMonad___redArg(v___x_1576_);
v_toApplicative_1578_ = lean_ctor_get(v___x_1577_, 0);
v_isSharedCheck_1640_ = !lean_is_exclusive(v___x_1577_);
if (v_isSharedCheck_1640_ == 0)
{
lean_object* v_unused_1641_; 
v_unused_1641_ = lean_ctor_get(v___x_1577_, 1);
lean_dec(v_unused_1641_);
v___x_1580_ = v___x_1577_;
v_isShared_1581_ = v_isSharedCheck_1640_;
goto v_resetjp_1579_;
}
else
{
lean_inc(v_toApplicative_1578_);
lean_dec(v___x_1577_);
v___x_1580_ = lean_box(0);
v_isShared_1581_ = v_isSharedCheck_1640_;
goto v_resetjp_1579_;
}
v_resetjp_1579_:
{
lean_object* v_toFunctor_1582_; lean_object* v_toSeq_1583_; lean_object* v_toSeqLeft_1584_; lean_object* v_toSeqRight_1585_; lean_object* v___x_1587_; uint8_t v_isShared_1588_; uint8_t v_isSharedCheck_1638_; 
v_toFunctor_1582_ = lean_ctor_get(v_toApplicative_1578_, 0);
v_toSeq_1583_ = lean_ctor_get(v_toApplicative_1578_, 2);
v_toSeqLeft_1584_ = lean_ctor_get(v_toApplicative_1578_, 3);
v_toSeqRight_1585_ = lean_ctor_get(v_toApplicative_1578_, 4);
v_isSharedCheck_1638_ = !lean_is_exclusive(v_toApplicative_1578_);
if (v_isSharedCheck_1638_ == 0)
{
lean_object* v_unused_1639_; 
v_unused_1639_ = lean_ctor_get(v_toApplicative_1578_, 1);
lean_dec(v_unused_1639_);
v___x_1587_ = v_toApplicative_1578_;
v_isShared_1588_ = v_isSharedCheck_1638_;
goto v_resetjp_1586_;
}
else
{
lean_inc(v_toSeqRight_1585_);
lean_inc(v_toSeqLeft_1584_);
lean_inc(v_toSeq_1583_);
lean_inc(v_toFunctor_1582_);
lean_dec(v_toApplicative_1578_);
v___x_1587_ = lean_box(0);
v_isShared_1588_ = v_isSharedCheck_1638_;
goto v_resetjp_1586_;
}
v_resetjp_1586_:
{
lean_object* v___f_1589_; lean_object* v___f_1590_; lean_object* v___f_1591_; lean_object* v___f_1592_; lean_object* v___x_1593_; lean_object* v___f_1594_; lean_object* v___f_1595_; lean_object* v___f_1596_; lean_object* v___x_1598_; 
v___f_1589_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__1));
v___f_1590_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__2));
lean_inc_ref(v_toFunctor_1582_);
v___f_1591_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1591_, 0, v_toFunctor_1582_);
v___f_1592_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1592_, 0, v_toFunctor_1582_);
v___x_1593_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1593_, 0, v___f_1591_);
lean_ctor_set(v___x_1593_, 1, v___f_1592_);
v___f_1594_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1594_, 0, v_toSeqRight_1585_);
v___f_1595_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1595_, 0, v_toSeqLeft_1584_);
v___f_1596_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1596_, 0, v_toSeq_1583_);
if (v_isShared_1588_ == 0)
{
lean_ctor_set(v___x_1587_, 4, v___f_1594_);
lean_ctor_set(v___x_1587_, 3, v___f_1595_);
lean_ctor_set(v___x_1587_, 2, v___f_1596_);
lean_ctor_set(v___x_1587_, 1, v___f_1589_);
lean_ctor_set(v___x_1587_, 0, v___x_1593_);
v___x_1598_ = v___x_1587_;
goto v_reusejp_1597_;
}
else
{
lean_object* v_reuseFailAlloc_1637_; 
v_reuseFailAlloc_1637_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1637_, 0, v___x_1593_);
lean_ctor_set(v_reuseFailAlloc_1637_, 1, v___f_1589_);
lean_ctor_set(v_reuseFailAlloc_1637_, 2, v___f_1596_);
lean_ctor_set(v_reuseFailAlloc_1637_, 3, v___f_1595_);
lean_ctor_set(v_reuseFailAlloc_1637_, 4, v___f_1594_);
v___x_1598_ = v_reuseFailAlloc_1637_;
goto v_reusejp_1597_;
}
v_reusejp_1597_:
{
lean_object* v___x_1600_; 
if (v_isShared_1581_ == 0)
{
lean_ctor_set(v___x_1580_, 1, v___f_1590_);
lean_ctor_set(v___x_1580_, 0, v___x_1598_);
v___x_1600_ = v___x_1580_;
goto v_reusejp_1599_;
}
else
{
lean_object* v_reuseFailAlloc_1636_; 
v_reuseFailAlloc_1636_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1636_, 0, v___x_1598_);
lean_ctor_set(v_reuseFailAlloc_1636_, 1, v___f_1590_);
v___x_1600_ = v_reuseFailAlloc_1636_;
goto v_reusejp_1599_;
}
v_reusejp_1599_:
{
lean_object* v___x_1601_; lean_object* v_toApplicative_1602_; lean_object* v___x_1604_; uint8_t v_isShared_1605_; uint8_t v_isSharedCheck_1634_; 
v___x_1601_ = l_StateRefT_x27_instMonad___redArg(v___x_1600_);
v_toApplicative_1602_ = lean_ctor_get(v___x_1601_, 0);
v_isSharedCheck_1634_ = !lean_is_exclusive(v___x_1601_);
if (v_isSharedCheck_1634_ == 0)
{
lean_object* v_unused_1635_; 
v_unused_1635_ = lean_ctor_get(v___x_1601_, 1);
lean_dec(v_unused_1635_);
v___x_1604_ = v___x_1601_;
v_isShared_1605_ = v_isSharedCheck_1634_;
goto v_resetjp_1603_;
}
else
{
lean_inc(v_toApplicative_1602_);
lean_dec(v___x_1601_);
v___x_1604_ = lean_box(0);
v_isShared_1605_ = v_isSharedCheck_1634_;
goto v_resetjp_1603_;
}
v_resetjp_1603_:
{
lean_object* v_toFunctor_1606_; lean_object* v_toSeq_1607_; lean_object* v_toSeqLeft_1608_; lean_object* v_toSeqRight_1609_; lean_object* v___x_1611_; uint8_t v_isShared_1612_; uint8_t v_isSharedCheck_1632_; 
v_toFunctor_1606_ = lean_ctor_get(v_toApplicative_1602_, 0);
v_toSeq_1607_ = lean_ctor_get(v_toApplicative_1602_, 2);
v_toSeqLeft_1608_ = lean_ctor_get(v_toApplicative_1602_, 3);
v_toSeqRight_1609_ = lean_ctor_get(v_toApplicative_1602_, 4);
v_isSharedCheck_1632_ = !lean_is_exclusive(v_toApplicative_1602_);
if (v_isSharedCheck_1632_ == 0)
{
lean_object* v_unused_1633_; 
v_unused_1633_ = lean_ctor_get(v_toApplicative_1602_, 1);
lean_dec(v_unused_1633_);
v___x_1611_ = v_toApplicative_1602_;
v_isShared_1612_ = v_isSharedCheck_1632_;
goto v_resetjp_1610_;
}
else
{
lean_inc(v_toSeqRight_1609_);
lean_inc(v_toSeqLeft_1608_);
lean_inc(v_toSeq_1607_);
lean_inc(v_toFunctor_1606_);
lean_dec(v_toApplicative_1602_);
v___x_1611_ = lean_box(0);
v_isShared_1612_ = v_isSharedCheck_1632_;
goto v_resetjp_1610_;
}
v_resetjp_1610_:
{
lean_object* v___f_1613_; lean_object* v___f_1614_; lean_object* v___f_1615_; lean_object* v___f_1616_; lean_object* v___x_1617_; lean_object* v___f_1618_; lean_object* v___f_1619_; lean_object* v___f_1620_; lean_object* v___x_1622_; 
v___f_1613_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__3));
v___f_1614_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_LetValue_toMono_spec__0___closed__4));
lean_inc_ref(v_toFunctor_1606_);
v___f_1615_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1615_, 0, v_toFunctor_1606_);
v___f_1616_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1616_, 0, v_toFunctor_1606_);
v___x_1617_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1617_, 0, v___f_1615_);
lean_ctor_set(v___x_1617_, 1, v___f_1616_);
v___f_1618_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1618_, 0, v_toSeqRight_1609_);
v___f_1619_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1619_, 0, v_toSeqLeft_1608_);
v___f_1620_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1620_, 0, v_toSeq_1607_);
if (v_isShared_1612_ == 0)
{
lean_ctor_set(v___x_1611_, 4, v___f_1618_);
lean_ctor_set(v___x_1611_, 3, v___f_1619_);
lean_ctor_set(v___x_1611_, 2, v___f_1620_);
lean_ctor_set(v___x_1611_, 1, v___f_1613_);
lean_ctor_set(v___x_1611_, 0, v___x_1617_);
v___x_1622_ = v___x_1611_;
goto v_reusejp_1621_;
}
else
{
lean_object* v_reuseFailAlloc_1631_; 
v_reuseFailAlloc_1631_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1631_, 0, v___x_1617_);
lean_ctor_set(v_reuseFailAlloc_1631_, 1, v___f_1613_);
lean_ctor_set(v_reuseFailAlloc_1631_, 2, v___f_1620_);
lean_ctor_set(v_reuseFailAlloc_1631_, 3, v___f_1619_);
lean_ctor_set(v_reuseFailAlloc_1631_, 4, v___f_1618_);
v___x_1622_ = v_reuseFailAlloc_1631_;
goto v_reusejp_1621_;
}
v_reusejp_1621_:
{
lean_object* v___x_1624_; 
if (v_isShared_1605_ == 0)
{
lean_ctor_set(v___x_1604_, 1, v___f_1614_);
lean_ctor_set(v___x_1604_, 0, v___x_1622_);
v___x_1624_ = v___x_1604_;
goto v_reusejp_1623_;
}
else
{
lean_object* v_reuseFailAlloc_1630_; 
v_reuseFailAlloc_1630_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1630_, 0, v___x_1622_);
lean_ctor_set(v_reuseFailAlloc_1630_, 1, v___f_1614_);
v___x_1624_ = v_reuseFailAlloc_1630_;
goto v_reusejp_1623_;
}
v_reusejp_1623_:
{
lean_object* v___x_1625_; lean_object* v___x_1626_; lean_object* v___x_1627_; lean_object* v___x_30628__overap_1628_; lean_object* v___x_1629_; 
v___x_1625_ = l_StateRefT_x27_instMonad___redArg(v___x_1624_);
v___x_1626_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3___closed__0, &l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3___closed__0);
v___x_1627_ = l_instInhabitedOfMonad___redArg(v___x_1625_, v___x_1626_);
v___x_30628__overap_1628_ = lean_panic_fn_borrowed(v___x_1627_, v_msg_1569_);
lean_dec(v___x_1627_);
lean_inc(v___y_1574_);
lean_inc_ref(v___y_1573_);
lean_inc(v___y_1572_);
lean_inc_ref(v___y_1571_);
lean_inc(v___y_1570_);
v___x_1629_ = lean_apply_6(v___x_30628__overap_1628_, v___y_1570_, v___y_1571_, v___y_1572_, v___y_1573_, v___y_1574_, lean_box(0));
return v___x_1629_;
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
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3___boxed(lean_object* v_msg_1642_, lean_object* v___y_1643_, lean_object* v___y_1644_, lean_object* v___y_1645_, lean_object* v___y_1646_, lean_object* v___y_1647_, lean_object* v___y_1648_){
_start:
{
lean_object* v_res_1649_; 
v_res_1649_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v_msg_1642_, v___y_1643_, v___y_1644_, v___y_1645_, v___y_1646_, v___y_1647_);
lean_dec(v___y_1647_);
lean_dec_ref(v___y_1646_);
lean_dec(v___y_1645_);
lean_dec_ref(v___y_1644_);
lean_dec(v___y_1643_);
return v_res_1649_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__2(lean_object* v_msg_1650_){
_start:
{
lean_object* v___x_1651_; lean_object* v___x_1652_; 
v___x_1651_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3___closed__0, &l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3___closed__0);
v___x_1652_ = lean_panic_fn_borrowed(v___x_1651_, v_msg_1650_);
return v___x_1652_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FunDecl_toMono_spec__0___redArg(size_t v_sz_1653_, size_t v_i_1654_, lean_object* v_bs_1655_, lean_object* v___y_1656_, lean_object* v___y_1657_, lean_object* v___y_1658_, lean_object* v___y_1659_){
_start:
{
uint8_t v___x_1661_; 
v___x_1661_ = lean_usize_dec_lt(v_i_1654_, v_sz_1653_);
if (v___x_1661_ == 0)
{
lean_object* v___x_1662_; 
v___x_1662_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1662_, 0, v_bs_1655_);
return v___x_1662_;
}
else
{
lean_object* v_v_1663_; lean_object* v___x_1664_; lean_object* v_bs_x27_1665_; lean_object* v___x_1666_; 
v_v_1663_ = lean_array_uget(v_bs_1655_, v_i_1654_);
v___x_1664_ = lean_unsigned_to_nat(0u);
v_bs_x27_1665_ = lean_array_uset(v_bs_1655_, v_i_1654_, v___x_1664_);
v___x_1666_ = l_Lean_Compiler_LCNF_Param_toMono___redArg(v_v_1663_, v___y_1656_, v___y_1657_, v___y_1658_, v___y_1659_);
if (lean_obj_tag(v___x_1666_) == 0)
{
lean_object* v_a_1667_; size_t v___x_1668_; size_t v___x_1669_; lean_object* v___x_1670_; 
v_a_1667_ = lean_ctor_get(v___x_1666_, 0);
lean_inc(v_a_1667_);
lean_dec_ref_known(v___x_1666_, 1);
v___x_1668_ = ((size_t)1ULL);
v___x_1669_ = lean_usize_add(v_i_1654_, v___x_1668_);
v___x_1670_ = lean_array_uset(v_bs_x27_1665_, v_i_1654_, v_a_1667_);
v_i_1654_ = v___x_1669_;
v_bs_1655_ = v___x_1670_;
goto _start;
}
else
{
lean_object* v_a_1672_; lean_object* v___x_1674_; uint8_t v_isShared_1675_; uint8_t v_isSharedCheck_1679_; 
lean_dec_ref(v_bs_x27_1665_);
v_a_1672_ = lean_ctor_get(v___x_1666_, 0);
v_isSharedCheck_1679_ = !lean_is_exclusive(v___x_1666_);
if (v_isSharedCheck_1679_ == 0)
{
v___x_1674_ = v___x_1666_;
v_isShared_1675_ = v_isSharedCheck_1679_;
goto v_resetjp_1673_;
}
else
{
lean_inc(v_a_1672_);
lean_dec(v___x_1666_);
v___x_1674_ = lean_box(0);
v_isShared_1675_ = v_isSharedCheck_1679_;
goto v_resetjp_1673_;
}
v_resetjp_1673_:
{
lean_object* v___x_1677_; 
if (v_isShared_1675_ == 0)
{
v___x_1677_ = v___x_1674_;
goto v_reusejp_1676_;
}
else
{
lean_object* v_reuseFailAlloc_1678_; 
v_reuseFailAlloc_1678_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1678_, 0, v_a_1672_);
v___x_1677_ = v_reuseFailAlloc_1678_;
goto v_reusejp_1676_;
}
v_reusejp_1676_:
{
return v___x_1677_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FunDecl_toMono_spec__0___redArg___boxed(lean_object* v_sz_1680_, lean_object* v_i_1681_, lean_object* v_bs_1682_, lean_object* v___y_1683_, lean_object* v___y_1684_, lean_object* v___y_1685_, lean_object* v___y_1686_, lean_object* v___y_1687_){
_start:
{
size_t v_sz_boxed_1688_; size_t v_i_boxed_1689_; lean_object* v_res_1690_; 
v_sz_boxed_1688_ = lean_unbox_usize(v_sz_1680_);
lean_dec(v_sz_1680_);
v_i_boxed_1689_ = lean_unbox_usize(v_i_1681_);
lean_dec(v_i_1681_);
v_res_1690_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FunDecl_toMono_spec__0___redArg(v_sz_boxed_1688_, v_i_boxed_1689_, v_bs_1682_, v___y_1683_, v___y_1684_, v___y_1685_, v___y_1686_);
lean_dec(v___y_1686_);
lean_dec_ref(v___y_1685_);
lean_dec(v___y_1684_);
lean_dec(v___y_1683_);
return v_res_1690_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Code_toMono___closed__2(void){
_start:
{
lean_object* v___x_1693_; lean_object* v___x_1694_; lean_object* v___x_1695_; lean_object* v___x_1696_; lean_object* v___x_1697_; lean_object* v___x_1698_; 
v___x_1693_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__12));
v___x_1694_ = lean_unsigned_to_nat(9u);
v___x_1695_ = lean_unsigned_to_nat(658u);
v___x_1696_ = ((lean_object*)(l_Lean_Compiler_LCNF_Code_toMono___closed__1));
v___x_1697_ = ((lean_object*)(l_Lean_Compiler_LCNF_Code_toMono___closed__0));
v___x_1698_ = l_mkPanicMessageWithDecl(v___x_1697_, v___x_1696_, v___x_1695_, v___x_1694_, v___x_1693_);
return v___x_1698_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Code_toMono___closed__3(void){
_start:
{
lean_object* v___x_1700_; lean_object* v___x_1701_; lean_object* v___x_1702_; lean_object* v___x_1703_; lean_object* v___x_1704_; lean_object* v___x_1705_; 
v___x_1700_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__12));
v___x_1701_ = lean_unsigned_to_nat(27u);
v___x_1702_ = lean_unsigned_to_nat(319u);
v___x_1703_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__0));
v___x_1704_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_1705_ = l_mkPanicMessageWithDecl(v___x_1704_, v___x_1703_, v___x_1702_, v___x_1701_, v___x_1700_);
return v___x_1705_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Code_toMono___closed__25(void){
_start:
{
lean_object* v___x_1762_; lean_object* v___x_1763_; lean_object* v___x_1764_; lean_object* v___x_1765_; lean_object* v___x_1766_; lean_object* v___x_1767_; 
v___x_1762_ = ((lean_object*)(l_Lean_Compiler_LCNF_Code_toMono___closed__24));
v___x_1763_ = lean_unsigned_to_nat(66u);
v___x_1764_ = lean_unsigned_to_nat(365u);
v___x_1765_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__0));
v___x_1766_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_1767_ = l_mkPanicMessageWithDecl(v___x_1766_, v___x_1765_, v___x_1764_, v___x_1763_, v___x_1762_);
return v___x_1767_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__1(void){
_start:
{
lean_object* v___x_1770_; lean_object* v___x_1771_; lean_object* v___x_1772_; lean_object* v___x_1773_; lean_object* v___x_1774_; lean_object* v___x_1775_; 
v___x_1770_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__1));
v___x_1771_ = lean_unsigned_to_nat(2u);
v___x_1772_ = lean_unsigned_to_nat(302u);
v___x_1773_ = ((lean_object*)(l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__0));
v___x_1774_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_1775_ = l_mkPanicMessageWithDecl(v___x_1774_, v___x_1773_, v___x_1772_, v___x_1771_, v___x_1770_);
return v___x_1775_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__3(void){
_start:
{
lean_object* v___x_1777_; lean_object* v___x_1778_; lean_object* v___x_1779_; lean_object* v___x_1780_; lean_object* v___x_1781_; lean_object* v___x_1782_; 
v___x_1777_ = ((lean_object*)(l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__2));
v___x_1778_ = lean_unsigned_to_nat(2u);
v___x_1779_ = lean_unsigned_to_nat(304u);
v___x_1780_ = ((lean_object*)(l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__0));
v___x_1781_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_1782_ = l_mkPanicMessageWithDecl(v___x_1781_, v___x_1780_, v___x_1779_, v___x_1778_, v___x_1777_);
return v___x_1782_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__5(void){
_start:
{
lean_object* v___x_1784_; lean_object* v___x_1785_; lean_object* v___x_1786_; lean_object* v___x_1787_; lean_object* v___x_1788_; lean_object* v___x_1789_; 
v___x_1784_ = ((lean_object*)(l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__4));
v___x_1785_ = lean_unsigned_to_nat(2u);
v___x_1786_ = lean_unsigned_to_nat(305u);
v___x_1787_ = ((lean_object*)(l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__0));
v___x_1788_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_1789_ = l_mkPanicMessageWithDecl(v___x_1788_, v___x_1787_, v___x_1786_, v___x_1785_, v___x_1784_);
return v___x_1789_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3(void){
_start:
{
lean_object* v___x_1790_; 
v___x_1790_ = l_Lean_Compiler_LCNF_instInhabitedParam_default___redArg();
return v___x_1790_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__6(void){
_start:
{
lean_object* v___x_1791_; lean_object* v___x_1792_; lean_object* v___x_1793_; lean_object* v___x_1794_; lean_object* v___x_1795_; lean_object* v___x_1796_; 
v___x_1791_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__12));
v___x_1792_ = lean_unsigned_to_nat(41u);
v___x_1793_ = lean_unsigned_to_nat(303u);
v___x_1794_ = ((lean_object*)(l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__0));
v___x_1795_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_1796_ = l_mkPanicMessageWithDecl(v___x_1795_, v___x_1794_, v___x_1793_, v___x_1792_, v___x_1791_);
return v___x_1796_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_trivialStructToMono___flat(lean_object* v_ctorName_1797_, lean_object* v_numParams_1798_, lean_object* v_fieldIdx_1799_, lean_object* v_c_1800_, lean_object* v_a_1801_, lean_object* v_a_1802_, lean_object* v_a_1803_, lean_object* v_a_1804_, lean_object* v_a_1805_){
_start:
{
lean_object* v_discr_1807_; lean_object* v_alts_1808_; lean_object* v___x_1810_; uint8_t v_isShared_1811_; uint8_t v_isSharedCheck_1935_; 
v_discr_1807_ = lean_ctor_get(v_c_1800_, 2);
v_alts_1808_ = lean_ctor_get(v_c_1800_, 3);
v_isSharedCheck_1935_ = !lean_is_exclusive(v_c_1800_);
if (v_isSharedCheck_1935_ == 0)
{
lean_object* v_unused_1936_; lean_object* v_unused_1937_; 
v_unused_1936_ = lean_ctor_get(v_c_1800_, 1);
lean_dec(v_unused_1936_);
v_unused_1937_ = lean_ctor_get(v_c_1800_, 0);
lean_dec(v_unused_1937_);
v___x_1810_ = v_c_1800_;
v_isShared_1811_ = v_isSharedCheck_1935_;
goto v_resetjp_1809_;
}
else
{
lean_inc(v_alts_1808_);
lean_inc(v_discr_1807_);
lean_dec(v_c_1800_);
v___x_1810_ = lean_box(0);
v_isShared_1811_ = v_isSharedCheck_1935_;
goto v_resetjp_1809_;
}
v_resetjp_1809_:
{
lean_object* v___x_1812_; lean_object* v___x_1813_; uint8_t v___x_1814_; 
v___x_1812_ = lean_array_get_size(v_alts_1808_);
v___x_1813_ = lean_unsigned_to_nat(1u);
v___x_1814_ = lean_nat_dec_eq(v___x_1812_, v___x_1813_);
if (v___x_1814_ == 0)
{
lean_object* v___x_1815_; lean_object* v___x_1816_; 
lean_del_object(v___x_1810_);
lean_dec_ref(v_alts_1808_);
lean_dec(v_discr_1807_);
v___x_1815_ = lean_obj_once(&l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__1, &l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__1_once, _init_l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__1);
v___x_1816_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_1815_, v_a_1801_, v_a_1802_, v_a_1803_, v_a_1804_, v_a_1805_);
return v___x_1816_;
}
else
{
lean_object* v___x_1817_; lean_object* v___x_1818_; lean_object* v___x_1819_; 
v___x_1817_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0, &l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0);
v___x_1818_ = lean_unsigned_to_nat(0u);
v___x_1819_ = lean_array_get(v___x_1817_, v_alts_1808_, v___x_1818_);
lean_dec_ref(v_alts_1808_);
if (lean_obj_tag(v___x_1819_) == 0)
{
lean_object* v_ctorName_1820_; lean_object* v_params_1821_; lean_object* v_code_1822_; uint8_t v___x_1823_; 
v_ctorName_1820_ = lean_ctor_get(v___x_1819_, 0);
lean_inc(v_ctorName_1820_);
v_params_1821_ = lean_ctor_get(v___x_1819_, 1);
lean_inc_ref(v_params_1821_);
v_code_1822_ = lean_ctor_get(v___x_1819_, 2);
lean_inc_ref(v_code_1822_);
lean_dec_ref_known(v___x_1819_, 3);
v___x_1823_ = lean_name_eq(v_ctorName_1820_, v_ctorName_1797_);
lean_dec(v_ctorName_1820_);
if (v___x_1823_ == 0)
{
lean_object* v___x_1824_; lean_object* v___x_1825_; 
lean_dec_ref(v_code_1822_);
lean_dec_ref(v_params_1821_);
lean_del_object(v___x_1810_);
lean_dec(v_discr_1807_);
v___x_1824_ = lean_obj_once(&l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__3, &l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__3_once, _init_l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__3);
v___x_1825_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_1824_, v_a_1801_, v_a_1802_, v_a_1803_, v_a_1804_, v_a_1805_);
return v___x_1825_;
}
else
{
lean_object* v___x_1826_; uint8_t v___x_1827_; 
v___x_1826_ = lean_array_get_size(v_params_1821_);
v___x_1827_ = lean_nat_dec_lt(v_fieldIdx_1799_, v___x_1826_);
if (v___x_1827_ == 0)
{
if (v___x_1827_ == 0)
{
lean_object* v___x_1828_; lean_object* v___x_1829_; 
lean_dec_ref(v_code_1822_);
lean_dec_ref(v_params_1821_);
lean_del_object(v___x_1810_);
lean_dec(v_discr_1807_);
v___x_1828_ = lean_obj_once(&l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__5, &l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__5_once, _init_l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__5);
v___x_1829_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_1828_, v_a_1801_, v_a_1802_, v_a_1803_, v_a_1804_, v_a_1805_);
return v___x_1829_;
}
else
{
uint8_t v___x_1830_; lean_object* v___x_1831_; lean_object* v_p_1832_; lean_object* v___x_1833_; 
v___x_1830_ = 0;
v___x_1831_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3, &l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3_once, _init_l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3);
v_p_1832_ = lean_array_get(v___x_1831_, v_params_1821_, v_fieldIdx_1799_);
v___x_1833_ = l_Lean_Compiler_LCNF_eraseParams___redArg(v___x_1830_, v_params_1821_, v_a_1803_);
lean_dec_ref(v_params_1821_);
if (lean_obj_tag(v___x_1833_) == 0)
{
lean_object* v_fvarId_1834_; lean_object* v_binderName_1835_; lean_object* v_type_1836_; lean_object* v___x_1837_; 
lean_dec_ref_known(v___x_1833_, 1);
v_fvarId_1834_ = lean_ctor_get(v_p_1832_, 0);
lean_inc(v_fvarId_1834_);
v_binderName_1835_ = lean_ctor_get(v_p_1832_, 1);
lean_inc(v_binderName_1835_);
v_type_1836_ = lean_ctor_get(v_p_1832_, 2);
lean_inc_ref(v_type_1836_);
lean_dec(v_p_1832_);
v___x_1837_ = l_Lean_Compiler_LCNF_toMonoType(v_type_1836_, v_a_1804_, v_a_1805_);
if (lean_obj_tag(v___x_1837_) == 0)
{
lean_object* v_a_1838_; lean_object* v___x_1839_; lean_object* v___x_1840_; lean_object* v___x_1842_; 
v_a_1838_ = lean_ctor_get(v___x_1837_, 0);
lean_inc(v_a_1838_);
lean_dec_ref_known(v___x_1837_, 1);
v___x_1839_ = ((lean_object*)(l_Lean_Compiler_LCNF_ctorAppToMono___closed__0));
v___x_1840_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1840_, 0, v_discr_1807_);
lean_ctor_set(v___x_1840_, 1, v___x_1839_);
if (v_isShared_1811_ == 0)
{
lean_ctor_set(v___x_1810_, 3, v___x_1840_);
lean_ctor_set(v___x_1810_, 2, v_a_1838_);
lean_ctor_set(v___x_1810_, 1, v_binderName_1835_);
lean_ctor_set(v___x_1810_, 0, v_fvarId_1834_);
v___x_1842_ = v___x_1810_;
goto v_reusejp_1841_;
}
else
{
lean_object* v_reuseFailAlloc_1865_; 
v_reuseFailAlloc_1865_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1865_, 0, v_fvarId_1834_);
lean_ctor_set(v_reuseFailAlloc_1865_, 1, v_binderName_1835_);
lean_ctor_set(v_reuseFailAlloc_1865_, 2, v_a_1838_);
lean_ctor_set(v_reuseFailAlloc_1865_, 3, v___x_1840_);
v___x_1842_ = v_reuseFailAlloc_1865_;
goto v_reusejp_1841_;
}
v_reusejp_1841_:
{
lean_object* v___x_1843_; lean_object* v_lctx_1844_; lean_object* v_nextIdx_1845_; lean_object* v___x_1847_; uint8_t v_isShared_1848_; uint8_t v_isSharedCheck_1864_; 
v___x_1843_ = lean_st_ref_take(v_a_1803_);
v_lctx_1844_ = lean_ctor_get(v___x_1843_, 0);
v_nextIdx_1845_ = lean_ctor_get(v___x_1843_, 1);
v_isSharedCheck_1864_ = !lean_is_exclusive(v___x_1843_);
if (v_isSharedCheck_1864_ == 0)
{
v___x_1847_ = v___x_1843_;
v_isShared_1848_ = v_isSharedCheck_1864_;
goto v_resetjp_1846_;
}
else
{
lean_inc(v_nextIdx_1845_);
lean_inc(v_lctx_1844_);
lean_dec(v___x_1843_);
v___x_1847_ = lean_box(0);
v_isShared_1848_ = v_isSharedCheck_1864_;
goto v_resetjp_1846_;
}
v_resetjp_1846_:
{
lean_object* v___x_1849_; lean_object* v___x_1851_; 
lean_inc_ref(v___x_1842_);
v___x_1849_ = l_Lean_Compiler_LCNF_LCtx_addLetDecl(v___x_1830_, v_lctx_1844_, v___x_1842_);
if (v_isShared_1848_ == 0)
{
lean_ctor_set(v___x_1847_, 0, v___x_1849_);
v___x_1851_ = v___x_1847_;
goto v_reusejp_1850_;
}
else
{
lean_object* v_reuseFailAlloc_1863_; 
v_reuseFailAlloc_1863_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1863_, 0, v___x_1849_);
lean_ctor_set(v_reuseFailAlloc_1863_, 1, v_nextIdx_1845_);
v___x_1851_ = v_reuseFailAlloc_1863_;
goto v_reusejp_1850_;
}
v_reusejp_1850_:
{
lean_object* v___x_1852_; lean_object* v___x_1853_; 
v___x_1852_ = lean_st_ref_put(v_a_1803_, v___x_1851_);
v___x_1853_ = l_Lean_Compiler_LCNF_Code_toMono(v_code_1822_, v_a_1801_, v_a_1802_, v_a_1803_, v_a_1804_, v_a_1805_);
if (lean_obj_tag(v___x_1853_) == 0)
{
lean_object* v_a_1854_; lean_object* v___x_1856_; uint8_t v_isShared_1857_; uint8_t v_isSharedCheck_1862_; 
v_a_1854_ = lean_ctor_get(v___x_1853_, 0);
v_isSharedCheck_1862_ = !lean_is_exclusive(v___x_1853_);
if (v_isSharedCheck_1862_ == 0)
{
v___x_1856_ = v___x_1853_;
v_isShared_1857_ = v_isSharedCheck_1862_;
goto v_resetjp_1855_;
}
else
{
lean_inc(v_a_1854_);
lean_dec(v___x_1853_);
v___x_1856_ = lean_box(0);
v_isShared_1857_ = v_isSharedCheck_1862_;
goto v_resetjp_1855_;
}
v_resetjp_1855_:
{
lean_object* v___x_1858_; lean_object* v___x_1860_; 
v___x_1858_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1858_, 0, v___x_1842_);
lean_ctor_set(v___x_1858_, 1, v_a_1854_);
if (v_isShared_1857_ == 0)
{
lean_ctor_set(v___x_1856_, 0, v___x_1858_);
v___x_1860_ = v___x_1856_;
goto v_reusejp_1859_;
}
else
{
lean_object* v_reuseFailAlloc_1861_; 
v_reuseFailAlloc_1861_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1861_, 0, v___x_1858_);
v___x_1860_ = v_reuseFailAlloc_1861_;
goto v_reusejp_1859_;
}
v_reusejp_1859_:
{
return v___x_1860_;
}
}
}
else
{
lean_dec_ref(v___x_1842_);
return v___x_1853_;
}
}
}
}
}
else
{
lean_object* v_a_1866_; lean_object* v___x_1868_; uint8_t v_isShared_1869_; uint8_t v_isSharedCheck_1873_; 
lean_dec(v_binderName_1835_);
lean_dec(v_fvarId_1834_);
lean_dec_ref(v_code_1822_);
lean_del_object(v___x_1810_);
lean_dec(v_discr_1807_);
v_a_1866_ = lean_ctor_get(v___x_1837_, 0);
v_isSharedCheck_1873_ = !lean_is_exclusive(v___x_1837_);
if (v_isSharedCheck_1873_ == 0)
{
v___x_1868_ = v___x_1837_;
v_isShared_1869_ = v_isSharedCheck_1873_;
goto v_resetjp_1867_;
}
else
{
lean_inc(v_a_1866_);
lean_dec(v___x_1837_);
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
else
{
lean_object* v_a_1874_; lean_object* v___x_1876_; uint8_t v_isShared_1877_; uint8_t v_isSharedCheck_1881_; 
lean_dec(v_p_1832_);
lean_dec_ref(v_code_1822_);
lean_del_object(v___x_1810_);
lean_dec(v_discr_1807_);
v_a_1874_ = lean_ctor_get(v___x_1833_, 0);
v_isSharedCheck_1881_ = !lean_is_exclusive(v___x_1833_);
if (v_isSharedCheck_1881_ == 0)
{
v___x_1876_ = v___x_1833_;
v_isShared_1877_ = v_isSharedCheck_1881_;
goto v_resetjp_1875_;
}
else
{
lean_inc(v_a_1874_);
lean_dec(v___x_1833_);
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
}
else
{
uint8_t v___x_1882_; lean_object* v_p_1883_; lean_object* v___x_1884_; 
v___x_1882_ = 0;
v_p_1883_ = lean_array_fget(v_params_1821_, v_fieldIdx_1799_);
v___x_1884_ = l_Lean_Compiler_LCNF_eraseParams___redArg(v___x_1882_, v_params_1821_, v_a_1803_);
lean_dec_ref(v_params_1821_);
if (lean_obj_tag(v___x_1884_) == 0)
{
lean_object* v_fvarId_1885_; lean_object* v_binderName_1886_; lean_object* v_type_1887_; lean_object* v___x_1888_; 
lean_dec_ref_known(v___x_1884_, 1);
v_fvarId_1885_ = lean_ctor_get(v_p_1883_, 0);
lean_inc(v_fvarId_1885_);
v_binderName_1886_ = lean_ctor_get(v_p_1883_, 1);
lean_inc(v_binderName_1886_);
v_type_1887_ = lean_ctor_get(v_p_1883_, 2);
lean_inc_ref(v_type_1887_);
lean_dec(v_p_1883_);
v___x_1888_ = l_Lean_Compiler_LCNF_toMonoType(v_type_1887_, v_a_1804_, v_a_1805_);
if (lean_obj_tag(v___x_1888_) == 0)
{
lean_object* v_a_1889_; lean_object* v___x_1890_; lean_object* v___x_1891_; lean_object* v___x_1893_; 
v_a_1889_ = lean_ctor_get(v___x_1888_, 0);
lean_inc(v_a_1889_);
lean_dec_ref_known(v___x_1888_, 1);
v___x_1890_ = ((lean_object*)(l_Lean_Compiler_LCNF_ctorAppToMono___closed__0));
v___x_1891_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1891_, 0, v_discr_1807_);
lean_ctor_set(v___x_1891_, 1, v___x_1890_);
if (v_isShared_1811_ == 0)
{
lean_ctor_set(v___x_1810_, 3, v___x_1891_);
lean_ctor_set(v___x_1810_, 2, v_a_1889_);
lean_ctor_set(v___x_1810_, 1, v_binderName_1886_);
lean_ctor_set(v___x_1810_, 0, v_fvarId_1885_);
v___x_1893_ = v___x_1810_;
goto v_reusejp_1892_;
}
else
{
lean_object* v_reuseFailAlloc_1916_; 
v_reuseFailAlloc_1916_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1916_, 0, v_fvarId_1885_);
lean_ctor_set(v_reuseFailAlloc_1916_, 1, v_binderName_1886_);
lean_ctor_set(v_reuseFailAlloc_1916_, 2, v_a_1889_);
lean_ctor_set(v_reuseFailAlloc_1916_, 3, v___x_1891_);
v___x_1893_ = v_reuseFailAlloc_1916_;
goto v_reusejp_1892_;
}
v_reusejp_1892_:
{
lean_object* v___x_1894_; lean_object* v_lctx_1895_; lean_object* v_nextIdx_1896_; lean_object* v___x_1898_; uint8_t v_isShared_1899_; uint8_t v_isSharedCheck_1915_; 
v___x_1894_ = lean_st_ref_take(v_a_1803_);
v_lctx_1895_ = lean_ctor_get(v___x_1894_, 0);
v_nextIdx_1896_ = lean_ctor_get(v___x_1894_, 1);
v_isSharedCheck_1915_ = !lean_is_exclusive(v___x_1894_);
if (v_isSharedCheck_1915_ == 0)
{
v___x_1898_ = v___x_1894_;
v_isShared_1899_ = v_isSharedCheck_1915_;
goto v_resetjp_1897_;
}
else
{
lean_inc(v_nextIdx_1896_);
lean_inc(v_lctx_1895_);
lean_dec(v___x_1894_);
v___x_1898_ = lean_box(0);
v_isShared_1899_ = v_isSharedCheck_1915_;
goto v_resetjp_1897_;
}
v_resetjp_1897_:
{
lean_object* v___x_1900_; lean_object* v___x_1902_; 
lean_inc_ref(v___x_1893_);
v___x_1900_ = l_Lean_Compiler_LCNF_LCtx_addLetDecl(v___x_1882_, v_lctx_1895_, v___x_1893_);
if (v_isShared_1899_ == 0)
{
lean_ctor_set(v___x_1898_, 0, v___x_1900_);
v___x_1902_ = v___x_1898_;
goto v_reusejp_1901_;
}
else
{
lean_object* v_reuseFailAlloc_1914_; 
v_reuseFailAlloc_1914_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1914_, 0, v___x_1900_);
lean_ctor_set(v_reuseFailAlloc_1914_, 1, v_nextIdx_1896_);
v___x_1902_ = v_reuseFailAlloc_1914_;
goto v_reusejp_1901_;
}
v_reusejp_1901_:
{
lean_object* v___x_1903_; lean_object* v___x_1904_; 
v___x_1903_ = lean_st_ref_put(v_a_1803_, v___x_1902_);
v___x_1904_ = l_Lean_Compiler_LCNF_Code_toMono(v_code_1822_, v_a_1801_, v_a_1802_, v_a_1803_, v_a_1804_, v_a_1805_);
if (lean_obj_tag(v___x_1904_) == 0)
{
lean_object* v_a_1905_; lean_object* v___x_1907_; uint8_t v_isShared_1908_; uint8_t v_isSharedCheck_1913_; 
v_a_1905_ = lean_ctor_get(v___x_1904_, 0);
v_isSharedCheck_1913_ = !lean_is_exclusive(v___x_1904_);
if (v_isSharedCheck_1913_ == 0)
{
v___x_1907_ = v___x_1904_;
v_isShared_1908_ = v_isSharedCheck_1913_;
goto v_resetjp_1906_;
}
else
{
lean_inc(v_a_1905_);
lean_dec(v___x_1904_);
v___x_1907_ = lean_box(0);
v_isShared_1908_ = v_isSharedCheck_1913_;
goto v_resetjp_1906_;
}
v_resetjp_1906_:
{
lean_object* v___x_1909_; lean_object* v___x_1911_; 
v___x_1909_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1909_, 0, v___x_1893_);
lean_ctor_set(v___x_1909_, 1, v_a_1905_);
if (v_isShared_1908_ == 0)
{
lean_ctor_set(v___x_1907_, 0, v___x_1909_);
v___x_1911_ = v___x_1907_;
goto v_reusejp_1910_;
}
else
{
lean_object* v_reuseFailAlloc_1912_; 
v_reuseFailAlloc_1912_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1912_, 0, v___x_1909_);
v___x_1911_ = v_reuseFailAlloc_1912_;
goto v_reusejp_1910_;
}
v_reusejp_1910_:
{
return v___x_1911_;
}
}
}
else
{
lean_dec_ref(v___x_1893_);
return v___x_1904_;
}
}
}
}
}
else
{
lean_object* v_a_1917_; lean_object* v___x_1919_; uint8_t v_isShared_1920_; uint8_t v_isSharedCheck_1924_; 
lean_dec(v_binderName_1886_);
lean_dec(v_fvarId_1885_);
lean_dec_ref(v_code_1822_);
lean_del_object(v___x_1810_);
lean_dec(v_discr_1807_);
v_a_1917_ = lean_ctor_get(v___x_1888_, 0);
v_isSharedCheck_1924_ = !lean_is_exclusive(v___x_1888_);
if (v_isSharedCheck_1924_ == 0)
{
v___x_1919_ = v___x_1888_;
v_isShared_1920_ = v_isSharedCheck_1924_;
goto v_resetjp_1918_;
}
else
{
lean_inc(v_a_1917_);
lean_dec(v___x_1888_);
v___x_1919_ = lean_box(0);
v_isShared_1920_ = v_isSharedCheck_1924_;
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
lean_object* v_reuseFailAlloc_1923_; 
v_reuseFailAlloc_1923_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1923_, 0, v_a_1917_);
v___x_1922_ = v_reuseFailAlloc_1923_;
goto v_reusejp_1921_;
}
v_reusejp_1921_:
{
return v___x_1922_;
}
}
}
}
else
{
lean_object* v_a_1925_; lean_object* v___x_1927_; uint8_t v_isShared_1928_; uint8_t v_isSharedCheck_1932_; 
lean_dec(v_p_1883_);
lean_dec_ref(v_code_1822_);
lean_del_object(v___x_1810_);
lean_dec(v_discr_1807_);
v_a_1925_ = lean_ctor_get(v___x_1884_, 0);
v_isSharedCheck_1932_ = !lean_is_exclusive(v___x_1884_);
if (v_isSharedCheck_1932_ == 0)
{
v___x_1927_ = v___x_1884_;
v_isShared_1928_ = v_isSharedCheck_1932_;
goto v_resetjp_1926_;
}
else
{
lean_inc(v_a_1925_);
lean_dec(v___x_1884_);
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
}
}
else
{
lean_object* v___x_1933_; lean_object* v___x_1934_; 
lean_dec(v___x_1819_);
lean_del_object(v___x_1810_);
lean_dec(v_discr_1807_);
v___x_1933_ = lean_obj_once(&l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__6, &l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__6_once, _init_l_Lean_Compiler_LCNF_trivialStructToMono___flat___closed__6);
v___x_1934_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_1933_, v_a_1801_, v_a_1802_, v_a_1803_, v_a_1804_, v_a_1805_);
return v___x_1934_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__4(size_t v_sz_1938_, size_t v_i_1939_, lean_object* v_bs_1940_, lean_object* v___y_1941_, lean_object* v___y_1942_, lean_object* v___y_1943_, lean_object* v___y_1944_, lean_object* v___y_1945_){
_start:
{
uint8_t v___x_1947_; 
v___x_1947_ = lean_usize_dec_lt(v_i_1939_, v_sz_1938_);
if (v___x_1947_ == 0)
{
lean_object* v___x_1948_; 
v___x_1948_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1948_, 0, v_bs_1940_);
return v___x_1948_;
}
else
{
lean_object* v_v_1949_; lean_object* v___x_1950_; lean_object* v_bs_x27_1951_; lean_object* v_a_1953_; 
v_v_1949_ = lean_array_uget(v_bs_1940_, v_i_1939_);
v___x_1950_ = lean_unsigned_to_nat(0u);
v_bs_x27_1951_ = lean_array_uset(v_bs_1940_, v_i_1939_, v___x_1950_);
if (lean_obj_tag(v_v_1949_) == 0)
{
lean_object* v_params_1958_; lean_object* v_code_1959_; uint8_t v___x_1960_; size_t v_sz_1961_; size_t v___x_1962_; lean_object* v___x_1963_; 
v_params_1958_ = lean_ctor_get(v_v_1949_, 1);
v_code_1959_ = lean_ctor_get(v_v_1949_, 2);
v___x_1960_ = 0;
v_sz_1961_ = lean_array_size(v_params_1958_);
v___x_1962_ = ((size_t)0ULL);
lean_inc_ref(v_params_1958_);
v___x_1963_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FunDecl_toMono_spec__0___redArg(v_sz_1961_, v___x_1962_, v_params_1958_, v___y_1941_, v___y_1943_, v___y_1944_, v___y_1945_);
if (lean_obj_tag(v___x_1963_) == 0)
{
lean_object* v_a_1964_; lean_object* v___x_1965_; 
v_a_1964_ = lean_ctor_get(v___x_1963_, 0);
lean_inc(v_a_1964_);
lean_dec_ref_known(v___x_1963_, 1);
lean_inc_ref(v_code_1959_);
v___x_1965_ = l_Lean_Compiler_LCNF_Code_toMono(v_code_1959_, v___y_1941_, v___y_1942_, v___y_1943_, v___y_1944_, v___y_1945_);
if (lean_obj_tag(v___x_1965_) == 0)
{
lean_object* v_a_1966_; lean_object* v___x_1967_; 
v_a_1966_ = lean_ctor_get(v___x_1965_, 0);
lean_inc(v_a_1966_);
lean_dec_ref_known(v___x_1965_, 1);
v___x_1967_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltImp(v___x_1960_, v_v_1949_, v_a_1964_, v_a_1966_);
v_a_1953_ = v___x_1967_;
goto v___jp_1952_;
}
else
{
lean_object* v_a_1968_; lean_object* v___x_1970_; uint8_t v_isShared_1971_; uint8_t v_isSharedCheck_1975_; 
lean_dec(v_a_1964_);
lean_dec_ref_known(v_v_1949_, 3);
lean_dec_ref(v_bs_x27_1951_);
v_a_1968_ = lean_ctor_get(v___x_1965_, 0);
v_isSharedCheck_1975_ = !lean_is_exclusive(v___x_1965_);
if (v_isSharedCheck_1975_ == 0)
{
v___x_1970_ = v___x_1965_;
v_isShared_1971_ = v_isSharedCheck_1975_;
goto v_resetjp_1969_;
}
else
{
lean_inc(v_a_1968_);
lean_dec(v___x_1965_);
v___x_1970_ = lean_box(0);
v_isShared_1971_ = v_isSharedCheck_1975_;
goto v_resetjp_1969_;
}
v_resetjp_1969_:
{
lean_object* v___x_1973_; 
if (v_isShared_1971_ == 0)
{
v___x_1973_ = v___x_1970_;
goto v_reusejp_1972_;
}
else
{
lean_object* v_reuseFailAlloc_1974_; 
v_reuseFailAlloc_1974_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1974_, 0, v_a_1968_);
v___x_1973_ = v_reuseFailAlloc_1974_;
goto v_reusejp_1972_;
}
v_reusejp_1972_:
{
return v___x_1973_;
}
}
}
}
else
{
lean_dec_ref_known(v_v_1949_, 3);
lean_dec_ref(v_bs_x27_1951_);
return v___x_1963_;
}
}
else
{
lean_object* v_code_1976_; lean_object* v___x_1977_; 
v_code_1976_ = lean_ctor_get(v_v_1949_, 0);
lean_inc_ref(v_code_1976_);
v___x_1977_ = l_Lean_Compiler_LCNF_Code_toMono(v_code_1976_, v___y_1941_, v___y_1942_, v___y_1943_, v___y_1944_, v___y_1945_);
if (lean_obj_tag(v___x_1977_) == 0)
{
lean_object* v_a_1978_; lean_object* v___x_1979_; 
v_a_1978_ = lean_ctor_get(v___x_1977_, 0);
lean_inc(v_a_1978_);
lean_dec_ref_known(v___x_1977_, 1);
v___x_1979_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_v_1949_, v_a_1978_);
v_a_1953_ = v___x_1979_;
goto v___jp_1952_;
}
else
{
lean_object* v_a_1980_; lean_object* v___x_1982_; uint8_t v_isShared_1983_; uint8_t v_isSharedCheck_1987_; 
lean_dec_ref_known(v_v_1949_, 1);
lean_dec_ref(v_bs_x27_1951_);
v_a_1980_ = lean_ctor_get(v___x_1977_, 0);
v_isSharedCheck_1987_ = !lean_is_exclusive(v___x_1977_);
if (v_isSharedCheck_1987_ == 0)
{
v___x_1982_ = v___x_1977_;
v_isShared_1983_ = v_isSharedCheck_1987_;
goto v_resetjp_1981_;
}
else
{
lean_inc(v_a_1980_);
lean_dec(v___x_1977_);
v___x_1982_ = lean_box(0);
v_isShared_1983_ = v_isSharedCheck_1987_;
goto v_resetjp_1981_;
}
v_resetjp_1981_:
{
lean_object* v___x_1985_; 
if (v_isShared_1983_ == 0)
{
v___x_1985_ = v___x_1982_;
goto v_reusejp_1984_;
}
else
{
lean_object* v_reuseFailAlloc_1986_; 
v_reuseFailAlloc_1986_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1986_, 0, v_a_1980_);
v___x_1985_ = v_reuseFailAlloc_1986_;
goto v_reusejp_1984_;
}
v_reusejp_1984_:
{
return v___x_1985_;
}
}
}
}
v___jp_1952_:
{
size_t v___x_1954_; size_t v___x_1955_; lean_object* v___x_1956_; 
v___x_1954_ = ((size_t)1ULL);
v___x_1955_ = lean_usize_add(v_i_1939_, v___x_1954_);
v___x_1956_ = lean_array_uset(v_bs_x27_1951_, v_i_1939_, v_a_1953_);
v_i_1939_ = v___x_1955_;
v_bs_1940_ = v___x_1956_;
goto _start;
}
}
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__2(void){
_start:
{
lean_object* v___x_1992_; lean_object* v___x_1993_; lean_object* v___x_1994_; lean_object* v___x_1995_; lean_object* v___x_1996_; lean_object* v___x_1997_; 
v___x_1992_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__1));
v___x_1993_ = lean_unsigned_to_nat(70u);
v___x_1994_ = lean_unsigned_to_nat(375u);
v___x_1995_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__0));
v___x_1996_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_1997_ = l_mkPanicMessageWithDecl(v___x_1996_, v___x_1995_, v___x_1994_, v___x_1993_, v___x_1992_);
return v___x_1997_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6(lean_object* v___x_1998_, uint8_t v___x_1999_, size_t v_sz_2000_, size_t v_i_2001_, lean_object* v_bs_2002_, lean_object* v___y_2003_, lean_object* v___y_2004_, lean_object* v___y_2005_, lean_object* v___y_2006_, lean_object* v___y_2007_){
_start:
{
uint8_t v___x_2009_; 
v___x_2009_ = lean_usize_dec_lt(v_i_2001_, v_sz_2000_);
if (v___x_2009_ == 0)
{
lean_object* v___x_2010_; 
lean_dec_ref(v___x_1998_);
v___x_2010_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2010_, 0, v_bs_2002_);
return v___x_2010_;
}
else
{
lean_object* v_v_2011_; lean_object* v___x_2012_; lean_object* v_bs_x27_2013_; lean_object* v_a_2015_; 
v_v_2011_ = lean_array_uget(v_bs_2002_, v_i_2001_);
v___x_2012_ = lean_unsigned_to_nat(0u);
v_bs_x27_2013_ = lean_array_uset(v_bs_2002_, v_i_2001_, v___x_2012_);
if (lean_obj_tag(v_v_2011_) == 0)
{
lean_object* v_ctorName_2020_; lean_object* v_params_2021_; lean_object* v_code_2022_; lean_object* v___x_2024_; uint8_t v_isShared_2025_; uint8_t v_isSharedCheck_2077_; 
v_ctorName_2020_ = lean_ctor_get(v_v_2011_, 0);
v_params_2021_ = lean_ctor_get(v_v_2011_, 1);
v_code_2022_ = lean_ctor_get(v_v_2011_, 2);
v_isSharedCheck_2077_ = !lean_is_exclusive(v_v_2011_);
if (v_isSharedCheck_2077_ == 0)
{
v___x_2024_ = v_v_2011_;
v_isShared_2025_ = v_isSharedCheck_2077_;
goto v_resetjp_2023_;
}
else
{
lean_inc(v_code_2022_);
lean_inc(v_params_2021_);
lean_inc(v_ctorName_2020_);
lean_dec(v_v_2011_);
v___x_2024_ = lean_box(0);
v_isShared_2025_ = v_isSharedCheck_2077_;
goto v_resetjp_2023_;
}
v_resetjp_2023_:
{
lean_object* v___y_2027_; lean_object* v___y_2028_; lean_object* v___y_2029_; lean_object* v___y_2030_; lean_object* v___y_2031_; lean_object* v___x_2043_; lean_object* v___x_2044_; lean_object* v___x_2045_; 
v___x_2043_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__4));
v___x_2044_ = l_Lean_Name_append(v_ctorName_2020_, v___x_2043_);
lean_inc(v___x_2044_);
lean_inc_ref(v___x_1998_);
v___x_2045_ = l_Lean_Environment_find_x3f(v___x_1998_, v___x_2044_, v___x_1999_);
if (lean_obj_tag(v___x_2045_) == 1)
{
lean_object* v_val_2046_; 
v_val_2046_ = lean_ctor_get(v___x_2045_, 0);
lean_inc(v_val_2046_);
lean_dec_ref_known(v___x_2045_, 1);
if (lean_obj_tag(v_val_2046_) == 6)
{
lean_object* v_val_2047_; lean_object* v_toConstantVal_2048_; lean_object* v_numParams_2049_; lean_object* v_numFields_2050_; lean_object* v_type_2051_; lean_object* v___x_2052_; lean_object* v___x_2053_; lean_object* v___x_2054_; 
v_val_2047_ = lean_ctor_get(v_val_2046_, 0);
lean_inc_ref(v_val_2047_);
lean_dec_ref_known(v_val_2046_, 1);
v_toConstantVal_2048_ = lean_ctor_get(v_val_2047_, 0);
lean_inc_ref(v_toConstantVal_2048_);
v_numParams_2049_ = lean_ctor_get(v_val_2047_, 3);
lean_inc(v_numParams_2049_);
v_numFields_2050_ = lean_ctor_get(v_val_2047_, 4);
lean_inc(v_numFields_2050_);
lean_dec_ref(v_val_2047_);
v_type_2051_ = lean_ctor_get(v_toConstantVal_2048_, 2);
lean_inc_ref(v_type_2051_);
lean_dec_ref(v_toConstantVal_2048_);
v___x_2052_ = lean_array_get_size(v_params_2021_);
v___x_2053_ = lean_nat_sub(v_numFields_2050_, v___x_2052_);
lean_dec(v_numFields_2050_);
v___x_2054_ = l_Lean_Compiler_LCNF_mkFieldParamsForComputedFields(v_type_2051_, v_numParams_2049_, v___x_2053_, v_params_2021_, v___y_2003_, v___y_2004_, v___y_2005_, v___y_2006_, v___y_2007_);
lean_dec_ref(v_params_2021_);
lean_dec(v___x_2053_);
lean_dec(v_numParams_2049_);
if (lean_obj_tag(v___x_2054_) == 0)
{
lean_object* v_a_2055_; lean_object* v___x_2056_; 
v_a_2055_ = lean_ctor_get(v___x_2054_, 0);
lean_inc(v_a_2055_);
lean_dec_ref_known(v___x_2054_, 1);
v___x_2056_ = l_Lean_Compiler_LCNF_Code_toMono(v_code_2022_, v___y_2003_, v___y_2004_, v___y_2005_, v___y_2006_, v___y_2007_);
if (lean_obj_tag(v___x_2056_) == 0)
{
lean_object* v_a_2057_; lean_object* v___x_2059_; 
v_a_2057_ = lean_ctor_get(v___x_2056_, 0);
lean_inc(v_a_2057_);
lean_dec_ref_known(v___x_2056_, 1);
if (v_isShared_2025_ == 0)
{
lean_ctor_set(v___x_2024_, 2, v_a_2057_);
lean_ctor_set(v___x_2024_, 1, v_a_2055_);
lean_ctor_set(v___x_2024_, 0, v___x_2044_);
v___x_2059_ = v___x_2024_;
goto v_reusejp_2058_;
}
else
{
lean_object* v_reuseFailAlloc_2060_; 
v_reuseFailAlloc_2060_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2060_, 0, v___x_2044_);
lean_ctor_set(v_reuseFailAlloc_2060_, 1, v_a_2055_);
lean_ctor_set(v_reuseFailAlloc_2060_, 2, v_a_2057_);
v___x_2059_ = v_reuseFailAlloc_2060_;
goto v_reusejp_2058_;
}
v_reusejp_2058_:
{
v_a_2015_ = v___x_2059_;
goto v___jp_2014_;
}
}
else
{
lean_object* v_a_2061_; lean_object* v___x_2063_; uint8_t v_isShared_2064_; uint8_t v_isSharedCheck_2068_; 
lean_dec(v_a_2055_);
lean_dec(v___x_2044_);
lean_del_object(v___x_2024_);
lean_dec_ref(v_bs_x27_2013_);
lean_dec_ref(v___x_1998_);
v_a_2061_ = lean_ctor_get(v___x_2056_, 0);
v_isSharedCheck_2068_ = !lean_is_exclusive(v___x_2056_);
if (v_isSharedCheck_2068_ == 0)
{
v___x_2063_ = v___x_2056_;
v_isShared_2064_ = v_isSharedCheck_2068_;
goto v_resetjp_2062_;
}
else
{
lean_inc(v_a_2061_);
lean_dec(v___x_2056_);
v___x_2063_ = lean_box(0);
v_isShared_2064_ = v_isSharedCheck_2068_;
goto v_resetjp_2062_;
}
v_resetjp_2062_:
{
lean_object* v___x_2066_; 
if (v_isShared_2064_ == 0)
{
v___x_2066_ = v___x_2063_;
goto v_reusejp_2065_;
}
else
{
lean_object* v_reuseFailAlloc_2067_; 
v_reuseFailAlloc_2067_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2067_, 0, v_a_2061_);
v___x_2066_ = v_reuseFailAlloc_2067_;
goto v_reusejp_2065_;
}
v_reusejp_2065_:
{
return v___x_2066_;
}
}
}
}
else
{
lean_object* v_a_2069_; lean_object* v___x_2071_; uint8_t v_isShared_2072_; uint8_t v_isSharedCheck_2076_; 
lean_dec(v___x_2044_);
lean_del_object(v___x_2024_);
lean_dec_ref(v_code_2022_);
lean_dec_ref(v_bs_x27_2013_);
lean_dec_ref(v___x_1998_);
v_a_2069_ = lean_ctor_get(v___x_2054_, 0);
v_isSharedCheck_2076_ = !lean_is_exclusive(v___x_2054_);
if (v_isSharedCheck_2076_ == 0)
{
v___x_2071_ = v___x_2054_;
v_isShared_2072_ = v_isSharedCheck_2076_;
goto v_resetjp_2070_;
}
else
{
lean_inc(v_a_2069_);
lean_dec(v___x_2054_);
v___x_2071_ = lean_box(0);
v_isShared_2072_ = v_isSharedCheck_2076_;
goto v_resetjp_2070_;
}
v_resetjp_2070_:
{
lean_object* v___x_2074_; 
if (v_isShared_2072_ == 0)
{
v___x_2074_ = v___x_2071_;
goto v_reusejp_2073_;
}
else
{
lean_object* v_reuseFailAlloc_2075_; 
v_reuseFailAlloc_2075_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2075_, 0, v_a_2069_);
v___x_2074_ = v_reuseFailAlloc_2075_;
goto v_reusejp_2073_;
}
v_reusejp_2073_:
{
return v___x_2074_;
}
}
}
}
else
{
lean_dec(v_val_2046_);
lean_dec(v___x_2044_);
lean_del_object(v___x_2024_);
lean_dec_ref(v_code_2022_);
lean_dec_ref(v_params_2021_);
v___y_2027_ = v___y_2003_;
v___y_2028_ = v___y_2004_;
v___y_2029_ = v___y_2005_;
v___y_2030_ = v___y_2006_;
v___y_2031_ = v___y_2007_;
goto v___jp_2026_;
}
}
else
{
lean_dec(v___x_2045_);
lean_dec(v___x_2044_);
lean_del_object(v___x_2024_);
lean_dec_ref(v_code_2022_);
lean_dec_ref(v_params_2021_);
v___y_2027_ = v___y_2003_;
v___y_2028_ = v___y_2004_;
v___y_2029_ = v___y_2005_;
v___y_2030_ = v___y_2006_;
v___y_2031_ = v___y_2007_;
goto v___jp_2026_;
}
v___jp_2026_:
{
lean_object* v___x_2032_; lean_object* v___x_2033_; 
v___x_2032_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__2, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__2_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__2);
v___x_2033_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5(v___x_2032_, v___y_2027_, v___y_2028_, v___y_2029_, v___y_2030_, v___y_2031_);
if (lean_obj_tag(v___x_2033_) == 0)
{
lean_object* v_a_2034_; 
v_a_2034_ = lean_ctor_get(v___x_2033_, 0);
lean_inc(v_a_2034_);
lean_dec_ref_known(v___x_2033_, 1);
v_a_2015_ = v_a_2034_;
goto v___jp_2014_;
}
else
{
lean_object* v_a_2035_; lean_object* v___x_2037_; uint8_t v_isShared_2038_; uint8_t v_isSharedCheck_2042_; 
lean_dec_ref(v_bs_x27_2013_);
lean_dec_ref(v___x_1998_);
v_a_2035_ = lean_ctor_get(v___x_2033_, 0);
v_isSharedCheck_2042_ = !lean_is_exclusive(v___x_2033_);
if (v_isSharedCheck_2042_ == 0)
{
v___x_2037_ = v___x_2033_;
v_isShared_2038_ = v_isSharedCheck_2042_;
goto v_resetjp_2036_;
}
else
{
lean_inc(v_a_2035_);
lean_dec(v___x_2033_);
v___x_2037_ = lean_box(0);
v_isShared_2038_ = v_isSharedCheck_2042_;
goto v_resetjp_2036_;
}
v_resetjp_2036_:
{
lean_object* v___x_2040_; 
if (v_isShared_2038_ == 0)
{
v___x_2040_ = v___x_2037_;
goto v_reusejp_2039_;
}
else
{
lean_object* v_reuseFailAlloc_2041_; 
v_reuseFailAlloc_2041_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2041_, 0, v_a_2035_);
v___x_2040_ = v_reuseFailAlloc_2041_;
goto v_reusejp_2039_;
}
v_reusejp_2039_:
{
return v___x_2040_;
}
}
}
}
}
}
else
{
lean_object* v_code_2078_; lean_object* v___x_2079_; 
v_code_2078_ = lean_ctor_get(v_v_2011_, 0);
lean_inc_ref(v_code_2078_);
v___x_2079_ = l_Lean_Compiler_LCNF_Code_toMono(v_code_2078_, v___y_2003_, v___y_2004_, v___y_2005_, v___y_2006_, v___y_2007_);
if (lean_obj_tag(v___x_2079_) == 0)
{
lean_object* v_a_2080_; lean_object* v___x_2081_; 
v_a_2080_ = lean_ctor_get(v___x_2079_, 0);
lean_inc(v_a_2080_);
lean_dec_ref_known(v___x_2079_, 1);
v___x_2081_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_v_2011_, v_a_2080_);
v_a_2015_ = v___x_2081_;
goto v___jp_2014_;
}
else
{
lean_object* v_a_2082_; lean_object* v___x_2084_; uint8_t v_isShared_2085_; uint8_t v_isSharedCheck_2089_; 
lean_dec_ref_known(v_v_2011_, 1);
lean_dec_ref(v_bs_x27_2013_);
lean_dec_ref(v___x_1998_);
v_a_2082_ = lean_ctor_get(v___x_2079_, 0);
v_isSharedCheck_2089_ = !lean_is_exclusive(v___x_2079_);
if (v_isSharedCheck_2089_ == 0)
{
v___x_2084_ = v___x_2079_;
v_isShared_2085_ = v_isSharedCheck_2089_;
goto v_resetjp_2083_;
}
else
{
lean_inc(v_a_2082_);
lean_dec(v___x_2079_);
v___x_2084_ = lean_box(0);
v_isShared_2085_ = v_isSharedCheck_2089_;
goto v_resetjp_2083_;
}
v_resetjp_2083_:
{
lean_object* v___x_2087_; 
if (v_isShared_2085_ == 0)
{
v___x_2087_ = v___x_2084_;
goto v_reusejp_2086_;
}
else
{
lean_object* v_reuseFailAlloc_2088_; 
v_reuseFailAlloc_2088_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2088_, 0, v_a_2082_);
v___x_2087_ = v_reuseFailAlloc_2088_;
goto v_reusejp_2086_;
}
v_reusejp_2086_:
{
return v___x_2087_;
}
}
}
}
v___jp_2014_:
{
size_t v___x_2016_; size_t v___x_2017_; lean_object* v___x_2018_; 
v___x_2016_ = ((size_t)1ULL);
v___x_2017_ = lean_usize_add(v_i_2001_, v___x_2016_);
v___x_2018_ = lean_array_uset(v_bs_x27_2013_, v_i_2001_, v_a_2015_);
v_i_2001_ = v___x_2017_;
v_bs_2002_ = v___x_2018_;
goto _start;
}
}
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__1(void){
_start:
{
lean_object* v___x_2091_; lean_object* v___x_2092_; lean_object* v___x_2093_; lean_object* v___x_2094_; lean_object* v___x_2095_; lean_object* v___x_2096_; 
v___x_2091_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__1));
v___x_2092_ = lean_unsigned_to_nat(2u);
v___x_2093_ = lean_unsigned_to_nat(291u);
v___x_2094_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__0));
v___x_2095_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_2096_ = l_mkPanicMessageWithDecl(v___x_2095_, v___x_2094_, v___x_2093_, v___x_2092_, v___x_2091_);
return v___x_2096_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__5(void){
_start:
{
lean_object* v___x_2101_; lean_object* v___x_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; 
v___x_2101_ = lean_box(0);
v___x_2102_ = lean_unsigned_to_nat(2u);
v___x_2103_ = lean_mk_empty_array_with_capacity(v___x_2102_);
v___x_2104_ = lean_array_push(v___x_2103_, v___x_2101_);
return v___x_2104_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__5(void){
_start:
{
lean_object* v___x_2105_; lean_object* v___x_2106_; lean_object* v___x_2107_; lean_object* v___x_2108_; lean_object* v___x_2109_; lean_object* v___x_2110_; 
v___x_2105_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__12));
v___x_2106_ = lean_unsigned_to_nat(34u);
v___x_2107_ = lean_unsigned_to_nat(292u);
v___x_2108_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__0));
v___x_2109_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_2110_ = l_mkPanicMessageWithDecl(v___x_2109_, v___x_2108_, v___x_2107_, v___x_2106_, v___x_2105_);
return v___x_2110_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesTaskToMono___redArg(lean_object* v_c_2111_, lean_object* v_a_2112_, lean_object* v_a_2113_, lean_object* v_a_2114_, lean_object* v_a_2115_, lean_object* v_a_2116_){
_start:
{
lean_object* v_discr_2118_; lean_object* v_alts_2119_; lean_object* v___x_2121_; uint8_t v_isShared_2122_; uint8_t v_isSharedCheck_2188_; 
v_discr_2118_ = lean_ctor_get(v_c_2111_, 2);
v_alts_2119_ = lean_ctor_get(v_c_2111_, 3);
v_isSharedCheck_2188_ = !lean_is_exclusive(v_c_2111_);
if (v_isSharedCheck_2188_ == 0)
{
lean_object* v_unused_2189_; lean_object* v_unused_2190_; 
v_unused_2189_ = lean_ctor_get(v_c_2111_, 1);
lean_dec(v_unused_2189_);
v_unused_2190_ = lean_ctor_get(v_c_2111_, 0);
lean_dec(v_unused_2190_);
v___x_2121_ = v_c_2111_;
v_isShared_2122_ = v_isSharedCheck_2188_;
goto v_resetjp_2120_;
}
else
{
lean_inc(v_alts_2119_);
lean_inc(v_discr_2118_);
lean_dec(v_c_2111_);
v___x_2121_ = lean_box(0);
v_isShared_2122_ = v_isSharedCheck_2188_;
goto v_resetjp_2120_;
}
v_resetjp_2120_:
{
lean_object* v___x_2123_; lean_object* v___x_2124_; uint8_t v___x_2125_; 
v___x_2123_ = lean_array_get_size(v_alts_2119_);
v___x_2124_ = lean_unsigned_to_nat(1u);
v___x_2125_ = lean_nat_dec_eq(v___x_2123_, v___x_2124_);
if (v___x_2125_ == 0)
{
lean_object* v___x_2126_; lean_object* v___x_2127_; 
lean_del_object(v___x_2121_);
lean_dec_ref(v_alts_2119_);
lean_dec(v_discr_2118_);
v___x_2126_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__1, &l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__1);
v___x_2127_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_2126_, v_a_2112_, v_a_2113_, v_a_2114_, v_a_2115_, v_a_2116_);
return v___x_2127_;
}
else
{
lean_object* v___x_2128_; lean_object* v___x_2129_; lean_object* v___x_2130_; 
v___x_2128_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0, &l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0);
v___x_2129_ = lean_unsigned_to_nat(0u);
v___x_2130_ = lean_array_get(v___x_2128_, v_alts_2119_, v___x_2129_);
lean_dec_ref(v_alts_2119_);
if (lean_obj_tag(v___x_2130_) == 0)
{
lean_object* v_params_2131_; lean_object* v_code_2132_; lean_object* v___x_2134_; uint8_t v_isShared_2135_; uint8_t v_isSharedCheck_2184_; 
v_params_2131_ = lean_ctor_get(v___x_2130_, 1);
v_code_2132_ = lean_ctor_get(v___x_2130_, 2);
v_isSharedCheck_2184_ = !lean_is_exclusive(v___x_2130_);
if (v_isSharedCheck_2184_ == 0)
{
lean_object* v_unused_2185_; 
v_unused_2185_ = lean_ctor_get(v___x_2130_, 0);
lean_dec(v_unused_2185_);
v___x_2134_ = v___x_2130_;
v_isShared_2135_ = v_isSharedCheck_2184_;
goto v_resetjp_2133_;
}
else
{
lean_inc(v_code_2132_);
lean_inc(v_params_2131_);
lean_dec(v___x_2130_);
v___x_2134_ = lean_box(0);
v_isShared_2135_ = v_isSharedCheck_2184_;
goto v_resetjp_2133_;
}
v_resetjp_2133_:
{
uint8_t v___x_2136_; lean_object* v___x_2137_; lean_object* v___x_2138_; 
v___x_2136_ = 0;
v___x_2137_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3, &l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3_once, _init_l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3);
v___x_2138_ = l_Lean_Compiler_LCNF_eraseParams___redArg(v___x_2136_, v_params_2131_, v_a_2114_);
if (lean_obj_tag(v___x_2138_) == 0)
{
lean_object* v___x_2139_; lean_object* v_fvarId_2140_; lean_object* v_binderName_2141_; lean_object* v___x_2142_; lean_object* v___x_2143_; lean_object* v___x_2144_; lean_object* v___x_2145_; lean_object* v___x_2146_; lean_object* v___x_2147_; lean_object* v___x_2149_; 
lean_dec_ref_known(v___x_2138_, 1);
v___x_2139_ = lean_array_get(v___x_2137_, v_params_2131_, v___x_2129_);
lean_dec_ref(v_params_2131_);
v_fvarId_2140_ = lean_ctor_get(v___x_2139_, 0);
lean_inc(v_fvarId_2140_);
v_binderName_2141_ = lean_ctor_get(v___x_2139_, 1);
lean_inc(v_binderName_2141_);
lean_dec(v___x_2139_);
v___x_2142_ = l_Lean_Compiler_LCNF_anyExpr;
v___x_2143_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__4));
v___x_2144_ = lean_box(0);
v___x_2145_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2145_, 0, v_discr_2118_);
v___x_2146_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__5, &l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__5_once, _init_l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__5);
v___x_2147_ = lean_array_push(v___x_2146_, v___x_2145_);
if (v_isShared_2135_ == 0)
{
lean_ctor_set_tag(v___x_2134_, 3);
lean_ctor_set(v___x_2134_, 2, v___x_2147_);
lean_ctor_set(v___x_2134_, 1, v___x_2144_);
lean_ctor_set(v___x_2134_, 0, v___x_2143_);
v___x_2149_ = v___x_2134_;
goto v_reusejp_2148_;
}
else
{
lean_object* v_reuseFailAlloc_2175_; 
v_reuseFailAlloc_2175_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2175_, 0, v___x_2143_);
lean_ctor_set(v_reuseFailAlloc_2175_, 1, v___x_2144_);
lean_ctor_set(v_reuseFailAlloc_2175_, 2, v___x_2147_);
v___x_2149_ = v_reuseFailAlloc_2175_;
goto v_reusejp_2148_;
}
v_reusejp_2148_:
{
lean_object* v___x_2151_; 
if (v_isShared_2122_ == 0)
{
lean_ctor_set(v___x_2121_, 3, v___x_2149_);
lean_ctor_set(v___x_2121_, 2, v___x_2142_);
lean_ctor_set(v___x_2121_, 1, v_binderName_2141_);
lean_ctor_set(v___x_2121_, 0, v_fvarId_2140_);
v___x_2151_ = v___x_2121_;
goto v_reusejp_2150_;
}
else
{
lean_object* v_reuseFailAlloc_2174_; 
v_reuseFailAlloc_2174_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2174_, 0, v_fvarId_2140_);
lean_ctor_set(v_reuseFailAlloc_2174_, 1, v_binderName_2141_);
lean_ctor_set(v_reuseFailAlloc_2174_, 2, v___x_2142_);
lean_ctor_set(v_reuseFailAlloc_2174_, 3, v___x_2149_);
v___x_2151_ = v_reuseFailAlloc_2174_;
goto v_reusejp_2150_;
}
v_reusejp_2150_:
{
lean_object* v___x_2152_; lean_object* v_lctx_2153_; lean_object* v_nextIdx_2154_; lean_object* v___x_2156_; uint8_t v_isShared_2157_; uint8_t v_isSharedCheck_2173_; 
v___x_2152_ = lean_st_ref_take(v_a_2114_);
v_lctx_2153_ = lean_ctor_get(v___x_2152_, 0);
v_nextIdx_2154_ = lean_ctor_get(v___x_2152_, 1);
v_isSharedCheck_2173_ = !lean_is_exclusive(v___x_2152_);
if (v_isSharedCheck_2173_ == 0)
{
v___x_2156_ = v___x_2152_;
v_isShared_2157_ = v_isSharedCheck_2173_;
goto v_resetjp_2155_;
}
else
{
lean_inc(v_nextIdx_2154_);
lean_inc(v_lctx_2153_);
lean_dec(v___x_2152_);
v___x_2156_ = lean_box(0);
v_isShared_2157_ = v_isSharedCheck_2173_;
goto v_resetjp_2155_;
}
v_resetjp_2155_:
{
lean_object* v___x_2158_; lean_object* v___x_2160_; 
lean_inc_ref(v___x_2151_);
v___x_2158_ = l_Lean_Compiler_LCNF_LCtx_addLetDecl(v___x_2136_, v_lctx_2153_, v___x_2151_);
if (v_isShared_2157_ == 0)
{
lean_ctor_set(v___x_2156_, 0, v___x_2158_);
v___x_2160_ = v___x_2156_;
goto v_reusejp_2159_;
}
else
{
lean_object* v_reuseFailAlloc_2172_; 
v_reuseFailAlloc_2172_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2172_, 0, v___x_2158_);
lean_ctor_set(v_reuseFailAlloc_2172_, 1, v_nextIdx_2154_);
v___x_2160_ = v_reuseFailAlloc_2172_;
goto v_reusejp_2159_;
}
v_reusejp_2159_:
{
lean_object* v___x_2161_; lean_object* v___x_2162_; 
v___x_2161_ = lean_st_ref_put(v_a_2114_, v___x_2160_);
v___x_2162_ = l_Lean_Compiler_LCNF_Code_toMono(v_code_2132_, v_a_2112_, v_a_2113_, v_a_2114_, v_a_2115_, v_a_2116_);
if (lean_obj_tag(v___x_2162_) == 0)
{
lean_object* v_a_2163_; lean_object* v___x_2165_; uint8_t v_isShared_2166_; uint8_t v_isSharedCheck_2171_; 
v_a_2163_ = lean_ctor_get(v___x_2162_, 0);
v_isSharedCheck_2171_ = !lean_is_exclusive(v___x_2162_);
if (v_isSharedCheck_2171_ == 0)
{
v___x_2165_ = v___x_2162_;
v_isShared_2166_ = v_isSharedCheck_2171_;
goto v_resetjp_2164_;
}
else
{
lean_inc(v_a_2163_);
lean_dec(v___x_2162_);
v___x_2165_ = lean_box(0);
v_isShared_2166_ = v_isSharedCheck_2171_;
goto v_resetjp_2164_;
}
v_resetjp_2164_:
{
lean_object* v___x_2167_; lean_object* v___x_2169_; 
v___x_2167_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2167_, 0, v___x_2151_);
lean_ctor_set(v___x_2167_, 1, v_a_2163_);
if (v_isShared_2166_ == 0)
{
lean_ctor_set(v___x_2165_, 0, v___x_2167_);
v___x_2169_ = v___x_2165_;
goto v_reusejp_2168_;
}
else
{
lean_object* v_reuseFailAlloc_2170_; 
v_reuseFailAlloc_2170_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2170_, 0, v___x_2167_);
v___x_2169_ = v_reuseFailAlloc_2170_;
goto v_reusejp_2168_;
}
v_reusejp_2168_:
{
return v___x_2169_;
}
}
}
else
{
lean_dec_ref(v___x_2151_);
return v___x_2162_;
}
}
}
}
}
}
else
{
lean_object* v_a_2176_; lean_object* v___x_2178_; uint8_t v_isShared_2179_; uint8_t v_isSharedCheck_2183_; 
lean_del_object(v___x_2134_);
lean_dec_ref(v_code_2132_);
lean_dec_ref(v_params_2131_);
lean_del_object(v___x_2121_);
lean_dec(v_discr_2118_);
v_a_2176_ = lean_ctor_get(v___x_2138_, 0);
v_isSharedCheck_2183_ = !lean_is_exclusive(v___x_2138_);
if (v_isSharedCheck_2183_ == 0)
{
v___x_2178_ = v___x_2138_;
v_isShared_2179_ = v_isSharedCheck_2183_;
goto v_resetjp_2177_;
}
else
{
lean_inc(v_a_2176_);
lean_dec(v___x_2138_);
v___x_2178_ = lean_box(0);
v_isShared_2179_ = v_isSharedCheck_2183_;
goto v_resetjp_2177_;
}
v_resetjp_2177_:
{
lean_object* v___x_2181_; 
if (v_isShared_2179_ == 0)
{
v___x_2181_ = v___x_2178_;
goto v_reusejp_2180_;
}
else
{
lean_object* v_reuseFailAlloc_2182_; 
v_reuseFailAlloc_2182_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2182_, 0, v_a_2176_);
v___x_2181_ = v_reuseFailAlloc_2182_;
goto v_reusejp_2180_;
}
v_reusejp_2180_:
{
return v___x_2181_;
}
}
}
}
}
else
{
lean_object* v___x_2186_; lean_object* v___x_2187_; 
lean_dec(v___x_2130_);
lean_del_object(v___x_2121_);
lean_dec(v_discr_2118_);
v___x_2186_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__5, &l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__5_once, _init_l_Lean_Compiler_LCNF_casesTaskToMono___redArg___closed__5);
v___x_2187_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_2186_, v_a_2112_, v_a_2113_, v_a_2114_, v_a_2115_, v_a_2116_);
return v___x_2187_;
}
}
}
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__1(void){
_start:
{
lean_object* v___x_2192_; lean_object* v___x_2193_; lean_object* v___x_2194_; lean_object* v___x_2195_; lean_object* v___x_2196_; lean_object* v___x_2197_; 
v___x_2192_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__1));
v___x_2193_ = lean_unsigned_to_nat(2u);
v___x_2194_ = lean_unsigned_to_nat(271u);
v___x_2195_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__0));
v___x_2196_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_2197_ = l_mkPanicMessageWithDecl(v___x_2196_, v___x_2195_, v___x_2194_, v___x_2193_, v___x_2192_);
return v___x_2197_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__8(void){
_start:
{
lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; 
v___x_2204_ = lean_box(0);
v___x_2205_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__7));
v___x_2206_ = l_Lean_Expr_const___override(v___x_2205_, v___x_2204_);
return v___x_2206_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__9(void){
_start:
{
lean_object* v___x_2207_; lean_object* v___x_2208_; lean_object* v___x_2209_; lean_object* v___x_2210_; lean_object* v___x_2211_; lean_object* v___x_2212_; 
v___x_2207_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__12));
v___x_2208_ = lean_unsigned_to_nat(34u);
v___x_2209_ = lean_unsigned_to_nat(272u);
v___x_2210_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__0));
v___x_2211_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_2212_ = l_mkPanicMessageWithDecl(v___x_2211_, v___x_2210_, v___x_2209_, v___x_2208_, v___x_2207_);
return v___x_2212_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesThunkToMono___redArg(lean_object* v_c_2213_, lean_object* v_a_2214_, lean_object* v_a_2215_, lean_object* v_a_2216_, lean_object* v_a_2217_, lean_object* v_a_2218_){
_start:
{
lean_object* v_discr_2220_; lean_object* v_alts_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; uint8_t v___x_2224_; 
v_discr_2220_ = lean_ctor_get(v_c_2213_, 2);
v_alts_2221_ = lean_ctor_get(v_c_2213_, 3);
v___x_2222_ = lean_array_get_size(v_alts_2221_);
v___x_2223_ = lean_unsigned_to_nat(1u);
v___x_2224_ = lean_nat_dec_eq(v___x_2222_, v___x_2223_);
if (v___x_2224_ == 0)
{
lean_object* v___x_2225_; lean_object* v___x_2226_; 
v___x_2225_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__1, &l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__1);
v___x_2226_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_2225_, v_a_2214_, v_a_2215_, v_a_2216_, v_a_2217_, v_a_2218_);
return v___x_2226_;
}
else
{
lean_object* v___x_2227_; lean_object* v___x_2228_; lean_object* v___x_2229_; 
v___x_2227_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0, &l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0);
v___x_2228_ = lean_unsigned_to_nat(0u);
v___x_2229_ = lean_array_get(v___x_2227_, v_alts_2221_, v___x_2228_);
if (lean_obj_tag(v___x_2229_) == 0)
{
lean_object* v_params_2230_; lean_object* v_code_2231_; lean_object* v___x_2233_; uint8_t v_isShared_2234_; uint8_t v_isSharedCheck_2329_; 
v_params_2230_ = lean_ctor_get(v___x_2229_, 1);
v_code_2231_ = lean_ctor_get(v___x_2229_, 2);
v_isSharedCheck_2329_ = !lean_is_exclusive(v___x_2229_);
if (v_isSharedCheck_2329_ == 0)
{
lean_object* v_unused_2330_; 
v_unused_2330_ = lean_ctor_get(v___x_2229_, 0);
lean_dec(v_unused_2330_);
v___x_2233_ = v___x_2229_;
v_isShared_2234_ = v_isSharedCheck_2329_;
goto v_resetjp_2232_;
}
else
{
lean_inc(v_code_2231_);
lean_inc(v_params_2230_);
lean_dec(v___x_2229_);
v___x_2233_ = lean_box(0);
v_isShared_2234_ = v_isSharedCheck_2329_;
goto v_resetjp_2232_;
}
v_resetjp_2232_:
{
uint8_t v___x_2235_; lean_object* v___x_2236_; lean_object* v___x_2237_; 
v___x_2235_ = 0;
v___x_2236_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3, &l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3_once, _init_l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3);
v___x_2237_ = l_Lean_Compiler_LCNF_eraseParams___redArg(v___x_2235_, v_params_2230_, v_a_2216_);
if (lean_obj_tag(v___x_2237_) == 0)
{
lean_object* v___x_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; lean_object* v___x_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; lean_object* v___x_2245_; 
lean_dec_ref_known(v___x_2237_, 1);
v___x_2238_ = lean_array_get(v___x_2236_, v_params_2230_, v___x_2228_);
lean_dec_ref(v_params_2230_);
v___x_2239_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__3));
v___x_2240_ = lean_box(0);
lean_inc(v_discr_2220_);
v___x_2241_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2241_, 0, v_discr_2220_);
v___x_2242_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__5, &l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__5_once, _init_l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__5);
v___x_2243_ = lean_array_push(v___x_2242_, v___x_2241_);
if (v_isShared_2234_ == 0)
{
lean_ctor_set_tag(v___x_2233_, 3);
lean_ctor_set(v___x_2233_, 2, v___x_2243_);
lean_ctor_set(v___x_2233_, 1, v___x_2240_);
lean_ctor_set(v___x_2233_, 0, v___x_2239_);
v___x_2245_ = v___x_2233_;
goto v_reusejp_2244_;
}
else
{
lean_object* v_reuseFailAlloc_2320_; 
v_reuseFailAlloc_2320_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2320_, 0, v___x_2239_);
lean_ctor_set(v_reuseFailAlloc_2320_, 1, v___x_2240_);
lean_ctor_set(v_reuseFailAlloc_2320_, 2, v___x_2243_);
v___x_2245_ = v_reuseFailAlloc_2320_;
goto v_reusejp_2244_;
}
v_reusejp_2244_:
{
lean_object* v___x_2246_; lean_object* v___x_2247_; 
v___x_2246_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__5));
v___x_2247_ = l_Lean_Compiler_LCNF_mkFreshBinderName___redArg(v___x_2246_, v_a_2216_);
if (lean_obj_tag(v___x_2247_) == 0)
{
lean_object* v_a_2248_; lean_object* v___x_2249_; lean_object* v___x_2250_; 
v_a_2248_ = lean_ctor_get(v___x_2247_, 0);
lean_inc(v_a_2248_);
lean_dec_ref_known(v___x_2247_, 1);
v___x_2249_ = l_Lean_Compiler_LCNF_anyExpr;
v___x_2250_ = l_Lean_Compiler_LCNF_mkLetDecl(v___x_2235_, v_a_2248_, v___x_2249_, v___x_2245_, v_a_2215_, v_a_2216_, v_a_2217_, v_a_2218_);
if (lean_obj_tag(v___x_2250_) == 0)
{
lean_object* v_a_2251_; lean_object* v___x_2252_; uint8_t v___x_2253_; lean_object* v___x_2254_; 
v_a_2251_ = lean_ctor_get(v___x_2250_, 0);
lean_inc(v_a_2251_);
lean_dec_ref_known(v___x_2250_, 1);
v___x_2252_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__8, &l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__8_once, _init_l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__8);
v___x_2253_ = 0;
v___x_2254_ = l_Lean_Compiler_LCNF_mkAuxParam(v___x_2235_, v___x_2252_, v___x_2253_, v_a_2215_, v_a_2216_, v_a_2217_, v_a_2218_);
if (lean_obj_tag(v___x_2254_) == 0)
{
lean_object* v_a_2255_; lean_object* v___x_2256_; 
v_a_2255_ = lean_ctor_get(v___x_2254_, 0);
lean_inc(v_a_2255_);
lean_dec_ref_known(v___x_2254_, 1);
v___x_2256_ = l_Lean_mkArrow(v___x_2252_, v___x_2249_, v_a_2217_, v_a_2218_);
if (lean_obj_tag(v___x_2256_) == 0)
{
lean_object* v_a_2257_; lean_object* v_fvarId_2258_; lean_object* v_binderName_2259_; lean_object* v_fvarId_2260_; lean_object* v___x_2261_; lean_object* v___x_2262_; lean_object* v___x_2263_; lean_object* v___x_2264_; lean_object* v___x_2265_; lean_object* v___x_2266_; lean_object* v_lctx_2267_; lean_object* v_nextIdx_2268_; lean_object* v___x_2270_; uint8_t v_isShared_2271_; uint8_t v_isSharedCheck_2287_; 
v_a_2257_ = lean_ctor_get(v___x_2256_, 0);
lean_inc(v_a_2257_);
lean_dec_ref_known(v___x_2256_, 1);
v_fvarId_2258_ = lean_ctor_get(v___x_2238_, 0);
lean_inc(v_fvarId_2258_);
v_binderName_2259_ = lean_ctor_get(v___x_2238_, 1);
lean_inc(v_binderName_2259_);
lean_dec(v___x_2238_);
v_fvarId_2260_ = lean_ctor_get(v_a_2251_, 0);
v___x_2261_ = lean_mk_empty_array_with_capacity(v___x_2223_);
v___x_2262_ = lean_array_push(v___x_2261_, v_a_2255_);
lean_inc(v_fvarId_2260_);
v___x_2263_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_2263_, 0, v_fvarId_2260_);
v___x_2264_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2264_, 0, v_a_2251_);
lean_ctor_set(v___x_2264_, 1, v___x_2263_);
v___x_2265_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2265_, 0, v_fvarId_2258_);
lean_ctor_set(v___x_2265_, 1, v_binderName_2259_);
lean_ctor_set(v___x_2265_, 2, v___x_2262_);
lean_ctor_set(v___x_2265_, 3, v_a_2257_);
lean_ctor_set(v___x_2265_, 4, v___x_2264_);
v___x_2266_ = lean_st_ref_take(v_a_2216_);
v_lctx_2267_ = lean_ctor_get(v___x_2266_, 0);
v_nextIdx_2268_ = lean_ctor_get(v___x_2266_, 1);
v_isSharedCheck_2287_ = !lean_is_exclusive(v___x_2266_);
if (v_isSharedCheck_2287_ == 0)
{
v___x_2270_ = v___x_2266_;
v_isShared_2271_ = v_isSharedCheck_2287_;
goto v_resetjp_2269_;
}
else
{
lean_inc(v_nextIdx_2268_);
lean_inc(v_lctx_2267_);
lean_dec(v___x_2266_);
v___x_2270_ = lean_box(0);
v_isShared_2271_ = v_isSharedCheck_2287_;
goto v_resetjp_2269_;
}
v_resetjp_2269_:
{
lean_object* v___x_2272_; lean_object* v___x_2274_; 
lean_inc_ref(v___x_2265_);
v___x_2272_ = l_Lean_Compiler_LCNF_LCtx_addFunDecl(v___x_2235_, v_lctx_2267_, v___x_2265_);
if (v_isShared_2271_ == 0)
{
lean_ctor_set(v___x_2270_, 0, v___x_2272_);
v___x_2274_ = v___x_2270_;
goto v_reusejp_2273_;
}
else
{
lean_object* v_reuseFailAlloc_2286_; 
v_reuseFailAlloc_2286_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2286_, 0, v___x_2272_);
lean_ctor_set(v_reuseFailAlloc_2286_, 1, v_nextIdx_2268_);
v___x_2274_ = v_reuseFailAlloc_2286_;
goto v_reusejp_2273_;
}
v_reusejp_2273_:
{
lean_object* v___x_2275_; lean_object* v___x_2276_; 
v___x_2275_ = lean_st_ref_put(v_a_2216_, v___x_2274_);
v___x_2276_ = l_Lean_Compiler_LCNF_Code_toMono(v_code_2231_, v_a_2214_, v_a_2215_, v_a_2216_, v_a_2217_, v_a_2218_);
if (lean_obj_tag(v___x_2276_) == 0)
{
lean_object* v_a_2277_; lean_object* v___x_2279_; uint8_t v_isShared_2280_; uint8_t v_isSharedCheck_2285_; 
v_a_2277_ = lean_ctor_get(v___x_2276_, 0);
v_isSharedCheck_2285_ = !lean_is_exclusive(v___x_2276_);
if (v_isSharedCheck_2285_ == 0)
{
v___x_2279_ = v___x_2276_;
v_isShared_2280_ = v_isSharedCheck_2285_;
goto v_resetjp_2278_;
}
else
{
lean_inc(v_a_2277_);
lean_dec(v___x_2276_);
v___x_2279_ = lean_box(0);
v_isShared_2280_ = v_isSharedCheck_2285_;
goto v_resetjp_2278_;
}
v_resetjp_2278_:
{
lean_object* v___x_2281_; lean_object* v___x_2283_; 
v___x_2281_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2281_, 0, v___x_2265_);
lean_ctor_set(v___x_2281_, 1, v_a_2277_);
if (v_isShared_2280_ == 0)
{
lean_ctor_set(v___x_2279_, 0, v___x_2281_);
v___x_2283_ = v___x_2279_;
goto v_reusejp_2282_;
}
else
{
lean_object* v_reuseFailAlloc_2284_; 
v_reuseFailAlloc_2284_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2284_, 0, v___x_2281_);
v___x_2283_ = v_reuseFailAlloc_2284_;
goto v_reusejp_2282_;
}
v_reusejp_2282_:
{
return v___x_2283_;
}
}
}
else
{
lean_dec_ref_known(v___x_2265_, 5);
return v___x_2276_;
}
}
}
}
else
{
lean_object* v_a_2288_; lean_object* v___x_2290_; uint8_t v_isShared_2291_; uint8_t v_isSharedCheck_2295_; 
lean_dec(v_a_2255_);
lean_dec(v_a_2251_);
lean_dec(v___x_2238_);
lean_dec_ref(v_code_2231_);
v_a_2288_ = lean_ctor_get(v___x_2256_, 0);
v_isSharedCheck_2295_ = !lean_is_exclusive(v___x_2256_);
if (v_isSharedCheck_2295_ == 0)
{
v___x_2290_ = v___x_2256_;
v_isShared_2291_ = v_isSharedCheck_2295_;
goto v_resetjp_2289_;
}
else
{
lean_inc(v_a_2288_);
lean_dec(v___x_2256_);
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
lean_object* v_a_2296_; lean_object* v___x_2298_; uint8_t v_isShared_2299_; uint8_t v_isSharedCheck_2303_; 
lean_dec(v_a_2251_);
lean_dec(v___x_2238_);
lean_dec_ref(v_code_2231_);
v_a_2296_ = lean_ctor_get(v___x_2254_, 0);
v_isSharedCheck_2303_ = !lean_is_exclusive(v___x_2254_);
if (v_isSharedCheck_2303_ == 0)
{
v___x_2298_ = v___x_2254_;
v_isShared_2299_ = v_isSharedCheck_2303_;
goto v_resetjp_2297_;
}
else
{
lean_inc(v_a_2296_);
lean_dec(v___x_2254_);
v___x_2298_ = lean_box(0);
v_isShared_2299_ = v_isSharedCheck_2303_;
goto v_resetjp_2297_;
}
v_resetjp_2297_:
{
lean_object* v___x_2301_; 
if (v_isShared_2299_ == 0)
{
v___x_2301_ = v___x_2298_;
goto v_reusejp_2300_;
}
else
{
lean_object* v_reuseFailAlloc_2302_; 
v_reuseFailAlloc_2302_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2302_, 0, v_a_2296_);
v___x_2301_ = v_reuseFailAlloc_2302_;
goto v_reusejp_2300_;
}
v_reusejp_2300_:
{
return v___x_2301_;
}
}
}
}
else
{
lean_object* v_a_2304_; lean_object* v___x_2306_; uint8_t v_isShared_2307_; uint8_t v_isSharedCheck_2311_; 
lean_dec(v___x_2238_);
lean_dec_ref(v_code_2231_);
v_a_2304_ = lean_ctor_get(v___x_2250_, 0);
v_isSharedCheck_2311_ = !lean_is_exclusive(v___x_2250_);
if (v_isSharedCheck_2311_ == 0)
{
v___x_2306_ = v___x_2250_;
v_isShared_2307_ = v_isSharedCheck_2311_;
goto v_resetjp_2305_;
}
else
{
lean_inc(v_a_2304_);
lean_dec(v___x_2250_);
v___x_2306_ = lean_box(0);
v_isShared_2307_ = v_isSharedCheck_2311_;
goto v_resetjp_2305_;
}
v_resetjp_2305_:
{
lean_object* v___x_2309_; 
if (v_isShared_2307_ == 0)
{
v___x_2309_ = v___x_2306_;
goto v_reusejp_2308_;
}
else
{
lean_object* v_reuseFailAlloc_2310_; 
v_reuseFailAlloc_2310_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2310_, 0, v_a_2304_);
v___x_2309_ = v_reuseFailAlloc_2310_;
goto v_reusejp_2308_;
}
v_reusejp_2308_:
{
return v___x_2309_;
}
}
}
}
else
{
lean_object* v_a_2312_; lean_object* v___x_2314_; uint8_t v_isShared_2315_; uint8_t v_isSharedCheck_2319_; 
lean_dec_ref(v___x_2245_);
lean_dec(v___x_2238_);
lean_dec_ref(v_code_2231_);
v_a_2312_ = lean_ctor_get(v___x_2247_, 0);
v_isSharedCheck_2319_ = !lean_is_exclusive(v___x_2247_);
if (v_isSharedCheck_2319_ == 0)
{
v___x_2314_ = v___x_2247_;
v_isShared_2315_ = v_isSharedCheck_2319_;
goto v_resetjp_2313_;
}
else
{
lean_inc(v_a_2312_);
lean_dec(v___x_2247_);
v___x_2314_ = lean_box(0);
v_isShared_2315_ = v_isSharedCheck_2319_;
goto v_resetjp_2313_;
}
v_resetjp_2313_:
{
lean_object* v___x_2317_; 
if (v_isShared_2315_ == 0)
{
v___x_2317_ = v___x_2314_;
goto v_reusejp_2316_;
}
else
{
lean_object* v_reuseFailAlloc_2318_; 
v_reuseFailAlloc_2318_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2318_, 0, v_a_2312_);
v___x_2317_ = v_reuseFailAlloc_2318_;
goto v_reusejp_2316_;
}
v_reusejp_2316_:
{
return v___x_2317_;
}
}
}
}
}
else
{
lean_object* v_a_2321_; lean_object* v___x_2323_; uint8_t v_isShared_2324_; uint8_t v_isSharedCheck_2328_; 
lean_del_object(v___x_2233_);
lean_dec_ref(v_code_2231_);
lean_dec_ref(v_params_2230_);
v_a_2321_ = lean_ctor_get(v___x_2237_, 0);
v_isSharedCheck_2328_ = !lean_is_exclusive(v___x_2237_);
if (v_isSharedCheck_2328_ == 0)
{
v___x_2323_ = v___x_2237_;
v_isShared_2324_ = v_isSharedCheck_2328_;
goto v_resetjp_2322_;
}
else
{
lean_inc(v_a_2321_);
lean_dec(v___x_2237_);
v___x_2323_ = lean_box(0);
v_isShared_2324_ = v_isSharedCheck_2328_;
goto v_resetjp_2322_;
}
v_resetjp_2322_:
{
lean_object* v___x_2326_; 
if (v_isShared_2324_ == 0)
{
v___x_2326_ = v___x_2323_;
goto v_reusejp_2325_;
}
else
{
lean_object* v_reuseFailAlloc_2327_; 
v_reuseFailAlloc_2327_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2327_, 0, v_a_2321_);
v___x_2326_ = v_reuseFailAlloc_2327_;
goto v_reusejp_2325_;
}
v_reusejp_2325_:
{
return v___x_2326_;
}
}
}
}
}
else
{
lean_object* v___x_2331_; lean_object* v___x_2332_; 
lean_dec(v___x_2229_);
v___x_2331_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__9, &l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__9_once, _init_l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__9);
v___x_2332_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_2331_, v_a_2214_, v_a_2215_, v_a_2216_, v_a_2217_, v_a_2218_);
return v___x_2332_;
}
}
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__1(void){
_start:
{
lean_object* v___x_2334_; lean_object* v___x_2335_; lean_object* v___x_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; lean_object* v___x_2339_; 
v___x_2334_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__1));
v___x_2335_ = lean_unsigned_to_nat(2u);
v___x_2336_ = lean_unsigned_to_nat(260u);
v___x_2337_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__0));
v___x_2338_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_2339_ = l_mkPanicMessageWithDecl(v___x_2338_, v___x_2337_, v___x_2336_, v___x_2335_, v___x_2334_);
return v___x_2339_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__5(void){
_start:
{
lean_object* v___x_2344_; lean_object* v___x_2345_; lean_object* v___x_2346_; lean_object* v___x_2347_; lean_object* v___x_2348_; lean_object* v___x_2349_; 
v___x_2344_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__12));
v___x_2345_ = lean_unsigned_to_nat(34u);
v___x_2346_ = lean_unsigned_to_nat(261u);
v___x_2347_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__0));
v___x_2348_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_2349_ = l_mkPanicMessageWithDecl(v___x_2348_, v___x_2347_, v___x_2346_, v___x_2345_, v___x_2344_);
return v___x_2349_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg(lean_object* v_c_2350_, lean_object* v_a_2351_, lean_object* v_a_2352_, lean_object* v_a_2353_, lean_object* v_a_2354_, lean_object* v_a_2355_){
_start:
{
lean_object* v_discr_2357_; lean_object* v_alts_2358_; lean_object* v___x_2360_; uint8_t v_isShared_2361_; uint8_t v_isSharedCheck_2427_; 
v_discr_2357_ = lean_ctor_get(v_c_2350_, 2);
v_alts_2358_ = lean_ctor_get(v_c_2350_, 3);
v_isSharedCheck_2427_ = !lean_is_exclusive(v_c_2350_);
if (v_isSharedCheck_2427_ == 0)
{
lean_object* v_unused_2428_; lean_object* v_unused_2429_; 
v_unused_2428_ = lean_ctor_get(v_c_2350_, 1);
lean_dec(v_unused_2428_);
v_unused_2429_ = lean_ctor_get(v_c_2350_, 0);
lean_dec(v_unused_2429_);
v___x_2360_ = v_c_2350_;
v_isShared_2361_ = v_isSharedCheck_2427_;
goto v_resetjp_2359_;
}
else
{
lean_inc(v_alts_2358_);
lean_inc(v_discr_2357_);
lean_dec(v_c_2350_);
v___x_2360_ = lean_box(0);
v_isShared_2361_ = v_isSharedCheck_2427_;
goto v_resetjp_2359_;
}
v_resetjp_2359_:
{
lean_object* v___x_2362_; lean_object* v___x_2363_; uint8_t v___x_2364_; 
v___x_2362_ = lean_array_get_size(v_alts_2358_);
v___x_2363_ = lean_unsigned_to_nat(1u);
v___x_2364_ = lean_nat_dec_eq(v___x_2362_, v___x_2363_);
if (v___x_2364_ == 0)
{
lean_object* v___x_2365_; lean_object* v___x_2366_; 
lean_del_object(v___x_2360_);
lean_dec_ref(v_alts_2358_);
lean_dec(v_discr_2357_);
v___x_2365_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__1, &l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__1);
v___x_2366_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_2365_, v_a_2351_, v_a_2352_, v_a_2353_, v_a_2354_, v_a_2355_);
return v___x_2366_;
}
else
{
lean_object* v___x_2367_; lean_object* v___x_2368_; lean_object* v___x_2369_; 
v___x_2367_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0, &l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0);
v___x_2368_ = lean_unsigned_to_nat(0u);
v___x_2369_ = lean_array_get(v___x_2367_, v_alts_2358_, v___x_2368_);
lean_dec_ref(v_alts_2358_);
if (lean_obj_tag(v___x_2369_) == 0)
{
lean_object* v_params_2370_; lean_object* v_code_2371_; lean_object* v___x_2373_; uint8_t v_isShared_2374_; uint8_t v_isSharedCheck_2423_; 
v_params_2370_ = lean_ctor_get(v___x_2369_, 1);
v_code_2371_ = lean_ctor_get(v___x_2369_, 2);
v_isSharedCheck_2423_ = !lean_is_exclusive(v___x_2369_);
if (v_isSharedCheck_2423_ == 0)
{
lean_object* v_unused_2424_; 
v_unused_2424_ = lean_ctor_get(v___x_2369_, 0);
lean_dec(v_unused_2424_);
v___x_2373_ = v___x_2369_;
v_isShared_2374_ = v_isSharedCheck_2423_;
goto v_resetjp_2372_;
}
else
{
lean_inc(v_code_2371_);
lean_inc(v_params_2370_);
lean_dec(v___x_2369_);
v___x_2373_ = lean_box(0);
v_isShared_2374_ = v_isSharedCheck_2423_;
goto v_resetjp_2372_;
}
v_resetjp_2372_:
{
uint8_t v___x_2375_; lean_object* v___x_2376_; lean_object* v___x_2377_; 
v___x_2375_ = 0;
v___x_2376_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3, &l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3_once, _init_l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3);
v___x_2377_ = l_Lean_Compiler_LCNF_eraseParams___redArg(v___x_2375_, v_params_2370_, v_a_2353_);
if (lean_obj_tag(v___x_2377_) == 0)
{
lean_object* v___x_2378_; lean_object* v_fvarId_2379_; lean_object* v_binderName_2380_; lean_object* v___x_2381_; lean_object* v___x_2382_; lean_object* v___x_2383_; lean_object* v___x_2384_; lean_object* v___x_2385_; lean_object* v___x_2386_; lean_object* v___x_2388_; 
lean_dec_ref_known(v___x_2377_, 1);
v___x_2378_ = lean_array_get(v___x_2376_, v_params_2370_, v___x_2368_);
lean_dec_ref(v_params_2370_);
v_fvarId_2379_ = lean_ctor_get(v___x_2378_, 0);
lean_inc(v_fvarId_2379_);
v_binderName_2380_ = lean_ctor_get(v___x_2378_, 1);
lean_inc(v_binderName_2380_);
lean_dec(v___x_2378_);
v___x_2381_ = l_Lean_Compiler_LCNF_anyExpr;
v___x_2382_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__4));
v___x_2383_ = lean_box(0);
v___x_2384_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2384_, 0, v_discr_2357_);
v___x_2385_ = lean_mk_empty_array_with_capacity(v___x_2363_);
v___x_2386_ = lean_array_push(v___x_2385_, v___x_2384_);
if (v_isShared_2374_ == 0)
{
lean_ctor_set_tag(v___x_2373_, 3);
lean_ctor_set(v___x_2373_, 2, v___x_2386_);
lean_ctor_set(v___x_2373_, 1, v___x_2383_);
lean_ctor_set(v___x_2373_, 0, v___x_2382_);
v___x_2388_ = v___x_2373_;
goto v_reusejp_2387_;
}
else
{
lean_object* v_reuseFailAlloc_2414_; 
v_reuseFailAlloc_2414_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2414_, 0, v___x_2382_);
lean_ctor_set(v_reuseFailAlloc_2414_, 1, v___x_2383_);
lean_ctor_set(v_reuseFailAlloc_2414_, 2, v___x_2386_);
v___x_2388_ = v_reuseFailAlloc_2414_;
goto v_reusejp_2387_;
}
v_reusejp_2387_:
{
lean_object* v___x_2390_; 
if (v_isShared_2361_ == 0)
{
lean_ctor_set(v___x_2360_, 3, v___x_2388_);
lean_ctor_set(v___x_2360_, 2, v___x_2381_);
lean_ctor_set(v___x_2360_, 1, v_binderName_2380_);
lean_ctor_set(v___x_2360_, 0, v_fvarId_2379_);
v___x_2390_ = v___x_2360_;
goto v_reusejp_2389_;
}
else
{
lean_object* v_reuseFailAlloc_2413_; 
v_reuseFailAlloc_2413_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2413_, 0, v_fvarId_2379_);
lean_ctor_set(v_reuseFailAlloc_2413_, 1, v_binderName_2380_);
lean_ctor_set(v_reuseFailAlloc_2413_, 2, v___x_2381_);
lean_ctor_set(v_reuseFailAlloc_2413_, 3, v___x_2388_);
v___x_2390_ = v_reuseFailAlloc_2413_;
goto v_reusejp_2389_;
}
v_reusejp_2389_:
{
lean_object* v___x_2391_; lean_object* v_lctx_2392_; lean_object* v_nextIdx_2393_; lean_object* v___x_2395_; uint8_t v_isShared_2396_; uint8_t v_isSharedCheck_2412_; 
v___x_2391_ = lean_st_ref_take(v_a_2353_);
v_lctx_2392_ = lean_ctor_get(v___x_2391_, 0);
v_nextIdx_2393_ = lean_ctor_get(v___x_2391_, 1);
v_isSharedCheck_2412_ = !lean_is_exclusive(v___x_2391_);
if (v_isSharedCheck_2412_ == 0)
{
v___x_2395_ = v___x_2391_;
v_isShared_2396_ = v_isSharedCheck_2412_;
goto v_resetjp_2394_;
}
else
{
lean_inc(v_nextIdx_2393_);
lean_inc(v_lctx_2392_);
lean_dec(v___x_2391_);
v___x_2395_ = lean_box(0);
v_isShared_2396_ = v_isSharedCheck_2412_;
goto v_resetjp_2394_;
}
v_resetjp_2394_:
{
lean_object* v___x_2397_; lean_object* v___x_2399_; 
lean_inc_ref(v___x_2390_);
v___x_2397_ = l_Lean_Compiler_LCNF_LCtx_addLetDecl(v___x_2375_, v_lctx_2392_, v___x_2390_);
if (v_isShared_2396_ == 0)
{
lean_ctor_set(v___x_2395_, 0, v___x_2397_);
v___x_2399_ = v___x_2395_;
goto v_reusejp_2398_;
}
else
{
lean_object* v_reuseFailAlloc_2411_; 
v_reuseFailAlloc_2411_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2411_, 0, v___x_2397_);
lean_ctor_set(v_reuseFailAlloc_2411_, 1, v_nextIdx_2393_);
v___x_2399_ = v_reuseFailAlloc_2411_;
goto v_reusejp_2398_;
}
v_reusejp_2398_:
{
lean_object* v___x_2400_; lean_object* v___x_2401_; 
v___x_2400_ = lean_st_ref_put(v_a_2353_, v___x_2399_);
v___x_2401_ = l_Lean_Compiler_LCNF_Code_toMono(v_code_2371_, v_a_2351_, v_a_2352_, v_a_2353_, v_a_2354_, v_a_2355_);
if (lean_obj_tag(v___x_2401_) == 0)
{
lean_object* v_a_2402_; lean_object* v___x_2404_; uint8_t v_isShared_2405_; uint8_t v_isSharedCheck_2410_; 
v_a_2402_ = lean_ctor_get(v___x_2401_, 0);
v_isSharedCheck_2410_ = !lean_is_exclusive(v___x_2401_);
if (v_isSharedCheck_2410_ == 0)
{
v___x_2404_ = v___x_2401_;
v_isShared_2405_ = v_isSharedCheck_2410_;
goto v_resetjp_2403_;
}
else
{
lean_inc(v_a_2402_);
lean_dec(v___x_2401_);
v___x_2404_ = lean_box(0);
v_isShared_2405_ = v_isSharedCheck_2410_;
goto v_resetjp_2403_;
}
v_resetjp_2403_:
{
lean_object* v___x_2406_; lean_object* v___x_2408_; 
v___x_2406_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2406_, 0, v___x_2390_);
lean_ctor_set(v___x_2406_, 1, v_a_2402_);
if (v_isShared_2405_ == 0)
{
lean_ctor_set(v___x_2404_, 0, v___x_2406_);
v___x_2408_ = v___x_2404_;
goto v_reusejp_2407_;
}
else
{
lean_object* v_reuseFailAlloc_2409_; 
v_reuseFailAlloc_2409_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2409_, 0, v___x_2406_);
v___x_2408_ = v_reuseFailAlloc_2409_;
goto v_reusejp_2407_;
}
v_reusejp_2407_:
{
return v___x_2408_;
}
}
}
else
{
lean_dec_ref(v___x_2390_);
return v___x_2401_;
}
}
}
}
}
}
else
{
lean_object* v_a_2415_; lean_object* v___x_2417_; uint8_t v_isShared_2418_; uint8_t v_isSharedCheck_2422_; 
lean_del_object(v___x_2373_);
lean_dec_ref(v_code_2371_);
lean_dec_ref(v_params_2370_);
lean_del_object(v___x_2360_);
lean_dec(v_discr_2357_);
v_a_2415_ = lean_ctor_get(v___x_2377_, 0);
v_isSharedCheck_2422_ = !lean_is_exclusive(v___x_2377_);
if (v_isSharedCheck_2422_ == 0)
{
v___x_2417_ = v___x_2377_;
v_isShared_2418_ = v_isSharedCheck_2422_;
goto v_resetjp_2416_;
}
else
{
lean_inc(v_a_2415_);
lean_dec(v___x_2377_);
v___x_2417_ = lean_box(0);
v_isShared_2418_ = v_isSharedCheck_2422_;
goto v_resetjp_2416_;
}
v_resetjp_2416_:
{
lean_object* v___x_2420_; 
if (v_isShared_2418_ == 0)
{
v___x_2420_ = v___x_2417_;
goto v_reusejp_2419_;
}
else
{
lean_object* v_reuseFailAlloc_2421_; 
v_reuseFailAlloc_2421_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2421_, 0, v_a_2415_);
v___x_2420_ = v_reuseFailAlloc_2421_;
goto v_reusejp_2419_;
}
v_reusejp_2419_:
{
return v___x_2420_;
}
}
}
}
}
else
{
lean_object* v___x_2425_; lean_object* v___x_2426_; 
lean_dec(v___x_2369_);
lean_del_object(v___x_2360_);
lean_dec(v_discr_2357_);
v___x_2425_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__5, &l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__5_once, _init_l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___closed__5);
v___x_2426_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_2425_, v_a_2351_, v_a_2352_, v_a_2353_, v_a_2354_, v_a_2355_);
return v___x_2426_;
}
}
}
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__1(void){
_start:
{
lean_object* v___x_2431_; lean_object* v___x_2432_; lean_object* v___x_2433_; lean_object* v___x_2434_; lean_object* v___x_2435_; lean_object* v___x_2436_; 
v___x_2431_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__1));
v___x_2432_ = lean_unsigned_to_nat(2u);
v___x_2433_ = lean_unsigned_to_nat(249u);
v___x_2434_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__0));
v___x_2435_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_2436_ = l_mkPanicMessageWithDecl(v___x_2435_, v___x_2434_, v___x_2433_, v___x_2432_, v___x_2431_);
return v___x_2436_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__4(void){
_start:
{
lean_object* v___x_2440_; lean_object* v___x_2441_; lean_object* v___x_2442_; lean_object* v___x_2443_; lean_object* v___x_2444_; lean_object* v___x_2445_; 
v___x_2440_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__12));
v___x_2441_ = lean_unsigned_to_nat(34u);
v___x_2442_ = lean_unsigned_to_nat(250u);
v___x_2443_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__0));
v___x_2444_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_2445_ = l_mkPanicMessageWithDecl(v___x_2444_, v___x_2443_, v___x_2442_, v___x_2441_, v___x_2440_);
return v___x_2445_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloatToMono___redArg(lean_object* v_c_2446_, lean_object* v_a_2447_, lean_object* v_a_2448_, lean_object* v_a_2449_, lean_object* v_a_2450_, lean_object* v_a_2451_){
_start:
{
lean_object* v_discr_2453_; lean_object* v_alts_2454_; lean_object* v___x_2456_; uint8_t v_isShared_2457_; uint8_t v_isSharedCheck_2523_; 
v_discr_2453_ = lean_ctor_get(v_c_2446_, 2);
v_alts_2454_ = lean_ctor_get(v_c_2446_, 3);
v_isSharedCheck_2523_ = !lean_is_exclusive(v_c_2446_);
if (v_isSharedCheck_2523_ == 0)
{
lean_object* v_unused_2524_; lean_object* v_unused_2525_; 
v_unused_2524_ = lean_ctor_get(v_c_2446_, 1);
lean_dec(v_unused_2524_);
v_unused_2525_ = lean_ctor_get(v_c_2446_, 0);
lean_dec(v_unused_2525_);
v___x_2456_ = v_c_2446_;
v_isShared_2457_ = v_isSharedCheck_2523_;
goto v_resetjp_2455_;
}
else
{
lean_inc(v_alts_2454_);
lean_inc(v_discr_2453_);
lean_dec(v_c_2446_);
v___x_2456_ = lean_box(0);
v_isShared_2457_ = v_isSharedCheck_2523_;
goto v_resetjp_2455_;
}
v_resetjp_2455_:
{
lean_object* v___x_2458_; lean_object* v___x_2459_; uint8_t v___x_2460_; 
v___x_2458_ = lean_array_get_size(v_alts_2454_);
v___x_2459_ = lean_unsigned_to_nat(1u);
v___x_2460_ = lean_nat_dec_eq(v___x_2458_, v___x_2459_);
if (v___x_2460_ == 0)
{
lean_object* v___x_2461_; lean_object* v___x_2462_; 
lean_del_object(v___x_2456_);
lean_dec_ref(v_alts_2454_);
lean_dec(v_discr_2453_);
v___x_2461_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__1, &l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__1);
v___x_2462_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_2461_, v_a_2447_, v_a_2448_, v_a_2449_, v_a_2450_, v_a_2451_);
return v___x_2462_;
}
else
{
lean_object* v___x_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; 
v___x_2463_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0, &l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0);
v___x_2464_ = lean_unsigned_to_nat(0u);
v___x_2465_ = lean_array_get(v___x_2463_, v_alts_2454_, v___x_2464_);
lean_dec_ref(v_alts_2454_);
if (lean_obj_tag(v___x_2465_) == 0)
{
lean_object* v_params_2466_; lean_object* v_code_2467_; lean_object* v___x_2469_; uint8_t v_isShared_2470_; uint8_t v_isSharedCheck_2519_; 
v_params_2466_ = lean_ctor_get(v___x_2465_, 1);
v_code_2467_ = lean_ctor_get(v___x_2465_, 2);
v_isSharedCheck_2519_ = !lean_is_exclusive(v___x_2465_);
if (v_isSharedCheck_2519_ == 0)
{
lean_object* v_unused_2520_; 
v_unused_2520_ = lean_ctor_get(v___x_2465_, 0);
lean_dec(v_unused_2520_);
v___x_2469_ = v___x_2465_;
v_isShared_2470_ = v_isSharedCheck_2519_;
goto v_resetjp_2468_;
}
else
{
lean_inc(v_code_2467_);
lean_inc(v_params_2466_);
lean_dec(v___x_2465_);
v___x_2469_ = lean_box(0);
v_isShared_2470_ = v_isSharedCheck_2519_;
goto v_resetjp_2468_;
}
v_resetjp_2468_:
{
uint8_t v___x_2471_; lean_object* v___x_2472_; lean_object* v___x_2473_; 
v___x_2471_ = 0;
v___x_2472_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3, &l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3_once, _init_l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3);
v___x_2473_ = l_Lean_Compiler_LCNF_eraseParams___redArg(v___x_2471_, v_params_2466_, v_a_2449_);
if (lean_obj_tag(v___x_2473_) == 0)
{
lean_object* v___x_2474_; lean_object* v_fvarId_2475_; lean_object* v_binderName_2476_; lean_object* v___x_2477_; lean_object* v___x_2478_; lean_object* v___x_2479_; lean_object* v___x_2480_; lean_object* v___x_2481_; lean_object* v___x_2482_; lean_object* v___x_2484_; 
lean_dec_ref_known(v___x_2473_, 1);
v___x_2474_ = lean_array_get(v___x_2472_, v_params_2466_, v___x_2464_);
lean_dec_ref(v_params_2466_);
v_fvarId_2475_ = lean_ctor_get(v___x_2474_, 0);
lean_inc(v_fvarId_2475_);
v_binderName_2476_ = lean_ctor_get(v___x_2474_, 1);
lean_inc(v_binderName_2476_);
lean_dec(v___x_2474_);
v___x_2477_ = l_Lean_Compiler_LCNF_anyExpr;
v___x_2478_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__3));
v___x_2479_ = lean_box(0);
v___x_2480_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2480_, 0, v_discr_2453_);
v___x_2481_ = lean_mk_empty_array_with_capacity(v___x_2459_);
v___x_2482_ = lean_array_push(v___x_2481_, v___x_2480_);
if (v_isShared_2470_ == 0)
{
lean_ctor_set_tag(v___x_2469_, 3);
lean_ctor_set(v___x_2469_, 2, v___x_2482_);
lean_ctor_set(v___x_2469_, 1, v___x_2479_);
lean_ctor_set(v___x_2469_, 0, v___x_2478_);
v___x_2484_ = v___x_2469_;
goto v_reusejp_2483_;
}
else
{
lean_object* v_reuseFailAlloc_2510_; 
v_reuseFailAlloc_2510_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2510_, 0, v___x_2478_);
lean_ctor_set(v_reuseFailAlloc_2510_, 1, v___x_2479_);
lean_ctor_set(v_reuseFailAlloc_2510_, 2, v___x_2482_);
v___x_2484_ = v_reuseFailAlloc_2510_;
goto v_reusejp_2483_;
}
v_reusejp_2483_:
{
lean_object* v___x_2486_; 
if (v_isShared_2457_ == 0)
{
lean_ctor_set(v___x_2456_, 3, v___x_2484_);
lean_ctor_set(v___x_2456_, 2, v___x_2477_);
lean_ctor_set(v___x_2456_, 1, v_binderName_2476_);
lean_ctor_set(v___x_2456_, 0, v_fvarId_2475_);
v___x_2486_ = v___x_2456_;
goto v_reusejp_2485_;
}
else
{
lean_object* v_reuseFailAlloc_2509_; 
v_reuseFailAlloc_2509_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2509_, 0, v_fvarId_2475_);
lean_ctor_set(v_reuseFailAlloc_2509_, 1, v_binderName_2476_);
lean_ctor_set(v_reuseFailAlloc_2509_, 2, v___x_2477_);
lean_ctor_set(v_reuseFailAlloc_2509_, 3, v___x_2484_);
v___x_2486_ = v_reuseFailAlloc_2509_;
goto v_reusejp_2485_;
}
v_reusejp_2485_:
{
lean_object* v___x_2487_; lean_object* v_lctx_2488_; lean_object* v_nextIdx_2489_; lean_object* v___x_2491_; uint8_t v_isShared_2492_; uint8_t v_isSharedCheck_2508_; 
v___x_2487_ = lean_st_ref_take(v_a_2449_);
v_lctx_2488_ = lean_ctor_get(v___x_2487_, 0);
v_nextIdx_2489_ = lean_ctor_get(v___x_2487_, 1);
v_isSharedCheck_2508_ = !lean_is_exclusive(v___x_2487_);
if (v_isSharedCheck_2508_ == 0)
{
v___x_2491_ = v___x_2487_;
v_isShared_2492_ = v_isSharedCheck_2508_;
goto v_resetjp_2490_;
}
else
{
lean_inc(v_nextIdx_2489_);
lean_inc(v_lctx_2488_);
lean_dec(v___x_2487_);
v___x_2491_ = lean_box(0);
v_isShared_2492_ = v_isSharedCheck_2508_;
goto v_resetjp_2490_;
}
v_resetjp_2490_:
{
lean_object* v___x_2493_; lean_object* v___x_2495_; 
lean_inc_ref(v___x_2486_);
v___x_2493_ = l_Lean_Compiler_LCNF_LCtx_addLetDecl(v___x_2471_, v_lctx_2488_, v___x_2486_);
if (v_isShared_2492_ == 0)
{
lean_ctor_set(v___x_2491_, 0, v___x_2493_);
v___x_2495_ = v___x_2491_;
goto v_reusejp_2494_;
}
else
{
lean_object* v_reuseFailAlloc_2507_; 
v_reuseFailAlloc_2507_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2507_, 0, v___x_2493_);
lean_ctor_set(v_reuseFailAlloc_2507_, 1, v_nextIdx_2489_);
v___x_2495_ = v_reuseFailAlloc_2507_;
goto v_reusejp_2494_;
}
v_reusejp_2494_:
{
lean_object* v___x_2496_; lean_object* v___x_2497_; 
v___x_2496_ = lean_st_ref_put(v_a_2449_, v___x_2495_);
v___x_2497_ = l_Lean_Compiler_LCNF_Code_toMono(v_code_2467_, v_a_2447_, v_a_2448_, v_a_2449_, v_a_2450_, v_a_2451_);
if (lean_obj_tag(v___x_2497_) == 0)
{
lean_object* v_a_2498_; lean_object* v___x_2500_; uint8_t v_isShared_2501_; uint8_t v_isSharedCheck_2506_; 
v_a_2498_ = lean_ctor_get(v___x_2497_, 0);
v_isSharedCheck_2506_ = !lean_is_exclusive(v___x_2497_);
if (v_isSharedCheck_2506_ == 0)
{
v___x_2500_ = v___x_2497_;
v_isShared_2501_ = v_isSharedCheck_2506_;
goto v_resetjp_2499_;
}
else
{
lean_inc(v_a_2498_);
lean_dec(v___x_2497_);
v___x_2500_ = lean_box(0);
v_isShared_2501_ = v_isSharedCheck_2506_;
goto v_resetjp_2499_;
}
v_resetjp_2499_:
{
lean_object* v___x_2502_; lean_object* v___x_2504_; 
v___x_2502_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2502_, 0, v___x_2486_);
lean_ctor_set(v___x_2502_, 1, v_a_2498_);
if (v_isShared_2501_ == 0)
{
lean_ctor_set(v___x_2500_, 0, v___x_2502_);
v___x_2504_ = v___x_2500_;
goto v_reusejp_2503_;
}
else
{
lean_object* v_reuseFailAlloc_2505_; 
v_reuseFailAlloc_2505_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2505_, 0, v___x_2502_);
v___x_2504_ = v_reuseFailAlloc_2505_;
goto v_reusejp_2503_;
}
v_reusejp_2503_:
{
return v___x_2504_;
}
}
}
else
{
lean_dec_ref(v___x_2486_);
return v___x_2497_;
}
}
}
}
}
}
else
{
lean_object* v_a_2511_; lean_object* v___x_2513_; uint8_t v_isShared_2514_; uint8_t v_isSharedCheck_2518_; 
lean_del_object(v___x_2469_);
lean_dec_ref(v_code_2467_);
lean_dec_ref(v_params_2466_);
lean_del_object(v___x_2456_);
lean_dec(v_discr_2453_);
v_a_2511_ = lean_ctor_get(v___x_2473_, 0);
v_isSharedCheck_2518_ = !lean_is_exclusive(v___x_2473_);
if (v_isSharedCheck_2518_ == 0)
{
v___x_2513_ = v___x_2473_;
v_isShared_2514_ = v_isSharedCheck_2518_;
goto v_resetjp_2512_;
}
else
{
lean_inc(v_a_2511_);
lean_dec(v___x_2473_);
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
else
{
lean_object* v___x_2521_; lean_object* v___x_2522_; 
lean_dec(v___x_2465_);
lean_del_object(v___x_2456_);
lean_dec(v_discr_2453_);
v___x_2521_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__4, &l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__4_once, _init_l_Lean_Compiler_LCNF_casesFloatToMono___redArg___closed__4);
v___x_2522_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_2521_, v_a_2447_, v_a_2448_, v_a_2449_, v_a_2450_, v_a_2451_);
return v___x_2522_;
}
}
}
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__1(void){
_start:
{
lean_object* v___x_2527_; lean_object* v___x_2528_; lean_object* v___x_2529_; lean_object* v___x_2530_; lean_object* v___x_2531_; lean_object* v___x_2532_; 
v___x_2527_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__1));
v___x_2528_ = lean_unsigned_to_nat(2u);
v___x_2529_ = lean_unsigned_to_nat(238u);
v___x_2530_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__0));
v___x_2531_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_2532_ = l_mkPanicMessageWithDecl(v___x_2531_, v___x_2530_, v___x_2529_, v___x_2528_, v___x_2527_);
return v___x_2532_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__5(void){
_start:
{
lean_object* v___x_2537_; lean_object* v___x_2538_; lean_object* v___x_2539_; lean_object* v___x_2540_; lean_object* v___x_2541_; lean_object* v___x_2542_; 
v___x_2537_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__12));
v___x_2538_ = lean_unsigned_to_nat(34u);
v___x_2539_ = lean_unsigned_to_nat(239u);
v___x_2540_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__0));
v___x_2541_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_2542_ = l_mkPanicMessageWithDecl(v___x_2541_, v___x_2540_, v___x_2539_, v___x_2538_, v___x_2537_);
return v___x_2542_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesStringToMono___redArg(lean_object* v_c_2543_, lean_object* v_a_2544_, lean_object* v_a_2545_, lean_object* v_a_2546_, lean_object* v_a_2547_, lean_object* v_a_2548_){
_start:
{
lean_object* v_discr_2550_; lean_object* v_alts_2551_; lean_object* v___x_2553_; uint8_t v_isShared_2554_; uint8_t v_isSharedCheck_2620_; 
v_discr_2550_ = lean_ctor_get(v_c_2543_, 2);
v_alts_2551_ = lean_ctor_get(v_c_2543_, 3);
v_isSharedCheck_2620_ = !lean_is_exclusive(v_c_2543_);
if (v_isSharedCheck_2620_ == 0)
{
lean_object* v_unused_2621_; lean_object* v_unused_2622_; 
v_unused_2621_ = lean_ctor_get(v_c_2543_, 1);
lean_dec(v_unused_2621_);
v_unused_2622_ = lean_ctor_get(v_c_2543_, 0);
lean_dec(v_unused_2622_);
v___x_2553_ = v_c_2543_;
v_isShared_2554_ = v_isSharedCheck_2620_;
goto v_resetjp_2552_;
}
else
{
lean_inc(v_alts_2551_);
lean_inc(v_discr_2550_);
lean_dec(v_c_2543_);
v___x_2553_ = lean_box(0);
v_isShared_2554_ = v_isSharedCheck_2620_;
goto v_resetjp_2552_;
}
v_resetjp_2552_:
{
lean_object* v___x_2555_; lean_object* v___x_2556_; uint8_t v___x_2557_; 
v___x_2555_ = lean_array_get_size(v_alts_2551_);
v___x_2556_ = lean_unsigned_to_nat(1u);
v___x_2557_ = lean_nat_dec_eq(v___x_2555_, v___x_2556_);
if (v___x_2557_ == 0)
{
lean_object* v___x_2558_; lean_object* v___x_2559_; 
lean_del_object(v___x_2553_);
lean_dec_ref(v_alts_2551_);
lean_dec(v_discr_2550_);
v___x_2558_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__1, &l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__1);
v___x_2559_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_2558_, v_a_2544_, v_a_2545_, v_a_2546_, v_a_2547_, v_a_2548_);
return v___x_2559_;
}
else
{
lean_object* v___x_2560_; lean_object* v___x_2561_; lean_object* v___x_2562_; 
v___x_2560_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0, &l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0);
v___x_2561_ = lean_unsigned_to_nat(0u);
v___x_2562_ = lean_array_get(v___x_2560_, v_alts_2551_, v___x_2561_);
lean_dec_ref(v_alts_2551_);
if (lean_obj_tag(v___x_2562_) == 0)
{
lean_object* v_params_2563_; lean_object* v_code_2564_; lean_object* v___x_2566_; uint8_t v_isShared_2567_; uint8_t v_isSharedCheck_2616_; 
v_params_2563_ = lean_ctor_get(v___x_2562_, 1);
v_code_2564_ = lean_ctor_get(v___x_2562_, 2);
v_isSharedCheck_2616_ = !lean_is_exclusive(v___x_2562_);
if (v_isSharedCheck_2616_ == 0)
{
lean_object* v_unused_2617_; 
v_unused_2617_ = lean_ctor_get(v___x_2562_, 0);
lean_dec(v_unused_2617_);
v___x_2566_ = v___x_2562_;
v_isShared_2567_ = v_isSharedCheck_2616_;
goto v_resetjp_2565_;
}
else
{
lean_inc(v_code_2564_);
lean_inc(v_params_2563_);
lean_dec(v___x_2562_);
v___x_2566_ = lean_box(0);
v_isShared_2567_ = v_isSharedCheck_2616_;
goto v_resetjp_2565_;
}
v_resetjp_2565_:
{
uint8_t v___x_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; 
v___x_2568_ = 0;
v___x_2569_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3, &l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3_once, _init_l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3);
v___x_2570_ = l_Lean_Compiler_LCNF_eraseParams___redArg(v___x_2568_, v_params_2563_, v_a_2546_);
if (lean_obj_tag(v___x_2570_) == 0)
{
lean_object* v___x_2571_; lean_object* v_fvarId_2572_; lean_object* v_binderName_2573_; lean_object* v___x_2574_; lean_object* v___x_2575_; lean_object* v___x_2576_; lean_object* v___x_2577_; lean_object* v___x_2578_; lean_object* v___x_2579_; lean_object* v___x_2581_; 
lean_dec_ref_known(v___x_2570_, 1);
v___x_2571_ = lean_array_get(v___x_2569_, v_params_2563_, v___x_2561_);
lean_dec_ref(v_params_2563_);
v_fvarId_2572_ = lean_ctor_get(v___x_2571_, 0);
lean_inc(v_fvarId_2572_);
v_binderName_2573_ = lean_ctor_get(v___x_2571_, 1);
lean_inc(v_binderName_2573_);
lean_dec(v___x_2571_);
v___x_2574_ = l_Lean_Compiler_LCNF_anyExpr;
v___x_2575_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__4));
v___x_2576_ = lean_box(0);
v___x_2577_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2577_, 0, v_discr_2550_);
v___x_2578_ = lean_mk_empty_array_with_capacity(v___x_2556_);
v___x_2579_ = lean_array_push(v___x_2578_, v___x_2577_);
if (v_isShared_2567_ == 0)
{
lean_ctor_set_tag(v___x_2566_, 3);
lean_ctor_set(v___x_2566_, 2, v___x_2579_);
lean_ctor_set(v___x_2566_, 1, v___x_2576_);
lean_ctor_set(v___x_2566_, 0, v___x_2575_);
v___x_2581_ = v___x_2566_;
goto v_reusejp_2580_;
}
else
{
lean_object* v_reuseFailAlloc_2607_; 
v_reuseFailAlloc_2607_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2607_, 0, v___x_2575_);
lean_ctor_set(v_reuseFailAlloc_2607_, 1, v___x_2576_);
lean_ctor_set(v_reuseFailAlloc_2607_, 2, v___x_2579_);
v___x_2581_ = v_reuseFailAlloc_2607_;
goto v_reusejp_2580_;
}
v_reusejp_2580_:
{
lean_object* v___x_2583_; 
if (v_isShared_2554_ == 0)
{
lean_ctor_set(v___x_2553_, 3, v___x_2581_);
lean_ctor_set(v___x_2553_, 2, v___x_2574_);
lean_ctor_set(v___x_2553_, 1, v_binderName_2573_);
lean_ctor_set(v___x_2553_, 0, v_fvarId_2572_);
v___x_2583_ = v___x_2553_;
goto v_reusejp_2582_;
}
else
{
lean_object* v_reuseFailAlloc_2606_; 
v_reuseFailAlloc_2606_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2606_, 0, v_fvarId_2572_);
lean_ctor_set(v_reuseFailAlloc_2606_, 1, v_binderName_2573_);
lean_ctor_set(v_reuseFailAlloc_2606_, 2, v___x_2574_);
lean_ctor_set(v_reuseFailAlloc_2606_, 3, v___x_2581_);
v___x_2583_ = v_reuseFailAlloc_2606_;
goto v_reusejp_2582_;
}
v_reusejp_2582_:
{
lean_object* v___x_2584_; lean_object* v_lctx_2585_; lean_object* v_nextIdx_2586_; lean_object* v___x_2588_; uint8_t v_isShared_2589_; uint8_t v_isSharedCheck_2605_; 
v___x_2584_ = lean_st_ref_take(v_a_2546_);
v_lctx_2585_ = lean_ctor_get(v___x_2584_, 0);
v_nextIdx_2586_ = lean_ctor_get(v___x_2584_, 1);
v_isSharedCheck_2605_ = !lean_is_exclusive(v___x_2584_);
if (v_isSharedCheck_2605_ == 0)
{
v___x_2588_ = v___x_2584_;
v_isShared_2589_ = v_isSharedCheck_2605_;
goto v_resetjp_2587_;
}
else
{
lean_inc(v_nextIdx_2586_);
lean_inc(v_lctx_2585_);
lean_dec(v___x_2584_);
v___x_2588_ = lean_box(0);
v_isShared_2589_ = v_isSharedCheck_2605_;
goto v_resetjp_2587_;
}
v_resetjp_2587_:
{
lean_object* v___x_2590_; lean_object* v___x_2592_; 
lean_inc_ref(v___x_2583_);
v___x_2590_ = l_Lean_Compiler_LCNF_LCtx_addLetDecl(v___x_2568_, v_lctx_2585_, v___x_2583_);
if (v_isShared_2589_ == 0)
{
lean_ctor_set(v___x_2588_, 0, v___x_2590_);
v___x_2592_ = v___x_2588_;
goto v_reusejp_2591_;
}
else
{
lean_object* v_reuseFailAlloc_2604_; 
v_reuseFailAlloc_2604_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2604_, 0, v___x_2590_);
lean_ctor_set(v_reuseFailAlloc_2604_, 1, v_nextIdx_2586_);
v___x_2592_ = v_reuseFailAlloc_2604_;
goto v_reusejp_2591_;
}
v_reusejp_2591_:
{
lean_object* v___x_2593_; lean_object* v___x_2594_; 
v___x_2593_ = lean_st_ref_put(v_a_2546_, v___x_2592_);
v___x_2594_ = l_Lean_Compiler_LCNF_Code_toMono(v_code_2564_, v_a_2544_, v_a_2545_, v_a_2546_, v_a_2547_, v_a_2548_);
if (lean_obj_tag(v___x_2594_) == 0)
{
lean_object* v_a_2595_; lean_object* v___x_2597_; uint8_t v_isShared_2598_; uint8_t v_isSharedCheck_2603_; 
v_a_2595_ = lean_ctor_get(v___x_2594_, 0);
v_isSharedCheck_2603_ = !lean_is_exclusive(v___x_2594_);
if (v_isSharedCheck_2603_ == 0)
{
v___x_2597_ = v___x_2594_;
v_isShared_2598_ = v_isSharedCheck_2603_;
goto v_resetjp_2596_;
}
else
{
lean_inc(v_a_2595_);
lean_dec(v___x_2594_);
v___x_2597_ = lean_box(0);
v_isShared_2598_ = v_isSharedCheck_2603_;
goto v_resetjp_2596_;
}
v_resetjp_2596_:
{
lean_object* v___x_2599_; lean_object* v___x_2601_; 
v___x_2599_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2599_, 0, v___x_2583_);
lean_ctor_set(v___x_2599_, 1, v_a_2595_);
if (v_isShared_2598_ == 0)
{
lean_ctor_set(v___x_2597_, 0, v___x_2599_);
v___x_2601_ = v___x_2597_;
goto v_reusejp_2600_;
}
else
{
lean_object* v_reuseFailAlloc_2602_; 
v_reuseFailAlloc_2602_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2602_, 0, v___x_2599_);
v___x_2601_ = v_reuseFailAlloc_2602_;
goto v_reusejp_2600_;
}
v_reusejp_2600_:
{
return v___x_2601_;
}
}
}
else
{
lean_dec_ref(v___x_2583_);
return v___x_2594_;
}
}
}
}
}
}
else
{
lean_object* v_a_2608_; lean_object* v___x_2610_; uint8_t v_isShared_2611_; uint8_t v_isSharedCheck_2615_; 
lean_del_object(v___x_2566_);
lean_dec_ref(v_code_2564_);
lean_dec_ref(v_params_2563_);
lean_del_object(v___x_2553_);
lean_dec(v_discr_2550_);
v_a_2608_ = lean_ctor_get(v___x_2570_, 0);
v_isSharedCheck_2615_ = !lean_is_exclusive(v___x_2570_);
if (v_isSharedCheck_2615_ == 0)
{
v___x_2610_ = v___x_2570_;
v_isShared_2611_ = v_isSharedCheck_2615_;
goto v_resetjp_2609_;
}
else
{
lean_inc(v_a_2608_);
lean_dec(v___x_2570_);
v___x_2610_ = lean_box(0);
v_isShared_2611_ = v_isSharedCheck_2615_;
goto v_resetjp_2609_;
}
v_resetjp_2609_:
{
lean_object* v___x_2613_; 
if (v_isShared_2611_ == 0)
{
v___x_2613_ = v___x_2610_;
goto v_reusejp_2612_;
}
else
{
lean_object* v_reuseFailAlloc_2614_; 
v_reuseFailAlloc_2614_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2614_, 0, v_a_2608_);
v___x_2613_ = v_reuseFailAlloc_2614_;
goto v_reusejp_2612_;
}
v_reusejp_2612_:
{
return v___x_2613_;
}
}
}
}
}
else
{
lean_object* v___x_2618_; lean_object* v___x_2619_; 
lean_dec(v___x_2562_);
lean_del_object(v___x_2553_);
lean_dec(v_discr_2550_);
v___x_2618_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__5, &l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__5_once, _init_l_Lean_Compiler_LCNF_casesStringToMono___redArg___closed__5);
v___x_2619_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_2618_, v_a_2544_, v_a_2545_, v_a_2546_, v_a_2547_, v_a_2548_);
return v___x_2619_;
}
}
}
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__1(void){
_start:
{
lean_object* v___x_2624_; lean_object* v___x_2625_; lean_object* v___x_2626_; lean_object* v___x_2627_; lean_object* v___x_2628_; lean_object* v___x_2629_; 
v___x_2624_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__1));
v___x_2625_ = lean_unsigned_to_nat(2u);
v___x_2626_ = lean_unsigned_to_nat(227u);
v___x_2627_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__0));
v___x_2628_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_2629_ = l_mkPanicMessageWithDecl(v___x_2628_, v___x_2627_, v___x_2626_, v___x_2625_, v___x_2624_);
return v___x_2629_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__4(void){
_start:
{
lean_object* v___x_2634_; lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; lean_object* v___x_2639_; 
v___x_2634_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__12));
v___x_2635_ = lean_unsigned_to_nat(34u);
v___x_2636_ = lean_unsigned_to_nat(228u);
v___x_2637_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__0));
v___x_2638_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_2639_ = l_mkPanicMessageWithDecl(v___x_2638_, v___x_2637_, v___x_2636_, v___x_2635_, v___x_2634_);
return v___x_2639_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg(lean_object* v_c_2640_, lean_object* v_a_2641_, lean_object* v_a_2642_, lean_object* v_a_2643_, lean_object* v_a_2644_, lean_object* v_a_2645_){
_start:
{
lean_object* v_discr_2647_; lean_object* v_alts_2648_; lean_object* v___x_2650_; uint8_t v_isShared_2651_; uint8_t v_isSharedCheck_2717_; 
v_discr_2647_ = lean_ctor_get(v_c_2640_, 2);
v_alts_2648_ = lean_ctor_get(v_c_2640_, 3);
v_isSharedCheck_2717_ = !lean_is_exclusive(v_c_2640_);
if (v_isSharedCheck_2717_ == 0)
{
lean_object* v_unused_2718_; lean_object* v_unused_2719_; 
v_unused_2718_ = lean_ctor_get(v_c_2640_, 1);
lean_dec(v_unused_2718_);
v_unused_2719_ = lean_ctor_get(v_c_2640_, 0);
lean_dec(v_unused_2719_);
v___x_2650_ = v_c_2640_;
v_isShared_2651_ = v_isSharedCheck_2717_;
goto v_resetjp_2649_;
}
else
{
lean_inc(v_alts_2648_);
lean_inc(v_discr_2647_);
lean_dec(v_c_2640_);
v___x_2650_ = lean_box(0);
v_isShared_2651_ = v_isSharedCheck_2717_;
goto v_resetjp_2649_;
}
v_resetjp_2649_:
{
lean_object* v___x_2652_; lean_object* v___x_2653_; uint8_t v___x_2654_; 
v___x_2652_ = lean_array_get_size(v_alts_2648_);
v___x_2653_ = lean_unsigned_to_nat(1u);
v___x_2654_ = lean_nat_dec_eq(v___x_2652_, v___x_2653_);
if (v___x_2654_ == 0)
{
lean_object* v___x_2655_; lean_object* v___x_2656_; 
lean_del_object(v___x_2650_);
lean_dec_ref(v_alts_2648_);
lean_dec(v_discr_2647_);
v___x_2655_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__1, &l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__1);
v___x_2656_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_2655_, v_a_2641_, v_a_2642_, v_a_2643_, v_a_2644_, v_a_2645_);
return v___x_2656_;
}
else
{
lean_object* v___x_2657_; lean_object* v___x_2658_; lean_object* v___x_2659_; 
v___x_2657_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0, &l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0);
v___x_2658_ = lean_unsigned_to_nat(0u);
v___x_2659_ = lean_array_get(v___x_2657_, v_alts_2648_, v___x_2658_);
lean_dec_ref(v_alts_2648_);
if (lean_obj_tag(v___x_2659_) == 0)
{
lean_object* v_params_2660_; lean_object* v_code_2661_; lean_object* v___x_2663_; uint8_t v_isShared_2664_; uint8_t v_isSharedCheck_2713_; 
v_params_2660_ = lean_ctor_get(v___x_2659_, 1);
v_code_2661_ = lean_ctor_get(v___x_2659_, 2);
v_isSharedCheck_2713_ = !lean_is_exclusive(v___x_2659_);
if (v_isSharedCheck_2713_ == 0)
{
lean_object* v_unused_2714_; 
v_unused_2714_ = lean_ctor_get(v___x_2659_, 0);
lean_dec(v_unused_2714_);
v___x_2663_ = v___x_2659_;
v_isShared_2664_ = v_isSharedCheck_2713_;
goto v_resetjp_2662_;
}
else
{
lean_inc(v_code_2661_);
lean_inc(v_params_2660_);
lean_dec(v___x_2659_);
v___x_2663_ = lean_box(0);
v_isShared_2664_ = v_isSharedCheck_2713_;
goto v_resetjp_2662_;
}
v_resetjp_2662_:
{
uint8_t v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; 
v___x_2665_ = 0;
v___x_2666_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3, &l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3_once, _init_l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3);
v___x_2667_ = l_Lean_Compiler_LCNF_eraseParams___redArg(v___x_2665_, v_params_2660_, v_a_2643_);
if (lean_obj_tag(v___x_2667_) == 0)
{
lean_object* v___x_2668_; lean_object* v_fvarId_2669_; lean_object* v_binderName_2670_; lean_object* v___x_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; lean_object* v___x_2678_; 
lean_dec_ref_known(v___x_2667_, 1);
v___x_2668_ = lean_array_get(v___x_2666_, v_params_2660_, v___x_2658_);
lean_dec_ref(v_params_2660_);
v_fvarId_2669_ = lean_ctor_get(v___x_2668_, 0);
lean_inc(v_fvarId_2669_);
v_binderName_2670_ = lean_ctor_get(v___x_2668_, 1);
lean_inc(v_binderName_2670_);
lean_dec(v___x_2668_);
v___x_2671_ = l_Lean_Compiler_LCNF_anyExpr;
v___x_2672_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__3));
v___x_2673_ = lean_box(0);
v___x_2674_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2674_, 0, v_discr_2647_);
v___x_2675_ = lean_mk_empty_array_with_capacity(v___x_2653_);
v___x_2676_ = lean_array_push(v___x_2675_, v___x_2674_);
if (v_isShared_2664_ == 0)
{
lean_ctor_set_tag(v___x_2663_, 3);
lean_ctor_set(v___x_2663_, 2, v___x_2676_);
lean_ctor_set(v___x_2663_, 1, v___x_2673_);
lean_ctor_set(v___x_2663_, 0, v___x_2672_);
v___x_2678_ = v___x_2663_;
goto v_reusejp_2677_;
}
else
{
lean_object* v_reuseFailAlloc_2704_; 
v_reuseFailAlloc_2704_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2704_, 0, v___x_2672_);
lean_ctor_set(v_reuseFailAlloc_2704_, 1, v___x_2673_);
lean_ctor_set(v_reuseFailAlloc_2704_, 2, v___x_2676_);
v___x_2678_ = v_reuseFailAlloc_2704_;
goto v_reusejp_2677_;
}
v_reusejp_2677_:
{
lean_object* v___x_2680_; 
if (v_isShared_2651_ == 0)
{
lean_ctor_set(v___x_2650_, 3, v___x_2678_);
lean_ctor_set(v___x_2650_, 2, v___x_2671_);
lean_ctor_set(v___x_2650_, 1, v_binderName_2670_);
lean_ctor_set(v___x_2650_, 0, v_fvarId_2669_);
v___x_2680_ = v___x_2650_;
goto v_reusejp_2679_;
}
else
{
lean_object* v_reuseFailAlloc_2703_; 
v_reuseFailAlloc_2703_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2703_, 0, v_fvarId_2669_);
lean_ctor_set(v_reuseFailAlloc_2703_, 1, v_binderName_2670_);
lean_ctor_set(v_reuseFailAlloc_2703_, 2, v___x_2671_);
lean_ctor_set(v_reuseFailAlloc_2703_, 3, v___x_2678_);
v___x_2680_ = v_reuseFailAlloc_2703_;
goto v_reusejp_2679_;
}
v_reusejp_2679_:
{
lean_object* v___x_2681_; lean_object* v_lctx_2682_; lean_object* v_nextIdx_2683_; lean_object* v___x_2685_; uint8_t v_isShared_2686_; uint8_t v_isSharedCheck_2702_; 
v___x_2681_ = lean_st_ref_take(v_a_2643_);
v_lctx_2682_ = lean_ctor_get(v___x_2681_, 0);
v_nextIdx_2683_ = lean_ctor_get(v___x_2681_, 1);
v_isSharedCheck_2702_ = !lean_is_exclusive(v___x_2681_);
if (v_isSharedCheck_2702_ == 0)
{
v___x_2685_ = v___x_2681_;
v_isShared_2686_ = v_isSharedCheck_2702_;
goto v_resetjp_2684_;
}
else
{
lean_inc(v_nextIdx_2683_);
lean_inc(v_lctx_2682_);
lean_dec(v___x_2681_);
v___x_2685_ = lean_box(0);
v_isShared_2686_ = v_isSharedCheck_2702_;
goto v_resetjp_2684_;
}
v_resetjp_2684_:
{
lean_object* v___x_2687_; lean_object* v___x_2689_; 
lean_inc_ref(v___x_2680_);
v___x_2687_ = l_Lean_Compiler_LCNF_LCtx_addLetDecl(v___x_2665_, v_lctx_2682_, v___x_2680_);
if (v_isShared_2686_ == 0)
{
lean_ctor_set(v___x_2685_, 0, v___x_2687_);
v___x_2689_ = v___x_2685_;
goto v_reusejp_2688_;
}
else
{
lean_object* v_reuseFailAlloc_2701_; 
v_reuseFailAlloc_2701_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2701_, 0, v___x_2687_);
lean_ctor_set(v_reuseFailAlloc_2701_, 1, v_nextIdx_2683_);
v___x_2689_ = v_reuseFailAlloc_2701_;
goto v_reusejp_2688_;
}
v_reusejp_2688_:
{
lean_object* v___x_2690_; lean_object* v___x_2691_; 
v___x_2690_ = lean_st_ref_put(v_a_2643_, v___x_2689_);
v___x_2691_ = l_Lean_Compiler_LCNF_Code_toMono(v_code_2661_, v_a_2641_, v_a_2642_, v_a_2643_, v_a_2644_, v_a_2645_);
if (lean_obj_tag(v___x_2691_) == 0)
{
lean_object* v_a_2692_; lean_object* v___x_2694_; uint8_t v_isShared_2695_; uint8_t v_isSharedCheck_2700_; 
v_a_2692_ = lean_ctor_get(v___x_2691_, 0);
v_isSharedCheck_2700_ = !lean_is_exclusive(v___x_2691_);
if (v_isSharedCheck_2700_ == 0)
{
v___x_2694_ = v___x_2691_;
v_isShared_2695_ = v_isSharedCheck_2700_;
goto v_resetjp_2693_;
}
else
{
lean_inc(v_a_2692_);
lean_dec(v___x_2691_);
v___x_2694_ = lean_box(0);
v_isShared_2695_ = v_isSharedCheck_2700_;
goto v_resetjp_2693_;
}
v_resetjp_2693_:
{
lean_object* v___x_2696_; lean_object* v___x_2698_; 
v___x_2696_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2696_, 0, v___x_2680_);
lean_ctor_set(v___x_2696_, 1, v_a_2692_);
if (v_isShared_2695_ == 0)
{
lean_ctor_set(v___x_2694_, 0, v___x_2696_);
v___x_2698_ = v___x_2694_;
goto v_reusejp_2697_;
}
else
{
lean_object* v_reuseFailAlloc_2699_; 
v_reuseFailAlloc_2699_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2699_, 0, v___x_2696_);
v___x_2698_ = v_reuseFailAlloc_2699_;
goto v_reusejp_2697_;
}
v_reusejp_2697_:
{
return v___x_2698_;
}
}
}
else
{
lean_dec_ref(v___x_2680_);
return v___x_2691_;
}
}
}
}
}
}
else
{
lean_object* v_a_2705_; lean_object* v___x_2707_; uint8_t v_isShared_2708_; uint8_t v_isSharedCheck_2712_; 
lean_del_object(v___x_2663_);
lean_dec_ref(v_code_2661_);
lean_dec_ref(v_params_2660_);
lean_del_object(v___x_2650_);
lean_dec(v_discr_2647_);
v_a_2705_ = lean_ctor_get(v___x_2667_, 0);
v_isSharedCheck_2712_ = !lean_is_exclusive(v___x_2667_);
if (v_isSharedCheck_2712_ == 0)
{
v___x_2707_ = v___x_2667_;
v_isShared_2708_ = v_isSharedCheck_2712_;
goto v_resetjp_2706_;
}
else
{
lean_inc(v_a_2705_);
lean_dec(v___x_2667_);
v___x_2707_ = lean_box(0);
v_isShared_2708_ = v_isSharedCheck_2712_;
goto v_resetjp_2706_;
}
v_resetjp_2706_:
{
lean_object* v___x_2710_; 
if (v_isShared_2708_ == 0)
{
v___x_2710_ = v___x_2707_;
goto v_reusejp_2709_;
}
else
{
lean_object* v_reuseFailAlloc_2711_; 
v_reuseFailAlloc_2711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2711_, 0, v_a_2705_);
v___x_2710_ = v_reuseFailAlloc_2711_;
goto v_reusejp_2709_;
}
v_reusejp_2709_:
{
return v___x_2710_;
}
}
}
}
}
else
{
lean_object* v___x_2715_; lean_object* v___x_2716_; 
lean_dec(v___x_2659_);
lean_del_object(v___x_2650_);
lean_dec(v_discr_2647_);
v___x_2715_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__4, &l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__4_once, _init_l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___closed__4);
v___x_2716_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_2715_, v_a_2641_, v_a_2642_, v_a_2643_, v_a_2644_, v_a_2645_);
return v___x_2716_;
}
}
}
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__1(void){
_start:
{
lean_object* v___x_2721_; lean_object* v___x_2722_; lean_object* v___x_2723_; lean_object* v___x_2724_; lean_object* v___x_2725_; lean_object* v___x_2726_; 
v___x_2721_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__1));
v___x_2722_ = lean_unsigned_to_nat(2u);
v___x_2723_ = lean_unsigned_to_nat(215u);
v___x_2724_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__0));
v___x_2725_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_2726_ = l_mkPanicMessageWithDecl(v___x_2725_, v___x_2724_, v___x_2723_, v___x_2722_, v___x_2721_);
return v___x_2726_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__5(void){
_start:
{
lean_object* v___x_2730_; lean_object* v___x_2731_; lean_object* v___x_2732_; lean_object* v___x_2733_; lean_object* v___x_2734_; lean_object* v___x_2735_; 
v___x_2730_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__12));
v___x_2731_ = lean_unsigned_to_nat(34u);
v___x_2732_ = lean_unsigned_to_nat(216u);
v___x_2733_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__0));
v___x_2734_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_2735_ = l_mkPanicMessageWithDecl(v___x_2734_, v___x_2733_, v___x_2732_, v___x_2731_, v___x_2730_);
return v___x_2735_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg(lean_object* v_c_2736_, lean_object* v_a_2737_, lean_object* v_a_2738_, lean_object* v_a_2739_, lean_object* v_a_2740_, lean_object* v_a_2741_){
_start:
{
lean_object* v_discr_2743_; lean_object* v_alts_2744_; lean_object* v___x_2746_; uint8_t v_isShared_2747_; uint8_t v_isSharedCheck_2813_; 
v_discr_2743_ = lean_ctor_get(v_c_2736_, 2);
v_alts_2744_ = lean_ctor_get(v_c_2736_, 3);
v_isSharedCheck_2813_ = !lean_is_exclusive(v_c_2736_);
if (v_isSharedCheck_2813_ == 0)
{
lean_object* v_unused_2814_; lean_object* v_unused_2815_; 
v_unused_2814_ = lean_ctor_get(v_c_2736_, 1);
lean_dec(v_unused_2814_);
v_unused_2815_ = lean_ctor_get(v_c_2736_, 0);
lean_dec(v_unused_2815_);
v___x_2746_ = v_c_2736_;
v_isShared_2747_ = v_isSharedCheck_2813_;
goto v_resetjp_2745_;
}
else
{
lean_inc(v_alts_2744_);
lean_inc(v_discr_2743_);
lean_dec(v_c_2736_);
v___x_2746_ = lean_box(0);
v_isShared_2747_ = v_isSharedCheck_2813_;
goto v_resetjp_2745_;
}
v_resetjp_2745_:
{
lean_object* v___x_2748_; lean_object* v___x_2749_; uint8_t v___x_2750_; 
v___x_2748_ = lean_array_get_size(v_alts_2744_);
v___x_2749_ = lean_unsigned_to_nat(1u);
v___x_2750_ = lean_nat_dec_eq(v___x_2748_, v___x_2749_);
if (v___x_2750_ == 0)
{
lean_object* v___x_2751_; lean_object* v___x_2752_; 
lean_del_object(v___x_2746_);
lean_dec_ref(v_alts_2744_);
lean_dec(v_discr_2743_);
v___x_2751_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__1, &l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__1);
v___x_2752_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_2751_, v_a_2737_, v_a_2738_, v_a_2739_, v_a_2740_, v_a_2741_);
return v___x_2752_;
}
else
{
lean_object* v___x_2753_; lean_object* v___x_2754_; lean_object* v___x_2755_; 
v___x_2753_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0, &l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0);
v___x_2754_ = lean_unsigned_to_nat(0u);
v___x_2755_ = lean_array_get(v___x_2753_, v_alts_2744_, v___x_2754_);
lean_dec_ref(v_alts_2744_);
if (lean_obj_tag(v___x_2755_) == 0)
{
lean_object* v_params_2756_; lean_object* v_code_2757_; lean_object* v___x_2759_; uint8_t v_isShared_2760_; uint8_t v_isSharedCheck_2809_; 
v_params_2756_ = lean_ctor_get(v___x_2755_, 1);
v_code_2757_ = lean_ctor_get(v___x_2755_, 2);
v_isSharedCheck_2809_ = !lean_is_exclusive(v___x_2755_);
if (v_isSharedCheck_2809_ == 0)
{
lean_object* v_unused_2810_; 
v_unused_2810_ = lean_ctor_get(v___x_2755_, 0);
lean_dec(v_unused_2810_);
v___x_2759_ = v___x_2755_;
v_isShared_2760_ = v_isSharedCheck_2809_;
goto v_resetjp_2758_;
}
else
{
lean_inc(v_code_2757_);
lean_inc(v_params_2756_);
lean_dec(v___x_2755_);
v___x_2759_ = lean_box(0);
v_isShared_2760_ = v_isSharedCheck_2809_;
goto v_resetjp_2758_;
}
v_resetjp_2758_:
{
uint8_t v___x_2761_; lean_object* v___x_2762_; lean_object* v___x_2763_; 
v___x_2761_ = 0;
v___x_2762_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3, &l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3_once, _init_l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3);
v___x_2763_ = l_Lean_Compiler_LCNF_eraseParams___redArg(v___x_2761_, v_params_2756_, v_a_2739_);
if (lean_obj_tag(v___x_2763_) == 0)
{
lean_object* v___x_2764_; lean_object* v_fvarId_2765_; lean_object* v_binderName_2766_; lean_object* v___x_2767_; lean_object* v___x_2768_; lean_object* v___x_2769_; lean_object* v___x_2770_; lean_object* v___x_2771_; lean_object* v___x_2772_; lean_object* v___x_2774_; 
lean_dec_ref_known(v___x_2763_, 1);
v___x_2764_ = lean_array_get(v___x_2762_, v_params_2756_, v___x_2754_);
lean_dec_ref(v_params_2756_);
v_fvarId_2765_ = lean_ctor_get(v___x_2764_, 0);
lean_inc(v_fvarId_2765_);
v_binderName_2766_ = lean_ctor_get(v___x_2764_, 1);
lean_inc(v_binderName_2766_);
lean_dec(v___x_2764_);
v___x_2767_ = l_Lean_Compiler_LCNF_anyExpr;
v___x_2768_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__4));
v___x_2769_ = lean_box(0);
v___x_2770_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2770_, 0, v_discr_2743_);
v___x_2771_ = lean_mk_empty_array_with_capacity(v___x_2749_);
v___x_2772_ = lean_array_push(v___x_2771_, v___x_2770_);
if (v_isShared_2760_ == 0)
{
lean_ctor_set_tag(v___x_2759_, 3);
lean_ctor_set(v___x_2759_, 2, v___x_2772_);
lean_ctor_set(v___x_2759_, 1, v___x_2769_);
lean_ctor_set(v___x_2759_, 0, v___x_2768_);
v___x_2774_ = v___x_2759_;
goto v_reusejp_2773_;
}
else
{
lean_object* v_reuseFailAlloc_2800_; 
v_reuseFailAlloc_2800_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2800_, 0, v___x_2768_);
lean_ctor_set(v_reuseFailAlloc_2800_, 1, v___x_2769_);
lean_ctor_set(v_reuseFailAlloc_2800_, 2, v___x_2772_);
v___x_2774_ = v_reuseFailAlloc_2800_;
goto v_reusejp_2773_;
}
v_reusejp_2773_:
{
lean_object* v___x_2776_; 
if (v_isShared_2747_ == 0)
{
lean_ctor_set(v___x_2746_, 3, v___x_2774_);
lean_ctor_set(v___x_2746_, 2, v___x_2767_);
lean_ctor_set(v___x_2746_, 1, v_binderName_2766_);
lean_ctor_set(v___x_2746_, 0, v_fvarId_2765_);
v___x_2776_ = v___x_2746_;
goto v_reusejp_2775_;
}
else
{
lean_object* v_reuseFailAlloc_2799_; 
v_reuseFailAlloc_2799_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2799_, 0, v_fvarId_2765_);
lean_ctor_set(v_reuseFailAlloc_2799_, 1, v_binderName_2766_);
lean_ctor_set(v_reuseFailAlloc_2799_, 2, v___x_2767_);
lean_ctor_set(v_reuseFailAlloc_2799_, 3, v___x_2774_);
v___x_2776_ = v_reuseFailAlloc_2799_;
goto v_reusejp_2775_;
}
v_reusejp_2775_:
{
lean_object* v___x_2777_; lean_object* v_lctx_2778_; lean_object* v_nextIdx_2779_; lean_object* v___x_2781_; uint8_t v_isShared_2782_; uint8_t v_isSharedCheck_2798_; 
v___x_2777_ = lean_st_ref_take(v_a_2739_);
v_lctx_2778_ = lean_ctor_get(v___x_2777_, 0);
v_nextIdx_2779_ = lean_ctor_get(v___x_2777_, 1);
v_isSharedCheck_2798_ = !lean_is_exclusive(v___x_2777_);
if (v_isSharedCheck_2798_ == 0)
{
v___x_2781_ = v___x_2777_;
v_isShared_2782_ = v_isSharedCheck_2798_;
goto v_resetjp_2780_;
}
else
{
lean_inc(v_nextIdx_2779_);
lean_inc(v_lctx_2778_);
lean_dec(v___x_2777_);
v___x_2781_ = lean_box(0);
v_isShared_2782_ = v_isSharedCheck_2798_;
goto v_resetjp_2780_;
}
v_resetjp_2780_:
{
lean_object* v___x_2783_; lean_object* v___x_2785_; 
lean_inc_ref(v___x_2776_);
v___x_2783_ = l_Lean_Compiler_LCNF_LCtx_addLetDecl(v___x_2761_, v_lctx_2778_, v___x_2776_);
if (v_isShared_2782_ == 0)
{
lean_ctor_set(v___x_2781_, 0, v___x_2783_);
v___x_2785_ = v___x_2781_;
goto v_reusejp_2784_;
}
else
{
lean_object* v_reuseFailAlloc_2797_; 
v_reuseFailAlloc_2797_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2797_, 0, v___x_2783_);
lean_ctor_set(v_reuseFailAlloc_2797_, 1, v_nextIdx_2779_);
v___x_2785_ = v_reuseFailAlloc_2797_;
goto v_reusejp_2784_;
}
v_reusejp_2784_:
{
lean_object* v___x_2786_; lean_object* v___x_2787_; 
v___x_2786_ = lean_st_ref_put(v_a_2739_, v___x_2785_);
v___x_2787_ = l_Lean_Compiler_LCNF_Code_toMono(v_code_2757_, v_a_2737_, v_a_2738_, v_a_2739_, v_a_2740_, v_a_2741_);
if (lean_obj_tag(v___x_2787_) == 0)
{
lean_object* v_a_2788_; lean_object* v___x_2790_; uint8_t v_isShared_2791_; uint8_t v_isSharedCheck_2796_; 
v_a_2788_ = lean_ctor_get(v___x_2787_, 0);
v_isSharedCheck_2796_ = !lean_is_exclusive(v___x_2787_);
if (v_isSharedCheck_2796_ == 0)
{
v___x_2790_ = v___x_2787_;
v_isShared_2791_ = v_isSharedCheck_2796_;
goto v_resetjp_2789_;
}
else
{
lean_inc(v_a_2788_);
lean_dec(v___x_2787_);
v___x_2790_ = lean_box(0);
v_isShared_2791_ = v_isSharedCheck_2796_;
goto v_resetjp_2789_;
}
v_resetjp_2789_:
{
lean_object* v___x_2792_; lean_object* v___x_2794_; 
v___x_2792_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2792_, 0, v___x_2776_);
lean_ctor_set(v___x_2792_, 1, v_a_2788_);
if (v_isShared_2791_ == 0)
{
lean_ctor_set(v___x_2790_, 0, v___x_2792_);
v___x_2794_ = v___x_2790_;
goto v_reusejp_2793_;
}
else
{
lean_object* v_reuseFailAlloc_2795_; 
v_reuseFailAlloc_2795_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2795_, 0, v___x_2792_);
v___x_2794_ = v_reuseFailAlloc_2795_;
goto v_reusejp_2793_;
}
v_reusejp_2793_:
{
return v___x_2794_;
}
}
}
else
{
lean_dec_ref(v___x_2776_);
return v___x_2787_;
}
}
}
}
}
}
else
{
lean_object* v_a_2801_; lean_object* v___x_2803_; uint8_t v_isShared_2804_; uint8_t v_isSharedCheck_2808_; 
lean_del_object(v___x_2759_);
lean_dec_ref(v_code_2757_);
lean_dec_ref(v_params_2756_);
lean_del_object(v___x_2746_);
lean_dec(v_discr_2743_);
v_a_2801_ = lean_ctor_get(v___x_2763_, 0);
v_isSharedCheck_2808_ = !lean_is_exclusive(v___x_2763_);
if (v_isSharedCheck_2808_ == 0)
{
v___x_2803_ = v___x_2763_;
v_isShared_2804_ = v_isSharedCheck_2808_;
goto v_resetjp_2802_;
}
else
{
lean_inc(v_a_2801_);
lean_dec(v___x_2763_);
v___x_2803_ = lean_box(0);
v_isShared_2804_ = v_isSharedCheck_2808_;
goto v_resetjp_2802_;
}
v_resetjp_2802_:
{
lean_object* v___x_2806_; 
if (v_isShared_2804_ == 0)
{
v___x_2806_ = v___x_2803_;
goto v_reusejp_2805_;
}
else
{
lean_object* v_reuseFailAlloc_2807_; 
v_reuseFailAlloc_2807_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2807_, 0, v_a_2801_);
v___x_2806_ = v_reuseFailAlloc_2807_;
goto v_reusejp_2805_;
}
v_reusejp_2805_:
{
return v___x_2806_;
}
}
}
}
}
else
{
lean_object* v___x_2811_; lean_object* v___x_2812_; 
lean_dec(v___x_2755_);
lean_del_object(v___x_2746_);
lean_dec(v_discr_2743_);
v___x_2811_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__5, &l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__5_once, _init_l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___closed__5);
v___x_2812_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_2811_, v_a_2737_, v_a_2738_, v_a_2739_, v_a_2740_, v_a_2741_);
return v___x_2812_;
}
}
}
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__1(void){
_start:
{
lean_object* v___x_2817_; lean_object* v___x_2818_; lean_object* v___x_2819_; lean_object* v___x_2820_; lean_object* v___x_2821_; lean_object* v___x_2822_; 
v___x_2817_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__1));
v___x_2818_ = lean_unsigned_to_nat(2u);
v___x_2819_ = lean_unsigned_to_nat(203u);
v___x_2820_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__0));
v___x_2821_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_2822_ = l_mkPanicMessageWithDecl(v___x_2821_, v___x_2820_, v___x_2819_, v___x_2818_, v___x_2817_);
return v___x_2822_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__6(void){
_start:
{
lean_object* v___x_2827_; lean_object* v___x_2828_; lean_object* v___x_2829_; lean_object* v___x_2830_; lean_object* v___x_2831_; lean_object* v___x_2832_; 
v___x_2827_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__12));
v___x_2828_ = lean_unsigned_to_nat(34u);
v___x_2829_ = lean_unsigned_to_nat(204u);
v___x_2830_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__0));
v___x_2831_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_2832_ = l_mkPanicMessageWithDecl(v___x_2831_, v___x_2830_, v___x_2829_, v___x_2828_, v___x_2827_);
return v___x_2832_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesArrayToMono___redArg(lean_object* v_c_2833_, lean_object* v_a_2834_, lean_object* v_a_2835_, lean_object* v_a_2836_, lean_object* v_a_2837_, lean_object* v_a_2838_){
_start:
{
lean_object* v_discr_2840_; lean_object* v_alts_2841_; lean_object* v___x_2843_; uint8_t v_isShared_2844_; uint8_t v_isSharedCheck_2910_; 
v_discr_2840_ = lean_ctor_get(v_c_2833_, 2);
v_alts_2841_ = lean_ctor_get(v_c_2833_, 3);
v_isSharedCheck_2910_ = !lean_is_exclusive(v_c_2833_);
if (v_isSharedCheck_2910_ == 0)
{
lean_object* v_unused_2911_; lean_object* v_unused_2912_; 
v_unused_2911_ = lean_ctor_get(v_c_2833_, 1);
lean_dec(v_unused_2911_);
v_unused_2912_ = lean_ctor_get(v_c_2833_, 0);
lean_dec(v_unused_2912_);
v___x_2843_ = v_c_2833_;
v_isShared_2844_ = v_isSharedCheck_2910_;
goto v_resetjp_2842_;
}
else
{
lean_inc(v_alts_2841_);
lean_inc(v_discr_2840_);
lean_dec(v_c_2833_);
v___x_2843_ = lean_box(0);
v_isShared_2844_ = v_isSharedCheck_2910_;
goto v_resetjp_2842_;
}
v_resetjp_2842_:
{
lean_object* v___x_2845_; lean_object* v___x_2846_; uint8_t v___x_2847_; 
v___x_2845_ = lean_array_get_size(v_alts_2841_);
v___x_2846_ = lean_unsigned_to_nat(1u);
v___x_2847_ = lean_nat_dec_eq(v___x_2845_, v___x_2846_);
if (v___x_2847_ == 0)
{
lean_object* v___x_2848_; lean_object* v___x_2849_; 
lean_del_object(v___x_2843_);
lean_dec_ref(v_alts_2841_);
lean_dec(v_discr_2840_);
v___x_2848_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__1, &l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__1);
v___x_2849_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_2848_, v_a_2834_, v_a_2835_, v_a_2836_, v_a_2837_, v_a_2838_);
return v___x_2849_;
}
else
{
lean_object* v___x_2850_; lean_object* v___x_2851_; lean_object* v___x_2852_; 
v___x_2850_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0, &l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0);
v___x_2851_ = lean_unsigned_to_nat(0u);
v___x_2852_ = lean_array_get(v___x_2850_, v_alts_2841_, v___x_2851_);
lean_dec_ref(v_alts_2841_);
if (lean_obj_tag(v___x_2852_) == 0)
{
lean_object* v_params_2853_; lean_object* v_code_2854_; lean_object* v___x_2856_; uint8_t v_isShared_2857_; uint8_t v_isSharedCheck_2906_; 
v_params_2853_ = lean_ctor_get(v___x_2852_, 1);
v_code_2854_ = lean_ctor_get(v___x_2852_, 2);
v_isSharedCheck_2906_ = !lean_is_exclusive(v___x_2852_);
if (v_isSharedCheck_2906_ == 0)
{
lean_object* v_unused_2907_; 
v_unused_2907_ = lean_ctor_get(v___x_2852_, 0);
lean_dec(v_unused_2907_);
v___x_2856_ = v___x_2852_;
v_isShared_2857_ = v_isSharedCheck_2906_;
goto v_resetjp_2855_;
}
else
{
lean_inc(v_code_2854_);
lean_inc(v_params_2853_);
lean_dec(v___x_2852_);
v___x_2856_ = lean_box(0);
v_isShared_2857_ = v_isSharedCheck_2906_;
goto v_resetjp_2855_;
}
v_resetjp_2855_:
{
uint8_t v___x_2858_; lean_object* v___x_2859_; lean_object* v___x_2860_; 
v___x_2858_ = 0;
v___x_2859_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3, &l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3_once, _init_l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3);
v___x_2860_ = l_Lean_Compiler_LCNF_eraseParams___redArg(v___x_2858_, v_params_2853_, v_a_2836_);
if (lean_obj_tag(v___x_2860_) == 0)
{
lean_object* v___x_2861_; lean_object* v_fvarId_2862_; lean_object* v_binderName_2863_; lean_object* v___x_2864_; lean_object* v___x_2865_; lean_object* v___x_2866_; lean_object* v___x_2867_; lean_object* v___x_2868_; lean_object* v___x_2869_; lean_object* v___x_2871_; 
lean_dec_ref_known(v___x_2860_, 1);
v___x_2861_ = lean_array_get(v___x_2859_, v_params_2853_, v___x_2851_);
lean_dec_ref(v_params_2853_);
v_fvarId_2862_ = lean_ctor_get(v___x_2861_, 0);
lean_inc(v_fvarId_2862_);
v_binderName_2863_ = lean_ctor_get(v___x_2861_, 1);
lean_inc(v_binderName_2863_);
lean_dec(v___x_2861_);
v___x_2864_ = l_Lean_Compiler_LCNF_anyExpr;
v___x_2865_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__4));
v___x_2866_ = lean_box(0);
v___x_2867_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2867_, 0, v_discr_2840_);
v___x_2868_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__5, &l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__5_once, _init_l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__5);
v___x_2869_ = lean_array_push(v___x_2868_, v___x_2867_);
if (v_isShared_2857_ == 0)
{
lean_ctor_set_tag(v___x_2856_, 3);
lean_ctor_set(v___x_2856_, 2, v___x_2869_);
lean_ctor_set(v___x_2856_, 1, v___x_2866_);
lean_ctor_set(v___x_2856_, 0, v___x_2865_);
v___x_2871_ = v___x_2856_;
goto v_reusejp_2870_;
}
else
{
lean_object* v_reuseFailAlloc_2897_; 
v_reuseFailAlloc_2897_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2897_, 0, v___x_2865_);
lean_ctor_set(v_reuseFailAlloc_2897_, 1, v___x_2866_);
lean_ctor_set(v_reuseFailAlloc_2897_, 2, v___x_2869_);
v___x_2871_ = v_reuseFailAlloc_2897_;
goto v_reusejp_2870_;
}
v_reusejp_2870_:
{
lean_object* v___x_2873_; 
if (v_isShared_2844_ == 0)
{
lean_ctor_set(v___x_2843_, 3, v___x_2871_);
lean_ctor_set(v___x_2843_, 2, v___x_2864_);
lean_ctor_set(v___x_2843_, 1, v_binderName_2863_);
lean_ctor_set(v___x_2843_, 0, v_fvarId_2862_);
v___x_2873_ = v___x_2843_;
goto v_reusejp_2872_;
}
else
{
lean_object* v_reuseFailAlloc_2896_; 
v_reuseFailAlloc_2896_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2896_, 0, v_fvarId_2862_);
lean_ctor_set(v_reuseFailAlloc_2896_, 1, v_binderName_2863_);
lean_ctor_set(v_reuseFailAlloc_2896_, 2, v___x_2864_);
lean_ctor_set(v_reuseFailAlloc_2896_, 3, v___x_2871_);
v___x_2873_ = v_reuseFailAlloc_2896_;
goto v_reusejp_2872_;
}
v_reusejp_2872_:
{
lean_object* v___x_2874_; lean_object* v_lctx_2875_; lean_object* v_nextIdx_2876_; lean_object* v___x_2878_; uint8_t v_isShared_2879_; uint8_t v_isSharedCheck_2895_; 
v___x_2874_ = lean_st_ref_take(v_a_2836_);
v_lctx_2875_ = lean_ctor_get(v___x_2874_, 0);
v_nextIdx_2876_ = lean_ctor_get(v___x_2874_, 1);
v_isSharedCheck_2895_ = !lean_is_exclusive(v___x_2874_);
if (v_isSharedCheck_2895_ == 0)
{
v___x_2878_ = v___x_2874_;
v_isShared_2879_ = v_isSharedCheck_2895_;
goto v_resetjp_2877_;
}
else
{
lean_inc(v_nextIdx_2876_);
lean_inc(v_lctx_2875_);
lean_dec(v___x_2874_);
v___x_2878_ = lean_box(0);
v_isShared_2879_ = v_isSharedCheck_2895_;
goto v_resetjp_2877_;
}
v_resetjp_2877_:
{
lean_object* v___x_2880_; lean_object* v___x_2882_; 
lean_inc_ref(v___x_2873_);
v___x_2880_ = l_Lean_Compiler_LCNF_LCtx_addLetDecl(v___x_2858_, v_lctx_2875_, v___x_2873_);
if (v_isShared_2879_ == 0)
{
lean_ctor_set(v___x_2878_, 0, v___x_2880_);
v___x_2882_ = v___x_2878_;
goto v_reusejp_2881_;
}
else
{
lean_object* v_reuseFailAlloc_2894_; 
v_reuseFailAlloc_2894_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2894_, 0, v___x_2880_);
lean_ctor_set(v_reuseFailAlloc_2894_, 1, v_nextIdx_2876_);
v___x_2882_ = v_reuseFailAlloc_2894_;
goto v_reusejp_2881_;
}
v_reusejp_2881_:
{
lean_object* v___x_2883_; lean_object* v___x_2884_; 
v___x_2883_ = lean_st_ref_put(v_a_2836_, v___x_2882_);
v___x_2884_ = l_Lean_Compiler_LCNF_Code_toMono(v_code_2854_, v_a_2834_, v_a_2835_, v_a_2836_, v_a_2837_, v_a_2838_);
if (lean_obj_tag(v___x_2884_) == 0)
{
lean_object* v_a_2885_; lean_object* v___x_2887_; uint8_t v_isShared_2888_; uint8_t v_isSharedCheck_2893_; 
v_a_2885_ = lean_ctor_get(v___x_2884_, 0);
v_isSharedCheck_2893_ = !lean_is_exclusive(v___x_2884_);
if (v_isSharedCheck_2893_ == 0)
{
v___x_2887_ = v___x_2884_;
v_isShared_2888_ = v_isSharedCheck_2893_;
goto v_resetjp_2886_;
}
else
{
lean_inc(v_a_2885_);
lean_dec(v___x_2884_);
v___x_2887_ = lean_box(0);
v_isShared_2888_ = v_isSharedCheck_2893_;
goto v_resetjp_2886_;
}
v_resetjp_2886_:
{
lean_object* v___x_2889_; lean_object* v___x_2891_; 
v___x_2889_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2889_, 0, v___x_2873_);
lean_ctor_set(v___x_2889_, 1, v_a_2885_);
if (v_isShared_2888_ == 0)
{
lean_ctor_set(v___x_2887_, 0, v___x_2889_);
v___x_2891_ = v___x_2887_;
goto v_reusejp_2890_;
}
else
{
lean_object* v_reuseFailAlloc_2892_; 
v_reuseFailAlloc_2892_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2892_, 0, v___x_2889_);
v___x_2891_ = v_reuseFailAlloc_2892_;
goto v_reusejp_2890_;
}
v_reusejp_2890_:
{
return v___x_2891_;
}
}
}
else
{
lean_dec_ref(v___x_2873_);
return v___x_2884_;
}
}
}
}
}
}
else
{
lean_object* v_a_2898_; lean_object* v___x_2900_; uint8_t v_isShared_2901_; uint8_t v_isSharedCheck_2905_; 
lean_del_object(v___x_2856_);
lean_dec_ref(v_code_2854_);
lean_dec_ref(v_params_2853_);
lean_del_object(v___x_2843_);
lean_dec(v_discr_2840_);
v_a_2898_ = lean_ctor_get(v___x_2860_, 0);
v_isSharedCheck_2905_ = !lean_is_exclusive(v___x_2860_);
if (v_isSharedCheck_2905_ == 0)
{
v___x_2900_ = v___x_2860_;
v_isShared_2901_ = v_isSharedCheck_2905_;
goto v_resetjp_2899_;
}
else
{
lean_inc(v_a_2898_);
lean_dec(v___x_2860_);
v___x_2900_ = lean_box(0);
v_isShared_2901_ = v_isSharedCheck_2905_;
goto v_resetjp_2899_;
}
v_resetjp_2899_:
{
lean_object* v___x_2903_; 
if (v_isShared_2901_ == 0)
{
v___x_2903_ = v___x_2900_;
goto v_reusejp_2902_;
}
else
{
lean_object* v_reuseFailAlloc_2904_; 
v_reuseFailAlloc_2904_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2904_, 0, v_a_2898_);
v___x_2903_ = v_reuseFailAlloc_2904_;
goto v_reusejp_2902_;
}
v_reusejp_2902_:
{
return v___x_2903_;
}
}
}
}
}
else
{
lean_object* v___x_2908_; lean_object* v___x_2909_; 
lean_dec(v___x_2852_);
lean_del_object(v___x_2843_);
lean_dec(v_discr_2840_);
v___x_2908_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__6, &l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__6_once, _init_l_Lean_Compiler_LCNF_casesArrayToMono___redArg___closed__6);
v___x_2909_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_2908_, v_a_2834_, v_a_2835_, v_a_2836_, v_a_2837_, v_a_2838_);
return v___x_2909_;
}
}
}
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__2(void){
_start:
{
lean_object* v___x_2914_; lean_object* v___x_2915_; lean_object* v___x_2916_; lean_object* v___x_2917_; lean_object* v___x_2918_; lean_object* v___x_2919_; 
v___x_2914_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__1));
v___x_2915_ = lean_unsigned_to_nat(2u);
v___x_2916_ = lean_unsigned_to_nat(192u);
v___x_2917_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__0));
v___x_2918_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_2919_ = l_mkPanicMessageWithDecl(v___x_2918_, v___x_2917_, v___x_2916_, v___x_2915_, v___x_2914_);
return v___x_2919_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__5(void){
_start:
{
lean_object* v___x_2921_; lean_object* v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; lean_object* v___x_2925_; lean_object* v___x_2926_; 
v___x_2921_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__12));
v___x_2922_ = lean_unsigned_to_nat(34u);
v___x_2923_ = lean_unsigned_to_nat(193u);
v___x_2924_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__0));
v___x_2925_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__10));
v___x_2926_ = l_mkPanicMessageWithDecl(v___x_2925_, v___x_2924_, v___x_2923_, v___x_2922_, v___x_2921_);
return v___x_2926_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesUIntToMono___redArg(lean_object* v_c_2927_, lean_object* v_uintName_2928_, lean_object* v_a_2929_, lean_object* v_a_2930_, lean_object* v_a_2931_, lean_object* v_a_2932_, lean_object* v_a_2933_){
_start:
{
lean_object* v_discr_2935_; lean_object* v_alts_2936_; lean_object* v___x_2938_; uint8_t v_isShared_2939_; uint8_t v_isSharedCheck_3006_; 
v_discr_2935_ = lean_ctor_get(v_c_2927_, 2);
v_alts_2936_ = lean_ctor_get(v_c_2927_, 3);
v_isSharedCheck_3006_ = !lean_is_exclusive(v_c_2927_);
if (v_isSharedCheck_3006_ == 0)
{
lean_object* v_unused_3007_; lean_object* v_unused_3008_; 
v_unused_3007_ = lean_ctor_get(v_c_2927_, 1);
lean_dec(v_unused_3007_);
v_unused_3008_ = lean_ctor_get(v_c_2927_, 0);
lean_dec(v_unused_3008_);
v___x_2938_ = v_c_2927_;
v_isShared_2939_ = v_isSharedCheck_3006_;
goto v_resetjp_2937_;
}
else
{
lean_inc(v_alts_2936_);
lean_inc(v_discr_2935_);
lean_dec(v_c_2927_);
v___x_2938_ = lean_box(0);
v_isShared_2939_ = v_isSharedCheck_3006_;
goto v_resetjp_2937_;
}
v_resetjp_2937_:
{
lean_object* v___x_2940_; lean_object* v___x_2941_; uint8_t v___x_2942_; 
v___x_2940_ = lean_array_get_size(v_alts_2936_);
v___x_2941_ = lean_unsigned_to_nat(1u);
v___x_2942_ = lean_nat_dec_eq(v___x_2940_, v___x_2941_);
if (v___x_2942_ == 0)
{
lean_object* v___x_2943_; lean_object* v___x_2944_; 
lean_del_object(v___x_2938_);
lean_dec_ref(v_alts_2936_);
lean_dec(v_discr_2935_);
lean_dec(v_uintName_2928_);
v___x_2943_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__2, &l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__2_once, _init_l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__2);
v___x_2944_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_2943_, v_a_2929_, v_a_2930_, v_a_2931_, v_a_2932_, v_a_2933_);
return v___x_2944_;
}
else
{
lean_object* v___x_2945_; lean_object* v___x_2946_; lean_object* v___x_2947_; 
v___x_2945_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0, &l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__5___closed__0);
v___x_2946_ = lean_unsigned_to_nat(0u);
v___x_2947_ = lean_array_get(v___x_2945_, v_alts_2936_, v___x_2946_);
lean_dec_ref(v_alts_2936_);
if (lean_obj_tag(v___x_2947_) == 0)
{
lean_object* v_params_2948_; lean_object* v_code_2949_; lean_object* v___x_2951_; uint8_t v_isShared_2952_; uint8_t v_isSharedCheck_3002_; 
v_params_2948_ = lean_ctor_get(v___x_2947_, 1);
v_code_2949_ = lean_ctor_get(v___x_2947_, 2);
v_isSharedCheck_3002_ = !lean_is_exclusive(v___x_2947_);
if (v_isSharedCheck_3002_ == 0)
{
lean_object* v_unused_3003_; 
v_unused_3003_ = lean_ctor_get(v___x_2947_, 0);
lean_dec(v_unused_3003_);
v___x_2951_ = v___x_2947_;
v_isShared_2952_ = v_isSharedCheck_3002_;
goto v_resetjp_2950_;
}
else
{
lean_inc(v_code_2949_);
lean_inc(v_params_2948_);
lean_dec(v___x_2947_);
v___x_2951_ = lean_box(0);
v_isShared_2952_ = v_isSharedCheck_3002_;
goto v_resetjp_2950_;
}
v_resetjp_2950_:
{
uint8_t v___x_2953_; lean_object* v___x_2954_; lean_object* v___x_2955_; 
v___x_2953_ = 0;
v___x_2954_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3, &l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3_once, _init_l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3);
v___x_2955_ = l_Lean_Compiler_LCNF_eraseParams___redArg(v___x_2953_, v_params_2948_, v_a_2931_);
if (lean_obj_tag(v___x_2955_) == 0)
{
lean_object* v___x_2956_; lean_object* v_fvarId_2957_; lean_object* v_binderName_2958_; lean_object* v___x_2959_; lean_object* v___x_2960_; lean_object* v___x_2961_; lean_object* v___x_2962_; lean_object* v___x_2963_; lean_object* v___x_2964_; lean_object* v___x_2965_; lean_object* v___x_2967_; 
lean_dec_ref_known(v___x_2955_, 1);
v___x_2956_ = lean_array_get(v___x_2954_, v_params_2948_, v___x_2946_);
lean_dec_ref(v_params_2948_);
v_fvarId_2957_ = lean_ctor_get(v___x_2956_, 0);
lean_inc(v_fvarId_2957_);
v_binderName_2958_ = lean_ctor_get(v___x_2956_, 1);
lean_inc(v_binderName_2958_);
lean_dec(v___x_2956_);
v___x_2959_ = l_Lean_Compiler_LCNF_anyExpr;
v___x_2960_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__4));
v___x_2961_ = l_Lean_Name_str___override(v_uintName_2928_, v___x_2960_);
v___x_2962_ = lean_box(0);
v___x_2963_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2963_, 0, v_discr_2935_);
v___x_2964_ = lean_mk_empty_array_with_capacity(v___x_2941_);
v___x_2965_ = lean_array_push(v___x_2964_, v___x_2963_);
if (v_isShared_2952_ == 0)
{
lean_ctor_set_tag(v___x_2951_, 3);
lean_ctor_set(v___x_2951_, 2, v___x_2965_);
lean_ctor_set(v___x_2951_, 1, v___x_2962_);
lean_ctor_set(v___x_2951_, 0, v___x_2961_);
v___x_2967_ = v___x_2951_;
goto v_reusejp_2966_;
}
else
{
lean_object* v_reuseFailAlloc_2993_; 
v_reuseFailAlloc_2993_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2993_, 0, v___x_2961_);
lean_ctor_set(v_reuseFailAlloc_2993_, 1, v___x_2962_);
lean_ctor_set(v_reuseFailAlloc_2993_, 2, v___x_2965_);
v___x_2967_ = v_reuseFailAlloc_2993_;
goto v_reusejp_2966_;
}
v_reusejp_2966_:
{
lean_object* v___x_2969_; 
if (v_isShared_2939_ == 0)
{
lean_ctor_set(v___x_2938_, 3, v___x_2967_);
lean_ctor_set(v___x_2938_, 2, v___x_2959_);
lean_ctor_set(v___x_2938_, 1, v_binderName_2958_);
lean_ctor_set(v___x_2938_, 0, v_fvarId_2957_);
v___x_2969_ = v___x_2938_;
goto v_reusejp_2968_;
}
else
{
lean_object* v_reuseFailAlloc_2992_; 
v_reuseFailAlloc_2992_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2992_, 0, v_fvarId_2957_);
lean_ctor_set(v_reuseFailAlloc_2992_, 1, v_binderName_2958_);
lean_ctor_set(v_reuseFailAlloc_2992_, 2, v___x_2959_);
lean_ctor_set(v_reuseFailAlloc_2992_, 3, v___x_2967_);
v___x_2969_ = v_reuseFailAlloc_2992_;
goto v_reusejp_2968_;
}
v_reusejp_2968_:
{
lean_object* v___x_2970_; lean_object* v_lctx_2971_; lean_object* v_nextIdx_2972_; lean_object* v___x_2974_; uint8_t v_isShared_2975_; uint8_t v_isSharedCheck_2991_; 
v___x_2970_ = lean_st_ref_take(v_a_2931_);
v_lctx_2971_ = lean_ctor_get(v___x_2970_, 0);
v_nextIdx_2972_ = lean_ctor_get(v___x_2970_, 1);
v_isSharedCheck_2991_ = !lean_is_exclusive(v___x_2970_);
if (v_isSharedCheck_2991_ == 0)
{
v___x_2974_ = v___x_2970_;
v_isShared_2975_ = v_isSharedCheck_2991_;
goto v_resetjp_2973_;
}
else
{
lean_inc(v_nextIdx_2972_);
lean_inc(v_lctx_2971_);
lean_dec(v___x_2970_);
v___x_2974_ = lean_box(0);
v_isShared_2975_ = v_isSharedCheck_2991_;
goto v_resetjp_2973_;
}
v_resetjp_2973_:
{
lean_object* v___x_2976_; lean_object* v___x_2978_; 
lean_inc_ref(v___x_2969_);
v___x_2976_ = l_Lean_Compiler_LCNF_LCtx_addLetDecl(v___x_2953_, v_lctx_2971_, v___x_2969_);
if (v_isShared_2975_ == 0)
{
lean_ctor_set(v___x_2974_, 0, v___x_2976_);
v___x_2978_ = v___x_2974_;
goto v_reusejp_2977_;
}
else
{
lean_object* v_reuseFailAlloc_2990_; 
v_reuseFailAlloc_2990_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2990_, 0, v___x_2976_);
lean_ctor_set(v_reuseFailAlloc_2990_, 1, v_nextIdx_2972_);
v___x_2978_ = v_reuseFailAlloc_2990_;
goto v_reusejp_2977_;
}
v_reusejp_2977_:
{
lean_object* v___x_2979_; lean_object* v___x_2980_; 
v___x_2979_ = lean_st_ref_put(v_a_2931_, v___x_2978_);
v___x_2980_ = l_Lean_Compiler_LCNF_Code_toMono(v_code_2949_, v_a_2929_, v_a_2930_, v_a_2931_, v_a_2932_, v_a_2933_);
if (lean_obj_tag(v___x_2980_) == 0)
{
lean_object* v_a_2981_; lean_object* v___x_2983_; uint8_t v_isShared_2984_; uint8_t v_isSharedCheck_2989_; 
v_a_2981_ = lean_ctor_get(v___x_2980_, 0);
v_isSharedCheck_2989_ = !lean_is_exclusive(v___x_2980_);
if (v_isSharedCheck_2989_ == 0)
{
v___x_2983_ = v___x_2980_;
v_isShared_2984_ = v_isSharedCheck_2989_;
goto v_resetjp_2982_;
}
else
{
lean_inc(v_a_2981_);
lean_dec(v___x_2980_);
v___x_2983_ = lean_box(0);
v_isShared_2984_ = v_isSharedCheck_2989_;
goto v_resetjp_2982_;
}
v_resetjp_2982_:
{
lean_object* v___x_2985_; lean_object* v___x_2987_; 
v___x_2985_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2985_, 0, v___x_2969_);
lean_ctor_set(v___x_2985_, 1, v_a_2981_);
if (v_isShared_2984_ == 0)
{
lean_ctor_set(v___x_2983_, 0, v___x_2985_);
v___x_2987_ = v___x_2983_;
goto v_reusejp_2986_;
}
else
{
lean_object* v_reuseFailAlloc_2988_; 
v_reuseFailAlloc_2988_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2988_, 0, v___x_2985_);
v___x_2987_ = v_reuseFailAlloc_2988_;
goto v_reusejp_2986_;
}
v_reusejp_2986_:
{
return v___x_2987_;
}
}
}
else
{
lean_dec_ref(v___x_2969_);
return v___x_2980_;
}
}
}
}
}
}
else
{
lean_object* v_a_2994_; lean_object* v___x_2996_; uint8_t v_isShared_2997_; uint8_t v_isSharedCheck_3001_; 
lean_del_object(v___x_2951_);
lean_dec_ref(v_code_2949_);
lean_dec_ref(v_params_2948_);
lean_del_object(v___x_2938_);
lean_dec(v_discr_2935_);
lean_dec(v_uintName_2928_);
v_a_2994_ = lean_ctor_get(v___x_2955_, 0);
v_isSharedCheck_3001_ = !lean_is_exclusive(v___x_2955_);
if (v_isSharedCheck_3001_ == 0)
{
v___x_2996_ = v___x_2955_;
v_isShared_2997_ = v_isSharedCheck_3001_;
goto v_resetjp_2995_;
}
else
{
lean_inc(v_a_2994_);
lean_dec(v___x_2955_);
v___x_2996_ = lean_box(0);
v_isShared_2997_ = v_isSharedCheck_3001_;
goto v_resetjp_2995_;
}
v_resetjp_2995_:
{
lean_object* v___x_2999_; 
if (v_isShared_2997_ == 0)
{
v___x_2999_ = v___x_2996_;
goto v_reusejp_2998_;
}
else
{
lean_object* v_reuseFailAlloc_3000_; 
v_reuseFailAlloc_3000_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3000_, 0, v_a_2994_);
v___x_2999_ = v_reuseFailAlloc_3000_;
goto v_reusejp_2998_;
}
v_reusejp_2998_:
{
return v___x_2999_;
}
}
}
}
}
else
{
lean_object* v___x_3004_; lean_object* v___x_3005_; 
lean_dec(v___x_2947_);
lean_del_object(v___x_2938_);
lean_dec(v_discr_2935_);
lean_dec(v_uintName_2928_);
v___x_3004_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__5, &l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__5_once, _init_l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__5);
v___x_3005_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_3004_, v_a_2929_, v_a_2930_, v_a_2931_, v_a_2932_, v_a_2933_);
return v___x_3005_;
}
}
}
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__1(void){
_start:
{
lean_object* v___x_3009_; lean_object* v___x_3010_; lean_object* v___x_3011_; 
v___x_3009_ = lean_box(0);
v___x_3010_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__0));
v___x_3011_ = l_Lean_mkConst(v___x_3010_, v___x_3009_);
return v___x_3011_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__6(void){
_start:
{
lean_object* v___x_3018_; lean_object* v___x_3019_; lean_object* v___x_3020_; 
v___x_3018_ = lean_box(0);
v___x_3019_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__3));
v___x_3020_ = l_Lean_mkConst(v___x_3019_, v___x_3018_);
return v___x_3020_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__7(void){
_start:
{
lean_object* v___x_3031_; lean_object* v___x_3032_; lean_object* v___x_3033_; 
v___x_3031_ = lean_box(0);
v___x_3032_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__6));
v___x_3033_ = l_Lean_mkConst(v___x_3032_, v___x_3031_);
return v___x_3033_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18(lean_object* v___x_3066_, size_t v_sz_3067_, size_t v_i_3068_, lean_object* v_bs_3069_, lean_object* v___y_3070_, lean_object* v___y_3071_, lean_object* v___y_3072_, lean_object* v___y_3073_, lean_object* v___y_3074_){
_start:
{
uint8_t v___x_3076_; 
v___x_3076_ = lean_usize_dec_lt(v_i_3068_, v_sz_3067_);
if (v___x_3076_ == 0)
{
lean_object* v___x_3077_; 
lean_dec(v___x_3066_);
v___x_3077_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3077_, 0, v_bs_3069_);
return v___x_3077_;
}
else
{
lean_object* v_v_3078_; lean_object* v___x_3079_; lean_object* v_bs_x27_3080_; lean_object* v_a_3082_; 
v_v_3078_ = lean_array_uget(v_bs_3069_, v_i_3068_);
v___x_3079_ = lean_unsigned_to_nat(0u);
v_bs_x27_3080_ = lean_array_uset(v_bs_3069_, v_i_3068_, v___x_3079_);
if (lean_obj_tag(v_v_3078_) == 0)
{
lean_object* v_ctorName_3087_; lean_object* v_params_3088_; lean_object* v_code_3089_; lean_object* v___x_3091_; uint8_t v_isShared_3092_; uint8_t v_isSharedCheck_3216_; 
v_ctorName_3087_ = lean_ctor_get(v_v_3078_, 0);
v_params_3088_ = lean_ctor_get(v_v_3078_, 1);
v_code_3089_ = lean_ctor_get(v_v_3078_, 2);
v_isSharedCheck_3216_ = !lean_is_exclusive(v_v_3078_);
if (v_isSharedCheck_3216_ == 0)
{
v___x_3091_ = v_v_3078_;
v_isShared_3092_ = v_isSharedCheck_3216_;
goto v_resetjp_3090_;
}
else
{
lean_inc(v_code_3089_);
lean_inc(v_params_3088_);
lean_inc(v_ctorName_3087_);
lean_dec(v_v_3078_);
v___x_3091_ = lean_box(0);
v_isShared_3092_ = v_isSharedCheck_3216_;
goto v_resetjp_3090_;
}
v_resetjp_3090_:
{
uint8_t v___x_3093_; lean_object* v___x_3094_; lean_object* v___x_3095_; lean_object* v___x_3096_; lean_object* v___x_3097_; 
v___x_3093_ = 0;
v___x_3094_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3, &l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3_once, _init_l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3);
v___x_3095_ = lean_box(0);
v___x_3096_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__1, &l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__1);
v___x_3097_ = l_Lean_Compiler_LCNF_eraseParams___redArg(v___x_3093_, v_params_3088_, v___y_3072_);
if (lean_obj_tag(v___x_3097_) == 0)
{
lean_object* v___x_3098_; lean_object* v___x_3099_; uint8_t v___x_3100_; 
lean_dec_ref_known(v___x_3097_, 1);
v___x_3098_ = lean_array_get(v___x_3094_, v_params_3088_, v___x_3079_);
lean_dec_ref(v_params_3088_);
v___x_3099_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__1));
v___x_3100_ = lean_name_eq(v_ctorName_3087_, v___x_3099_);
lean_dec(v_ctorName_3087_);
if (v___x_3100_ == 0)
{
lean_object* v_fvarId_3101_; lean_object* v_binderName_3102_; lean_object* v___x_3103_; lean_object* v___x_3104_; lean_object* v___x_3105_; lean_object* v___x_3106_; lean_object* v___x_3107_; lean_object* v___x_3108_; lean_object* v___x_3109_; lean_object* v_lctx_3110_; lean_object* v_nextIdx_3111_; lean_object* v___x_3113_; uint8_t v_isShared_3114_; uint8_t v_isSharedCheck_3136_; 
v_fvarId_3101_ = lean_ctor_get(v___x_3098_, 0);
lean_inc(v_fvarId_3101_);
v_binderName_3102_ = lean_ctor_get(v___x_3098_, 1);
lean_inc(v_binderName_3102_);
lean_dec(v___x_3098_);
v___x_3103_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__3));
v___x_3104_ = lean_unsigned_to_nat(1u);
v___x_3105_ = lean_mk_empty_array_with_capacity(v___x_3104_);
lean_inc(v___x_3066_);
v___x_3106_ = lean_array_push(v___x_3105_, v___x_3066_);
v___x_3107_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_3107_, 0, v___x_3103_);
lean_ctor_set(v___x_3107_, 1, v___x_3095_);
lean_ctor_set(v___x_3107_, 2, v___x_3106_);
v___x_3108_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3108_, 0, v_fvarId_3101_);
lean_ctor_set(v___x_3108_, 1, v_binderName_3102_);
lean_ctor_set(v___x_3108_, 2, v___x_3096_);
lean_ctor_set(v___x_3108_, 3, v___x_3107_);
v___x_3109_ = lean_st_ref_take(v___y_3072_);
v_lctx_3110_ = lean_ctor_get(v___x_3109_, 0);
v_nextIdx_3111_ = lean_ctor_get(v___x_3109_, 1);
v_isSharedCheck_3136_ = !lean_is_exclusive(v___x_3109_);
if (v_isSharedCheck_3136_ == 0)
{
v___x_3113_ = v___x_3109_;
v_isShared_3114_ = v_isSharedCheck_3136_;
goto v_resetjp_3112_;
}
else
{
lean_inc(v_nextIdx_3111_);
lean_inc(v_lctx_3110_);
lean_dec(v___x_3109_);
v___x_3113_ = lean_box(0);
v_isShared_3114_ = v_isSharedCheck_3136_;
goto v_resetjp_3112_;
}
v_resetjp_3112_:
{
lean_object* v___x_3115_; lean_object* v___x_3117_; 
lean_inc_ref(v___x_3108_);
v___x_3115_ = l_Lean_Compiler_LCNF_LCtx_addLetDecl(v___x_3093_, v_lctx_3110_, v___x_3108_);
if (v_isShared_3114_ == 0)
{
lean_ctor_set(v___x_3113_, 0, v___x_3115_);
v___x_3117_ = v___x_3113_;
goto v_reusejp_3116_;
}
else
{
lean_object* v_reuseFailAlloc_3135_; 
v_reuseFailAlloc_3135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3135_, 0, v___x_3115_);
lean_ctor_set(v_reuseFailAlloc_3135_, 1, v_nextIdx_3111_);
v___x_3117_ = v_reuseFailAlloc_3135_;
goto v_reusejp_3116_;
}
v_reusejp_3116_:
{
lean_object* v___x_3118_; lean_object* v___x_3119_; 
v___x_3118_ = lean_st_ref_put(v___y_3072_, v___x_3117_);
v___x_3119_ = l_Lean_Compiler_LCNF_Code_toMono(v_code_3089_, v___y_3070_, v___y_3071_, v___y_3072_, v___y_3073_, v___y_3074_);
if (lean_obj_tag(v___x_3119_) == 0)
{
lean_object* v_a_3120_; lean_object* v___x_3121_; lean_object* v___x_3122_; lean_object* v___x_3123_; lean_object* v___x_3125_; 
v_a_3120_ = lean_ctor_get(v___x_3119_, 0);
lean_inc(v_a_3120_);
lean_dec_ref_known(v___x_3119_, 1);
v___x_3121_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__10));
v___x_3122_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__2));
v___x_3123_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3123_, 0, v___x_3108_);
lean_ctor_set(v___x_3123_, 1, v_a_3120_);
if (v_isShared_3092_ == 0)
{
lean_ctor_set(v___x_3091_, 2, v___x_3123_);
lean_ctor_set(v___x_3091_, 1, v___x_3122_);
lean_ctor_set(v___x_3091_, 0, v___x_3121_);
v___x_3125_ = v___x_3091_;
goto v_reusejp_3124_;
}
else
{
lean_object* v_reuseFailAlloc_3126_; 
v_reuseFailAlloc_3126_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3126_, 0, v___x_3121_);
lean_ctor_set(v_reuseFailAlloc_3126_, 1, v___x_3122_);
lean_ctor_set(v_reuseFailAlloc_3126_, 2, v___x_3123_);
v___x_3125_ = v_reuseFailAlloc_3126_;
goto v_reusejp_3124_;
}
v_reusejp_3124_:
{
v_a_3082_ = v___x_3125_;
goto v___jp_3081_;
}
}
else
{
lean_object* v_a_3127_; lean_object* v___x_3129_; uint8_t v_isShared_3130_; uint8_t v_isSharedCheck_3134_; 
lean_dec_ref_known(v___x_3108_, 4);
lean_del_object(v___x_3091_);
lean_dec_ref(v_bs_x27_3080_);
lean_dec(v___x_3066_);
v_a_3127_ = lean_ctor_get(v___x_3119_, 0);
v_isSharedCheck_3134_ = !lean_is_exclusive(v___x_3119_);
if (v_isSharedCheck_3134_ == 0)
{
v___x_3129_ = v___x_3119_;
v_isShared_3130_ = v_isSharedCheck_3134_;
goto v_resetjp_3128_;
}
else
{
lean_inc(v_a_3127_);
lean_dec(v___x_3119_);
v___x_3129_ = lean_box(0);
v_isShared_3130_ = v_isSharedCheck_3134_;
goto v_resetjp_3128_;
}
v_resetjp_3128_:
{
lean_object* v___x_3132_; 
if (v_isShared_3130_ == 0)
{
v___x_3132_ = v___x_3129_;
goto v_reusejp_3131_;
}
else
{
lean_object* v_reuseFailAlloc_3133_; 
v_reuseFailAlloc_3133_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3133_, 0, v_a_3127_);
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
}
else
{
lean_object* v___x_3137_; lean_object* v___x_3138_; lean_object* v___x_3139_; lean_object* v___x_3140_; lean_object* v___x_3141_; lean_object* v___x_3142_; lean_object* v___x_3143_; 
v___x_3137_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__5));
v___x_3138_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___closed__3));
v___x_3139_ = lean_unsigned_to_nat(1u);
v___x_3140_ = lean_mk_empty_array_with_capacity(v___x_3139_);
lean_inc(v___x_3066_);
v___x_3141_ = lean_array_push(v___x_3140_, v___x_3066_);
v___x_3142_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_3142_, 0, v___x_3138_);
lean_ctor_set(v___x_3142_, 1, v___x_3095_);
lean_ctor_set(v___x_3142_, 2, v___x_3141_);
v___x_3143_ = l_Lean_Compiler_LCNF_mkLetDecl(v___x_3093_, v___x_3137_, v___x_3096_, v___x_3142_, v___y_3071_, v___y_3072_, v___y_3073_, v___y_3074_);
if (lean_obj_tag(v___x_3143_) == 0)
{
lean_object* v_a_3144_; lean_object* v___x_3145_; lean_object* v___x_3146_; lean_object* v___x_3147_; 
v_a_3144_ = lean_ctor_get(v___x_3143_, 0);
lean_inc(v_a_3144_);
lean_dec_ref_known(v___x_3143_, 1);
v___x_3145_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__4));
v___x_3146_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__6));
v___x_3147_ = l_Lean_Compiler_LCNF_mkLetDecl(v___x_3093_, v___x_3145_, v___x_3096_, v___x_3146_, v___y_3071_, v___y_3072_, v___y_3073_, v___y_3074_);
if (lean_obj_tag(v___x_3147_) == 0)
{
lean_object* v_a_3148_; lean_object* v_fvarId_3149_; lean_object* v_binderName_3150_; lean_object* v_fvarId_3151_; lean_object* v_fvarId_3152_; lean_object* v___x_3153_; lean_object* v___x_3154_; lean_object* v___x_3155_; lean_object* v___x_3156_; lean_object* v___x_3157_; lean_object* v___x_3158_; lean_object* v___x_3159_; lean_object* v___x_3160_; lean_object* v___x_3161_; lean_object* v___x_3162_; lean_object* v_lctx_3163_; lean_object* v_nextIdx_3164_; lean_object* v___x_3166_; uint8_t v_isShared_3167_; uint8_t v_isSharedCheck_3191_; 
v_a_3148_ = lean_ctor_get(v___x_3147_, 0);
lean_inc(v_a_3148_);
lean_dec_ref_known(v___x_3147_, 1);
v_fvarId_3149_ = lean_ctor_get(v___x_3098_, 0);
lean_inc(v_fvarId_3149_);
v_binderName_3150_ = lean_ctor_get(v___x_3098_, 1);
lean_inc(v_binderName_3150_);
lean_dec(v___x_3098_);
v_fvarId_3151_ = lean_ctor_get(v_a_3144_, 0);
v_fvarId_3152_ = lean_ctor_get(v_a_3148_, 0);
v___x_3153_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__8));
lean_inc(v_fvarId_3151_);
v___x_3154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3154_, 0, v_fvarId_3151_);
lean_inc(v_fvarId_3152_);
v___x_3155_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3155_, 0, v_fvarId_3152_);
v___x_3156_ = lean_unsigned_to_nat(2u);
v___x_3157_ = lean_mk_empty_array_with_capacity(v___x_3156_);
v___x_3158_ = lean_array_push(v___x_3157_, v___x_3154_);
v___x_3159_ = lean_array_push(v___x_3158_, v___x_3155_);
v___x_3160_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_3160_, 0, v___x_3153_);
lean_ctor_set(v___x_3160_, 1, v___x_3095_);
lean_ctor_set(v___x_3160_, 2, v___x_3159_);
v___x_3161_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3161_, 0, v_fvarId_3149_);
lean_ctor_set(v___x_3161_, 1, v_binderName_3150_);
lean_ctor_set(v___x_3161_, 2, v___x_3096_);
lean_ctor_set(v___x_3161_, 3, v___x_3160_);
v___x_3162_ = lean_st_ref_take(v___y_3072_);
v_lctx_3163_ = lean_ctor_get(v___x_3162_, 0);
v_nextIdx_3164_ = lean_ctor_get(v___x_3162_, 1);
v_isSharedCheck_3191_ = !lean_is_exclusive(v___x_3162_);
if (v_isSharedCheck_3191_ == 0)
{
v___x_3166_ = v___x_3162_;
v_isShared_3167_ = v_isSharedCheck_3191_;
goto v_resetjp_3165_;
}
else
{
lean_inc(v_nextIdx_3164_);
lean_inc(v_lctx_3163_);
lean_dec(v___x_3162_);
v___x_3166_ = lean_box(0);
v_isShared_3167_ = v_isSharedCheck_3191_;
goto v_resetjp_3165_;
}
v_resetjp_3165_:
{
lean_object* v___x_3168_; lean_object* v___x_3170_; 
lean_inc_ref(v___x_3161_);
v___x_3168_ = l_Lean_Compiler_LCNF_LCtx_addLetDecl(v___x_3093_, v_lctx_3163_, v___x_3161_);
if (v_isShared_3167_ == 0)
{
lean_ctor_set(v___x_3166_, 0, v___x_3168_);
v___x_3170_ = v___x_3166_;
goto v_reusejp_3169_;
}
else
{
lean_object* v_reuseFailAlloc_3190_; 
v_reuseFailAlloc_3190_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3190_, 0, v___x_3168_);
lean_ctor_set(v_reuseFailAlloc_3190_, 1, v_nextIdx_3164_);
v___x_3170_ = v_reuseFailAlloc_3190_;
goto v_reusejp_3169_;
}
v_reusejp_3169_:
{
lean_object* v___x_3171_; lean_object* v___x_3172_; 
v___x_3171_ = lean_st_ref_put(v___y_3072_, v___x_3170_);
v___x_3172_ = l_Lean_Compiler_LCNF_Code_toMono(v_code_3089_, v___y_3070_, v___y_3071_, v___y_3072_, v___y_3073_, v___y_3074_);
if (lean_obj_tag(v___x_3172_) == 0)
{
lean_object* v_a_3173_; lean_object* v___x_3174_; lean_object* v___x_3175_; lean_object* v___x_3176_; lean_object* v___x_3177_; lean_object* v___x_3178_; lean_object* v___x_3180_; 
v_a_3173_ = lean_ctor_get(v___x_3172_, 0);
lean_inc(v_a_3173_);
lean_dec_ref_known(v___x_3172_, 1);
v___x_3174_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__1));
v___x_3175_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__2));
v___x_3176_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3176_, 0, v___x_3161_);
lean_ctor_set(v___x_3176_, 1, v_a_3173_);
v___x_3177_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3177_, 0, v_a_3148_);
lean_ctor_set(v___x_3177_, 1, v___x_3176_);
v___x_3178_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3178_, 0, v_a_3144_);
lean_ctor_set(v___x_3178_, 1, v___x_3177_);
if (v_isShared_3092_ == 0)
{
lean_ctor_set(v___x_3091_, 2, v___x_3178_);
lean_ctor_set(v___x_3091_, 1, v___x_3175_);
lean_ctor_set(v___x_3091_, 0, v___x_3174_);
v___x_3180_ = v___x_3091_;
goto v_reusejp_3179_;
}
else
{
lean_object* v_reuseFailAlloc_3181_; 
v_reuseFailAlloc_3181_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3181_, 0, v___x_3174_);
lean_ctor_set(v_reuseFailAlloc_3181_, 1, v___x_3175_);
lean_ctor_set(v_reuseFailAlloc_3181_, 2, v___x_3178_);
v___x_3180_ = v_reuseFailAlloc_3181_;
goto v_reusejp_3179_;
}
v_reusejp_3179_:
{
v_a_3082_ = v___x_3180_;
goto v___jp_3081_;
}
}
else
{
lean_object* v_a_3182_; lean_object* v___x_3184_; uint8_t v_isShared_3185_; uint8_t v_isSharedCheck_3189_; 
lean_dec_ref_known(v___x_3161_, 4);
lean_dec(v_a_3148_);
lean_dec(v_a_3144_);
lean_del_object(v___x_3091_);
lean_dec_ref(v_bs_x27_3080_);
lean_dec(v___x_3066_);
v_a_3182_ = lean_ctor_get(v___x_3172_, 0);
v_isSharedCheck_3189_ = !lean_is_exclusive(v___x_3172_);
if (v_isSharedCheck_3189_ == 0)
{
v___x_3184_ = v___x_3172_;
v_isShared_3185_ = v_isSharedCheck_3189_;
goto v_resetjp_3183_;
}
else
{
lean_inc(v_a_3182_);
lean_dec(v___x_3172_);
v___x_3184_ = lean_box(0);
v_isShared_3185_ = v_isSharedCheck_3189_;
goto v_resetjp_3183_;
}
v_resetjp_3183_:
{
lean_object* v___x_3187_; 
if (v_isShared_3185_ == 0)
{
v___x_3187_ = v___x_3184_;
goto v_reusejp_3186_;
}
else
{
lean_object* v_reuseFailAlloc_3188_; 
v_reuseFailAlloc_3188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3188_, 0, v_a_3182_);
v___x_3187_ = v_reuseFailAlloc_3188_;
goto v_reusejp_3186_;
}
v_reusejp_3186_:
{
return v___x_3187_;
}
}
}
}
}
}
else
{
lean_object* v_a_3192_; lean_object* v___x_3194_; uint8_t v_isShared_3195_; uint8_t v_isSharedCheck_3199_; 
lean_dec(v_a_3144_);
lean_dec(v___x_3098_);
lean_del_object(v___x_3091_);
lean_dec_ref(v_code_3089_);
lean_dec_ref(v_bs_x27_3080_);
lean_dec(v___x_3066_);
v_a_3192_ = lean_ctor_get(v___x_3147_, 0);
v_isSharedCheck_3199_ = !lean_is_exclusive(v___x_3147_);
if (v_isSharedCheck_3199_ == 0)
{
v___x_3194_ = v___x_3147_;
v_isShared_3195_ = v_isSharedCheck_3199_;
goto v_resetjp_3193_;
}
else
{
lean_inc(v_a_3192_);
lean_dec(v___x_3147_);
v___x_3194_ = lean_box(0);
v_isShared_3195_ = v_isSharedCheck_3199_;
goto v_resetjp_3193_;
}
v_resetjp_3193_:
{
lean_object* v___x_3197_; 
if (v_isShared_3195_ == 0)
{
v___x_3197_ = v___x_3194_;
goto v_reusejp_3196_;
}
else
{
lean_object* v_reuseFailAlloc_3198_; 
v_reuseFailAlloc_3198_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3198_, 0, v_a_3192_);
v___x_3197_ = v_reuseFailAlloc_3198_;
goto v_reusejp_3196_;
}
v_reusejp_3196_:
{
return v___x_3197_;
}
}
}
}
else
{
lean_object* v_a_3200_; lean_object* v___x_3202_; uint8_t v_isShared_3203_; uint8_t v_isSharedCheck_3207_; 
lean_dec(v___x_3098_);
lean_del_object(v___x_3091_);
lean_dec_ref(v_code_3089_);
lean_dec_ref(v_bs_x27_3080_);
lean_dec(v___x_3066_);
v_a_3200_ = lean_ctor_get(v___x_3143_, 0);
v_isSharedCheck_3207_ = !lean_is_exclusive(v___x_3143_);
if (v_isSharedCheck_3207_ == 0)
{
v___x_3202_ = v___x_3143_;
v_isShared_3203_ = v_isSharedCheck_3207_;
goto v_resetjp_3201_;
}
else
{
lean_inc(v_a_3200_);
lean_dec(v___x_3143_);
v___x_3202_ = lean_box(0);
v_isShared_3203_ = v_isSharedCheck_3207_;
goto v_resetjp_3201_;
}
v_resetjp_3201_:
{
lean_object* v___x_3205_; 
if (v_isShared_3203_ == 0)
{
v___x_3205_ = v___x_3202_;
goto v_reusejp_3204_;
}
else
{
lean_object* v_reuseFailAlloc_3206_; 
v_reuseFailAlloc_3206_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3206_, 0, v_a_3200_);
v___x_3205_ = v_reuseFailAlloc_3206_;
goto v_reusejp_3204_;
}
v_reusejp_3204_:
{
return v___x_3205_;
}
}
}
}
}
else
{
lean_object* v_a_3208_; lean_object* v___x_3210_; uint8_t v_isShared_3211_; uint8_t v_isSharedCheck_3215_; 
lean_del_object(v___x_3091_);
lean_dec_ref(v_code_3089_);
lean_dec_ref(v_params_3088_);
lean_dec(v_ctorName_3087_);
lean_dec_ref(v_bs_x27_3080_);
lean_dec(v___x_3066_);
v_a_3208_ = lean_ctor_get(v___x_3097_, 0);
v_isSharedCheck_3215_ = !lean_is_exclusive(v___x_3097_);
if (v_isSharedCheck_3215_ == 0)
{
v___x_3210_ = v___x_3097_;
v_isShared_3211_ = v_isSharedCheck_3215_;
goto v_resetjp_3209_;
}
else
{
lean_inc(v_a_3208_);
lean_dec(v___x_3097_);
v___x_3210_ = lean_box(0);
v_isShared_3211_ = v_isSharedCheck_3215_;
goto v_resetjp_3209_;
}
v_resetjp_3209_:
{
lean_object* v___x_3213_; 
if (v_isShared_3211_ == 0)
{
v___x_3213_ = v___x_3210_;
goto v_reusejp_3212_;
}
else
{
lean_object* v_reuseFailAlloc_3214_; 
v_reuseFailAlloc_3214_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3214_, 0, v_a_3208_);
v___x_3213_ = v_reuseFailAlloc_3214_;
goto v_reusejp_3212_;
}
v_reusejp_3212_:
{
return v___x_3213_;
}
}
}
}
}
else
{
lean_object* v_code_3217_; lean_object* v___x_3218_; 
v_code_3217_ = lean_ctor_get(v_v_3078_, 0);
lean_inc_ref(v_code_3217_);
v___x_3218_ = l_Lean_Compiler_LCNF_Code_toMono(v_code_3217_, v___y_3070_, v___y_3071_, v___y_3072_, v___y_3073_, v___y_3074_);
if (lean_obj_tag(v___x_3218_) == 0)
{
lean_object* v_a_3219_; lean_object* v___x_3220_; 
v_a_3219_ = lean_ctor_get(v___x_3218_, 0);
lean_inc(v_a_3219_);
lean_dec_ref_known(v___x_3218_, 1);
v___x_3220_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_v_3078_, v_a_3219_);
v_a_3082_ = v___x_3220_;
goto v___jp_3081_;
}
else
{
lean_object* v_a_3221_; lean_object* v___x_3223_; uint8_t v_isShared_3224_; uint8_t v_isSharedCheck_3228_; 
lean_dec_ref_known(v_v_3078_, 1);
lean_dec_ref(v_bs_x27_3080_);
lean_dec(v___x_3066_);
v_a_3221_ = lean_ctor_get(v___x_3218_, 0);
v_isSharedCheck_3228_ = !lean_is_exclusive(v___x_3218_);
if (v_isSharedCheck_3228_ == 0)
{
v___x_3223_ = v___x_3218_;
v_isShared_3224_ = v_isSharedCheck_3228_;
goto v_resetjp_3222_;
}
else
{
lean_inc(v_a_3221_);
lean_dec(v___x_3218_);
v___x_3223_ = lean_box(0);
v_isShared_3224_ = v_isSharedCheck_3228_;
goto v_resetjp_3222_;
}
v_resetjp_3222_:
{
lean_object* v___x_3226_; 
if (v_isShared_3224_ == 0)
{
v___x_3226_ = v___x_3223_;
goto v_reusejp_3225_;
}
else
{
lean_object* v_reuseFailAlloc_3227_; 
v_reuseFailAlloc_3227_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3227_, 0, v_a_3221_);
v___x_3226_ = v_reuseFailAlloc_3227_;
goto v_reusejp_3225_;
}
v_reusejp_3225_:
{
return v___x_3226_;
}
}
}
}
v___jp_3081_:
{
size_t v___x_3083_; size_t v___x_3084_; lean_object* v___x_3085_; 
v___x_3083_ = ((size_t)1ULL);
v___x_3084_ = lean_usize_add(v_i_3068_, v___x_3083_);
v___x_3085_ = lean_array_uset(v_bs_x27_3080_, v_i_3068_, v_a_3082_);
v_i_3068_ = v___x_3084_;
v_bs_3069_ = v___x_3085_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesIntToMono___redArg(lean_object* v_c_3229_, lean_object* v_a_3230_, lean_object* v_a_3231_, lean_object* v_a_3232_, lean_object* v_a_3233_, lean_object* v_a_3234_){
_start:
{
lean_object* v_resultType_3236_; lean_object* v_discr_3237_; lean_object* v_alts_3238_; lean_object* v___x_3240_; uint8_t v_isShared_3241_; uint8_t v_isSharedCheck_3335_; 
v_resultType_3236_ = lean_ctor_get(v_c_3229_, 1);
v_discr_3237_ = lean_ctor_get(v_c_3229_, 2);
v_alts_3238_ = lean_ctor_get(v_c_3229_, 3);
v_isSharedCheck_3335_ = !lean_is_exclusive(v_c_3229_);
if (v_isSharedCheck_3335_ == 0)
{
lean_object* v_unused_3336_; 
v_unused_3336_ = lean_ctor_get(v_c_3229_, 0);
lean_dec(v_unused_3336_);
v___x_3240_ = v_c_3229_;
v_isShared_3241_ = v_isSharedCheck_3335_;
goto v_resetjp_3239_;
}
else
{
lean_inc(v_alts_3238_);
lean_inc(v_discr_3237_);
lean_inc(v_resultType_3236_);
lean_dec(v_c_3229_);
v___x_3240_ = lean_box(0);
v_isShared_3241_ = v_isSharedCheck_3335_;
goto v_resetjp_3239_;
}
v_resetjp_3239_:
{
uint8_t v___x_3242_; lean_object* v___x_3243_; 
v___x_3242_ = 0;
v___x_3243_ = l_Lean_Compiler_LCNF_toMonoType(v_resultType_3236_, v_a_3233_, v_a_3234_);
if (lean_obj_tag(v___x_3243_) == 0)
{
lean_object* v_a_3244_; lean_object* v___x_3245_; lean_object* v___x_3246_; lean_object* v___x_3247_; lean_object* v___x_3248_; lean_object* v___x_3249_; 
v_a_3244_ = lean_ctor_get(v___x_3243_, 0);
lean_inc(v_a_3244_);
lean_dec_ref_known(v___x_3243_, 1);
v___x_3245_ = lean_box(0);
v___x_3246_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__1, &l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__1);
v___x_3247_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__1));
v___x_3248_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__15));
v___x_3249_ = l_Lean_Compiler_LCNF_mkLetDecl(v___x_3242_, v___x_3247_, v___x_3246_, v___x_3248_, v_a_3231_, v_a_3232_, v_a_3233_, v_a_3234_);
if (lean_obj_tag(v___x_3249_) == 0)
{
lean_object* v_a_3250_; lean_object* v_fvarId_3251_; lean_object* v___x_3252_; lean_object* v___x_3253_; lean_object* v___x_3254_; lean_object* v___x_3255_; lean_object* v___x_3256_; lean_object* v___x_3257_; lean_object* v___x_3258_; lean_object* v___x_3259_; lean_object* v___x_3260_; 
v_a_3250_ = lean_ctor_get(v___x_3249_, 0);
lean_inc(v_a_3250_);
lean_dec_ref_known(v___x_3249_, 1);
v_fvarId_3251_ = lean_ctor_get(v_a_3250_, 0);
v___x_3252_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__5));
v___x_3253_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__6, &l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__6_once, _init_l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__6);
v___x_3254_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__8));
lean_inc(v_fvarId_3251_);
v___x_3255_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3255_, 0, v_fvarId_3251_);
v___x_3256_ = lean_unsigned_to_nat(1u);
v___x_3257_ = lean_mk_empty_array_with_capacity(v___x_3256_);
v___x_3258_ = lean_array_push(v___x_3257_, v___x_3255_);
v___x_3259_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_3259_, 0, v___x_3254_);
lean_ctor_set(v___x_3259_, 1, v___x_3245_);
lean_ctor_set(v___x_3259_, 2, v___x_3258_);
v___x_3260_ = l_Lean_Compiler_LCNF_mkLetDecl(v___x_3242_, v___x_3252_, v___x_3253_, v___x_3259_, v_a_3231_, v_a_3232_, v_a_3233_, v_a_3234_);
if (lean_obj_tag(v___x_3260_) == 0)
{
lean_object* v_a_3261_; lean_object* v_fvarId_3262_; lean_object* v___x_3263_; lean_object* v___x_3264_; lean_object* v___x_3265_; lean_object* v___x_3266_; lean_object* v___x_3267_; lean_object* v___x_3268_; lean_object* v___x_3269_; lean_object* v___x_3270_; lean_object* v___x_3271_; lean_object* v___x_3272_; lean_object* v___x_3273_; lean_object* v___x_3274_; 
v_a_3261_ = lean_ctor_get(v___x_3260_, 0);
lean_inc(v_a_3261_);
lean_dec_ref_known(v___x_3260_, 1);
v_fvarId_3262_ = lean_ctor_get(v_a_3261_, 0);
v___x_3263_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__10));
v___x_3264_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__6));
v___x_3265_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__7, &l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__7_once, _init_l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__7);
v___x_3266_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__12));
v___x_3267_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3267_, 0, v_discr_3237_);
lean_inc(v_fvarId_3262_);
v___x_3268_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3268_, 0, v_fvarId_3262_);
v___x_3269_ = lean_unsigned_to_nat(2u);
v___x_3270_ = lean_mk_empty_array_with_capacity(v___x_3269_);
lean_inc_ref(v___x_3267_);
v___x_3271_ = lean_array_push(v___x_3270_, v___x_3267_);
v___x_3272_ = lean_array_push(v___x_3271_, v___x_3268_);
v___x_3273_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_3273_, 0, v___x_3266_);
lean_ctor_set(v___x_3273_, 1, v___x_3245_);
lean_ctor_set(v___x_3273_, 2, v___x_3272_);
v___x_3274_ = l_Lean_Compiler_LCNF_mkLetDecl(v___x_3242_, v___x_3263_, v___x_3265_, v___x_3273_, v_a_3231_, v_a_3232_, v_a_3233_, v_a_3234_);
if (lean_obj_tag(v___x_3274_) == 0)
{
lean_object* v_a_3275_; size_t v_sz_3276_; size_t v___x_3277_; lean_object* v___x_3278_; 
v_a_3275_ = lean_ctor_get(v___x_3274_, 0);
lean_inc(v_a_3275_);
lean_dec_ref_known(v___x_3274_, 1);
v_sz_3276_ = lean_array_size(v_alts_3238_);
v___x_3277_ = ((size_t)0ULL);
v___x_3278_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18(v___x_3267_, v_sz_3276_, v___x_3277_, v_alts_3238_, v_a_3230_, v_a_3231_, v_a_3232_, v_a_3233_, v_a_3234_);
if (lean_obj_tag(v___x_3278_) == 0)
{
lean_object* v_a_3279_; lean_object* v___x_3281_; uint8_t v_isShared_3282_; uint8_t v_isSharedCheck_3294_; 
v_a_3279_ = lean_ctor_get(v___x_3278_, 0);
v_isSharedCheck_3294_ = !lean_is_exclusive(v___x_3278_);
if (v_isSharedCheck_3294_ == 0)
{
v___x_3281_ = v___x_3278_;
v_isShared_3282_ = v_isSharedCheck_3294_;
goto v_resetjp_3280_;
}
else
{
lean_inc(v_a_3279_);
lean_dec(v___x_3278_);
v___x_3281_ = lean_box(0);
v_isShared_3282_ = v_isSharedCheck_3294_;
goto v_resetjp_3280_;
}
v_resetjp_3280_:
{
lean_object* v_fvarId_3283_; lean_object* v___x_3285_; 
v_fvarId_3283_ = lean_ctor_get(v_a_3275_, 0);
lean_inc(v_fvarId_3283_);
if (v_isShared_3241_ == 0)
{
lean_ctor_set(v___x_3240_, 3, v_a_3279_);
lean_ctor_set(v___x_3240_, 2, v_fvarId_3283_);
lean_ctor_set(v___x_3240_, 1, v_a_3244_);
lean_ctor_set(v___x_3240_, 0, v___x_3264_);
v___x_3285_ = v___x_3240_;
goto v_reusejp_3284_;
}
else
{
lean_object* v_reuseFailAlloc_3293_; 
v_reuseFailAlloc_3293_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3293_, 0, v___x_3264_);
lean_ctor_set(v_reuseFailAlloc_3293_, 1, v_a_3244_);
lean_ctor_set(v_reuseFailAlloc_3293_, 2, v_fvarId_3283_);
lean_ctor_set(v_reuseFailAlloc_3293_, 3, v_a_3279_);
v___x_3285_ = v_reuseFailAlloc_3293_;
goto v_reusejp_3284_;
}
v_reusejp_3284_:
{
lean_object* v___x_3286_; lean_object* v___x_3287_; lean_object* v___x_3288_; lean_object* v___x_3289_; lean_object* v___x_3291_; 
v___x_3286_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_3286_, 0, v___x_3285_);
v___x_3287_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3287_, 0, v_a_3275_);
lean_ctor_set(v___x_3287_, 1, v___x_3286_);
v___x_3288_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3288_, 0, v_a_3261_);
lean_ctor_set(v___x_3288_, 1, v___x_3287_);
v___x_3289_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3289_, 0, v_a_3250_);
lean_ctor_set(v___x_3289_, 1, v___x_3288_);
if (v_isShared_3282_ == 0)
{
lean_ctor_set(v___x_3281_, 0, v___x_3289_);
v___x_3291_ = v___x_3281_;
goto v_reusejp_3290_;
}
else
{
lean_object* v_reuseFailAlloc_3292_; 
v_reuseFailAlloc_3292_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3292_, 0, v___x_3289_);
v___x_3291_ = v_reuseFailAlloc_3292_;
goto v_reusejp_3290_;
}
v_reusejp_3290_:
{
return v___x_3291_;
}
}
}
}
else
{
lean_object* v_a_3295_; lean_object* v___x_3297_; uint8_t v_isShared_3298_; uint8_t v_isSharedCheck_3302_; 
lean_dec(v_a_3275_);
lean_dec(v_a_3261_);
lean_dec(v_a_3250_);
lean_dec(v_a_3244_);
lean_del_object(v___x_3240_);
v_a_3295_ = lean_ctor_get(v___x_3278_, 0);
v_isSharedCheck_3302_ = !lean_is_exclusive(v___x_3278_);
if (v_isSharedCheck_3302_ == 0)
{
v___x_3297_ = v___x_3278_;
v_isShared_3298_ = v_isSharedCheck_3302_;
goto v_resetjp_3296_;
}
else
{
lean_inc(v_a_3295_);
lean_dec(v___x_3278_);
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
else
{
lean_object* v_a_3303_; lean_object* v___x_3305_; uint8_t v_isShared_3306_; uint8_t v_isSharedCheck_3310_; 
lean_dec_ref_known(v___x_3267_, 1);
lean_dec(v_a_3261_);
lean_dec(v_a_3250_);
lean_dec(v_a_3244_);
lean_del_object(v___x_3240_);
lean_dec_ref(v_alts_3238_);
v_a_3303_ = lean_ctor_get(v___x_3274_, 0);
v_isSharedCheck_3310_ = !lean_is_exclusive(v___x_3274_);
if (v_isSharedCheck_3310_ == 0)
{
v___x_3305_ = v___x_3274_;
v_isShared_3306_ = v_isSharedCheck_3310_;
goto v_resetjp_3304_;
}
else
{
lean_inc(v_a_3303_);
lean_dec(v___x_3274_);
v___x_3305_ = lean_box(0);
v_isShared_3306_ = v_isSharedCheck_3310_;
goto v_resetjp_3304_;
}
v_resetjp_3304_:
{
lean_object* v___x_3308_; 
if (v_isShared_3306_ == 0)
{
v___x_3308_ = v___x_3305_;
goto v_reusejp_3307_;
}
else
{
lean_object* v_reuseFailAlloc_3309_; 
v_reuseFailAlloc_3309_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3309_, 0, v_a_3303_);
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
else
{
lean_object* v_a_3311_; lean_object* v___x_3313_; uint8_t v_isShared_3314_; uint8_t v_isSharedCheck_3318_; 
lean_dec(v_a_3250_);
lean_dec(v_a_3244_);
lean_del_object(v___x_3240_);
lean_dec_ref(v_alts_3238_);
lean_dec(v_discr_3237_);
v_a_3311_ = lean_ctor_get(v___x_3260_, 0);
v_isSharedCheck_3318_ = !lean_is_exclusive(v___x_3260_);
if (v_isSharedCheck_3318_ == 0)
{
v___x_3313_ = v___x_3260_;
v_isShared_3314_ = v_isSharedCheck_3318_;
goto v_resetjp_3312_;
}
else
{
lean_inc(v_a_3311_);
lean_dec(v___x_3260_);
v___x_3313_ = lean_box(0);
v_isShared_3314_ = v_isSharedCheck_3318_;
goto v_resetjp_3312_;
}
v_resetjp_3312_:
{
lean_object* v___x_3316_; 
if (v_isShared_3314_ == 0)
{
v___x_3316_ = v___x_3313_;
goto v_reusejp_3315_;
}
else
{
lean_object* v_reuseFailAlloc_3317_; 
v_reuseFailAlloc_3317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3317_, 0, v_a_3311_);
v___x_3316_ = v_reuseFailAlloc_3317_;
goto v_reusejp_3315_;
}
v_reusejp_3315_:
{
return v___x_3316_;
}
}
}
}
else
{
lean_object* v_a_3319_; lean_object* v___x_3321_; uint8_t v_isShared_3322_; uint8_t v_isSharedCheck_3326_; 
lean_dec(v_a_3244_);
lean_del_object(v___x_3240_);
lean_dec_ref(v_alts_3238_);
lean_dec(v_discr_3237_);
v_a_3319_ = lean_ctor_get(v___x_3249_, 0);
v_isSharedCheck_3326_ = !lean_is_exclusive(v___x_3249_);
if (v_isSharedCheck_3326_ == 0)
{
v___x_3321_ = v___x_3249_;
v_isShared_3322_ = v_isSharedCheck_3326_;
goto v_resetjp_3320_;
}
else
{
lean_inc(v_a_3319_);
lean_dec(v___x_3249_);
v___x_3321_ = lean_box(0);
v_isShared_3322_ = v_isSharedCheck_3326_;
goto v_resetjp_3320_;
}
v_resetjp_3320_:
{
lean_object* v___x_3324_; 
if (v_isShared_3322_ == 0)
{
v___x_3324_ = v___x_3321_;
goto v_reusejp_3323_;
}
else
{
lean_object* v_reuseFailAlloc_3325_; 
v_reuseFailAlloc_3325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3325_, 0, v_a_3319_);
v___x_3324_ = v_reuseFailAlloc_3325_;
goto v_reusejp_3323_;
}
v_reusejp_3323_:
{
return v___x_3324_;
}
}
}
}
else
{
lean_object* v_a_3327_; lean_object* v___x_3329_; uint8_t v_isShared_3330_; uint8_t v_isSharedCheck_3334_; 
lean_del_object(v___x_3240_);
lean_dec_ref(v_alts_3238_);
lean_dec(v_discr_3237_);
v_a_3327_ = lean_ctor_get(v___x_3243_, 0);
v_isSharedCheck_3334_ = !lean_is_exclusive(v___x_3243_);
if (v_isSharedCheck_3334_ == 0)
{
v___x_3329_ = v___x_3243_;
v_isShared_3330_ = v_isSharedCheck_3334_;
goto v_resetjp_3328_;
}
else
{
lean_inc(v_a_3327_);
lean_dec(v___x_3243_);
v___x_3329_ = lean_box(0);
v_isShared_3330_ = v_isSharedCheck_3334_;
goto v_resetjp_3328_;
}
v_resetjp_3328_:
{
lean_object* v___x_3332_; 
if (v_isShared_3330_ == 0)
{
v___x_3332_ = v___x_3329_;
goto v_reusejp_3331_;
}
else
{
lean_object* v_reuseFailAlloc_3333_; 
v_reuseFailAlloc_3333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3333_, 0, v_a_3327_);
v___x_3332_ = v_reuseFailAlloc_3333_;
goto v_reusejp_3331_;
}
v_reusejp_3331_:
{
return v___x_3332_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20(lean_object* v___x_3346_, size_t v_sz_3347_, size_t v_i_3348_, lean_object* v_bs_3349_, lean_object* v___y_3350_, lean_object* v___y_3351_, lean_object* v___y_3352_, lean_object* v___y_3353_, lean_object* v___y_3354_){
_start:
{
uint8_t v___x_3356_; 
v___x_3356_ = lean_usize_dec_lt(v_i_3348_, v_sz_3347_);
if (v___x_3356_ == 0)
{
lean_object* v___x_3357_; 
lean_dec(v___x_3346_);
v___x_3357_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3357_, 0, v_bs_3349_);
return v___x_3357_;
}
else
{
lean_object* v_v_3358_; lean_object* v___x_3359_; lean_object* v_bs_x27_3360_; lean_object* v_a_3362_; 
v_v_3358_ = lean_array_uget(v_bs_3349_, v_i_3348_);
v___x_3359_ = lean_unsigned_to_nat(0u);
v_bs_x27_3360_ = lean_array_uset(v_bs_3349_, v_i_3348_, v___x_3359_);
if (lean_obj_tag(v_v_3358_) == 0)
{
lean_object* v_ctorName_3367_; lean_object* v_params_3368_; lean_object* v_code_3369_; lean_object* v___x_3371_; uint8_t v_isShared_3372_; uint8_t v_isSharedCheck_3456_; 
v_ctorName_3367_ = lean_ctor_get(v_v_3358_, 0);
v_params_3368_ = lean_ctor_get(v_v_3358_, 1);
v_code_3369_ = lean_ctor_get(v_v_3358_, 2);
v_isSharedCheck_3456_ = !lean_is_exclusive(v_v_3358_);
if (v_isSharedCheck_3456_ == 0)
{
v___x_3371_ = v_v_3358_;
v_isShared_3372_ = v_isSharedCheck_3456_;
goto v_resetjp_3370_;
}
else
{
lean_inc(v_code_3369_);
lean_inc(v_params_3368_);
lean_inc(v_ctorName_3367_);
lean_dec(v_v_3358_);
v___x_3371_ = lean_box(0);
v_isShared_3372_ = v_isSharedCheck_3456_;
goto v_resetjp_3370_;
}
v_resetjp_3370_:
{
uint8_t v___x_3373_; lean_object* v___x_3374_; lean_object* v___x_3375_; lean_object* v___x_3376_; lean_object* v___x_3377_; 
v___x_3373_ = 0;
v___x_3374_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3, &l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3_once, _init_l_Lean_Compiler_LCNF_casesUIntToMono___redArg___closed__3);
v___x_3375_ = lean_box(0);
v___x_3376_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__1, &l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__1);
v___x_3377_ = l_Lean_Compiler_LCNF_eraseParams___redArg(v___x_3373_, v_params_3368_, v___y_3352_);
if (lean_obj_tag(v___x_3377_) == 0)
{
lean_object* v___x_3378_; uint8_t v___x_3379_; 
lean_dec_ref_known(v___x_3377_, 1);
v___x_3378_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__9));
v___x_3379_ = lean_name_eq(v_ctorName_3367_, v___x_3378_);
lean_dec(v_ctorName_3367_);
if (v___x_3379_ == 0)
{
lean_object* v___x_3380_; 
lean_dec_ref(v_params_3368_);
v___x_3380_ = l_Lean_Compiler_LCNF_Code_toMono(v_code_3369_, v___y_3350_, v___y_3351_, v___y_3352_, v___y_3353_, v___y_3354_);
if (lean_obj_tag(v___x_3380_) == 0)
{
lean_object* v_a_3381_; lean_object* v___x_3382_; lean_object* v___x_3383_; lean_object* v___x_3385_; 
v_a_3381_ = lean_ctor_get(v___x_3380_, 0);
lean_inc(v_a_3381_);
lean_dec_ref_known(v___x_3380_, 1);
v___x_3382_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__1));
v___x_3383_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__2));
if (v_isShared_3372_ == 0)
{
lean_ctor_set(v___x_3371_, 2, v_a_3381_);
lean_ctor_set(v___x_3371_, 1, v___x_3383_);
lean_ctor_set(v___x_3371_, 0, v___x_3382_);
v___x_3385_ = v___x_3371_;
goto v_reusejp_3384_;
}
else
{
lean_object* v_reuseFailAlloc_3386_; 
v_reuseFailAlloc_3386_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3386_, 0, v___x_3382_);
lean_ctor_set(v_reuseFailAlloc_3386_, 1, v___x_3383_);
lean_ctor_set(v_reuseFailAlloc_3386_, 2, v_a_3381_);
v___x_3385_ = v_reuseFailAlloc_3386_;
goto v_reusejp_3384_;
}
v_reusejp_3384_:
{
v_a_3362_ = v___x_3385_;
goto v___jp_3361_;
}
}
else
{
lean_object* v_a_3387_; lean_object* v___x_3389_; uint8_t v_isShared_3390_; uint8_t v_isSharedCheck_3394_; 
lean_del_object(v___x_3371_);
lean_dec_ref(v_bs_x27_3360_);
lean_dec(v___x_3346_);
v_a_3387_ = lean_ctor_get(v___x_3380_, 0);
v_isSharedCheck_3394_ = !lean_is_exclusive(v___x_3380_);
if (v_isSharedCheck_3394_ == 0)
{
v___x_3389_ = v___x_3380_;
v_isShared_3390_ = v_isSharedCheck_3394_;
goto v_resetjp_3388_;
}
else
{
lean_inc(v_a_3387_);
lean_dec(v___x_3380_);
v___x_3389_ = lean_box(0);
v_isShared_3390_ = v_isSharedCheck_3394_;
goto v_resetjp_3388_;
}
v_resetjp_3388_:
{
lean_object* v___x_3392_; 
if (v_isShared_3390_ == 0)
{
v___x_3392_ = v___x_3389_;
goto v_reusejp_3391_;
}
else
{
lean_object* v_reuseFailAlloc_3393_; 
v_reuseFailAlloc_3393_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3393_, 0, v_a_3387_);
v___x_3392_ = v_reuseFailAlloc_3393_;
goto v_reusejp_3391_;
}
v_reusejp_3391_:
{
return v___x_3392_;
}
}
}
}
else
{
lean_object* v___x_3395_; lean_object* v___x_3396_; lean_object* v___x_3397_; lean_object* v___x_3398_; 
v___x_3395_ = lean_array_get(v___x_3374_, v_params_3368_, v___x_3359_);
lean_dec_ref(v_params_3368_);
v___x_3396_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__4));
v___x_3397_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__6));
v___x_3398_ = l_Lean_Compiler_LCNF_mkLetDecl(v___x_3373_, v___x_3396_, v___x_3376_, v___x_3397_, v___y_3351_, v___y_3352_, v___y_3353_, v___y_3354_);
if (lean_obj_tag(v___x_3398_) == 0)
{
lean_object* v_a_3399_; lean_object* v_fvarId_3400_; lean_object* v_binderName_3401_; lean_object* v_fvarId_3402_; lean_object* v___x_3403_; lean_object* v___x_3404_; lean_object* v___x_3405_; lean_object* v___x_3406_; lean_object* v___x_3407_; lean_object* v___x_3408_; lean_object* v___x_3409_; lean_object* v___x_3410_; lean_object* v___x_3411_; lean_object* v_lctx_3412_; lean_object* v_nextIdx_3413_; lean_object* v___x_3415_; uint8_t v_isShared_3416_; uint8_t v_isSharedCheck_3439_; 
v_a_3399_ = lean_ctor_get(v___x_3398_, 0);
lean_inc(v_a_3399_);
lean_dec_ref_known(v___x_3398_, 1);
v_fvarId_3400_ = lean_ctor_get(v___x_3395_, 0);
lean_inc(v_fvarId_3400_);
v_binderName_3401_ = lean_ctor_get(v___x_3395_, 1);
lean_inc(v_binderName_3401_);
lean_dec(v___x_3395_);
v_fvarId_3402_ = lean_ctor_get(v_a_3399_, 0);
v___x_3403_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__8));
lean_inc(v_fvarId_3402_);
v___x_3404_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3404_, 0, v_fvarId_3402_);
v___x_3405_ = lean_unsigned_to_nat(2u);
v___x_3406_ = lean_mk_empty_array_with_capacity(v___x_3405_);
lean_inc(v___x_3346_);
v___x_3407_ = lean_array_push(v___x_3406_, v___x_3346_);
v___x_3408_ = lean_array_push(v___x_3407_, v___x_3404_);
v___x_3409_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_3409_, 0, v___x_3403_);
lean_ctor_set(v___x_3409_, 1, v___x_3375_);
lean_ctor_set(v___x_3409_, 2, v___x_3408_);
v___x_3410_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3410_, 0, v_fvarId_3400_);
lean_ctor_set(v___x_3410_, 1, v_binderName_3401_);
lean_ctor_set(v___x_3410_, 2, v___x_3376_);
lean_ctor_set(v___x_3410_, 3, v___x_3409_);
v___x_3411_ = lean_st_ref_take(v___y_3352_);
v_lctx_3412_ = lean_ctor_get(v___x_3411_, 0);
v_nextIdx_3413_ = lean_ctor_get(v___x_3411_, 1);
v_isSharedCheck_3439_ = !lean_is_exclusive(v___x_3411_);
if (v_isSharedCheck_3439_ == 0)
{
v___x_3415_ = v___x_3411_;
v_isShared_3416_ = v_isSharedCheck_3439_;
goto v_resetjp_3414_;
}
else
{
lean_inc(v_nextIdx_3413_);
lean_inc(v_lctx_3412_);
lean_dec(v___x_3411_);
v___x_3415_ = lean_box(0);
v_isShared_3416_ = v_isSharedCheck_3439_;
goto v_resetjp_3414_;
}
v_resetjp_3414_:
{
lean_object* v___x_3417_; lean_object* v___x_3419_; 
lean_inc_ref(v___x_3410_);
v___x_3417_ = l_Lean_Compiler_LCNF_LCtx_addLetDecl(v___x_3373_, v_lctx_3412_, v___x_3410_);
if (v_isShared_3416_ == 0)
{
lean_ctor_set(v___x_3415_, 0, v___x_3417_);
v___x_3419_ = v___x_3415_;
goto v_reusejp_3418_;
}
else
{
lean_object* v_reuseFailAlloc_3438_; 
v_reuseFailAlloc_3438_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3438_, 0, v___x_3417_);
lean_ctor_set(v_reuseFailAlloc_3438_, 1, v_nextIdx_3413_);
v___x_3419_ = v_reuseFailAlloc_3438_;
goto v_reusejp_3418_;
}
v_reusejp_3418_:
{
lean_object* v___x_3420_; lean_object* v___x_3421_; 
v___x_3420_ = lean_st_ref_put(v___y_3352_, v___x_3419_);
v___x_3421_ = l_Lean_Compiler_LCNF_Code_toMono(v_code_3369_, v___y_3350_, v___y_3351_, v___y_3352_, v___y_3353_, v___y_3354_);
if (lean_obj_tag(v___x_3421_) == 0)
{
lean_object* v_a_3422_; lean_object* v___x_3423_; lean_object* v___x_3424_; lean_object* v___x_3425_; lean_object* v___x_3426_; lean_object* v___x_3428_; 
v_a_3422_ = lean_ctor_get(v___x_3421_, 0);
lean_inc(v_a_3422_);
lean_dec_ref_known(v___x_3421_, 1);
v___x_3423_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__10));
v___x_3424_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__2));
v___x_3425_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3425_, 0, v___x_3410_);
lean_ctor_set(v___x_3425_, 1, v_a_3422_);
v___x_3426_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3426_, 0, v_a_3399_);
lean_ctor_set(v___x_3426_, 1, v___x_3425_);
if (v_isShared_3372_ == 0)
{
lean_ctor_set(v___x_3371_, 2, v___x_3426_);
lean_ctor_set(v___x_3371_, 1, v___x_3424_);
lean_ctor_set(v___x_3371_, 0, v___x_3423_);
v___x_3428_ = v___x_3371_;
goto v_reusejp_3427_;
}
else
{
lean_object* v_reuseFailAlloc_3429_; 
v_reuseFailAlloc_3429_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3429_, 0, v___x_3423_);
lean_ctor_set(v_reuseFailAlloc_3429_, 1, v___x_3424_);
lean_ctor_set(v_reuseFailAlloc_3429_, 2, v___x_3426_);
v___x_3428_ = v_reuseFailAlloc_3429_;
goto v_reusejp_3427_;
}
v_reusejp_3427_:
{
v_a_3362_ = v___x_3428_;
goto v___jp_3361_;
}
}
else
{
lean_object* v_a_3430_; lean_object* v___x_3432_; uint8_t v_isShared_3433_; uint8_t v_isSharedCheck_3437_; 
lean_dec_ref_known(v___x_3410_, 4);
lean_dec(v_a_3399_);
lean_del_object(v___x_3371_);
lean_dec_ref(v_bs_x27_3360_);
lean_dec(v___x_3346_);
v_a_3430_ = lean_ctor_get(v___x_3421_, 0);
v_isSharedCheck_3437_ = !lean_is_exclusive(v___x_3421_);
if (v_isSharedCheck_3437_ == 0)
{
v___x_3432_ = v___x_3421_;
v_isShared_3433_ = v_isSharedCheck_3437_;
goto v_resetjp_3431_;
}
else
{
lean_inc(v_a_3430_);
lean_dec(v___x_3421_);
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
else
{
lean_object* v_a_3440_; lean_object* v___x_3442_; uint8_t v_isShared_3443_; uint8_t v_isSharedCheck_3447_; 
lean_dec(v___x_3395_);
lean_del_object(v___x_3371_);
lean_dec_ref(v_code_3369_);
lean_dec_ref(v_bs_x27_3360_);
lean_dec(v___x_3346_);
v_a_3440_ = lean_ctor_get(v___x_3398_, 0);
v_isSharedCheck_3447_ = !lean_is_exclusive(v___x_3398_);
if (v_isSharedCheck_3447_ == 0)
{
v___x_3442_ = v___x_3398_;
v_isShared_3443_ = v_isSharedCheck_3447_;
goto v_resetjp_3441_;
}
else
{
lean_inc(v_a_3440_);
lean_dec(v___x_3398_);
v___x_3442_ = lean_box(0);
v_isShared_3443_ = v_isSharedCheck_3447_;
goto v_resetjp_3441_;
}
v_resetjp_3441_:
{
lean_object* v___x_3445_; 
if (v_isShared_3443_ == 0)
{
v___x_3445_ = v___x_3442_;
goto v_reusejp_3444_;
}
else
{
lean_object* v_reuseFailAlloc_3446_; 
v_reuseFailAlloc_3446_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3446_, 0, v_a_3440_);
v___x_3445_ = v_reuseFailAlloc_3446_;
goto v_reusejp_3444_;
}
v_reusejp_3444_:
{
return v___x_3445_;
}
}
}
}
}
else
{
lean_object* v_a_3448_; lean_object* v___x_3450_; uint8_t v_isShared_3451_; uint8_t v_isSharedCheck_3455_; 
lean_del_object(v___x_3371_);
lean_dec_ref(v_code_3369_);
lean_dec_ref(v_params_3368_);
lean_dec(v_ctorName_3367_);
lean_dec_ref(v_bs_x27_3360_);
lean_dec(v___x_3346_);
v_a_3448_ = lean_ctor_get(v___x_3377_, 0);
v_isSharedCheck_3455_ = !lean_is_exclusive(v___x_3377_);
if (v_isSharedCheck_3455_ == 0)
{
v___x_3450_ = v___x_3377_;
v_isShared_3451_ = v_isSharedCheck_3455_;
goto v_resetjp_3449_;
}
else
{
lean_inc(v_a_3448_);
lean_dec(v___x_3377_);
v___x_3450_ = lean_box(0);
v_isShared_3451_ = v_isSharedCheck_3455_;
goto v_resetjp_3449_;
}
v_resetjp_3449_:
{
lean_object* v___x_3453_; 
if (v_isShared_3451_ == 0)
{
v___x_3453_ = v___x_3450_;
goto v_reusejp_3452_;
}
else
{
lean_object* v_reuseFailAlloc_3454_; 
v_reuseFailAlloc_3454_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3454_, 0, v_a_3448_);
v___x_3453_ = v_reuseFailAlloc_3454_;
goto v_reusejp_3452_;
}
v_reusejp_3452_:
{
return v___x_3453_;
}
}
}
}
}
else
{
lean_object* v_code_3457_; lean_object* v___x_3458_; 
v_code_3457_ = lean_ctor_get(v_v_3358_, 0);
lean_inc_ref(v_code_3457_);
v___x_3458_ = l_Lean_Compiler_LCNF_Code_toMono(v_code_3457_, v___y_3350_, v___y_3351_, v___y_3352_, v___y_3353_, v___y_3354_);
if (lean_obj_tag(v___x_3458_) == 0)
{
lean_object* v_a_3459_; lean_object* v___x_3460_; 
v_a_3459_ = lean_ctor_get(v___x_3458_, 0);
lean_inc(v_a_3459_);
lean_dec_ref_known(v___x_3458_, 1);
v___x_3460_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_v_3358_, v_a_3459_);
v_a_3362_ = v___x_3460_;
goto v___jp_3361_;
}
else
{
lean_object* v_a_3461_; lean_object* v___x_3463_; uint8_t v_isShared_3464_; uint8_t v_isSharedCheck_3468_; 
lean_dec_ref_known(v_v_3358_, 1);
lean_dec_ref(v_bs_x27_3360_);
lean_dec(v___x_3346_);
v_a_3461_ = lean_ctor_get(v___x_3458_, 0);
v_isSharedCheck_3468_ = !lean_is_exclusive(v___x_3458_);
if (v_isSharedCheck_3468_ == 0)
{
v___x_3463_ = v___x_3458_;
v_isShared_3464_ = v_isSharedCheck_3468_;
goto v_resetjp_3462_;
}
else
{
lean_inc(v_a_3461_);
lean_dec(v___x_3458_);
v___x_3463_ = lean_box(0);
v_isShared_3464_ = v_isSharedCheck_3468_;
goto v_resetjp_3462_;
}
v_resetjp_3462_:
{
lean_object* v___x_3466_; 
if (v_isShared_3464_ == 0)
{
v___x_3466_ = v___x_3463_;
goto v_reusejp_3465_;
}
else
{
lean_object* v_reuseFailAlloc_3467_; 
v_reuseFailAlloc_3467_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3467_, 0, v_a_3461_);
v___x_3466_ = v_reuseFailAlloc_3467_;
goto v_reusejp_3465_;
}
v_reusejp_3465_:
{
return v___x_3466_;
}
}
}
}
v___jp_3361_:
{
size_t v___x_3363_; size_t v___x_3364_; lean_object* v___x_3365_; 
v___x_3363_ = ((size_t)1ULL);
v___x_3364_ = lean_usize_add(v_i_3348_, v___x_3363_);
v___x_3365_ = lean_array_uset(v_bs_x27_3360_, v_i_3348_, v_a_3362_);
v_i_3348_ = v___x_3364_;
v_bs_3349_ = v___x_3365_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesNatToMono___redArg(lean_object* v_c_3469_, lean_object* v_a_3470_, lean_object* v_a_3471_, lean_object* v_a_3472_, lean_object* v_a_3473_, lean_object* v_a_3474_){
_start:
{
lean_object* v_resultType_3476_; lean_object* v_discr_3477_; lean_object* v_alts_3478_; lean_object* v___x_3480_; uint8_t v_isShared_3481_; uint8_t v_isSharedCheck_3555_; 
v_resultType_3476_ = lean_ctor_get(v_c_3469_, 1);
v_discr_3477_ = lean_ctor_get(v_c_3469_, 2);
v_alts_3478_ = lean_ctor_get(v_c_3469_, 3);
v_isSharedCheck_3555_ = !lean_is_exclusive(v_c_3469_);
if (v_isSharedCheck_3555_ == 0)
{
lean_object* v_unused_3556_; 
v_unused_3556_ = lean_ctor_get(v_c_3469_, 0);
lean_dec(v_unused_3556_);
v___x_3480_ = v_c_3469_;
v_isShared_3481_ = v_isSharedCheck_3555_;
goto v_resetjp_3479_;
}
else
{
lean_inc(v_alts_3478_);
lean_inc(v_discr_3477_);
lean_inc(v_resultType_3476_);
lean_dec(v_c_3469_);
v___x_3480_ = lean_box(0);
v_isShared_3481_ = v_isSharedCheck_3555_;
goto v_resetjp_3479_;
}
v_resetjp_3479_:
{
uint8_t v___x_3482_; lean_object* v___x_3483_; 
v___x_3482_ = 0;
v___x_3483_ = l_Lean_Compiler_LCNF_toMonoType(v_resultType_3476_, v_a_3473_, v_a_3474_);
if (lean_obj_tag(v___x_3483_) == 0)
{
lean_object* v_a_3484_; lean_object* v___x_3485_; lean_object* v___x_3486_; lean_object* v___x_3487_; lean_object* v___x_3488_; lean_object* v___x_3489_; 
v_a_3484_ = lean_ctor_get(v___x_3483_, 0);
lean_inc(v_a_3484_);
lean_dec_ref_known(v___x_3483_, 1);
v___x_3485_ = lean_box(0);
v___x_3486_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__1, &l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__1);
v___x_3487_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__2));
v___x_3488_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__15));
v___x_3489_ = l_Lean_Compiler_LCNF_mkLetDecl(v___x_3482_, v___x_3487_, v___x_3486_, v___x_3488_, v_a_3471_, v_a_3472_, v_a_3473_, v_a_3474_);
if (lean_obj_tag(v___x_3489_) == 0)
{
lean_object* v_a_3490_; lean_object* v_fvarId_3491_; lean_object* v___x_3492_; lean_object* v___x_3493_; lean_object* v___x_3494_; lean_object* v___x_3495_; lean_object* v___x_3496_; lean_object* v___x_3497_; lean_object* v___x_3498_; lean_object* v___x_3499_; lean_object* v___x_3500_; lean_object* v___x_3501_; lean_object* v___x_3502_; lean_object* v___x_3503_; 
v_a_3490_ = lean_ctor_get(v___x_3489_, 0);
lean_inc(v_a_3490_);
lean_dec_ref_known(v___x_3489_, 1);
v_fvarId_3491_ = lean_ctor_get(v_a_3490_, 0);
v___x_3492_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__4));
v___x_3493_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__6));
v___x_3494_ = lean_obj_once(&l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__7, &l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__7_once, _init_l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__7);
v___x_3495_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__9));
v___x_3496_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3496_, 0, v_discr_3477_);
lean_inc(v_fvarId_3491_);
v___x_3497_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3497_, 0, v_fvarId_3491_);
v___x_3498_ = lean_unsigned_to_nat(2u);
v___x_3499_ = lean_mk_empty_array_with_capacity(v___x_3498_);
lean_inc_ref(v___x_3496_);
v___x_3500_ = lean_array_push(v___x_3499_, v___x_3496_);
v___x_3501_ = lean_array_push(v___x_3500_, v___x_3497_);
v___x_3502_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_3502_, 0, v___x_3495_);
lean_ctor_set(v___x_3502_, 1, v___x_3485_);
lean_ctor_set(v___x_3502_, 2, v___x_3501_);
v___x_3503_ = l_Lean_Compiler_LCNF_mkLetDecl(v___x_3482_, v___x_3492_, v___x_3494_, v___x_3502_, v_a_3471_, v_a_3472_, v_a_3473_, v_a_3474_);
if (lean_obj_tag(v___x_3503_) == 0)
{
lean_object* v_a_3504_; size_t v_sz_3505_; size_t v___x_3506_; lean_object* v___x_3507_; 
v_a_3504_ = lean_ctor_get(v___x_3503_, 0);
lean_inc(v_a_3504_);
lean_dec_ref_known(v___x_3503_, 1);
v_sz_3505_ = lean_array_size(v_alts_3478_);
v___x_3506_ = ((size_t)0ULL);
v___x_3507_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20(v___x_3496_, v_sz_3505_, v___x_3506_, v_alts_3478_, v_a_3470_, v_a_3471_, v_a_3472_, v_a_3473_, v_a_3474_);
if (lean_obj_tag(v___x_3507_) == 0)
{
lean_object* v_a_3508_; lean_object* v___x_3510_; uint8_t v_isShared_3511_; uint8_t v_isSharedCheck_3522_; 
v_a_3508_ = lean_ctor_get(v___x_3507_, 0);
v_isSharedCheck_3522_ = !lean_is_exclusive(v___x_3507_);
if (v_isSharedCheck_3522_ == 0)
{
v___x_3510_ = v___x_3507_;
v_isShared_3511_ = v_isSharedCheck_3522_;
goto v_resetjp_3509_;
}
else
{
lean_inc(v_a_3508_);
lean_dec(v___x_3507_);
v___x_3510_ = lean_box(0);
v_isShared_3511_ = v_isSharedCheck_3522_;
goto v_resetjp_3509_;
}
v_resetjp_3509_:
{
lean_object* v_fvarId_3512_; lean_object* v___x_3514_; 
v_fvarId_3512_ = lean_ctor_get(v_a_3504_, 0);
lean_inc(v_fvarId_3512_);
if (v_isShared_3481_ == 0)
{
lean_ctor_set(v___x_3480_, 3, v_a_3508_);
lean_ctor_set(v___x_3480_, 2, v_fvarId_3512_);
lean_ctor_set(v___x_3480_, 1, v_a_3484_);
lean_ctor_set(v___x_3480_, 0, v___x_3493_);
v___x_3514_ = v___x_3480_;
goto v_reusejp_3513_;
}
else
{
lean_object* v_reuseFailAlloc_3521_; 
v_reuseFailAlloc_3521_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3521_, 0, v___x_3493_);
lean_ctor_set(v_reuseFailAlloc_3521_, 1, v_a_3484_);
lean_ctor_set(v_reuseFailAlloc_3521_, 2, v_fvarId_3512_);
lean_ctor_set(v_reuseFailAlloc_3521_, 3, v_a_3508_);
v___x_3514_ = v_reuseFailAlloc_3521_;
goto v_reusejp_3513_;
}
v_reusejp_3513_:
{
lean_object* v___x_3515_; lean_object* v___x_3516_; lean_object* v___x_3517_; lean_object* v___x_3519_; 
v___x_3515_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_3515_, 0, v___x_3514_);
v___x_3516_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3516_, 0, v_a_3504_);
lean_ctor_set(v___x_3516_, 1, v___x_3515_);
v___x_3517_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3517_, 0, v_a_3490_);
lean_ctor_set(v___x_3517_, 1, v___x_3516_);
if (v_isShared_3511_ == 0)
{
lean_ctor_set(v___x_3510_, 0, v___x_3517_);
v___x_3519_ = v___x_3510_;
goto v_reusejp_3518_;
}
else
{
lean_object* v_reuseFailAlloc_3520_; 
v_reuseFailAlloc_3520_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3520_, 0, v___x_3517_);
v___x_3519_ = v_reuseFailAlloc_3520_;
goto v_reusejp_3518_;
}
v_reusejp_3518_:
{
return v___x_3519_;
}
}
}
}
else
{
lean_object* v_a_3523_; lean_object* v___x_3525_; uint8_t v_isShared_3526_; uint8_t v_isSharedCheck_3530_; 
lean_dec(v_a_3504_);
lean_dec(v_a_3490_);
lean_dec(v_a_3484_);
lean_del_object(v___x_3480_);
v_a_3523_ = lean_ctor_get(v___x_3507_, 0);
v_isSharedCheck_3530_ = !lean_is_exclusive(v___x_3507_);
if (v_isSharedCheck_3530_ == 0)
{
v___x_3525_ = v___x_3507_;
v_isShared_3526_ = v_isSharedCheck_3530_;
goto v_resetjp_3524_;
}
else
{
lean_inc(v_a_3523_);
lean_dec(v___x_3507_);
v___x_3525_ = lean_box(0);
v_isShared_3526_ = v_isSharedCheck_3530_;
goto v_resetjp_3524_;
}
v_resetjp_3524_:
{
lean_object* v___x_3528_; 
if (v_isShared_3526_ == 0)
{
v___x_3528_ = v___x_3525_;
goto v_reusejp_3527_;
}
else
{
lean_object* v_reuseFailAlloc_3529_; 
v_reuseFailAlloc_3529_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3529_, 0, v_a_3523_);
v___x_3528_ = v_reuseFailAlloc_3529_;
goto v_reusejp_3527_;
}
v_reusejp_3527_:
{
return v___x_3528_;
}
}
}
}
else
{
lean_object* v_a_3531_; lean_object* v___x_3533_; uint8_t v_isShared_3534_; uint8_t v_isSharedCheck_3538_; 
lean_dec_ref_known(v___x_3496_, 1);
lean_dec(v_a_3490_);
lean_dec(v_a_3484_);
lean_del_object(v___x_3480_);
lean_dec_ref(v_alts_3478_);
v_a_3531_ = lean_ctor_get(v___x_3503_, 0);
v_isSharedCheck_3538_ = !lean_is_exclusive(v___x_3503_);
if (v_isSharedCheck_3538_ == 0)
{
v___x_3533_ = v___x_3503_;
v_isShared_3534_ = v_isSharedCheck_3538_;
goto v_resetjp_3532_;
}
else
{
lean_inc(v_a_3531_);
lean_dec(v___x_3503_);
v___x_3533_ = lean_box(0);
v_isShared_3534_ = v_isSharedCheck_3538_;
goto v_resetjp_3532_;
}
v_resetjp_3532_:
{
lean_object* v___x_3536_; 
if (v_isShared_3534_ == 0)
{
v___x_3536_ = v___x_3533_;
goto v_reusejp_3535_;
}
else
{
lean_object* v_reuseFailAlloc_3537_; 
v_reuseFailAlloc_3537_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3537_, 0, v_a_3531_);
v___x_3536_ = v_reuseFailAlloc_3537_;
goto v_reusejp_3535_;
}
v_reusejp_3535_:
{
return v___x_3536_;
}
}
}
}
else
{
lean_object* v_a_3539_; lean_object* v___x_3541_; uint8_t v_isShared_3542_; uint8_t v_isSharedCheck_3546_; 
lean_dec(v_a_3484_);
lean_del_object(v___x_3480_);
lean_dec_ref(v_alts_3478_);
lean_dec(v_discr_3477_);
v_a_3539_ = lean_ctor_get(v___x_3489_, 0);
v_isSharedCheck_3546_ = !lean_is_exclusive(v___x_3489_);
if (v_isSharedCheck_3546_ == 0)
{
v___x_3541_ = v___x_3489_;
v_isShared_3542_ = v_isSharedCheck_3546_;
goto v_resetjp_3540_;
}
else
{
lean_inc(v_a_3539_);
lean_dec(v___x_3489_);
v___x_3541_ = lean_box(0);
v_isShared_3542_ = v_isSharedCheck_3546_;
goto v_resetjp_3540_;
}
v_resetjp_3540_:
{
lean_object* v___x_3544_; 
if (v_isShared_3542_ == 0)
{
v___x_3544_ = v___x_3541_;
goto v_reusejp_3543_;
}
else
{
lean_object* v_reuseFailAlloc_3545_; 
v_reuseFailAlloc_3545_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3545_, 0, v_a_3539_);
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
else
{
lean_object* v_a_3547_; lean_object* v___x_3549_; uint8_t v_isShared_3550_; uint8_t v_isSharedCheck_3554_; 
lean_del_object(v___x_3480_);
lean_dec_ref(v_alts_3478_);
lean_dec(v_discr_3477_);
v_a_3547_ = lean_ctor_get(v___x_3483_, 0);
v_isSharedCheck_3554_ = !lean_is_exclusive(v___x_3483_);
if (v_isSharedCheck_3554_ == 0)
{
v___x_3549_ = v___x_3483_;
v_isShared_3550_ = v_isSharedCheck_3554_;
goto v_resetjp_3548_;
}
else
{
lean_inc(v_a_3547_);
lean_dec(v___x_3483_);
v___x_3549_ = lean_box(0);
v_isShared_3550_ = v_isSharedCheck_3554_;
goto v_resetjp_3548_;
}
v_resetjp_3548_:
{
lean_object* v___x_3552_; 
if (v_isShared_3550_ == 0)
{
v___x_3552_ = v___x_3549_;
goto v_reusejp_3551_;
}
else
{
lean_object* v_reuseFailAlloc_3553_; 
v_reuseFailAlloc_3553_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3553_, 0, v_a_3547_);
v___x_3552_ = v_reuseFailAlloc_3553_;
goto v_reusejp_3551_;
}
v_reusejp_3551_:
{
return v___x_3552_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Code_toMono(lean_object* v_code_3557_, lean_object* v_a_3558_, lean_object* v_a_3559_, lean_object* v_a_3560_, lean_object* v_a_3561_, lean_object* v_a_3562_){
_start:
{
lean_object* v_decl_3565_; lean_object* v_k_3566_; lean_object* v___y_3567_; lean_object* v___y_3568_; lean_object* v___y_3569_; lean_object* v___y_3570_; lean_object* v___y_3571_; 
switch(lean_obj_tag(v_code_3557_))
{
case 0:
{
lean_object* v_decl_3673_; lean_object* v_k_3674_; lean_object* v_type_3675_; lean_object* v_value_3676_; lean_object* v___y_3678_; lean_object* v___y_3679_; lean_object* v___y_3680_; lean_object* v___y_3681_; lean_object* v___y_3682_; 
v_decl_3673_ = lean_ctor_get(v_code_3557_, 0);
v_k_3674_ = lean_ctor_get(v_code_3557_, 1);
v_type_3675_ = lean_ctor_get(v_decl_3673_, 2);
v_value_3676_ = lean_ctor_get(v_decl_3673_, 3);
lean_inc(v_value_3676_);
if (lean_obj_tag(v_value_3676_) == 3)
{
lean_object* v_declName_3732_; 
v_declName_3732_ = lean_ctor_get(v_value_3676_, 0);
lean_inc(v_declName_3732_);
if (lean_obj_tag(v_declName_3732_) == 1)
{
lean_object* v_pre_3733_; 
v_pre_3733_ = lean_ctor_get(v_declName_3732_, 0);
lean_inc(v_pre_3733_);
if (lean_obj_tag(v_pre_3733_) == 1)
{
lean_object* v_pre_3734_; 
v_pre_3734_ = lean_ctor_get(v_pre_3733_, 0);
if (lean_obj_tag(v_pre_3734_) == 0)
{
lean_object* v_args_3735_; lean_object* v___x_3737_; uint8_t v_isShared_3738_; uint8_t v_isSharedCheck_3805_; 
v_args_3735_ = lean_ctor_get(v_value_3676_, 2);
v_isSharedCheck_3805_ = !lean_is_exclusive(v_value_3676_);
if (v_isSharedCheck_3805_ == 0)
{
lean_object* v_unused_3806_; lean_object* v_unused_3807_; 
v_unused_3806_ = lean_ctor_get(v_value_3676_, 1);
lean_dec(v_unused_3806_);
v_unused_3807_ = lean_ctor_get(v_value_3676_, 0);
lean_dec(v_unused_3807_);
v___x_3737_ = v_value_3676_;
v_isShared_3738_ = v_isSharedCheck_3805_;
goto v_resetjp_3736_;
}
else
{
lean_inc(v_args_3735_);
lean_dec(v_value_3676_);
v___x_3737_ = lean_box(0);
v_isShared_3738_ = v_isSharedCheck_3805_;
goto v_resetjp_3736_;
}
v_resetjp_3736_:
{
lean_object* v_str_3739_; lean_object* v_str_3740_; lean_object* v___x_3741_; uint8_t v___x_3742_; 
v_str_3739_ = lean_ctor_get(v_declName_3732_, 1);
lean_inc_ref(v_str_3739_);
lean_dec_ref_known(v_declName_3732_, 2);
v_str_3740_ = lean_ctor_get(v_pre_3733_, 1);
lean_inc_ref(v_str_3740_);
lean_dec_ref_known(v_pre_3733_, 2);
v___x_3741_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__5));
v___x_3742_ = lean_string_dec_eq(v_str_3740_, v___x_3741_);
lean_dec_ref(v_str_3740_);
if (v___x_3742_ == 0)
{
lean_dec_ref(v_str_3739_);
lean_del_object(v___x_3737_);
lean_dec_ref(v_args_3735_);
v___y_3678_ = v_a_3558_;
v___y_3679_ = v_a_3559_;
v___y_3680_ = v_a_3560_;
v___y_3681_ = v_a_3561_;
v___y_3682_ = v_a_3562_;
goto v___jp_3677_;
}
else
{
lean_object* v___x_3743_; uint8_t v___x_3744_; 
v___x_3743_ = ((lean_object*)(l_Lean_Compiler_LCNF_LetValue_toMono___closed__8));
v___x_3744_ = lean_string_dec_eq(v_str_3739_, v___x_3743_);
lean_dec_ref(v_str_3739_);
if (v___x_3744_ == 0)
{
lean_del_object(v___x_3737_);
lean_dec_ref(v_args_3735_);
v___y_3678_ = v_a_3558_;
v___y_3679_ = v_a_3559_;
v___y_3680_ = v_a_3560_;
v___y_3681_ = v_a_3561_;
v___y_3682_ = v_a_3562_;
goto v___jp_3677_;
}
else
{
lean_object* v___x_3746_; uint8_t v_isShared_3747_; uint8_t v_isSharedCheck_3802_; 
lean_inc_ref(v_type_3675_);
lean_inc_ref(v_k_3674_);
lean_inc_ref(v_decl_3673_);
v_isSharedCheck_3802_ = !lean_is_exclusive(v_code_3557_);
if (v_isSharedCheck_3802_ == 0)
{
lean_object* v_unused_3803_; lean_object* v_unused_3804_; 
v_unused_3803_ = lean_ctor_get(v_code_3557_, 1);
lean_dec(v_unused_3803_);
v_unused_3804_ = lean_ctor_get(v_code_3557_, 0);
lean_dec(v_unused_3804_);
v___x_3746_ = v_code_3557_;
v_isShared_3747_ = v_isSharedCheck_3802_;
goto v_resetjp_3745_;
}
else
{
lean_dec(v_code_3557_);
v___x_3746_ = lean_box(0);
v_isShared_3747_ = v_isSharedCheck_3802_;
goto v_resetjp_3745_;
}
v_resetjp_3745_:
{
lean_object* v___x_3748_; lean_object* v___x_3749_; uint8_t v___x_3750_; 
v___x_3748_ = lean_array_get_size(v_args_3735_);
v___x_3749_ = lean_unsigned_to_nat(1u);
v___x_3750_ = lean_nat_dec_eq(v___x_3748_, v___x_3749_);
if (v___x_3750_ == 0)
{
lean_object* v___x_3751_; lean_object* v___x_3752_; 
lean_del_object(v___x_3746_);
lean_del_object(v___x_3737_);
lean_dec_ref(v_args_3735_);
lean_dec_ref(v_type_3675_);
lean_dec_ref(v_k_3674_);
lean_dec_ref(v_decl_3673_);
v___x_3751_ = lean_obj_once(&l_Lean_Compiler_LCNF_Code_toMono___closed__3, &l_Lean_Compiler_LCNF_Code_toMono___closed__3_once, _init_l_Lean_Compiler_LCNF_Code_toMono___closed__3);
v___x_3752_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_3751_, v_a_3558_, v_a_3559_, v_a_3560_, v_a_3561_, v_a_3562_);
return v___x_3752_;
}
else
{
lean_object* v___x_3753_; lean_object* v___x_3754_; uint8_t v___x_3755_; lean_object* v___x_3756_; lean_object* v___x_3757_; lean_object* v___x_3758_; 
v___x_3753_ = lean_unsigned_to_nat(0u);
v___x_3754_ = lean_array_fget(v_args_3735_, v___x_3753_);
lean_dec_ref(v_args_3735_);
v___x_3755_ = 0;
v___x_3756_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___closed__6));
v___x_3757_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesThunkToMono___redArg___closed__5));
v___x_3758_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_3755_, v___x_3756_, v___x_3757_, v_a_3559_, v_a_3560_, v_a_3561_, v_a_3562_);
if (lean_obj_tag(v___x_3758_) == 0)
{
lean_object* v_a_3759_; lean_object* v_fvarId_3760_; lean_object* v___x_3761_; lean_object* v___x_3762_; lean_object* v___x_3763_; lean_object* v___x_3764_; lean_object* v___x_3765_; lean_object* v___x_3766_; lean_object* v___x_3767_; lean_object* v___x_3769_; 
v_a_3759_ = lean_ctor_get(v___x_3758_, 0);
lean_inc(v_a_3759_);
lean_dec_ref_known(v___x_3758_, 1);
v_fvarId_3760_ = lean_ctor_get(v_a_3759_, 0);
v___x_3761_ = ((lean_object*)(l_Lean_Compiler_LCNF_Code_toMono___closed__5));
v___x_3762_ = lean_box(0);
lean_inc(v_fvarId_3760_);
v___x_3763_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3763_, 0, v_fvarId_3760_);
v___x_3764_ = lean_unsigned_to_nat(2u);
v___x_3765_ = lean_mk_empty_array_with_capacity(v___x_3764_);
v___x_3766_ = lean_array_push(v___x_3765_, v___x_3754_);
v___x_3767_ = lean_array_push(v___x_3766_, v___x_3763_);
if (v_isShared_3738_ == 0)
{
lean_ctor_set(v___x_3737_, 2, v___x_3767_);
lean_ctor_set(v___x_3737_, 1, v___x_3762_);
lean_ctor_set(v___x_3737_, 0, v___x_3761_);
v___x_3769_ = v___x_3737_;
goto v_reusejp_3768_;
}
else
{
lean_object* v_reuseFailAlloc_3793_; 
v_reuseFailAlloc_3793_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3793_, 0, v___x_3761_);
lean_ctor_set(v_reuseFailAlloc_3793_, 1, v___x_3762_);
lean_ctor_set(v_reuseFailAlloc_3793_, 2, v___x_3767_);
v___x_3769_ = v_reuseFailAlloc_3793_;
goto v_reusejp_3768_;
}
v_reusejp_3768_:
{
lean_object* v___x_3770_; 
v___x_3770_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateLetDeclImp___redArg(v___x_3755_, v_decl_3673_, v_type_3675_, v___x_3769_, v_a_3560_);
if (lean_obj_tag(v___x_3770_) == 0)
{
lean_object* v_a_3771_; lean_object* v___x_3772_; 
v_a_3771_ = lean_ctor_get(v___x_3770_, 0);
lean_inc(v_a_3771_);
lean_dec_ref_known(v___x_3770_, 1);
v___x_3772_ = l_Lean_Compiler_LCNF_Code_toMono(v_k_3674_, v_a_3558_, v_a_3559_, v_a_3560_, v_a_3561_, v_a_3562_);
if (lean_obj_tag(v___x_3772_) == 0)
{
lean_object* v_a_3773_; lean_object* v___x_3775_; uint8_t v_isShared_3776_; uint8_t v_isSharedCheck_3784_; 
v_a_3773_ = lean_ctor_get(v___x_3772_, 0);
v_isSharedCheck_3784_ = !lean_is_exclusive(v___x_3772_);
if (v_isSharedCheck_3784_ == 0)
{
v___x_3775_ = v___x_3772_;
v_isShared_3776_ = v_isSharedCheck_3784_;
goto v_resetjp_3774_;
}
else
{
lean_inc(v_a_3773_);
lean_dec(v___x_3772_);
v___x_3775_ = lean_box(0);
v_isShared_3776_ = v_isSharedCheck_3784_;
goto v_resetjp_3774_;
}
v_resetjp_3774_:
{
lean_object* v___x_3778_; 
if (v_isShared_3747_ == 0)
{
lean_ctor_set(v___x_3746_, 1, v_a_3773_);
lean_ctor_set(v___x_3746_, 0, v_a_3771_);
v___x_3778_ = v___x_3746_;
goto v_reusejp_3777_;
}
else
{
lean_object* v_reuseFailAlloc_3783_; 
v_reuseFailAlloc_3783_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3783_, 0, v_a_3771_);
lean_ctor_set(v_reuseFailAlloc_3783_, 1, v_a_3773_);
v___x_3778_ = v_reuseFailAlloc_3783_;
goto v_reusejp_3777_;
}
v_reusejp_3777_:
{
lean_object* v___x_3779_; lean_object* v___x_3781_; 
v___x_3779_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3779_, 0, v_a_3759_);
lean_ctor_set(v___x_3779_, 1, v___x_3778_);
if (v_isShared_3776_ == 0)
{
lean_ctor_set(v___x_3775_, 0, v___x_3779_);
v___x_3781_ = v___x_3775_;
goto v_reusejp_3780_;
}
else
{
lean_object* v_reuseFailAlloc_3782_; 
v_reuseFailAlloc_3782_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3782_, 0, v___x_3779_);
v___x_3781_ = v_reuseFailAlloc_3782_;
goto v_reusejp_3780_;
}
v_reusejp_3780_:
{
return v___x_3781_;
}
}
}
}
else
{
lean_dec(v_a_3771_);
lean_dec(v_a_3759_);
lean_del_object(v___x_3746_);
return v___x_3772_;
}
}
else
{
lean_object* v_a_3785_; lean_object* v___x_3787_; uint8_t v_isShared_3788_; uint8_t v_isSharedCheck_3792_; 
lean_dec(v_a_3759_);
lean_del_object(v___x_3746_);
lean_dec_ref(v_k_3674_);
v_a_3785_ = lean_ctor_get(v___x_3770_, 0);
v_isSharedCheck_3792_ = !lean_is_exclusive(v___x_3770_);
if (v_isSharedCheck_3792_ == 0)
{
v___x_3787_ = v___x_3770_;
v_isShared_3788_ = v_isSharedCheck_3792_;
goto v_resetjp_3786_;
}
else
{
lean_inc(v_a_3785_);
lean_dec(v___x_3770_);
v___x_3787_ = lean_box(0);
v_isShared_3788_ = v_isSharedCheck_3792_;
goto v_resetjp_3786_;
}
v_resetjp_3786_:
{
lean_object* v___x_3790_; 
if (v_isShared_3788_ == 0)
{
v___x_3790_ = v___x_3787_;
goto v_reusejp_3789_;
}
else
{
lean_object* v_reuseFailAlloc_3791_; 
v_reuseFailAlloc_3791_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3791_, 0, v_a_3785_);
v___x_3790_ = v_reuseFailAlloc_3791_;
goto v_reusejp_3789_;
}
v_reusejp_3789_:
{
return v___x_3790_;
}
}
}
}
}
else
{
lean_object* v_a_3794_; lean_object* v___x_3796_; uint8_t v_isShared_3797_; uint8_t v_isSharedCheck_3801_; 
lean_dec(v___x_3754_);
lean_del_object(v___x_3746_);
lean_del_object(v___x_3737_);
lean_dec_ref(v_type_3675_);
lean_dec_ref(v_k_3674_);
lean_dec_ref(v_decl_3673_);
v_a_3794_ = lean_ctor_get(v___x_3758_, 0);
v_isSharedCheck_3801_ = !lean_is_exclusive(v___x_3758_);
if (v_isSharedCheck_3801_ == 0)
{
v___x_3796_ = v___x_3758_;
v_isShared_3797_ = v_isSharedCheck_3801_;
goto v_resetjp_3795_;
}
else
{
lean_inc(v_a_3794_);
lean_dec(v___x_3758_);
v___x_3796_ = lean_box(0);
v_isShared_3797_ = v_isSharedCheck_3801_;
goto v_resetjp_3795_;
}
v_resetjp_3795_:
{
lean_object* v___x_3799_; 
if (v_isShared_3797_ == 0)
{
v___x_3799_ = v___x_3796_;
goto v_reusejp_3798_;
}
else
{
lean_object* v_reuseFailAlloc_3800_; 
v_reuseFailAlloc_3800_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3800_, 0, v_a_3794_);
v___x_3799_ = v_reuseFailAlloc_3800_;
goto v_reusejp_3798_;
}
v_reusejp_3798_:
{
return v___x_3799_;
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
lean_dec_ref_known(v_pre_3733_, 2);
lean_dec_ref_known(v_declName_3732_, 2);
lean_dec_ref_known(v_value_3676_, 3);
v___y_3678_ = v_a_3558_;
v___y_3679_ = v_a_3559_;
v___y_3680_ = v_a_3560_;
v___y_3681_ = v_a_3561_;
v___y_3682_ = v_a_3562_;
goto v___jp_3677_;
}
}
else
{
lean_dec(v_pre_3733_);
lean_dec_ref_known(v_declName_3732_, 2);
lean_dec_ref_known(v_value_3676_, 3);
v___y_3678_ = v_a_3558_;
v___y_3679_ = v_a_3559_;
v___y_3680_ = v_a_3560_;
v___y_3681_ = v_a_3561_;
v___y_3682_ = v_a_3562_;
goto v___jp_3677_;
}
}
else
{
lean_dec_ref_known(v_value_3676_, 3);
lean_dec(v_declName_3732_);
v___y_3678_ = v_a_3558_;
v___y_3679_ = v_a_3559_;
v___y_3680_ = v_a_3560_;
v___y_3681_ = v_a_3561_;
v___y_3682_ = v_a_3562_;
goto v___jp_3677_;
}
}
else
{
lean_dec(v_value_3676_);
v___y_3678_ = v_a_3558_;
v___y_3679_ = v_a_3559_;
v___y_3680_ = v_a_3560_;
v___y_3681_ = v_a_3561_;
v___y_3682_ = v_a_3562_;
goto v___jp_3677_;
}
v___jp_3677_:
{
lean_object* v___x_3683_; 
lean_inc_ref(v_decl_3673_);
v___x_3683_ = l_Lean_Compiler_LCNF_LetDecl_toMono(v_decl_3673_, v___y_3678_, v___y_3679_, v___y_3680_, v___y_3681_, v___y_3682_);
if (lean_obj_tag(v___x_3683_) == 0)
{
lean_object* v_a_3684_; lean_object* v___x_3685_; 
v_a_3684_ = lean_ctor_get(v___x_3683_, 0);
lean_inc(v_a_3684_);
lean_dec_ref_known(v___x_3683_, 1);
lean_inc_ref(v_k_3674_);
v___x_3685_ = l_Lean_Compiler_LCNF_Code_toMono(v_k_3674_, v___y_3678_, v___y_3679_, v___y_3680_, v___y_3681_, v___y_3682_);
if (lean_obj_tag(v___x_3685_) == 0)
{
lean_object* v_a_3686_; lean_object* v___x_3688_; uint8_t v_isShared_3689_; uint8_t v_isSharedCheck_3723_; 
v_a_3686_ = lean_ctor_get(v___x_3685_, 0);
v_isSharedCheck_3723_ = !lean_is_exclusive(v___x_3685_);
if (v_isSharedCheck_3723_ == 0)
{
v___x_3688_ = v___x_3685_;
v_isShared_3689_ = v_isSharedCheck_3723_;
goto v_resetjp_3687_;
}
else
{
lean_inc(v_a_3686_);
lean_dec(v___x_3685_);
v___x_3688_ = lean_box(0);
v_isShared_3689_ = v_isSharedCheck_3723_;
goto v_resetjp_3687_;
}
v_resetjp_3687_:
{
size_t v___x_3690_; size_t v___x_3691_; uint8_t v___x_3692_; 
v___x_3690_ = lean_ptr_addr(v_k_3674_);
v___x_3691_ = lean_ptr_addr(v_a_3686_);
v___x_3692_ = lean_usize_dec_eq(v___x_3690_, v___x_3691_);
if (v___x_3692_ == 0)
{
lean_object* v___x_3694_; uint8_t v_isShared_3695_; uint8_t v_isSharedCheck_3702_; 
v_isSharedCheck_3702_ = !lean_is_exclusive(v_code_3557_);
if (v_isSharedCheck_3702_ == 0)
{
lean_object* v_unused_3703_; lean_object* v_unused_3704_; 
v_unused_3703_ = lean_ctor_get(v_code_3557_, 1);
lean_dec(v_unused_3703_);
v_unused_3704_ = lean_ctor_get(v_code_3557_, 0);
lean_dec(v_unused_3704_);
v___x_3694_ = v_code_3557_;
v_isShared_3695_ = v_isSharedCheck_3702_;
goto v_resetjp_3693_;
}
else
{
lean_dec(v_code_3557_);
v___x_3694_ = lean_box(0);
v_isShared_3695_ = v_isSharedCheck_3702_;
goto v_resetjp_3693_;
}
v_resetjp_3693_:
{
lean_object* v___x_3697_; 
if (v_isShared_3695_ == 0)
{
lean_ctor_set(v___x_3694_, 1, v_a_3686_);
lean_ctor_set(v___x_3694_, 0, v_a_3684_);
v___x_3697_ = v___x_3694_;
goto v_reusejp_3696_;
}
else
{
lean_object* v_reuseFailAlloc_3701_; 
v_reuseFailAlloc_3701_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3701_, 0, v_a_3684_);
lean_ctor_set(v_reuseFailAlloc_3701_, 1, v_a_3686_);
v___x_3697_ = v_reuseFailAlloc_3701_;
goto v_reusejp_3696_;
}
v_reusejp_3696_:
{
lean_object* v___x_3699_; 
if (v_isShared_3689_ == 0)
{
lean_ctor_set(v___x_3688_, 0, v___x_3697_);
v___x_3699_ = v___x_3688_;
goto v_reusejp_3698_;
}
else
{
lean_object* v_reuseFailAlloc_3700_; 
v_reuseFailAlloc_3700_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3700_, 0, v___x_3697_);
v___x_3699_ = v_reuseFailAlloc_3700_;
goto v_reusejp_3698_;
}
v_reusejp_3698_:
{
return v___x_3699_;
}
}
}
}
else
{
size_t v___x_3705_; size_t v___x_3706_; uint8_t v___x_3707_; 
v___x_3705_ = lean_ptr_addr(v_decl_3673_);
v___x_3706_ = lean_ptr_addr(v_a_3684_);
v___x_3707_ = lean_usize_dec_eq(v___x_3705_, v___x_3706_);
if (v___x_3707_ == 0)
{
lean_object* v___x_3709_; uint8_t v_isShared_3710_; uint8_t v_isSharedCheck_3717_; 
v_isSharedCheck_3717_ = !lean_is_exclusive(v_code_3557_);
if (v_isSharedCheck_3717_ == 0)
{
lean_object* v_unused_3718_; lean_object* v_unused_3719_; 
v_unused_3718_ = lean_ctor_get(v_code_3557_, 1);
lean_dec(v_unused_3718_);
v_unused_3719_ = lean_ctor_get(v_code_3557_, 0);
lean_dec(v_unused_3719_);
v___x_3709_ = v_code_3557_;
v_isShared_3710_ = v_isSharedCheck_3717_;
goto v_resetjp_3708_;
}
else
{
lean_dec(v_code_3557_);
v___x_3709_ = lean_box(0);
v_isShared_3710_ = v_isSharedCheck_3717_;
goto v_resetjp_3708_;
}
v_resetjp_3708_:
{
lean_object* v___x_3712_; 
if (v_isShared_3710_ == 0)
{
lean_ctor_set(v___x_3709_, 1, v_a_3686_);
lean_ctor_set(v___x_3709_, 0, v_a_3684_);
v___x_3712_ = v___x_3709_;
goto v_reusejp_3711_;
}
else
{
lean_object* v_reuseFailAlloc_3716_; 
v_reuseFailAlloc_3716_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3716_, 0, v_a_3684_);
lean_ctor_set(v_reuseFailAlloc_3716_, 1, v_a_3686_);
v___x_3712_ = v_reuseFailAlloc_3716_;
goto v_reusejp_3711_;
}
v_reusejp_3711_:
{
lean_object* v___x_3714_; 
if (v_isShared_3689_ == 0)
{
lean_ctor_set(v___x_3688_, 0, v___x_3712_);
v___x_3714_ = v___x_3688_;
goto v_reusejp_3713_;
}
else
{
lean_object* v_reuseFailAlloc_3715_; 
v_reuseFailAlloc_3715_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3715_, 0, v___x_3712_);
v___x_3714_ = v_reuseFailAlloc_3715_;
goto v_reusejp_3713_;
}
v_reusejp_3713_:
{
return v___x_3714_;
}
}
}
}
else
{
lean_object* v___x_3721_; 
lean_dec(v_a_3686_);
lean_dec(v_a_3684_);
if (v_isShared_3689_ == 0)
{
lean_ctor_set(v___x_3688_, 0, v_code_3557_);
v___x_3721_ = v___x_3688_;
goto v_reusejp_3720_;
}
else
{
lean_object* v_reuseFailAlloc_3722_; 
v_reuseFailAlloc_3722_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3722_, 0, v_code_3557_);
v___x_3721_ = v_reuseFailAlloc_3722_;
goto v_reusejp_3720_;
}
v_reusejp_3720_:
{
return v___x_3721_;
}
}
}
}
}
else
{
lean_dec(v_a_3684_);
lean_dec_ref_known(v_code_3557_, 2);
return v___x_3685_;
}
}
else
{
lean_object* v_a_3724_; lean_object* v___x_3726_; uint8_t v_isShared_3727_; uint8_t v_isSharedCheck_3731_; 
lean_dec_ref_known(v_code_3557_, 2);
v_a_3724_ = lean_ctor_get(v___x_3683_, 0);
v_isSharedCheck_3731_ = !lean_is_exclusive(v___x_3683_);
if (v_isSharedCheck_3731_ == 0)
{
v___x_3726_ = v___x_3683_;
v_isShared_3727_ = v_isSharedCheck_3731_;
goto v_resetjp_3725_;
}
else
{
lean_inc(v_a_3724_);
lean_dec(v___x_3683_);
v___x_3726_ = lean_box(0);
v_isShared_3727_ = v_isSharedCheck_3731_;
goto v_resetjp_3725_;
}
v_resetjp_3725_:
{
lean_object* v___x_3729_; 
if (v_isShared_3727_ == 0)
{
v___x_3729_ = v___x_3726_;
goto v_reusejp_3728_;
}
else
{
lean_object* v_reuseFailAlloc_3730_; 
v_reuseFailAlloc_3730_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3730_, 0, v_a_3724_);
v___x_3729_ = v_reuseFailAlloc_3730_;
goto v_reusejp_3728_;
}
v_reusejp_3728_:
{
return v___x_3729_;
}
}
}
}
}
case 3:
{
lean_object* v_fvarId_3808_; lean_object* v_args_3809_; size_t v_sz_3810_; size_t v___x_3811_; lean_object* v___x_3812_; 
v_fvarId_3808_ = lean_ctor_get(v_code_3557_, 0);
v_args_3809_ = lean_ctor_get(v_code_3557_, 1);
v_sz_3810_ = lean_array_size(v_args_3809_);
v___x_3811_ = ((size_t)0ULL);
lean_inc_ref(v_args_3809_);
v___x_3812_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_ctorAppToMono_spec__1___redArg(v_sz_3810_, v___x_3811_, v_args_3809_, v_a_3558_);
if (lean_obj_tag(v___x_3812_) == 0)
{
lean_object* v_a_3813_; lean_object* v___x_3815_; uint8_t v_isShared_3816_; uint8_t v_isSharedCheck_3848_; 
v_a_3813_ = lean_ctor_get(v___x_3812_, 0);
v_isSharedCheck_3848_ = !lean_is_exclusive(v___x_3812_);
if (v_isSharedCheck_3848_ == 0)
{
v___x_3815_ = v___x_3812_;
v_isShared_3816_ = v_isSharedCheck_3848_;
goto v_resetjp_3814_;
}
else
{
lean_inc(v_a_3813_);
lean_dec(v___x_3812_);
v___x_3815_ = lean_box(0);
v_isShared_3816_ = v_isSharedCheck_3848_;
goto v_resetjp_3814_;
}
v_resetjp_3814_:
{
uint8_t v___x_3817_; 
v___x_3817_ = l_Lean_instBEqFVarId_beq(v_fvarId_3808_, v_fvarId_3808_);
if (v___x_3817_ == 0)
{
lean_object* v___x_3819_; uint8_t v_isShared_3820_; uint8_t v_isSharedCheck_3827_; 
lean_inc(v_fvarId_3808_);
v_isSharedCheck_3827_ = !lean_is_exclusive(v_code_3557_);
if (v_isSharedCheck_3827_ == 0)
{
lean_object* v_unused_3828_; lean_object* v_unused_3829_; 
v_unused_3828_ = lean_ctor_get(v_code_3557_, 1);
lean_dec(v_unused_3828_);
v_unused_3829_ = lean_ctor_get(v_code_3557_, 0);
lean_dec(v_unused_3829_);
v___x_3819_ = v_code_3557_;
v_isShared_3820_ = v_isSharedCheck_3827_;
goto v_resetjp_3818_;
}
else
{
lean_dec(v_code_3557_);
v___x_3819_ = lean_box(0);
v_isShared_3820_ = v_isSharedCheck_3827_;
goto v_resetjp_3818_;
}
v_resetjp_3818_:
{
lean_object* v___x_3822_; 
if (v_isShared_3820_ == 0)
{
lean_ctor_set(v___x_3819_, 1, v_a_3813_);
v___x_3822_ = v___x_3819_;
goto v_reusejp_3821_;
}
else
{
lean_object* v_reuseFailAlloc_3826_; 
v_reuseFailAlloc_3826_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3826_, 0, v_fvarId_3808_);
lean_ctor_set(v_reuseFailAlloc_3826_, 1, v_a_3813_);
v___x_3822_ = v_reuseFailAlloc_3826_;
goto v_reusejp_3821_;
}
v_reusejp_3821_:
{
lean_object* v___x_3824_; 
if (v_isShared_3816_ == 0)
{
lean_ctor_set(v___x_3815_, 0, v___x_3822_);
v___x_3824_ = v___x_3815_;
goto v_reusejp_3823_;
}
else
{
lean_object* v_reuseFailAlloc_3825_; 
v_reuseFailAlloc_3825_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3825_, 0, v___x_3822_);
v___x_3824_ = v_reuseFailAlloc_3825_;
goto v_reusejp_3823_;
}
v_reusejp_3823_:
{
return v___x_3824_;
}
}
}
}
else
{
size_t v___x_3830_; size_t v___x_3831_; uint8_t v___x_3832_; 
v___x_3830_ = lean_ptr_addr(v_args_3809_);
v___x_3831_ = lean_ptr_addr(v_a_3813_);
v___x_3832_ = lean_usize_dec_eq(v___x_3830_, v___x_3831_);
if (v___x_3832_ == 0)
{
lean_object* v___x_3834_; uint8_t v_isShared_3835_; uint8_t v_isSharedCheck_3842_; 
lean_inc(v_fvarId_3808_);
v_isSharedCheck_3842_ = !lean_is_exclusive(v_code_3557_);
if (v_isSharedCheck_3842_ == 0)
{
lean_object* v_unused_3843_; lean_object* v_unused_3844_; 
v_unused_3843_ = lean_ctor_get(v_code_3557_, 1);
lean_dec(v_unused_3843_);
v_unused_3844_ = lean_ctor_get(v_code_3557_, 0);
lean_dec(v_unused_3844_);
v___x_3834_ = v_code_3557_;
v_isShared_3835_ = v_isSharedCheck_3842_;
goto v_resetjp_3833_;
}
else
{
lean_dec(v_code_3557_);
v___x_3834_ = lean_box(0);
v_isShared_3835_ = v_isSharedCheck_3842_;
goto v_resetjp_3833_;
}
v_resetjp_3833_:
{
lean_object* v___x_3837_; 
if (v_isShared_3835_ == 0)
{
lean_ctor_set(v___x_3834_, 1, v_a_3813_);
v___x_3837_ = v___x_3834_;
goto v_reusejp_3836_;
}
else
{
lean_object* v_reuseFailAlloc_3841_; 
v_reuseFailAlloc_3841_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3841_, 0, v_fvarId_3808_);
lean_ctor_set(v_reuseFailAlloc_3841_, 1, v_a_3813_);
v___x_3837_ = v_reuseFailAlloc_3841_;
goto v_reusejp_3836_;
}
v_reusejp_3836_:
{
lean_object* v___x_3839_; 
if (v_isShared_3816_ == 0)
{
lean_ctor_set(v___x_3815_, 0, v___x_3837_);
v___x_3839_ = v___x_3815_;
goto v_reusejp_3838_;
}
else
{
lean_object* v_reuseFailAlloc_3840_; 
v_reuseFailAlloc_3840_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3840_, 0, v___x_3837_);
v___x_3839_ = v_reuseFailAlloc_3840_;
goto v_reusejp_3838_;
}
v_reusejp_3838_:
{
return v___x_3839_;
}
}
}
}
else
{
lean_object* v___x_3846_; 
lean_dec(v_a_3813_);
if (v_isShared_3816_ == 0)
{
lean_ctor_set(v___x_3815_, 0, v_code_3557_);
v___x_3846_ = v___x_3815_;
goto v_reusejp_3845_;
}
else
{
lean_object* v_reuseFailAlloc_3847_; 
v_reuseFailAlloc_3847_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3847_, 0, v_code_3557_);
v___x_3846_ = v_reuseFailAlloc_3847_;
goto v_reusejp_3845_;
}
v_reusejp_3845_:
{
return v___x_3846_;
}
}
}
}
}
else
{
lean_object* v_a_3849_; lean_object* v___x_3851_; uint8_t v_isShared_3852_; uint8_t v_isSharedCheck_3856_; 
lean_dec_ref_known(v_code_3557_, 2);
v_a_3849_ = lean_ctor_get(v___x_3812_, 0);
v_isSharedCheck_3856_ = !lean_is_exclusive(v___x_3812_);
if (v_isSharedCheck_3856_ == 0)
{
v___x_3851_ = v___x_3812_;
v_isShared_3852_ = v_isSharedCheck_3856_;
goto v_resetjp_3850_;
}
else
{
lean_inc(v_a_3849_);
lean_dec(v___x_3812_);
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
v_reuseFailAlloc_3855_ = lean_alloc_ctor(1, 1, 0);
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
}
case 4:
{
lean_object* v_cases_3857_; lean_object* v_typeName_3858_; lean_object* v_resultType_3859_; lean_object* v_discr_3860_; lean_object* v_alts_3861_; lean_object* v___x_3862_; uint8_t v___x_3863_; 
v_cases_3857_ = lean_ctor_get(v_code_3557_, 0);
lean_inc_ref(v_cases_3857_);
v_typeName_3858_ = lean_ctor_get(v_cases_3857_, 0);
v_resultType_3859_ = lean_ctor_get(v_cases_3857_, 1);
v_discr_3860_ = lean_ctor_get(v_cases_3857_, 2);
v_alts_3861_ = lean_ctor_get(v_cases_3857_, 3);
v___x_3862_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesNatToMono___redArg___closed__0));
v___x_3863_ = lean_name_eq(v_typeName_3858_, v___x_3862_);
if (v___x_3863_ == 0)
{
lean_object* v___x_3864_; uint8_t v___x_3865_; 
v___x_3864_ = ((lean_object*)(l_Lean_Compiler_LCNF_casesIntToMono___redArg___closed__3));
v___x_3865_ = lean_name_eq(v_typeName_3858_, v___x_3864_);
if (v___x_3865_ == 0)
{
lean_object* v___x_3866_; uint8_t v___x_3867_; 
v___x_3866_ = ((lean_object*)(l_Lean_Compiler_LCNF_Code_toMono___closed__7));
v___x_3867_ = lean_name_eq(v_typeName_3858_, v___x_3866_);
if (v___x_3867_ == 0)
{
lean_object* v___x_3868_; uint8_t v___x_3869_; 
v___x_3868_ = ((lean_object*)(l_Lean_Compiler_LCNF_Code_toMono___closed__9));
v___x_3869_ = lean_name_eq(v_typeName_3858_, v___x_3868_);
if (v___x_3869_ == 0)
{
lean_object* v___x_3870_; uint8_t v___x_3871_; 
v___x_3870_ = ((lean_object*)(l_Lean_Compiler_LCNF_Code_toMono___closed__11));
v___x_3871_ = lean_name_eq(v_typeName_3858_, v___x_3870_);
if (v___x_3871_ == 0)
{
lean_object* v___x_3872_; uint8_t v___x_3873_; 
v___x_3872_ = ((lean_object*)(l_Lean_Compiler_LCNF_Code_toMono___closed__13));
v___x_3873_ = lean_name_eq(v_typeName_3858_, v___x_3872_);
if (v___x_3873_ == 0)
{
lean_object* v___x_3874_; uint8_t v___x_3875_; 
v___x_3874_ = ((lean_object*)(l_Lean_Compiler_LCNF_Code_toMono___closed__15));
v___x_3875_ = lean_name_eq(v_typeName_3858_, v___x_3874_);
if (v___x_3875_ == 0)
{
lean_object* v___x_3876_; uint8_t v___x_3877_; 
v___x_3876_ = ((lean_object*)(l_Lean_Compiler_LCNF_Code_toMono___closed__16));
v___x_3877_ = lean_name_eq(v_typeName_3858_, v___x_3876_);
if (v___x_3877_ == 0)
{
lean_object* v___x_3878_; uint8_t v___x_3879_; 
v___x_3878_ = ((lean_object*)(l_Lean_Compiler_LCNF_Code_toMono___closed__17));
v___x_3879_ = lean_name_eq(v_typeName_3858_, v___x_3878_);
if (v___x_3879_ == 0)
{
lean_object* v___x_3880_; uint8_t v___x_3881_; 
v___x_3880_ = ((lean_object*)(l_Lean_Compiler_LCNF_Code_toMono___closed__18));
v___x_3881_ = lean_name_eq(v_typeName_3858_, v___x_3880_);
if (v___x_3881_ == 0)
{
lean_object* v___x_3882_; uint8_t v___x_3883_; 
v___x_3882_ = ((lean_object*)(l_Lean_Compiler_LCNF_Code_toMono___closed__19));
v___x_3883_ = lean_name_eq(v_typeName_3858_, v___x_3882_);
if (v___x_3883_ == 0)
{
lean_object* v___x_3884_; uint8_t v___x_3885_; 
v___x_3884_ = ((lean_object*)(l_Lean_Compiler_LCNF_Code_toMono___closed__20));
v___x_3885_ = lean_name_eq(v_typeName_3858_, v___x_3884_);
if (v___x_3885_ == 0)
{
lean_object* v___x_3886_; uint8_t v___x_3887_; 
v___x_3886_ = ((lean_object*)(l_Lean_Compiler_LCNF_Code_toMono___closed__21));
v___x_3887_ = lean_name_eq(v_typeName_3858_, v___x_3886_);
if (v___x_3887_ == 0)
{
lean_object* v___x_3888_; uint8_t v___x_3889_; 
v___x_3888_ = ((lean_object*)(l_Lean_Compiler_LCNF_Code_toMono___closed__22));
v___x_3889_ = lean_name_eq(v_typeName_3858_, v___x_3888_);
if (v___x_3889_ == 0)
{
lean_object* v___x_3890_; uint8_t v___x_3891_; 
v___x_3890_ = ((lean_object*)(l_Lean_Compiler_LCNF_Code_toMono___closed__23));
v___x_3891_ = lean_name_eq(v_typeName_3858_, v___x_3890_);
if (v___x_3891_ == 0)
{
lean_object* v___y_3893_; lean_object* v___y_3894_; lean_object* v___y_3895_; lean_object* v___y_3896_; lean_object* v___y_3897_; lean_object* v___x_3900_; 
lean_inc(v_typeName_3858_);
v___x_3900_ = l_Lean_Compiler_LCNF_hasTrivialStructure_x3f(v_typeName_3858_, v_a_3561_, v_a_3562_);
if (lean_obj_tag(v___x_3900_) == 0)
{
lean_object* v_a_3901_; 
v_a_3901_ = lean_ctor_get(v___x_3900_, 0);
lean_inc(v_a_3901_);
lean_dec_ref_known(v___x_3900_, 1);
if (lean_obj_tag(v_a_3901_) == 1)
{
lean_object* v_val_3902_; lean_object* v___f_3903_; lean_object* v___f_3904_; lean_object* v___f_3905_; lean_object* v___x_3906_; 
lean_dec_ref_known(v_code_3557_, 1);
v_val_3902_ = lean_ctor_get(v_a_3901_, 0);
lean_inc(v_val_3902_);
lean_dec_ref_known(v_a_3901_, 1);
v___f_3903_ = lean_ctor_get(v_val_3902_, 0);
lean_inc(v___f_3903_);
v___f_3904_ = lean_ctor_get(v_val_3902_, 1);
lean_inc(v___f_3904_);
v___f_3905_ = lean_ctor_get(v_val_3902_, 2);
lean_inc(v___f_3905_);
lean_dec(v_val_3902_);
v___x_3906_ = l_Lean_Compiler_LCNF_trivialStructToMono___flat(v___f_3903_, v___f_3904_, v___f_3905_, v_cases_3857_, v_a_3558_, v_a_3559_, v_a_3560_, v_a_3561_, v_a_3562_);
lean_dec(v___f_3905_);
lean_dec(v___f_3904_);
lean_dec(v___f_3903_);
return v___x_3906_;
}
else
{
lean_object* v___x_3908_; uint8_t v_isShared_3909_; uint8_t v_isSharedCheck_4005_; 
lean_inc_ref(v_alts_3861_);
lean_inc(v_discr_3860_);
lean_inc_ref(v_resultType_3859_);
lean_inc(v_typeName_3858_);
lean_dec(v_a_3901_);
v_isSharedCheck_4005_ = !lean_is_exclusive(v_cases_3857_);
if (v_isSharedCheck_4005_ == 0)
{
lean_object* v_unused_4006_; lean_object* v_unused_4007_; lean_object* v_unused_4008_; lean_object* v_unused_4009_; 
v_unused_4006_ = lean_ctor_get(v_cases_3857_, 3);
lean_dec(v_unused_4006_);
v_unused_4007_ = lean_ctor_get(v_cases_3857_, 2);
lean_dec(v_unused_4007_);
v_unused_4008_ = lean_ctor_get(v_cases_3857_, 1);
lean_dec(v_unused_4008_);
v_unused_4009_ = lean_ctor_get(v_cases_3857_, 0);
lean_dec(v_unused_4009_);
v___x_3908_ = v_cases_3857_;
v_isShared_3909_ = v_isSharedCheck_4005_;
goto v_resetjp_3907_;
}
else
{
lean_dec(v_cases_3857_);
v___x_3908_ = lean_box(0);
v_isShared_3909_ = v_isSharedCheck_4005_;
goto v_resetjp_3907_;
}
v_resetjp_3907_:
{
lean_object* v___x_3910_; 
lean_inc_ref(v_resultType_3859_);
v___x_3910_ = l_Lean_Compiler_LCNF_toMonoType(v_resultType_3859_, v_a_3561_, v_a_3562_);
if (lean_obj_tag(v___x_3910_) == 0)
{
lean_object* v_a_3911_; lean_object* v___x_3913_; uint8_t v_isShared_3914_; uint8_t v_isSharedCheck_3996_; 
v_a_3911_ = lean_ctor_get(v___x_3910_, 0);
v_isSharedCheck_3996_ = !lean_is_exclusive(v___x_3910_);
if (v_isSharedCheck_3996_ == 0)
{
v___x_3913_ = v___x_3910_;
v_isShared_3914_ = v_isSharedCheck_3996_;
goto v_resetjp_3912_;
}
else
{
lean_inc(v_a_3911_);
lean_dec(v___x_3910_);
v___x_3913_ = lean_box(0);
v_isShared_3914_ = v_isSharedCheck_3996_;
goto v_resetjp_3912_;
}
v_resetjp_3912_:
{
lean_object* v___x_3915_; lean_object* v_env_3916_; lean_object* v___x_3917_; 
v___x_3915_ = lean_st_ref_get(v_a_3562_);
v_env_3916_ = lean_ctor_get(v___x_3915_, 0);
lean_inc_ref_n(v_env_3916_, 2);
lean_dec(v___x_3915_);
lean_inc(v_typeName_3858_);
v___x_3917_ = l_Lean_Environment_find_x3f(v_env_3916_, v_typeName_3858_, v___x_3891_);
if (lean_obj_tag(v___x_3917_) == 1)
{
lean_object* v_val_3918_; 
v_val_3918_ = lean_ctor_get(v___x_3917_, 0);
lean_inc(v_val_3918_);
lean_dec_ref_known(v___x_3917_, 1);
if (lean_obj_tag(v_val_3918_) == 5)
{
lean_object* v_val_3919_; lean_object* v___x_3921_; uint8_t v_isShared_3922_; uint8_t v_isSharedCheck_3995_; 
v_val_3919_ = lean_ctor_get(v_val_3918_, 0);
v_isSharedCheck_3995_ = !lean_is_exclusive(v_val_3918_);
if (v_isSharedCheck_3995_ == 0)
{
v___x_3921_ = v_val_3918_;
v_isShared_3922_ = v_isSharedCheck_3995_;
goto v_resetjp_3920_;
}
else
{
lean_inc(v_val_3919_);
lean_dec(v_val_3918_);
v___x_3921_ = lean_box(0);
v_isShared_3922_ = v_isSharedCheck_3995_;
goto v_resetjp_3920_;
}
v_resetjp_3920_:
{
lean_object* v_toConstantVal_3923_; lean_object* v_name_3924_; lean_object* v___x_3925_; lean_object* v___x_3926_; 
v_toConstantVal_3923_ = lean_ctor_get(v_val_3919_, 0);
lean_inc_ref(v_toConstantVal_3923_);
lean_dec_ref(v_val_3919_);
v_name_3924_ = lean_ctor_get(v_toConstantVal_3923_, 0);
lean_inc(v_name_3924_);
lean_dec_ref(v_toConstantVal_3923_);
v___x_3925_ = l_Lean_mkCasesOnName(v_name_3924_);
lean_inc_ref(v_env_3916_);
v___x_3926_ = l_Lean_Compiler_getImplementedBy_x3f(v_env_3916_, v___x_3925_);
if (lean_obj_tag(v___x_3926_) == 0)
{
size_t v_sz_3927_; size_t v___x_3928_; lean_object* v___x_3929_; 
lean_dec_ref(v_env_3916_);
v_sz_3927_ = lean_array_size(v_alts_3861_);
v___x_3928_ = ((size_t)0ULL);
lean_inc_ref(v_alts_3861_);
v___x_3929_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__4(v_sz_3927_, v___x_3928_, v_alts_3861_, v_a_3558_, v_a_3559_, v_a_3560_, v_a_3561_, v_a_3562_);
if (lean_obj_tag(v___x_3929_) == 0)
{
lean_object* v_a_3930_; lean_object* v___x_3932_; uint8_t v_isShared_3933_; uint8_t v_isSharedCheck_3954_; 
v_a_3930_ = lean_ctor_get(v___x_3929_, 0);
v_isSharedCheck_3954_ = !lean_is_exclusive(v___x_3929_);
if (v_isSharedCheck_3954_ == 0)
{
v___x_3932_ = v___x_3929_;
v_isShared_3933_ = v_isSharedCheck_3954_;
goto v_resetjp_3931_;
}
else
{
lean_inc(v_a_3930_);
lean_dec(v___x_3929_);
v___x_3932_ = lean_box(0);
v_isShared_3933_ = v_isSharedCheck_3954_;
goto v_resetjp_3931_;
}
v_resetjp_3931_:
{
size_t v___x_3944_; size_t v___x_3945_; uint8_t v___x_3946_; 
v___x_3944_ = lean_ptr_addr(v_alts_3861_);
lean_dec_ref(v_alts_3861_);
v___x_3945_ = lean_ptr_addr(v_a_3930_);
v___x_3946_ = lean_usize_dec_eq(v___x_3944_, v___x_3945_);
if (v___x_3946_ == 0)
{
lean_del_object(v___x_3913_);
lean_dec_ref(v_resultType_3859_);
lean_dec_ref_known(v_code_3557_, 1);
goto v___jp_3934_;
}
else
{
size_t v___x_3947_; size_t v___x_3948_; uint8_t v___x_3949_; 
v___x_3947_ = lean_ptr_addr(v_resultType_3859_);
lean_dec_ref(v_resultType_3859_);
v___x_3948_ = lean_ptr_addr(v_a_3911_);
v___x_3949_ = lean_usize_dec_eq(v___x_3947_, v___x_3948_);
if (v___x_3949_ == 0)
{
lean_del_object(v___x_3913_);
lean_dec_ref_known(v_code_3557_, 1);
goto v___jp_3934_;
}
else
{
uint8_t v___x_3950_; 
v___x_3950_ = l_Lean_instBEqFVarId_beq(v_discr_3860_, v_discr_3860_);
if (v___x_3950_ == 0)
{
lean_del_object(v___x_3913_);
lean_dec_ref_known(v_code_3557_, 1);
goto v___jp_3934_;
}
else
{
lean_object* v___x_3952_; 
lean_del_object(v___x_3932_);
lean_dec(v_a_3930_);
lean_del_object(v___x_3921_);
lean_dec(v_a_3911_);
lean_del_object(v___x_3908_);
lean_dec(v_discr_3860_);
lean_dec(v_typeName_3858_);
if (v_isShared_3914_ == 0)
{
lean_ctor_set(v___x_3913_, 0, v_code_3557_);
v___x_3952_ = v___x_3913_;
goto v_reusejp_3951_;
}
else
{
lean_object* v_reuseFailAlloc_3953_; 
v_reuseFailAlloc_3953_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3953_, 0, v_code_3557_);
v___x_3952_ = v_reuseFailAlloc_3953_;
goto v_reusejp_3951_;
}
v_reusejp_3951_:
{
return v___x_3952_;
}
}
}
}
v___jp_3934_:
{
lean_object* v___x_3936_; 
if (v_isShared_3909_ == 0)
{
lean_ctor_set(v___x_3908_, 3, v_a_3930_);
lean_ctor_set(v___x_3908_, 1, v_a_3911_);
v___x_3936_ = v___x_3908_;
goto v_reusejp_3935_;
}
else
{
lean_object* v_reuseFailAlloc_3943_; 
v_reuseFailAlloc_3943_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3943_, 0, v_typeName_3858_);
lean_ctor_set(v_reuseFailAlloc_3943_, 1, v_a_3911_);
lean_ctor_set(v_reuseFailAlloc_3943_, 2, v_discr_3860_);
lean_ctor_set(v_reuseFailAlloc_3943_, 3, v_a_3930_);
v___x_3936_ = v_reuseFailAlloc_3943_;
goto v_reusejp_3935_;
}
v_reusejp_3935_:
{
lean_object* v___x_3938_; 
if (v_isShared_3922_ == 0)
{
lean_ctor_set_tag(v___x_3921_, 4);
lean_ctor_set(v___x_3921_, 0, v___x_3936_);
v___x_3938_ = v___x_3921_;
goto v_reusejp_3937_;
}
else
{
lean_object* v_reuseFailAlloc_3942_; 
v_reuseFailAlloc_3942_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3942_, 0, v___x_3936_);
v___x_3938_ = v_reuseFailAlloc_3942_;
goto v_reusejp_3937_;
}
v_reusejp_3937_:
{
lean_object* v___x_3940_; 
if (v_isShared_3933_ == 0)
{
lean_ctor_set(v___x_3932_, 0, v___x_3938_);
v___x_3940_ = v___x_3932_;
goto v_reusejp_3939_;
}
else
{
lean_object* v_reuseFailAlloc_3941_; 
v_reuseFailAlloc_3941_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3941_, 0, v___x_3938_);
v___x_3940_ = v_reuseFailAlloc_3941_;
goto v_reusejp_3939_;
}
v_reusejp_3939_:
{
return v___x_3940_;
}
}
}
}
}
}
else
{
lean_object* v_a_3955_; lean_object* v___x_3957_; uint8_t v_isShared_3958_; uint8_t v_isSharedCheck_3962_; 
lean_del_object(v___x_3921_);
lean_del_object(v___x_3913_);
lean_dec(v_a_3911_);
lean_del_object(v___x_3908_);
lean_dec_ref(v_alts_3861_);
lean_dec(v_discr_3860_);
lean_dec_ref(v_resultType_3859_);
lean_dec(v_typeName_3858_);
lean_dec_ref_known(v_code_3557_, 1);
v_a_3955_ = lean_ctor_get(v___x_3929_, 0);
v_isSharedCheck_3962_ = !lean_is_exclusive(v___x_3929_);
if (v_isSharedCheck_3962_ == 0)
{
v___x_3957_ = v___x_3929_;
v_isShared_3958_ = v_isSharedCheck_3962_;
goto v_resetjp_3956_;
}
else
{
lean_inc(v_a_3955_);
lean_dec(v___x_3929_);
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
else
{
lean_object* v___x_3964_; uint8_t v_isShared_3965_; uint8_t v_isSharedCheck_3993_; 
lean_dec_ref_known(v___x_3926_, 1);
lean_del_object(v___x_3921_);
lean_del_object(v___x_3913_);
lean_dec_ref(v_resultType_3859_);
v_isSharedCheck_3993_ = !lean_is_exclusive(v_code_3557_);
if (v_isSharedCheck_3993_ == 0)
{
lean_object* v_unused_3994_; 
v_unused_3994_ = lean_ctor_get(v_code_3557_, 0);
lean_dec(v_unused_3994_);
v___x_3964_ = v_code_3557_;
v_isShared_3965_ = v_isSharedCheck_3993_;
goto v_resetjp_3963_;
}
else
{
lean_dec(v_code_3557_);
v___x_3964_ = lean_box(0);
v_isShared_3965_ = v_isSharedCheck_3993_;
goto v_resetjp_3963_;
}
v_resetjp_3963_:
{
lean_object* v___x_3966_; lean_object* v___x_3967_; size_t v_sz_3968_; size_t v___x_3969_; lean_object* v___x_3970_; 
v___x_3966_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___closed__4));
v___x_3967_ = l_Lean_Name_append(v_typeName_3858_, v___x_3966_);
v_sz_3968_ = lean_array_size(v_alts_3861_);
v___x_3969_ = ((size_t)0ULL);
v___x_3970_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6(v_env_3916_, v___x_3891_, v_sz_3968_, v___x_3969_, v_alts_3861_, v_a_3558_, v_a_3559_, v_a_3560_, v_a_3561_, v_a_3562_);
if (lean_obj_tag(v___x_3970_) == 0)
{
lean_object* v_a_3971_; lean_object* v___x_3973_; uint8_t v_isShared_3974_; uint8_t v_isSharedCheck_3984_; 
v_a_3971_ = lean_ctor_get(v___x_3970_, 0);
v_isSharedCheck_3984_ = !lean_is_exclusive(v___x_3970_);
if (v_isSharedCheck_3984_ == 0)
{
v___x_3973_ = v___x_3970_;
v_isShared_3974_ = v_isSharedCheck_3984_;
goto v_resetjp_3972_;
}
else
{
lean_inc(v_a_3971_);
lean_dec(v___x_3970_);
v___x_3973_ = lean_box(0);
v_isShared_3974_ = v_isSharedCheck_3984_;
goto v_resetjp_3972_;
}
v_resetjp_3972_:
{
lean_object* v___x_3976_; 
if (v_isShared_3909_ == 0)
{
lean_ctor_set(v___x_3908_, 3, v_a_3971_);
lean_ctor_set(v___x_3908_, 1, v_a_3911_);
lean_ctor_set(v___x_3908_, 0, v___x_3967_);
v___x_3976_ = v___x_3908_;
goto v_reusejp_3975_;
}
else
{
lean_object* v_reuseFailAlloc_3983_; 
v_reuseFailAlloc_3983_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3983_, 0, v___x_3967_);
lean_ctor_set(v_reuseFailAlloc_3983_, 1, v_a_3911_);
lean_ctor_set(v_reuseFailAlloc_3983_, 2, v_discr_3860_);
lean_ctor_set(v_reuseFailAlloc_3983_, 3, v_a_3971_);
v___x_3976_ = v_reuseFailAlloc_3983_;
goto v_reusejp_3975_;
}
v_reusejp_3975_:
{
lean_object* v___x_3978_; 
if (v_isShared_3965_ == 0)
{
lean_ctor_set(v___x_3964_, 0, v___x_3976_);
v___x_3978_ = v___x_3964_;
goto v_reusejp_3977_;
}
else
{
lean_object* v_reuseFailAlloc_3982_; 
v_reuseFailAlloc_3982_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3982_, 0, v___x_3976_);
v___x_3978_ = v_reuseFailAlloc_3982_;
goto v_reusejp_3977_;
}
v_reusejp_3977_:
{
lean_object* v___x_3980_; 
if (v_isShared_3974_ == 0)
{
lean_ctor_set(v___x_3973_, 0, v___x_3978_);
v___x_3980_ = v___x_3973_;
goto v_reusejp_3979_;
}
else
{
lean_object* v_reuseFailAlloc_3981_; 
v_reuseFailAlloc_3981_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3981_, 0, v___x_3978_);
v___x_3980_ = v_reuseFailAlloc_3981_;
goto v_reusejp_3979_;
}
v_reusejp_3979_:
{
return v___x_3980_;
}
}
}
}
}
else
{
lean_object* v_a_3985_; lean_object* v___x_3987_; uint8_t v_isShared_3988_; uint8_t v_isSharedCheck_3992_; 
lean_dec(v___x_3967_);
lean_del_object(v___x_3964_);
lean_dec(v_a_3911_);
lean_del_object(v___x_3908_);
lean_dec(v_discr_3860_);
v_a_3985_ = lean_ctor_get(v___x_3970_, 0);
v_isSharedCheck_3992_ = !lean_is_exclusive(v___x_3970_);
if (v_isSharedCheck_3992_ == 0)
{
v___x_3987_ = v___x_3970_;
v_isShared_3988_ = v_isSharedCheck_3992_;
goto v_resetjp_3986_;
}
else
{
lean_inc(v_a_3985_);
lean_dec(v___x_3970_);
v___x_3987_ = lean_box(0);
v_isShared_3988_ = v_isSharedCheck_3992_;
goto v_resetjp_3986_;
}
v_resetjp_3986_:
{
lean_object* v___x_3990_; 
if (v_isShared_3988_ == 0)
{
v___x_3990_ = v___x_3987_;
goto v_reusejp_3989_;
}
else
{
lean_object* v_reuseFailAlloc_3991_; 
v_reuseFailAlloc_3991_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3991_, 0, v_a_3985_);
v___x_3990_ = v_reuseFailAlloc_3991_;
goto v_reusejp_3989_;
}
v_reusejp_3989_:
{
return v___x_3990_;
}
}
}
}
}
}
}
else
{
lean_dec(v_val_3918_);
lean_dec_ref(v_env_3916_);
lean_del_object(v___x_3913_);
lean_dec(v_a_3911_);
lean_del_object(v___x_3908_);
lean_dec_ref(v_alts_3861_);
lean_dec(v_discr_3860_);
lean_dec_ref(v_resultType_3859_);
lean_dec(v_typeName_3858_);
lean_dec_ref_known(v_code_3557_, 1);
v___y_3893_ = v_a_3558_;
v___y_3894_ = v_a_3559_;
v___y_3895_ = v_a_3560_;
v___y_3896_ = v_a_3561_;
v___y_3897_ = v_a_3562_;
goto v___jp_3892_;
}
}
else
{
lean_dec(v___x_3917_);
lean_dec_ref(v_env_3916_);
lean_del_object(v___x_3913_);
lean_dec(v_a_3911_);
lean_del_object(v___x_3908_);
lean_dec_ref(v_alts_3861_);
lean_dec(v_discr_3860_);
lean_dec_ref(v_resultType_3859_);
lean_dec(v_typeName_3858_);
lean_dec_ref_known(v_code_3557_, 1);
v___y_3893_ = v_a_3558_;
v___y_3894_ = v_a_3559_;
v___y_3895_ = v_a_3560_;
v___y_3896_ = v_a_3561_;
v___y_3897_ = v_a_3562_;
goto v___jp_3892_;
}
}
}
else
{
lean_object* v_a_3997_; lean_object* v___x_3999_; uint8_t v_isShared_4000_; uint8_t v_isSharedCheck_4004_; 
lean_del_object(v___x_3908_);
lean_dec_ref(v_alts_3861_);
lean_dec(v_discr_3860_);
lean_dec_ref(v_resultType_3859_);
lean_dec(v_typeName_3858_);
lean_dec_ref_known(v_code_3557_, 1);
v_a_3997_ = lean_ctor_get(v___x_3910_, 0);
v_isSharedCheck_4004_ = !lean_is_exclusive(v___x_3910_);
if (v_isSharedCheck_4004_ == 0)
{
v___x_3999_ = v___x_3910_;
v_isShared_4000_ = v_isSharedCheck_4004_;
goto v_resetjp_3998_;
}
else
{
lean_inc(v_a_3997_);
lean_dec(v___x_3910_);
v___x_3999_ = lean_box(0);
v_isShared_4000_ = v_isSharedCheck_4004_;
goto v_resetjp_3998_;
}
v_resetjp_3998_:
{
lean_object* v___x_4002_; 
if (v_isShared_4000_ == 0)
{
v___x_4002_ = v___x_3999_;
goto v_reusejp_4001_;
}
else
{
lean_object* v_reuseFailAlloc_4003_; 
v_reuseFailAlloc_4003_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4003_, 0, v_a_3997_);
v___x_4002_ = v_reuseFailAlloc_4003_;
goto v_reusejp_4001_;
}
v_reusejp_4001_:
{
return v___x_4002_;
}
}
}
}
}
}
else
{
lean_object* v_a_4010_; lean_object* v___x_4012_; uint8_t v_isShared_4013_; uint8_t v_isSharedCheck_4017_; 
lean_dec_ref(v_cases_3857_);
lean_dec_ref_known(v_code_3557_, 1);
v_a_4010_ = lean_ctor_get(v___x_3900_, 0);
v_isSharedCheck_4017_ = !lean_is_exclusive(v___x_3900_);
if (v_isSharedCheck_4017_ == 0)
{
v___x_4012_ = v___x_3900_;
v_isShared_4013_ = v_isSharedCheck_4017_;
goto v_resetjp_4011_;
}
else
{
lean_inc(v_a_4010_);
lean_dec(v___x_3900_);
v___x_4012_ = lean_box(0);
v_isShared_4013_ = v_isSharedCheck_4017_;
goto v_resetjp_4011_;
}
v_resetjp_4011_:
{
lean_object* v___x_4015_; 
if (v_isShared_4013_ == 0)
{
v___x_4015_ = v___x_4012_;
goto v_reusejp_4014_;
}
else
{
lean_object* v_reuseFailAlloc_4016_; 
v_reuseFailAlloc_4016_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4016_, 0, v_a_4010_);
v___x_4015_ = v_reuseFailAlloc_4016_;
goto v_reusejp_4014_;
}
v_reusejp_4014_:
{
return v___x_4015_;
}
}
}
v___jp_3892_:
{
lean_object* v___x_3898_; lean_object* v___x_3899_; 
v___x_3898_ = lean_obj_once(&l_Lean_Compiler_LCNF_Code_toMono___closed__25, &l_Lean_Compiler_LCNF_Code_toMono___closed__25_once, _init_l_Lean_Compiler_LCNF_Code_toMono___closed__25);
v___x_3899_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__3(v___x_3898_, v___y_3893_, v___y_3894_, v___y_3895_, v___y_3896_, v___y_3897_);
return v___x_3899_;
}
}
else
{
lean_object* v___x_4018_; 
lean_dec_ref_known(v_code_3557_, 1);
v___x_4018_ = l_Lean_Compiler_LCNF_casesTaskToMono___redArg(v_cases_3857_, v_a_3558_, v_a_3559_, v_a_3560_, v_a_3561_, v_a_3562_);
return v___x_4018_;
}
}
else
{
lean_object* v___x_4019_; 
lean_dec_ref_known(v_code_3557_, 1);
v___x_4019_ = l_Lean_Compiler_LCNF_casesThunkToMono___redArg(v_cases_3857_, v_a_3558_, v_a_3559_, v_a_3560_, v_a_3561_, v_a_3562_);
lean_dec_ref(v_cases_3857_);
return v___x_4019_;
}
}
else
{
lean_object* v___x_4020_; 
lean_dec_ref_known(v_code_3557_, 1);
v___x_4020_ = l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg(v_cases_3857_, v_a_3558_, v_a_3559_, v_a_3560_, v_a_3561_, v_a_3562_);
return v___x_4020_;
}
}
else
{
lean_object* v___x_4021_; 
lean_dec_ref_known(v_code_3557_, 1);
v___x_4021_ = l_Lean_Compiler_LCNF_casesFloatToMono___redArg(v_cases_3857_, v_a_3558_, v_a_3559_, v_a_3560_, v_a_3561_, v_a_3562_);
return v___x_4021_;
}
}
else
{
lean_object* v___x_4022_; 
lean_dec_ref_known(v_code_3557_, 1);
v___x_4022_ = l_Lean_Compiler_LCNF_casesStringToMono___redArg(v_cases_3857_, v_a_3558_, v_a_3559_, v_a_3560_, v_a_3561_, v_a_3562_);
return v___x_4022_;
}
}
else
{
lean_object* v___x_4023_; 
lean_dec_ref_known(v_code_3557_, 1);
v___x_4023_ = l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg(v_cases_3857_, v_a_3558_, v_a_3559_, v_a_3560_, v_a_3561_, v_a_3562_);
return v___x_4023_;
}
}
else
{
lean_object* v___x_4024_; 
lean_dec_ref_known(v_code_3557_, 1);
v___x_4024_ = l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg(v_cases_3857_, v_a_3558_, v_a_3559_, v_a_3560_, v_a_3561_, v_a_3562_);
return v___x_4024_;
}
}
else
{
lean_object* v___x_4025_; 
lean_dec_ref_known(v_code_3557_, 1);
v___x_4025_ = l_Lean_Compiler_LCNF_casesArrayToMono___redArg(v_cases_3857_, v_a_3558_, v_a_3559_, v_a_3560_, v_a_3561_, v_a_3562_);
return v___x_4025_;
}
}
else
{
lean_object* v___x_4026_; 
lean_dec_ref_known(v_code_3557_, 1);
v___x_4026_ = l_Lean_Compiler_LCNF_casesUIntToMono___redArg(v_cases_3857_, v___x_3874_, v_a_3558_, v_a_3559_, v_a_3560_, v_a_3561_, v_a_3562_);
return v___x_4026_;
}
}
else
{
lean_object* v___x_4027_; 
lean_dec_ref_known(v_code_3557_, 1);
v___x_4027_ = l_Lean_Compiler_LCNF_casesUIntToMono___redArg(v_cases_3857_, v___x_3872_, v_a_3558_, v_a_3559_, v_a_3560_, v_a_3561_, v_a_3562_);
return v___x_4027_;
}
}
else
{
lean_object* v___x_4028_; 
lean_dec_ref_known(v_code_3557_, 1);
v___x_4028_ = l_Lean_Compiler_LCNF_casesUIntToMono___redArg(v_cases_3857_, v___x_3870_, v_a_3558_, v_a_3559_, v_a_3560_, v_a_3561_, v_a_3562_);
return v___x_4028_;
}
}
else
{
lean_object* v___x_4029_; 
lean_dec_ref_known(v_code_3557_, 1);
v___x_4029_ = l_Lean_Compiler_LCNF_casesUIntToMono___redArg(v_cases_3857_, v___x_3868_, v_a_3558_, v_a_3559_, v_a_3560_, v_a_3561_, v_a_3562_);
return v___x_4029_;
}
}
else
{
lean_object* v___x_4030_; 
lean_dec_ref_known(v_code_3557_, 1);
v___x_4030_ = l_Lean_Compiler_LCNF_casesUIntToMono___redArg(v_cases_3857_, v___x_3866_, v_a_3558_, v_a_3559_, v_a_3560_, v_a_3561_, v_a_3562_);
return v___x_4030_;
}
}
else
{
lean_object* v___x_4031_; 
lean_dec_ref_known(v_code_3557_, 1);
v___x_4031_ = l_Lean_Compiler_LCNF_casesIntToMono___redArg(v_cases_3857_, v_a_3558_, v_a_3559_, v_a_3560_, v_a_3561_, v_a_3562_);
return v___x_4031_;
}
}
else
{
lean_object* v___x_4032_; 
lean_dec_ref_known(v_code_3557_, 1);
v___x_4032_ = l_Lean_Compiler_LCNF_casesNatToMono___redArg(v_cases_3857_, v_a_3558_, v_a_3559_, v_a_3560_, v_a_3561_, v_a_3562_);
return v___x_4032_;
}
}
case 5:
{
lean_object* v___x_4033_; 
v___x_4033_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4033_, 0, v_code_3557_);
return v___x_4033_;
}
case 6:
{
lean_object* v_type_4034_; lean_object* v___x_4036_; uint8_t v_isShared_4037_; uint8_t v_isSharedCheck_4058_; 
v_type_4034_ = lean_ctor_get(v_code_3557_, 0);
v_isSharedCheck_4058_ = !lean_is_exclusive(v_code_3557_);
if (v_isSharedCheck_4058_ == 0)
{
v___x_4036_ = v_code_3557_;
v_isShared_4037_ = v_isSharedCheck_4058_;
goto v_resetjp_4035_;
}
else
{
lean_inc(v_type_4034_);
lean_dec(v_code_3557_);
v___x_4036_ = lean_box(0);
v_isShared_4037_ = v_isSharedCheck_4058_;
goto v_resetjp_4035_;
}
v_resetjp_4035_:
{
lean_object* v___x_4038_; 
v___x_4038_ = l_Lean_Compiler_LCNF_toMonoType(v_type_4034_, v_a_3561_, v_a_3562_);
if (lean_obj_tag(v___x_4038_) == 0)
{
lean_object* v_a_4039_; lean_object* v___x_4041_; uint8_t v_isShared_4042_; uint8_t v_isSharedCheck_4049_; 
v_a_4039_ = lean_ctor_get(v___x_4038_, 0);
v_isSharedCheck_4049_ = !lean_is_exclusive(v___x_4038_);
if (v_isSharedCheck_4049_ == 0)
{
v___x_4041_ = v___x_4038_;
v_isShared_4042_ = v_isSharedCheck_4049_;
goto v_resetjp_4040_;
}
else
{
lean_inc(v_a_4039_);
lean_dec(v___x_4038_);
v___x_4041_ = lean_box(0);
v_isShared_4042_ = v_isSharedCheck_4049_;
goto v_resetjp_4040_;
}
v_resetjp_4040_:
{
lean_object* v___x_4044_; 
if (v_isShared_4037_ == 0)
{
lean_ctor_set(v___x_4036_, 0, v_a_4039_);
v___x_4044_ = v___x_4036_;
goto v_reusejp_4043_;
}
else
{
lean_object* v_reuseFailAlloc_4048_; 
v_reuseFailAlloc_4048_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4048_, 0, v_a_4039_);
v___x_4044_ = v_reuseFailAlloc_4048_;
goto v_reusejp_4043_;
}
v_reusejp_4043_:
{
lean_object* v___x_4046_; 
if (v_isShared_4042_ == 0)
{
lean_ctor_set(v___x_4041_, 0, v___x_4044_);
v___x_4046_ = v___x_4041_;
goto v_reusejp_4045_;
}
else
{
lean_object* v_reuseFailAlloc_4047_; 
v_reuseFailAlloc_4047_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4047_, 0, v___x_4044_);
v___x_4046_ = v_reuseFailAlloc_4047_;
goto v_reusejp_4045_;
}
v_reusejp_4045_:
{
return v___x_4046_;
}
}
}
}
else
{
lean_object* v_a_4050_; lean_object* v___x_4052_; uint8_t v_isShared_4053_; uint8_t v_isSharedCheck_4057_; 
lean_del_object(v___x_4036_);
v_a_4050_ = lean_ctor_get(v___x_4038_, 0);
v_isSharedCheck_4057_ = !lean_is_exclusive(v___x_4038_);
if (v_isSharedCheck_4057_ == 0)
{
v___x_4052_ = v___x_4038_;
v_isShared_4053_ = v_isSharedCheck_4057_;
goto v_resetjp_4051_;
}
else
{
lean_inc(v_a_4050_);
lean_dec(v___x_4038_);
v___x_4052_ = lean_box(0);
v_isShared_4053_ = v_isSharedCheck_4057_;
goto v_resetjp_4051_;
}
v_resetjp_4051_:
{
lean_object* v___x_4055_; 
if (v_isShared_4053_ == 0)
{
v___x_4055_ = v___x_4052_;
goto v_reusejp_4054_;
}
else
{
lean_object* v_reuseFailAlloc_4056_; 
v_reuseFailAlloc_4056_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4056_, 0, v_a_4050_);
v___x_4055_ = v_reuseFailAlloc_4056_;
goto v_reusejp_4054_;
}
v_reusejp_4054_:
{
return v___x_4055_;
}
}
}
}
}
default: 
{
lean_object* v_decl_4059_; lean_object* v_k_4060_; 
v_decl_4059_ = lean_ctor_get(v_code_3557_, 0);
v_k_4060_ = lean_ctor_get(v_code_3557_, 1);
lean_inc_ref(v_k_4060_);
lean_inc_ref(v_decl_4059_);
v_decl_3565_ = v_decl_4059_;
v_k_3566_ = v_k_4060_;
v___y_3567_ = v_a_3558_;
v___y_3568_ = v_a_3559_;
v___y_3569_ = v_a_3560_;
v___y_3570_ = v_a_3561_;
v___y_3571_ = v_a_3562_;
goto v___jp_3564_;
}
}
v___jp_3564_:
{
lean_object* v___x_3572_; 
v___x_3572_ = l_Lean_Compiler_LCNF_FunDecl_toMono(v_decl_3565_, v___y_3567_, v___y_3568_, v___y_3569_, v___y_3570_, v___y_3571_);
if (lean_obj_tag(v___x_3572_) == 0)
{
lean_object* v_a_3573_; lean_object* v___x_3574_; 
v_a_3573_ = lean_ctor_get(v___x_3572_, 0);
lean_inc(v_a_3573_);
lean_dec_ref_known(v___x_3572_, 1);
v___x_3574_ = l_Lean_Compiler_LCNF_Code_toMono(v_k_3566_, v___y_3567_, v___y_3568_, v___y_3569_, v___y_3570_, v___y_3571_);
if (lean_obj_tag(v___x_3574_) == 0)
{
switch(lean_obj_tag(v_code_3557_))
{
case 1:
{
lean_object* v_a_3575_; lean_object* v___x_3577_; uint8_t v_isShared_3578_; uint8_t v_isSharedCheck_3614_; 
v_a_3575_ = lean_ctor_get(v___x_3574_, 0);
v_isSharedCheck_3614_ = !lean_is_exclusive(v___x_3574_);
if (v_isSharedCheck_3614_ == 0)
{
v___x_3577_ = v___x_3574_;
v_isShared_3578_ = v_isSharedCheck_3614_;
goto v_resetjp_3576_;
}
else
{
lean_inc(v_a_3575_);
lean_dec(v___x_3574_);
v___x_3577_ = lean_box(0);
v_isShared_3578_ = v_isSharedCheck_3614_;
goto v_resetjp_3576_;
}
v_resetjp_3576_:
{
lean_object* v_decl_3579_; lean_object* v_k_3580_; size_t v___x_3581_; size_t v___x_3582_; uint8_t v___x_3583_; 
v_decl_3579_ = lean_ctor_get(v_code_3557_, 0);
v_k_3580_ = lean_ctor_get(v_code_3557_, 1);
v___x_3581_ = lean_ptr_addr(v_k_3580_);
v___x_3582_ = lean_ptr_addr(v_a_3575_);
v___x_3583_ = lean_usize_dec_eq(v___x_3581_, v___x_3582_);
if (v___x_3583_ == 0)
{
lean_object* v___x_3585_; uint8_t v_isShared_3586_; uint8_t v_isSharedCheck_3593_; 
v_isSharedCheck_3593_ = !lean_is_exclusive(v_code_3557_);
if (v_isSharedCheck_3593_ == 0)
{
lean_object* v_unused_3594_; lean_object* v_unused_3595_; 
v_unused_3594_ = lean_ctor_get(v_code_3557_, 1);
lean_dec(v_unused_3594_);
v_unused_3595_ = lean_ctor_get(v_code_3557_, 0);
lean_dec(v_unused_3595_);
v___x_3585_ = v_code_3557_;
v_isShared_3586_ = v_isSharedCheck_3593_;
goto v_resetjp_3584_;
}
else
{
lean_dec(v_code_3557_);
v___x_3585_ = lean_box(0);
v_isShared_3586_ = v_isSharedCheck_3593_;
goto v_resetjp_3584_;
}
v_resetjp_3584_:
{
lean_object* v___x_3588_; 
if (v_isShared_3586_ == 0)
{
lean_ctor_set(v___x_3585_, 1, v_a_3575_);
lean_ctor_set(v___x_3585_, 0, v_a_3573_);
v___x_3588_ = v___x_3585_;
goto v_reusejp_3587_;
}
else
{
lean_object* v_reuseFailAlloc_3592_; 
v_reuseFailAlloc_3592_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3592_, 0, v_a_3573_);
lean_ctor_set(v_reuseFailAlloc_3592_, 1, v_a_3575_);
v___x_3588_ = v_reuseFailAlloc_3592_;
goto v_reusejp_3587_;
}
v_reusejp_3587_:
{
lean_object* v___x_3590_; 
if (v_isShared_3578_ == 0)
{
lean_ctor_set(v___x_3577_, 0, v___x_3588_);
v___x_3590_ = v___x_3577_;
goto v_reusejp_3589_;
}
else
{
lean_object* v_reuseFailAlloc_3591_; 
v_reuseFailAlloc_3591_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3591_, 0, v___x_3588_);
v___x_3590_ = v_reuseFailAlloc_3591_;
goto v_reusejp_3589_;
}
v_reusejp_3589_:
{
return v___x_3590_;
}
}
}
}
else
{
size_t v___x_3596_; size_t v___x_3597_; uint8_t v___x_3598_; 
v___x_3596_ = lean_ptr_addr(v_decl_3579_);
v___x_3597_ = lean_ptr_addr(v_a_3573_);
v___x_3598_ = lean_usize_dec_eq(v___x_3596_, v___x_3597_);
if (v___x_3598_ == 0)
{
lean_object* v___x_3600_; uint8_t v_isShared_3601_; uint8_t v_isSharedCheck_3608_; 
v_isSharedCheck_3608_ = !lean_is_exclusive(v_code_3557_);
if (v_isSharedCheck_3608_ == 0)
{
lean_object* v_unused_3609_; lean_object* v_unused_3610_; 
v_unused_3609_ = lean_ctor_get(v_code_3557_, 1);
lean_dec(v_unused_3609_);
v_unused_3610_ = lean_ctor_get(v_code_3557_, 0);
lean_dec(v_unused_3610_);
v___x_3600_ = v_code_3557_;
v_isShared_3601_ = v_isSharedCheck_3608_;
goto v_resetjp_3599_;
}
else
{
lean_dec(v_code_3557_);
v___x_3600_ = lean_box(0);
v_isShared_3601_ = v_isSharedCheck_3608_;
goto v_resetjp_3599_;
}
v_resetjp_3599_:
{
lean_object* v___x_3603_; 
if (v_isShared_3601_ == 0)
{
lean_ctor_set(v___x_3600_, 1, v_a_3575_);
lean_ctor_set(v___x_3600_, 0, v_a_3573_);
v___x_3603_ = v___x_3600_;
goto v_reusejp_3602_;
}
else
{
lean_object* v_reuseFailAlloc_3607_; 
v_reuseFailAlloc_3607_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3607_, 0, v_a_3573_);
lean_ctor_set(v_reuseFailAlloc_3607_, 1, v_a_3575_);
v___x_3603_ = v_reuseFailAlloc_3607_;
goto v_reusejp_3602_;
}
v_reusejp_3602_:
{
lean_object* v___x_3605_; 
if (v_isShared_3578_ == 0)
{
lean_ctor_set(v___x_3577_, 0, v___x_3603_);
v___x_3605_ = v___x_3577_;
goto v_reusejp_3604_;
}
else
{
lean_object* v_reuseFailAlloc_3606_; 
v_reuseFailAlloc_3606_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3606_, 0, v___x_3603_);
v___x_3605_ = v_reuseFailAlloc_3606_;
goto v_reusejp_3604_;
}
v_reusejp_3604_:
{
return v___x_3605_;
}
}
}
}
else
{
lean_object* v___x_3612_; 
lean_dec(v_a_3575_);
lean_dec(v_a_3573_);
if (v_isShared_3578_ == 0)
{
lean_ctor_set(v___x_3577_, 0, v_code_3557_);
v___x_3612_ = v___x_3577_;
goto v_reusejp_3611_;
}
else
{
lean_object* v_reuseFailAlloc_3613_; 
v_reuseFailAlloc_3613_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3613_, 0, v_code_3557_);
v___x_3612_ = v_reuseFailAlloc_3613_;
goto v_reusejp_3611_;
}
v_reusejp_3611_:
{
return v___x_3612_;
}
}
}
}
}
case 2:
{
lean_object* v_a_3615_; lean_object* v___x_3617_; uint8_t v_isShared_3618_; uint8_t v_isSharedCheck_3654_; 
v_a_3615_ = lean_ctor_get(v___x_3574_, 0);
v_isSharedCheck_3654_ = !lean_is_exclusive(v___x_3574_);
if (v_isSharedCheck_3654_ == 0)
{
v___x_3617_ = v___x_3574_;
v_isShared_3618_ = v_isSharedCheck_3654_;
goto v_resetjp_3616_;
}
else
{
lean_inc(v_a_3615_);
lean_dec(v___x_3574_);
v___x_3617_ = lean_box(0);
v_isShared_3618_ = v_isSharedCheck_3654_;
goto v_resetjp_3616_;
}
v_resetjp_3616_:
{
lean_object* v_decl_3619_; lean_object* v_k_3620_; size_t v___x_3621_; size_t v___x_3622_; uint8_t v___x_3623_; 
v_decl_3619_ = lean_ctor_get(v_code_3557_, 0);
v_k_3620_ = lean_ctor_get(v_code_3557_, 1);
v___x_3621_ = lean_ptr_addr(v_k_3620_);
v___x_3622_ = lean_ptr_addr(v_a_3615_);
v___x_3623_ = lean_usize_dec_eq(v___x_3621_, v___x_3622_);
if (v___x_3623_ == 0)
{
lean_object* v___x_3625_; uint8_t v_isShared_3626_; uint8_t v_isSharedCheck_3633_; 
v_isSharedCheck_3633_ = !lean_is_exclusive(v_code_3557_);
if (v_isSharedCheck_3633_ == 0)
{
lean_object* v_unused_3634_; lean_object* v_unused_3635_; 
v_unused_3634_ = lean_ctor_get(v_code_3557_, 1);
lean_dec(v_unused_3634_);
v_unused_3635_ = lean_ctor_get(v_code_3557_, 0);
lean_dec(v_unused_3635_);
v___x_3625_ = v_code_3557_;
v_isShared_3626_ = v_isSharedCheck_3633_;
goto v_resetjp_3624_;
}
else
{
lean_dec(v_code_3557_);
v___x_3625_ = lean_box(0);
v_isShared_3626_ = v_isSharedCheck_3633_;
goto v_resetjp_3624_;
}
v_resetjp_3624_:
{
lean_object* v___x_3628_; 
if (v_isShared_3626_ == 0)
{
lean_ctor_set(v___x_3625_, 1, v_a_3615_);
lean_ctor_set(v___x_3625_, 0, v_a_3573_);
v___x_3628_ = v___x_3625_;
goto v_reusejp_3627_;
}
else
{
lean_object* v_reuseFailAlloc_3632_; 
v_reuseFailAlloc_3632_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3632_, 0, v_a_3573_);
lean_ctor_set(v_reuseFailAlloc_3632_, 1, v_a_3615_);
v___x_3628_ = v_reuseFailAlloc_3632_;
goto v_reusejp_3627_;
}
v_reusejp_3627_:
{
lean_object* v___x_3630_; 
if (v_isShared_3618_ == 0)
{
lean_ctor_set(v___x_3617_, 0, v___x_3628_);
v___x_3630_ = v___x_3617_;
goto v_reusejp_3629_;
}
else
{
lean_object* v_reuseFailAlloc_3631_; 
v_reuseFailAlloc_3631_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3631_, 0, v___x_3628_);
v___x_3630_ = v_reuseFailAlloc_3631_;
goto v_reusejp_3629_;
}
v_reusejp_3629_:
{
return v___x_3630_;
}
}
}
}
else
{
size_t v___x_3636_; size_t v___x_3637_; uint8_t v___x_3638_; 
v___x_3636_ = lean_ptr_addr(v_decl_3619_);
v___x_3637_ = lean_ptr_addr(v_a_3573_);
v___x_3638_ = lean_usize_dec_eq(v___x_3636_, v___x_3637_);
if (v___x_3638_ == 0)
{
lean_object* v___x_3640_; uint8_t v_isShared_3641_; uint8_t v_isSharedCheck_3648_; 
v_isSharedCheck_3648_ = !lean_is_exclusive(v_code_3557_);
if (v_isSharedCheck_3648_ == 0)
{
lean_object* v_unused_3649_; lean_object* v_unused_3650_; 
v_unused_3649_ = lean_ctor_get(v_code_3557_, 1);
lean_dec(v_unused_3649_);
v_unused_3650_ = lean_ctor_get(v_code_3557_, 0);
lean_dec(v_unused_3650_);
v___x_3640_ = v_code_3557_;
v_isShared_3641_ = v_isSharedCheck_3648_;
goto v_resetjp_3639_;
}
else
{
lean_dec(v_code_3557_);
v___x_3640_ = lean_box(0);
v_isShared_3641_ = v_isSharedCheck_3648_;
goto v_resetjp_3639_;
}
v_resetjp_3639_:
{
lean_object* v___x_3643_; 
if (v_isShared_3641_ == 0)
{
lean_ctor_set(v___x_3640_, 1, v_a_3615_);
lean_ctor_set(v___x_3640_, 0, v_a_3573_);
v___x_3643_ = v___x_3640_;
goto v_reusejp_3642_;
}
else
{
lean_object* v_reuseFailAlloc_3647_; 
v_reuseFailAlloc_3647_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3647_, 0, v_a_3573_);
lean_ctor_set(v_reuseFailAlloc_3647_, 1, v_a_3615_);
v___x_3643_ = v_reuseFailAlloc_3647_;
goto v_reusejp_3642_;
}
v_reusejp_3642_:
{
lean_object* v___x_3645_; 
if (v_isShared_3618_ == 0)
{
lean_ctor_set(v___x_3617_, 0, v___x_3643_);
v___x_3645_ = v___x_3617_;
goto v_reusejp_3644_;
}
else
{
lean_object* v_reuseFailAlloc_3646_; 
v_reuseFailAlloc_3646_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3646_, 0, v___x_3643_);
v___x_3645_ = v_reuseFailAlloc_3646_;
goto v_reusejp_3644_;
}
v_reusejp_3644_:
{
return v___x_3645_;
}
}
}
}
else
{
lean_object* v___x_3652_; 
lean_dec(v_a_3615_);
lean_dec(v_a_3573_);
if (v_isShared_3618_ == 0)
{
lean_ctor_set(v___x_3617_, 0, v_code_3557_);
v___x_3652_ = v___x_3617_;
goto v_reusejp_3651_;
}
else
{
lean_object* v_reuseFailAlloc_3653_; 
v_reuseFailAlloc_3653_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3653_, 0, v_code_3557_);
v___x_3652_ = v_reuseFailAlloc_3653_;
goto v_reusejp_3651_;
}
v_reusejp_3651_:
{
return v___x_3652_;
}
}
}
}
}
default: 
{
lean_object* v___x_3656_; uint8_t v_isShared_3657_; uint8_t v_isSharedCheck_3663_; 
lean_dec(v_a_3573_);
lean_dec_ref(v_code_3557_);
v_isSharedCheck_3663_ = !lean_is_exclusive(v___x_3574_);
if (v_isSharedCheck_3663_ == 0)
{
lean_object* v_unused_3664_; 
v_unused_3664_ = lean_ctor_get(v___x_3574_, 0);
lean_dec(v_unused_3664_);
v___x_3656_ = v___x_3574_;
v_isShared_3657_ = v_isSharedCheck_3663_;
goto v_resetjp_3655_;
}
else
{
lean_dec(v___x_3574_);
v___x_3656_ = lean_box(0);
v_isShared_3657_ = v_isSharedCheck_3663_;
goto v_resetjp_3655_;
}
v_resetjp_3655_:
{
lean_object* v___x_3658_; lean_object* v___x_3659_; lean_object* v___x_3661_; 
v___x_3658_ = lean_obj_once(&l_Lean_Compiler_LCNF_Code_toMono___closed__2, &l_Lean_Compiler_LCNF_Code_toMono___closed__2_once, _init_l_Lean_Compiler_LCNF_Code_toMono___closed__2);
v___x_3659_ = l_panic___at___00Lean_Compiler_LCNF_Code_toMono_spec__2(v___x_3658_);
if (v_isShared_3657_ == 0)
{
lean_ctor_set(v___x_3656_, 0, v___x_3659_);
v___x_3661_ = v___x_3656_;
goto v_reusejp_3660_;
}
else
{
lean_object* v_reuseFailAlloc_3662_; 
v_reuseFailAlloc_3662_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3662_, 0, v___x_3659_);
v___x_3661_ = v_reuseFailAlloc_3662_;
goto v_reusejp_3660_;
}
v_reusejp_3660_:
{
return v___x_3661_;
}
}
}
}
}
else
{
lean_dec(v_a_3573_);
lean_dec_ref(v_code_3557_);
return v___x_3574_;
}
}
else
{
lean_object* v_a_3665_; lean_object* v___x_3667_; uint8_t v_isShared_3668_; uint8_t v_isSharedCheck_3672_; 
lean_dec_ref(v_k_3566_);
lean_dec_ref(v_code_3557_);
v_a_3665_ = lean_ctor_get(v___x_3572_, 0);
v_isSharedCheck_3672_ = !lean_is_exclusive(v___x_3572_);
if (v_isSharedCheck_3672_ == 0)
{
v___x_3667_ = v___x_3572_;
v_isShared_3668_ = v_isSharedCheck_3672_;
goto v_resetjp_3666_;
}
else
{
lean_inc(v_a_3665_);
lean_dec(v___x_3572_);
v___x_3667_ = lean_box(0);
v_isShared_3668_ = v_isSharedCheck_3672_;
goto v_resetjp_3666_;
}
v_resetjp_3666_:
{
lean_object* v___x_3670_; 
if (v_isShared_3668_ == 0)
{
v___x_3670_ = v___x_3667_;
goto v_reusejp_3669_;
}
else
{
lean_object* v_reuseFailAlloc_3671_; 
v_reuseFailAlloc_3671_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3671_, 0, v_a_3665_);
v___x_3670_ = v_reuseFailAlloc_3671_;
goto v_reusejp_3669_;
}
v_reusejp_3669_:
{
return v___x_3670_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_toMono(lean_object* v_decl_4061_, lean_object* v_a_4062_, lean_object* v_a_4063_, lean_object* v_a_4064_, lean_object* v_a_4065_, lean_object* v_a_4066_){
_start:
{
lean_object* v_params_4068_; lean_object* v_type_4069_; lean_object* v_value_4070_; uint8_t v___x_4071_; lean_object* v___x_4072_; 
v_params_4068_ = lean_ctor_get(v_decl_4061_, 2);
v_type_4069_ = lean_ctor_get(v_decl_4061_, 3);
v_value_4070_ = lean_ctor_get(v_decl_4061_, 4);
v___x_4071_ = 0;
lean_inc_ref(v_type_4069_);
v___x_4072_ = l_Lean_Compiler_LCNF_toMonoType(v_type_4069_, v_a_4065_, v_a_4066_);
if (lean_obj_tag(v___x_4072_) == 0)
{
lean_object* v_a_4073_; size_t v_sz_4074_; size_t v___x_4075_; lean_object* v___x_4076_; 
v_a_4073_ = lean_ctor_get(v___x_4072_, 0);
lean_inc(v_a_4073_);
lean_dec_ref_known(v___x_4072_, 1);
v_sz_4074_ = lean_array_size(v_params_4068_);
v___x_4075_ = ((size_t)0ULL);
lean_inc_ref(v_params_4068_);
v___x_4076_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FunDecl_toMono_spec__0___redArg(v_sz_4074_, v___x_4075_, v_params_4068_, v_a_4062_, v_a_4064_, v_a_4065_, v_a_4066_);
if (lean_obj_tag(v___x_4076_) == 0)
{
lean_object* v_a_4077_; lean_object* v___x_4078_; 
v_a_4077_ = lean_ctor_get(v___x_4076_, 0);
lean_inc(v_a_4077_);
lean_dec_ref_known(v___x_4076_, 1);
lean_inc_ref(v_value_4070_);
v___x_4078_ = l_Lean_Compiler_LCNF_Code_toMono(v_value_4070_, v_a_4062_, v_a_4063_, v_a_4064_, v_a_4065_, v_a_4066_);
if (lean_obj_tag(v___x_4078_) == 0)
{
lean_object* v_a_4079_; lean_object* v___x_4080_; 
v_a_4079_ = lean_ctor_get(v___x_4078_, 0);
lean_inc(v_a_4079_);
lean_dec_ref_known(v___x_4078_, 1);
v___x_4080_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_4071_, v_decl_4061_, v_a_4073_, v_a_4077_, v_a_4079_, v_a_4064_);
return v___x_4080_;
}
else
{
lean_object* v_a_4081_; lean_object* v___x_4083_; uint8_t v_isShared_4084_; uint8_t v_isSharedCheck_4088_; 
lean_dec(v_a_4077_);
lean_dec(v_a_4073_);
lean_dec_ref(v_decl_4061_);
v_a_4081_ = lean_ctor_get(v___x_4078_, 0);
v_isSharedCheck_4088_ = !lean_is_exclusive(v___x_4078_);
if (v_isSharedCheck_4088_ == 0)
{
v___x_4083_ = v___x_4078_;
v_isShared_4084_ = v_isSharedCheck_4088_;
goto v_resetjp_4082_;
}
else
{
lean_inc(v_a_4081_);
lean_dec(v___x_4078_);
v___x_4083_ = lean_box(0);
v_isShared_4084_ = v_isSharedCheck_4088_;
goto v_resetjp_4082_;
}
v_resetjp_4082_:
{
lean_object* v___x_4086_; 
if (v_isShared_4084_ == 0)
{
v___x_4086_ = v___x_4083_;
goto v_reusejp_4085_;
}
else
{
lean_object* v_reuseFailAlloc_4087_; 
v_reuseFailAlloc_4087_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4087_, 0, v_a_4081_);
v___x_4086_ = v_reuseFailAlloc_4087_;
goto v_reusejp_4085_;
}
v_reusejp_4085_:
{
return v___x_4086_;
}
}
}
}
else
{
lean_object* v_a_4089_; lean_object* v___x_4091_; uint8_t v_isShared_4092_; uint8_t v_isSharedCheck_4096_; 
lean_dec(v_a_4073_);
lean_dec_ref(v_decl_4061_);
v_a_4089_ = lean_ctor_get(v___x_4076_, 0);
v_isSharedCheck_4096_ = !lean_is_exclusive(v___x_4076_);
if (v_isSharedCheck_4096_ == 0)
{
v___x_4091_ = v___x_4076_;
v_isShared_4092_ = v_isSharedCheck_4096_;
goto v_resetjp_4090_;
}
else
{
lean_inc(v_a_4089_);
lean_dec(v___x_4076_);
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
else
{
lean_object* v_a_4097_; lean_object* v___x_4099_; uint8_t v_isShared_4100_; uint8_t v_isSharedCheck_4104_; 
lean_dec_ref(v_decl_4061_);
v_a_4097_ = lean_ctor_get(v___x_4072_, 0);
v_isSharedCheck_4104_ = !lean_is_exclusive(v___x_4072_);
if (v_isSharedCheck_4104_ == 0)
{
v___x_4099_ = v___x_4072_;
v_isShared_4100_ = v_isSharedCheck_4104_;
goto v_resetjp_4098_;
}
else
{
lean_inc(v_a_4097_);
lean_dec(v___x_4072_);
v___x_4099_ = lean_box(0);
v_isShared_4100_ = v_isSharedCheck_4104_;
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
lean_object* v_reuseFailAlloc_4103_; 
v_reuseFailAlloc_4103_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4103_, 0, v_a_4097_);
v___x_4102_ = v_reuseFailAlloc_4103_;
goto v_reusejp_4101_;
}
v_reusejp_4101_:
{
return v___x_4102_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_toMono___boxed(lean_object* v_decl_4105_, lean_object* v_a_4106_, lean_object* v_a_4107_, lean_object* v_a_4108_, lean_object* v_a_4109_, lean_object* v_a_4110_, lean_object* v_a_4111_){
_start:
{
lean_object* v_res_4112_; 
v_res_4112_ = l_Lean_Compiler_LCNF_FunDecl_toMono(v_decl_4105_, v_a_4106_, v_a_4107_, v_a_4108_, v_a_4109_, v_a_4110_);
lean_dec(v_a_4110_);
lean_dec_ref(v_a_4109_);
lean_dec(v_a_4108_);
lean_dec_ref(v_a_4107_);
lean_dec(v_a_4106_);
return v_res_4112_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__4___boxed(lean_object* v_sz_4113_, lean_object* v_i_4114_, lean_object* v_bs_4115_, lean_object* v___y_4116_, lean_object* v___y_4117_, lean_object* v___y_4118_, lean_object* v___y_4119_, lean_object* v___y_4120_, lean_object* v___y_4121_){
_start:
{
size_t v_sz_boxed_4122_; size_t v_i_boxed_4123_; lean_object* v_res_4124_; 
v_sz_boxed_4122_ = lean_unbox_usize(v_sz_4113_);
lean_dec(v_sz_4113_);
v_i_boxed_4123_ = lean_unbox_usize(v_i_4114_);
lean_dec(v_i_4114_);
v_res_4124_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__4(v_sz_boxed_4122_, v_i_boxed_4123_, v_bs_4115_, v___y_4116_, v___y_4117_, v___y_4118_, v___y_4119_, v___y_4120_);
lean_dec(v___y_4120_);
lean_dec_ref(v___y_4119_);
lean_dec(v___y_4118_);
lean_dec_ref(v___y_4117_);
lean_dec(v___y_4116_);
return v_res_4124_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesNatToMono___redArg___boxed(lean_object* v_c_4125_, lean_object* v_a_4126_, lean_object* v_a_4127_, lean_object* v_a_4128_, lean_object* v_a_4129_, lean_object* v_a_4130_, lean_object* v_a_4131_){
_start:
{
lean_object* v_res_4132_; 
v_res_4132_ = l_Lean_Compiler_LCNF_casesNatToMono___redArg(v_c_4125_, v_a_4126_, v_a_4127_, v_a_4128_, v_a_4129_, v_a_4130_);
lean_dec(v_a_4130_);
lean_dec_ref(v_a_4129_);
lean_dec(v_a_4128_);
lean_dec_ref(v_a_4127_);
lean_dec(v_a_4126_);
return v_res_4132_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesUIntToMono___redArg___boxed(lean_object* v_c_4133_, lean_object* v_uintName_4134_, lean_object* v_a_4135_, lean_object* v_a_4136_, lean_object* v_a_4137_, lean_object* v_a_4138_, lean_object* v_a_4139_, lean_object* v_a_4140_){
_start:
{
lean_object* v_res_4141_; 
v_res_4141_ = l_Lean_Compiler_LCNF_casesUIntToMono___redArg(v_c_4133_, v_uintName_4134_, v_a_4135_, v_a_4136_, v_a_4137_, v_a_4138_, v_a_4139_);
lean_dec(v_a_4139_);
lean_dec_ref(v_a_4138_);
lean_dec(v_a_4137_);
lean_dec_ref(v_a_4136_);
lean_dec(v_a_4135_);
return v_res_4141_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg___boxed(lean_object* v_c_4142_, lean_object* v_a_4143_, lean_object* v_a_4144_, lean_object* v_a_4145_, lean_object* v_a_4146_, lean_object* v_a_4147_, lean_object* v_a_4148_){
_start:
{
lean_object* v_res_4149_; 
v_res_4149_ = l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg(v_c_4142_, v_a_4143_, v_a_4144_, v_a_4145_, v_a_4146_, v_a_4147_);
lean_dec(v_a_4147_);
lean_dec_ref(v_a_4146_);
lean_dec(v_a_4145_);
lean_dec_ref(v_a_4144_);
lean_dec(v_a_4143_);
return v_res_4149_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg___boxed(lean_object* v_c_4150_, lean_object* v_a_4151_, lean_object* v_a_4152_, lean_object* v_a_4153_, lean_object* v_a_4154_, lean_object* v_a_4155_, lean_object* v_a_4156_){
_start:
{
lean_object* v_res_4157_; 
v_res_4157_ = l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg(v_c_4150_, v_a_4151_, v_a_4152_, v_a_4153_, v_a_4154_, v_a_4155_);
lean_dec(v_a_4155_);
lean_dec_ref(v_a_4154_);
lean_dec(v_a_4153_);
lean_dec_ref(v_a_4152_);
lean_dec(v_a_4151_);
return v_res_4157_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg___boxed(lean_object* v_c_4158_, lean_object* v_a_4159_, lean_object* v_a_4160_, lean_object* v_a_4161_, lean_object* v_a_4162_, lean_object* v_a_4163_, lean_object* v_a_4164_){
_start:
{
lean_object* v_res_4165_; 
v_res_4165_ = l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg(v_c_4158_, v_a_4159_, v_a_4160_, v_a_4161_, v_a_4162_, v_a_4163_);
lean_dec(v_a_4163_);
lean_dec_ref(v_a_4162_);
lean_dec(v_a_4161_);
lean_dec_ref(v_a_4160_);
lean_dec(v_a_4159_);
return v_res_4165_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloatToMono___redArg___boxed(lean_object* v_c_4166_, lean_object* v_a_4167_, lean_object* v_a_4168_, lean_object* v_a_4169_, lean_object* v_a_4170_, lean_object* v_a_4171_, lean_object* v_a_4172_){
_start:
{
lean_object* v_res_4173_; 
v_res_4173_ = l_Lean_Compiler_LCNF_casesFloatToMono___redArg(v_c_4166_, v_a_4167_, v_a_4168_, v_a_4169_, v_a_4170_, v_a_4171_);
lean_dec(v_a_4171_);
lean_dec_ref(v_a_4170_);
lean_dec(v_a_4169_);
lean_dec_ref(v_a_4168_);
lean_dec(v_a_4167_);
return v_res_4173_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesStringToMono___redArg___boxed(lean_object* v_c_4174_, lean_object* v_a_4175_, lean_object* v_a_4176_, lean_object* v_a_4177_, lean_object* v_a_4178_, lean_object* v_a_4179_, lean_object* v_a_4180_){
_start:
{
lean_object* v_res_4181_; 
v_res_4181_ = l_Lean_Compiler_LCNF_casesStringToMono___redArg(v_c_4174_, v_a_4175_, v_a_4176_, v_a_4177_, v_a_4178_, v_a_4179_);
lean_dec(v_a_4179_);
lean_dec_ref(v_a_4178_);
lean_dec(v_a_4177_);
lean_dec_ref(v_a_4176_);
lean_dec(v_a_4175_);
return v_res_4181_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6___boxed(lean_object* v___x_4182_, lean_object* v___x_4183_, lean_object* v_sz_4184_, lean_object* v_i_4185_, lean_object* v_bs_4186_, lean_object* v___y_4187_, lean_object* v___y_4188_, lean_object* v___y_4189_, lean_object* v___y_4190_, lean_object* v___y_4191_, lean_object* v___y_4192_){
_start:
{
uint8_t v___x_33911__boxed_4193_; size_t v_sz_boxed_4194_; size_t v_i_boxed_4195_; lean_object* v_res_4196_; 
v___x_33911__boxed_4193_ = lean_unbox(v___x_4183_);
v_sz_boxed_4194_ = lean_unbox_usize(v_sz_4184_);
lean_dec(v_sz_4184_);
v_i_boxed_4195_ = lean_unbox_usize(v_i_4185_);
lean_dec(v_i_4185_);
v_res_4196_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Code_toMono_spec__6(v___x_4182_, v___x_33911__boxed_4193_, v_sz_boxed_4194_, v_i_boxed_4195_, v_bs_4186_, v___y_4187_, v___y_4188_, v___y_4189_, v___y_4190_, v___y_4191_);
lean_dec(v___y_4191_);
lean_dec_ref(v___y_4190_);
lean_dec(v___y_4189_);
lean_dec_ref(v___y_4188_);
lean_dec(v___y_4187_);
return v_res_4196_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesArrayToMono___redArg___boxed(lean_object* v_c_4197_, lean_object* v_a_4198_, lean_object* v_a_4199_, lean_object* v_a_4200_, lean_object* v_a_4201_, lean_object* v_a_4202_, lean_object* v_a_4203_){
_start:
{
lean_object* v_res_4204_; 
v_res_4204_ = l_Lean_Compiler_LCNF_casesArrayToMono___redArg(v_c_4197_, v_a_4198_, v_a_4199_, v_a_4200_, v_a_4201_, v_a_4202_);
lean_dec(v_a_4202_);
lean_dec_ref(v_a_4201_);
lean_dec(v_a_4200_);
lean_dec_ref(v_a_4199_);
lean_dec(v_a_4198_);
return v_res_4204_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesTaskToMono___redArg___boxed(lean_object* v_c_4205_, lean_object* v_a_4206_, lean_object* v_a_4207_, lean_object* v_a_4208_, lean_object* v_a_4209_, lean_object* v_a_4210_, lean_object* v_a_4211_){
_start:
{
lean_object* v_res_4212_; 
v_res_4212_ = l_Lean_Compiler_LCNF_casesTaskToMono___redArg(v_c_4205_, v_a_4206_, v_a_4207_, v_a_4208_, v_a_4209_, v_a_4210_);
lean_dec(v_a_4210_);
lean_dec_ref(v_a_4209_);
lean_dec(v_a_4208_);
lean_dec_ref(v_a_4207_);
lean_dec(v_a_4206_);
return v_res_4212_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesIntToMono___redArg___boxed(lean_object* v_c_4213_, lean_object* v_a_4214_, lean_object* v_a_4215_, lean_object* v_a_4216_, lean_object* v_a_4217_, lean_object* v_a_4218_, lean_object* v_a_4219_){
_start:
{
lean_object* v_res_4220_; 
v_res_4220_ = l_Lean_Compiler_LCNF_casesIntToMono___redArg(v_c_4213_, v_a_4214_, v_a_4215_, v_a_4216_, v_a_4217_, v_a_4218_);
lean_dec(v_a_4218_);
lean_dec_ref(v_a_4217_);
lean_dec(v_a_4216_);
lean_dec_ref(v_a_4215_);
lean_dec(v_a_4214_);
return v_res_4220_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20___boxed(lean_object* v___x_4221_, lean_object* v_sz_4222_, lean_object* v_i_4223_, lean_object* v_bs_4224_, lean_object* v___y_4225_, lean_object* v___y_4226_, lean_object* v___y_4227_, lean_object* v___y_4228_, lean_object* v___y_4229_, lean_object* v___y_4230_){
_start:
{
size_t v_sz_boxed_4231_; size_t v_i_boxed_4232_; lean_object* v_res_4233_; 
v_sz_boxed_4231_ = lean_unbox_usize(v_sz_4222_);
lean_dec(v_sz_4222_);
v_i_boxed_4232_ = lean_unbox_usize(v_i_4223_);
lean_dec(v_i_4223_);
v_res_4233_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesNatToMono_spec__20(v___x_4221_, v_sz_boxed_4231_, v_i_boxed_4232_, v_bs_4224_, v___y_4225_, v___y_4226_, v___y_4227_, v___y_4228_, v___y_4229_);
lean_dec(v___y_4229_);
lean_dec_ref(v___y_4228_);
lean_dec(v___y_4227_);
lean_dec_ref(v___y_4226_);
lean_dec(v___y_4225_);
return v_res_4233_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesThunkToMono___redArg___boxed(lean_object* v_c_4234_, lean_object* v_a_4235_, lean_object* v_a_4236_, lean_object* v_a_4237_, lean_object* v_a_4238_, lean_object* v_a_4239_, lean_object* v_a_4240_){
_start:
{
lean_object* v_res_4241_; 
v_res_4241_ = l_Lean_Compiler_LCNF_casesThunkToMono___redArg(v_c_4234_, v_a_4235_, v_a_4236_, v_a_4237_, v_a_4238_, v_a_4239_);
lean_dec(v_a_4239_);
lean_dec_ref(v_a_4238_);
lean_dec(v_a_4237_);
lean_dec_ref(v_a_4236_);
lean_dec(v_a_4235_);
lean_dec_ref(v_c_4234_);
return v_res_4241_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_trivialStructToMono___flat___boxed(lean_object* v_ctorName_4242_, lean_object* v_numParams_4243_, lean_object* v_fieldIdx_4244_, lean_object* v_c_4245_, lean_object* v_a_4246_, lean_object* v_a_4247_, lean_object* v_a_4248_, lean_object* v_a_4249_, lean_object* v_a_4250_, lean_object* v_a_4251_){
_start:
{
lean_object* v_res_4252_; 
v_res_4252_ = l_Lean_Compiler_LCNF_trivialStructToMono___flat(v_ctorName_4242_, v_numParams_4243_, v_fieldIdx_4244_, v_c_4245_, v_a_4246_, v_a_4247_, v_a_4248_, v_a_4249_, v_a_4250_);
lean_dec(v_a_4250_);
lean_dec_ref(v_a_4249_);
lean_dec(v_a_4248_);
lean_dec_ref(v_a_4247_);
lean_dec(v_a_4246_);
lean_dec(v_fieldIdx_4244_);
lean_dec(v_numParams_4243_);
lean_dec(v_ctorName_4242_);
return v_res_4252_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18___boxed(lean_object* v___x_4253_, lean_object* v_sz_4254_, lean_object* v_i_4255_, lean_object* v_bs_4256_, lean_object* v___y_4257_, lean_object* v___y_4258_, lean_object* v___y_4259_, lean_object* v___y_4260_, lean_object* v___y_4261_, lean_object* v___y_4262_){
_start:
{
size_t v_sz_boxed_4263_; size_t v_i_boxed_4264_; lean_object* v_res_4265_; 
v_sz_boxed_4263_ = lean_unbox_usize(v_sz_4254_);
lean_dec(v_sz_4254_);
v_i_boxed_4264_ = lean_unbox_usize(v_i_4255_);
lean_dec(v_i_4255_);
v_res_4265_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_casesIntToMono_spec__18(v___x_4253_, v_sz_boxed_4263_, v_i_boxed_4264_, v_bs_4256_, v___y_4257_, v___y_4258_, v___y_4259_, v___y_4260_, v___y_4261_);
lean_dec(v___y_4261_);
lean_dec_ref(v___y_4260_);
lean_dec(v___y_4259_);
lean_dec_ref(v___y_4258_);
lean_dec(v___y_4257_);
return v_res_4265_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Code_toMono___boxed(lean_object* v_code_4266_, lean_object* v_a_4267_, lean_object* v_a_4268_, lean_object* v_a_4269_, lean_object* v_a_4270_, lean_object* v_a_4271_, lean_object* v_a_4272_){
_start:
{
lean_object* v_res_4273_; 
v_res_4273_ = l_Lean_Compiler_LCNF_Code_toMono(v_code_4266_, v_a_4267_, v_a_4268_, v_a_4269_, v_a_4270_, v_a_4271_);
lean_dec(v_a_4271_);
lean_dec_ref(v_a_4270_);
lean_dec(v_a_4269_);
lean_dec_ref(v_a_4268_);
lean_dec(v_a_4267_);
return v_res_4273_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_trivialStructToMono(lean_object* v_info_4274_, lean_object* v_c_4275_, lean_object* v_a_4276_, lean_object* v_a_4277_, lean_object* v_a_4278_, lean_object* v_a_4279_, lean_object* v_a_4280_){
_start:
{
lean_object* v___f_4282_; lean_object* v___f_4283_; lean_object* v___f_4284_; lean_object* v___x_4285_; 
v___f_4282_ = lean_ctor_get(v_info_4274_, 0);
v___f_4283_ = lean_ctor_get(v_info_4274_, 1);
v___f_4284_ = lean_ctor_get(v_info_4274_, 2);
v___x_4285_ = l_Lean_Compiler_LCNF_trivialStructToMono___flat(v___f_4282_, v___f_4283_, v___f_4284_, v_c_4275_, v_a_4276_, v_a_4277_, v_a_4278_, v_a_4279_, v_a_4280_);
return v___x_4285_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_trivialStructToMono___boxed(lean_object* v_info_4286_, lean_object* v_c_4287_, lean_object* v_a_4288_, lean_object* v_a_4289_, lean_object* v_a_4290_, lean_object* v_a_4291_, lean_object* v_a_4292_, lean_object* v_a_4293_){
_start:
{
lean_object* v_res_4294_; 
v_res_4294_ = l_Lean_Compiler_LCNF_trivialStructToMono(v_info_4286_, v_c_4287_, v_a_4288_, v_a_4289_, v_a_4290_, v_a_4291_, v_a_4292_);
lean_dec(v_a_4292_);
lean_dec_ref(v_a_4291_);
lean_dec(v_a_4290_);
lean_dec_ref(v_a_4289_);
lean_dec(v_a_4288_);
lean_dec_ref(v_info_4286_);
return v_res_4294_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesTaskToMono(lean_object* v_c_4295_, lean_object* v_x_4296_, lean_object* v_a_4297_, lean_object* v_a_4298_, lean_object* v_a_4299_, lean_object* v_a_4300_, lean_object* v_a_4301_){
_start:
{
lean_object* v___x_4303_; 
v___x_4303_ = l_Lean_Compiler_LCNF_casesTaskToMono___redArg(v_c_4295_, v_a_4297_, v_a_4298_, v_a_4299_, v_a_4300_, v_a_4301_);
return v___x_4303_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesTaskToMono___boxed(lean_object* v_c_4304_, lean_object* v_x_4305_, lean_object* v_a_4306_, lean_object* v_a_4307_, lean_object* v_a_4308_, lean_object* v_a_4309_, lean_object* v_a_4310_, lean_object* v_a_4311_){
_start:
{
lean_object* v_res_4312_; 
v_res_4312_ = l_Lean_Compiler_LCNF_casesTaskToMono(v_c_4304_, v_x_4305_, v_a_4306_, v_a_4307_, v_a_4308_, v_a_4309_, v_a_4310_);
lean_dec(v_a_4310_);
lean_dec_ref(v_a_4309_);
lean_dec(v_a_4308_);
lean_dec_ref(v_a_4307_);
lean_dec(v_a_4306_);
return v_res_4312_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesThunkToMono(lean_object* v_c_4313_, lean_object* v_x_4314_, lean_object* v_a_4315_, lean_object* v_a_4316_, lean_object* v_a_4317_, lean_object* v_a_4318_, lean_object* v_a_4319_){
_start:
{
lean_object* v___x_4321_; 
v___x_4321_ = l_Lean_Compiler_LCNF_casesThunkToMono___redArg(v_c_4313_, v_a_4315_, v_a_4316_, v_a_4317_, v_a_4318_, v_a_4319_);
return v___x_4321_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesThunkToMono___boxed(lean_object* v_c_4322_, lean_object* v_x_4323_, lean_object* v_a_4324_, lean_object* v_a_4325_, lean_object* v_a_4326_, lean_object* v_a_4327_, lean_object* v_a_4328_, lean_object* v_a_4329_){
_start:
{
lean_object* v_res_4330_; 
v_res_4330_ = l_Lean_Compiler_LCNF_casesThunkToMono(v_c_4322_, v_x_4323_, v_a_4324_, v_a_4325_, v_a_4326_, v_a_4327_, v_a_4328_);
lean_dec(v_a_4328_);
lean_dec_ref(v_a_4327_);
lean_dec(v_a_4326_);
lean_dec_ref(v_a_4325_);
lean_dec(v_a_4324_);
lean_dec_ref(v_c_4322_);
return v_res_4330_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloat32ToMono(lean_object* v_c_4331_, lean_object* v_x_4332_, lean_object* v_a_4333_, lean_object* v_a_4334_, lean_object* v_a_4335_, lean_object* v_a_4336_, lean_object* v_a_4337_){
_start:
{
lean_object* v___x_4339_; 
v___x_4339_ = l_Lean_Compiler_LCNF_casesFloat32ToMono___redArg(v_c_4331_, v_a_4333_, v_a_4334_, v_a_4335_, v_a_4336_, v_a_4337_);
return v___x_4339_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloat32ToMono___boxed(lean_object* v_c_4340_, lean_object* v_x_4341_, lean_object* v_a_4342_, lean_object* v_a_4343_, lean_object* v_a_4344_, lean_object* v_a_4345_, lean_object* v_a_4346_, lean_object* v_a_4347_){
_start:
{
lean_object* v_res_4348_; 
v_res_4348_ = l_Lean_Compiler_LCNF_casesFloat32ToMono(v_c_4340_, v_x_4341_, v_a_4342_, v_a_4343_, v_a_4344_, v_a_4345_, v_a_4346_);
lean_dec(v_a_4346_);
lean_dec_ref(v_a_4345_);
lean_dec(v_a_4344_);
lean_dec_ref(v_a_4343_);
lean_dec(v_a_4342_);
return v_res_4348_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloatToMono(lean_object* v_c_4349_, lean_object* v_x_4350_, lean_object* v_a_4351_, lean_object* v_a_4352_, lean_object* v_a_4353_, lean_object* v_a_4354_, lean_object* v_a_4355_){
_start:
{
lean_object* v___x_4357_; 
v___x_4357_ = l_Lean_Compiler_LCNF_casesFloatToMono___redArg(v_c_4349_, v_a_4351_, v_a_4352_, v_a_4353_, v_a_4354_, v_a_4355_);
return v___x_4357_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloatToMono___boxed(lean_object* v_c_4358_, lean_object* v_x_4359_, lean_object* v_a_4360_, lean_object* v_a_4361_, lean_object* v_a_4362_, lean_object* v_a_4363_, lean_object* v_a_4364_, lean_object* v_a_4365_){
_start:
{
lean_object* v_res_4366_; 
v_res_4366_ = l_Lean_Compiler_LCNF_casesFloatToMono(v_c_4358_, v_x_4359_, v_a_4360_, v_a_4361_, v_a_4362_, v_a_4363_, v_a_4364_);
lean_dec(v_a_4364_);
lean_dec_ref(v_a_4363_);
lean_dec(v_a_4362_);
lean_dec_ref(v_a_4361_);
lean_dec(v_a_4360_);
return v_res_4366_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesStringToMono(lean_object* v_c_4367_, lean_object* v_x_4368_, lean_object* v_a_4369_, lean_object* v_a_4370_, lean_object* v_a_4371_, lean_object* v_a_4372_, lean_object* v_a_4373_){
_start:
{
lean_object* v___x_4375_; 
v___x_4375_ = l_Lean_Compiler_LCNF_casesStringToMono___redArg(v_c_4367_, v_a_4369_, v_a_4370_, v_a_4371_, v_a_4372_, v_a_4373_);
return v___x_4375_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesStringToMono___boxed(lean_object* v_c_4376_, lean_object* v_x_4377_, lean_object* v_a_4378_, lean_object* v_a_4379_, lean_object* v_a_4380_, lean_object* v_a_4381_, lean_object* v_a_4382_, lean_object* v_a_4383_){
_start:
{
lean_object* v_res_4384_; 
v_res_4384_ = l_Lean_Compiler_LCNF_casesStringToMono(v_c_4376_, v_x_4377_, v_a_4378_, v_a_4379_, v_a_4380_, v_a_4381_, v_a_4382_);
lean_dec(v_a_4382_);
lean_dec_ref(v_a_4381_);
lean_dec(v_a_4380_);
lean_dec_ref(v_a_4379_);
lean_dec(v_a_4378_);
return v_res_4384_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloatArrayToMono(lean_object* v_c_4385_, lean_object* v_x_4386_, lean_object* v_a_4387_, lean_object* v_a_4388_, lean_object* v_a_4389_, lean_object* v_a_4390_, lean_object* v_a_4391_){
_start:
{
lean_object* v___x_4393_; 
v___x_4393_ = l_Lean_Compiler_LCNF_casesFloatArrayToMono___redArg(v_c_4385_, v_a_4387_, v_a_4388_, v_a_4389_, v_a_4390_, v_a_4391_);
return v___x_4393_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesFloatArrayToMono___boxed(lean_object* v_c_4394_, lean_object* v_x_4395_, lean_object* v_a_4396_, lean_object* v_a_4397_, lean_object* v_a_4398_, lean_object* v_a_4399_, lean_object* v_a_4400_, lean_object* v_a_4401_){
_start:
{
lean_object* v_res_4402_; 
v_res_4402_ = l_Lean_Compiler_LCNF_casesFloatArrayToMono(v_c_4394_, v_x_4395_, v_a_4396_, v_a_4397_, v_a_4398_, v_a_4399_, v_a_4400_);
lean_dec(v_a_4400_);
lean_dec_ref(v_a_4399_);
lean_dec(v_a_4398_);
lean_dec_ref(v_a_4397_);
lean_dec(v_a_4396_);
return v_res_4402_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesByteArrayToMono(lean_object* v_c_4403_, lean_object* v_x_4404_, lean_object* v_a_4405_, lean_object* v_a_4406_, lean_object* v_a_4407_, lean_object* v_a_4408_, lean_object* v_a_4409_){
_start:
{
lean_object* v___x_4411_; 
v___x_4411_ = l_Lean_Compiler_LCNF_casesByteArrayToMono___redArg(v_c_4403_, v_a_4405_, v_a_4406_, v_a_4407_, v_a_4408_, v_a_4409_);
return v___x_4411_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesByteArrayToMono___boxed(lean_object* v_c_4412_, lean_object* v_x_4413_, lean_object* v_a_4414_, lean_object* v_a_4415_, lean_object* v_a_4416_, lean_object* v_a_4417_, lean_object* v_a_4418_, lean_object* v_a_4419_){
_start:
{
lean_object* v_res_4420_; 
v_res_4420_ = l_Lean_Compiler_LCNF_casesByteArrayToMono(v_c_4412_, v_x_4413_, v_a_4414_, v_a_4415_, v_a_4416_, v_a_4417_, v_a_4418_);
lean_dec(v_a_4418_);
lean_dec_ref(v_a_4417_);
lean_dec(v_a_4416_);
lean_dec_ref(v_a_4415_);
lean_dec(v_a_4414_);
return v_res_4420_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesArrayToMono(lean_object* v_c_4421_, lean_object* v_x_4422_, lean_object* v_a_4423_, lean_object* v_a_4424_, lean_object* v_a_4425_, lean_object* v_a_4426_, lean_object* v_a_4427_){
_start:
{
lean_object* v___x_4429_; 
v___x_4429_ = l_Lean_Compiler_LCNF_casesArrayToMono___redArg(v_c_4421_, v_a_4423_, v_a_4424_, v_a_4425_, v_a_4426_, v_a_4427_);
return v___x_4429_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesArrayToMono___boxed(lean_object* v_c_4430_, lean_object* v_x_4431_, lean_object* v_a_4432_, lean_object* v_a_4433_, lean_object* v_a_4434_, lean_object* v_a_4435_, lean_object* v_a_4436_, lean_object* v_a_4437_){
_start:
{
lean_object* v_res_4438_; 
v_res_4438_ = l_Lean_Compiler_LCNF_casesArrayToMono(v_c_4430_, v_x_4431_, v_a_4432_, v_a_4433_, v_a_4434_, v_a_4435_, v_a_4436_);
lean_dec(v_a_4436_);
lean_dec_ref(v_a_4435_);
lean_dec(v_a_4434_);
lean_dec_ref(v_a_4433_);
lean_dec(v_a_4432_);
return v_res_4438_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesUIntToMono(lean_object* v_c_4439_, lean_object* v_uintName_4440_, lean_object* v_x_4441_, lean_object* v_a_4442_, lean_object* v_a_4443_, lean_object* v_a_4444_, lean_object* v_a_4445_, lean_object* v_a_4446_){
_start:
{
lean_object* v___x_4448_; 
v___x_4448_ = l_Lean_Compiler_LCNF_casesUIntToMono___redArg(v_c_4439_, v_uintName_4440_, v_a_4442_, v_a_4443_, v_a_4444_, v_a_4445_, v_a_4446_);
return v___x_4448_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesUIntToMono___boxed(lean_object* v_c_4449_, lean_object* v_uintName_4450_, lean_object* v_x_4451_, lean_object* v_a_4452_, lean_object* v_a_4453_, lean_object* v_a_4454_, lean_object* v_a_4455_, lean_object* v_a_4456_, lean_object* v_a_4457_){
_start:
{
lean_object* v_res_4458_; 
v_res_4458_ = l_Lean_Compiler_LCNF_casesUIntToMono(v_c_4449_, v_uintName_4450_, v_x_4451_, v_a_4452_, v_a_4453_, v_a_4454_, v_a_4455_, v_a_4456_);
lean_dec(v_a_4456_);
lean_dec_ref(v_a_4455_);
lean_dec(v_a_4454_);
lean_dec_ref(v_a_4453_);
lean_dec(v_a_4452_);
return v_res_4458_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesIntToMono(lean_object* v_c_4459_, lean_object* v_x_4460_, lean_object* v_a_4461_, lean_object* v_a_4462_, lean_object* v_a_4463_, lean_object* v_a_4464_, lean_object* v_a_4465_){
_start:
{
lean_object* v___x_4467_; 
v___x_4467_ = l_Lean_Compiler_LCNF_casesIntToMono___redArg(v_c_4459_, v_a_4461_, v_a_4462_, v_a_4463_, v_a_4464_, v_a_4465_);
return v___x_4467_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesIntToMono___boxed(lean_object* v_c_4468_, lean_object* v_x_4469_, lean_object* v_a_4470_, lean_object* v_a_4471_, lean_object* v_a_4472_, lean_object* v_a_4473_, lean_object* v_a_4474_, lean_object* v_a_4475_){
_start:
{
lean_object* v_res_4476_; 
v_res_4476_ = l_Lean_Compiler_LCNF_casesIntToMono(v_c_4468_, v_x_4469_, v_a_4470_, v_a_4471_, v_a_4472_, v_a_4473_, v_a_4474_);
lean_dec(v_a_4474_);
lean_dec_ref(v_a_4473_);
lean_dec(v_a_4472_);
lean_dec_ref(v_a_4471_);
lean_dec(v_a_4470_);
return v_res_4476_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesNatToMono(lean_object* v_c_4477_, lean_object* v_x_4478_, lean_object* v_a_4479_, lean_object* v_a_4480_, lean_object* v_a_4481_, lean_object* v_a_4482_, lean_object* v_a_4483_){
_start:
{
lean_object* v___x_4485_; 
v___x_4485_ = l_Lean_Compiler_LCNF_casesNatToMono___redArg(v_c_4477_, v_a_4479_, v_a_4480_, v_a_4481_, v_a_4482_, v_a_4483_);
return v___x_4485_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_casesNatToMono___boxed(lean_object* v_c_4486_, lean_object* v_x_4487_, lean_object* v_a_4488_, lean_object* v_a_4489_, lean_object* v_a_4490_, lean_object* v_a_4491_, lean_object* v_a_4492_, lean_object* v_a_4493_){
_start:
{
lean_object* v_res_4494_; 
v_res_4494_ = l_Lean_Compiler_LCNF_casesNatToMono(v_c_4486_, v_x_4487_, v_a_4488_, v_a_4489_, v_a_4490_, v_a_4491_, v_a_4492_);
lean_dec(v_a_4492_);
lean_dec_ref(v_a_4491_);
lean_dec(v_a_4490_);
lean_dec_ref(v_a_4489_);
lean_dec(v_a_4488_);
return v_res_4494_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FunDecl_toMono_spec__0(size_t v_sz_4495_, size_t v_i_4496_, lean_object* v_bs_4497_, lean_object* v___y_4498_, lean_object* v___y_4499_, lean_object* v___y_4500_, lean_object* v___y_4501_, lean_object* v___y_4502_){
_start:
{
lean_object* v___x_4504_; 
v___x_4504_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FunDecl_toMono_spec__0___redArg(v_sz_4495_, v_i_4496_, v_bs_4497_, v___y_4498_, v___y_4500_, v___y_4501_, v___y_4502_);
return v___x_4504_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FunDecl_toMono_spec__0___boxed(lean_object* v_sz_4505_, lean_object* v_i_4506_, lean_object* v_bs_4507_, lean_object* v___y_4508_, lean_object* v___y_4509_, lean_object* v___y_4510_, lean_object* v___y_4511_, lean_object* v___y_4512_, lean_object* v___y_4513_){
_start:
{
size_t v_sz_boxed_4514_; size_t v_i_boxed_4515_; lean_object* v_res_4516_; 
v_sz_boxed_4514_ = lean_unbox_usize(v_sz_4505_);
lean_dec(v_sz_4505_);
v_i_boxed_4515_ = lean_unbox_usize(v_i_4506_);
lean_dec(v_i_4506_);
v_res_4516_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FunDecl_toMono_spec__0(v_sz_boxed_4514_, v_i_boxed_4515_, v_bs_4507_, v___y_4508_, v___y_4509_, v___y_4510_, v___y_4511_, v___y_4512_);
lean_dec(v___y_4512_);
lean_dec_ref(v___y_4511_);
lean_dec(v___y_4510_);
lean_dec_ref(v___y_4509_);
lean_dec(v___y_4508_);
return v_res_4516_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_Decl_toMono_go_spec__0___redArg(lean_object* v_f_4517_, lean_object* v_v_4518_, lean_object* v___y_4519_, lean_object* v___y_4520_, lean_object* v___y_4521_, lean_object* v___y_4522_, lean_object* v___y_4523_){
_start:
{
if (lean_obj_tag(v_v_4518_) == 0)
{
lean_object* v_code_4525_; lean_object* v___x_4527_; uint8_t v_isShared_4528_; uint8_t v_isSharedCheck_4549_; 
v_code_4525_ = lean_ctor_get(v_v_4518_, 0);
v_isSharedCheck_4549_ = !lean_is_exclusive(v_v_4518_);
if (v_isSharedCheck_4549_ == 0)
{
v___x_4527_ = v_v_4518_;
v_isShared_4528_ = v_isSharedCheck_4549_;
goto v_resetjp_4526_;
}
else
{
lean_inc(v_code_4525_);
lean_dec(v_v_4518_);
v___x_4527_ = lean_box(0);
v_isShared_4528_ = v_isSharedCheck_4549_;
goto v_resetjp_4526_;
}
v_resetjp_4526_:
{
lean_object* v___x_4529_; 
lean_inc(v___y_4523_);
lean_inc_ref(v___y_4522_);
lean_inc(v___y_4521_);
lean_inc_ref(v___y_4520_);
lean_inc(v___y_4519_);
v___x_4529_ = lean_apply_7(v_f_4517_, v_code_4525_, v___y_4519_, v___y_4520_, v___y_4521_, v___y_4522_, v___y_4523_, lean_box(0));
if (lean_obj_tag(v___x_4529_) == 0)
{
lean_object* v_a_4530_; lean_object* v___x_4532_; uint8_t v_isShared_4533_; uint8_t v_isSharedCheck_4540_; 
v_a_4530_ = lean_ctor_get(v___x_4529_, 0);
v_isSharedCheck_4540_ = !lean_is_exclusive(v___x_4529_);
if (v_isSharedCheck_4540_ == 0)
{
v___x_4532_ = v___x_4529_;
v_isShared_4533_ = v_isSharedCheck_4540_;
goto v_resetjp_4531_;
}
else
{
lean_inc(v_a_4530_);
lean_dec(v___x_4529_);
v___x_4532_ = lean_box(0);
v_isShared_4533_ = v_isSharedCheck_4540_;
goto v_resetjp_4531_;
}
v_resetjp_4531_:
{
lean_object* v___x_4535_; 
if (v_isShared_4528_ == 0)
{
lean_ctor_set(v___x_4527_, 0, v_a_4530_);
v___x_4535_ = v___x_4527_;
goto v_reusejp_4534_;
}
else
{
lean_object* v_reuseFailAlloc_4539_; 
v_reuseFailAlloc_4539_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4539_, 0, v_a_4530_);
v___x_4535_ = v_reuseFailAlloc_4539_;
goto v_reusejp_4534_;
}
v_reusejp_4534_:
{
lean_object* v___x_4537_; 
if (v_isShared_4533_ == 0)
{
lean_ctor_set(v___x_4532_, 0, v___x_4535_);
v___x_4537_ = v___x_4532_;
goto v_reusejp_4536_;
}
else
{
lean_object* v_reuseFailAlloc_4538_; 
v_reuseFailAlloc_4538_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4538_, 0, v___x_4535_);
v___x_4537_ = v_reuseFailAlloc_4538_;
goto v_reusejp_4536_;
}
v_reusejp_4536_:
{
return v___x_4537_;
}
}
}
}
else
{
lean_object* v_a_4541_; lean_object* v___x_4543_; uint8_t v_isShared_4544_; uint8_t v_isSharedCheck_4548_; 
lean_del_object(v___x_4527_);
v_a_4541_ = lean_ctor_get(v___x_4529_, 0);
v_isSharedCheck_4548_ = !lean_is_exclusive(v___x_4529_);
if (v_isSharedCheck_4548_ == 0)
{
v___x_4543_ = v___x_4529_;
v_isShared_4544_ = v_isSharedCheck_4548_;
goto v_resetjp_4542_;
}
else
{
lean_inc(v_a_4541_);
lean_dec(v___x_4529_);
v___x_4543_ = lean_box(0);
v_isShared_4544_ = v_isSharedCheck_4548_;
goto v_resetjp_4542_;
}
v_resetjp_4542_:
{
lean_object* v___x_4546_; 
if (v_isShared_4544_ == 0)
{
v___x_4546_ = v___x_4543_;
goto v_reusejp_4545_;
}
else
{
lean_object* v_reuseFailAlloc_4547_; 
v_reuseFailAlloc_4547_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4547_, 0, v_a_4541_);
v___x_4546_ = v_reuseFailAlloc_4547_;
goto v_reusejp_4545_;
}
v_reusejp_4545_:
{
return v___x_4546_;
}
}
}
}
}
else
{
lean_object* v___x_4550_; 
lean_dec_ref(v_f_4517_);
v___x_4550_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4550_, 0, v_v_4518_);
return v___x_4550_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_Decl_toMono_go_spec__0___redArg___boxed(lean_object* v_f_4551_, lean_object* v_v_4552_, lean_object* v___y_4553_, lean_object* v___y_4554_, lean_object* v___y_4555_, lean_object* v___y_4556_, lean_object* v___y_4557_, lean_object* v___y_4558_){
_start:
{
lean_object* v_res_4559_; 
v_res_4559_ = l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_Decl_toMono_go_spec__0___redArg(v_f_4551_, v_v_4552_, v___y_4553_, v___y_4554_, v___y_4555_, v___y_4556_, v___y_4557_);
lean_dec(v___y_4557_);
lean_dec_ref(v___y_4556_);
lean_dec(v___y_4555_);
lean_dec_ref(v___y_4554_);
lean_dec(v___y_4553_);
return v_res_4559_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_Decl_toMono_go_spec__0(uint8_t v_pu_4560_, lean_object* v_f_4561_, lean_object* v_v_4562_, lean_object* v___y_4563_, lean_object* v___y_4564_, lean_object* v___y_4565_, lean_object* v___y_4566_, lean_object* v___y_4567_){
_start:
{
lean_object* v___x_4569_; 
v___x_4569_ = l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_Decl_toMono_go_spec__0___redArg(v_f_4561_, v_v_4562_, v___y_4563_, v___y_4564_, v___y_4565_, v___y_4566_, v___y_4567_);
return v___x_4569_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_Decl_toMono_go_spec__0___boxed(lean_object* v_pu_4570_, lean_object* v_f_4571_, lean_object* v_v_4572_, lean_object* v___y_4573_, lean_object* v___y_4574_, lean_object* v___y_4575_, lean_object* v___y_4576_, lean_object* v___y_4577_, lean_object* v___y_4578_){
_start:
{
uint8_t v_pu_boxed_4579_; lean_object* v_res_4580_; 
v_pu_boxed_4579_ = lean_unbox(v_pu_4570_);
v_res_4580_ = l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_Decl_toMono_go_spec__0(v_pu_boxed_4579_, v_f_4571_, v_v_4572_, v___y_4573_, v___y_4574_, v___y_4575_, v___y_4576_, v___y_4577_);
lean_dec(v___y_4577_);
lean_dec_ref(v___y_4576_);
lean_dec(v___y_4575_);
lean_dec_ref(v___y_4574_);
lean_dec(v___y_4573_);
return v_res_4580_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_Decl_toMono_go(lean_object* v_decl_4582_, lean_object* v_a_4583_, lean_object* v_a_4584_, lean_object* v_a_4585_, lean_object* v_a_4586_, lean_object* v_a_4587_){
_start:
{
lean_object* v_toSignature_4589_; lean_object* v_value_4590_; uint8_t v_recursive_4591_; lean_object* v_inlineAttr_x3f_4592_; lean_object* v___x_4594_; uint8_t v_isShared_4595_; uint8_t v_isSharedCheck_4662_; 
v_toSignature_4589_ = lean_ctor_get(v_decl_4582_, 0);
v_value_4590_ = lean_ctor_get(v_decl_4582_, 1);
v_recursive_4591_ = lean_ctor_get_uint8(v_decl_4582_, sizeof(void*)*3);
v_inlineAttr_x3f_4592_ = lean_ctor_get(v_decl_4582_, 2);
v_isSharedCheck_4662_ = !lean_is_exclusive(v_decl_4582_);
if (v_isSharedCheck_4662_ == 0)
{
v___x_4594_ = v_decl_4582_;
v_isShared_4595_ = v_isSharedCheck_4662_;
goto v_resetjp_4593_;
}
else
{
lean_inc(v_inlineAttr_x3f_4592_);
lean_inc(v_value_4590_);
lean_inc(v_toSignature_4589_);
lean_dec(v_decl_4582_);
v___x_4594_ = lean_box(0);
v_isShared_4595_ = v_isSharedCheck_4662_;
goto v_resetjp_4593_;
}
v_resetjp_4593_:
{
lean_object* v_name_4596_; lean_object* v_type_4597_; lean_object* v_params_4598_; uint8_t v_safe_4599_; lean_object* v___x_4601_; uint8_t v_isShared_4602_; uint8_t v_isSharedCheck_4660_; 
v_name_4596_ = lean_ctor_get(v_toSignature_4589_, 0);
v_type_4597_ = lean_ctor_get(v_toSignature_4589_, 2);
v_params_4598_ = lean_ctor_get(v_toSignature_4589_, 3);
v_safe_4599_ = lean_ctor_get_uint8(v_toSignature_4589_, sizeof(void*)*4);
v_isSharedCheck_4660_ = !lean_is_exclusive(v_toSignature_4589_);
if (v_isSharedCheck_4660_ == 0)
{
lean_object* v_unused_4661_; 
v_unused_4661_ = lean_ctor_get(v_toSignature_4589_, 1);
lean_dec(v_unused_4661_);
v___x_4601_ = v_toSignature_4589_;
v_isShared_4602_ = v_isSharedCheck_4660_;
goto v_resetjp_4600_;
}
else
{
lean_inc(v_params_4598_);
lean_inc(v_type_4597_);
lean_inc(v_name_4596_);
lean_dec(v_toSignature_4589_);
v___x_4601_ = lean_box(0);
v_isShared_4602_ = v_isSharedCheck_4660_;
goto v_resetjp_4600_;
}
v_resetjp_4600_:
{
lean_object* v___f_4603_; lean_object* v___x_4604_; 
v___f_4603_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_Decl_toMono_go___closed__0));
v___x_4604_ = l_Lean_Compiler_LCNF_toMonoType(v_type_4597_, v_a_4586_, v_a_4587_);
if (lean_obj_tag(v___x_4604_) == 0)
{
lean_object* v_a_4605_; size_t v_sz_4606_; size_t v___x_4607_; lean_object* v___x_4608_; 
v_a_4605_ = lean_ctor_get(v___x_4604_, 0);
lean_inc(v_a_4605_);
lean_dec_ref_known(v___x_4604_, 1);
v_sz_4606_ = lean_array_size(v_params_4598_);
v___x_4607_ = ((size_t)0ULL);
v___x_4608_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_FunDecl_toMono_spec__0___redArg(v_sz_4606_, v___x_4607_, v_params_4598_, v_a_4583_, v_a_4585_, v_a_4586_, v_a_4587_);
if (lean_obj_tag(v___x_4608_) == 0)
{
lean_object* v_a_4609_; lean_object* v___x_4610_; 
v_a_4609_ = lean_ctor_get(v___x_4608_, 0);
lean_inc(v_a_4609_);
lean_dec_ref_known(v___x_4608_, 1);
v___x_4610_ = l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_Decl_toMono_go_spec__0___redArg(v___f_4603_, v_value_4590_, v_a_4583_, v_a_4584_, v_a_4585_, v_a_4586_, v_a_4587_);
if (lean_obj_tag(v___x_4610_) == 0)
{
lean_object* v_a_4611_; lean_object* v___x_4612_; lean_object* v___x_4614_; 
v_a_4611_ = lean_ctor_get(v___x_4610_, 0);
lean_inc(v_a_4611_);
lean_dec_ref_known(v___x_4610_, 1);
v___x_4612_ = lean_box(0);
if (v_isShared_4602_ == 0)
{
lean_ctor_set(v___x_4601_, 3, v_a_4609_);
lean_ctor_set(v___x_4601_, 2, v_a_4605_);
lean_ctor_set(v___x_4601_, 1, v___x_4612_);
v___x_4614_ = v___x_4601_;
goto v_reusejp_4613_;
}
else
{
lean_object* v_reuseFailAlloc_4635_; 
v_reuseFailAlloc_4635_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_4635_, 0, v_name_4596_);
lean_ctor_set(v_reuseFailAlloc_4635_, 1, v___x_4612_);
lean_ctor_set(v_reuseFailAlloc_4635_, 2, v_a_4605_);
lean_ctor_set(v_reuseFailAlloc_4635_, 3, v_a_4609_);
lean_ctor_set_uint8(v_reuseFailAlloc_4635_, sizeof(void*)*4, v_safe_4599_);
v___x_4614_ = v_reuseFailAlloc_4635_;
goto v_reusejp_4613_;
}
v_reusejp_4613_:
{
lean_object* v___x_4616_; 
if (v_isShared_4595_ == 0)
{
lean_ctor_set(v___x_4594_, 1, v_a_4611_);
lean_ctor_set(v___x_4594_, 0, v___x_4614_);
v___x_4616_ = v___x_4594_;
goto v_reusejp_4615_;
}
else
{
lean_object* v_reuseFailAlloc_4634_; 
v_reuseFailAlloc_4634_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_4634_, 0, v___x_4614_);
lean_ctor_set(v_reuseFailAlloc_4634_, 1, v_a_4611_);
lean_ctor_set(v_reuseFailAlloc_4634_, 2, v_inlineAttr_x3f_4592_);
lean_ctor_set_uint8(v_reuseFailAlloc_4634_, sizeof(void*)*3, v_recursive_4591_);
v___x_4616_ = v_reuseFailAlloc_4634_;
goto v_reusejp_4615_;
}
v_reusejp_4615_:
{
lean_object* v___x_4617_; 
lean_inc_ref(v___x_4616_);
v___x_4617_ = l_Lean_Compiler_LCNF_Decl_saveMono___redArg(v___x_4616_, v_a_4587_);
if (lean_obj_tag(v___x_4617_) == 0)
{
lean_object* v___x_4619_; uint8_t v_isShared_4620_; uint8_t v_isSharedCheck_4624_; 
v_isSharedCheck_4624_ = !lean_is_exclusive(v___x_4617_);
if (v_isSharedCheck_4624_ == 0)
{
lean_object* v_unused_4625_; 
v_unused_4625_ = lean_ctor_get(v___x_4617_, 0);
lean_dec(v_unused_4625_);
v___x_4619_ = v___x_4617_;
v_isShared_4620_ = v_isSharedCheck_4624_;
goto v_resetjp_4618_;
}
else
{
lean_dec(v___x_4617_);
v___x_4619_ = lean_box(0);
v_isShared_4620_ = v_isSharedCheck_4624_;
goto v_resetjp_4618_;
}
v_resetjp_4618_:
{
lean_object* v___x_4622_; 
if (v_isShared_4620_ == 0)
{
lean_ctor_set(v___x_4619_, 0, v___x_4616_);
v___x_4622_ = v___x_4619_;
goto v_reusejp_4621_;
}
else
{
lean_object* v_reuseFailAlloc_4623_; 
v_reuseFailAlloc_4623_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4623_, 0, v___x_4616_);
v___x_4622_ = v_reuseFailAlloc_4623_;
goto v_reusejp_4621_;
}
v_reusejp_4621_:
{
return v___x_4622_;
}
}
}
else
{
lean_object* v_a_4626_; lean_object* v___x_4628_; uint8_t v_isShared_4629_; uint8_t v_isSharedCheck_4633_; 
lean_dec_ref(v___x_4616_);
v_a_4626_ = lean_ctor_get(v___x_4617_, 0);
v_isSharedCheck_4633_ = !lean_is_exclusive(v___x_4617_);
if (v_isSharedCheck_4633_ == 0)
{
v___x_4628_ = v___x_4617_;
v_isShared_4629_ = v_isSharedCheck_4633_;
goto v_resetjp_4627_;
}
else
{
lean_inc(v_a_4626_);
lean_dec(v___x_4617_);
v___x_4628_ = lean_box(0);
v_isShared_4629_ = v_isSharedCheck_4633_;
goto v_resetjp_4627_;
}
v_resetjp_4627_:
{
lean_object* v___x_4631_; 
if (v_isShared_4629_ == 0)
{
v___x_4631_ = v___x_4628_;
goto v_reusejp_4630_;
}
else
{
lean_object* v_reuseFailAlloc_4632_; 
v_reuseFailAlloc_4632_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4632_, 0, v_a_4626_);
v___x_4631_ = v_reuseFailAlloc_4632_;
goto v_reusejp_4630_;
}
v_reusejp_4630_:
{
return v___x_4631_;
}
}
}
}
}
}
else
{
lean_object* v_a_4636_; lean_object* v___x_4638_; uint8_t v_isShared_4639_; uint8_t v_isSharedCheck_4643_; 
lean_dec(v_a_4609_);
lean_dec(v_a_4605_);
lean_del_object(v___x_4601_);
lean_dec(v_name_4596_);
lean_del_object(v___x_4594_);
lean_dec(v_inlineAttr_x3f_4592_);
v_a_4636_ = lean_ctor_get(v___x_4610_, 0);
v_isSharedCheck_4643_ = !lean_is_exclusive(v___x_4610_);
if (v_isSharedCheck_4643_ == 0)
{
v___x_4638_ = v___x_4610_;
v_isShared_4639_ = v_isSharedCheck_4643_;
goto v_resetjp_4637_;
}
else
{
lean_inc(v_a_4636_);
lean_dec(v___x_4610_);
v___x_4638_ = lean_box(0);
v_isShared_4639_ = v_isSharedCheck_4643_;
goto v_resetjp_4637_;
}
v_resetjp_4637_:
{
lean_object* v___x_4641_; 
if (v_isShared_4639_ == 0)
{
v___x_4641_ = v___x_4638_;
goto v_reusejp_4640_;
}
else
{
lean_object* v_reuseFailAlloc_4642_; 
v_reuseFailAlloc_4642_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4642_, 0, v_a_4636_);
v___x_4641_ = v_reuseFailAlloc_4642_;
goto v_reusejp_4640_;
}
v_reusejp_4640_:
{
return v___x_4641_;
}
}
}
}
else
{
lean_object* v_a_4644_; lean_object* v___x_4646_; uint8_t v_isShared_4647_; uint8_t v_isSharedCheck_4651_; 
lean_dec(v_a_4605_);
lean_del_object(v___x_4601_);
lean_dec(v_name_4596_);
lean_del_object(v___x_4594_);
lean_dec(v_inlineAttr_x3f_4592_);
lean_dec_ref(v_value_4590_);
v_a_4644_ = lean_ctor_get(v___x_4608_, 0);
v_isSharedCheck_4651_ = !lean_is_exclusive(v___x_4608_);
if (v_isSharedCheck_4651_ == 0)
{
v___x_4646_ = v___x_4608_;
v_isShared_4647_ = v_isSharedCheck_4651_;
goto v_resetjp_4645_;
}
else
{
lean_inc(v_a_4644_);
lean_dec(v___x_4608_);
v___x_4646_ = lean_box(0);
v_isShared_4647_ = v_isSharedCheck_4651_;
goto v_resetjp_4645_;
}
v_resetjp_4645_:
{
lean_object* v___x_4649_; 
if (v_isShared_4647_ == 0)
{
v___x_4649_ = v___x_4646_;
goto v_reusejp_4648_;
}
else
{
lean_object* v_reuseFailAlloc_4650_; 
v_reuseFailAlloc_4650_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4650_, 0, v_a_4644_);
v___x_4649_ = v_reuseFailAlloc_4650_;
goto v_reusejp_4648_;
}
v_reusejp_4648_:
{
return v___x_4649_;
}
}
}
}
else
{
lean_object* v_a_4652_; lean_object* v___x_4654_; uint8_t v_isShared_4655_; uint8_t v_isSharedCheck_4659_; 
lean_del_object(v___x_4601_);
lean_dec_ref(v_params_4598_);
lean_dec(v_name_4596_);
lean_del_object(v___x_4594_);
lean_dec(v_inlineAttr_x3f_4592_);
lean_dec_ref(v_value_4590_);
v_a_4652_ = lean_ctor_get(v___x_4604_, 0);
v_isSharedCheck_4659_ = !lean_is_exclusive(v___x_4604_);
if (v_isSharedCheck_4659_ == 0)
{
v___x_4654_ = v___x_4604_;
v_isShared_4655_ = v_isSharedCheck_4659_;
goto v_resetjp_4653_;
}
else
{
lean_inc(v_a_4652_);
lean_dec(v___x_4604_);
v___x_4654_ = lean_box(0);
v_isShared_4655_ = v_isSharedCheck_4659_;
goto v_resetjp_4653_;
}
v_resetjp_4653_:
{
lean_object* v___x_4657_; 
if (v_isShared_4655_ == 0)
{
v___x_4657_ = v___x_4654_;
goto v_reusejp_4656_;
}
else
{
lean_object* v_reuseFailAlloc_4658_; 
v_reuseFailAlloc_4658_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4658_, 0, v_a_4652_);
v___x_4657_ = v_reuseFailAlloc_4658_;
goto v_reusejp_4656_;
}
v_reusejp_4656_:
{
return v___x_4657_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_Decl_toMono_go___boxed(lean_object* v_decl_4663_, lean_object* v_a_4664_, lean_object* v_a_4665_, lean_object* v_a_4666_, lean_object* v_a_4667_, lean_object* v_a_4668_, lean_object* v_a_4669_){
_start:
{
lean_object* v_res_4670_; 
v_res_4670_ = l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_Decl_toMono_go(v_decl_4663_, v_a_4664_, v_a_4665_, v_a_4666_, v_a_4667_, v_a_4668_);
lean_dec(v_a_4668_);
lean_dec_ref(v_a_4667_);
lean_dec(v_a_4666_);
lean_dec_ref(v_a_4665_);
lean_dec(v_a_4664_);
return v_res_4670_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_toMono(lean_object* v_decl_4671_, lean_object* v_a_4672_, lean_object* v_a_4673_, lean_object* v_a_4674_, lean_object* v_a_4675_){
_start:
{
lean_object* v___x_4677_; lean_object* v___x_4678_; lean_object* v___x_4679_; 
v___x_4677_ = l_Lean_instEmptyCollectionFVarIdHashSet;
v___x_4678_ = lean_st_mk_ref(v___x_4677_);
v___x_4679_ = l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_Decl_toMono_go(v_decl_4671_, v___x_4678_, v_a_4672_, v_a_4673_, v_a_4674_, v_a_4675_);
if (lean_obj_tag(v___x_4679_) == 0)
{
lean_object* v_a_4680_; lean_object* v___x_4682_; uint8_t v_isShared_4683_; uint8_t v_isSharedCheck_4688_; 
v_a_4680_ = lean_ctor_get(v___x_4679_, 0);
v_isSharedCheck_4688_ = !lean_is_exclusive(v___x_4679_);
if (v_isSharedCheck_4688_ == 0)
{
v___x_4682_ = v___x_4679_;
v_isShared_4683_ = v_isSharedCheck_4688_;
goto v_resetjp_4681_;
}
else
{
lean_inc(v_a_4680_);
lean_dec(v___x_4679_);
v___x_4682_ = lean_box(0);
v_isShared_4683_ = v_isSharedCheck_4688_;
goto v_resetjp_4681_;
}
v_resetjp_4681_:
{
lean_object* v___x_4684_; lean_object* v___x_4686_; 
v___x_4684_ = lean_st_ref_get(v___x_4678_);
lean_dec(v___x_4678_);
lean_dec(v___x_4684_);
if (v_isShared_4683_ == 0)
{
v___x_4686_ = v___x_4682_;
goto v_reusejp_4685_;
}
else
{
lean_object* v_reuseFailAlloc_4687_; 
v_reuseFailAlloc_4687_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4687_, 0, v_a_4680_);
v___x_4686_ = v_reuseFailAlloc_4687_;
goto v_reusejp_4685_;
}
v_reusejp_4685_:
{
return v___x_4686_;
}
}
}
else
{
lean_dec(v___x_4678_);
return v___x_4679_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_toMono___boxed(lean_object* v_decl_4689_, lean_object* v_a_4690_, lean_object* v_a_4691_, lean_object* v_a_4692_, lean_object* v_a_4693_, lean_object* v_a_4694_){
_start:
{
lean_object* v_res_4695_; 
v_res_4695_ = l_Lean_Compiler_LCNF_Decl_toMono(v_decl_4689_, v_a_4690_, v_a_4691_, v_a_4692_, v_a_4693_);
lean_dec(v_a_4693_);
lean_dec_ref(v_a_4692_);
lean_dec(v_a_4691_);
lean_dec_ref(v_a_4690_);
return v_res_4695_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_toMono_spec__0(size_t v_sz_4696_, size_t v_i_4697_, lean_object* v_bs_4698_, lean_object* v___y_4699_, lean_object* v___y_4700_, lean_object* v___y_4701_, lean_object* v___y_4702_){
_start:
{
uint8_t v___x_4704_; 
v___x_4704_ = lean_usize_dec_lt(v_i_4697_, v_sz_4696_);
if (v___x_4704_ == 0)
{
lean_object* v___x_4705_; 
v___x_4705_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4705_, 0, v_bs_4698_);
return v___x_4705_;
}
else
{
lean_object* v_v_4706_; lean_object* v___x_4707_; lean_object* v_bs_x27_4708_; lean_object* v___x_4709_; 
v_v_4706_ = lean_array_uget(v_bs_4698_, v_i_4697_);
v___x_4707_ = lean_unsigned_to_nat(0u);
v_bs_x27_4708_ = lean_array_uset(v_bs_4698_, v_i_4697_, v___x_4707_);
v___x_4709_ = l_Lean_Compiler_LCNF_Decl_toMono(v_v_4706_, v___y_4699_, v___y_4700_, v___y_4701_, v___y_4702_);
if (lean_obj_tag(v___x_4709_) == 0)
{
lean_object* v_a_4710_; size_t v___x_4711_; size_t v___x_4712_; lean_object* v___x_4713_; 
v_a_4710_ = lean_ctor_get(v___x_4709_, 0);
lean_inc(v_a_4710_);
lean_dec_ref_known(v___x_4709_, 1);
v___x_4711_ = ((size_t)1ULL);
v___x_4712_ = lean_usize_add(v_i_4697_, v___x_4711_);
v___x_4713_ = lean_array_uset(v_bs_x27_4708_, v_i_4697_, v_a_4710_);
v_i_4697_ = v___x_4712_;
v_bs_4698_ = v___x_4713_;
goto _start;
}
else
{
lean_object* v_a_4715_; lean_object* v___x_4717_; uint8_t v_isShared_4718_; uint8_t v_isSharedCheck_4722_; 
lean_dec_ref(v_bs_x27_4708_);
v_a_4715_ = lean_ctor_get(v___x_4709_, 0);
v_isSharedCheck_4722_ = !lean_is_exclusive(v___x_4709_);
if (v_isSharedCheck_4722_ == 0)
{
v___x_4717_ = v___x_4709_;
v_isShared_4718_ = v_isSharedCheck_4722_;
goto v_resetjp_4716_;
}
else
{
lean_inc(v_a_4715_);
lean_dec(v___x_4709_);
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
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_toMono_spec__0___boxed(lean_object* v_sz_4723_, lean_object* v_i_4724_, lean_object* v_bs_4725_, lean_object* v___y_4726_, lean_object* v___y_4727_, lean_object* v___y_4728_, lean_object* v___y_4729_, lean_object* v___y_4730_){
_start:
{
size_t v_sz_boxed_4731_; size_t v_i_boxed_4732_; lean_object* v_res_4733_; 
v_sz_boxed_4731_ = lean_unbox_usize(v_sz_4723_);
lean_dec(v_sz_4723_);
v_i_boxed_4732_ = lean_unbox_usize(v_i_4724_);
lean_dec(v_i_4724_);
v_res_4733_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_toMono_spec__0(v_sz_boxed_4731_, v_i_boxed_4732_, v_bs_4725_, v___y_4726_, v___y_4727_, v___y_4728_, v___y_4729_);
lean_dec(v___y_4729_);
lean_dec_ref(v___y_4728_);
lean_dec(v___y_4727_);
lean_dec_ref(v___y_4726_);
return v_res_4733_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_toMono___lam__0(lean_object* v_x_4734_, lean_object* v___y_4735_, lean_object* v___y_4736_, lean_object* v___y_4737_, lean_object* v___y_4738_){
_start:
{
size_t v_sz_4740_; size_t v___x_4741_; lean_object* v___x_4742_; 
v_sz_4740_ = lean_array_size(v_x_4734_);
v___x_4741_ = ((size_t)0ULL);
v___x_4742_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_toMono_spec__0(v_sz_4740_, v___x_4741_, v_x_4734_, v___y_4735_, v___y_4736_, v___y_4737_, v___y_4738_);
return v___x_4742_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_toMono___lam__0___boxed(lean_object* v_x_4743_, lean_object* v___y_4744_, lean_object* v___y_4745_, lean_object* v___y_4746_, lean_object* v___y_4747_, lean_object* v___y_4748_){
_start:
{
lean_object* v_res_4749_; 
v_res_4749_ = l_Lean_Compiler_LCNF_toMono___lam__0(v_x_4743_, v___y_4744_, v___y_4745_, v___y_4746_, v___y_4747_);
lean_dec(v___y_4747_);
lean_dec_ref(v___y_4746_);
lean_dec(v___y_4745_);
lean_dec_ref(v___y_4744_);
return v_res_4749_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_4832_; uint8_t v___x_4833_; lean_object* v___x_4834_; lean_object* v___x_4835_; 
v___x_4832_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_));
v___x_4833_ = 1;
v___x_4834_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_));
v___x_4835_ = l_Lean_registerTraceClass(v___x_4832_, v___x_4833_, v___x_4834_);
return v___x_4835_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2____boxed(lean_object* v_a_4836_){
_start:
{
lean_object* v_res_4837_; 
v_res_4837_ = l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_();
return v_res_4837_;
}
}
lean_object* runtime_initialize_Lean_Compiler_ImplementedByAttr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_InferType(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_NoncomputableAttr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_MonoTypes(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_LCNF_ToMono(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_ImplementedByAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_NoncomputableAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_MonoTypes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Compiler_LCNF_ToMono_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ToMono_1770774466____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_LCNF_ToMono(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_ImplementedByAttr(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_InferType(uint8_t builtin);
lean_object* initialize_Lean_Compiler_NoncomputableAttr(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_MonoTypes(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_LCNF_ToMono(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_ImplementedByAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_NoncomputableAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_MonoTypes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_ToMono(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_LCNF_ToMono(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_LCNF_ToMono(builtin);
}
#ifdef __cplusplus
}
#endif
