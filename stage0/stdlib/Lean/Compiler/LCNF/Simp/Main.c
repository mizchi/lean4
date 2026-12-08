// Lean compiler output
// Module: Lean.Compiler.LCNF.Simp.Main
// Imports: public import Lean.Compiler.LCNF.Simp.InlineCandidate public import Lean.Compiler.LCNF.Simp.InlineProj public import Lean.Compiler.LCNF.Simp.Used public import Lean.Compiler.LCNF.Simp.DefaultAlt public import Lean.Compiler.LCNF.Simp.SimpValue public import Lean.Compiler.LCNF.Simp.ConstantFold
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
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_findFunDecl_x3f___redArg(uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Simp_shouldInlineLocal___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Simp_markSimplified___redArg(lean_object*);
lean_object* l_Lean_Compiler_LCNF_Simp_betaReduce(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_replaceExprFVars___redArg(uint8_t, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Compiler_LCNF_mkAuxParam(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
uint64_t l_Lean_instHashableFVarId_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_st_ref_get(lean_object*);
uint8_t l_Lean_isInstanceReducibleCore(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Compiler_LCNF_eraseParam___redArg(uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Simp_markUsedArg___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Simp_isUsed___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Simp_inlineCandidate_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Simp_InlineCandidateInfo_arity(lean_object*);
size_t lean_ptr_addr(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instInhabitedCode_default__1___redArg();
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Simp_eraseFunDecl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Simp_markUsedFunDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(uint8_t, lean_object*, uint8_t, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamImp___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Simp_isOnceOrMustInline___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Compiler_LCNF_Code_isFun___redArg(lean_object*);
uint8_t l_Lean_Compiler_LCNF_isEtaExpandCandidateCore(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_normFunDeclImp(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_FunDecl_etaExpand(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Simp_ConstantFold_foldConstants(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Simp_attachCodeDecls(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_ConstantInfo_type(lean_object*);
lean_object* l_Lean_Compiler_LCNF_hasLocalInst___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_getPhase___redArg(lean_object*);
lean_object* l_Lean_Compiler_LCNF_getDeclAt_x3f(lean_object*, uint8_t, lean_object*, lean_object*);
uint8_t l_Lean_Compiler_LCNF_Phase_toPurity(uint8_t);
lean_object* l_Lean_Compiler_LCNF_Decl_getArity___redArg(lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkNewParams(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkAuxLetDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkAuxFunDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Simp_addFVarSubst___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Simp_eraseLetDecl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Simp_inlineProjInst_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Simp_markUsedLetDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isErased(lean_object*);
uint8_t l_Lean_Compiler_LCNF_instBEqLetValue_beq(uint8_t, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Simp_simpValue_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Alt_getParams(lean_object*);
lean_object* l_Lean_Compiler_LCNF_Simp_markUsedFVar___redArg(lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normLetValueImp(uint8_t, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateLetDeclImp___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Compiler_LCNF_instBEqLetDecl_beq(uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_normFVarImp___redArg(lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp(uint8_t, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Compiler_LCNF_mkReturnErased(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instInhabitedParam_default___redArg();
lean_object* l_Lean_Compiler_LCNF_Simp_findCtor_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Simp_CtorInfo_getName(lean_object*);
lean_object* l_Lean_Compiler_LCNF_Cases_extractAlt_x21(uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_eraseCode___redArg(uint8_t, lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_eraseParams___redArg(uint8_t, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Simp_DiscrM_0__Lean_Compiler_LCNF_Simp_withDiscrCtorImp_updateCtx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Code_inferType(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_isInductiveWithNoCtors___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Simp_addDefaultAlt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Simp_incVisited___redArg(lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* l_Lean_Core_checkSystem(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Simp_SimpM_0__Lean_Compiler_LCNF_Simp_withIncRecDepth_throwMaxRecDepth(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instInhabitedAlt_default__1___redArg();
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Compiler_LCNF_inferAppType(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_headBeta(lean_object*);
uint8_t l_Lean_Expr_isForall(lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkAuxJpDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_CompilerM_codeBind(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Subarray_copy___redArg(lean_object*);
uint8_t l_Lean_Compiler_LCNF_Code_isReturnOf___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Code_internalize(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Simp_updateFunDeclInfo___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Simp_SimpM_0__Lean_Compiler_LCNF_Simp_withInlining_check(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_mul(size_t, size_t);
static lean_once_cell_t l___private_Lean_Compiler_LCNF_Simp_Main_0__Lean_Compiler_LCNF_Simp_oneExitPointQuick_go___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_Simp_Main_0__Lean_Compiler_LCNF_Simp_oneExitPointQuick_go___closed__0;
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_Simp_Main_0__Lean_Compiler_LCNF_Simp_oneExitPointQuick_go(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Simp_Main_0__Lean_Compiler_LCNF_Simp_oneExitPointQuick_go___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_Simp_Main_0__Lean_Compiler_LCNF_Simp_oneExitPointQuick(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Simp_Main_0__Lean_Compiler_LCNF_Simp_oneExitPointQuick___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1_spec__2_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1_spec__2___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__1___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2___flat___redArg___usize(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__0;
static lean_once_cell_t l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__1;
static const lean_array_object l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__2_value;
static const lean_string_object l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_f"};
static const lean_object* l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__3_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__3_value),LEAN_SCALAR_PTR_LITERAL(253, 65, 185, 154, 193, 83, 240, 170)}};
static const lean_object* l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_specializePartialApp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_specializePartialApp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1_spec__2_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineJp_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineJp_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInstanceReducible___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInstanceReducible___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInstanceReducible___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInstanceReducible___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__1___redArg(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_Simp_etaPolyApp_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_x"};
static const lean_object* l_Lean_Compiler_LCNF_Simp_etaPolyApp_x3f___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Simp_etaPolyApp_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Simp_etaPolyApp_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Simp_etaPolyApp_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(181, 1, 28, 251, 11, 9, 217, 106)}};
static const lean_object* l_Lean_Compiler_LCNF_Simp_etaPolyApp_x3f___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_Simp_etaPolyApp_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_etaPolyApp_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_etaPolyApp_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__1(uint8_t, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_isReturnOf___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_isReturnOf___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_isReturnOf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_isReturnOf___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_elimVar_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_elimVar_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_elimVar_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_elimVar_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_Simp_simp_spec__5___redArg(uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_Simp_simp_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__6___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__11(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__11___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17_spec__18___redArg___usize(uint8_t, uint8_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17_spec__18___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17_spec__18___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17_spec__18___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_Simp_simp_spec__4___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_Simp_simp_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f_spec__15___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f_spec__15___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__0___flat___redArg___usize(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__8_spec__19___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__8_spec__19___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__8_spec__19___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__8___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__9___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__9___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__9___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__12___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__12___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Lean_Compiler_LCNF_Simp_simp_spec__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_Compiler_LCNF_Simp_simp_spec__3___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_Simp_simp_spec__3(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__7___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__9___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__10___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__13___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__13___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_Simp_simp___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_Compiler_LCNF_Simp_simp___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_Simp_simp___closed__2_value;
static const lean_string_object l_Lean_Compiler_LCNF_Simp_simp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "_private.Lean.Compiler.LCNF.Basic.0.Lean.Compiler.LCNF.updateFunImp"};
static const lean_object* l_Lean_Compiler_LCNF_Simp_simp___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_Simp_simp___closed__1_value;
static const lean_string_object l_Lean_Compiler_LCNF_Simp_simp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lean.Compiler.LCNF.Basic"};
static const lean_object* l_Lean_Compiler_LCNF_Simp_simp___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Simp_simp___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_Simp_simp___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Simp_simp___closed__3;
static const lean_string_object l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "_jp"};
static const lean_object* l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___closed__0_value),LEAN_SCALAR_PTR_LITERAL(89, 69, 15, 56, 172, 246, 212, 179)}};
static const lean_object* l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f___closed__0;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Simp_simp_spec__8___usize(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Simp_simp_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_Simp_simp___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "LCNF simp"};
static const lean_object* l_Lean_Compiler_LCNF_Simp_simp___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_Simp_simp___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_simp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_simpFunDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_simpFunDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Simp_simp_spec__8___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Simp_simp_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_simp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineApp_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_Simp_simp_spec__4(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_Simp_simp_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_Simp_simp_spec__5(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_Simp_simp_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__6(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__7(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__9(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__10(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__12(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__13(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f_spec__15(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17_spec__18(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__8(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__9(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__8_spec__19(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l___private_Lean_Compiler_LCNF_Simp_Main_0__Lean_Compiler_LCNF_Simp_oneExitPointQuick_go___closed__0(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = l_Lean_Compiler_LCNF_instInhabitedAlt_default__1___redArg();
return v___x_1_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_Simp_Main_0__Lean_Compiler_LCNF_Simp_oneExitPointQuick_go(lean_object* v_c_2_){
_start:
{
switch(lean_obj_tag(v_c_2_))
{
case 0:
{
lean_object* v_k_3_; 
v_k_3_ = lean_ctor_get(v_c_2_, 1);
v_c_2_ = v_k_3_;
goto _start;
}
case 1:
{
lean_object* v_k_5_; 
v_k_5_ = lean_ctor_get(v_c_2_, 1);
v_c_2_ = v_k_5_;
goto _start;
}
case 4:
{
lean_object* v_cases_7_; lean_object* v_alts_8_; lean_object* v___x_9_; lean_object* v___x_10_; uint8_t v___x_11_; 
v_cases_7_ = lean_ctor_get(v_c_2_, 0);
v_alts_8_ = lean_ctor_get(v_cases_7_, 3);
v___x_9_ = lean_array_get_size(v_alts_8_);
v___x_10_ = lean_unsigned_to_nat(1u);
v___x_11_ = lean_nat_dec_eq(v___x_9_, v___x_10_);
if (v___x_11_ == 0)
{
return v___x_11_;
}
else
{
lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; 
v___x_12_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Simp_Main_0__Lean_Compiler_LCNF_Simp_oneExitPointQuick_go___closed__0, &l___private_Lean_Compiler_LCNF_Simp_Main_0__Lean_Compiler_LCNF_Simp_oneExitPointQuick_go___closed__0_once, _init_l___private_Lean_Compiler_LCNF_Simp_Main_0__Lean_Compiler_LCNF_Simp_oneExitPointQuick_go___closed__0);
v___x_13_ = lean_unsigned_to_nat(0u);
v___x_14_ = lean_array_get_borrowed(v___x_12_, v_alts_8_, v___x_13_);
switch(lean_obj_tag(v___x_14_))
{
case 0:
{
lean_object* v_code_15_; 
v_code_15_ = lean_ctor_get(v___x_14_, 2);
v_c_2_ = v_code_15_;
goto _start;
}
case 1:
{
lean_object* v_code_17_; 
v_code_17_ = lean_ctor_get(v___x_14_, 1);
v_c_2_ = v_code_17_;
goto _start;
}
default: 
{
lean_object* v_code_19_; 
v_code_19_ = lean_ctor_get(v___x_14_, 0);
v_c_2_ = v_code_19_;
goto _start;
}
}
}
}
case 5:
{
uint8_t v___x_21_; 
v___x_21_ = 1;
return v___x_21_;
}
default: 
{
uint8_t v___x_22_; 
v___x_22_ = 0;
return v___x_22_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Simp_Main_0__Lean_Compiler_LCNF_Simp_oneExitPointQuick_go___boxed(lean_object* v_c_23_){
_start:
{
uint8_t v_res_24_; lean_object* v_r_25_; 
v_res_24_ = l___private_Lean_Compiler_LCNF_Simp_Main_0__Lean_Compiler_LCNF_Simp_oneExitPointQuick_go(v_c_23_);
lean_dec_ref(v_c_23_);
v_r_25_ = lean_box(v_res_24_);
return v_r_25_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_Simp_Main_0__Lean_Compiler_LCNF_Simp_oneExitPointQuick(lean_object* v_c_26_){
_start:
{
uint8_t v___x_27_; 
v___x_27_ = l___private_Lean_Compiler_LCNF_Simp_Main_0__Lean_Compiler_LCNF_Simp_oneExitPointQuick_go(v_c_26_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Simp_Main_0__Lean_Compiler_LCNF_Simp_oneExitPointQuick___boxed(lean_object* v_c_28_){
_start:
{
uint8_t v_res_29_; lean_object* v_r_30_; 
v_res_29_ = l___private_Lean_Compiler_LCNF_Simp_Main_0__Lean_Compiler_LCNF_Simp_oneExitPointQuick(v_c_28_);
lean_dec_ref(v_c_28_);
v_r_30_ = lean_box(v_res_29_);
return v_r_30_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__0___redArg(lean_object* v_a_31_, lean_object* v_x_32_){
_start:
{
if (lean_obj_tag(v_x_32_) == 0)
{
uint8_t v___x_33_; 
v___x_33_ = 0;
return v___x_33_;
}
else
{
lean_object* v_key_34_; lean_object* v_tail_35_; uint8_t v___x_36_; 
v_key_34_ = lean_ctor_get(v_x_32_, 0);
v_tail_35_ = lean_ctor_get(v_x_32_, 2);
v___x_36_ = l_Lean_instBEqFVarId_beq(v_key_34_, v_a_31_);
if (v___x_36_ == 0)
{
v_x_32_ = v_tail_35_;
goto _start;
}
else
{
return v___x_36_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__0___redArg___boxed(lean_object* v_a_38_, lean_object* v_x_39_){
_start:
{
uint8_t v_res_40_; lean_object* v_r_41_; 
v_res_40_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__0___redArg(v_a_38_, v_x_39_);
lean_dec(v_x_39_);
lean_dec(v_a_38_);
v_r_41_ = lean_box(v_res_40_);
return v_r_41_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1_spec__2_spec__5___redArg(lean_object* v_x_42_, lean_object* v_x_43_){
_start:
{
if (lean_obj_tag(v_x_43_) == 0)
{
return v_x_42_;
}
else
{
lean_object* v_key_44_; lean_object* v_value_45_; lean_object* v_tail_46_; lean_object* v___x_48_; uint8_t v_isShared_49_; uint8_t v_isSharedCheck_69_; 
v_key_44_ = lean_ctor_get(v_x_43_, 0);
v_value_45_ = lean_ctor_get(v_x_43_, 1);
v_tail_46_ = lean_ctor_get(v_x_43_, 2);
v_isSharedCheck_69_ = !lean_is_exclusive(v_x_43_);
if (v_isSharedCheck_69_ == 0)
{
v___x_48_ = v_x_43_;
v_isShared_49_ = v_isSharedCheck_69_;
goto v_resetjp_47_;
}
else
{
lean_inc(v_tail_46_);
lean_inc(v_value_45_);
lean_inc(v_key_44_);
lean_dec(v_x_43_);
v___x_48_ = lean_box(0);
v_isShared_49_ = v_isSharedCheck_69_;
goto v_resetjp_47_;
}
v_resetjp_47_:
{
lean_object* v___x_50_; uint64_t v___x_51_; uint64_t v___x_52_; uint64_t v___x_53_; uint64_t v_fold_54_; uint64_t v___x_55_; uint64_t v___x_56_; uint64_t v___x_57_; size_t v___x_58_; size_t v___x_59_; size_t v___x_60_; size_t v___x_61_; size_t v___x_62_; lean_object* v___x_63_; lean_object* v___x_65_; 
v___x_50_ = lean_array_get_size(v_x_42_);
v___x_51_ = l_Lean_instHashableFVarId_hash(v_key_44_);
v___x_52_ = 32ULL;
v___x_53_ = lean_uint64_shift_right(v___x_51_, v___x_52_);
v_fold_54_ = lean_uint64_xor(v___x_51_, v___x_53_);
v___x_55_ = 16ULL;
v___x_56_ = lean_uint64_shift_right(v_fold_54_, v___x_55_);
v___x_57_ = lean_uint64_xor(v_fold_54_, v___x_56_);
v___x_58_ = lean_uint64_to_usize(v___x_57_);
v___x_59_ = lean_usize_of_nat(v___x_50_);
v___x_60_ = ((size_t)1ULL);
v___x_61_ = lean_usize_sub(v___x_59_, v___x_60_);
v___x_62_ = lean_usize_land(v___x_58_, v___x_61_);
v___x_63_ = lean_array_uget_borrowed(v_x_42_, v___x_62_);
lean_inc(v___x_63_);
if (v_isShared_49_ == 0)
{
lean_ctor_set(v___x_48_, 2, v___x_63_);
v___x_65_ = v___x_48_;
goto v_reusejp_64_;
}
else
{
lean_object* v_reuseFailAlloc_68_; 
v_reuseFailAlloc_68_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_68_, 0, v_key_44_);
lean_ctor_set(v_reuseFailAlloc_68_, 1, v_value_45_);
lean_ctor_set(v_reuseFailAlloc_68_, 2, v___x_63_);
v___x_65_ = v_reuseFailAlloc_68_;
goto v_reusejp_64_;
}
v_reusejp_64_:
{
lean_object* v___x_66_; 
v___x_66_ = lean_array_uset(v_x_42_, v___x_62_, v___x_65_);
v_x_42_ = v___x_66_;
v_x_43_ = v_tail_46_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1_spec__2___redArg___usize(size_t v_i_70_, lean_object* v_source_71_, lean_object* v_target_72_){
_start:
{
size_t v___x_73_; uint8_t v___x_74_; 
v___x_73_ = lean_array_size(v_source_71_);
v___x_74_ = lean_usize_dec_lt(v_i_70_, v___x_73_);
if (v___x_74_ == 0)
{
lean_dec_ref(v_source_71_);
return v_target_72_;
}
else
{
lean_object* v_es_75_; lean_object* v___x_76_; lean_object* v_source_77_; lean_object* v_target_78_; size_t v___x_79_; size_t v___x_80_; 
v_es_75_ = lean_array_uget(v_source_71_, v_i_70_);
v___x_76_ = lean_box(0);
v_source_77_ = lean_array_uset(v_source_71_, v_i_70_, v___x_76_);
v_target_78_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1_spec__2_spec__5___redArg(v_target_72_, v_es_75_);
v___x_79_ = ((size_t)1ULL);
v___x_80_ = lean_usize_add(v_i_70_, v___x_79_);
v_i_70_ = v___x_80_;
v_source_71_ = v_source_77_;
v_target_72_ = v_target_78_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1_spec__2___redArg(lean_object* v_i_82_, lean_object* v_source_83_, lean_object* v_target_84_){
_start:
{
uint8_t v___x_85_; 
v___x_85_ = lean_is_scalar(v_i_82_);
if (v___x_85_ == 0)
{
lean_object* v___x_86_; uint8_t v___x_87_; 
v___x_86_ = lean_array_get_size(v_source_83_);
v___x_87_ = lean_nat_dec_lt(v_i_82_, v___x_86_);
if (v___x_87_ == 0)
{
lean_dec_ref(v_source_83_);
lean_dec(v_i_82_);
return v_target_84_;
}
else
{
lean_object* v_es_88_; lean_object* v___x_89_; lean_object* v_source_90_; lean_object* v_target_91_; lean_object* v___x_92_; lean_object* v___x_93_; 
v_es_88_ = lean_array_fget(v_source_83_, v_i_82_);
v___x_89_ = lean_box(0);
v_source_90_ = lean_array_fset(v_source_83_, v_i_82_, v___x_89_);
v_target_91_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1_spec__2_spec__5___redArg(v_target_84_, v_es_88_);
v___x_92_ = lean_unsigned_to_nat(1u);
v___x_93_ = lean_nat_add(v_i_82_, v___x_92_);
lean_dec(v_i_82_);
v_i_82_ = v___x_93_;
v_source_83_ = v_source_90_;
v_target_84_ = v_target_91_;
goto _start;
}
}
else
{
size_t v___x_95_; lean_object* v___x_96_; 
v___x_95_ = lean_usize_of_nat(v_i_82_);
lean_dec(v_i_82_);
v___x_96_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1_spec__2___redArg___usize(v___x_95_, v_source_83_, v_target_84_);
return v___x_96_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_i_97_, lean_object* v_source_98_, lean_object* v_target_99_){
_start:
{
size_t v_i_boxed_100_; lean_object* v_res_101_; 
v_i_boxed_100_ = lean_unbox_usize(v_i_97_);
lean_dec(v_i_97_);
v_res_101_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1_spec__2___redArg___usize(v_i_boxed_100_, v_source_98_, v_target_99_);
return v_res_101_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1___redArg(lean_object* v_data_102_){
_start:
{
lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v_nbuckets_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; 
v___x_103_ = lean_array_get_size(v_data_102_);
v___x_104_ = lean_unsigned_to_nat(2u);
v_nbuckets_105_ = lean_nat_mul(v___x_103_, v___x_104_);
v___x_106_ = lean_unsigned_to_nat(0u);
v___x_107_ = lean_box(0);
v___x_108_ = lean_mk_array(v_nbuckets_105_, v___x_107_);
v___x_109_ = lean_array_propagate_mark(v_data_102_, v___x_108_);
v___x_110_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1_spec__2___redArg(v___x_106_, v_data_102_, v___x_109_);
return v___x_110_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__2___redArg(lean_object* v_a_111_, lean_object* v_b_112_, lean_object* v_x_113_){
_start:
{
if (lean_obj_tag(v_x_113_) == 0)
{
lean_dec(v_b_112_);
lean_dec(v_a_111_);
return v_x_113_;
}
else
{
lean_object* v_key_114_; lean_object* v_value_115_; lean_object* v_tail_116_; lean_object* v___x_118_; uint8_t v_isShared_119_; uint8_t v_isSharedCheck_128_; 
v_key_114_ = lean_ctor_get(v_x_113_, 0);
v_value_115_ = lean_ctor_get(v_x_113_, 1);
v_tail_116_ = lean_ctor_get(v_x_113_, 2);
v_isSharedCheck_128_ = !lean_is_exclusive(v_x_113_);
if (v_isSharedCheck_128_ == 0)
{
v___x_118_ = v_x_113_;
v_isShared_119_ = v_isSharedCheck_128_;
goto v_resetjp_117_;
}
else
{
lean_inc(v_tail_116_);
lean_inc(v_value_115_);
lean_inc(v_key_114_);
lean_dec(v_x_113_);
v___x_118_ = lean_box(0);
v_isShared_119_ = v_isSharedCheck_128_;
goto v_resetjp_117_;
}
v_resetjp_117_:
{
uint8_t v___x_120_; 
v___x_120_ = l_Lean_instBEqFVarId_beq(v_key_114_, v_a_111_);
if (v___x_120_ == 0)
{
lean_object* v___x_121_; lean_object* v___x_123_; 
v___x_121_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__2___redArg(v_a_111_, v_b_112_, v_tail_116_);
if (v_isShared_119_ == 0)
{
lean_ctor_set(v___x_118_, 2, v___x_121_);
v___x_123_ = v___x_118_;
goto v_reusejp_122_;
}
else
{
lean_object* v_reuseFailAlloc_124_; 
v_reuseFailAlloc_124_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_124_, 0, v_key_114_);
lean_ctor_set(v_reuseFailAlloc_124_, 1, v_value_115_);
lean_ctor_set(v_reuseFailAlloc_124_, 2, v___x_121_);
v___x_123_ = v_reuseFailAlloc_124_;
goto v_reusejp_122_;
}
v_reusejp_122_:
{
return v___x_123_;
}
}
else
{
lean_object* v___x_126_; 
lean_dec(v_value_115_);
lean_dec(v_key_114_);
if (v_isShared_119_ == 0)
{
lean_ctor_set(v___x_118_, 1, v_b_112_);
lean_ctor_set(v___x_118_, 0, v_a_111_);
v___x_126_ = v___x_118_;
goto v_reusejp_125_;
}
else
{
lean_object* v_reuseFailAlloc_127_; 
v_reuseFailAlloc_127_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_127_, 0, v_a_111_);
lean_ctor_set(v_reuseFailAlloc_127_, 1, v_b_112_);
lean_ctor_set(v_reuseFailAlloc_127_, 2, v_tail_116_);
v___x_126_ = v_reuseFailAlloc_127_;
goto v_reusejp_125_;
}
v_reusejp_125_:
{
return v___x_126_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0___redArg(lean_object* v_m_129_, lean_object* v_a_130_, lean_object* v_b_131_){
_start:
{
lean_object* v_size_132_; lean_object* v_buckets_133_; lean_object* v___x_135_; uint8_t v_isShared_136_; uint8_t v_isSharedCheck_176_; 
v_size_132_ = lean_ctor_get(v_m_129_, 0);
v_buckets_133_ = lean_ctor_get(v_m_129_, 1);
v_isSharedCheck_176_ = !lean_is_exclusive(v_m_129_);
if (v_isSharedCheck_176_ == 0)
{
v___x_135_ = v_m_129_;
v_isShared_136_ = v_isSharedCheck_176_;
goto v_resetjp_134_;
}
else
{
lean_inc(v_buckets_133_);
lean_inc(v_size_132_);
lean_dec(v_m_129_);
v___x_135_ = lean_box(0);
v_isShared_136_ = v_isSharedCheck_176_;
goto v_resetjp_134_;
}
v_resetjp_134_:
{
lean_object* v___x_137_; uint64_t v___x_138_; uint64_t v___x_139_; uint64_t v___x_140_; uint64_t v_fold_141_; uint64_t v___x_142_; uint64_t v___x_143_; uint64_t v___x_144_; size_t v___x_145_; size_t v___x_146_; size_t v___x_147_; size_t v___x_148_; size_t v___x_149_; lean_object* v_bkt_150_; uint8_t v___x_151_; 
v___x_137_ = lean_array_get_size(v_buckets_133_);
v___x_138_ = l_Lean_instHashableFVarId_hash(v_a_130_);
v___x_139_ = 32ULL;
v___x_140_ = lean_uint64_shift_right(v___x_138_, v___x_139_);
v_fold_141_ = lean_uint64_xor(v___x_138_, v___x_140_);
v___x_142_ = 16ULL;
v___x_143_ = lean_uint64_shift_right(v_fold_141_, v___x_142_);
v___x_144_ = lean_uint64_xor(v_fold_141_, v___x_143_);
v___x_145_ = lean_uint64_to_usize(v___x_144_);
v___x_146_ = lean_usize_of_nat(v___x_137_);
v___x_147_ = ((size_t)1ULL);
v___x_148_ = lean_usize_sub(v___x_146_, v___x_147_);
v___x_149_ = lean_usize_land(v___x_145_, v___x_148_);
v_bkt_150_ = lean_array_uget_borrowed(v_buckets_133_, v___x_149_);
v___x_151_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__0___redArg(v_a_130_, v_bkt_150_);
if (v___x_151_ == 0)
{
lean_object* v___x_152_; lean_object* v_size_x27_153_; lean_object* v___x_154_; lean_object* v_buckets_x27_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; uint8_t v___x_161_; 
v___x_152_ = lean_unsigned_to_nat(1u);
v_size_x27_153_ = lean_nat_add(v_size_132_, v___x_152_);
lean_dec(v_size_132_);
lean_inc(v_bkt_150_);
v___x_154_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_154_, 0, v_a_130_);
lean_ctor_set(v___x_154_, 1, v_b_131_);
lean_ctor_set(v___x_154_, 2, v_bkt_150_);
v_buckets_x27_155_ = lean_array_uset(v_buckets_133_, v___x_149_, v___x_154_);
v___x_156_ = lean_unsigned_to_nat(4u);
v___x_157_ = lean_nat_mul(v_size_x27_153_, v___x_156_);
v___x_158_ = lean_unsigned_to_nat(3u);
v___x_159_ = lean_nat_div(v___x_157_, v___x_158_);
lean_dec(v___x_157_);
v___x_160_ = lean_array_get_size(v_buckets_x27_155_);
v___x_161_ = lean_nat_dec_le(v___x_159_, v___x_160_);
lean_dec(v___x_159_);
if (v___x_161_ == 0)
{
lean_object* v_val_162_; lean_object* v___x_164_; 
v_val_162_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1___redArg(v_buckets_x27_155_);
if (v_isShared_136_ == 0)
{
lean_ctor_set(v___x_135_, 1, v_val_162_);
lean_ctor_set(v___x_135_, 0, v_size_x27_153_);
v___x_164_ = v___x_135_;
goto v_reusejp_163_;
}
else
{
lean_object* v_reuseFailAlloc_165_; 
v_reuseFailAlloc_165_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_165_, 0, v_size_x27_153_);
lean_ctor_set(v_reuseFailAlloc_165_, 1, v_val_162_);
v___x_164_ = v_reuseFailAlloc_165_;
goto v_reusejp_163_;
}
v_reusejp_163_:
{
return v___x_164_;
}
}
else
{
lean_object* v___x_167_; 
if (v_isShared_136_ == 0)
{
lean_ctor_set(v___x_135_, 1, v_buckets_x27_155_);
lean_ctor_set(v___x_135_, 0, v_size_x27_153_);
v___x_167_ = v___x_135_;
goto v_reusejp_166_;
}
else
{
lean_object* v_reuseFailAlloc_168_; 
v_reuseFailAlloc_168_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_168_, 0, v_size_x27_153_);
lean_ctor_set(v_reuseFailAlloc_168_, 1, v_buckets_x27_155_);
v___x_167_ = v_reuseFailAlloc_168_;
goto v_reusejp_166_;
}
v_reusejp_166_:
{
return v___x_167_;
}
}
}
else
{
lean_object* v___x_169_; lean_object* v_buckets_x27_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_174_; 
lean_inc(v_bkt_150_);
v___x_169_ = lean_box(0);
v_buckets_x27_170_ = lean_array_uset(v_buckets_133_, v___x_149_, v___x_169_);
v___x_171_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__2___redArg(v_a_130_, v_b_131_, v_bkt_150_);
v___x_172_ = lean_array_uset(v_buckets_x27_170_, v___x_149_, v___x_171_);
if (v_isShared_136_ == 0)
{
lean_ctor_set(v___x_135_, 1, v___x_172_);
v___x_174_ = v___x_135_;
goto v_reusejp_173_;
}
else
{
lean_object* v_reuseFailAlloc_175_; 
v_reuseFailAlloc_175_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_175_, 0, v_size_132_);
lean_ctor_set(v_reuseFailAlloc_175_, 1, v___x_172_);
v___x_174_ = v_reuseFailAlloc_175_;
goto v_reusejp_173_;
}
v_reusejp_173_:
{
return v___x_174_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__1___redArg(lean_object* v_as_177_, size_t v_sz_178_, size_t v_i_179_, lean_object* v_b_180_){
_start:
{
uint8_t v___x_182_; 
v___x_182_ = lean_usize_dec_lt(v_i_179_, v_sz_178_);
if (v___x_182_ == 0)
{
lean_object* v___x_183_; 
v___x_183_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_183_, 0, v_b_180_);
return v___x_183_;
}
else
{
lean_object* v_snd_184_; lean_object* v_fst_185_; lean_object* v___x_187_; uint8_t v_isShared_188_; uint8_t v_isSharedCheck_219_; 
v_snd_184_ = lean_ctor_get(v_b_180_, 1);
v_fst_185_ = lean_ctor_get(v_b_180_, 0);
v_isSharedCheck_219_ = !lean_is_exclusive(v_b_180_);
if (v_isSharedCheck_219_ == 0)
{
v___x_187_ = v_b_180_;
v_isShared_188_ = v_isSharedCheck_219_;
goto v_resetjp_186_;
}
else
{
lean_inc(v_snd_184_);
lean_inc(v_fst_185_);
lean_dec(v_b_180_);
v___x_187_ = lean_box(0);
v_isShared_188_ = v_isSharedCheck_219_;
goto v_resetjp_186_;
}
v_resetjp_186_:
{
lean_object* v_array_189_; lean_object* v_start_190_; lean_object* v_stop_191_; uint8_t v___x_192_; 
v_array_189_ = lean_ctor_get(v_snd_184_, 0);
v_start_190_ = lean_ctor_get(v_snd_184_, 1);
v_stop_191_ = lean_ctor_get(v_snd_184_, 2);
v___x_192_ = lean_nat_dec_lt(v_start_190_, v_stop_191_);
if (v___x_192_ == 0)
{
lean_object* v___x_194_; 
if (v_isShared_188_ == 0)
{
v___x_194_ = v___x_187_;
goto v_reusejp_193_;
}
else
{
lean_object* v_reuseFailAlloc_196_; 
v_reuseFailAlloc_196_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_196_, 0, v_fst_185_);
lean_ctor_set(v_reuseFailAlloc_196_, 1, v_snd_184_);
v___x_194_ = v_reuseFailAlloc_196_;
goto v_reusejp_193_;
}
v_reusejp_193_:
{
lean_object* v___x_195_; 
v___x_195_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_195_, 0, v___x_194_);
return v___x_195_;
}
}
else
{
lean_object* v___x_198_; uint8_t v_isShared_199_; uint8_t v_isSharedCheck_215_; 
lean_inc(v_stop_191_);
lean_inc(v_start_190_);
lean_inc_ref(v_array_189_);
v_isSharedCheck_215_ = !lean_is_exclusive(v_snd_184_);
if (v_isSharedCheck_215_ == 0)
{
lean_object* v_unused_216_; lean_object* v_unused_217_; lean_object* v_unused_218_; 
v_unused_216_ = lean_ctor_get(v_snd_184_, 2);
lean_dec(v_unused_216_);
v_unused_217_ = lean_ctor_get(v_snd_184_, 1);
lean_dec(v_unused_217_);
v_unused_218_ = lean_ctor_get(v_snd_184_, 0);
lean_dec(v_unused_218_);
v___x_198_ = v_snd_184_;
v_isShared_199_ = v_isSharedCheck_215_;
goto v_resetjp_197_;
}
else
{
lean_dec(v_snd_184_);
v___x_198_ = lean_box(0);
v_isShared_199_ = v_isSharedCheck_215_;
goto v_resetjp_197_;
}
v_resetjp_197_:
{
lean_object* v_a_200_; lean_object* v_fvarId_201_; lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_206_; 
v_a_200_ = lean_array_uget_borrowed(v_as_177_, v_i_179_);
v_fvarId_201_ = lean_ctor_get(v_a_200_, 0);
v___x_202_ = lean_array_fget(v_array_189_, v_start_190_);
v___x_203_ = lean_unsigned_to_nat(1u);
v___x_204_ = lean_nat_add(v_start_190_, v___x_203_);
lean_dec(v_start_190_);
if (v_isShared_199_ == 0)
{
lean_ctor_set(v___x_198_, 1, v___x_204_);
v___x_206_ = v___x_198_;
goto v_reusejp_205_;
}
else
{
lean_object* v_reuseFailAlloc_214_; 
v_reuseFailAlloc_214_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_214_, 0, v_array_189_);
lean_ctor_set(v_reuseFailAlloc_214_, 1, v___x_204_);
lean_ctor_set(v_reuseFailAlloc_214_, 2, v_stop_191_);
v___x_206_ = v_reuseFailAlloc_214_;
goto v_reusejp_205_;
}
v_reusejp_205_:
{
lean_object* v___x_207_; lean_object* v___x_209_; 
lean_inc(v_fvarId_201_);
v___x_207_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0___redArg(v_fst_185_, v_fvarId_201_, v___x_202_);
if (v_isShared_188_ == 0)
{
lean_ctor_set(v___x_187_, 1, v___x_206_);
lean_ctor_set(v___x_187_, 0, v___x_207_);
v___x_209_ = v___x_187_;
goto v_reusejp_208_;
}
else
{
lean_object* v_reuseFailAlloc_213_; 
v_reuseFailAlloc_213_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_213_, 0, v___x_207_);
lean_ctor_set(v_reuseFailAlloc_213_, 1, v___x_206_);
v___x_209_ = v_reuseFailAlloc_213_;
goto v_reusejp_208_;
}
v_reusejp_208_:
{
size_t v___x_210_; size_t v___x_211_; 
v___x_210_ = ((size_t)1ULL);
v___x_211_ = lean_usize_add(v_i_179_, v___x_210_);
v_i_179_ = v___x_211_;
v_b_180_ = v___x_209_;
goto _start;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__1___redArg___boxed(lean_object* v_as_220_, lean_object* v_sz_221_, lean_object* v_i_222_, lean_object* v_b_223_, lean_object* v___y_224_){
_start:
{
size_t v_sz_boxed_225_; size_t v_i_boxed_226_; lean_object* v_res_227_; 
v_sz_boxed_225_ = lean_unbox_usize(v_sz_221_);
lean_dec(v_sz_221_);
v_i_boxed_226_ = lean_unbox_usize(v_i_222_);
lean_dec(v_i_222_);
v_res_227_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__1___redArg(v_as_220_, v_sz_boxed_225_, v_i_boxed_226_, v_b_223_);
lean_dec_ref(v_as_220_);
return v_res_227_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2___flat___redArg___usize(lean_object* v_array_228_, size_t v_start_229_, size_t v_stop_230_, lean_object* v_b_231_, lean_object* v___y_232_, lean_object* v___y_233_, lean_object* v___y_234_, lean_object* v___y_235_, lean_object* v___y_236_, lean_object* v___y_237_, lean_object* v___y_238_){
_start:
{
uint8_t v___x_240_; 
v___x_240_ = lean_usize_dec_lt(v_start_229_, v_stop_230_);
if (v___x_240_ == 0)
{
lean_object* v___x_241_; 
v___x_241_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_241_, 0, v_b_231_);
return v___x_241_;
}
else
{
lean_object* v_fst_242_; lean_object* v_snd_243_; lean_object* v___x_245_; uint8_t v_isShared_246_; uint8_t v_isSharedCheck_282_; 
v_fst_242_ = lean_ctor_get(v_b_231_, 0);
v_snd_243_ = lean_ctor_get(v_b_231_, 1);
v_isSharedCheck_282_ = !lean_is_exclusive(v_b_231_);
if (v_isSharedCheck_282_ == 0)
{
v___x_245_ = v_b_231_;
v_isShared_246_ = v_isSharedCheck_282_;
goto v_resetjp_244_;
}
else
{
lean_inc(v_snd_243_);
lean_inc(v_fst_242_);
lean_dec(v_b_231_);
v___x_245_ = lean_box(0);
v_isShared_246_ = v_isSharedCheck_282_;
goto v_resetjp_244_;
}
v_resetjp_244_:
{
lean_object* v___x_247_; lean_object* v_fvarId_248_; lean_object* v_type_249_; uint8_t v___x_250_; lean_object* v___x_251_; 
v___x_247_ = lean_array_uget_borrowed(v_array_228_, v_start_229_);
v_fvarId_248_ = lean_ctor_get(v___x_247_, 0);
v_type_249_ = lean_ctor_get(v___x_247_, 2);
v___x_250_ = 0;
lean_inc_ref(v_type_249_);
v___x_251_ = l_Lean_Compiler_LCNF_replaceExprFVars___redArg(v___x_250_, v_type_249_, v_fst_242_, v___x_240_);
if (lean_obj_tag(v___x_251_) == 0)
{
lean_object* v_a_252_; uint8_t v___x_253_; lean_object* v___x_254_; 
v_a_252_ = lean_ctor_get(v___x_251_, 0);
lean_inc(v_a_252_);
lean_dec_ref_known(v___x_251_, 1);
v___x_253_ = 0;
v___x_254_ = l_Lean_Compiler_LCNF_mkAuxParam(v___x_250_, v_a_252_, v___x_253_, v___y_235_, v___y_236_, v___y_237_, v___y_238_);
if (lean_obj_tag(v___x_254_) == 0)
{
lean_object* v_a_255_; lean_object* v_fvarId_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_261_; 
v_a_255_ = lean_ctor_get(v___x_254_, 0);
lean_inc(v_a_255_);
lean_dec_ref_known(v___x_254_, 1);
v_fvarId_256_ = lean_ctor_get(v_a_255_, 0);
lean_inc(v_fvarId_256_);
v___x_257_ = lean_array_push(v_snd_243_, v_a_255_);
v___x_258_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_258_, 0, v_fvarId_256_);
lean_inc(v_fvarId_248_);
v___x_259_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0___redArg(v_fst_242_, v_fvarId_248_, v___x_258_);
if (v_isShared_246_ == 0)
{
lean_ctor_set(v___x_245_, 1, v___x_257_);
lean_ctor_set(v___x_245_, 0, v___x_259_);
v___x_261_ = v___x_245_;
goto v_reusejp_260_;
}
else
{
lean_object* v_reuseFailAlloc_265_; 
v_reuseFailAlloc_265_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_265_, 0, v___x_259_);
lean_ctor_set(v_reuseFailAlloc_265_, 1, v___x_257_);
v___x_261_ = v_reuseFailAlloc_265_;
goto v_reusejp_260_;
}
v_reusejp_260_:
{
size_t v___x_262_; size_t v___x_263_; 
v___x_262_ = ((size_t)1ULL);
v___x_263_ = lean_usize_add(v_start_229_, v___x_262_);
v_start_229_ = v___x_263_;
v_b_231_ = v___x_261_;
goto _start;
}
}
else
{
lean_object* v_a_266_; lean_object* v___x_268_; uint8_t v_isShared_269_; uint8_t v_isSharedCheck_273_; 
lean_del_object(v___x_245_);
lean_dec(v_snd_243_);
lean_dec(v_fst_242_);
v_a_266_ = lean_ctor_get(v___x_254_, 0);
v_isSharedCheck_273_ = !lean_is_exclusive(v___x_254_);
if (v_isSharedCheck_273_ == 0)
{
v___x_268_ = v___x_254_;
v_isShared_269_ = v_isSharedCheck_273_;
goto v_resetjp_267_;
}
else
{
lean_inc(v_a_266_);
lean_dec(v___x_254_);
v___x_268_ = lean_box(0);
v_isShared_269_ = v_isSharedCheck_273_;
goto v_resetjp_267_;
}
v_resetjp_267_:
{
lean_object* v___x_271_; 
if (v_isShared_269_ == 0)
{
v___x_271_ = v___x_268_;
goto v_reusejp_270_;
}
else
{
lean_object* v_reuseFailAlloc_272_; 
v_reuseFailAlloc_272_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_272_, 0, v_a_266_);
v___x_271_ = v_reuseFailAlloc_272_;
goto v_reusejp_270_;
}
v_reusejp_270_:
{
return v___x_271_;
}
}
}
}
else
{
lean_object* v_a_274_; lean_object* v___x_276_; uint8_t v_isShared_277_; uint8_t v_isSharedCheck_281_; 
lean_del_object(v___x_245_);
lean_dec(v_snd_243_);
lean_dec(v_fst_242_);
v_a_274_ = lean_ctor_get(v___x_251_, 0);
v_isSharedCheck_281_ = !lean_is_exclusive(v___x_251_);
if (v_isSharedCheck_281_ == 0)
{
v___x_276_ = v___x_251_;
v_isShared_277_ = v_isSharedCheck_281_;
goto v_resetjp_275_;
}
else
{
lean_inc(v_a_274_);
lean_dec(v___x_251_);
v___x_276_ = lean_box(0);
v_isShared_277_ = v_isSharedCheck_281_;
goto v_resetjp_275_;
}
v_resetjp_275_:
{
lean_object* v___x_279_; 
if (v_isShared_277_ == 0)
{
v___x_279_ = v___x_276_;
goto v_reusejp_278_;
}
else
{
lean_object* v_reuseFailAlloc_280_; 
v_reuseFailAlloc_280_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_280_, 0, v_a_274_);
v___x_279_ = v_reuseFailAlloc_280_;
goto v_reusejp_278_;
}
v_reusejp_278_:
{
return v___x_279_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2___flat___redArg(lean_object* v_array_283_, lean_object* v_start_284_, lean_object* v_stop_285_, lean_object* v_b_286_, lean_object* v___y_287_, lean_object* v___y_288_, lean_object* v___y_289_, lean_object* v___y_290_, lean_object* v___y_291_, lean_object* v___y_292_, lean_object* v___y_293_){
_start:
{
uint8_t v___x_339_; 
v___x_339_ = lean_is_scalar(v_start_284_);
if (v___x_339_ == 0)
{
goto v___jp_295_;
}
else
{
uint8_t v___x_340_; 
v___x_340_ = lean_is_scalar(v_stop_285_);
if (v___x_340_ == 0)
{
goto v___jp_295_;
}
else
{
size_t v___x_341_; size_t v___x_342_; lean_object* v___x_343_; 
v___x_341_ = lean_usize_of_nat(v_start_284_);
lean_dec(v_start_284_);
v___x_342_ = lean_usize_of_nat(v_stop_285_);
v___x_343_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2___flat___redArg___usize(v_array_283_, v___x_341_, v___x_342_, v_b_286_, v___y_287_, v___y_288_, v___y_289_, v___y_290_, v___y_291_, v___y_292_, v___y_293_);
return v___x_343_;
}
}
v___jp_295_:
{
uint8_t v___x_296_; 
v___x_296_ = lean_nat_dec_lt(v_start_284_, v_stop_285_);
if (v___x_296_ == 0)
{
lean_object* v___x_297_; 
lean_dec(v_start_284_);
v___x_297_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_297_, 0, v_b_286_);
return v___x_297_;
}
else
{
lean_object* v_fst_298_; lean_object* v_snd_299_; lean_object* v___x_301_; uint8_t v_isShared_302_; uint8_t v_isSharedCheck_338_; 
v_fst_298_ = lean_ctor_get(v_b_286_, 0);
v_snd_299_ = lean_ctor_get(v_b_286_, 1);
v_isSharedCheck_338_ = !lean_is_exclusive(v_b_286_);
if (v_isSharedCheck_338_ == 0)
{
v___x_301_ = v_b_286_;
v_isShared_302_ = v_isSharedCheck_338_;
goto v_resetjp_300_;
}
else
{
lean_inc(v_snd_299_);
lean_inc(v_fst_298_);
lean_dec(v_b_286_);
v___x_301_ = lean_box(0);
v_isShared_302_ = v_isSharedCheck_338_;
goto v_resetjp_300_;
}
v_resetjp_300_:
{
lean_object* v___x_303_; lean_object* v_fvarId_304_; lean_object* v_type_305_; lean_object* v___x_306_; lean_object* v___x_307_; uint8_t v___x_308_; lean_object* v___x_309_; 
v___x_303_ = lean_array_fget_borrowed(v_array_283_, v_start_284_);
v_fvarId_304_ = lean_ctor_get(v___x_303_, 0);
v_type_305_ = lean_ctor_get(v___x_303_, 2);
v___x_306_ = lean_unsigned_to_nat(1u);
v___x_307_ = lean_nat_add(v_start_284_, v___x_306_);
lean_dec(v_start_284_);
v___x_308_ = 0;
lean_inc_ref(v_type_305_);
v___x_309_ = l_Lean_Compiler_LCNF_replaceExprFVars___redArg(v___x_308_, v_type_305_, v_fst_298_, v___x_296_);
if (lean_obj_tag(v___x_309_) == 0)
{
lean_object* v_a_310_; uint8_t v___x_311_; lean_object* v___x_312_; 
v_a_310_ = lean_ctor_get(v___x_309_, 0);
lean_inc(v_a_310_);
lean_dec_ref_known(v___x_309_, 1);
v___x_311_ = 0;
v___x_312_ = l_Lean_Compiler_LCNF_mkAuxParam(v___x_308_, v_a_310_, v___x_311_, v___y_290_, v___y_291_, v___y_292_, v___y_293_);
if (lean_obj_tag(v___x_312_) == 0)
{
lean_object* v_a_313_; lean_object* v_fvarId_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_319_; 
v_a_313_ = lean_ctor_get(v___x_312_, 0);
lean_inc(v_a_313_);
lean_dec_ref_known(v___x_312_, 1);
v_fvarId_314_ = lean_ctor_get(v_a_313_, 0);
lean_inc(v_fvarId_314_);
v___x_315_ = lean_array_push(v_snd_299_, v_a_313_);
v___x_316_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_316_, 0, v_fvarId_314_);
lean_inc(v_fvarId_304_);
v___x_317_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0___redArg(v_fst_298_, v_fvarId_304_, v___x_316_);
if (v_isShared_302_ == 0)
{
lean_ctor_set(v___x_301_, 1, v___x_315_);
lean_ctor_set(v___x_301_, 0, v___x_317_);
v___x_319_ = v___x_301_;
goto v_reusejp_318_;
}
else
{
lean_object* v_reuseFailAlloc_321_; 
v_reuseFailAlloc_321_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_321_, 0, v___x_317_);
lean_ctor_set(v_reuseFailAlloc_321_, 1, v___x_315_);
v___x_319_ = v_reuseFailAlloc_321_;
goto v_reusejp_318_;
}
v_reusejp_318_:
{
v_start_284_ = v___x_307_;
v_b_286_ = v___x_319_;
goto _start;
}
}
else
{
lean_object* v_a_322_; lean_object* v___x_324_; uint8_t v_isShared_325_; uint8_t v_isSharedCheck_329_; 
lean_dec(v___x_307_);
lean_del_object(v___x_301_);
lean_dec(v_snd_299_);
lean_dec(v_fst_298_);
v_a_322_ = lean_ctor_get(v___x_312_, 0);
v_isSharedCheck_329_ = !lean_is_exclusive(v___x_312_);
if (v_isSharedCheck_329_ == 0)
{
v___x_324_ = v___x_312_;
v_isShared_325_ = v_isSharedCheck_329_;
goto v_resetjp_323_;
}
else
{
lean_inc(v_a_322_);
lean_dec(v___x_312_);
v___x_324_ = lean_box(0);
v_isShared_325_ = v_isSharedCheck_329_;
goto v_resetjp_323_;
}
v_resetjp_323_:
{
lean_object* v___x_327_; 
if (v_isShared_325_ == 0)
{
v___x_327_ = v___x_324_;
goto v_reusejp_326_;
}
else
{
lean_object* v_reuseFailAlloc_328_; 
v_reuseFailAlloc_328_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_328_, 0, v_a_322_);
v___x_327_ = v_reuseFailAlloc_328_;
goto v_reusejp_326_;
}
v_reusejp_326_:
{
return v___x_327_;
}
}
}
}
else
{
lean_object* v_a_330_; lean_object* v___x_332_; uint8_t v_isShared_333_; uint8_t v_isSharedCheck_337_; 
lean_dec(v___x_307_);
lean_del_object(v___x_301_);
lean_dec(v_snd_299_);
lean_dec(v_fst_298_);
v_a_330_ = lean_ctor_get(v___x_309_, 0);
v_isSharedCheck_337_ = !lean_is_exclusive(v___x_309_);
if (v_isSharedCheck_337_ == 0)
{
v___x_332_ = v___x_309_;
v_isShared_333_ = v_isSharedCheck_337_;
goto v_resetjp_331_;
}
else
{
lean_inc(v_a_330_);
lean_dec(v___x_309_);
v___x_332_ = lean_box(0);
v_isShared_333_ = v_isSharedCheck_337_;
goto v_resetjp_331_;
}
v_resetjp_331_:
{
lean_object* v___x_335_; 
if (v_isShared_333_ == 0)
{
v___x_335_ = v___x_332_;
goto v_reusejp_334_;
}
else
{
lean_object* v_reuseFailAlloc_336_; 
v_reuseFailAlloc_336_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_336_, 0, v_a_330_);
v___x_335_ = v_reuseFailAlloc_336_;
goto v_reusejp_334_;
}
v_reusejp_334_:
{
return v___x_335_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2___flat___redArg___usize___boxed(lean_object* v_array_344_, lean_object* v_start_345_, lean_object* v_stop_346_, lean_object* v_b_347_, lean_object* v___y_348_, lean_object* v___y_349_, lean_object* v___y_350_, lean_object* v___y_351_, lean_object* v___y_352_, lean_object* v___y_353_, lean_object* v___y_354_, lean_object* v___y_355_){
_start:
{
size_t v_start_boxed_356_; size_t v_stop_boxed_357_; lean_object* v_res_358_; 
v_start_boxed_356_ = lean_unbox_usize(v_start_345_);
lean_dec(v_start_345_);
v_stop_boxed_357_ = lean_unbox_usize(v_stop_346_);
lean_dec(v_stop_346_);
v_res_358_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2___flat___redArg___usize(v_array_344_, v_start_boxed_356_, v_stop_boxed_357_, v_b_347_, v___y_348_, v___y_349_, v___y_350_, v___y_351_, v___y_352_, v___y_353_, v___y_354_);
lean_dec(v___y_354_);
lean_dec_ref(v___y_353_);
lean_dec(v___y_352_);
lean_dec_ref(v___y_351_);
lean_dec_ref(v___y_350_);
lean_dec(v___y_349_);
lean_dec_ref(v___y_348_);
lean_dec_ref(v_array_344_);
return v_res_358_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2___flat___redArg___boxed(lean_object* v_array_359_, lean_object* v_start_360_, lean_object* v_stop_361_, lean_object* v_b_362_, lean_object* v___y_363_, lean_object* v___y_364_, lean_object* v___y_365_, lean_object* v___y_366_, lean_object* v___y_367_, lean_object* v___y_368_, lean_object* v___y_369_, lean_object* v___y_370_){
_start:
{
lean_object* v_res_371_; 
v_res_371_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2___flat___redArg(v_array_359_, v_start_360_, v_stop_361_, v_b_362_, v___y_363_, v___y_364_, v___y_365_, v___y_366_, v___y_367_, v___y_368_, v___y_369_);
lean_dec(v___y_369_);
lean_dec_ref(v___y_368_);
lean_dec(v___y_367_);
lean_dec_ref(v___y_366_);
lean_dec_ref(v___y_365_);
lean_dec(v___y_364_);
lean_dec_ref(v___y_363_);
lean_dec(v_stop_361_);
lean_dec_ref(v_array_359_);
return v_res_371_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__0(void){
_start:
{
lean_object* v___x_372_; lean_object* v___x_373_; lean_object* v___x_374_; 
v___x_372_ = lean_box(0);
v___x_373_ = lean_unsigned_to_nat(16u);
v___x_374_ = lean_mk_array(v___x_373_, v___x_372_);
return v___x_374_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__1(void){
_start:
{
lean_object* v___x_375_; lean_object* v___x_376_; lean_object* v_subst_377_; 
v___x_375_ = lean_obj_once(&l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__0, &l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__0_once, _init_l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__0);
v___x_376_ = lean_unsigned_to_nat(0u);
v_subst_377_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_subst_377_, 0, v___x_376_);
lean_ctor_set(v_subst_377_, 1, v___x_375_);
return v_subst_377_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_specializePartialApp(lean_object* v_info_383_, lean_object* v_a_384_, lean_object* v_a_385_, lean_object* v_a_386_, lean_object* v_a_387_, lean_object* v_a_388_, lean_object* v_a_389_, lean_object* v_a_390_){
_start:
{
lean_object* v_params_392_; lean_object* v_value_393_; lean_object* v_args_394_; lean_object* v___x_395_; lean_object* v_subst_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; size_t v_sz_400_; size_t v___x_401_; lean_object* v___x_402_; 
v_params_392_ = lean_ctor_get(v_info_383_, 0);
lean_inc_ref(v_params_392_);
v_value_393_ = lean_ctor_get(v_info_383_, 1);
lean_inc_ref(v_value_393_);
v_args_394_ = lean_ctor_get(v_info_383_, 3);
lean_inc_ref(v_args_394_);
lean_dec_ref(v_info_383_);
v___x_395_ = lean_unsigned_to_nat(0u);
v_subst_396_ = lean_obj_once(&l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__1, &l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__1_once, _init_l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__1);
v___x_397_ = lean_array_get_size(v_args_394_);
v___x_398_ = l_Array_toSubarray___redArg(v_args_394_, v___x_395_, v___x_397_);
v___x_399_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_399_, 0, v_subst_396_);
lean_ctor_set(v___x_399_, 1, v___x_398_);
v_sz_400_ = lean_array_size(v_params_392_);
v___x_401_ = ((size_t)0ULL);
v___x_402_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__1___redArg(v_params_392_, v_sz_400_, v___x_401_, v___x_399_);
if (lean_obj_tag(v___x_402_) == 0)
{
lean_object* v_a_403_; lean_object* v_fst_404_; lean_object* v___x_406_; uint8_t v_isShared_407_; uint8_t v_isSharedCheck_456_; 
v_a_403_ = lean_ctor_get(v___x_402_, 0);
lean_inc(v_a_403_);
lean_dec_ref_known(v___x_402_, 1);
v_fst_404_ = lean_ctor_get(v_a_403_, 0);
v_isSharedCheck_456_ = !lean_is_exclusive(v_a_403_);
if (v_isSharedCheck_456_ == 0)
{
lean_object* v_unused_457_; 
v_unused_457_ = lean_ctor_get(v_a_403_, 1);
lean_dec(v_unused_457_);
v___x_406_ = v_a_403_;
v_isShared_407_ = v_isSharedCheck_456_;
goto v_resetjp_405_;
}
else
{
lean_inc(v_fst_404_);
lean_dec(v_a_403_);
v___x_406_ = lean_box(0);
v_isShared_407_ = v_isSharedCheck_456_;
goto v_resetjp_405_;
}
v_resetjp_405_:
{
lean_object* v___x_408_; lean_object* v_lower_410_; lean_object* v_upper_411_; lean_object* v___x_454_; uint8_t v___x_455_; 
v___x_408_ = ((lean_object*)(l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__2));
v___x_454_ = lean_array_get_size(v_params_392_);
v___x_455_ = lean_nat_dec_le(v___x_397_, v___x_395_);
if (v___x_455_ == 0)
{
v_lower_410_ = v___x_397_;
v_upper_411_ = v___x_454_;
goto v___jp_409_;
}
else
{
v_lower_410_ = v___x_395_;
v_upper_411_ = v___x_454_;
goto v___jp_409_;
}
v___jp_409_:
{
lean_object* v___x_412_; lean_object* v___f_413_; lean_object* v___f_414_; lean_object* v___f_415_; lean_object* v___x_417_; 
v___x_412_ = l_Array_toSubarray___redArg(v_params_392_, v_lower_410_, v_upper_411_);
v___f_413_ = lean_ctor_get(v___x_412_, 0);
lean_inc_ref(v___f_413_);
v___f_414_ = lean_ctor_get(v___x_412_, 1);
lean_inc(v___f_414_);
v___f_415_ = lean_ctor_get(v___x_412_, 2);
lean_inc(v___f_415_);
lean_dec_ref(v___x_412_);
if (v_isShared_407_ == 0)
{
lean_ctor_set(v___x_406_, 1, v___x_408_);
v___x_417_ = v___x_406_;
goto v_reusejp_416_;
}
else
{
lean_object* v_reuseFailAlloc_453_; 
v_reuseFailAlloc_453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_453_, 0, v_fst_404_);
lean_ctor_set(v_reuseFailAlloc_453_, 1, v___x_408_);
v___x_417_ = v_reuseFailAlloc_453_;
goto v_reusejp_416_;
}
v_reusejp_416_:
{
lean_object* v___x_418_; 
v___x_418_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2___flat___redArg(v___f_413_, v___f_414_, v___f_415_, v___x_417_, v_a_384_, v_a_385_, v_a_386_, v_a_387_, v_a_388_, v_a_389_, v_a_390_);
lean_dec(v___f_415_);
lean_dec_ref(v___f_413_);
if (lean_obj_tag(v___x_418_) == 0)
{
lean_object* v_a_419_; lean_object* v_fst_420_; lean_object* v_snd_421_; uint8_t v___x_422_; uint8_t v___x_423_; lean_object* v___x_424_; 
v_a_419_ = lean_ctor_get(v___x_418_, 0);
lean_inc(v_a_419_);
lean_dec_ref_known(v___x_418_, 1);
v_fst_420_ = lean_ctor_get(v_a_419_, 0);
lean_inc(v_fst_420_);
v_snd_421_ = lean_ctor_get(v_a_419_, 1);
lean_inc(v_snd_421_);
lean_dec(v_a_419_);
v___x_422_ = 0;
v___x_423_ = 0;
v___x_424_ = l_Lean_Compiler_LCNF_Code_internalize(v___x_422_, v_value_393_, v_fst_420_, v___x_423_, v_a_387_, v_a_388_, v_a_389_, v_a_390_);
if (lean_obj_tag(v___x_424_) == 0)
{
lean_object* v_a_425_; lean_object* v___x_426_; 
v_a_425_ = lean_ctor_get(v___x_424_, 0);
lean_inc_n(v_a_425_, 2);
lean_dec_ref_known(v___x_424_, 1);
v___x_426_ = l_Lean_Compiler_LCNF_Simp_updateFunDeclInfo___redArg(v_a_425_, v___x_423_, v_a_385_, v_a_387_, v_a_388_, v_a_389_, v_a_390_);
if (lean_obj_tag(v___x_426_) == 0)
{
lean_object* v___x_427_; lean_object* v___x_428_; 
lean_dec_ref_known(v___x_426_, 1);
v___x_427_ = ((lean_object*)(l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__4));
v___x_428_ = l_Lean_Compiler_LCNF_mkAuxFunDecl(v_snd_421_, v_a_425_, v___x_427_, v_a_387_, v_a_388_, v_a_389_, v_a_390_);
return v___x_428_;
}
else
{
lean_object* v_a_429_; lean_object* v___x_431_; uint8_t v_isShared_432_; uint8_t v_isSharedCheck_436_; 
lean_dec(v_a_425_);
lean_dec(v_snd_421_);
v_a_429_ = lean_ctor_get(v___x_426_, 0);
v_isSharedCheck_436_ = !lean_is_exclusive(v___x_426_);
if (v_isSharedCheck_436_ == 0)
{
v___x_431_ = v___x_426_;
v_isShared_432_ = v_isSharedCheck_436_;
goto v_resetjp_430_;
}
else
{
lean_inc(v_a_429_);
lean_dec(v___x_426_);
v___x_431_ = lean_box(0);
v_isShared_432_ = v_isSharedCheck_436_;
goto v_resetjp_430_;
}
v_resetjp_430_:
{
lean_object* v___x_434_; 
if (v_isShared_432_ == 0)
{
v___x_434_ = v___x_431_;
goto v_reusejp_433_;
}
else
{
lean_object* v_reuseFailAlloc_435_; 
v_reuseFailAlloc_435_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_435_, 0, v_a_429_);
v___x_434_ = v_reuseFailAlloc_435_;
goto v_reusejp_433_;
}
v_reusejp_433_:
{
return v___x_434_;
}
}
}
}
else
{
lean_object* v_a_437_; lean_object* v___x_439_; uint8_t v_isShared_440_; uint8_t v_isSharedCheck_444_; 
lean_dec(v_snd_421_);
v_a_437_ = lean_ctor_get(v___x_424_, 0);
v_isSharedCheck_444_ = !lean_is_exclusive(v___x_424_);
if (v_isSharedCheck_444_ == 0)
{
v___x_439_ = v___x_424_;
v_isShared_440_ = v_isSharedCheck_444_;
goto v_resetjp_438_;
}
else
{
lean_inc(v_a_437_);
lean_dec(v___x_424_);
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
else
{
lean_object* v_a_445_; lean_object* v___x_447_; uint8_t v_isShared_448_; uint8_t v_isSharedCheck_452_; 
lean_dec_ref(v_value_393_);
v_a_445_ = lean_ctor_get(v___x_418_, 0);
v_isSharedCheck_452_ = !lean_is_exclusive(v___x_418_);
if (v_isSharedCheck_452_ == 0)
{
v___x_447_ = v___x_418_;
v_isShared_448_ = v_isSharedCheck_452_;
goto v_resetjp_446_;
}
else
{
lean_inc(v_a_445_);
lean_dec(v___x_418_);
v___x_447_ = lean_box(0);
v_isShared_448_ = v_isSharedCheck_452_;
goto v_resetjp_446_;
}
v_resetjp_446_:
{
lean_object* v___x_450_; 
if (v_isShared_448_ == 0)
{
v___x_450_ = v___x_447_;
goto v_reusejp_449_;
}
else
{
lean_object* v_reuseFailAlloc_451_; 
v_reuseFailAlloc_451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_451_, 0, v_a_445_);
v___x_450_ = v_reuseFailAlloc_451_;
goto v_reusejp_449_;
}
v_reusejp_449_:
{
return v___x_450_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_458_; lean_object* v___x_460_; uint8_t v_isShared_461_; uint8_t v_isSharedCheck_465_; 
lean_dec_ref(v_value_393_);
lean_dec_ref(v_params_392_);
v_a_458_ = lean_ctor_get(v___x_402_, 0);
v_isSharedCheck_465_ = !lean_is_exclusive(v___x_402_);
if (v_isSharedCheck_465_ == 0)
{
v___x_460_ = v___x_402_;
v_isShared_461_ = v_isSharedCheck_465_;
goto v_resetjp_459_;
}
else
{
lean_inc(v_a_458_);
lean_dec(v___x_402_);
v___x_460_ = lean_box(0);
v_isShared_461_ = v_isSharedCheck_465_;
goto v_resetjp_459_;
}
v_resetjp_459_:
{
lean_object* v___x_463_; 
if (v_isShared_461_ == 0)
{
v___x_463_ = v___x_460_;
goto v_reusejp_462_;
}
else
{
lean_object* v_reuseFailAlloc_464_; 
v_reuseFailAlloc_464_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_464_, 0, v_a_458_);
v___x_463_ = v_reuseFailAlloc_464_;
goto v_reusejp_462_;
}
v_reusejp_462_:
{
return v___x_463_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_specializePartialApp___boxed(lean_object* v_info_466_, lean_object* v_a_467_, lean_object* v_a_468_, lean_object* v_a_469_, lean_object* v_a_470_, lean_object* v_a_471_, lean_object* v_a_472_, lean_object* v_a_473_, lean_object* v_a_474_){
_start:
{
lean_object* v_res_475_; 
v_res_475_ = l_Lean_Compiler_LCNF_Simp_specializePartialApp(v_info_466_, v_a_467_, v_a_468_, v_a_469_, v_a_470_, v_a_471_, v_a_472_, v_a_473_);
lean_dec(v_a_473_);
lean_dec_ref(v_a_472_);
lean_dec(v_a_471_);
lean_dec_ref(v_a_470_);
lean_dec_ref(v_a_469_);
lean_dec(v_a_468_);
lean_dec_ref(v_a_467_);
return v_res_475_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0(lean_object* v_00_u03b2_476_, lean_object* v_m_477_, lean_object* v_a_478_, lean_object* v_b_479_){
_start:
{
lean_object* v___x_480_; 
v___x_480_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0___redArg(v_m_477_, v_a_478_, v_b_479_);
return v___x_480_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__1(lean_object* v_as_481_, size_t v_sz_482_, size_t v_i_483_, lean_object* v_b_484_, lean_object* v___y_485_, lean_object* v___y_486_, lean_object* v___y_487_, lean_object* v___y_488_, lean_object* v___y_489_, lean_object* v___y_490_, lean_object* v___y_491_){
_start:
{
lean_object* v___x_493_; 
v___x_493_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__1___redArg(v_as_481_, v_sz_482_, v_i_483_, v_b_484_);
return v___x_493_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__1___boxed(lean_object* v_as_494_, lean_object* v_sz_495_, lean_object* v_i_496_, lean_object* v_b_497_, lean_object* v___y_498_, lean_object* v___y_499_, lean_object* v___y_500_, lean_object* v___y_501_, lean_object* v___y_502_, lean_object* v___y_503_, lean_object* v___y_504_, lean_object* v___y_505_){
_start:
{
size_t v_sz_boxed_506_; size_t v_i_boxed_507_; lean_object* v_res_508_; 
v_sz_boxed_506_ = lean_unbox_usize(v_sz_495_);
lean_dec(v_sz_495_);
v_i_boxed_507_ = lean_unbox_usize(v_i_496_);
lean_dec(v_i_496_);
v_res_508_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__1(v_as_494_, v_sz_boxed_506_, v_i_boxed_507_, v_b_497_, v___y_498_, v___y_499_, v___y_500_, v___y_501_, v___y_502_, v___y_503_, v___y_504_);
lean_dec(v___y_504_);
lean_dec_ref(v___y_503_);
lean_dec(v___y_502_);
lean_dec_ref(v___y_501_);
lean_dec_ref(v___y_500_);
lean_dec(v___y_499_);
lean_dec_ref(v___y_498_);
lean_dec_ref(v_as_494_);
return v_res_508_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2___flat(lean_object* v_inst_509_, lean_object* v_R_510_, lean_object* v_array_511_, lean_object* v_start_512_, lean_object* v_stop_513_, lean_object* v_b_514_, lean_object* v_c_515_, lean_object* v___y_516_, lean_object* v___y_517_, lean_object* v___y_518_, lean_object* v___y_519_, lean_object* v___y_520_, lean_object* v___y_521_, lean_object* v___y_522_){
_start:
{
lean_object* v___x_524_; 
v___x_524_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2___flat___redArg(v_array_511_, v_start_512_, v_stop_513_, v_b_514_, v___y_516_, v___y_517_, v___y_518_, v___y_519_, v___y_520_, v___y_521_, v___y_522_);
return v___x_524_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2___flat___boxed(lean_object* v_inst_525_, lean_object* v_R_526_, lean_object* v_array_527_, lean_object* v_start_528_, lean_object* v_stop_529_, lean_object* v_b_530_, lean_object* v_c_531_, lean_object* v___y_532_, lean_object* v___y_533_, lean_object* v___y_534_, lean_object* v___y_535_, lean_object* v___y_536_, lean_object* v___y_537_, lean_object* v___y_538_, lean_object* v___y_539_){
_start:
{
lean_object* v_res_540_; 
v_res_540_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2___flat(v_inst_525_, v_R_526_, v_array_527_, v_start_528_, v_stop_529_, v_b_530_, v_c_531_, v___y_532_, v___y_533_, v___y_534_, v___y_535_, v___y_536_, v___y_537_, v___y_538_);
lean_dec(v___y_538_);
lean_dec_ref(v___y_537_);
lean_dec(v___y_536_);
lean_dec_ref(v___y_535_);
lean_dec_ref(v___y_534_);
lean_dec(v___y_533_);
lean_dec_ref(v___y_532_);
lean_dec(v_stop_529_);
lean_dec_ref(v_array_527_);
return v_res_540_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2(lean_object* v_inst_541_, lean_object* v_R_542_, lean_object* v_a_543_, lean_object* v_b_544_, lean_object* v_c_545_, lean_object* v___y_546_, lean_object* v___y_547_, lean_object* v___y_548_, lean_object* v___y_549_, lean_object* v___y_550_, lean_object* v___y_551_, lean_object* v___y_552_){
_start:
{
lean_object* v___f_554_; lean_object* v___f_555_; lean_object* v___f_556_; lean_object* v___x_557_; 
v___f_554_ = lean_ctor_get(v_a_543_, 0);
lean_inc_ref(v___f_554_);
v___f_555_ = lean_ctor_get(v_a_543_, 1);
lean_inc(v___f_555_);
v___f_556_ = lean_ctor_get(v_a_543_, 2);
lean_inc(v___f_556_);
lean_dec_ref(v_a_543_);
v___x_557_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2___flat___redArg(v___f_554_, v___f_555_, v___f_556_, v_b_544_, v___y_546_, v___y_547_, v___y_548_, v___y_549_, v___y_550_, v___y_551_, v___y_552_);
lean_dec(v___f_556_);
lean_dec_ref(v___f_554_);
return v___x_557_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2___boxed(lean_object* v_inst_558_, lean_object* v_R_559_, lean_object* v_a_560_, lean_object* v_b_561_, lean_object* v_c_562_, lean_object* v___y_563_, lean_object* v___y_564_, lean_object* v___y_565_, lean_object* v___y_566_, lean_object* v___y_567_, lean_object* v___y_568_, lean_object* v___y_569_, lean_object* v___y_570_){
_start:
{
lean_object* v_res_571_; 
v_res_571_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__2(v_inst_558_, v_R_559_, v_a_560_, v_b_561_, v_c_562_, v___y_563_, v___y_564_, v___y_565_, v___y_566_, v___y_567_, v___y_568_, v___y_569_);
lean_dec(v___y_569_);
lean_dec_ref(v___y_568_);
lean_dec(v___y_567_);
lean_dec_ref(v___y_566_);
lean_dec_ref(v___y_565_);
lean_dec(v___y_564_);
lean_dec_ref(v___y_563_);
return v_res_571_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__0(lean_object* v_00_u03b2_572_, lean_object* v_a_573_, lean_object* v_x_574_){
_start:
{
uint8_t v___x_575_; 
v___x_575_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__0___redArg(v_a_573_, v_x_574_);
return v___x_575_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__0___boxed(lean_object* v_00_u03b2_576_, lean_object* v_a_577_, lean_object* v_x_578_){
_start:
{
uint8_t v_res_579_; lean_object* v_r_580_; 
v_res_579_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__0(v_00_u03b2_576_, v_a_577_, v_x_578_);
lean_dec(v_x_578_);
lean_dec(v_a_577_);
v_r_580_ = lean_box(v_res_579_);
return v_r_580_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1(lean_object* v_00_u03b2_581_, lean_object* v_data_582_){
_start:
{
lean_object* v___x_583_; 
v___x_583_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1___redArg(v_data_582_);
return v___x_583_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__2(lean_object* v_00_u03b2_584_, lean_object* v_a_585_, lean_object* v_b_586_, lean_object* v_x_587_){
_start:
{
lean_object* v___x_588_; 
v___x_588_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__2___redArg(v_a_585_, v_b_586_, v_x_587_);
return v___x_588_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_589_, lean_object* v_i_590_, lean_object* v_source_591_, lean_object* v_target_592_){
_start:
{
lean_object* v___x_593_; 
v___x_593_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1_spec__2___redArg(v_i_590_, v_source_591_, v_target_592_);
return v___x_593_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1_spec__2_spec__5(lean_object* v_00_u03b2_594_, lean_object* v_x_595_, lean_object* v_x_596_){
_start:
{
lean_object* v___x_597_; 
v___x_597_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0_spec__1_spec__2_spec__5___redArg(v_x_595_, v_x_596_);
return v___x_597_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineJp_x3f(lean_object* v_fvarId_598_, lean_object* v_args_599_, lean_object* v_a_600_, lean_object* v_a_601_, lean_object* v_a_602_, lean_object* v_a_603_, lean_object* v_a_604_, lean_object* v_a_605_, lean_object* v_a_606_){
_start:
{
uint8_t v___x_608_; lean_object* v___x_609_; 
v___x_608_ = 0;
v___x_609_ = l_Lean_Compiler_LCNF_findFunDecl_x3f___redArg(v___x_608_, v_fvarId_598_, v_a_604_);
if (lean_obj_tag(v___x_609_) == 0)
{
lean_object* v_a_610_; lean_object* v___x_612_; uint8_t v_isShared_613_; uint8_t v_isSharedCheck_674_; 
v_a_610_ = lean_ctor_get(v___x_609_, 0);
v_isSharedCheck_674_ = !lean_is_exclusive(v___x_609_);
if (v_isSharedCheck_674_ == 0)
{
v___x_612_ = v___x_609_;
v_isShared_613_ = v_isSharedCheck_674_;
goto v_resetjp_611_;
}
else
{
lean_inc(v_a_610_);
lean_dec(v___x_609_);
v___x_612_ = lean_box(0);
v_isShared_613_ = v_isSharedCheck_674_;
goto v_resetjp_611_;
}
v_resetjp_611_:
{
if (lean_obj_tag(v_a_610_) == 1)
{
lean_object* v_val_614_; lean_object* v___x_616_; uint8_t v_isShared_617_; uint8_t v_isSharedCheck_669_; 
lean_del_object(v___x_612_);
v_val_614_ = lean_ctor_get(v_a_610_, 0);
v_isSharedCheck_669_ = !lean_is_exclusive(v_a_610_);
if (v_isSharedCheck_669_ == 0)
{
v___x_616_ = v_a_610_;
v_isShared_617_ = v_isSharedCheck_669_;
goto v_resetjp_615_;
}
else
{
lean_inc(v_val_614_);
lean_dec(v_a_610_);
v___x_616_ = lean_box(0);
v_isShared_617_ = v_isSharedCheck_669_;
goto v_resetjp_615_;
}
v_resetjp_615_:
{
lean_object* v___x_618_; 
v___x_618_ = l_Lean_Compiler_LCNF_Simp_shouldInlineLocal___redArg(v_val_614_, v_a_601_, v_a_603_);
if (lean_obj_tag(v___x_618_) == 0)
{
lean_object* v_a_619_; lean_object* v___x_621_; uint8_t v_isShared_622_; uint8_t v_isSharedCheck_660_; 
v_a_619_ = lean_ctor_get(v___x_618_, 0);
v_isSharedCheck_660_ = !lean_is_exclusive(v___x_618_);
if (v_isSharedCheck_660_ == 0)
{
v___x_621_ = v___x_618_;
v_isShared_622_ = v_isSharedCheck_660_;
goto v_resetjp_620_;
}
else
{
lean_inc(v_a_619_);
lean_dec(v___x_618_);
v___x_621_ = lean_box(0);
v_isShared_622_ = v_isSharedCheck_660_;
goto v_resetjp_620_;
}
v_resetjp_620_:
{
uint8_t v___x_623_; 
v___x_623_ = lean_unbox(v_a_619_);
lean_dec(v_a_619_);
if (v___x_623_ == 0)
{
lean_object* v___x_624_; lean_object* v___x_626_; 
lean_del_object(v___x_616_);
lean_dec(v_val_614_);
lean_dec_ref(v_args_599_);
v___x_624_ = lean_box(0);
if (v_isShared_622_ == 0)
{
lean_ctor_set(v___x_621_, 0, v___x_624_);
v___x_626_ = v___x_621_;
goto v_reusejp_625_;
}
else
{
lean_object* v_reuseFailAlloc_627_; 
v_reuseFailAlloc_627_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_627_, 0, v___x_624_);
v___x_626_ = v_reuseFailAlloc_627_;
goto v_reusejp_625_;
}
v_reusejp_625_:
{
return v___x_626_;
}
}
else
{
lean_object* v___x_628_; 
lean_del_object(v___x_621_);
v___x_628_ = l_Lean_Compiler_LCNF_Simp_markSimplified___redArg(v_a_601_);
if (lean_obj_tag(v___x_628_) == 0)
{
lean_object* v_params_629_; lean_object* v_value_630_; uint8_t v___x_631_; lean_object* v___x_632_; 
lean_dec_ref_known(v___x_628_, 1);
v_params_629_ = lean_ctor_get(v_val_614_, 2);
lean_inc_ref(v_params_629_);
v_value_630_ = lean_ctor_get(v_val_614_, 4);
lean_inc_ref(v_value_630_);
lean_dec(v_val_614_);
v___x_631_ = 0;
v___x_632_ = l_Lean_Compiler_LCNF_Simp_betaReduce(v_params_629_, v_value_630_, v_args_599_, v___x_631_, v_a_600_, v_a_601_, v_a_602_, v_a_603_, v_a_604_, v_a_605_, v_a_606_);
lean_dec_ref(v_params_629_);
if (lean_obj_tag(v___x_632_) == 0)
{
lean_object* v_a_633_; lean_object* v___x_635_; uint8_t v_isShared_636_; uint8_t v_isSharedCheck_643_; 
v_a_633_ = lean_ctor_get(v___x_632_, 0);
v_isSharedCheck_643_ = !lean_is_exclusive(v___x_632_);
if (v_isSharedCheck_643_ == 0)
{
v___x_635_ = v___x_632_;
v_isShared_636_ = v_isSharedCheck_643_;
goto v_resetjp_634_;
}
else
{
lean_inc(v_a_633_);
lean_dec(v___x_632_);
v___x_635_ = lean_box(0);
v_isShared_636_ = v_isSharedCheck_643_;
goto v_resetjp_634_;
}
v_resetjp_634_:
{
lean_object* v___x_638_; 
if (v_isShared_617_ == 0)
{
lean_ctor_set(v___x_616_, 0, v_a_633_);
v___x_638_ = v___x_616_;
goto v_reusejp_637_;
}
else
{
lean_object* v_reuseFailAlloc_642_; 
v_reuseFailAlloc_642_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_642_, 0, v_a_633_);
v___x_638_ = v_reuseFailAlloc_642_;
goto v_reusejp_637_;
}
v_reusejp_637_:
{
lean_object* v___x_640_; 
if (v_isShared_636_ == 0)
{
lean_ctor_set(v___x_635_, 0, v___x_638_);
v___x_640_ = v___x_635_;
goto v_reusejp_639_;
}
else
{
lean_object* v_reuseFailAlloc_641_; 
v_reuseFailAlloc_641_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_641_, 0, v___x_638_);
v___x_640_ = v_reuseFailAlloc_641_;
goto v_reusejp_639_;
}
v_reusejp_639_:
{
return v___x_640_;
}
}
}
}
else
{
lean_object* v_a_644_; lean_object* v___x_646_; uint8_t v_isShared_647_; uint8_t v_isSharedCheck_651_; 
lean_del_object(v___x_616_);
v_a_644_ = lean_ctor_get(v___x_632_, 0);
v_isSharedCheck_651_ = !lean_is_exclusive(v___x_632_);
if (v_isSharedCheck_651_ == 0)
{
v___x_646_ = v___x_632_;
v_isShared_647_ = v_isSharedCheck_651_;
goto v_resetjp_645_;
}
else
{
lean_inc(v_a_644_);
lean_dec(v___x_632_);
v___x_646_ = lean_box(0);
v_isShared_647_ = v_isSharedCheck_651_;
goto v_resetjp_645_;
}
v_resetjp_645_:
{
lean_object* v___x_649_; 
if (v_isShared_647_ == 0)
{
v___x_649_ = v___x_646_;
goto v_reusejp_648_;
}
else
{
lean_object* v_reuseFailAlloc_650_; 
v_reuseFailAlloc_650_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_650_, 0, v_a_644_);
v___x_649_ = v_reuseFailAlloc_650_;
goto v_reusejp_648_;
}
v_reusejp_648_:
{
return v___x_649_;
}
}
}
}
else
{
lean_object* v_a_652_; lean_object* v___x_654_; uint8_t v_isShared_655_; uint8_t v_isSharedCheck_659_; 
lean_del_object(v___x_616_);
lean_dec(v_val_614_);
lean_dec_ref(v_args_599_);
v_a_652_ = lean_ctor_get(v___x_628_, 0);
v_isSharedCheck_659_ = !lean_is_exclusive(v___x_628_);
if (v_isSharedCheck_659_ == 0)
{
v___x_654_ = v___x_628_;
v_isShared_655_ = v_isSharedCheck_659_;
goto v_resetjp_653_;
}
else
{
lean_inc(v_a_652_);
lean_dec(v___x_628_);
v___x_654_ = lean_box(0);
v_isShared_655_ = v_isSharedCheck_659_;
goto v_resetjp_653_;
}
v_resetjp_653_:
{
lean_object* v___x_657_; 
if (v_isShared_655_ == 0)
{
v___x_657_ = v___x_654_;
goto v_reusejp_656_;
}
else
{
lean_object* v_reuseFailAlloc_658_; 
v_reuseFailAlloc_658_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_658_, 0, v_a_652_);
v___x_657_ = v_reuseFailAlloc_658_;
goto v_reusejp_656_;
}
v_reusejp_656_:
{
return v___x_657_;
}
}
}
}
}
}
else
{
lean_object* v_a_661_; lean_object* v___x_663_; uint8_t v_isShared_664_; uint8_t v_isSharedCheck_668_; 
lean_del_object(v___x_616_);
lean_dec(v_val_614_);
lean_dec_ref(v_args_599_);
v_a_661_ = lean_ctor_get(v___x_618_, 0);
v_isSharedCheck_668_ = !lean_is_exclusive(v___x_618_);
if (v_isSharedCheck_668_ == 0)
{
v___x_663_ = v___x_618_;
v_isShared_664_ = v_isSharedCheck_668_;
goto v_resetjp_662_;
}
else
{
lean_inc(v_a_661_);
lean_dec(v___x_618_);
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
else
{
lean_object* v___x_670_; lean_object* v___x_672_; 
lean_dec(v_a_610_);
lean_dec_ref(v_args_599_);
v___x_670_ = lean_box(0);
if (v_isShared_613_ == 0)
{
lean_ctor_set(v___x_612_, 0, v___x_670_);
v___x_672_ = v___x_612_;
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
lean_dec_ref(v_args_599_);
v_a_675_ = lean_ctor_get(v___x_609_, 0);
v_isSharedCheck_682_ = !lean_is_exclusive(v___x_609_);
if (v_isSharedCheck_682_ == 0)
{
v___x_677_ = v___x_609_;
v_isShared_678_ = v_isSharedCheck_682_;
goto v_resetjp_676_;
}
else
{
lean_inc(v_a_675_);
lean_dec(v___x_609_);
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
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineJp_x3f___boxed(lean_object* v_fvarId_683_, lean_object* v_args_684_, lean_object* v_a_685_, lean_object* v_a_686_, lean_object* v_a_687_, lean_object* v_a_688_, lean_object* v_a_689_, lean_object* v_a_690_, lean_object* v_a_691_, lean_object* v_a_692_){
_start:
{
lean_object* v_res_693_; 
v_res_693_ = l_Lean_Compiler_LCNF_Simp_inlineJp_x3f(v_fvarId_683_, v_args_684_, v_a_685_, v_a_686_, v_a_687_, v_a_688_, v_a_689_, v_a_690_, v_a_691_);
lean_dec(v_a_691_);
lean_dec_ref(v_a_690_);
lean_dec(v_a_689_);
lean_dec_ref(v_a_688_);
lean_dec_ref(v_a_687_);
lean_dec(v_a_686_);
lean_dec_ref(v_a_685_);
lean_dec(v_fvarId_683_);
return v_res_693_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInstanceReducible___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__0___redArg(lean_object* v_declName_694_, lean_object* v___y_695_){
_start:
{
lean_object* v___x_697_; lean_object* v_env_698_; uint8_t v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; 
v___x_697_ = lean_st_ref_get(v___y_695_);
v_env_698_ = lean_ctor_get(v___x_697_, 0);
lean_inc_ref(v_env_698_);
lean_dec(v___x_697_);
v___x_699_ = l_Lean_isInstanceReducibleCore(v_env_698_, v_declName_694_);
v___x_700_ = lean_box(v___x_699_);
v___x_701_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_701_, 0, v___x_700_);
v___x_702_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_702_, 0, v___x_701_);
return v___x_702_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInstanceReducible___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__0___redArg___boxed(lean_object* v_declName_703_, lean_object* v___y_704_, lean_object* v___y_705_){
_start:
{
lean_object* v_res_706_; 
v_res_706_ = l_Lean_isInstanceReducible___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__0___redArg(v_declName_703_, v___y_704_);
lean_dec(v___y_704_);
return v_res_706_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInstanceReducible___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__0(lean_object* v_declName_707_, lean_object* v___y_708_, lean_object* v___y_709_, lean_object* v___y_710_, lean_object* v___y_711_, lean_object* v___y_712_, lean_object* v___y_713_, lean_object* v___y_714_){
_start:
{
lean_object* v___x_716_; 
v___x_716_ = l_Lean_isInstanceReducible___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__0___redArg(v_declName_707_, v___y_714_);
return v___x_716_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInstanceReducible___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__0___boxed(lean_object* v_declName_717_, lean_object* v___y_718_, lean_object* v___y_719_, lean_object* v___y_720_, lean_object* v___y_721_, lean_object* v___y_722_, lean_object* v___y_723_, lean_object* v___y_724_, lean_object* v___y_725_){
_start:
{
lean_object* v_res_726_; 
v_res_726_ = l_Lean_isInstanceReducible___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__0(v_declName_717_, v___y_718_, v___y_719_, v___y_720_, v___y_721_, v___y_722_, v___y_723_, v___y_724_);
lean_dec(v___y_724_);
lean_dec_ref(v___y_723_);
lean_dec(v___y_722_);
lean_dec_ref(v___y_721_);
lean_dec_ref(v___y_720_);
lean_dec(v___y_719_);
lean_dec_ref(v___y_718_);
return v_res_726_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__1___redArg(size_t v_sz_727_, size_t v_i_728_, lean_object* v_bs_729_){
_start:
{
uint8_t v___x_730_; 
v___x_730_ = lean_usize_dec_lt(v_i_728_, v_sz_727_);
if (v___x_730_ == 0)
{
return v_bs_729_;
}
else
{
lean_object* v_v_731_; lean_object* v_fvarId_732_; lean_object* v___x_733_; lean_object* v_bs_x27_734_; lean_object* v___x_735_; size_t v___x_736_; size_t v___x_737_; lean_object* v___x_738_; 
v_v_731_ = lean_array_uget_borrowed(v_bs_729_, v_i_728_);
v_fvarId_732_ = lean_ctor_get(v_v_731_, 0);
lean_inc(v_fvarId_732_);
v___x_733_ = lean_unsigned_to_nat(0u);
v_bs_x27_734_ = lean_array_uset(v_bs_729_, v_i_728_, v___x_733_);
v___x_735_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_735_, 0, v_fvarId_732_);
v___x_736_ = ((size_t)1ULL);
v___x_737_ = lean_usize_add(v_i_728_, v___x_736_);
v___x_738_ = lean_array_uset(v_bs_x27_734_, v_i_728_, v___x_735_);
v_i_728_ = v___x_737_;
v_bs_729_ = v___x_738_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__1___redArg___boxed(lean_object* v_sz_740_, lean_object* v_i_741_, lean_object* v_bs_742_){
_start:
{
size_t v_sz_boxed_743_; size_t v_i_boxed_744_; lean_object* v_res_745_; 
v_sz_boxed_743_ = lean_unbox_usize(v_sz_740_);
lean_dec(v_sz_740_);
v_i_boxed_744_ = lean_unbox_usize(v_i_741_);
lean_dec(v_i_741_);
v_res_745_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__1___redArg(v_sz_boxed_743_, v_i_boxed_744_, v_bs_742_);
return v_res_745_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_etaPolyApp_x3f(lean_object* v_letDecl_749_, lean_object* v_a_750_, lean_object* v_a_751_, lean_object* v_a_752_, lean_object* v_a_753_, lean_object* v_a_754_, lean_object* v_a_755_, lean_object* v_a_756_){
_start:
{
lean_object* v_config_758_; uint8_t v_etaPoly_759_; 
v_config_758_ = lean_ctor_get(v_a_750_, 1);
v_etaPoly_759_ = lean_ctor_get_uint8(v_config_758_, 0);
if (v_etaPoly_759_ == 0)
{
lean_object* v___x_760_; lean_object* v___x_761_; 
lean_dec_ref(v_letDecl_749_);
v___x_760_ = lean_box(0);
v___x_761_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_761_, 0, v___x_760_);
return v___x_761_;
}
else
{
lean_object* v_value_762_; 
v_value_762_ = lean_ctor_get(v_letDecl_749_, 3);
lean_inc(v_value_762_);
if (lean_obj_tag(v_value_762_) == 3)
{
lean_object* v_fvarId_763_; lean_object* v_type_764_; lean_object* v_declName_765_; lean_object* v_us_766_; lean_object* v_args_767_; lean_object* v___x_769_; uint8_t v_isShared_770_; uint8_t v_isSharedCheck_930_; 
v_fvarId_763_ = lean_ctor_get(v_letDecl_749_, 0);
v_type_764_ = lean_ctor_get(v_letDecl_749_, 2);
v_declName_765_ = lean_ctor_get(v_value_762_, 0);
v_us_766_ = lean_ctor_get(v_value_762_, 1);
v_args_767_ = lean_ctor_get(v_value_762_, 2);
v_isSharedCheck_930_ = !lean_is_exclusive(v_value_762_);
if (v_isSharedCheck_930_ == 0)
{
v___x_769_ = v_value_762_;
v_isShared_770_ = v_isSharedCheck_930_;
goto v_resetjp_768_;
}
else
{
lean_inc(v_args_767_);
lean_inc(v_us_766_);
lean_inc(v_declName_765_);
lean_dec(v_value_762_);
v___x_769_ = lean_box(0);
v_isShared_770_ = v_isSharedCheck_930_;
goto v_resetjp_768_;
}
v_resetjp_768_:
{
lean_object* v___x_774_; lean_object* v_env_775_; uint8_t v___x_776_; lean_object* v___x_777_; 
v___x_774_ = lean_st_ref_get(v_a_756_);
v_env_775_ = lean_ctor_get(v___x_774_, 0);
lean_inc_ref(v_env_775_);
lean_dec(v___x_774_);
v___x_776_ = 0;
lean_inc(v_declName_765_);
v___x_777_ = l_Lean_Environment_find_x3f(v_env_775_, v_declName_765_, v___x_776_);
if (lean_obj_tag(v___x_777_) == 1)
{
lean_object* v_val_778_; lean_object* v___x_779_; lean_object* v___x_780_; 
v_val_778_ = lean_ctor_get(v___x_777_, 0);
lean_inc(v_val_778_);
lean_dec_ref_known(v___x_777_, 1);
v___x_779_ = l_Lean_ConstantInfo_type(v_val_778_);
lean_dec(v_val_778_);
v___x_780_ = l_Lean_Compiler_LCNF_hasLocalInst___redArg(v___x_779_, v_a_756_);
if (lean_obj_tag(v___x_780_) == 0)
{
lean_object* v_a_781_; lean_object* v___x_783_; uint8_t v_isShared_784_; uint8_t v_isSharedCheck_919_; 
v_a_781_ = lean_ctor_get(v___x_780_, 0);
v_isSharedCheck_919_ = !lean_is_exclusive(v___x_780_);
if (v_isSharedCheck_919_ == 0)
{
v___x_783_ = v___x_780_;
v_isShared_784_ = v_isSharedCheck_919_;
goto v_resetjp_782_;
}
else
{
lean_inc(v_a_781_);
lean_dec(v___x_780_);
v___x_783_ = lean_box(0);
v_isShared_784_ = v_isSharedCheck_919_;
goto v_resetjp_782_;
}
v_resetjp_782_:
{
uint8_t v___x_785_; 
v___x_785_ = lean_unbox(v_a_781_);
lean_dec(v_a_781_);
if (v___x_785_ == 0)
{
lean_object* v___x_786_; lean_object* v___x_788_; 
lean_del_object(v___x_769_);
lean_dec_ref(v_args_767_);
lean_dec(v_us_766_);
lean_dec(v_declName_765_);
lean_dec_ref(v_letDecl_749_);
v___x_786_ = lean_box(0);
if (v_isShared_784_ == 0)
{
lean_ctor_set(v___x_783_, 0, v___x_786_);
v___x_788_ = v___x_783_;
goto v_reusejp_787_;
}
else
{
lean_object* v_reuseFailAlloc_789_; 
v_reuseFailAlloc_789_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_789_, 0, v___x_786_);
v___x_788_ = v_reuseFailAlloc_789_;
goto v_reusejp_787_;
}
v_reusejp_787_:
{
return v___x_788_;
}
}
else
{
lean_object* v___x_790_; lean_object* v_a_791_; lean_object* v___x_793_; uint8_t v_isShared_794_; uint8_t v_isSharedCheck_918_; 
lean_del_object(v___x_783_);
lean_inc(v_declName_765_);
v___x_790_ = l_Lean_isInstanceReducible___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__0___redArg(v_declName_765_, v_a_756_);
v_a_791_ = lean_ctor_get(v___x_790_, 0);
v_isSharedCheck_918_ = !lean_is_exclusive(v___x_790_);
if (v_isSharedCheck_918_ == 0)
{
v___x_793_ = v___x_790_;
v_isShared_794_ = v_isSharedCheck_918_;
goto v_resetjp_792_;
}
else
{
lean_inc(v_a_791_);
lean_dec(v___x_790_);
v___x_793_ = lean_box(0);
v_isShared_794_ = v_isSharedCheck_918_;
goto v_resetjp_792_;
}
v_resetjp_792_:
{
lean_object* v_val_795_; lean_object* v___x_797_; uint8_t v_isShared_798_; uint8_t v_isSharedCheck_917_; 
v_val_795_ = lean_ctor_get(v_a_791_, 0);
v_isSharedCheck_917_ = !lean_is_exclusive(v_a_791_);
if (v_isSharedCheck_917_ == 0)
{
v___x_797_ = v_a_791_;
v_isShared_798_ = v_isSharedCheck_917_;
goto v_resetjp_796_;
}
else
{
lean_inc(v_val_795_);
lean_dec(v_a_791_);
v___x_797_ = lean_box(0);
v_isShared_798_ = v_isSharedCheck_917_;
goto v_resetjp_796_;
}
v_resetjp_796_:
{
uint8_t v___x_799_; 
v___x_799_ = lean_unbox(v_val_795_);
lean_dec(v_val_795_);
if (v___x_799_ == 0)
{
lean_object* v___x_800_; 
lean_del_object(v___x_793_);
v___x_800_ = l_Lean_Compiler_LCNF_getPhase___redArg(v_a_753_);
if (lean_obj_tag(v___x_800_) == 0)
{
lean_object* v_a_801_; uint8_t v___x_802_; lean_object* v___x_803_; 
v_a_801_ = lean_ctor_get(v___x_800_, 0);
lean_inc(v_a_801_);
lean_dec_ref_known(v___x_800_, 1);
v___x_802_ = lean_unbox(v_a_801_);
lean_inc(v_declName_765_);
v___x_803_ = l_Lean_Compiler_LCNF_getDeclAt_x3f(v_declName_765_, v___x_802_, v_a_755_, v_a_756_);
if (lean_obj_tag(v___x_803_) == 0)
{
lean_object* v_a_804_; lean_object* v___x_806_; uint8_t v_isShared_807_; uint8_t v_isSharedCheck_896_; 
v_a_804_ = lean_ctor_get(v___x_803_, 0);
v_isSharedCheck_896_ = !lean_is_exclusive(v___x_803_);
if (v_isSharedCheck_896_ == 0)
{
v___x_806_ = v___x_803_;
v_isShared_807_ = v_isSharedCheck_896_;
goto v_resetjp_805_;
}
else
{
lean_inc(v_a_804_);
lean_dec(v___x_803_);
v___x_806_ = lean_box(0);
v_isShared_807_ = v_isSharedCheck_896_;
goto v_resetjp_805_;
}
v_resetjp_805_:
{
if (lean_obj_tag(v_a_804_) == 1)
{
lean_object* v_val_808_; lean_object* v___x_810_; uint8_t v_isShared_811_; uint8_t v_isSharedCheck_895_; 
v_val_808_ = lean_ctor_get(v_a_804_, 0);
v_isSharedCheck_895_ = !lean_is_exclusive(v_a_804_);
if (v_isSharedCheck_895_ == 0)
{
v___x_810_ = v_a_804_;
v_isShared_811_ = v_isSharedCheck_895_;
goto v_resetjp_809_;
}
else
{
lean_inc(v_val_808_);
lean_dec(v_a_804_);
v___x_810_ = lean_box(0);
v_isShared_811_ = v_isSharedCheck_895_;
goto v_resetjp_809_;
}
v_resetjp_809_:
{
uint8_t v___x_812_; uint8_t v___x_813_; 
v___x_812_ = lean_unbox(v_a_801_);
lean_dec(v_a_801_);
v___x_813_ = l_Lean_Compiler_LCNF_Phase_toPurity(v___x_812_);
if (v___x_813_ == 0)
{
lean_object* v___x_814_; lean_object* v___x_815_; uint8_t v___x_816_; 
v___x_814_ = lean_array_get_size(v_args_767_);
v___x_815_ = l_Lean_Compiler_LCNF_Decl_getArity___redArg(v_val_808_);
lean_dec(v_val_808_);
v___x_816_ = lean_nat_dec_lt(v___x_814_, v___x_815_);
lean_dec(v___x_815_);
if (v___x_816_ == 0)
{
lean_object* v___x_817_; lean_object* v___x_819_; 
lean_del_object(v___x_810_);
lean_del_object(v___x_797_);
lean_del_object(v___x_769_);
lean_dec_ref(v_args_767_);
lean_dec(v_us_766_);
lean_dec(v_declName_765_);
lean_dec_ref(v_letDecl_749_);
v___x_817_ = lean_box(0);
if (v_isShared_807_ == 0)
{
lean_ctor_set(v___x_806_, 0, v___x_817_);
v___x_819_ = v___x_806_;
goto v_reusejp_818_;
}
else
{
lean_object* v_reuseFailAlloc_820_; 
v_reuseFailAlloc_820_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_820_, 0, v___x_817_);
v___x_819_ = v_reuseFailAlloc_820_;
goto v_reusejp_818_;
}
v_reusejp_818_:
{
return v___x_819_;
}
}
else
{
lean_object* v___x_821_; 
lean_del_object(v___x_806_);
lean_inc_ref(v_type_764_);
v___x_821_ = l_Lean_Compiler_LCNF_mkNewParams(v___x_813_, v_type_764_, v_a_753_, v_a_754_, v_a_755_, v_a_756_);
if (lean_obj_tag(v___x_821_) == 0)
{
lean_object* v_a_822_; size_t v_sz_823_; size_t v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_828_; 
v_a_822_ = lean_ctor_get(v___x_821_, 0);
lean_inc_n(v_a_822_, 2);
lean_dec_ref_known(v___x_821_, 1);
v_sz_823_ = lean_array_size(v_a_822_);
v___x_824_ = ((size_t)0ULL);
v___x_825_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__1___redArg(v_sz_823_, v___x_824_, v_a_822_);
v___x_826_ = l_Array_append___redArg(v_args_767_, v___x_825_);
lean_dec_ref(v___x_825_);
if (v_isShared_770_ == 0)
{
lean_ctor_set(v___x_769_, 2, v___x_826_);
v___x_828_ = v___x_769_;
goto v_reusejp_827_;
}
else
{
lean_object* v_reuseFailAlloc_886_; 
v_reuseFailAlloc_886_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_886_, 0, v_declName_765_);
lean_ctor_set(v_reuseFailAlloc_886_, 1, v_us_766_);
lean_ctor_set(v_reuseFailAlloc_886_, 2, v___x_826_);
v___x_828_ = v_reuseFailAlloc_886_;
goto v_reusejp_827_;
}
v_reusejp_827_:
{
lean_object* v___x_829_; lean_object* v___x_830_; 
v___x_829_ = ((lean_object*)(l_Lean_Compiler_LCNF_Simp_etaPolyApp_x3f___closed__1));
v___x_830_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_813_, v___x_828_, v___x_829_, v_a_753_, v_a_754_, v_a_755_, v_a_756_);
if (lean_obj_tag(v___x_830_) == 0)
{
lean_object* v_a_831_; lean_object* v_fvarId_832_; lean_object* v___x_834_; 
v_a_831_ = lean_ctor_get(v___x_830_, 0);
lean_inc(v_a_831_);
lean_dec_ref_known(v___x_830_, 1);
v_fvarId_832_ = lean_ctor_get(v_a_831_, 0);
lean_inc(v_fvarId_832_);
if (v_isShared_798_ == 0)
{
lean_ctor_set_tag(v___x_797_, 5);
lean_ctor_set(v___x_797_, 0, v_fvarId_832_);
v___x_834_ = v___x_797_;
goto v_reusejp_833_;
}
else
{
lean_object* v_reuseFailAlloc_877_; 
v_reuseFailAlloc_877_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v_reuseFailAlloc_877_, 0, v_fvarId_832_);
v___x_834_ = v_reuseFailAlloc_877_;
goto v_reusejp_833_;
}
v_reusejp_833_:
{
lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; 
v___x_835_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_835_, 0, v_a_831_);
lean_ctor_set(v___x_835_, 1, v___x_834_);
v___x_836_ = ((lean_object*)(l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__4));
v___x_837_ = l_Lean_Compiler_LCNF_mkAuxFunDecl(v_a_822_, v___x_835_, v___x_836_, v_a_753_, v_a_754_, v_a_755_, v_a_756_);
if (lean_obj_tag(v___x_837_) == 0)
{
lean_object* v_a_838_; lean_object* v_fvarId_839_; lean_object* v___x_841_; 
v_a_838_ = lean_ctor_get(v___x_837_, 0);
lean_inc(v_a_838_);
lean_dec_ref_known(v___x_837_, 1);
v_fvarId_839_ = lean_ctor_get(v_a_838_, 0);
lean_inc(v_fvarId_839_);
if (v_isShared_811_ == 0)
{
lean_ctor_set(v___x_810_, 0, v_a_838_);
v___x_841_ = v___x_810_;
goto v_reusejp_840_;
}
else
{
lean_object* v_reuseFailAlloc_868_; 
v_reuseFailAlloc_868_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_868_, 0, v_a_838_);
v___x_841_ = v_reuseFailAlloc_868_;
goto v_reusejp_840_;
}
v_reusejp_840_:
{
lean_object* v___x_842_; 
lean_inc(v_fvarId_763_);
v___x_842_ = l_Lean_Compiler_LCNF_Simp_addFVarSubst___redArg(v_fvarId_763_, v_fvarId_839_, v_a_751_, v_a_753_, v_a_754_, v_a_755_, v_a_756_);
if (lean_obj_tag(v___x_842_) == 0)
{
lean_object* v___x_843_; 
lean_dec_ref_known(v___x_842_, 1);
v___x_843_ = l_Lean_Compiler_LCNF_Simp_eraseLetDecl___redArg(v_letDecl_749_, v_a_751_, v_a_754_);
lean_dec_ref(v_letDecl_749_);
if (lean_obj_tag(v___x_843_) == 0)
{
lean_object* v___x_845_; uint8_t v_isShared_846_; uint8_t v_isSharedCheck_850_; 
v_isSharedCheck_850_ = !lean_is_exclusive(v___x_843_);
if (v_isSharedCheck_850_ == 0)
{
lean_object* v_unused_851_; 
v_unused_851_ = lean_ctor_get(v___x_843_, 0);
lean_dec(v_unused_851_);
v___x_845_ = v___x_843_;
v_isShared_846_ = v_isSharedCheck_850_;
goto v_resetjp_844_;
}
else
{
lean_dec(v___x_843_);
v___x_845_ = lean_box(0);
v_isShared_846_ = v_isSharedCheck_850_;
goto v_resetjp_844_;
}
v_resetjp_844_:
{
lean_object* v___x_848_; 
if (v_isShared_846_ == 0)
{
lean_ctor_set(v___x_845_, 0, v___x_841_);
v___x_848_ = v___x_845_;
goto v_reusejp_847_;
}
else
{
lean_object* v_reuseFailAlloc_849_; 
v_reuseFailAlloc_849_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_849_, 0, v___x_841_);
v___x_848_ = v_reuseFailAlloc_849_;
goto v_reusejp_847_;
}
v_reusejp_847_:
{
return v___x_848_;
}
}
}
else
{
lean_object* v_a_852_; lean_object* v___x_854_; uint8_t v_isShared_855_; uint8_t v_isSharedCheck_859_; 
lean_dec_ref(v___x_841_);
v_a_852_ = lean_ctor_get(v___x_843_, 0);
v_isSharedCheck_859_ = !lean_is_exclusive(v___x_843_);
if (v_isSharedCheck_859_ == 0)
{
v___x_854_ = v___x_843_;
v_isShared_855_ = v_isSharedCheck_859_;
goto v_resetjp_853_;
}
else
{
lean_inc(v_a_852_);
lean_dec(v___x_843_);
v___x_854_ = lean_box(0);
v_isShared_855_ = v_isSharedCheck_859_;
goto v_resetjp_853_;
}
v_resetjp_853_:
{
lean_object* v___x_857_; 
if (v_isShared_855_ == 0)
{
v___x_857_ = v___x_854_;
goto v_reusejp_856_;
}
else
{
lean_object* v_reuseFailAlloc_858_; 
v_reuseFailAlloc_858_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_858_, 0, v_a_852_);
v___x_857_ = v_reuseFailAlloc_858_;
goto v_reusejp_856_;
}
v_reusejp_856_:
{
return v___x_857_;
}
}
}
}
else
{
lean_object* v_a_860_; lean_object* v___x_862_; uint8_t v_isShared_863_; uint8_t v_isSharedCheck_867_; 
lean_dec_ref(v___x_841_);
lean_dec_ref(v_letDecl_749_);
v_a_860_ = lean_ctor_get(v___x_842_, 0);
v_isSharedCheck_867_ = !lean_is_exclusive(v___x_842_);
if (v_isSharedCheck_867_ == 0)
{
v___x_862_ = v___x_842_;
v_isShared_863_ = v_isSharedCheck_867_;
goto v_resetjp_861_;
}
else
{
lean_inc(v_a_860_);
lean_dec(v___x_842_);
v___x_862_ = lean_box(0);
v_isShared_863_ = v_isSharedCheck_867_;
goto v_resetjp_861_;
}
v_resetjp_861_:
{
lean_object* v___x_865_; 
if (v_isShared_863_ == 0)
{
v___x_865_ = v___x_862_;
goto v_reusejp_864_;
}
else
{
lean_object* v_reuseFailAlloc_866_; 
v_reuseFailAlloc_866_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_866_, 0, v_a_860_);
v___x_865_ = v_reuseFailAlloc_866_;
goto v_reusejp_864_;
}
v_reusejp_864_:
{
return v___x_865_;
}
}
}
}
}
else
{
lean_object* v_a_869_; lean_object* v___x_871_; uint8_t v_isShared_872_; uint8_t v_isSharedCheck_876_; 
lean_del_object(v___x_810_);
lean_dec_ref(v_letDecl_749_);
v_a_869_ = lean_ctor_get(v___x_837_, 0);
v_isSharedCheck_876_ = !lean_is_exclusive(v___x_837_);
if (v_isSharedCheck_876_ == 0)
{
v___x_871_ = v___x_837_;
v_isShared_872_ = v_isSharedCheck_876_;
goto v_resetjp_870_;
}
else
{
lean_inc(v_a_869_);
lean_dec(v___x_837_);
v___x_871_ = lean_box(0);
v_isShared_872_ = v_isSharedCheck_876_;
goto v_resetjp_870_;
}
v_resetjp_870_:
{
lean_object* v___x_874_; 
if (v_isShared_872_ == 0)
{
v___x_874_ = v___x_871_;
goto v_reusejp_873_;
}
else
{
lean_object* v_reuseFailAlloc_875_; 
v_reuseFailAlloc_875_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_875_, 0, v_a_869_);
v___x_874_ = v_reuseFailAlloc_875_;
goto v_reusejp_873_;
}
v_reusejp_873_:
{
return v___x_874_;
}
}
}
}
}
else
{
lean_object* v_a_878_; lean_object* v___x_880_; uint8_t v_isShared_881_; uint8_t v_isSharedCheck_885_; 
lean_dec(v_a_822_);
lean_del_object(v___x_810_);
lean_del_object(v___x_797_);
lean_dec_ref(v_letDecl_749_);
v_a_878_ = lean_ctor_get(v___x_830_, 0);
v_isSharedCheck_885_ = !lean_is_exclusive(v___x_830_);
if (v_isSharedCheck_885_ == 0)
{
v___x_880_ = v___x_830_;
v_isShared_881_ = v_isSharedCheck_885_;
goto v_resetjp_879_;
}
else
{
lean_inc(v_a_878_);
lean_dec(v___x_830_);
v___x_880_ = lean_box(0);
v_isShared_881_ = v_isSharedCheck_885_;
goto v_resetjp_879_;
}
v_resetjp_879_:
{
lean_object* v___x_883_; 
if (v_isShared_881_ == 0)
{
v___x_883_ = v___x_880_;
goto v_reusejp_882_;
}
else
{
lean_object* v_reuseFailAlloc_884_; 
v_reuseFailAlloc_884_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_884_, 0, v_a_878_);
v___x_883_ = v_reuseFailAlloc_884_;
goto v_reusejp_882_;
}
v_reusejp_882_:
{
return v___x_883_;
}
}
}
}
}
else
{
lean_object* v_a_887_; lean_object* v___x_889_; uint8_t v_isShared_890_; uint8_t v_isSharedCheck_894_; 
lean_del_object(v___x_810_);
lean_del_object(v___x_797_);
lean_del_object(v___x_769_);
lean_dec_ref(v_args_767_);
lean_dec(v_us_766_);
lean_dec(v_declName_765_);
lean_dec_ref(v_letDecl_749_);
v_a_887_ = lean_ctor_get(v___x_821_, 0);
v_isSharedCheck_894_ = !lean_is_exclusive(v___x_821_);
if (v_isSharedCheck_894_ == 0)
{
v___x_889_ = v___x_821_;
v_isShared_890_ = v_isSharedCheck_894_;
goto v_resetjp_888_;
}
else
{
lean_inc(v_a_887_);
lean_dec(v___x_821_);
v___x_889_ = lean_box(0);
v_isShared_890_ = v_isSharedCheck_894_;
goto v_resetjp_888_;
}
v_resetjp_888_:
{
lean_object* v___x_892_; 
if (v_isShared_890_ == 0)
{
v___x_892_ = v___x_889_;
goto v_reusejp_891_;
}
else
{
lean_object* v_reuseFailAlloc_893_; 
v_reuseFailAlloc_893_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_893_, 0, v_a_887_);
v___x_892_ = v_reuseFailAlloc_893_;
goto v_reusejp_891_;
}
v_reusejp_891_:
{
return v___x_892_;
}
}
}
}
}
else
{
lean_del_object(v___x_810_);
lean_dec(v_val_808_);
lean_del_object(v___x_806_);
lean_del_object(v___x_797_);
lean_del_object(v___x_769_);
lean_dec_ref(v_args_767_);
lean_dec(v_us_766_);
lean_dec(v_declName_765_);
lean_dec_ref(v_letDecl_749_);
goto v___jp_771_;
}
}
}
else
{
lean_del_object(v___x_806_);
lean_dec(v_a_804_);
lean_dec(v_a_801_);
lean_del_object(v___x_797_);
lean_del_object(v___x_769_);
lean_dec_ref(v_args_767_);
lean_dec(v_us_766_);
lean_dec(v_declName_765_);
lean_dec_ref(v_letDecl_749_);
goto v___jp_771_;
}
}
}
else
{
lean_object* v_a_897_; lean_object* v___x_899_; uint8_t v_isShared_900_; uint8_t v_isSharedCheck_904_; 
lean_dec(v_a_801_);
lean_del_object(v___x_797_);
lean_del_object(v___x_769_);
lean_dec_ref(v_args_767_);
lean_dec(v_us_766_);
lean_dec(v_declName_765_);
lean_dec_ref(v_letDecl_749_);
v_a_897_ = lean_ctor_get(v___x_803_, 0);
v_isSharedCheck_904_ = !lean_is_exclusive(v___x_803_);
if (v_isSharedCheck_904_ == 0)
{
v___x_899_ = v___x_803_;
v_isShared_900_ = v_isSharedCheck_904_;
goto v_resetjp_898_;
}
else
{
lean_inc(v_a_897_);
lean_dec(v___x_803_);
v___x_899_ = lean_box(0);
v_isShared_900_ = v_isSharedCheck_904_;
goto v_resetjp_898_;
}
v_resetjp_898_:
{
lean_object* v___x_902_; 
if (v_isShared_900_ == 0)
{
v___x_902_ = v___x_899_;
goto v_reusejp_901_;
}
else
{
lean_object* v_reuseFailAlloc_903_; 
v_reuseFailAlloc_903_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_903_, 0, v_a_897_);
v___x_902_ = v_reuseFailAlloc_903_;
goto v_reusejp_901_;
}
v_reusejp_901_:
{
return v___x_902_;
}
}
}
}
else
{
lean_object* v_a_905_; lean_object* v___x_907_; uint8_t v_isShared_908_; uint8_t v_isSharedCheck_912_; 
lean_del_object(v___x_797_);
lean_del_object(v___x_769_);
lean_dec_ref(v_args_767_);
lean_dec(v_us_766_);
lean_dec(v_declName_765_);
lean_dec_ref(v_letDecl_749_);
v_a_905_ = lean_ctor_get(v___x_800_, 0);
v_isSharedCheck_912_ = !lean_is_exclusive(v___x_800_);
if (v_isSharedCheck_912_ == 0)
{
v___x_907_ = v___x_800_;
v_isShared_908_ = v_isSharedCheck_912_;
goto v_resetjp_906_;
}
else
{
lean_inc(v_a_905_);
lean_dec(v___x_800_);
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
else
{
lean_object* v___x_913_; lean_object* v___x_915_; 
lean_del_object(v___x_797_);
lean_del_object(v___x_769_);
lean_dec_ref(v_args_767_);
lean_dec(v_us_766_);
lean_dec(v_declName_765_);
lean_dec_ref(v_letDecl_749_);
v___x_913_ = lean_box(0);
if (v_isShared_794_ == 0)
{
lean_ctor_set(v___x_793_, 0, v___x_913_);
v___x_915_ = v___x_793_;
goto v_reusejp_914_;
}
else
{
lean_object* v_reuseFailAlloc_916_; 
v_reuseFailAlloc_916_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_916_, 0, v___x_913_);
v___x_915_ = v_reuseFailAlloc_916_;
goto v_reusejp_914_;
}
v_reusejp_914_:
{
return v___x_915_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_920_; lean_object* v___x_922_; uint8_t v_isShared_923_; uint8_t v_isSharedCheck_927_; 
lean_del_object(v___x_769_);
lean_dec_ref(v_args_767_);
lean_dec(v_us_766_);
lean_dec(v_declName_765_);
lean_dec_ref(v_letDecl_749_);
v_a_920_ = lean_ctor_get(v___x_780_, 0);
v_isSharedCheck_927_ = !lean_is_exclusive(v___x_780_);
if (v_isSharedCheck_927_ == 0)
{
v___x_922_ = v___x_780_;
v_isShared_923_ = v_isSharedCheck_927_;
goto v_resetjp_921_;
}
else
{
lean_inc(v_a_920_);
lean_dec(v___x_780_);
v___x_922_ = lean_box(0);
v_isShared_923_ = v_isSharedCheck_927_;
goto v_resetjp_921_;
}
v_resetjp_921_:
{
lean_object* v___x_925_; 
if (v_isShared_923_ == 0)
{
v___x_925_ = v___x_922_;
goto v_reusejp_924_;
}
else
{
lean_object* v_reuseFailAlloc_926_; 
v_reuseFailAlloc_926_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_926_, 0, v_a_920_);
v___x_925_ = v_reuseFailAlloc_926_;
goto v_reusejp_924_;
}
v_reusejp_924_:
{
return v___x_925_;
}
}
}
}
else
{
lean_object* v___x_928_; lean_object* v___x_929_; 
lean_dec(v___x_777_);
lean_del_object(v___x_769_);
lean_dec_ref(v_args_767_);
lean_dec(v_us_766_);
lean_dec(v_declName_765_);
lean_dec_ref(v_letDecl_749_);
v___x_928_ = lean_box(0);
v___x_929_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_929_, 0, v___x_928_);
return v___x_929_;
}
v___jp_771_:
{
lean_object* v___x_772_; lean_object* v___x_773_; 
v___x_772_ = lean_box(0);
v___x_773_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_773_, 0, v___x_772_);
return v___x_773_;
}
}
}
else
{
lean_object* v___x_931_; lean_object* v___x_932_; 
lean_dec(v_value_762_);
lean_dec_ref(v_letDecl_749_);
v___x_931_ = lean_box(0);
v___x_932_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_932_, 0, v___x_931_);
return v___x_932_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_etaPolyApp_x3f___boxed(lean_object* v_letDecl_933_, lean_object* v_a_934_, lean_object* v_a_935_, lean_object* v_a_936_, lean_object* v_a_937_, lean_object* v_a_938_, lean_object* v_a_939_, lean_object* v_a_940_, lean_object* v_a_941_){
_start:
{
lean_object* v_res_942_; 
v_res_942_ = l_Lean_Compiler_LCNF_Simp_etaPolyApp_x3f(v_letDecl_933_, v_a_934_, v_a_935_, v_a_936_, v_a_937_, v_a_938_, v_a_939_, v_a_940_);
lean_dec(v_a_940_);
lean_dec_ref(v_a_939_);
lean_dec(v_a_938_);
lean_dec_ref(v_a_937_);
lean_dec_ref(v_a_936_);
lean_dec(v_a_935_);
lean_dec_ref(v_a_934_);
return v_res_942_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__1(uint8_t v___x_943_, size_t v_sz_944_, size_t v_i_945_, lean_object* v_bs_946_){
_start:
{
lean_object* v___x_947_; 
v___x_947_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__1___redArg(v_sz_944_, v_i_945_, v_bs_946_);
return v___x_947_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__1___boxed(lean_object* v___x_948_, lean_object* v_sz_949_, lean_object* v_i_950_, lean_object* v_bs_951_){
_start:
{
uint8_t v___x_23072__boxed_952_; size_t v_sz_boxed_953_; size_t v_i_boxed_954_; lean_object* v_res_955_; 
v___x_23072__boxed_952_ = lean_unbox(v___x_948_);
v_sz_boxed_953_ = lean_unbox_usize(v_sz_949_);
lean_dec(v_sz_949_);
v_i_boxed_954_ = lean_unbox_usize(v_i_950_);
lean_dec(v_i_950_);
v_res_955_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Simp_etaPolyApp_x3f_spec__1(v___x_23072__boxed_952_, v_sz_boxed_953_, v_i_boxed_954_, v_bs_951_);
return v_res_955_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_isReturnOf___redArg(lean_object* v_c_956_, lean_object* v_fvarId_957_, lean_object* v_a_958_){
_start:
{
if (lean_obj_tag(v_c_956_) == 5)
{
lean_object* v_fvarId_960_; lean_object* v___x_962_; uint8_t v_isShared_963_; uint8_t v_isSharedCheck_982_; 
v_fvarId_960_ = lean_ctor_get(v_c_956_, 0);
v_isSharedCheck_982_ = !lean_is_exclusive(v_c_956_);
if (v_isSharedCheck_982_ == 0)
{
v___x_962_ = v_c_956_;
v_isShared_963_ = v_isSharedCheck_982_;
goto v_resetjp_961_;
}
else
{
lean_inc(v_fvarId_960_);
lean_dec(v_c_956_);
v___x_962_ = lean_box(0);
v_isShared_963_ = v_isSharedCheck_982_;
goto v_resetjp_961_;
}
v_resetjp_961_:
{
uint8_t v___x_964_; lean_object* v___x_965_; lean_object* v_subst_966_; lean_object* v___x_967_; 
v___x_964_ = 0;
v___x_965_ = lean_st_ref_get(v_a_958_);
v_subst_966_ = lean_ctor_get(v___x_965_, 0);
lean_inc_ref(v_subst_966_);
lean_dec(v___x_965_);
v___x_967_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_subst_966_, v_fvarId_960_, v___x_964_);
lean_dec_ref(v_subst_966_);
if (lean_obj_tag(v___x_967_) == 0)
{
lean_object* v_fvarId_968_; lean_object* v___x_970_; uint8_t v_isShared_971_; uint8_t v_isSharedCheck_977_; 
lean_del_object(v___x_962_);
v_fvarId_968_ = lean_ctor_get(v___x_967_, 0);
v_isSharedCheck_977_ = !lean_is_exclusive(v___x_967_);
if (v_isSharedCheck_977_ == 0)
{
v___x_970_ = v___x_967_;
v_isShared_971_ = v_isSharedCheck_977_;
goto v_resetjp_969_;
}
else
{
lean_inc(v_fvarId_968_);
lean_dec(v___x_967_);
v___x_970_ = lean_box(0);
v_isShared_971_ = v_isSharedCheck_977_;
goto v_resetjp_969_;
}
v_resetjp_969_:
{
uint8_t v___x_972_; lean_object* v___x_973_; lean_object* v___x_975_; 
v___x_972_ = l_Lean_instBEqFVarId_beq(v_fvarId_968_, v_fvarId_957_);
lean_dec(v_fvarId_968_);
v___x_973_ = lean_box(v___x_972_);
if (v_isShared_971_ == 0)
{
lean_ctor_set(v___x_970_, 0, v___x_973_);
v___x_975_ = v___x_970_;
goto v_reusejp_974_;
}
else
{
lean_object* v_reuseFailAlloc_976_; 
v_reuseFailAlloc_976_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_976_, 0, v___x_973_);
v___x_975_ = v_reuseFailAlloc_976_;
goto v_reusejp_974_;
}
v_reusejp_974_:
{
return v___x_975_;
}
}
}
else
{
lean_object* v___x_978_; lean_object* v___x_980_; 
v___x_978_ = lean_box(v___x_964_);
if (v_isShared_963_ == 0)
{
lean_ctor_set_tag(v___x_962_, 0);
lean_ctor_set(v___x_962_, 0, v___x_978_);
v___x_980_ = v___x_962_;
goto v_reusejp_979_;
}
else
{
lean_object* v_reuseFailAlloc_981_; 
v_reuseFailAlloc_981_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_981_, 0, v___x_978_);
v___x_980_ = v_reuseFailAlloc_981_;
goto v_reusejp_979_;
}
v_reusejp_979_:
{
return v___x_980_;
}
}
}
}
else
{
uint8_t v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; 
lean_dec_ref(v_c_956_);
v___x_983_ = 0;
v___x_984_ = lean_box(v___x_983_);
v___x_985_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_985_, 0, v___x_984_);
return v___x_985_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_isReturnOf___redArg___boxed(lean_object* v_c_986_, lean_object* v_fvarId_987_, lean_object* v_a_988_, lean_object* v_a_989_){
_start:
{
lean_object* v_res_990_; 
v_res_990_ = l_Lean_Compiler_LCNF_Simp_isReturnOf___redArg(v_c_986_, v_fvarId_987_, v_a_988_);
lean_dec(v_a_988_);
lean_dec(v_fvarId_987_);
return v_res_990_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_isReturnOf(lean_object* v_c_991_, lean_object* v_fvarId_992_, lean_object* v_a_993_, lean_object* v_a_994_, lean_object* v_a_995_, lean_object* v_a_996_, lean_object* v_a_997_, lean_object* v_a_998_, lean_object* v_a_999_){
_start:
{
lean_object* v___x_1001_; 
v___x_1001_ = l_Lean_Compiler_LCNF_Simp_isReturnOf___redArg(v_c_991_, v_fvarId_992_, v_a_994_);
return v___x_1001_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_isReturnOf___boxed(lean_object* v_c_1002_, lean_object* v_fvarId_1003_, lean_object* v_a_1004_, lean_object* v_a_1005_, lean_object* v_a_1006_, lean_object* v_a_1007_, lean_object* v_a_1008_, lean_object* v_a_1009_, lean_object* v_a_1010_, lean_object* v_a_1011_){
_start:
{
lean_object* v_res_1012_; 
v_res_1012_ = l_Lean_Compiler_LCNF_Simp_isReturnOf(v_c_1002_, v_fvarId_1003_, v_a_1004_, v_a_1005_, v_a_1006_, v_a_1007_, v_a_1008_, v_a_1009_, v_a_1010_);
lean_dec(v_a_1010_);
lean_dec_ref(v_a_1009_);
lean_dec(v_a_1008_);
lean_dec_ref(v_a_1007_);
lean_dec_ref(v_a_1006_);
lean_dec(v_a_1005_);
lean_dec_ref(v_a_1004_);
lean_dec(v_fvarId_1003_);
return v_res_1012_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_elimVar_x3f___redArg(lean_object* v_value_1013_){
_start:
{
if (lean_obj_tag(v_value_1013_) == 4)
{
lean_object* v_fvarId_1018_; lean_object* v_args_1019_; lean_object* v___x_1020_; lean_object* v___x_1021_; uint8_t v___x_1022_; 
v_fvarId_1018_ = lean_ctor_get(v_value_1013_, 0);
v_args_1019_ = lean_ctor_get(v_value_1013_, 1);
v___x_1020_ = lean_array_get_size(v_args_1019_);
v___x_1021_ = lean_unsigned_to_nat(0u);
v___x_1022_ = lean_nat_dec_eq(v___x_1020_, v___x_1021_);
if (v___x_1022_ == 0)
{
goto v___jp_1015_;
}
else
{
lean_object* v___x_1023_; lean_object* v___x_1024_; 
lean_inc(v_fvarId_1018_);
v___x_1023_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1023_, 0, v_fvarId_1018_);
v___x_1024_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1024_, 0, v___x_1023_);
return v___x_1024_;
}
}
else
{
goto v___jp_1015_;
}
v___jp_1015_:
{
lean_object* v___x_1016_; lean_object* v___x_1017_; 
v___x_1016_ = lean_box(0);
v___x_1017_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1017_, 0, v___x_1016_);
return v___x_1017_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_elimVar_x3f___redArg___boxed(lean_object* v_value_1025_, lean_object* v_a_1026_){
_start:
{
lean_object* v_res_1027_; 
v_res_1027_ = l_Lean_Compiler_LCNF_Simp_elimVar_x3f___redArg(v_value_1025_);
lean_dec(v_value_1025_);
return v_res_1027_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_elimVar_x3f(lean_object* v_value_1028_, lean_object* v_a_1029_, lean_object* v_a_1030_, lean_object* v_a_1031_, lean_object* v_a_1032_, lean_object* v_a_1033_, lean_object* v_a_1034_, lean_object* v_a_1035_){
_start:
{
lean_object* v___x_1037_; 
v___x_1037_ = l_Lean_Compiler_LCNF_Simp_elimVar_x3f___redArg(v_value_1028_);
return v___x_1037_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_elimVar_x3f___boxed(lean_object* v_value_1038_, lean_object* v_a_1039_, lean_object* v_a_1040_, lean_object* v_a_1041_, lean_object* v_a_1042_, lean_object* v_a_1043_, lean_object* v_a_1044_, lean_object* v_a_1045_, lean_object* v_a_1046_){
_start:
{
lean_object* v_res_1047_; 
v_res_1047_ = l_Lean_Compiler_LCNF_Simp_elimVar_x3f(v_value_1038_, v_a_1039_, v_a_1040_, v_a_1041_, v_a_1042_, v_a_1043_, v_a_1044_, v_a_1045_);
lean_dec(v_a_1045_);
lean_dec_ref(v_a_1044_);
lean_dec(v_a_1043_);
lean_dec_ref(v_a_1042_);
lean_dec_ref(v_a_1041_);
lean_dec(v_a_1040_);
lean_dec_ref(v_a_1039_);
lean_dec(v_value_1038_);
return v_res_1047_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___lam__0(lean_object* v_a_1048_, lean_object* v___x_1049_, lean_object* v_fvarId_1050_, lean_object* v___y_1051_, lean_object* v___y_1052_, lean_object* v___y_1053_, lean_object* v___y_1054_){
_start:
{
lean_object* v_fvarId_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; 
v_fvarId_1056_ = lean_ctor_get(v_a_1048_, 0);
v___x_1057_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1057_, 0, v_fvarId_1050_);
v___x_1058_ = lean_mk_empty_array_with_capacity(v___x_1049_);
v___x_1059_ = lean_array_push(v___x_1058_, v___x_1057_);
lean_inc(v_fvarId_1056_);
v___x_1060_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1060_, 0, v_fvarId_1056_);
lean_ctor_set(v___x_1060_, 1, v___x_1059_);
v___x_1061_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1061_, 0, v___x_1060_);
return v___x_1061_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___lam__0___boxed(lean_object* v_a_1062_, lean_object* v___x_1063_, lean_object* v_fvarId_1064_, lean_object* v___y_1065_, lean_object* v___y_1066_, lean_object* v___y_1067_, lean_object* v___y_1068_, lean_object* v___y_1069_){
_start:
{
lean_object* v_res_1070_; 
v_res_1070_ = l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___lam__0(v_a_1062_, v___x_1063_, v_fvarId_1064_, v___y_1065_, v___y_1066_, v___y_1067_, v___y_1068_);
lean_dec(v___y_1068_);
lean_dec_ref(v___y_1067_);
lean_dec(v___y_1066_);
lean_dec_ref(v___y_1065_);
lean_dec(v___x_1063_);
lean_dec_ref(v_a_1062_);
return v_res_1070_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_Simp_simp_spec__5___redArg(uint8_t v_pu_1071_, uint8_t v_t_1072_, lean_object* v_args_1073_, lean_object* v___y_1074_){
_start:
{
lean_object* v___x_1076_; lean_object* v_subst_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; 
v___x_1076_ = lean_st_ref_get(v___y_1074_);
v_subst_1077_ = lean_ctor_get(v___x_1076_, 0);
lean_inc_ref(v_subst_1077_);
lean_dec(v___x_1076_);
v___x_1078_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp(v_pu_1071_, v_subst_1077_, v_args_1073_, v_t_1072_);
lean_dec_ref(v_subst_1077_);
v___x_1079_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1079_, 0, v___x_1078_);
return v___x_1079_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_Simp_simp_spec__5___redArg___boxed(lean_object* v_pu_1080_, lean_object* v_t_1081_, lean_object* v_args_1082_, lean_object* v___y_1083_, lean_object* v___y_1084_){
_start:
{
uint8_t v_pu_boxed_1085_; uint8_t v_t_boxed_1086_; lean_object* v_res_1087_; 
v_pu_boxed_1085_ = lean_unbox(v_pu_1080_);
v_t_boxed_1086_ = lean_unbox(v_t_1081_);
v_res_1087_ = l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_Simp_simp_spec__5___redArg(v_pu_boxed_1085_, v_t_boxed_1086_, v_args_1082_, v___y_1083_);
lean_dec(v___y_1083_);
return v_res_1087_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__6___redArg(lean_object* v_as_1088_, size_t v_i_1089_, size_t v_stop_1090_, lean_object* v_b_1091_, lean_object* v___y_1092_){
_start:
{
uint8_t v___x_1094_; 
v___x_1094_ = lean_usize_dec_eq(v_i_1089_, v_stop_1090_);
if (v___x_1094_ == 0)
{
lean_object* v___x_1095_; lean_object* v___x_1096_; 
v___x_1095_ = lean_array_uget_borrowed(v_as_1088_, v_i_1089_);
lean_inc(v___x_1095_);
v___x_1096_ = l_Lean_Compiler_LCNF_Simp_markUsedArg___redArg(v___x_1095_, v___y_1092_);
if (lean_obj_tag(v___x_1096_) == 0)
{
lean_object* v_a_1097_; size_t v___x_1098_; size_t v___x_1099_; 
v_a_1097_ = lean_ctor_get(v___x_1096_, 0);
lean_inc(v_a_1097_);
lean_dec_ref_known(v___x_1096_, 1);
v___x_1098_ = ((size_t)1ULL);
v___x_1099_ = lean_usize_add(v_i_1089_, v___x_1098_);
v_i_1089_ = v___x_1099_;
v_b_1091_ = v_a_1097_;
goto _start;
}
else
{
return v___x_1096_;
}
}
else
{
lean_object* v___x_1101_; 
v___x_1101_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1101_, 0, v_b_1091_);
return v___x_1101_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__6___redArg___boxed(lean_object* v_as_1102_, lean_object* v_i_1103_, lean_object* v_stop_1104_, lean_object* v_b_1105_, lean_object* v___y_1106_, lean_object* v___y_1107_){
_start:
{
size_t v_i_boxed_1108_; size_t v_stop_boxed_1109_; lean_object* v_res_1110_; 
v_i_boxed_1108_ = lean_unbox_usize(v_i_1103_);
lean_dec(v_i_1103_);
v_stop_boxed_1109_ = lean_unbox_usize(v_stop_1104_);
lean_dec(v_stop_1104_);
v_res_1110_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__6___redArg(v_as_1102_, v_i_boxed_1108_, v_stop_boxed_1109_, v_b_1105_, v___y_1106_);
lean_dec(v___y_1106_);
lean_dec_ref(v_as_1102_);
return v_res_1110_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__11(lean_object* v_as_1111_, size_t v_i_1112_, size_t v_stop_1113_){
_start:
{
uint8_t v___x_1114_; 
v___x_1114_ = lean_usize_dec_eq(v_i_1112_, v_stop_1113_);
if (v___x_1114_ == 0)
{
uint8_t v___x_1115_; lean_object* v___y_1117_; lean_object* v___x_1121_; 
v___x_1115_ = 1;
v___x_1121_ = lean_array_uget_borrowed(v_as_1111_, v_i_1112_);
switch(lean_obj_tag(v___x_1121_))
{
case 0:
{
lean_object* v_code_1122_; 
v_code_1122_ = lean_ctor_get(v___x_1121_, 2);
v___y_1117_ = v_code_1122_;
goto v___jp_1116_;
}
case 1:
{
lean_object* v_code_1123_; 
v_code_1123_ = lean_ctor_get(v___x_1121_, 1);
v___y_1117_ = v_code_1123_;
goto v___jp_1116_;
}
default: 
{
lean_object* v_code_1124_; 
v_code_1124_ = lean_ctor_get(v___x_1121_, 0);
v___y_1117_ = v_code_1124_;
goto v___jp_1116_;
}
}
v___jp_1116_:
{
if (lean_obj_tag(v___y_1117_) == 6)
{
size_t v___x_1118_; size_t v___x_1119_; 
v___x_1118_ = ((size_t)1ULL);
v___x_1119_ = lean_usize_add(v_i_1112_, v___x_1118_);
v_i_1112_ = v___x_1119_;
goto _start;
}
else
{
return v___x_1115_;
}
}
}
else
{
uint8_t v___x_1125_; 
v___x_1125_ = 0;
return v___x_1125_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__11___boxed(lean_object* v_as_1126_, lean_object* v_i_1127_, lean_object* v_stop_1128_){
_start:
{
size_t v_i_boxed_1129_; size_t v_stop_boxed_1130_; uint8_t v_res_1131_; lean_object* v_r_1132_; 
v_i_boxed_1129_ = lean_unbox_usize(v_i_1127_);
lean_dec(v_i_1127_);
v_stop_boxed_1130_ = lean_unbox_usize(v_stop_1128_);
lean_dec(v_stop_1128_);
v_res_1131_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__11(v_as_1126_, v_i_boxed_1129_, v_stop_boxed_1130_);
lean_dec_ref(v_as_1126_);
v_r_1132_ = lean_box(v_res_1131_);
return v_r_1132_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17_spec__18___redArg___usize(uint8_t v_pu_1133_, uint8_t v_t_1134_, size_t v_i_1135_, lean_object* v_as_1136_, lean_object* v___y_1137_, lean_object* v___y_1138_){
_start:
{
size_t v___x_1140_; uint8_t v___x_1141_; 
v___x_1140_ = lean_array_size(v_as_1136_);
v___x_1141_ = lean_usize_dec_lt(v_i_1135_, v___x_1140_);
if (v___x_1141_ == 0)
{
lean_object* v___x_1142_; 
v___x_1142_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1142_, 0, v_as_1136_);
return v___x_1142_;
}
else
{
lean_object* v_a_1143_; lean_object* v_type_1144_; lean_object* v___x_1145_; lean_object* v_subst_1146_; lean_object* v___x_1147_; lean_object* v___x_1148_; 
v_a_1143_ = lean_array_uget_borrowed(v_as_1136_, v_i_1135_);
v_type_1144_ = lean_ctor_get(v_a_1143_, 2);
v___x_1145_ = lean_st_ref_get(v___y_1137_);
v_subst_1146_ = lean_ctor_get(v___x_1145_, 0);
lean_inc_ref(v_subst_1146_);
lean_dec(v___x_1145_);
lean_inc_ref(v_type_1144_);
v___x_1147_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_1133_, v_subst_1146_, v_t_1134_, v_type_1144_);
lean_dec_ref(v_subst_1146_);
lean_inc(v_a_1143_);
v___x_1148_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamImp___redArg(v_pu_1133_, v_a_1143_, v___x_1147_, v___y_1138_);
if (lean_obj_tag(v___x_1148_) == 0)
{
lean_object* v_a_1149_; size_t v___x_1150_; size_t v___x_1151_; uint8_t v___x_1152_; 
v_a_1149_ = lean_ctor_get(v___x_1148_, 0);
lean_inc(v_a_1149_);
lean_dec_ref_known(v___x_1148_, 1);
v___x_1150_ = lean_ptr_addr(v_a_1143_);
v___x_1151_ = lean_ptr_addr(v_a_1149_);
v___x_1152_ = lean_usize_dec_eq(v___x_1150_, v___x_1151_);
if (v___x_1152_ == 0)
{
lean_object* v___x_1153_; size_t v___x_1154_; size_t v___x_1155_; 
v___x_1153_ = lean_array_uset(v_as_1136_, v_i_1135_, v_a_1149_);
v___x_1154_ = ((size_t)1ULL);
v___x_1155_ = lean_usize_add(v_i_1135_, v___x_1154_);
v_i_1135_ = v___x_1155_;
v_as_1136_ = v___x_1153_;
goto _start;
}
else
{
size_t v___x_1157_; size_t v___x_1158_; 
lean_dec(v_a_1149_);
v___x_1157_ = ((size_t)1ULL);
v___x_1158_ = lean_usize_add(v_i_1135_, v___x_1157_);
v_i_1135_ = v___x_1158_;
goto _start;
}
}
else
{
lean_object* v_a_1160_; lean_object* v___x_1162_; uint8_t v_isShared_1163_; uint8_t v_isSharedCheck_1167_; 
lean_dec_ref(v_as_1136_);
v_a_1160_ = lean_ctor_get(v___x_1148_, 0);
v_isSharedCheck_1167_ = !lean_is_exclusive(v___x_1148_);
if (v_isSharedCheck_1167_ == 0)
{
v___x_1162_ = v___x_1148_;
v_isShared_1163_ = v_isSharedCheck_1167_;
goto v_resetjp_1161_;
}
else
{
lean_inc(v_a_1160_);
lean_dec(v___x_1148_);
v___x_1162_ = lean_box(0);
v_isShared_1163_ = v_isSharedCheck_1167_;
goto v_resetjp_1161_;
}
v_resetjp_1161_:
{
lean_object* v___x_1165_; 
if (v_isShared_1163_ == 0)
{
v___x_1165_ = v___x_1162_;
goto v_reusejp_1164_;
}
else
{
lean_object* v_reuseFailAlloc_1166_; 
v_reuseFailAlloc_1166_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1166_, 0, v_a_1160_);
v___x_1165_ = v_reuseFailAlloc_1166_;
goto v_reusejp_1164_;
}
v_reusejp_1164_:
{
return v___x_1165_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17_spec__18___redArg(uint8_t v_pu_1168_, uint8_t v_t_1169_, lean_object* v_i_1170_, lean_object* v_as_1171_, lean_object* v___y_1172_, lean_object* v___y_1173_){
_start:
{
uint8_t v___x_1175_; 
v___x_1175_ = lean_is_scalar(v_i_1170_);
if (v___x_1175_ == 0)
{
lean_object* v___x_1176_; uint8_t v___x_1177_; 
v___x_1176_ = lean_array_get_size(v_as_1171_);
v___x_1177_ = lean_nat_dec_lt(v_i_1170_, v___x_1176_);
if (v___x_1177_ == 0)
{
lean_object* v___x_1178_; 
lean_dec(v_i_1170_);
v___x_1178_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1178_, 0, v_as_1171_);
return v___x_1178_;
}
else
{
lean_object* v_a_1179_; lean_object* v_type_1180_; lean_object* v___x_1181_; lean_object* v_subst_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; 
v_a_1179_ = lean_array_fget_borrowed(v_as_1171_, v_i_1170_);
v_type_1180_ = lean_ctor_get(v_a_1179_, 2);
v___x_1181_ = lean_st_ref_get(v___y_1172_);
v_subst_1182_ = lean_ctor_get(v___x_1181_, 0);
lean_inc_ref(v_subst_1182_);
lean_dec(v___x_1181_);
lean_inc_ref(v_type_1180_);
v___x_1183_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_1168_, v_subst_1182_, v_t_1169_, v_type_1180_);
lean_dec_ref(v_subst_1182_);
lean_inc(v_a_1179_);
v___x_1184_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamImp___redArg(v_pu_1168_, v_a_1179_, v___x_1183_, v___y_1173_);
if (lean_obj_tag(v___x_1184_) == 0)
{
lean_object* v_a_1185_; size_t v___x_1186_; size_t v___x_1187_; uint8_t v___x_1188_; 
v_a_1185_ = lean_ctor_get(v___x_1184_, 0);
lean_inc(v_a_1185_);
lean_dec_ref_known(v___x_1184_, 1);
v___x_1186_ = lean_ptr_addr(v_a_1179_);
v___x_1187_ = lean_ptr_addr(v_a_1185_);
v___x_1188_ = lean_usize_dec_eq(v___x_1186_, v___x_1187_);
if (v___x_1188_ == 0)
{
lean_object* v___x_1189_; lean_object* v___x_1190_; lean_object* v___x_1191_; 
v___x_1189_ = lean_unsigned_to_nat(1u);
v___x_1190_ = lean_nat_add(v_i_1170_, v___x_1189_);
v___x_1191_ = lean_array_fset(v_as_1171_, v_i_1170_, v_a_1185_);
lean_dec(v_i_1170_);
v_i_1170_ = v___x_1190_;
v_as_1171_ = v___x_1191_;
goto _start;
}
else
{
lean_object* v___x_1193_; lean_object* v___x_1194_; 
lean_dec(v_a_1185_);
v___x_1193_ = lean_unsigned_to_nat(1u);
v___x_1194_ = lean_nat_add(v_i_1170_, v___x_1193_);
lean_dec(v_i_1170_);
v_i_1170_ = v___x_1194_;
goto _start;
}
}
else
{
lean_object* v_a_1196_; lean_object* v___x_1198_; uint8_t v_isShared_1199_; uint8_t v_isSharedCheck_1203_; 
lean_dec_ref(v_as_1171_);
lean_dec(v_i_1170_);
v_a_1196_ = lean_ctor_get(v___x_1184_, 0);
v_isSharedCheck_1203_ = !lean_is_exclusive(v___x_1184_);
if (v_isSharedCheck_1203_ == 0)
{
v___x_1198_ = v___x_1184_;
v_isShared_1199_ = v_isSharedCheck_1203_;
goto v_resetjp_1197_;
}
else
{
lean_inc(v_a_1196_);
lean_dec(v___x_1184_);
v___x_1198_ = lean_box(0);
v_isShared_1199_ = v_isSharedCheck_1203_;
goto v_resetjp_1197_;
}
v_resetjp_1197_:
{
lean_object* v___x_1201_; 
if (v_isShared_1199_ == 0)
{
v___x_1201_ = v___x_1198_;
goto v_reusejp_1200_;
}
else
{
lean_object* v_reuseFailAlloc_1202_; 
v_reuseFailAlloc_1202_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1202_, 0, v_a_1196_);
v___x_1201_ = v_reuseFailAlloc_1202_;
goto v_reusejp_1200_;
}
v_reusejp_1200_:
{
return v___x_1201_;
}
}
}
}
}
else
{
size_t v___x_1204_; lean_object* v___x_1205_; 
v___x_1204_ = lean_usize_of_nat(v_i_1170_);
lean_dec(v_i_1170_);
v___x_1205_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17_spec__18___redArg___usize(v_pu_1168_, v_t_1169_, v___x_1204_, v_as_1171_, v___y_1172_, v___y_1173_);
return v___x_1205_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17_spec__18___redArg___usize___boxed(lean_object* v_pu_1206_, lean_object* v_t_1207_, lean_object* v_i_1208_, lean_object* v_as_1209_, lean_object* v___y_1210_, lean_object* v___y_1211_, lean_object* v___y_1212_){
_start:
{
uint8_t v_pu_boxed_1213_; uint8_t v_t_boxed_1214_; size_t v_i_boxed_1215_; lean_object* v_res_1216_; 
v_pu_boxed_1213_ = lean_unbox(v_pu_1206_);
v_t_boxed_1214_ = lean_unbox(v_t_1207_);
v_i_boxed_1215_ = lean_unbox_usize(v_i_1208_);
lean_dec(v_i_1208_);
v_res_1216_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17_spec__18___redArg___usize(v_pu_boxed_1213_, v_t_boxed_1214_, v_i_boxed_1215_, v_as_1209_, v___y_1210_, v___y_1211_);
lean_dec(v___y_1211_);
lean_dec(v___y_1210_);
return v_res_1216_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17_spec__18___redArg___boxed(lean_object* v_pu_1217_, lean_object* v_t_1218_, lean_object* v_i_1219_, lean_object* v_as_1220_, lean_object* v___y_1221_, lean_object* v___y_1222_, lean_object* v___y_1223_){
_start:
{
uint8_t v_pu_boxed_1224_; uint8_t v_t_boxed_1225_; lean_object* v_res_1226_; 
v_pu_boxed_1224_ = lean_unbox(v_pu_1217_);
v_t_boxed_1225_ = lean_unbox(v_t_1218_);
v_res_1226_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17_spec__18___redArg(v_pu_boxed_1224_, v_t_boxed_1225_, v_i_1219_, v_as_1220_, v___y_1221_, v___y_1222_);
lean_dec(v___y_1222_);
lean_dec(v___y_1221_);
return v_res_1226_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17(uint8_t v_pu_1227_, uint8_t v_t_1228_, lean_object* v_ps_1229_, lean_object* v___y_1230_, lean_object* v___y_1231_, lean_object* v___y_1232_, lean_object* v___y_1233_, lean_object* v___y_1234_, lean_object* v___y_1235_, lean_object* v___y_1236_){
_start:
{
lean_object* v___x_1238_; lean_object* v___x_1239_; 
v___x_1238_ = lean_unsigned_to_nat(0u);
v___x_1239_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17_spec__18___redArg(v_pu_1227_, v_t_1228_, v___x_1238_, v_ps_1229_, v___y_1231_, v___y_1234_);
return v___x_1239_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17___boxed(lean_object* v_pu_1240_, lean_object* v_t_1241_, lean_object* v_ps_1242_, lean_object* v___y_1243_, lean_object* v___y_1244_, lean_object* v___y_1245_, lean_object* v___y_1246_, lean_object* v___y_1247_, lean_object* v___y_1248_, lean_object* v___y_1249_, lean_object* v___y_1250_){
_start:
{
uint8_t v_pu_boxed_1251_; uint8_t v_t_boxed_1252_; lean_object* v_res_1253_; 
v_pu_boxed_1251_ = lean_unbox(v_pu_1240_);
v_t_boxed_1252_ = lean_unbox(v_t_1241_);
v_res_1253_ = l_Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17(v_pu_boxed_1251_, v_t_boxed_1252_, v_ps_1242_, v___y_1243_, v___y_1244_, v___y_1245_, v___y_1246_, v___y_1247_, v___y_1248_, v___y_1249_);
lean_dec(v___y_1249_);
lean_dec_ref(v___y_1248_);
lean_dec(v___y_1247_);
lean_dec_ref(v___y_1246_);
lean_dec_ref(v___y_1245_);
lean_dec(v___y_1244_);
lean_dec_ref(v___y_1243_);
return v_res_1253_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_Simp_simp_spec__4___redArg(uint8_t v_pu_1254_, uint8_t v_t_1255_, lean_object* v_decl_1256_, lean_object* v___y_1257_, lean_object* v___y_1258_){
_start:
{
lean_object* v_type_1260_; lean_object* v_value_1261_; lean_object* v___x_1262_; lean_object* v_subst_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; lean_object* v_subst_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; 
v_type_1260_ = lean_ctor_get(v_decl_1256_, 2);
v_value_1261_ = lean_ctor_get(v_decl_1256_, 3);
v___x_1262_ = lean_st_ref_get(v___y_1257_);
v_subst_1263_ = lean_ctor_get(v___x_1262_, 0);
lean_inc_ref(v_subst_1263_);
lean_dec(v___x_1262_);
lean_inc_ref(v_type_1260_);
v___x_1264_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_1254_, v_subst_1263_, v_t_1255_, v_type_1260_);
lean_dec_ref(v_subst_1263_);
v___x_1265_ = lean_st_ref_get(v___y_1257_);
v_subst_1266_ = lean_ctor_get(v___x_1265_, 0);
lean_inc_ref(v_subst_1266_);
lean_dec(v___x_1265_);
lean_inc(v_value_1261_);
v___x_1267_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normLetValueImp(v_pu_1254_, v_subst_1266_, v_value_1261_, v_t_1255_);
lean_dec_ref(v_subst_1266_);
v___x_1268_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateLetDeclImp___redArg(v_pu_1254_, v_decl_1256_, v___x_1264_, v___x_1267_, v___y_1258_);
return v___x_1268_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_Simp_simp_spec__4___redArg___boxed(lean_object* v_pu_1269_, lean_object* v_t_1270_, lean_object* v_decl_1271_, lean_object* v___y_1272_, lean_object* v___y_1273_, lean_object* v___y_1274_){
_start:
{
uint8_t v_pu_boxed_1275_; uint8_t v_t_boxed_1276_; lean_object* v_res_1277_; 
v_pu_boxed_1275_ = lean_unbox(v_pu_1269_);
v_t_boxed_1276_ = lean_unbox(v_t_1270_);
v_res_1277_ = l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_Simp_simp_spec__4___redArg(v_pu_boxed_1275_, v_t_boxed_1276_, v_decl_1271_, v___y_1272_, v___y_1273_);
lean_dec(v___y_1273_);
lean_dec(v___y_1272_);
return v_res_1277_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f_spec__15___redArg(lean_object* v_as_1278_, size_t v_sz_1279_, size_t v_i_1280_, lean_object* v_b_1281_, lean_object* v___y_1282_){
_start:
{
uint8_t v___x_1284_; 
v___x_1284_ = lean_usize_dec_lt(v_i_1280_, v_sz_1279_);
if (v___x_1284_ == 0)
{
lean_object* v___x_1285_; 
v___x_1285_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1285_, 0, v_b_1281_);
return v___x_1285_;
}
else
{
lean_object* v_array_1286_; lean_object* v_start_1287_; lean_object* v_stop_1288_; uint8_t v___x_1289_; 
v_array_1286_ = lean_ctor_get(v_b_1281_, 0);
v_start_1287_ = lean_ctor_get(v_b_1281_, 1);
v_stop_1288_ = lean_ctor_get(v_b_1281_, 2);
v___x_1289_ = lean_nat_dec_lt(v_start_1287_, v_stop_1288_);
if (v___x_1289_ == 0)
{
lean_object* v___x_1290_; 
v___x_1290_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1290_, 0, v_b_1281_);
return v___x_1290_;
}
else
{
lean_object* v___x_1292_; uint8_t v_isShared_1293_; uint8_t v_isSharedCheck_1323_; 
lean_inc(v_stop_1288_);
lean_inc(v_start_1287_);
lean_inc_ref(v_array_1286_);
v_isSharedCheck_1323_ = !lean_is_exclusive(v_b_1281_);
if (v_isSharedCheck_1323_ == 0)
{
lean_object* v_unused_1324_; lean_object* v_unused_1325_; lean_object* v_unused_1326_; 
v_unused_1324_ = lean_ctor_get(v_b_1281_, 2);
lean_dec(v_unused_1324_);
v_unused_1325_ = lean_ctor_get(v_b_1281_, 1);
lean_dec(v_unused_1325_);
v_unused_1326_ = lean_ctor_get(v_b_1281_, 0);
lean_dec(v_unused_1326_);
v___x_1292_ = v_b_1281_;
v_isShared_1293_ = v_isSharedCheck_1323_;
goto v_resetjp_1291_;
}
else
{
lean_dec(v_b_1281_);
v___x_1292_ = lean_box(0);
v_isShared_1293_ = v_isSharedCheck_1323_;
goto v_resetjp_1291_;
}
v_resetjp_1291_:
{
lean_object* v_a_1294_; lean_object* v_fvarId_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1300_; 
v_a_1294_ = lean_array_uget_borrowed(v_as_1278_, v_i_1280_);
v_fvarId_1295_ = lean_ctor_get(v_a_1294_, 0);
v___x_1296_ = lean_array_fget(v_array_1286_, v_start_1287_);
v___x_1297_ = lean_unsigned_to_nat(1u);
v___x_1298_ = lean_nat_add(v_start_1287_, v___x_1297_);
lean_dec(v_start_1287_);
if (v_isShared_1293_ == 0)
{
lean_ctor_set(v___x_1292_, 1, v___x_1298_);
v___x_1300_ = v___x_1292_;
goto v_reusejp_1299_;
}
else
{
lean_object* v_reuseFailAlloc_1322_; 
v_reuseFailAlloc_1322_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1322_, 0, v_array_1286_);
lean_ctor_set(v_reuseFailAlloc_1322_, 1, v___x_1298_);
lean_ctor_set(v_reuseFailAlloc_1322_, 2, v_stop_1288_);
v___x_1300_ = v_reuseFailAlloc_1322_;
goto v_reusejp_1299_;
}
v_reusejp_1299_:
{
lean_object* v___x_1301_; lean_object* v_subst_1302_; lean_object* v_used_1303_; lean_object* v_binderRenaming_1304_; lean_object* v_funDeclInfoMap_1305_; uint8_t v_simplified_1306_; lean_object* v_visited_1307_; lean_object* v_inline_1308_; lean_object* v_inlineLocal_1309_; lean_object* v___x_1311_; uint8_t v_isShared_1312_; uint8_t v_isSharedCheck_1321_; 
v___x_1301_ = lean_st_ref_take(v___y_1282_);
v_subst_1302_ = lean_ctor_get(v___x_1301_, 0);
v_used_1303_ = lean_ctor_get(v___x_1301_, 1);
v_binderRenaming_1304_ = lean_ctor_get(v___x_1301_, 2);
v_funDeclInfoMap_1305_ = lean_ctor_get(v___x_1301_, 3);
v_simplified_1306_ = lean_ctor_get_uint8(v___x_1301_, sizeof(void*)*7);
v_visited_1307_ = lean_ctor_get(v___x_1301_, 4);
v_inline_1308_ = lean_ctor_get(v___x_1301_, 5);
v_inlineLocal_1309_ = lean_ctor_get(v___x_1301_, 6);
v_isSharedCheck_1321_ = !lean_is_exclusive(v___x_1301_);
if (v_isSharedCheck_1321_ == 0)
{
v___x_1311_ = v___x_1301_;
v_isShared_1312_ = v_isSharedCheck_1321_;
goto v_resetjp_1310_;
}
else
{
lean_inc(v_inlineLocal_1309_);
lean_inc(v_inline_1308_);
lean_inc(v_visited_1307_);
lean_inc(v_funDeclInfoMap_1305_);
lean_inc(v_binderRenaming_1304_);
lean_inc(v_used_1303_);
lean_inc(v_subst_1302_);
lean_dec(v___x_1301_);
v___x_1311_ = lean_box(0);
v_isShared_1312_ = v_isSharedCheck_1321_;
goto v_resetjp_1310_;
}
v_resetjp_1310_:
{
lean_object* v___x_1313_; lean_object* v___x_1315_; 
lean_inc(v_fvarId_1295_);
v___x_1313_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0___redArg(v_subst_1302_, v_fvarId_1295_, v___x_1296_);
if (v_isShared_1312_ == 0)
{
lean_ctor_set(v___x_1311_, 0, v___x_1313_);
v___x_1315_ = v___x_1311_;
goto v_reusejp_1314_;
}
else
{
lean_object* v_reuseFailAlloc_1320_; 
v_reuseFailAlloc_1320_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_1320_, 0, v___x_1313_);
lean_ctor_set(v_reuseFailAlloc_1320_, 1, v_used_1303_);
lean_ctor_set(v_reuseFailAlloc_1320_, 2, v_binderRenaming_1304_);
lean_ctor_set(v_reuseFailAlloc_1320_, 3, v_funDeclInfoMap_1305_);
lean_ctor_set(v_reuseFailAlloc_1320_, 4, v_visited_1307_);
lean_ctor_set(v_reuseFailAlloc_1320_, 5, v_inline_1308_);
lean_ctor_set(v_reuseFailAlloc_1320_, 6, v_inlineLocal_1309_);
lean_ctor_set_uint8(v_reuseFailAlloc_1320_, sizeof(void*)*7, v_simplified_1306_);
v___x_1315_ = v_reuseFailAlloc_1320_;
goto v_reusejp_1314_;
}
v_reusejp_1314_:
{
lean_object* v___x_1316_; size_t v___x_1317_; size_t v___x_1318_; 
v___x_1316_ = lean_st_ref_put(v___y_1282_, v___x_1315_);
v___x_1317_ = ((size_t)1ULL);
v___x_1318_ = lean_usize_add(v_i_1280_, v___x_1317_);
v_i_1280_ = v___x_1318_;
v_b_1281_ = v___x_1300_;
goto _start;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f_spec__15___redArg___boxed(lean_object* v_as_1327_, lean_object* v_sz_1328_, lean_object* v_i_1329_, lean_object* v_b_1330_, lean_object* v___y_1331_, lean_object* v___y_1332_){
_start:
{
size_t v_sz_boxed_1333_; size_t v_i_boxed_1334_; lean_object* v_res_1335_; 
v_sz_boxed_1333_ = lean_unbox_usize(v_sz_1328_);
lean_dec(v_sz_1328_);
v_i_boxed_1334_ = lean_unbox_usize(v_i_1329_);
lean_dec(v_i_1329_);
v_res_1335_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f_spec__15___redArg(v_as_1327_, v_sz_boxed_1333_, v_i_boxed_1334_, v_b_1330_, v___y_1331_);
lean_dec(v___y_1331_);
lean_dec_ref(v_as_1327_);
return v_res_1335_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___lam__2(lean_object* v___y_1336_, lean_object* v___f_1337_, lean_object* v___y_1338_, lean_object* v___y_1339_, lean_object* v_fvarId_1340_, lean_object* v___y_1341_, lean_object* v___y_1342_, lean_object* v___y_1343_, lean_object* v___y_1344_){
_start:
{
lean_object* v___x_1346_; 
lean_inc(v_fvarId_1340_);
v___x_1346_ = l_Lean_Compiler_LCNF_Simp_markUsedFVar___redArg(v_fvarId_1340_, v___y_1336_);
if (lean_obj_tag(v___x_1346_) == 0)
{
lean_object* v___x_1347_; 
lean_dec_ref_known(v___x_1346_, 1);
lean_inc(v___y_1344_);
lean_inc_ref(v___y_1343_);
lean_inc(v___y_1342_);
lean_inc_ref(v___y_1341_);
lean_inc_ref(v___y_1339_);
lean_inc(v___y_1336_);
lean_inc_ref(v___y_1338_);
v___x_1347_ = lean_apply_9(v___f_1337_, v_fvarId_1340_, v___y_1338_, v___y_1336_, v___y_1339_, v___y_1341_, v___y_1342_, v___y_1343_, v___y_1344_, lean_box(0));
return v___x_1347_;
}
else
{
lean_object* v_a_1348_; lean_object* v___x_1350_; uint8_t v_isShared_1351_; uint8_t v_isSharedCheck_1355_; 
lean_dec(v_fvarId_1340_);
lean_dec_ref(v___f_1337_);
v_a_1348_ = lean_ctor_get(v___x_1346_, 0);
v_isSharedCheck_1355_ = !lean_is_exclusive(v___x_1346_);
if (v_isSharedCheck_1355_ == 0)
{
v___x_1350_ = v___x_1346_;
v_isShared_1351_ = v_isSharedCheck_1355_;
goto v_resetjp_1349_;
}
else
{
lean_inc(v_a_1348_);
lean_dec(v___x_1346_);
v___x_1350_ = lean_box(0);
v_isShared_1351_ = v_isSharedCheck_1355_;
goto v_resetjp_1349_;
}
v_resetjp_1349_:
{
lean_object* v___x_1353_; 
if (v_isShared_1351_ == 0)
{
v___x_1353_ = v___x_1350_;
goto v_reusejp_1352_;
}
else
{
lean_object* v_reuseFailAlloc_1354_; 
v_reuseFailAlloc_1354_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1354_, 0, v_a_1348_);
v___x_1353_ = v_reuseFailAlloc_1354_;
goto v_reusejp_1352_;
}
v_reusejp_1352_:
{
return v___x_1353_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___lam__2___boxed(lean_object* v___y_1356_, lean_object* v___f_1357_, lean_object* v___y_1358_, lean_object* v___y_1359_, lean_object* v_fvarId_1360_, lean_object* v___y_1361_, lean_object* v___y_1362_, lean_object* v___y_1363_, lean_object* v___y_1364_, lean_object* v___y_1365_){
_start:
{
lean_object* v_res_1366_; 
v_res_1366_ = l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___lam__2(v___y_1356_, v___f_1357_, v___y_1358_, v___y_1359_, v_fvarId_1360_, v___y_1361_, v___y_1362_, v___y_1363_, v___y_1364_);
lean_dec(v___y_1364_);
lean_dec_ref(v___y_1363_);
lean_dec(v___y_1362_);
lean_dec_ref(v___y_1361_);
lean_dec_ref(v___y_1359_);
lean_dec_ref(v___y_1358_);
lean_dec(v___y_1356_);
return v_res_1366_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__0___flat___redArg___usize(lean_object* v_array_1367_, size_t v_start_1368_, size_t v_stop_1369_, lean_object* v_b_1370_){
_start:
{
uint8_t v___x_1371_; 
v___x_1371_ = lean_usize_dec_lt(v_start_1368_, v_stop_1369_);
if (v___x_1371_ == 0)
{
return v_b_1370_;
}
else
{
lean_object* v___x_1372_; lean_object* v___x_1373_; size_t v___x_1374_; size_t v___x_1375_; 
v___x_1372_ = lean_array_uget_borrowed(v_array_1367_, v_start_1368_);
lean_inc(v___x_1372_);
v___x_1373_ = lean_array_push(v_b_1370_, v___x_1372_);
v___x_1374_ = ((size_t)1ULL);
v___x_1375_ = lean_usize_add(v_start_1368_, v___x_1374_);
v_start_1368_ = v___x_1375_;
v_b_1370_ = v___x_1373_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__0___flat___redArg(lean_object* v_array_1377_, lean_object* v_start_1378_, lean_object* v_stop_1379_, lean_object* v_b_1380_){
_start:
{
uint8_t v___x_1388_; 
v___x_1388_ = lean_is_scalar(v_start_1378_);
if (v___x_1388_ == 0)
{
goto v___jp_1381_;
}
else
{
uint8_t v___x_1389_; 
v___x_1389_ = lean_is_scalar(v_stop_1379_);
if (v___x_1389_ == 0)
{
goto v___jp_1381_;
}
else
{
size_t v___x_1390_; size_t v___x_1391_; lean_object* v___x_1392_; 
v___x_1390_ = lean_usize_of_nat(v_start_1378_);
lean_dec(v_start_1378_);
v___x_1391_ = lean_usize_of_nat(v_stop_1379_);
v___x_1392_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__0___flat___redArg___usize(v_array_1377_, v___x_1390_, v___x_1391_, v_b_1380_);
return v___x_1392_;
}
}
v___jp_1381_:
{
uint8_t v___x_1382_; 
v___x_1382_ = lean_nat_dec_lt(v_start_1378_, v_stop_1379_);
if (v___x_1382_ == 0)
{
lean_dec(v_start_1378_);
return v_b_1380_;
}
else
{
lean_object* v___x_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; lean_object* v___x_1386_; 
v___x_1383_ = lean_unsigned_to_nat(1u);
v___x_1384_ = lean_nat_add(v_start_1378_, v___x_1383_);
v___x_1385_ = lean_array_fget_borrowed(v_array_1377_, v_start_1378_);
lean_dec(v_start_1378_);
lean_inc(v___x_1385_);
v___x_1386_ = lean_array_push(v_b_1380_, v___x_1385_);
v_start_1378_ = v___x_1384_;
v_b_1380_ = v___x_1386_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__0___flat___redArg___usize___boxed(lean_object* v_array_1393_, lean_object* v_start_1394_, lean_object* v_stop_1395_, lean_object* v_b_1396_){
_start:
{
size_t v_start_boxed_1397_; size_t v_stop_boxed_1398_; lean_object* v_res_1399_; 
v_start_boxed_1397_ = lean_unbox_usize(v_start_1394_);
lean_dec(v_start_1394_);
v_stop_boxed_1398_ = lean_unbox_usize(v_stop_1395_);
lean_dec(v_stop_1395_);
v_res_1399_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__0___flat___redArg___usize(v_array_1393_, v_start_boxed_1397_, v_stop_boxed_1398_, v_b_1396_);
lean_dec_ref(v_array_1393_);
return v_res_1399_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__0___flat___redArg___boxed(lean_object* v_array_1400_, lean_object* v_start_1401_, lean_object* v_stop_1402_, lean_object* v_b_1403_){
_start:
{
lean_object* v_res_1404_; 
v_res_1404_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__0___flat___redArg(v_array_1400_, v_start_1401_, v_stop_1402_, v_b_1403_);
lean_dec(v_stop_1402_);
lean_dec_ref(v_array_1400_);
return v_res_1404_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__8_spec__19___redArg___usize(lean_object* v_x_1405_, size_t v_x_1406_, lean_object* v_x_1407_, lean_object* v_x_1408_){
_start:
{
lean_object* v_ks_1409_; lean_object* v_vs_1410_; lean_object* v___x_1412_; uint8_t v_isShared_1413_; uint8_t v_isSharedCheck_1434_; 
v_ks_1409_ = lean_ctor_get(v_x_1405_, 0);
v_vs_1410_ = lean_ctor_get(v_x_1405_, 1);
v_isSharedCheck_1434_ = !lean_is_exclusive(v_x_1405_);
if (v_isSharedCheck_1434_ == 0)
{
v___x_1412_ = v_x_1405_;
v_isShared_1413_ = v_isSharedCheck_1434_;
goto v_resetjp_1411_;
}
else
{
lean_inc(v_vs_1410_);
lean_inc(v_ks_1409_);
lean_dec(v_x_1405_);
v___x_1412_ = lean_box(0);
v_isShared_1413_ = v_isSharedCheck_1434_;
goto v_resetjp_1411_;
}
v_resetjp_1411_:
{
size_t v___x_1414_; uint8_t v___x_1415_; 
v___x_1414_ = lean_array_size(v_ks_1409_);
v___x_1415_ = lean_usize_dec_lt(v_x_1406_, v___x_1414_);
if (v___x_1415_ == 0)
{
lean_object* v___x_1416_; lean_object* v___x_1417_; lean_object* v___x_1419_; 
v___x_1416_ = lean_array_push(v_ks_1409_, v_x_1407_);
v___x_1417_ = lean_array_push(v_vs_1410_, v_x_1408_);
if (v_isShared_1413_ == 0)
{
lean_ctor_set(v___x_1412_, 1, v___x_1417_);
lean_ctor_set(v___x_1412_, 0, v___x_1416_);
v___x_1419_ = v___x_1412_;
goto v_reusejp_1418_;
}
else
{
lean_object* v_reuseFailAlloc_1420_; 
v_reuseFailAlloc_1420_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1420_, 0, v___x_1416_);
lean_ctor_set(v_reuseFailAlloc_1420_, 1, v___x_1417_);
v___x_1419_ = v_reuseFailAlloc_1420_;
goto v_reusejp_1418_;
}
v_reusejp_1418_:
{
return v___x_1419_;
}
}
else
{
lean_object* v_k_x27_1421_; uint8_t v___x_1422_; 
v_k_x27_1421_ = lean_array_uget_borrowed(v_ks_1409_, v_x_1406_);
v___x_1422_ = lean_name_eq(v_x_1407_, v_k_x27_1421_);
if (v___x_1422_ == 0)
{
lean_object* v___x_1424_; 
if (v_isShared_1413_ == 0)
{
v___x_1424_ = v___x_1412_;
goto v_reusejp_1423_;
}
else
{
lean_object* v_reuseFailAlloc_1428_; 
v_reuseFailAlloc_1428_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1428_, 0, v_ks_1409_);
lean_ctor_set(v_reuseFailAlloc_1428_, 1, v_vs_1410_);
v___x_1424_ = v_reuseFailAlloc_1428_;
goto v_reusejp_1423_;
}
v_reusejp_1423_:
{
size_t v___x_1425_; size_t v___x_1426_; 
v___x_1425_ = ((size_t)1ULL);
v___x_1426_ = lean_usize_add(v_x_1406_, v___x_1425_);
v_x_1405_ = v___x_1424_;
v_x_1406_ = v___x_1426_;
goto _start;
}
}
else
{
lean_object* v___x_1429_; lean_object* v___x_1430_; lean_object* v___x_1432_; 
v___x_1429_ = lean_array_uset(v_ks_1409_, v_x_1406_, v_x_1407_);
v___x_1430_ = lean_array_uset(v_vs_1410_, v_x_1406_, v_x_1408_);
if (v_isShared_1413_ == 0)
{
lean_ctor_set(v___x_1412_, 1, v___x_1430_);
lean_ctor_set(v___x_1412_, 0, v___x_1429_);
v___x_1432_ = v___x_1412_;
goto v_reusejp_1431_;
}
else
{
lean_object* v_reuseFailAlloc_1433_; 
v_reuseFailAlloc_1433_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1433_, 0, v___x_1429_);
lean_ctor_set(v_reuseFailAlloc_1433_, 1, v___x_1430_);
v___x_1432_ = v_reuseFailAlloc_1433_;
goto v_reusejp_1431_;
}
v_reusejp_1431_:
{
return v___x_1432_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__8_spec__19___redArg(lean_object* v_x_1435_, lean_object* v_x_1436_, lean_object* v_x_1437_, lean_object* v_x_1438_){
_start:
{
uint8_t v___x_1439_; 
v___x_1439_ = lean_is_scalar(v_x_1436_);
if (v___x_1439_ == 0)
{
lean_object* v_ks_1440_; lean_object* v_vs_1441_; lean_object* v___x_1443_; uint8_t v_isShared_1444_; uint8_t v_isSharedCheck_1465_; 
v_ks_1440_ = lean_ctor_get(v_x_1435_, 0);
v_vs_1441_ = lean_ctor_get(v_x_1435_, 1);
v_isSharedCheck_1465_ = !lean_is_exclusive(v_x_1435_);
if (v_isSharedCheck_1465_ == 0)
{
v___x_1443_ = v_x_1435_;
v_isShared_1444_ = v_isSharedCheck_1465_;
goto v_resetjp_1442_;
}
else
{
lean_inc(v_vs_1441_);
lean_inc(v_ks_1440_);
lean_dec(v_x_1435_);
v___x_1443_ = lean_box(0);
v_isShared_1444_ = v_isSharedCheck_1465_;
goto v_resetjp_1442_;
}
v_resetjp_1442_:
{
lean_object* v___x_1445_; uint8_t v___x_1446_; 
v___x_1445_ = lean_array_get_size(v_ks_1440_);
v___x_1446_ = lean_nat_dec_lt(v_x_1436_, v___x_1445_);
if (v___x_1446_ == 0)
{
lean_object* v___x_1447_; lean_object* v___x_1448_; lean_object* v___x_1450_; 
lean_dec(v_x_1436_);
v___x_1447_ = lean_array_push(v_ks_1440_, v_x_1437_);
v___x_1448_ = lean_array_push(v_vs_1441_, v_x_1438_);
if (v_isShared_1444_ == 0)
{
lean_ctor_set(v___x_1443_, 1, v___x_1448_);
lean_ctor_set(v___x_1443_, 0, v___x_1447_);
v___x_1450_ = v___x_1443_;
goto v_reusejp_1449_;
}
else
{
lean_object* v_reuseFailAlloc_1451_; 
v_reuseFailAlloc_1451_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1451_, 0, v___x_1447_);
lean_ctor_set(v_reuseFailAlloc_1451_, 1, v___x_1448_);
v___x_1450_ = v_reuseFailAlloc_1451_;
goto v_reusejp_1449_;
}
v_reusejp_1449_:
{
return v___x_1450_;
}
}
else
{
lean_object* v_k_x27_1452_; uint8_t v___x_1453_; 
v_k_x27_1452_ = lean_array_fget_borrowed(v_ks_1440_, v_x_1436_);
v___x_1453_ = lean_name_eq(v_x_1437_, v_k_x27_1452_);
if (v___x_1453_ == 0)
{
lean_object* v___x_1455_; 
if (v_isShared_1444_ == 0)
{
v___x_1455_ = v___x_1443_;
goto v_reusejp_1454_;
}
else
{
lean_object* v_reuseFailAlloc_1459_; 
v_reuseFailAlloc_1459_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1459_, 0, v_ks_1440_);
lean_ctor_set(v_reuseFailAlloc_1459_, 1, v_vs_1441_);
v___x_1455_ = v_reuseFailAlloc_1459_;
goto v_reusejp_1454_;
}
v_reusejp_1454_:
{
lean_object* v___x_1456_; lean_object* v___x_1457_; 
v___x_1456_ = lean_unsigned_to_nat(1u);
v___x_1457_ = lean_nat_add(v_x_1436_, v___x_1456_);
lean_dec(v_x_1436_);
v_x_1435_ = v___x_1455_;
v_x_1436_ = v___x_1457_;
goto _start;
}
}
else
{
lean_object* v___x_1460_; lean_object* v___x_1461_; lean_object* v___x_1463_; 
v___x_1460_ = lean_array_fset(v_ks_1440_, v_x_1436_, v_x_1437_);
v___x_1461_ = lean_array_fset(v_vs_1441_, v_x_1436_, v_x_1438_);
lean_dec(v_x_1436_);
if (v_isShared_1444_ == 0)
{
lean_ctor_set(v___x_1443_, 1, v___x_1461_);
lean_ctor_set(v___x_1443_, 0, v___x_1460_);
v___x_1463_ = v___x_1443_;
goto v_reusejp_1462_;
}
else
{
lean_object* v_reuseFailAlloc_1464_; 
v_reuseFailAlloc_1464_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1464_, 0, v___x_1460_);
lean_ctor_set(v_reuseFailAlloc_1464_, 1, v___x_1461_);
v___x_1463_ = v_reuseFailAlloc_1464_;
goto v_reusejp_1462_;
}
v_reusejp_1462_:
{
return v___x_1463_;
}
}
}
}
}
else
{
size_t v___x_1466_; lean_object* v___x_1467_; 
v___x_1466_ = lean_usize_of_nat(v_x_1436_);
lean_dec(v_x_1436_);
v___x_1467_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__8_spec__19___redArg___usize(v_x_1435_, v___x_1466_, v_x_1437_, v_x_1438_);
return v___x_1467_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__8_spec__19___redArg___usize___boxed(lean_object* v_x_1468_, lean_object* v_x_1469_, lean_object* v_x_1470_, lean_object* v_x_1471_){
_start:
{
size_t v_x_43743__boxed_1472_; lean_object* v_res_1473_; 
v_x_43743__boxed_1472_ = lean_unbox_usize(v_x_1469_);
lean_dec(v_x_1469_);
v_res_1473_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__8_spec__19___redArg___usize(v_x_1468_, v_x_43743__boxed_1472_, v_x_1470_, v_x_1471_);
return v_res_1473_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__8___redArg(lean_object* v_n_1474_, lean_object* v_k_1475_, lean_object* v_v_1476_){
_start:
{
lean_object* v___x_1477_; lean_object* v___x_1478_; 
v___x_1477_ = lean_unsigned_to_nat(0u);
v___x_1478_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__8_spec__19___redArg(v_n_1474_, v___x_1477_, v_k_1475_, v_v_1476_);
return v___x_1478_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_1479_; 
v___x_1479_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_1479_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__9___redArg(size_t v_depth_1480_, lean_object* v_keys_1481_, lean_object* v_vals_1482_, lean_object* v_i_1483_, lean_object* v_entries_1484_){
_start:
{
uint8_t v___x_1485_; 
v___x_1485_ = lean_is_scalar(v_i_1483_);
if (v___x_1485_ == 0)
{
lean_object* v___x_1486_; uint8_t v___x_1487_; 
v___x_1486_ = lean_array_get_size(v_keys_1481_);
v___x_1487_ = lean_nat_dec_lt(v_i_1483_, v___x_1486_);
if (v___x_1487_ == 0)
{
lean_dec(v_i_1483_);
return v_entries_1484_;
}
else
{
lean_object* v_k_1488_; lean_object* v_v_1489_; uint64_t v___y_1491_; 
v_k_1488_ = lean_array_fget_borrowed(v_keys_1481_, v_i_1483_);
v_v_1489_ = lean_array_fget_borrowed(v_vals_1482_, v_i_1483_);
if (lean_obj_tag(v_k_1488_) == 0)
{
uint64_t v___x_1502_; 
v___x_1502_ = 1723ULL;
v___y_1491_ = v___x_1502_;
goto v___jp_1490_;
}
else
{
uint64_t v_hash_1503_; 
v_hash_1503_ = lean_ctor_get_uint64(v_k_1488_, sizeof(void*)*2);
v___y_1491_ = v_hash_1503_;
goto v___jp_1490_;
}
v___jp_1490_:
{
size_t v_h_1492_; size_t v___x_1493_; lean_object* v___x_1494_; size_t v___x_1495_; size_t v___x_1496_; size_t v___x_1497_; size_t v_h_1498_; lean_object* v___x_1499_; lean_object* v___x_1500_; 
v_h_1492_ = lean_uint64_to_usize(v___y_1491_);
v___x_1493_ = ((size_t)5ULL);
v___x_1494_ = lean_unsigned_to_nat(1u);
v___x_1495_ = ((size_t)1ULL);
v___x_1496_ = lean_usize_sub(v_depth_1480_, v___x_1495_);
v___x_1497_ = lean_usize_mul(v___x_1493_, v___x_1496_);
v_h_1498_ = lean_usize_shift_right(v_h_1492_, v___x_1497_);
v___x_1499_ = lean_nat_add(v_i_1483_, v___x_1494_);
lean_dec(v_i_1483_);
lean_inc(v_v_1489_);
lean_inc(v_k_1488_);
v___x_1500_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1___redArg(v_entries_1484_, v_h_1498_, v_depth_1480_, v_k_1488_, v_v_1489_);
v_i_1483_ = v___x_1499_;
v_entries_1484_ = v___x_1500_;
goto _start;
}
}
}
else
{
size_t v___x_1504_; lean_object* v___x_1505_; 
v___x_1504_ = lean_usize_of_nat(v_i_1483_);
lean_dec(v_i_1483_);
v___x_1505_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__9___redArg___usize(v_depth_1480_, v_keys_1481_, v_vals_1482_, v___x_1504_, v_entries_1484_);
return v___x_1505_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1___redArg(lean_object* v_x_1506_, size_t v_x_1507_, size_t v_x_1508_, lean_object* v_x_1509_, lean_object* v_x_1510_){
_start:
{
if (lean_obj_tag(v_x_1506_) == 0)
{
lean_object* v_es_1511_; size_t v___x_1512_; size_t v___x_1513_; lean_object* v_j_1514_; lean_object* v___x_1515_; uint8_t v___x_1516_; 
v_es_1511_ = lean_ctor_get(v_x_1506_, 0);
v___x_1512_ = ((size_t)31ULL);
v___x_1513_ = lean_usize_land(v_x_1507_, v___x_1512_);
v_j_1514_ = lean_usize_to_nat(v___x_1513_);
v___x_1515_ = lean_array_get_size(v_es_1511_);
v___x_1516_ = lean_nat_dec_lt(v_j_1514_, v___x_1515_);
lean_dec(v_j_1514_);
if (v___x_1516_ == 0)
{
lean_dec(v_x_1510_);
lean_dec(v_x_1509_);
return v_x_1506_;
}
else
{
lean_object* v___x_1518_; uint8_t v_isShared_1519_; uint8_t v_isSharedCheck_1555_; 
lean_inc_ref(v_es_1511_);
v_isSharedCheck_1555_ = !lean_is_exclusive(v_x_1506_);
if (v_isSharedCheck_1555_ == 0)
{
lean_object* v_unused_1556_; 
v_unused_1556_ = lean_ctor_get(v_x_1506_, 0);
lean_dec(v_unused_1556_);
v___x_1518_ = v_x_1506_;
v_isShared_1519_ = v_isSharedCheck_1555_;
goto v_resetjp_1517_;
}
else
{
lean_dec(v_x_1506_);
v___x_1518_ = lean_box(0);
v_isShared_1519_ = v_isSharedCheck_1555_;
goto v_resetjp_1517_;
}
v_resetjp_1517_:
{
lean_object* v_v_1520_; lean_object* v___x_1521_; lean_object* v_xs_x27_1522_; lean_object* v___y_1524_; 
v_v_1520_ = lean_array_uget(v_es_1511_, v___x_1513_);
v___x_1521_ = lean_box(0);
v_xs_x27_1522_ = lean_array_uset(v_es_1511_, v___x_1513_, v___x_1521_);
switch(lean_obj_tag(v_v_1520_))
{
case 0:
{
lean_object* v_key_1529_; lean_object* v_val_1530_; lean_object* v___x_1532_; uint8_t v_isShared_1533_; uint8_t v_isSharedCheck_1540_; 
v_key_1529_ = lean_ctor_get(v_v_1520_, 0);
v_val_1530_ = lean_ctor_get(v_v_1520_, 1);
v_isSharedCheck_1540_ = !lean_is_exclusive(v_v_1520_);
if (v_isSharedCheck_1540_ == 0)
{
v___x_1532_ = v_v_1520_;
v_isShared_1533_ = v_isSharedCheck_1540_;
goto v_resetjp_1531_;
}
else
{
lean_inc(v_val_1530_);
lean_inc(v_key_1529_);
lean_dec(v_v_1520_);
v___x_1532_ = lean_box(0);
v_isShared_1533_ = v_isSharedCheck_1540_;
goto v_resetjp_1531_;
}
v_resetjp_1531_:
{
uint8_t v___x_1534_; 
v___x_1534_ = lean_name_eq(v_x_1509_, v_key_1529_);
if (v___x_1534_ == 0)
{
lean_object* v___x_1535_; lean_object* v___x_1536_; 
lean_del_object(v___x_1532_);
v___x_1535_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_1529_, v_val_1530_, v_x_1509_, v_x_1510_);
v___x_1536_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1536_, 0, v___x_1535_);
v___y_1524_ = v___x_1536_;
goto v___jp_1523_;
}
else
{
lean_object* v___x_1538_; 
lean_dec(v_val_1530_);
lean_dec(v_key_1529_);
if (v_isShared_1533_ == 0)
{
lean_ctor_set(v___x_1532_, 1, v_x_1510_);
lean_ctor_set(v___x_1532_, 0, v_x_1509_);
v___x_1538_ = v___x_1532_;
goto v_reusejp_1537_;
}
else
{
lean_object* v_reuseFailAlloc_1539_; 
v_reuseFailAlloc_1539_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1539_, 0, v_x_1509_);
lean_ctor_set(v_reuseFailAlloc_1539_, 1, v_x_1510_);
v___x_1538_ = v_reuseFailAlloc_1539_;
goto v_reusejp_1537_;
}
v_reusejp_1537_:
{
v___y_1524_ = v___x_1538_;
goto v___jp_1523_;
}
}
}
}
case 1:
{
lean_object* v_node_1541_; lean_object* v___x_1543_; uint8_t v_isShared_1544_; uint8_t v_isSharedCheck_1553_; 
v_node_1541_ = lean_ctor_get(v_v_1520_, 0);
v_isSharedCheck_1553_ = !lean_is_exclusive(v_v_1520_);
if (v_isSharedCheck_1553_ == 0)
{
v___x_1543_ = v_v_1520_;
v_isShared_1544_ = v_isSharedCheck_1553_;
goto v_resetjp_1542_;
}
else
{
lean_inc(v_node_1541_);
lean_dec(v_v_1520_);
v___x_1543_ = lean_box(0);
v_isShared_1544_ = v_isSharedCheck_1553_;
goto v_resetjp_1542_;
}
v_resetjp_1542_:
{
size_t v___x_1545_; size_t v___x_1546_; size_t v___x_1547_; size_t v___x_1548_; lean_object* v___x_1549_; lean_object* v___x_1551_; 
v___x_1545_ = ((size_t)5ULL);
v___x_1546_ = lean_usize_shift_right(v_x_1507_, v___x_1545_);
v___x_1547_ = ((size_t)1ULL);
v___x_1548_ = lean_usize_add(v_x_1508_, v___x_1547_);
v___x_1549_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1___redArg(v_node_1541_, v___x_1546_, v___x_1548_, v_x_1509_, v_x_1510_);
if (v_isShared_1544_ == 0)
{
lean_ctor_set(v___x_1543_, 0, v___x_1549_);
v___x_1551_ = v___x_1543_;
goto v_reusejp_1550_;
}
else
{
lean_object* v_reuseFailAlloc_1552_; 
v_reuseFailAlloc_1552_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1552_, 0, v___x_1549_);
v___x_1551_ = v_reuseFailAlloc_1552_;
goto v_reusejp_1550_;
}
v_reusejp_1550_:
{
v___y_1524_ = v___x_1551_;
goto v___jp_1523_;
}
}
}
default: 
{
lean_object* v___x_1554_; 
v___x_1554_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1554_, 0, v_x_1509_);
lean_ctor_set(v___x_1554_, 1, v_x_1510_);
v___y_1524_ = v___x_1554_;
goto v___jp_1523_;
}
}
v___jp_1523_:
{
lean_object* v___x_1525_; lean_object* v___x_1527_; 
v___x_1525_ = lean_array_uset(v_xs_x27_1522_, v___x_1513_, v___y_1524_);
if (v_isShared_1519_ == 0)
{
lean_ctor_set(v___x_1518_, 0, v___x_1525_);
v___x_1527_ = v___x_1518_;
goto v_reusejp_1526_;
}
else
{
lean_object* v_reuseFailAlloc_1528_; 
v_reuseFailAlloc_1528_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1528_, 0, v___x_1525_);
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
else
{
lean_object* v_ks_1557_; lean_object* v_vs_1558_; lean_object* v___x_1560_; uint8_t v_isShared_1561_; uint8_t v_isSharedCheck_1576_; 
v_ks_1557_ = lean_ctor_get(v_x_1506_, 0);
v_vs_1558_ = lean_ctor_get(v_x_1506_, 1);
v_isSharedCheck_1576_ = !lean_is_exclusive(v_x_1506_);
if (v_isSharedCheck_1576_ == 0)
{
v___x_1560_ = v_x_1506_;
v_isShared_1561_ = v_isSharedCheck_1576_;
goto v_resetjp_1559_;
}
else
{
lean_inc(v_vs_1558_);
lean_inc(v_ks_1557_);
lean_dec(v_x_1506_);
v___x_1560_ = lean_box(0);
v_isShared_1561_ = v_isSharedCheck_1576_;
goto v_resetjp_1559_;
}
v_resetjp_1559_:
{
lean_object* v___x_1563_; 
if (v_isShared_1561_ == 0)
{
v___x_1563_ = v___x_1560_;
goto v_reusejp_1562_;
}
else
{
lean_object* v_reuseFailAlloc_1575_; 
v_reuseFailAlloc_1575_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1575_, 0, v_ks_1557_);
lean_ctor_set(v_reuseFailAlloc_1575_, 1, v_vs_1558_);
v___x_1563_ = v_reuseFailAlloc_1575_;
goto v_reusejp_1562_;
}
v_reusejp_1562_:
{
lean_object* v_newNode_1564_; size_t v___x_1565_; uint8_t v___x_1566_; 
v_newNode_1564_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__8___redArg(v___x_1563_, v_x_1509_, v_x_1510_);
v___x_1565_ = ((size_t)7ULL);
v___x_1566_ = lean_usize_dec_le(v___x_1565_, v_x_1508_);
if (v___x_1566_ == 0)
{
lean_object* v___x_1567_; lean_object* v___x_1568_; uint8_t v___x_1569_; 
v___x_1567_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_1564_);
v___x_1568_ = lean_unsigned_to_nat(4u);
v___x_1569_ = lean_nat_dec_lt(v___x_1567_, v___x_1568_);
lean_dec(v___x_1567_);
if (v___x_1569_ == 0)
{
lean_object* v_ks_1570_; lean_object* v_vs_1571_; lean_object* v___x_1572_; lean_object* v___x_1573_; lean_object* v___x_1574_; 
v_ks_1570_ = lean_ctor_get(v_newNode_1564_, 0);
lean_inc_ref(v_ks_1570_);
v_vs_1571_ = lean_ctor_get(v_newNode_1564_, 1);
lean_inc_ref(v_vs_1571_);
lean_dec_ref(v_newNode_1564_);
v___x_1572_ = lean_unsigned_to_nat(0u);
v___x_1573_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1___redArg___closed__0);
v___x_1574_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__9___redArg(v_x_1508_, v_ks_1570_, v_vs_1571_, v___x_1572_, v___x_1573_);
lean_dec_ref(v_vs_1571_);
lean_dec_ref(v_ks_1570_);
return v___x_1574_;
}
else
{
return v_newNode_1564_;
}
}
else
{
return v_newNode_1564_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__9___redArg___usize(size_t v_depth_1577_, lean_object* v_keys_1578_, lean_object* v_vals_1579_, size_t v_i_1580_, lean_object* v_entries_1581_){
_start:
{
size_t v___x_1582_; uint8_t v___x_1583_; 
v___x_1582_ = lean_array_size(v_keys_1578_);
v___x_1583_ = lean_usize_dec_lt(v_i_1580_, v___x_1582_);
if (v___x_1583_ == 0)
{
return v_entries_1581_;
}
else
{
lean_object* v_k_1584_; lean_object* v_v_1585_; uint64_t v___y_1587_; 
v_k_1584_ = lean_array_uget_borrowed(v_keys_1578_, v_i_1580_);
v_v_1585_ = lean_array_uget_borrowed(v_vals_1579_, v_i_1580_);
if (lean_obj_tag(v_k_1584_) == 0)
{
uint64_t v___x_1597_; 
v___x_1597_ = 1723ULL;
v___y_1587_ = v___x_1597_;
goto v___jp_1586_;
}
else
{
uint64_t v_hash_1598_; 
v_hash_1598_ = lean_ctor_get_uint64(v_k_1584_, sizeof(void*)*2);
v___y_1587_ = v_hash_1598_;
goto v___jp_1586_;
}
v___jp_1586_:
{
size_t v_h_1588_; size_t v___x_1589_; size_t v___x_1590_; size_t v___x_1591_; size_t v___x_1592_; size_t v_h_1593_; lean_object* v___x_1594_; size_t v___x_1595_; 
v_h_1588_ = lean_uint64_to_usize(v___y_1587_);
v___x_1589_ = ((size_t)5ULL);
v___x_1590_ = ((size_t)1ULL);
v___x_1591_ = lean_usize_sub(v_depth_1577_, v___x_1590_);
v___x_1592_ = lean_usize_mul(v___x_1589_, v___x_1591_);
v_h_1593_ = lean_usize_shift_right(v_h_1588_, v___x_1592_);
lean_inc(v_v_1585_);
lean_inc(v_k_1584_);
v___x_1594_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1___redArg(v_entries_1581_, v_h_1593_, v_depth_1577_, v_k_1584_, v_v_1585_);
v___x_1595_ = lean_usize_add(v_i_1580_, v___x_1590_);
v_i_1580_ = v___x_1595_;
v_entries_1581_ = v___x_1594_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__9___redArg___usize___boxed(lean_object* v_depth_1599_, lean_object* v_keys_1600_, lean_object* v_vals_1601_, lean_object* v_i_1602_, lean_object* v_entries_1603_){
_start:
{
size_t v_depth_boxed_1604_; size_t v_i_boxed_1605_; lean_object* v_res_1606_; 
v_depth_boxed_1604_ = lean_unbox_usize(v_depth_1599_);
lean_dec(v_depth_1599_);
v_i_boxed_1605_ = lean_unbox_usize(v_i_1602_);
lean_dec(v_i_1602_);
v_res_1606_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__9___redArg___usize(v_depth_boxed_1604_, v_keys_1600_, v_vals_1601_, v_i_boxed_1605_, v_entries_1603_);
lean_dec_ref(v_vals_1601_);
lean_dec_ref(v_keys_1600_);
return v_res_1606_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__9___redArg___boxed(lean_object* v_depth_1607_, lean_object* v_keys_1608_, lean_object* v_vals_1609_, lean_object* v_i_1610_, lean_object* v_entries_1611_){
_start:
{
size_t v_depth_boxed_1612_; lean_object* v_res_1613_; 
v_depth_boxed_1612_ = lean_unbox_usize(v_depth_1607_);
lean_dec(v_depth_1607_);
v_res_1613_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__9___redArg(v_depth_boxed_1612_, v_keys_1608_, v_vals_1609_, v_i_1610_, v_entries_1611_);
lean_dec_ref(v_vals_1609_);
lean_dec_ref(v_keys_1608_);
return v_res_1613_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1___redArg___boxed(lean_object* v_x_1614_, lean_object* v_x_1615_, lean_object* v_x_1616_, lean_object* v_x_1617_, lean_object* v_x_1618_){
_start:
{
size_t v_x_43938__boxed_1619_; size_t v_x_43939__boxed_1620_; lean_object* v_res_1621_; 
v_x_43938__boxed_1619_ = lean_unbox_usize(v_x_1615_);
lean_dec(v_x_1615_);
v_x_43939__boxed_1620_ = lean_unbox_usize(v_x_1616_);
lean_dec(v_x_1616_);
v_res_1621_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1___redArg(v_x_1614_, v_x_43938__boxed_1619_, v_x_43939__boxed_1620_, v_x_1617_, v_x_1618_);
return v_res_1621_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1___redArg(lean_object* v_x_1622_, lean_object* v_x_1623_, lean_object* v_x_1624_){
_start:
{
uint64_t v___y_1626_; 
if (lean_obj_tag(v_x_1623_) == 0)
{
uint64_t v___x_1630_; 
v___x_1630_ = 1723ULL;
v___y_1626_ = v___x_1630_;
goto v___jp_1625_;
}
else
{
uint64_t v_hash_1631_; 
v_hash_1631_ = lean_ctor_get_uint64(v_x_1623_, sizeof(void*)*2);
v___y_1626_ = v_hash_1631_;
goto v___jp_1625_;
}
v___jp_1625_:
{
size_t v___x_1627_; size_t v___x_1628_; lean_object* v___x_1629_; 
v___x_1627_ = lean_uint64_to_usize(v___y_1626_);
v___x_1628_ = ((size_t)1ULL);
v___x_1629_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1___redArg(v_x_1622_, v___x_1627_, v___x_1628_, v_x_1623_, v_x_1624_);
return v___x_1629_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__12___redArg(lean_object* v_as_1632_, size_t v_i_1633_, size_t v_stop_1634_, lean_object* v_b_1635_, lean_object* v___y_1636_){
_start:
{
uint8_t v___x_1638_; 
v___x_1638_ = lean_usize_dec_eq(v_i_1633_, v_stop_1634_);
if (v___x_1638_ == 0)
{
uint8_t v___x_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; 
v___x_1639_ = 0;
v___x_1640_ = lean_array_uget_borrowed(v_as_1632_, v_i_1633_);
v___x_1641_ = l_Lean_Compiler_LCNF_eraseParam___redArg(v___x_1639_, v___x_1640_, v___y_1636_);
if (lean_obj_tag(v___x_1641_) == 0)
{
lean_object* v_a_1642_; size_t v___x_1643_; size_t v___x_1644_; 
v_a_1642_ = lean_ctor_get(v___x_1641_, 0);
lean_inc(v_a_1642_);
lean_dec_ref_known(v___x_1641_, 1);
v___x_1643_ = ((size_t)1ULL);
v___x_1644_ = lean_usize_add(v_i_1633_, v___x_1643_);
v_i_1633_ = v___x_1644_;
v_b_1635_ = v_a_1642_;
goto _start;
}
else
{
return v___x_1641_;
}
}
else
{
lean_object* v___x_1646_; 
v___x_1646_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1646_, 0, v_b_1635_);
return v___x_1646_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__12___redArg___boxed(lean_object* v_as_1647_, lean_object* v_i_1648_, lean_object* v_stop_1649_, lean_object* v_b_1650_, lean_object* v___y_1651_, lean_object* v___y_1652_){
_start:
{
size_t v_i_boxed_1653_; size_t v_stop_boxed_1654_; lean_object* v_res_1655_; 
v_i_boxed_1653_ = lean_unbox_usize(v_i_1648_);
lean_dec(v_i_1648_);
v_stop_boxed_1654_ = lean_unbox_usize(v_stop_1649_);
lean_dec(v_stop_1649_);
v_res_1655_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__12___redArg(v_as_1647_, v_i_boxed_1653_, v_stop_boxed_1654_, v_b_1650_, v___y_1651_);
lean_dec(v___y_1651_);
lean_dec_ref(v_as_1647_);
return v_res_1655_;
}
}
static lean_object* _init_l_panic___at___00Lean_Compiler_LCNF_Simp_simp_spec__3___closed__0(void){
_start:
{
lean_object* v___x_1656_; 
v___x_1656_ = l_Lean_Compiler_LCNF_instInhabitedCode_default__1___redArg();
return v___x_1656_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_Simp_simp_spec__3(lean_object* v_msg_1657_){
_start:
{
lean_object* v___x_1658_; lean_object* v___x_1659_; 
v___x_1658_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_Simp_simp_spec__3___closed__0, &l_panic___at___00Lean_Compiler_LCNF_Simp_simp_spec__3___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_Simp_simp_spec__3___closed__0);
v___x_1659_ = lean_panic_fn_borrowed(v___x_1658_, v_msg_1657_);
return v___x_1659_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__7___redArg(lean_object* v_as_1660_, size_t v_i_1661_, size_t v_stop_1662_, lean_object* v___y_1663_){
_start:
{
uint8_t v___x_1665_; 
v___x_1665_ = lean_usize_dec_eq(v_i_1661_, v_stop_1662_);
if (v___x_1665_ == 0)
{
lean_object* v___x_1666_; lean_object* v_type_1667_; uint8_t v___x_1668_; lean_object* v___x_1669_; 
v___x_1666_ = lean_array_uget_borrowed(v_as_1660_, v_i_1661_);
v_type_1667_ = lean_ctor_get(v___x_1666_, 2);
v___x_1668_ = 1;
v___x_1669_ = l_Lean_Compiler_LCNF_isInductiveWithNoCtors___redArg(v_type_1667_, v___y_1663_);
if (lean_obj_tag(v___x_1669_) == 0)
{
lean_object* v_a_1670_; lean_object* v___x_1672_; uint8_t v_isShared_1673_; uint8_t v_isSharedCheck_1682_; 
v_a_1670_ = lean_ctor_get(v___x_1669_, 0);
v_isSharedCheck_1682_ = !lean_is_exclusive(v___x_1669_);
if (v_isSharedCheck_1682_ == 0)
{
v___x_1672_ = v___x_1669_;
v_isShared_1673_ = v_isSharedCheck_1682_;
goto v_resetjp_1671_;
}
else
{
lean_inc(v_a_1670_);
lean_dec(v___x_1669_);
v___x_1672_ = lean_box(0);
v_isShared_1673_ = v_isSharedCheck_1682_;
goto v_resetjp_1671_;
}
v_resetjp_1671_:
{
uint8_t v___x_1674_; 
v___x_1674_ = lean_unbox(v_a_1670_);
lean_dec(v_a_1670_);
if (v___x_1674_ == 0)
{
size_t v___x_1675_; size_t v___x_1676_; 
lean_del_object(v___x_1672_);
v___x_1675_ = ((size_t)1ULL);
v___x_1676_ = lean_usize_add(v_i_1661_, v___x_1675_);
v_i_1661_ = v___x_1676_;
goto _start;
}
else
{
lean_object* v___x_1678_; lean_object* v___x_1680_; 
v___x_1678_ = lean_box(v___x_1668_);
if (v_isShared_1673_ == 0)
{
lean_ctor_set(v___x_1672_, 0, v___x_1678_);
v___x_1680_ = v___x_1672_;
goto v_reusejp_1679_;
}
else
{
lean_object* v_reuseFailAlloc_1681_; 
v_reuseFailAlloc_1681_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1681_, 0, v___x_1678_);
v___x_1680_ = v_reuseFailAlloc_1681_;
goto v_reusejp_1679_;
}
v_reusejp_1679_:
{
return v___x_1680_;
}
}
}
}
else
{
return v___x_1669_;
}
}
else
{
uint8_t v___x_1683_; lean_object* v___x_1684_; lean_object* v___x_1685_; 
v___x_1683_ = 0;
v___x_1684_ = lean_box(v___x_1683_);
v___x_1685_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1685_, 0, v___x_1684_);
return v___x_1685_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__7___redArg___boxed(lean_object* v_as_1686_, lean_object* v_i_1687_, lean_object* v_stop_1688_, lean_object* v___y_1689_, lean_object* v___y_1690_){
_start:
{
size_t v_i_boxed_1691_; size_t v_stop_boxed_1692_; lean_object* v_res_1693_; 
v_i_boxed_1691_ = lean_unbox_usize(v_i_1687_);
lean_dec(v_i_1687_);
v_stop_boxed_1692_ = lean_unbox_usize(v_stop_1688_);
lean_dec(v_stop_1688_);
v_res_1693_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__7___redArg(v_as_1686_, v_i_boxed_1691_, v_stop_boxed_1692_, v___y_1689_);
lean_dec(v___y_1689_);
lean_dec_ref(v_as_1686_);
return v_res_1693_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__9___redArg(lean_object* v_as_1694_, size_t v_i_1695_, size_t v_stop_1696_, lean_object* v_b_1697_, lean_object* v___y_1698_){
_start:
{
uint8_t v___x_1700_; 
v___x_1700_ = lean_usize_dec_eq(v_i_1695_, v_stop_1696_);
if (v___x_1700_ == 0)
{
uint8_t v___x_1701_; lean_object* v___x_1702_; lean_object* v___x_1703_; 
v___x_1701_ = 0;
v___x_1702_ = lean_array_uget_borrowed(v_as_1694_, v_i_1695_);
v___x_1703_ = l_Lean_Compiler_LCNF_eraseParam___redArg(v___x_1701_, v___x_1702_, v___y_1698_);
if (lean_obj_tag(v___x_1703_) == 0)
{
lean_object* v_a_1704_; size_t v___x_1705_; size_t v___x_1706_; 
v_a_1704_ = lean_ctor_get(v___x_1703_, 0);
lean_inc(v_a_1704_);
lean_dec_ref_known(v___x_1703_, 1);
v___x_1705_ = ((size_t)1ULL);
v___x_1706_ = lean_usize_add(v_i_1695_, v___x_1705_);
v_i_1695_ = v___x_1706_;
v_b_1697_ = v_a_1704_;
goto _start;
}
else
{
return v___x_1703_;
}
}
else
{
lean_object* v___x_1708_; 
v___x_1708_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1708_, 0, v_b_1697_);
return v___x_1708_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__9___redArg___boxed(lean_object* v_as_1709_, lean_object* v_i_1710_, lean_object* v_stop_1711_, lean_object* v_b_1712_, lean_object* v___y_1713_, lean_object* v___y_1714_){
_start:
{
size_t v_i_boxed_1715_; size_t v_stop_boxed_1716_; lean_object* v_res_1717_; 
v_i_boxed_1715_ = lean_unbox_usize(v_i_1710_);
lean_dec(v_i_1710_);
v_stop_boxed_1716_ = lean_unbox_usize(v_stop_1711_);
lean_dec(v_stop_1711_);
v_res_1717_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__9___redArg(v_as_1709_, v_i_boxed_1715_, v_stop_boxed_1716_, v_b_1712_, v___y_1713_);
lean_dec(v___y_1713_);
lean_dec_ref(v_as_1709_);
return v_res_1717_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__10___redArg(lean_object* v_as_1718_, size_t v_i_1719_, size_t v_stop_1720_, lean_object* v_b_1721_, lean_object* v___y_1722_, lean_object* v___y_1723_, lean_object* v___y_1724_, lean_object* v___y_1725_){
_start:
{
uint8_t v___x_1727_; 
v___x_1727_ = lean_usize_dec_eq(v_i_1719_, v_stop_1720_);
if (v___x_1727_ == 0)
{
lean_object* v_a_1729_; lean_object* v___x_1733_; lean_object* v___x_1734_; lean_object* v___x_1735_; lean_object* v___x_1736_; lean_object* v___x_1737_; uint8_t v___x_1738_; 
v___x_1733_ = lean_unsigned_to_nat(0u);
v___x_1734_ = lean_array_uget_borrowed(v_as_1718_, v_i_1719_);
v___x_1735_ = l_Lean_Compiler_LCNF_Alt_getParams(v___x_1734_);
v___x_1736_ = lean_array_get_size(v___x_1735_);
v___x_1737_ = lean_box(0);
v___x_1738_ = lean_nat_dec_lt(v___x_1733_, v___x_1736_);
if (v___x_1738_ == 0)
{
lean_dec_ref(v___x_1735_);
v_a_1729_ = v___x_1737_;
goto v___jp_1728_;
}
else
{
size_t v___x_1739_; size_t v___x_1740_; lean_object* v___x_1741_; 
v___x_1739_ = ((size_t)0ULL);
v___x_1740_ = lean_usize_of_nat(v___x_1736_);
v___x_1741_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__9___redArg(v___x_1735_, v___x_1739_, v___x_1740_, v___x_1737_, v___y_1723_);
lean_dec_ref(v___x_1735_);
if (lean_obj_tag(v___x_1741_) == 0)
{
lean_object* v_a_1742_; 
v_a_1742_ = lean_ctor_get(v___x_1741_, 0);
lean_inc(v_a_1742_);
lean_dec_ref_known(v___x_1741_, 1);
v_a_1729_ = v_a_1742_;
goto v___jp_1728_;
}
else
{
return v___x_1741_;
}
}
v___jp_1728_:
{
size_t v___x_1730_; size_t v___x_1731_; 
v___x_1730_ = ((size_t)1ULL);
v___x_1731_ = lean_usize_add(v_i_1719_, v___x_1730_);
v_i_1719_ = v___x_1731_;
v_b_1721_ = v_a_1729_;
goto _start;
}
}
else
{
lean_object* v___x_1743_; 
v___x_1743_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1743_, 0, v_b_1721_);
return v___x_1743_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__10___redArg___boxed(lean_object* v_as_1744_, lean_object* v_i_1745_, lean_object* v_stop_1746_, lean_object* v_b_1747_, lean_object* v___y_1748_, lean_object* v___y_1749_, lean_object* v___y_1750_, lean_object* v___y_1751_, lean_object* v___y_1752_){
_start:
{
size_t v_i_boxed_1753_; size_t v_stop_boxed_1754_; lean_object* v_res_1755_; 
v_i_boxed_1753_ = lean_unbox_usize(v_i_1745_);
lean_dec(v_i_1745_);
v_stop_boxed_1754_ = lean_unbox_usize(v_stop_1746_);
lean_dec(v_stop_1746_);
v_res_1755_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__10___redArg(v_as_1744_, v_i_boxed_1753_, v_stop_boxed_1754_, v_b_1747_, v___y_1748_, v___y_1749_, v___y_1750_, v___y_1751_);
lean_dec(v___y_1751_);
lean_dec_ref(v___y_1750_);
lean_dec(v___y_1749_);
lean_dec_ref(v___y_1748_);
lean_dec_ref(v_as_1744_);
return v_res_1755_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__13___redArg(lean_object* v_as_1756_, size_t v_i_1757_, size_t v_stop_1758_, lean_object* v___y_1759_){
_start:
{
uint8_t v___x_1761_; 
v___x_1761_ = lean_usize_dec_eq(v_i_1757_, v_stop_1758_);
if (v___x_1761_ == 0)
{
lean_object* v___x_1762_; lean_object* v_fvarId_1763_; uint8_t v___x_1764_; lean_object* v___x_1765_; 
v___x_1762_ = lean_array_uget_borrowed(v_as_1756_, v_i_1757_);
v_fvarId_1763_ = lean_ctor_get(v___x_1762_, 0);
v___x_1764_ = 1;
v___x_1765_ = l_Lean_Compiler_LCNF_Simp_isUsed___redArg(v_fvarId_1763_, v___y_1759_);
if (lean_obj_tag(v___x_1765_) == 0)
{
lean_object* v_a_1766_; lean_object* v___x_1768_; uint8_t v_isShared_1769_; uint8_t v_isSharedCheck_1778_; 
v_a_1766_ = lean_ctor_get(v___x_1765_, 0);
v_isSharedCheck_1778_ = !lean_is_exclusive(v___x_1765_);
if (v_isSharedCheck_1778_ == 0)
{
v___x_1768_ = v___x_1765_;
v_isShared_1769_ = v_isSharedCheck_1778_;
goto v_resetjp_1767_;
}
else
{
lean_inc(v_a_1766_);
lean_dec(v___x_1765_);
v___x_1768_ = lean_box(0);
v_isShared_1769_ = v_isSharedCheck_1778_;
goto v_resetjp_1767_;
}
v_resetjp_1767_:
{
uint8_t v___x_1770_; 
v___x_1770_ = lean_unbox(v_a_1766_);
lean_dec(v_a_1766_);
if (v___x_1770_ == 0)
{
size_t v___x_1771_; size_t v___x_1772_; 
lean_del_object(v___x_1768_);
v___x_1771_ = ((size_t)1ULL);
v___x_1772_ = lean_usize_add(v_i_1757_, v___x_1771_);
v_i_1757_ = v___x_1772_;
goto _start;
}
else
{
lean_object* v___x_1774_; lean_object* v___x_1776_; 
v___x_1774_ = lean_box(v___x_1764_);
if (v_isShared_1769_ == 0)
{
lean_ctor_set(v___x_1768_, 0, v___x_1774_);
v___x_1776_ = v___x_1768_;
goto v_reusejp_1775_;
}
else
{
lean_object* v_reuseFailAlloc_1777_; 
v_reuseFailAlloc_1777_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1777_, 0, v___x_1774_);
v___x_1776_ = v_reuseFailAlloc_1777_;
goto v_reusejp_1775_;
}
v_reusejp_1775_:
{
return v___x_1776_;
}
}
}
}
else
{
return v___x_1765_;
}
}
else
{
uint8_t v___x_1779_; lean_object* v___x_1780_; lean_object* v___x_1781_; 
v___x_1779_ = 0;
v___x_1780_ = lean_box(v___x_1779_);
v___x_1781_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1781_, 0, v___x_1780_);
return v___x_1781_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__13___redArg___boxed(lean_object* v_as_1782_, lean_object* v_i_1783_, lean_object* v_stop_1784_, lean_object* v___y_1785_, lean_object* v___y_1786_){
_start:
{
size_t v_i_boxed_1787_; size_t v_stop_boxed_1788_; lean_object* v_res_1789_; 
v_i_boxed_1787_ = lean_unbox_usize(v_i_1783_);
lean_dec(v_i_1783_);
v_stop_boxed_1788_ = lean_unbox_usize(v_stop_1784_);
lean_dec(v_stop_1784_);
v_res_1789_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__13___redArg(v_as_1782_, v_i_boxed_1787_, v_stop_boxed_1788_, v___y_1785_);
lean_dec(v___y_1785_);
lean_dec_ref(v_as_1782_);
return v_res_1789_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Simp_simp___closed__3(void){
_start:
{
lean_object* v___x_1793_; lean_object* v___x_1794_; lean_object* v___x_1795_; lean_object* v___x_1796_; lean_object* v___x_1797_; lean_object* v___x_1798_; 
v___x_1793_ = ((lean_object*)(l_Lean_Compiler_LCNF_Simp_simp___closed__2));
v___x_1794_ = lean_unsigned_to_nat(9u);
v___x_1795_ = lean_unsigned_to_nat(658u);
v___x_1796_ = ((lean_object*)(l_Lean_Compiler_LCNF_Simp_simp___closed__1));
v___x_1797_ = ((lean_object*)(l_Lean_Compiler_LCNF_Simp_simp___closed__0));
v___x_1798_ = l_mkPanicMessageWithDecl(v___x_1797_, v___x_1796_, v___x_1795_, v___x_1794_, v___x_1793_);
return v___x_1798_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___lam__1(lean_object* v___x_1802_, lean_object* v___x_1803_, lean_object* v_fvarId_1804_, lean_object* v_k_1805_, lean_object* v_args_1806_, uint8_t v___x_1807_, lean_object* v___x_1808_, lean_object* v_result_1809_, lean_object* v___y_1810_, lean_object* v___y_1811_, lean_object* v___y_1812_, lean_object* v___y_1813_, lean_object* v___y_1814_, lean_object* v___y_1815_, lean_object* v___y_1816_){
_start:
{
uint8_t v___x_1818_; 
v___x_1818_ = lean_nat_dec_lt(v___x_1802_, v___x_1803_);
if (v___x_1818_ == 0)
{
lean_object* v___x_1819_; 
lean_dec(v___x_1808_);
lean_dec_ref(v_args_1806_);
lean_dec(v___x_1803_);
lean_dec(v___x_1802_);
v___x_1819_ = l_Lean_Compiler_LCNF_Simp_addFVarSubst___redArg(v_fvarId_1804_, v_result_1809_, v___y_1811_, v___y_1813_, v___y_1814_, v___y_1815_, v___y_1816_);
if (lean_obj_tag(v___x_1819_) == 0)
{
lean_object* v___x_1820_; 
lean_dec_ref_known(v___x_1819_, 1);
lean_inc_ref(v___y_1815_);
v___x_1820_ = l_Lean_Compiler_LCNF_Simp_simp(v_k_1805_, v___y_1810_, v___y_1811_, v___y_1812_, v___y_1813_, v___y_1814_, v___y_1815_, v___y_1816_);
return v___x_1820_;
}
else
{
lean_object* v_a_1821_; lean_object* v___x_1823_; uint8_t v_isShared_1824_; uint8_t v_isSharedCheck_1828_; 
lean_dec_ref(v_k_1805_);
v_a_1821_ = lean_ctor_get(v___x_1819_, 0);
v_isSharedCheck_1828_ = !lean_is_exclusive(v___x_1819_);
if (v_isSharedCheck_1828_ == 0)
{
v___x_1823_ = v___x_1819_;
v_isShared_1824_ = v_isSharedCheck_1828_;
goto v_resetjp_1822_;
}
else
{
lean_inc(v_a_1821_);
lean_dec(v___x_1819_);
v___x_1823_ = lean_box(0);
v_isShared_1824_ = v_isSharedCheck_1828_;
goto v_resetjp_1822_;
}
v_resetjp_1822_:
{
lean_object* v___x_1826_; 
if (v_isShared_1824_ == 0)
{
v___x_1826_ = v___x_1823_;
goto v_reusejp_1825_;
}
else
{
lean_object* v_reuseFailAlloc_1827_; 
v_reuseFailAlloc_1827_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1827_, 0, v_a_1821_);
v___x_1826_ = v_reuseFailAlloc_1827_;
goto v_reusejp_1825_;
}
v_reusejp_1825_:
{
return v___x_1826_;
}
}
}
}
else
{
lean_object* v_lower_1830_; lean_object* v_upper_1831_; uint8_t v___x_1858_; 
v___x_1858_ = lean_nat_dec_le(v___x_1802_, v___x_1808_);
if (v___x_1858_ == 0)
{
lean_dec(v___x_1808_);
v_lower_1830_ = v___x_1802_;
v_upper_1831_ = v___x_1803_;
goto v___jp_1829_;
}
else
{
lean_dec(v___x_1802_);
v_lower_1830_ = v___x_1808_;
v_upper_1831_ = v___x_1803_;
goto v___jp_1829_;
}
v___jp_1829_:
{
lean_object* v___x_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; lean_object* v___x_1835_; lean_object* v___x_1836_; 
v___x_1832_ = l_Array_toSubarray___redArg(v_args_1806_, v_lower_1830_, v_upper_1831_);
v___x_1833_ = l_Subarray_copy___redArg(v___x_1832_);
v___x_1834_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1834_, 0, v_result_1809_);
lean_ctor_set(v___x_1834_, 1, v___x_1833_);
v___x_1835_ = ((lean_object*)(l_Lean_Compiler_LCNF_Simp_etaPolyApp_x3f___closed__1));
v___x_1836_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_1807_, v___x_1834_, v___x_1835_, v___y_1813_, v___y_1814_, v___y_1815_, v___y_1816_);
if (lean_obj_tag(v___x_1836_) == 0)
{
lean_object* v_a_1837_; lean_object* v_fvarId_1838_; lean_object* v___x_1839_; 
v_a_1837_ = lean_ctor_get(v___x_1836_, 0);
lean_inc(v_a_1837_);
lean_dec_ref_known(v___x_1836_, 1);
v_fvarId_1838_ = lean_ctor_get(v_a_1837_, 0);
lean_inc(v_fvarId_1838_);
v___x_1839_ = l_Lean_Compiler_LCNF_Simp_addFVarSubst___redArg(v_fvarId_1804_, v_fvarId_1838_, v___y_1811_, v___y_1813_, v___y_1814_, v___y_1815_, v___y_1816_);
if (lean_obj_tag(v___x_1839_) == 0)
{
lean_object* v___x_1840_; lean_object* v___x_1841_; 
lean_dec_ref_known(v___x_1839_, 1);
v___x_1840_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1840_, 0, v_a_1837_);
lean_ctor_set(v___x_1840_, 1, v_k_1805_);
lean_inc_ref(v___y_1815_);
v___x_1841_ = l_Lean_Compiler_LCNF_Simp_simp(v___x_1840_, v___y_1810_, v___y_1811_, v___y_1812_, v___y_1813_, v___y_1814_, v___y_1815_, v___y_1816_);
return v___x_1841_;
}
else
{
lean_object* v_a_1842_; lean_object* v___x_1844_; uint8_t v_isShared_1845_; uint8_t v_isSharedCheck_1849_; 
lean_dec(v_a_1837_);
lean_dec_ref(v_k_1805_);
v_a_1842_ = lean_ctor_get(v___x_1839_, 0);
v_isSharedCheck_1849_ = !lean_is_exclusive(v___x_1839_);
if (v_isSharedCheck_1849_ == 0)
{
v___x_1844_ = v___x_1839_;
v_isShared_1845_ = v_isSharedCheck_1849_;
goto v_resetjp_1843_;
}
else
{
lean_inc(v_a_1842_);
lean_dec(v___x_1839_);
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
lean_object* v_a_1850_; lean_object* v___x_1852_; uint8_t v_isShared_1853_; uint8_t v_isSharedCheck_1857_; 
lean_dec_ref(v_k_1805_);
lean_dec(v_fvarId_1804_);
v_a_1850_ = lean_ctor_get(v___x_1836_, 0);
v_isSharedCheck_1857_ = !lean_is_exclusive(v___x_1836_);
if (v_isSharedCheck_1857_ == 0)
{
v___x_1852_ = v___x_1836_;
v_isShared_1853_ = v_isSharedCheck_1857_;
goto v_resetjp_1851_;
}
else
{
lean_inc(v_a_1850_);
lean_dec(v___x_1836_);
v___x_1852_ = lean_box(0);
v_isShared_1853_ = v_isSharedCheck_1857_;
goto v_resetjp_1851_;
}
v_resetjp_1851_:
{
lean_object* v___x_1855_; 
if (v_isShared_1853_ == 0)
{
v___x_1855_ = v___x_1852_;
goto v_reusejp_1854_;
}
else
{
lean_object* v_reuseFailAlloc_1856_; 
v_reuseFailAlloc_1856_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1856_, 0, v_a_1850_);
v___x_1855_ = v_reuseFailAlloc_1856_;
goto v_reusejp_1854_;
}
v_reusejp_1854_:
{
return v___x_1855_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___lam__1___boxed(lean_object* v___x_1859_, lean_object* v___x_1860_, lean_object* v_fvarId_1861_, lean_object* v_k_1862_, lean_object* v_args_1863_, lean_object* v___x_1864_, lean_object* v___x_1865_, lean_object* v_result_1866_, lean_object* v___y_1867_, lean_object* v___y_1868_, lean_object* v___y_1869_, lean_object* v___y_1870_, lean_object* v___y_1871_, lean_object* v___y_1872_, lean_object* v___y_1873_, lean_object* v___y_1874_){
_start:
{
uint8_t v___x_44579__boxed_1875_; lean_object* v_res_1876_; 
v___x_44579__boxed_1875_ = lean_unbox(v___x_1864_);
v_res_1876_ = l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___lam__1(v___x_1859_, v___x_1860_, v_fvarId_1861_, v_k_1862_, v_args_1863_, v___x_44579__boxed_1875_, v___x_1865_, v_result_1866_, v___y_1867_, v___y_1868_, v___y_1869_, v___y_1870_, v___y_1871_, v___y_1872_, v___y_1873_);
lean_dec(v___y_1873_);
lean_dec_ref(v___y_1872_);
lean_dec(v___y_1871_);
lean_dec_ref(v___y_1870_);
lean_dec_ref(v___y_1869_);
lean_dec(v___y_1868_);
lean_dec_ref(v___y_1867_);
return v_res_1876_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat(lean_object* v_fvarId_1877_, lean_object* v_binderName_1878_, lean_object* v_type_1879_, lean_object* v_value_1880_, lean_object* v_k_1881_, lean_object* v_a_1882_, lean_object* v_a_1883_, lean_object* v_a_1884_, lean_object* v_a_1885_, lean_object* v_a_1886_, lean_object* v_a_1887_, lean_object* v_a_1888_){
_start:
{
lean_object* v___x_1890_; 
lean_inc(v_value_1880_);
v___x_1890_ = l_Lean_Compiler_LCNF_Simp_inlineCandidate_x3f(v_value_1880_, v_a_1882_, v_a_1883_, v_a_1884_, v_a_1885_, v_a_1886_, v_a_1887_, v_a_1888_);
if (lean_obj_tag(v___x_1890_) == 0)
{
lean_object* v_a_1891_; lean_object* v___x_1893_; uint8_t v_isShared_1894_; uint8_t v_isSharedCheck_2216_; 
v_a_1891_ = lean_ctor_get(v___x_1890_, 0);
v_isSharedCheck_2216_ = !lean_is_exclusive(v___x_1890_);
if (v_isSharedCheck_2216_ == 0)
{
v___x_1893_ = v___x_1890_;
v_isShared_1894_ = v_isSharedCheck_2216_;
goto v_resetjp_1892_;
}
else
{
lean_inc(v_a_1891_);
lean_dec(v___x_1890_);
v___x_1893_ = lean_box(0);
v_isShared_1894_ = v_isSharedCheck_2216_;
goto v_resetjp_1892_;
}
v_resetjp_1892_:
{
if (lean_obj_tag(v_a_1891_) == 1)
{
lean_object* v_val_1895_; lean_object* v___x_1897_; uint8_t v_isShared_1898_; uint8_t v_isSharedCheck_2211_; 
lean_del_object(v___x_1893_);
v_val_1895_ = lean_ctor_get(v_a_1891_, 0);
v_isSharedCheck_2211_ = !lean_is_exclusive(v_a_1891_);
if (v_isSharedCheck_2211_ == 0)
{
v___x_1897_ = v_a_1891_;
v_isShared_1898_ = v_isSharedCheck_2211_;
goto v_resetjp_1896_;
}
else
{
lean_inc(v_val_1895_);
lean_dec(v_a_1891_);
v___x_1897_ = lean_box(0);
v_isShared_1898_ = v_isSharedCheck_2211_;
goto v_resetjp_1896_;
}
v_resetjp_1896_:
{
lean_object* v_params_1899_; lean_object* v_value_1900_; lean_object* v_fType_1901_; lean_object* v_args_1902_; uint8_t v_recursive_1903_; lean_object* v___x_1904_; lean_object* v___x_1905_; uint8_t v___x_1906_; lean_object* v___y_1908_; lean_object* v___y_1909_; lean_object* v___y_1910_; lean_object* v___y_1911_; lean_object* v___y_1912_; lean_object* v___y_1913_; uint8_t v___y_1914_; lean_object* v___y_1915_; lean_object* v___y_1916_; lean_object* v___y_1917_; lean_object* v___y_1918_; lean_object* v___y_1919_; lean_object* v___y_1920_; lean_object* v___y_2092_; lean_object* v___y_2093_; lean_object* v___y_2094_; lean_object* v___y_2095_; lean_object* v___y_2096_; lean_object* v___y_2097_; lean_object* v___y_2098_; 
v_params_1899_ = lean_ctor_get(v_val_1895_, 0);
v_value_1900_ = lean_ctor_get(v_val_1895_, 1);
v_fType_1901_ = lean_ctor_get(v_val_1895_, 2);
v_args_1902_ = lean_ctor_get(v_val_1895_, 3);
v_recursive_1903_ = lean_ctor_get_uint8(v_val_1895_, sizeof(void*)*4 + 2);
v___x_1904_ = lean_array_get_size(v_args_1902_);
v___x_1905_ = l_Lean_Compiler_LCNF_Simp_InlineCandidateInfo_arity(v_val_1895_);
v___x_1906_ = lean_nat_dec_lt(v___x_1904_, v___x_1905_);
if (lean_obj_tag(v_value_1880_) == 3)
{
lean_object* v_declName_2193_; lean_object* v___x_2194_; 
v_declName_2193_ = lean_ctor_get(v_value_1880_, 0);
lean_inc_n(v_declName_2193_, 2);
lean_dec_ref_known(v_value_1880_, 3);
v___x_2194_ = l___private_Lean_Compiler_LCNF_Simp_SimpM_0__Lean_Compiler_LCNF_Simp_withInlining_check(v_recursive_1903_, v_declName_2193_, v_a_1882_, v_a_1883_, v_a_1884_, v_a_1885_, v_a_1886_, v_a_1887_, v_a_1888_);
if (lean_obj_tag(v___x_2194_) == 0)
{
lean_object* v_a_2195_; lean_object* v_declName_2196_; lean_object* v_config_2197_; lean_object* v_inlineStack_2198_; lean_object* v_inlineStackOccs_2199_; lean_object* v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; 
v_a_2195_ = lean_ctor_get(v___x_2194_, 0);
lean_inc(v_a_2195_);
lean_dec_ref_known(v___x_2194_, 1);
v_declName_2196_ = lean_ctor_get(v_a_1882_, 0);
v_config_2197_ = lean_ctor_get(v_a_1882_, 1);
v_inlineStack_2198_ = lean_ctor_get(v_a_1882_, 2);
v_inlineStackOccs_2199_ = lean_ctor_get(v_a_1882_, 3);
lean_inc(v_inlineStack_2198_);
lean_inc(v_declName_2193_);
v___x_2200_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2200_, 0, v_declName_2193_);
lean_ctor_set(v___x_2200_, 1, v_inlineStack_2198_);
lean_inc_ref(v_inlineStackOccs_2199_);
v___x_2201_ = l_Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1___redArg(v_inlineStackOccs_2199_, v_declName_2193_, v_a_2195_);
lean_inc_ref(v_config_2197_);
lean_inc(v_declName_2196_);
v___x_2202_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2202_, 0, v_declName_2196_);
lean_ctor_set(v___x_2202_, 1, v_config_2197_);
lean_ctor_set(v___x_2202_, 2, v___x_2200_);
lean_ctor_set(v___x_2202_, 3, v___x_2201_);
v___y_2092_ = v___x_2202_;
v___y_2093_ = v_a_1883_;
v___y_2094_ = v_a_1884_;
v___y_2095_ = v_a_1885_;
v___y_2096_ = v_a_1886_;
v___y_2097_ = v_a_1887_;
v___y_2098_ = v_a_1888_;
goto v___jp_2091_;
}
else
{
lean_object* v_a_2203_; lean_object* v___x_2205_; uint8_t v_isShared_2206_; uint8_t v_isSharedCheck_2210_; 
lean_dec(v_declName_2193_);
lean_dec(v___x_1905_);
lean_del_object(v___x_1897_);
lean_dec(v_val_1895_);
lean_dec_ref(v_k_1881_);
lean_dec(v_fvarId_1877_);
v_a_2203_ = lean_ctor_get(v___x_2194_, 0);
v_isSharedCheck_2210_ = !lean_is_exclusive(v___x_2194_);
if (v_isSharedCheck_2210_ == 0)
{
v___x_2205_ = v___x_2194_;
v_isShared_2206_ = v_isSharedCheck_2210_;
goto v_resetjp_2204_;
}
else
{
lean_inc(v_a_2203_);
lean_dec(v___x_2194_);
v___x_2205_ = lean_box(0);
v_isShared_2206_ = v_isSharedCheck_2210_;
goto v_resetjp_2204_;
}
v_resetjp_2204_:
{
lean_object* v___x_2208_; 
if (v_isShared_2206_ == 0)
{
v___x_2208_ = v___x_2205_;
goto v_reusejp_2207_;
}
else
{
lean_object* v_reuseFailAlloc_2209_; 
v_reuseFailAlloc_2209_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2209_, 0, v_a_2203_);
v___x_2208_ = v_reuseFailAlloc_2209_;
goto v_reusejp_2207_;
}
v_reusejp_2207_:
{
return v___x_2208_;
}
}
}
}
else
{
lean_dec(v_value_1880_);
lean_inc_ref(v_a_1882_);
v___y_2092_ = v_a_1882_;
v___y_2093_ = v_a_1883_;
v___y_2094_ = v_a_1884_;
v___y_2095_ = v_a_1885_;
v___y_2096_ = v_a_1886_;
v___y_2097_ = v_a_1887_;
v___y_2098_ = v_a_1888_;
goto v___jp_2091_;
}
v___jp_1907_:
{
lean_object* v___x_1921_; 
lean_inc_ref(v___y_1912_);
v___x_1921_ = l_Lean_Compiler_LCNF_Simp_simp(v___y_1917_, v___y_1919_, v___y_1910_, v___y_1909_, v___y_1915_, v___y_1911_, v___y_1912_, v___y_1920_);
if (lean_obj_tag(v___x_1921_) == 0)
{
lean_object* v_a_1922_; lean_object* v___x_1923_; 
v_a_1922_ = lean_ctor_get(v___x_1921_, 0);
lean_inc(v_a_1922_);
lean_dec_ref_known(v___x_1921_, 1);
v___x_1923_ = l_Lean_Compiler_LCNF_Simp_markSimplified___redArg(v___y_1910_);
if (lean_obj_tag(v___x_1923_) == 0)
{
uint8_t v___x_1924_; 
lean_dec_ref_known(v___x_1923_, 1);
v___x_1924_ = l___private_Lean_Compiler_LCNF_Simp_Main_0__Lean_Compiler_LCNF_Simp_oneExitPointQuick_go(v_a_1922_);
if (v___x_1924_ == 0)
{
lean_object* v___f_1925_; lean_object* v___f_1926_; lean_object* v___f_1927_; lean_object* v___x_1928_; lean_object* v___x_1929_; lean_object* v___x_1930_; 
lean_dec_ref(v___y_1913_);
v___f_1925_ = lean_ctor_get(v___y_1918_, 0);
lean_inc_ref(v___f_1925_);
v___f_1926_ = lean_ctor_get(v___y_1918_, 1);
lean_inc(v___f_1926_);
v___f_1927_ = lean_ctor_get(v___y_1918_, 2);
lean_inc(v___f_1927_);
lean_dec_ref(v___y_1918_);
v___x_1928_ = lean_mk_empty_array_with_capacity(v___y_1916_);
lean_dec(v___y_1916_);
lean_inc_ref(v___x_1928_);
v___x_1929_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__0___flat___redArg(v___f_1925_, v___f_1926_, v___f_1927_, v___x_1928_);
lean_dec(v___f_1927_);
lean_dec_ref(v___f_1925_);
v___x_1930_ = l_Lean_Compiler_LCNF_inferAppType(v___y_1914_, v_fType_1901_, v___x_1929_, v___y_1915_, v___y_1911_, v___y_1912_, v___y_1920_);
if (lean_obj_tag(v___x_1930_) == 0)
{
lean_object* v_a_1931_; lean_object* v___x_1932_; uint8_t v___x_1933_; 
v_a_1931_ = lean_ctor_get(v___x_1930_, 0);
lean_inc_n(v_a_1931_, 2);
lean_dec_ref_known(v___x_1930_, 1);
v___x_1932_ = l_Lean_Expr_headBeta(v_a_1931_);
v___x_1933_ = l_Lean_Expr_isForall(v___x_1932_);
lean_dec_ref(v___x_1932_);
if (v___x_1933_ == 0)
{
lean_object* v___x_1934_; 
lean_dec_ref(v___x_1928_);
v___x_1934_ = l_Lean_Compiler_LCNF_mkAuxParam(v___y_1914_, v_a_1931_, v___x_1906_, v___y_1915_, v___y_1911_, v___y_1912_, v___y_1920_);
if (lean_obj_tag(v___x_1934_) == 0)
{
lean_object* v_a_1935_; lean_object* v_fvarId_1936_; lean_object* v___x_1937_; 
v_a_1935_ = lean_ctor_get(v___x_1934_, 0);
lean_inc(v_a_1935_);
lean_dec_ref_known(v___x_1934_, 1);
v_fvarId_1936_ = lean_ctor_get(v_a_1935_, 0);
lean_inc(v___y_1920_);
lean_inc_ref(v___y_1912_);
lean_inc(v___y_1911_);
lean_inc_ref(v___y_1915_);
lean_inc_ref(v___y_1909_);
lean_inc(v___y_1910_);
lean_inc(v_fvarId_1936_);
v___x_1937_ = lean_apply_9(v___y_1908_, v_fvarId_1936_, v___y_1919_, v___y_1910_, v___y_1909_, v___y_1915_, v___y_1911_, v___y_1912_, v___y_1920_, lean_box(0));
if (lean_obj_tag(v___x_1937_) == 0)
{
lean_object* v_a_1938_; lean_object* v___x_1939_; lean_object* v___x_1940_; lean_object* v___x_1941_; lean_object* v___x_1942_; lean_object* v___x_1943_; 
v_a_1938_ = lean_ctor_get(v___x_1937_, 0);
lean_inc(v_a_1938_);
lean_dec_ref_known(v___x_1937_, 1);
v___x_1939_ = lean_unsigned_to_nat(1u);
v___x_1940_ = lean_mk_empty_array_with_capacity(v___x_1939_);
v___x_1941_ = lean_array_push(v___x_1940_, v_a_1935_);
v___x_1942_ = ((lean_object*)(l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___closed__1));
v___x_1943_ = l_Lean_Compiler_LCNF_mkAuxJpDecl(v___y_1914_, v___x_1941_, v_a_1938_, v___x_1942_, v___y_1915_, v___y_1911_, v___y_1912_, v___y_1920_);
if (lean_obj_tag(v___x_1943_) == 0)
{
lean_object* v_a_1944_; lean_object* v___f_1945_; lean_object* v___x_1946_; 
v_a_1944_ = lean_ctor_get(v___x_1943_, 0);
lean_inc_n(v_a_1944_, 2);
lean_dec_ref_known(v___x_1943_, 1);
v___f_1945_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___lam__0___boxed), 8, 2);
lean_closure_set(v___f_1945_, 0, v_a_1944_);
lean_closure_set(v___f_1945_, 1, v___x_1939_);
v___x_1946_ = l_Lean_Compiler_LCNF_CompilerM_codeBind(v___y_1914_, v_a_1922_, v___f_1945_, v___y_1915_, v___y_1911_, v___y_1912_, v___y_1920_);
if (lean_obj_tag(v___x_1946_) == 0)
{
lean_object* v_a_1947_; lean_object* v___x_1949_; uint8_t v_isShared_1950_; uint8_t v_isSharedCheck_1958_; 
v_a_1947_ = lean_ctor_get(v___x_1946_, 0);
v_isSharedCheck_1958_ = !lean_is_exclusive(v___x_1946_);
if (v_isSharedCheck_1958_ == 0)
{
v___x_1949_ = v___x_1946_;
v_isShared_1950_ = v_isSharedCheck_1958_;
goto v_resetjp_1948_;
}
else
{
lean_inc(v_a_1947_);
lean_dec(v___x_1946_);
v___x_1949_ = lean_box(0);
v_isShared_1950_ = v_isSharedCheck_1958_;
goto v_resetjp_1948_;
}
v_resetjp_1948_:
{
lean_object* v___x_1951_; lean_object* v___x_1953_; 
v___x_1951_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1951_, 0, v_a_1944_);
lean_ctor_set(v___x_1951_, 1, v_a_1947_);
if (v_isShared_1898_ == 0)
{
lean_ctor_set(v___x_1897_, 0, v___x_1951_);
v___x_1953_ = v___x_1897_;
goto v_reusejp_1952_;
}
else
{
lean_object* v_reuseFailAlloc_1957_; 
v_reuseFailAlloc_1957_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1957_, 0, v___x_1951_);
v___x_1953_ = v_reuseFailAlloc_1957_;
goto v_reusejp_1952_;
}
v_reusejp_1952_:
{
lean_object* v___x_1955_; 
if (v_isShared_1950_ == 0)
{
lean_ctor_set(v___x_1949_, 0, v___x_1953_);
v___x_1955_ = v___x_1949_;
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
else
{
lean_object* v_a_1959_; lean_object* v___x_1961_; uint8_t v_isShared_1962_; uint8_t v_isSharedCheck_1966_; 
lean_dec(v_a_1944_);
lean_del_object(v___x_1897_);
v_a_1959_ = lean_ctor_get(v___x_1946_, 0);
v_isSharedCheck_1966_ = !lean_is_exclusive(v___x_1946_);
if (v_isSharedCheck_1966_ == 0)
{
v___x_1961_ = v___x_1946_;
v_isShared_1962_ = v_isSharedCheck_1966_;
goto v_resetjp_1960_;
}
else
{
lean_inc(v_a_1959_);
lean_dec(v___x_1946_);
v___x_1961_ = lean_box(0);
v_isShared_1962_ = v_isSharedCheck_1966_;
goto v_resetjp_1960_;
}
v_resetjp_1960_:
{
lean_object* v___x_1964_; 
if (v_isShared_1962_ == 0)
{
v___x_1964_ = v___x_1961_;
goto v_reusejp_1963_;
}
else
{
lean_object* v_reuseFailAlloc_1965_; 
v_reuseFailAlloc_1965_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1965_, 0, v_a_1959_);
v___x_1964_ = v_reuseFailAlloc_1965_;
goto v_reusejp_1963_;
}
v_reusejp_1963_:
{
return v___x_1964_;
}
}
}
}
else
{
lean_object* v_a_1967_; lean_object* v___x_1969_; uint8_t v_isShared_1970_; uint8_t v_isSharedCheck_1974_; 
lean_dec(v_a_1922_);
lean_del_object(v___x_1897_);
v_a_1967_ = lean_ctor_get(v___x_1943_, 0);
v_isSharedCheck_1974_ = !lean_is_exclusive(v___x_1943_);
if (v_isSharedCheck_1974_ == 0)
{
v___x_1969_ = v___x_1943_;
v_isShared_1970_ = v_isSharedCheck_1974_;
goto v_resetjp_1968_;
}
else
{
lean_inc(v_a_1967_);
lean_dec(v___x_1943_);
v___x_1969_ = lean_box(0);
v_isShared_1970_ = v_isSharedCheck_1974_;
goto v_resetjp_1968_;
}
v_resetjp_1968_:
{
lean_object* v___x_1972_; 
if (v_isShared_1970_ == 0)
{
v___x_1972_ = v___x_1969_;
goto v_reusejp_1971_;
}
else
{
lean_object* v_reuseFailAlloc_1973_; 
v_reuseFailAlloc_1973_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1973_, 0, v_a_1967_);
v___x_1972_ = v_reuseFailAlloc_1973_;
goto v_reusejp_1971_;
}
v_reusejp_1971_:
{
return v___x_1972_;
}
}
}
}
else
{
lean_object* v_a_1975_; lean_object* v___x_1977_; uint8_t v_isShared_1978_; uint8_t v_isSharedCheck_1982_; 
lean_dec(v_a_1935_);
lean_dec(v_a_1922_);
lean_del_object(v___x_1897_);
v_a_1975_ = lean_ctor_get(v___x_1937_, 0);
v_isSharedCheck_1982_ = !lean_is_exclusive(v___x_1937_);
if (v_isSharedCheck_1982_ == 0)
{
v___x_1977_ = v___x_1937_;
v_isShared_1978_ = v_isSharedCheck_1982_;
goto v_resetjp_1976_;
}
else
{
lean_inc(v_a_1975_);
lean_dec(v___x_1937_);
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
else
{
lean_object* v_a_1983_; lean_object* v___x_1985_; uint8_t v_isShared_1986_; uint8_t v_isSharedCheck_1990_; 
lean_dec(v_a_1922_);
lean_dec_ref(v___y_1919_);
lean_dec_ref(v___y_1908_);
lean_del_object(v___x_1897_);
v_a_1983_ = lean_ctor_get(v___x_1934_, 0);
v_isSharedCheck_1990_ = !lean_is_exclusive(v___x_1934_);
if (v_isSharedCheck_1990_ == 0)
{
v___x_1985_ = v___x_1934_;
v_isShared_1986_ = v_isSharedCheck_1990_;
goto v_resetjp_1984_;
}
else
{
lean_inc(v_a_1983_);
lean_dec(v___x_1934_);
v___x_1985_ = lean_box(0);
v_isShared_1986_ = v_isSharedCheck_1990_;
goto v_resetjp_1984_;
}
v_resetjp_1984_:
{
lean_object* v___x_1988_; 
if (v_isShared_1986_ == 0)
{
v___x_1988_ = v___x_1985_;
goto v_reusejp_1987_;
}
else
{
lean_object* v_reuseFailAlloc_1989_; 
v_reuseFailAlloc_1989_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1989_, 0, v_a_1983_);
v___x_1988_ = v_reuseFailAlloc_1989_;
goto v_reusejp_1987_;
}
v_reusejp_1987_:
{
return v___x_1988_;
}
}
}
}
else
{
lean_object* v___x_1991_; lean_object* v___x_1992_; 
lean_dec(v_a_1931_);
v___x_1991_ = ((lean_object*)(l_Lean_Compiler_LCNF_Simp_specializePartialApp___closed__4));
v___x_1992_ = l_Lean_Compiler_LCNF_mkAuxFunDecl(v___x_1928_, v_a_1922_, v___x_1991_, v___y_1915_, v___y_1911_, v___y_1912_, v___y_1920_);
if (lean_obj_tag(v___x_1992_) == 0)
{
lean_object* v_a_1993_; lean_object* v___x_1994_; 
v_a_1993_ = lean_ctor_get(v___x_1992_, 0);
lean_inc(v_a_1993_);
lean_dec_ref_known(v___x_1992_, 1);
v___x_1994_ = l_Lean_Compiler_LCNF_FunDecl_etaExpand(v_a_1993_, v___y_1915_, v___y_1911_, v___y_1912_, v___y_1920_);
if (lean_obj_tag(v___x_1994_) == 0)
{
lean_object* v_a_1995_; lean_object* v_fvarId_1996_; lean_object* v___x_1997_; 
v_a_1995_ = lean_ctor_get(v___x_1994_, 0);
lean_inc(v_a_1995_);
lean_dec_ref_known(v___x_1994_, 1);
v_fvarId_1996_ = lean_ctor_get(v_a_1995_, 0);
lean_inc(v___y_1920_);
lean_inc_ref(v___y_1912_);
lean_inc(v___y_1911_);
lean_inc_ref(v___y_1915_);
lean_inc_ref(v___y_1909_);
lean_inc(v___y_1910_);
lean_inc_ref(v___y_1919_);
lean_inc(v_fvarId_1996_);
v___x_1997_ = lean_apply_9(v___y_1908_, v_fvarId_1996_, v___y_1919_, v___y_1910_, v___y_1909_, v___y_1915_, v___y_1911_, v___y_1912_, v___y_1920_, lean_box(0));
if (lean_obj_tag(v___x_1997_) == 0)
{
lean_object* v_a_1998_; lean_object* v___x_1999_; lean_object* v___x_2000_; lean_object* v___x_2001_; lean_object* v___x_2002_; lean_object* v___x_2003_; 
v_a_1998_ = lean_ctor_get(v___x_1997_, 0);
lean_inc(v_a_1998_);
lean_dec_ref_known(v___x_1997_, 1);
v___x_1999_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1999_, 0, v_a_1995_);
v___x_2000_ = lean_unsigned_to_nat(1u);
v___x_2001_ = lean_mk_empty_array_with_capacity(v___x_2000_);
v___x_2002_ = lean_array_push(v___x_2001_, v___x_1999_);
v___x_2003_ = l_Lean_Compiler_LCNF_Simp_attachCodeDecls(v___x_2002_, v_a_1998_, v___y_1919_, v___y_1910_, v___y_1909_, v___y_1915_, v___y_1911_, v___y_1912_, v___y_1920_);
lean_dec_ref(v___y_1919_);
lean_dec_ref(v___x_2002_);
if (lean_obj_tag(v___x_2003_) == 0)
{
lean_object* v_a_2004_; lean_object* v___x_2006_; uint8_t v_isShared_2007_; uint8_t v_isSharedCheck_2014_; 
v_a_2004_ = lean_ctor_get(v___x_2003_, 0);
v_isSharedCheck_2014_ = !lean_is_exclusive(v___x_2003_);
if (v_isSharedCheck_2014_ == 0)
{
v___x_2006_ = v___x_2003_;
v_isShared_2007_ = v_isSharedCheck_2014_;
goto v_resetjp_2005_;
}
else
{
lean_inc(v_a_2004_);
lean_dec(v___x_2003_);
v___x_2006_ = lean_box(0);
v_isShared_2007_ = v_isSharedCheck_2014_;
goto v_resetjp_2005_;
}
v_resetjp_2005_:
{
lean_object* v___x_2009_; 
if (v_isShared_1898_ == 0)
{
lean_ctor_set(v___x_1897_, 0, v_a_2004_);
v___x_2009_ = v___x_1897_;
goto v_reusejp_2008_;
}
else
{
lean_object* v_reuseFailAlloc_2013_; 
v_reuseFailAlloc_2013_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2013_, 0, v_a_2004_);
v___x_2009_ = v_reuseFailAlloc_2013_;
goto v_reusejp_2008_;
}
v_reusejp_2008_:
{
lean_object* v___x_2011_; 
if (v_isShared_2007_ == 0)
{
lean_ctor_set(v___x_2006_, 0, v___x_2009_);
v___x_2011_ = v___x_2006_;
goto v_reusejp_2010_;
}
else
{
lean_object* v_reuseFailAlloc_2012_; 
v_reuseFailAlloc_2012_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2012_, 0, v___x_2009_);
v___x_2011_ = v_reuseFailAlloc_2012_;
goto v_reusejp_2010_;
}
v_reusejp_2010_:
{
return v___x_2011_;
}
}
}
}
else
{
lean_object* v_a_2015_; lean_object* v___x_2017_; uint8_t v_isShared_2018_; uint8_t v_isSharedCheck_2022_; 
lean_del_object(v___x_1897_);
v_a_2015_ = lean_ctor_get(v___x_2003_, 0);
v_isSharedCheck_2022_ = !lean_is_exclusive(v___x_2003_);
if (v_isSharedCheck_2022_ == 0)
{
v___x_2017_ = v___x_2003_;
v_isShared_2018_ = v_isSharedCheck_2022_;
goto v_resetjp_2016_;
}
else
{
lean_inc(v_a_2015_);
lean_dec(v___x_2003_);
v___x_2017_ = lean_box(0);
v_isShared_2018_ = v_isSharedCheck_2022_;
goto v_resetjp_2016_;
}
v_resetjp_2016_:
{
lean_object* v___x_2020_; 
if (v_isShared_2018_ == 0)
{
v___x_2020_ = v___x_2017_;
goto v_reusejp_2019_;
}
else
{
lean_object* v_reuseFailAlloc_2021_; 
v_reuseFailAlloc_2021_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2021_, 0, v_a_2015_);
v___x_2020_ = v_reuseFailAlloc_2021_;
goto v_reusejp_2019_;
}
v_reusejp_2019_:
{
return v___x_2020_;
}
}
}
}
else
{
lean_object* v_a_2023_; lean_object* v___x_2025_; uint8_t v_isShared_2026_; uint8_t v_isSharedCheck_2030_; 
lean_dec(v_a_1995_);
lean_dec_ref(v___y_1919_);
lean_del_object(v___x_1897_);
v_a_2023_ = lean_ctor_get(v___x_1997_, 0);
v_isSharedCheck_2030_ = !lean_is_exclusive(v___x_1997_);
if (v_isSharedCheck_2030_ == 0)
{
v___x_2025_ = v___x_1997_;
v_isShared_2026_ = v_isSharedCheck_2030_;
goto v_resetjp_2024_;
}
else
{
lean_inc(v_a_2023_);
lean_dec(v___x_1997_);
v___x_2025_ = lean_box(0);
v_isShared_2026_ = v_isSharedCheck_2030_;
goto v_resetjp_2024_;
}
v_resetjp_2024_:
{
lean_object* v___x_2028_; 
if (v_isShared_2026_ == 0)
{
v___x_2028_ = v___x_2025_;
goto v_reusejp_2027_;
}
else
{
lean_object* v_reuseFailAlloc_2029_; 
v_reuseFailAlloc_2029_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2029_, 0, v_a_2023_);
v___x_2028_ = v_reuseFailAlloc_2029_;
goto v_reusejp_2027_;
}
v_reusejp_2027_:
{
return v___x_2028_;
}
}
}
}
else
{
lean_object* v_a_2031_; lean_object* v___x_2033_; uint8_t v_isShared_2034_; uint8_t v_isSharedCheck_2038_; 
lean_dec_ref(v___y_1919_);
lean_dec_ref(v___y_1908_);
lean_del_object(v___x_1897_);
v_a_2031_ = lean_ctor_get(v___x_1994_, 0);
v_isSharedCheck_2038_ = !lean_is_exclusive(v___x_1994_);
if (v_isSharedCheck_2038_ == 0)
{
v___x_2033_ = v___x_1994_;
v_isShared_2034_ = v_isSharedCheck_2038_;
goto v_resetjp_2032_;
}
else
{
lean_inc(v_a_2031_);
lean_dec(v___x_1994_);
v___x_2033_ = lean_box(0);
v_isShared_2034_ = v_isSharedCheck_2038_;
goto v_resetjp_2032_;
}
v_resetjp_2032_:
{
lean_object* v___x_2036_; 
if (v_isShared_2034_ == 0)
{
v___x_2036_ = v___x_2033_;
goto v_reusejp_2035_;
}
else
{
lean_object* v_reuseFailAlloc_2037_; 
v_reuseFailAlloc_2037_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2037_, 0, v_a_2031_);
v___x_2036_ = v_reuseFailAlloc_2037_;
goto v_reusejp_2035_;
}
v_reusejp_2035_:
{
return v___x_2036_;
}
}
}
}
else
{
lean_object* v_a_2039_; lean_object* v___x_2041_; uint8_t v_isShared_2042_; uint8_t v_isSharedCheck_2046_; 
lean_dec_ref(v___y_1919_);
lean_dec_ref(v___y_1908_);
lean_del_object(v___x_1897_);
v_a_2039_ = lean_ctor_get(v___x_1992_, 0);
v_isSharedCheck_2046_ = !lean_is_exclusive(v___x_1992_);
if (v_isSharedCheck_2046_ == 0)
{
v___x_2041_ = v___x_1992_;
v_isShared_2042_ = v_isSharedCheck_2046_;
goto v_resetjp_2040_;
}
else
{
lean_inc(v_a_2039_);
lean_dec(v___x_1992_);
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
}
else
{
lean_object* v_a_2047_; lean_object* v___x_2049_; uint8_t v_isShared_2050_; uint8_t v_isSharedCheck_2054_; 
lean_dec_ref(v___x_1928_);
lean_dec(v_a_1922_);
lean_dec_ref(v___y_1919_);
lean_dec_ref(v___y_1908_);
lean_del_object(v___x_1897_);
v_a_2047_ = lean_ctor_get(v___x_1930_, 0);
v_isSharedCheck_2054_ = !lean_is_exclusive(v___x_1930_);
if (v_isSharedCheck_2054_ == 0)
{
v___x_2049_ = v___x_1930_;
v_isShared_2050_ = v_isSharedCheck_2054_;
goto v_resetjp_2048_;
}
else
{
lean_inc(v_a_2047_);
lean_dec(v___x_1930_);
v___x_2049_ = lean_box(0);
v_isShared_2050_ = v_isSharedCheck_2054_;
goto v_resetjp_2048_;
}
v_resetjp_2048_:
{
lean_object* v___x_2052_; 
if (v_isShared_2050_ == 0)
{
v___x_2052_ = v___x_2049_;
goto v_reusejp_2051_;
}
else
{
lean_object* v_reuseFailAlloc_2053_; 
v_reuseFailAlloc_2053_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2053_, 0, v_a_2047_);
v___x_2052_ = v_reuseFailAlloc_2053_;
goto v_reusejp_2051_;
}
v_reusejp_2051_:
{
return v___x_2052_;
}
}
}
}
else
{
lean_object* v___x_2055_; 
lean_dec_ref(v___y_1919_);
lean_dec_ref(v___y_1918_);
lean_dec(v___y_1916_);
lean_dec_ref(v___y_1908_);
lean_dec_ref(v_fType_1901_);
v___x_2055_ = l_Lean_Compiler_LCNF_CompilerM_codeBind(v___y_1914_, v_a_1922_, v___y_1913_, v___y_1915_, v___y_1911_, v___y_1912_, v___y_1920_);
if (lean_obj_tag(v___x_2055_) == 0)
{
lean_object* v_a_2056_; lean_object* v___x_2058_; uint8_t v_isShared_2059_; uint8_t v_isSharedCheck_2066_; 
v_a_2056_ = lean_ctor_get(v___x_2055_, 0);
v_isSharedCheck_2066_ = !lean_is_exclusive(v___x_2055_);
if (v_isSharedCheck_2066_ == 0)
{
v___x_2058_ = v___x_2055_;
v_isShared_2059_ = v_isSharedCheck_2066_;
goto v_resetjp_2057_;
}
else
{
lean_inc(v_a_2056_);
lean_dec(v___x_2055_);
v___x_2058_ = lean_box(0);
v_isShared_2059_ = v_isSharedCheck_2066_;
goto v_resetjp_2057_;
}
v_resetjp_2057_:
{
lean_object* v___x_2061_; 
if (v_isShared_1898_ == 0)
{
lean_ctor_set(v___x_1897_, 0, v_a_2056_);
v___x_2061_ = v___x_1897_;
goto v_reusejp_2060_;
}
else
{
lean_object* v_reuseFailAlloc_2065_; 
v_reuseFailAlloc_2065_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2065_, 0, v_a_2056_);
v___x_2061_ = v_reuseFailAlloc_2065_;
goto v_reusejp_2060_;
}
v_reusejp_2060_:
{
lean_object* v___x_2063_; 
if (v_isShared_2059_ == 0)
{
lean_ctor_set(v___x_2058_, 0, v___x_2061_);
v___x_2063_ = v___x_2058_;
goto v_reusejp_2062_;
}
else
{
lean_object* v_reuseFailAlloc_2064_; 
v_reuseFailAlloc_2064_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2064_, 0, v___x_2061_);
v___x_2063_ = v_reuseFailAlloc_2064_;
goto v_reusejp_2062_;
}
v_reusejp_2062_:
{
return v___x_2063_;
}
}
}
}
else
{
lean_object* v_a_2067_; lean_object* v___x_2069_; uint8_t v_isShared_2070_; uint8_t v_isSharedCheck_2074_; 
lean_del_object(v___x_1897_);
v_a_2067_ = lean_ctor_get(v___x_2055_, 0);
v_isSharedCheck_2074_ = !lean_is_exclusive(v___x_2055_);
if (v_isSharedCheck_2074_ == 0)
{
v___x_2069_ = v___x_2055_;
v_isShared_2070_ = v_isSharedCheck_2074_;
goto v_resetjp_2068_;
}
else
{
lean_inc(v_a_2067_);
lean_dec(v___x_2055_);
v___x_2069_ = lean_box(0);
v_isShared_2070_ = v_isSharedCheck_2074_;
goto v_resetjp_2068_;
}
v_resetjp_2068_:
{
lean_object* v___x_2072_; 
if (v_isShared_2070_ == 0)
{
v___x_2072_ = v___x_2069_;
goto v_reusejp_2071_;
}
else
{
lean_object* v_reuseFailAlloc_2073_; 
v_reuseFailAlloc_2073_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2073_, 0, v_a_2067_);
v___x_2072_ = v_reuseFailAlloc_2073_;
goto v_reusejp_2071_;
}
v_reusejp_2071_:
{
return v___x_2072_;
}
}
}
}
}
else
{
lean_object* v_a_2075_; lean_object* v___x_2077_; uint8_t v_isShared_2078_; uint8_t v_isSharedCheck_2082_; 
lean_dec(v_a_1922_);
lean_dec_ref(v___y_1919_);
lean_dec_ref(v___y_1918_);
lean_dec(v___y_1916_);
lean_dec_ref(v___y_1913_);
lean_dec_ref(v___y_1908_);
lean_dec_ref(v_fType_1901_);
lean_del_object(v___x_1897_);
v_a_2075_ = lean_ctor_get(v___x_1923_, 0);
v_isSharedCheck_2082_ = !lean_is_exclusive(v___x_1923_);
if (v_isSharedCheck_2082_ == 0)
{
v___x_2077_ = v___x_1923_;
v_isShared_2078_ = v_isSharedCheck_2082_;
goto v_resetjp_2076_;
}
else
{
lean_inc(v_a_2075_);
lean_dec(v___x_1923_);
v___x_2077_ = lean_box(0);
v_isShared_2078_ = v_isSharedCheck_2082_;
goto v_resetjp_2076_;
}
v_resetjp_2076_:
{
lean_object* v___x_2080_; 
if (v_isShared_2078_ == 0)
{
v___x_2080_ = v___x_2077_;
goto v_reusejp_2079_;
}
else
{
lean_object* v_reuseFailAlloc_2081_; 
v_reuseFailAlloc_2081_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2081_, 0, v_a_2075_);
v___x_2080_ = v_reuseFailAlloc_2081_;
goto v_reusejp_2079_;
}
v_reusejp_2079_:
{
return v___x_2080_;
}
}
}
}
else
{
lean_object* v_a_2083_; lean_object* v___x_2085_; uint8_t v_isShared_2086_; uint8_t v_isSharedCheck_2090_; 
lean_dec_ref(v___y_1919_);
lean_dec_ref(v___y_1918_);
lean_dec(v___y_1916_);
lean_dec_ref(v___y_1913_);
lean_dec_ref(v___y_1908_);
lean_dec_ref(v_fType_1901_);
lean_del_object(v___x_1897_);
v_a_2083_ = lean_ctor_get(v___x_1921_, 0);
v_isSharedCheck_2090_ = !lean_is_exclusive(v___x_1921_);
if (v_isSharedCheck_2090_ == 0)
{
v___x_2085_ = v___x_1921_;
v_isShared_2086_ = v_isSharedCheck_2090_;
goto v_resetjp_2084_;
}
else
{
lean_inc(v_a_2083_);
lean_dec(v___x_1921_);
v___x_2085_ = lean_box(0);
v_isShared_2086_ = v_isSharedCheck_2090_;
goto v_resetjp_2084_;
}
v_resetjp_2084_:
{
lean_object* v___x_2088_; 
if (v_isShared_2086_ == 0)
{
v___x_2088_ = v___x_2085_;
goto v_reusejp_2087_;
}
else
{
lean_object* v_reuseFailAlloc_2089_; 
v_reuseFailAlloc_2089_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2089_, 0, v_a_2083_);
v___x_2088_ = v_reuseFailAlloc_2089_;
goto v_reusejp_2087_;
}
v_reusejp_2087_:
{
return v___x_2088_;
}
}
}
}
v___jp_2091_:
{
if (v___x_1906_ == 0)
{
lean_object* v___x_2099_; lean_object* v___x_2100_; lean_object* v___x_2101_; lean_object* v___x_2102_; 
lean_inc_ref_n(v_args_1902_, 2);
lean_inc_ref(v_fType_1901_);
lean_inc_ref(v_value_1900_);
lean_inc_ref(v_params_1899_);
lean_dec(v_val_1895_);
v___x_2099_ = lean_unsigned_to_nat(0u);
lean_inc(v___x_1905_);
v___x_2100_ = l_Array_toSubarray___redArg(v_args_1902_, v___x_2099_, v___x_1905_);
lean_inc_ref(v___x_2100_);
v___x_2101_ = l_Subarray_copy___redArg(v___x_2100_);
v___x_2102_ = l_Lean_Compiler_LCNF_Simp_betaReduce(v_params_1899_, v_value_1900_, v___x_2101_, v___x_1906_, v___y_2092_, v___y_2093_, v___y_2094_, v___y_2095_, v___y_2096_, v___y_2097_, v___y_2098_);
lean_dec_ref(v_params_1899_);
if (lean_obj_tag(v___x_2102_) == 0)
{
lean_object* v_a_2103_; uint8_t v___x_2104_; lean_object* v___x_2105_; lean_object* v___f_2106_; lean_object* v___f_2107_; uint8_t v___x_2108_; 
v_a_2103_ = lean_ctor_get(v___x_2102_, 0);
lean_inc(v_a_2103_);
lean_dec_ref_known(v___x_2102_, 1);
v___x_2104_ = 0;
v___x_2105_ = lean_box(v___x_2104_);
lean_inc_ref(v_k_1881_);
lean_inc(v_fvarId_1877_);
lean_inc(v___x_1905_);
v___f_2106_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___lam__1___boxed), 16, 7);
lean_closure_set(v___f_2106_, 0, v___x_1905_);
lean_closure_set(v___f_2106_, 1, v___x_1904_);
lean_closure_set(v___f_2106_, 2, v_fvarId_1877_);
lean_closure_set(v___f_2106_, 3, v_k_1881_);
lean_closure_set(v___f_2106_, 4, v_args_1902_);
lean_closure_set(v___f_2106_, 5, v___x_2105_);
lean_closure_set(v___f_2106_, 6, v___x_2099_);
lean_inc_ref(v___y_2094_);
lean_inc_ref(v___y_2092_);
lean_inc_ref(v___f_2106_);
lean_inc(v___y_2093_);
v___f_2107_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___lam__2___boxed), 10, 4);
lean_closure_set(v___f_2107_, 0, v___y_2093_);
lean_closure_set(v___f_2107_, 1, v___f_2106_);
lean_closure_set(v___f_2107_, 2, v___y_2092_);
lean_closure_set(v___f_2107_, 3, v___y_2094_);
v___x_2108_ = l_Lean_Compiler_LCNF_Code_isReturnOf___redArg(v_k_1881_, v_fvarId_1877_);
lean_dec(v_fvarId_1877_);
lean_dec_ref(v_k_1881_);
if (v___x_2108_ == 0)
{
lean_dec(v___x_1905_);
v___y_1908_ = v___f_2106_;
v___y_1909_ = v___y_2094_;
v___y_1910_ = v___y_2093_;
v___y_1911_ = v___y_2096_;
v___y_1912_ = v___y_2097_;
v___y_1913_ = v___f_2107_;
v___y_1914_ = v___x_2104_;
v___y_1915_ = v___y_2095_;
v___y_1916_ = v___x_2099_;
v___y_1917_ = v_a_2103_;
v___y_1918_ = v___x_2100_;
v___y_1919_ = v___y_2092_;
v___y_1920_ = v___y_2098_;
goto v___jp_1907_;
}
else
{
uint8_t v___x_2109_; 
v___x_2109_ = lean_nat_dec_eq(v___x_1904_, v___x_1905_);
lean_dec(v___x_1905_);
if (v___x_2109_ == 0)
{
v___y_1908_ = v___f_2106_;
v___y_1909_ = v___y_2094_;
v___y_1910_ = v___y_2093_;
v___y_1911_ = v___y_2096_;
v___y_1912_ = v___y_2097_;
v___y_1913_ = v___f_2107_;
v___y_1914_ = v___x_2104_;
v___y_1915_ = v___y_2095_;
v___y_1916_ = v___x_2099_;
v___y_1917_ = v_a_2103_;
v___y_1918_ = v___x_2100_;
v___y_1919_ = v___y_2092_;
v___y_1920_ = v___y_2098_;
goto v___jp_1907_;
}
else
{
lean_object* v___x_2110_; 
lean_dec_ref(v___f_2107_);
lean_dec_ref(v___f_2106_);
lean_dec_ref(v___x_2100_);
lean_dec_ref(v_fType_1901_);
lean_del_object(v___x_1897_);
v___x_2110_ = l_Lean_Compiler_LCNF_Simp_markSimplified___redArg(v___y_2093_);
if (lean_obj_tag(v___x_2110_) == 0)
{
lean_object* v___x_2111_; 
lean_dec_ref_known(v___x_2110_, 1);
lean_inc_ref(v___y_2097_);
v___x_2111_ = l_Lean_Compiler_LCNF_Simp_simp(v_a_2103_, v___y_2092_, v___y_2093_, v___y_2094_, v___y_2095_, v___y_2096_, v___y_2097_, v___y_2098_);
lean_dec_ref(v___y_2092_);
if (lean_obj_tag(v___x_2111_) == 0)
{
lean_object* v_a_2112_; lean_object* v___x_2114_; uint8_t v_isShared_2115_; uint8_t v_isSharedCheck_2120_; 
v_a_2112_ = lean_ctor_get(v___x_2111_, 0);
v_isSharedCheck_2120_ = !lean_is_exclusive(v___x_2111_);
if (v_isSharedCheck_2120_ == 0)
{
v___x_2114_ = v___x_2111_;
v_isShared_2115_ = v_isSharedCheck_2120_;
goto v_resetjp_2113_;
}
else
{
lean_inc(v_a_2112_);
lean_dec(v___x_2111_);
v___x_2114_ = lean_box(0);
v_isShared_2115_ = v_isSharedCheck_2120_;
goto v_resetjp_2113_;
}
v_resetjp_2113_:
{
lean_object* v___x_2116_; lean_object* v___x_2118_; 
v___x_2116_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2116_, 0, v_a_2112_);
if (v_isShared_2115_ == 0)
{
lean_ctor_set(v___x_2114_, 0, v___x_2116_);
v___x_2118_ = v___x_2114_;
goto v_reusejp_2117_;
}
else
{
lean_object* v_reuseFailAlloc_2119_; 
v_reuseFailAlloc_2119_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2119_, 0, v___x_2116_);
v___x_2118_ = v_reuseFailAlloc_2119_;
goto v_reusejp_2117_;
}
v_reusejp_2117_:
{
return v___x_2118_;
}
}
}
else
{
lean_object* v_a_2121_; lean_object* v___x_2123_; uint8_t v_isShared_2124_; uint8_t v_isSharedCheck_2128_; 
v_a_2121_ = lean_ctor_get(v___x_2111_, 0);
v_isSharedCheck_2128_ = !lean_is_exclusive(v___x_2111_);
if (v_isSharedCheck_2128_ == 0)
{
v___x_2123_ = v___x_2111_;
v_isShared_2124_ = v_isSharedCheck_2128_;
goto v_resetjp_2122_;
}
else
{
lean_inc(v_a_2121_);
lean_dec(v___x_2111_);
v___x_2123_ = lean_box(0);
v_isShared_2124_ = v_isSharedCheck_2128_;
goto v_resetjp_2122_;
}
v_resetjp_2122_:
{
lean_object* v___x_2126_; 
if (v_isShared_2124_ == 0)
{
v___x_2126_ = v___x_2123_;
goto v_reusejp_2125_;
}
else
{
lean_object* v_reuseFailAlloc_2127_; 
v_reuseFailAlloc_2127_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2127_, 0, v_a_2121_);
v___x_2126_ = v_reuseFailAlloc_2127_;
goto v_reusejp_2125_;
}
v_reusejp_2125_:
{
return v___x_2126_;
}
}
}
}
else
{
lean_object* v_a_2129_; lean_object* v___x_2131_; uint8_t v_isShared_2132_; uint8_t v_isSharedCheck_2136_; 
lean_dec(v_a_2103_);
lean_dec_ref(v___y_2092_);
v_a_2129_ = lean_ctor_get(v___x_2110_, 0);
v_isSharedCheck_2136_ = !lean_is_exclusive(v___x_2110_);
if (v_isSharedCheck_2136_ == 0)
{
v___x_2131_ = v___x_2110_;
v_isShared_2132_ = v_isSharedCheck_2136_;
goto v_resetjp_2130_;
}
else
{
lean_inc(v_a_2129_);
lean_dec(v___x_2110_);
v___x_2131_ = lean_box(0);
v_isShared_2132_ = v_isSharedCheck_2136_;
goto v_resetjp_2130_;
}
v_resetjp_2130_:
{
lean_object* v___x_2134_; 
if (v_isShared_2132_ == 0)
{
v___x_2134_ = v___x_2131_;
goto v_reusejp_2133_;
}
else
{
lean_object* v_reuseFailAlloc_2135_; 
v_reuseFailAlloc_2135_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2135_, 0, v_a_2129_);
v___x_2134_ = v_reuseFailAlloc_2135_;
goto v_reusejp_2133_;
}
v_reusejp_2133_:
{
return v___x_2134_;
}
}
}
}
}
}
else
{
lean_object* v_a_2137_; lean_object* v___x_2139_; uint8_t v_isShared_2140_; uint8_t v_isSharedCheck_2144_; 
lean_dec_ref(v___x_2100_);
lean_dec_ref(v___y_2092_);
lean_dec(v___x_1905_);
lean_dec_ref(v_args_1902_);
lean_dec_ref(v_fType_1901_);
lean_del_object(v___x_1897_);
lean_dec_ref(v_k_1881_);
lean_dec(v_fvarId_1877_);
v_a_2137_ = lean_ctor_get(v___x_2102_, 0);
v_isSharedCheck_2144_ = !lean_is_exclusive(v___x_2102_);
if (v_isSharedCheck_2144_ == 0)
{
v___x_2139_ = v___x_2102_;
v_isShared_2140_ = v_isSharedCheck_2144_;
goto v_resetjp_2138_;
}
else
{
lean_inc(v_a_2137_);
lean_dec(v___x_2102_);
v___x_2139_ = lean_box(0);
v_isShared_2140_ = v_isSharedCheck_2144_;
goto v_resetjp_2138_;
}
v_resetjp_2138_:
{
lean_object* v___x_2142_; 
if (v_isShared_2140_ == 0)
{
v___x_2142_ = v___x_2139_;
goto v_reusejp_2141_;
}
else
{
lean_object* v_reuseFailAlloc_2143_; 
v_reuseFailAlloc_2143_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2143_, 0, v_a_2137_);
v___x_2142_ = v_reuseFailAlloc_2143_;
goto v_reusejp_2141_;
}
v_reusejp_2141_:
{
return v___x_2142_;
}
}
}
}
else
{
lean_object* v___x_2145_; 
lean_dec(v___x_1905_);
lean_del_object(v___x_1897_);
v___x_2145_ = l_Lean_Compiler_LCNF_Simp_specializePartialApp(v_val_1895_, v___y_2092_, v___y_2093_, v___y_2094_, v___y_2095_, v___y_2096_, v___y_2097_, v___y_2098_);
if (lean_obj_tag(v___x_2145_) == 0)
{
lean_object* v_a_2146_; lean_object* v_fvarId_2147_; lean_object* v___x_2148_; 
v_a_2146_ = lean_ctor_get(v___x_2145_, 0);
lean_inc(v_a_2146_);
lean_dec_ref_known(v___x_2145_, 1);
v_fvarId_2147_ = lean_ctor_get(v_a_2146_, 0);
lean_inc(v_fvarId_2147_);
v___x_2148_ = l_Lean_Compiler_LCNF_Simp_addFVarSubst___redArg(v_fvarId_1877_, v_fvarId_2147_, v___y_2093_, v___y_2095_, v___y_2096_, v___y_2097_, v___y_2098_);
if (lean_obj_tag(v___x_2148_) == 0)
{
lean_object* v___x_2149_; 
lean_dec_ref_known(v___x_2148_, 1);
v___x_2149_ = l_Lean_Compiler_LCNF_Simp_markSimplified___redArg(v___y_2093_);
if (lean_obj_tag(v___x_2149_) == 0)
{
lean_object* v___x_2150_; lean_object* v___x_2151_; 
lean_dec_ref_known(v___x_2149_, 1);
v___x_2150_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2150_, 0, v_a_2146_);
lean_ctor_set(v___x_2150_, 1, v_k_1881_);
lean_inc_ref(v___y_2097_);
v___x_2151_ = l_Lean_Compiler_LCNF_Simp_simp(v___x_2150_, v___y_2092_, v___y_2093_, v___y_2094_, v___y_2095_, v___y_2096_, v___y_2097_, v___y_2098_);
lean_dec_ref(v___y_2092_);
if (lean_obj_tag(v___x_2151_) == 0)
{
lean_object* v_a_2152_; lean_object* v___x_2154_; uint8_t v_isShared_2155_; uint8_t v_isSharedCheck_2160_; 
v_a_2152_ = lean_ctor_get(v___x_2151_, 0);
v_isSharedCheck_2160_ = !lean_is_exclusive(v___x_2151_);
if (v_isSharedCheck_2160_ == 0)
{
v___x_2154_ = v___x_2151_;
v_isShared_2155_ = v_isSharedCheck_2160_;
goto v_resetjp_2153_;
}
else
{
lean_inc(v_a_2152_);
lean_dec(v___x_2151_);
v___x_2154_ = lean_box(0);
v_isShared_2155_ = v_isSharedCheck_2160_;
goto v_resetjp_2153_;
}
v_resetjp_2153_:
{
lean_object* v___x_2156_; lean_object* v___x_2158_; 
v___x_2156_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2156_, 0, v_a_2152_);
if (v_isShared_2155_ == 0)
{
lean_ctor_set(v___x_2154_, 0, v___x_2156_);
v___x_2158_ = v___x_2154_;
goto v_reusejp_2157_;
}
else
{
lean_object* v_reuseFailAlloc_2159_; 
v_reuseFailAlloc_2159_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2159_, 0, v___x_2156_);
v___x_2158_ = v_reuseFailAlloc_2159_;
goto v_reusejp_2157_;
}
v_reusejp_2157_:
{
return v___x_2158_;
}
}
}
else
{
lean_object* v_a_2161_; lean_object* v___x_2163_; uint8_t v_isShared_2164_; uint8_t v_isSharedCheck_2168_; 
v_a_2161_ = lean_ctor_get(v___x_2151_, 0);
v_isSharedCheck_2168_ = !lean_is_exclusive(v___x_2151_);
if (v_isSharedCheck_2168_ == 0)
{
v___x_2163_ = v___x_2151_;
v_isShared_2164_ = v_isSharedCheck_2168_;
goto v_resetjp_2162_;
}
else
{
lean_inc(v_a_2161_);
lean_dec(v___x_2151_);
v___x_2163_ = lean_box(0);
v_isShared_2164_ = v_isSharedCheck_2168_;
goto v_resetjp_2162_;
}
v_resetjp_2162_:
{
lean_object* v___x_2166_; 
if (v_isShared_2164_ == 0)
{
v___x_2166_ = v___x_2163_;
goto v_reusejp_2165_;
}
else
{
lean_object* v_reuseFailAlloc_2167_; 
v_reuseFailAlloc_2167_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2167_, 0, v_a_2161_);
v___x_2166_ = v_reuseFailAlloc_2167_;
goto v_reusejp_2165_;
}
v_reusejp_2165_:
{
return v___x_2166_;
}
}
}
}
else
{
lean_object* v_a_2169_; lean_object* v___x_2171_; uint8_t v_isShared_2172_; uint8_t v_isSharedCheck_2176_; 
lean_dec(v_a_2146_);
lean_dec_ref(v___y_2092_);
lean_dec_ref(v_k_1881_);
v_a_2169_ = lean_ctor_get(v___x_2149_, 0);
v_isSharedCheck_2176_ = !lean_is_exclusive(v___x_2149_);
if (v_isSharedCheck_2176_ == 0)
{
v___x_2171_ = v___x_2149_;
v_isShared_2172_ = v_isSharedCheck_2176_;
goto v_resetjp_2170_;
}
else
{
lean_inc(v_a_2169_);
lean_dec(v___x_2149_);
v___x_2171_ = lean_box(0);
v_isShared_2172_ = v_isSharedCheck_2176_;
goto v_resetjp_2170_;
}
v_resetjp_2170_:
{
lean_object* v___x_2174_; 
if (v_isShared_2172_ == 0)
{
v___x_2174_ = v___x_2171_;
goto v_reusejp_2173_;
}
else
{
lean_object* v_reuseFailAlloc_2175_; 
v_reuseFailAlloc_2175_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2175_, 0, v_a_2169_);
v___x_2174_ = v_reuseFailAlloc_2175_;
goto v_reusejp_2173_;
}
v_reusejp_2173_:
{
return v___x_2174_;
}
}
}
}
else
{
lean_object* v_a_2177_; lean_object* v___x_2179_; uint8_t v_isShared_2180_; uint8_t v_isSharedCheck_2184_; 
lean_dec(v_a_2146_);
lean_dec_ref(v___y_2092_);
lean_dec_ref(v_k_1881_);
v_a_2177_ = lean_ctor_get(v___x_2148_, 0);
v_isSharedCheck_2184_ = !lean_is_exclusive(v___x_2148_);
if (v_isSharedCheck_2184_ == 0)
{
v___x_2179_ = v___x_2148_;
v_isShared_2180_ = v_isSharedCheck_2184_;
goto v_resetjp_2178_;
}
else
{
lean_inc(v_a_2177_);
lean_dec(v___x_2148_);
v___x_2179_ = lean_box(0);
v_isShared_2180_ = v_isSharedCheck_2184_;
goto v_resetjp_2178_;
}
v_resetjp_2178_:
{
lean_object* v___x_2182_; 
if (v_isShared_2180_ == 0)
{
v___x_2182_ = v___x_2179_;
goto v_reusejp_2181_;
}
else
{
lean_object* v_reuseFailAlloc_2183_; 
v_reuseFailAlloc_2183_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2183_, 0, v_a_2177_);
v___x_2182_ = v_reuseFailAlloc_2183_;
goto v_reusejp_2181_;
}
v_reusejp_2181_:
{
return v___x_2182_;
}
}
}
}
else
{
lean_object* v_a_2185_; lean_object* v___x_2187_; uint8_t v_isShared_2188_; uint8_t v_isSharedCheck_2192_; 
lean_dec_ref(v___y_2092_);
lean_dec_ref(v_k_1881_);
lean_dec(v_fvarId_1877_);
v_a_2185_ = lean_ctor_get(v___x_2145_, 0);
v_isSharedCheck_2192_ = !lean_is_exclusive(v___x_2145_);
if (v_isSharedCheck_2192_ == 0)
{
v___x_2187_ = v___x_2145_;
v_isShared_2188_ = v_isSharedCheck_2192_;
goto v_resetjp_2186_;
}
else
{
lean_inc(v_a_2185_);
lean_dec(v___x_2145_);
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
}
}
}
else
{
lean_object* v___x_2212_; lean_object* v___x_2214_; 
lean_dec(v_a_1891_);
lean_dec_ref(v_k_1881_);
lean_dec(v_value_1880_);
lean_dec(v_fvarId_1877_);
v___x_2212_ = lean_box(0);
if (v_isShared_1894_ == 0)
{
lean_ctor_set(v___x_1893_, 0, v___x_2212_);
v___x_2214_ = v___x_1893_;
goto v_reusejp_2213_;
}
else
{
lean_object* v_reuseFailAlloc_2215_; 
v_reuseFailAlloc_2215_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2215_, 0, v___x_2212_);
v___x_2214_ = v_reuseFailAlloc_2215_;
goto v_reusejp_2213_;
}
v_reusejp_2213_:
{
return v___x_2214_;
}
}
}
}
else
{
lean_object* v_a_2217_; lean_object* v___x_2219_; uint8_t v_isShared_2220_; uint8_t v_isSharedCheck_2224_; 
lean_dec_ref(v_k_1881_);
lean_dec(v_value_1880_);
lean_dec(v_fvarId_1877_);
v_a_2217_ = lean_ctor_get(v___x_1890_, 0);
v_isSharedCheck_2224_ = !lean_is_exclusive(v___x_1890_);
if (v_isSharedCheck_2224_ == 0)
{
v___x_2219_ = v___x_1890_;
v_isShared_2220_ = v_isSharedCheck_2224_;
goto v_resetjp_2218_;
}
else
{
lean_inc(v_a_2217_);
lean_dec(v___x_1890_);
v___x_2219_ = lean_box(0);
v_isShared_2220_ = v_isSharedCheck_2224_;
goto v_resetjp_2218_;
}
v_resetjp_2218_:
{
lean_object* v___x_2222_; 
if (v_isShared_2220_ == 0)
{
v___x_2222_ = v___x_2219_;
goto v_reusejp_2221_;
}
else
{
lean_object* v_reuseFailAlloc_2223_; 
v_reuseFailAlloc_2223_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2223_, 0, v_a_2217_);
v___x_2222_ = v_reuseFailAlloc_2223_;
goto v_reusejp_2221_;
}
v_reusejp_2221_:
{
return v___x_2222_;
}
}
}
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f___closed__0(void){
_start:
{
lean_object* v___x_2225_; 
v___x_2225_ = l_Lean_Compiler_LCNF_instInhabitedParam_default___redArg();
return v___x_2225_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f(lean_object* v_cases_2226_, lean_object* v_a_2227_, lean_object* v_a_2228_, lean_object* v_a_2229_, lean_object* v_a_2230_, lean_object* v_a_2231_, lean_object* v_a_2232_, lean_object* v_a_2233_){
_start:
{
lean_object* v_typeName_2235_; lean_object* v_discr_2236_; uint8_t v___x_2240_; uint8_t v___x_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; lean_object* v_subst_2244_; lean_object* v___x_2245_; 
v_typeName_2235_ = lean_ctor_get(v_cases_2226_, 0);
v_discr_2236_ = lean_ctor_get(v_cases_2226_, 2);
v___x_2240_ = 0;
v___x_2241_ = 0;
v___x_2242_ = lean_obj_once(&l_Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f___closed__0, &l_Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f___closed__0_once, _init_l_Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f___closed__0);
v___x_2243_ = lean_st_ref_get(v_a_2228_);
v_subst_2244_ = lean_ctor_get(v___x_2243_, 0);
lean_inc_ref(v_subst_2244_);
lean_dec(v___x_2243_);
lean_inc(v_discr_2236_);
v___x_2245_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_subst_2244_, v_discr_2236_, v___x_2241_);
lean_dec_ref(v_subst_2244_);
if (lean_obj_tag(v___x_2245_) == 0)
{
lean_object* v_fvarId_2246_; lean_object* v___x_2247_; 
v_fvarId_2246_ = lean_ctor_get(v___x_2245_, 0);
lean_inc(v_fvarId_2246_);
lean_dec_ref_known(v___x_2245_, 1);
v___x_2247_ = l_Lean_Compiler_LCNF_Simp_findCtor_x3f___redArg(v_fvarId_2246_, v_a_2229_, v_a_2231_, v_a_2233_);
lean_dec(v_fvarId_2246_);
if (lean_obj_tag(v___x_2247_) == 0)
{
lean_object* v_a_2248_; lean_object* v___x_2250_; uint8_t v_isShared_2251_; uint8_t v_isSharedCheck_2476_; 
v_a_2248_ = lean_ctor_get(v___x_2247_, 0);
v_isSharedCheck_2476_ = !lean_is_exclusive(v___x_2247_);
if (v_isSharedCheck_2476_ == 0)
{
v___x_2250_ = v___x_2247_;
v_isShared_2251_ = v_isSharedCheck_2476_;
goto v_resetjp_2249_;
}
else
{
lean_inc(v_a_2248_);
lean_dec(v___x_2247_);
v___x_2250_ = lean_box(0);
v_isShared_2251_ = v_isSharedCheck_2476_;
goto v_resetjp_2249_;
}
v_resetjp_2249_:
{
if (lean_obj_tag(v_a_2248_) == 1)
{
lean_object* v_val_2252_; lean_object* v___x_2254_; uint8_t v_isShared_2255_; uint8_t v_isSharedCheck_2471_; 
v_val_2252_ = lean_ctor_get(v_a_2248_, 0);
v_isSharedCheck_2471_ = !lean_is_exclusive(v_a_2248_);
if (v_isSharedCheck_2471_ == 0)
{
v___x_2254_ = v_a_2248_;
v_isShared_2255_ = v_isSharedCheck_2471_;
goto v_resetjp_2253_;
}
else
{
lean_inc(v_val_2252_);
lean_dec(v_a_2248_);
v___x_2254_ = lean_box(0);
v_isShared_2255_ = v_isSharedCheck_2471_;
goto v_resetjp_2253_;
}
v_resetjp_2253_:
{
lean_object* v___x_2256_; lean_object* v_env_2257_; lean_object* v___x_2258_; lean_object* v___x_2259_; 
v___x_2256_ = lean_st_ref_get(v_a_2233_);
v_env_2257_ = lean_ctor_get(v___x_2256_, 0);
lean_inc_ref(v_env_2257_);
lean_dec(v___x_2256_);
v___x_2258_ = l_Lean_Compiler_LCNF_Simp_CtorInfo_getName(v_val_2252_);
lean_inc(v___x_2258_);
v___x_2259_ = l_Lean_Environment_find_x3f(v_env_2257_, v___x_2258_, v___x_2241_);
if (lean_obj_tag(v___x_2259_) == 1)
{
lean_object* v_val_2260_; lean_object* v___x_2262_; uint8_t v_isShared_2263_; uint8_t v_isSharedCheck_2470_; 
v_val_2260_ = lean_ctor_get(v___x_2259_, 0);
v_isSharedCheck_2470_ = !lean_is_exclusive(v___x_2259_);
if (v_isSharedCheck_2470_ == 0)
{
v___x_2262_ = v___x_2259_;
v_isShared_2263_ = v_isSharedCheck_2470_;
goto v_resetjp_2261_;
}
else
{
lean_inc(v_val_2260_);
lean_dec(v___x_2259_);
v___x_2262_ = lean_box(0);
v_isShared_2263_ = v_isSharedCheck_2470_;
goto v_resetjp_2261_;
}
v_resetjp_2261_:
{
if (lean_obj_tag(v_val_2260_) == 6)
{
lean_object* v_val_2264_; lean_object* v___x_2266_; uint8_t v_isShared_2267_; uint8_t v_isSharedCheck_2469_; 
v_val_2264_ = lean_ctor_get(v_val_2260_, 0);
v_isSharedCheck_2469_ = !lean_is_exclusive(v_val_2260_);
if (v_isSharedCheck_2469_ == 0)
{
v___x_2266_ = v_val_2260_;
v_isShared_2267_ = v_isSharedCheck_2469_;
goto v_resetjp_2265_;
}
else
{
lean_inc(v_val_2264_);
lean_dec(v_val_2260_);
v___x_2266_ = lean_box(0);
v_isShared_2267_ = v_isSharedCheck_2469_;
goto v_resetjp_2265_;
}
v_resetjp_2265_:
{
lean_object* v_induct_2268_; uint8_t v___x_2269_; 
v_induct_2268_ = lean_ctor_get(v_val_2264_, 1);
lean_inc(v_induct_2268_);
lean_dec_ref(v_val_2264_);
v___x_2269_ = lean_name_eq(v_typeName_2235_, v_induct_2268_);
lean_dec(v_induct_2268_);
if (v___x_2269_ == 0)
{
lean_object* v___x_2270_; lean_object* v___x_2272_; 
lean_del_object(v___x_2266_);
lean_del_object(v___x_2262_);
lean_dec(v___x_2258_);
lean_del_object(v___x_2254_);
lean_dec(v_val_2252_);
lean_dec_ref(v_cases_2226_);
v___x_2270_ = lean_box(0);
if (v_isShared_2251_ == 0)
{
lean_ctor_set(v___x_2250_, 0, v___x_2270_);
v___x_2272_ = v___x_2250_;
goto v_reusejp_2271_;
}
else
{
lean_object* v_reuseFailAlloc_2273_; 
v_reuseFailAlloc_2273_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2273_, 0, v___x_2270_);
v___x_2272_ = v_reuseFailAlloc_2273_;
goto v_reusejp_2271_;
}
v_reusejp_2271_:
{
return v___x_2272_;
}
}
else
{
lean_object* v___x_2274_; lean_object* v_fst_2275_; lean_object* v_snd_2276_; lean_object* v___x_2278_; uint8_t v_isShared_2279_; uint8_t v_isSharedCheck_2468_; 
lean_del_object(v___x_2250_);
v___x_2274_ = l_Lean_Compiler_LCNF_Cases_extractAlt_x21(v___x_2240_, v_cases_2226_, v___x_2258_);
v_fst_2275_ = lean_ctor_get(v___x_2274_, 0);
v_snd_2276_ = lean_ctor_get(v___x_2274_, 1);
v_isSharedCheck_2468_ = !lean_is_exclusive(v___x_2274_);
if (v_isSharedCheck_2468_ == 0)
{
v___x_2278_ = v___x_2274_;
v_isShared_2279_ = v_isSharedCheck_2468_;
goto v_resetjp_2277_;
}
else
{
lean_inc(v_snd_2276_);
lean_inc(v_fst_2275_);
lean_dec(v___x_2274_);
v___x_2278_ = lean_box(0);
v_isShared_2279_ = v_isSharedCheck_2468_;
goto v_resetjp_2277_;
}
v_resetjp_2277_:
{
lean_object* v___x_2281_; 
if (v_isShared_2267_ == 0)
{
lean_ctor_set_tag(v___x_2266_, 4);
lean_ctor_set(v___x_2266_, 0, v_snd_2276_);
v___x_2281_ = v___x_2266_;
goto v_reusejp_2280_;
}
else
{
lean_object* v_reuseFailAlloc_2467_; 
v_reuseFailAlloc_2467_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2467_, 0, v_snd_2276_);
v___x_2281_ = v_reuseFailAlloc_2467_;
goto v_reusejp_2280_;
}
v_reusejp_2280_:
{
lean_object* v___x_2282_; 
v___x_2282_ = l_Lean_Compiler_LCNF_eraseCode___redArg(v___x_2240_, v___x_2281_, v_a_2231_);
lean_dec_ref(v___x_2281_);
if (lean_obj_tag(v___x_2282_) == 0)
{
lean_object* v___x_2283_; 
lean_dec_ref_known(v___x_2282_, 1);
v___x_2283_ = l_Lean_Compiler_LCNF_Simp_markSimplified___redArg(v_a_2228_);
if (lean_obj_tag(v___x_2283_) == 0)
{
lean_dec_ref_known(v___x_2283_, 1);
if (lean_obj_tag(v_fst_2275_) == 0)
{
if (lean_obj_tag(v_val_2252_) == 0)
{
lean_object* v_val_2284_; lean_object* v_params_2285_; lean_object* v_code_2286_; lean_object* v_args_2287_; lean_object* v_numParams_2288_; lean_object* v_lower_2290_; lean_object* v_upper_2291_; lean_object* v___x_2334_; lean_object* v___x_2335_; uint8_t v___x_2336_; 
lean_del_object(v___x_2278_);
lean_del_object(v___x_2254_);
v_val_2284_ = lean_ctor_get(v_val_2252_, 0);
lean_inc_ref(v_val_2284_);
v_params_2285_ = lean_ctor_get(v_fst_2275_, 1);
lean_inc_ref(v_params_2285_);
v_code_2286_ = lean_ctor_get(v_fst_2275_, 2);
lean_inc_ref(v_code_2286_);
lean_dec_ref_known(v_fst_2275_, 3);
v_args_2287_ = lean_ctor_get(v_val_2252_, 1);
lean_inc_ref(v_args_2287_);
lean_dec_ref_known(v_val_2252_, 2);
v_numParams_2288_ = lean_ctor_get(v_val_2284_, 3);
lean_inc(v_numParams_2288_);
lean_dec_ref(v_val_2284_);
v___x_2334_ = lean_unsigned_to_nat(0u);
v___x_2335_ = lean_array_get_size(v_args_2287_);
v___x_2336_ = lean_nat_dec_le(v_numParams_2288_, v___x_2334_);
if (v___x_2336_ == 0)
{
v_lower_2290_ = v_numParams_2288_;
v_upper_2291_ = v___x_2335_;
goto v___jp_2289_;
}
else
{
lean_dec(v_numParams_2288_);
v_lower_2290_ = v___x_2334_;
v_upper_2291_ = v___x_2335_;
goto v___jp_2289_;
}
v___jp_2289_:
{
lean_object* v___x_2292_; size_t v_sz_2293_; size_t v___x_2294_; lean_object* v___x_2295_; 
v___x_2292_ = l_Array_toSubarray___redArg(v_args_2287_, v_lower_2290_, v_upper_2291_);
v_sz_2293_ = lean_array_size(v_params_2285_);
v___x_2294_ = ((size_t)0ULL);
v___x_2295_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f_spec__15___redArg(v_params_2285_, v_sz_2293_, v___x_2294_, v___x_2292_, v_a_2228_);
if (lean_obj_tag(v___x_2295_) == 0)
{
lean_object* v___x_2296_; 
lean_dec_ref_known(v___x_2295_, 1);
lean_inc_ref(v_a_2232_);
v___x_2296_ = l_Lean_Compiler_LCNF_Simp_simp(v_code_2286_, v_a_2227_, v_a_2228_, v_a_2229_, v_a_2230_, v_a_2231_, v_a_2232_, v_a_2233_);
if (lean_obj_tag(v___x_2296_) == 0)
{
lean_object* v_a_2297_; lean_object* v___x_2298_; 
v_a_2297_ = lean_ctor_get(v___x_2296_, 0);
lean_inc(v_a_2297_);
lean_dec_ref_known(v___x_2296_, 1);
v___x_2298_ = l_Lean_Compiler_LCNF_eraseParams___redArg(v___x_2240_, v_params_2285_, v_a_2231_);
lean_dec_ref(v_params_2285_);
if (lean_obj_tag(v___x_2298_) == 0)
{
lean_object* v___x_2300_; uint8_t v_isShared_2301_; uint8_t v_isSharedCheck_2308_; 
v_isSharedCheck_2308_ = !lean_is_exclusive(v___x_2298_);
if (v_isSharedCheck_2308_ == 0)
{
lean_object* v_unused_2309_; 
v_unused_2309_ = lean_ctor_get(v___x_2298_, 0);
lean_dec(v_unused_2309_);
v___x_2300_ = v___x_2298_;
v_isShared_2301_ = v_isSharedCheck_2308_;
goto v_resetjp_2299_;
}
else
{
lean_dec(v___x_2298_);
v___x_2300_ = lean_box(0);
v_isShared_2301_ = v_isSharedCheck_2308_;
goto v_resetjp_2299_;
}
v_resetjp_2299_:
{
lean_object* v___x_2303_; 
if (v_isShared_2263_ == 0)
{
lean_ctor_set(v___x_2262_, 0, v_a_2297_);
v___x_2303_ = v___x_2262_;
goto v_reusejp_2302_;
}
else
{
lean_object* v_reuseFailAlloc_2307_; 
v_reuseFailAlloc_2307_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2307_, 0, v_a_2297_);
v___x_2303_ = v_reuseFailAlloc_2307_;
goto v_reusejp_2302_;
}
v_reusejp_2302_:
{
lean_object* v___x_2305_; 
if (v_isShared_2301_ == 0)
{
lean_ctor_set(v___x_2300_, 0, v___x_2303_);
v___x_2305_ = v___x_2300_;
goto v_reusejp_2304_;
}
else
{
lean_object* v_reuseFailAlloc_2306_; 
v_reuseFailAlloc_2306_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2306_, 0, v___x_2303_);
v___x_2305_ = v_reuseFailAlloc_2306_;
goto v_reusejp_2304_;
}
v_reusejp_2304_:
{
return v___x_2305_;
}
}
}
}
else
{
lean_object* v_a_2310_; lean_object* v___x_2312_; uint8_t v_isShared_2313_; uint8_t v_isSharedCheck_2317_; 
lean_dec(v_a_2297_);
lean_del_object(v___x_2262_);
v_a_2310_ = lean_ctor_get(v___x_2298_, 0);
v_isSharedCheck_2317_ = !lean_is_exclusive(v___x_2298_);
if (v_isSharedCheck_2317_ == 0)
{
v___x_2312_ = v___x_2298_;
v_isShared_2313_ = v_isSharedCheck_2317_;
goto v_resetjp_2311_;
}
else
{
lean_inc(v_a_2310_);
lean_dec(v___x_2298_);
v___x_2312_ = lean_box(0);
v_isShared_2313_ = v_isSharedCheck_2317_;
goto v_resetjp_2311_;
}
v_resetjp_2311_:
{
lean_object* v___x_2315_; 
if (v_isShared_2313_ == 0)
{
v___x_2315_ = v___x_2312_;
goto v_reusejp_2314_;
}
else
{
lean_object* v_reuseFailAlloc_2316_; 
v_reuseFailAlloc_2316_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2316_, 0, v_a_2310_);
v___x_2315_ = v_reuseFailAlloc_2316_;
goto v_reusejp_2314_;
}
v_reusejp_2314_:
{
return v___x_2315_;
}
}
}
}
else
{
lean_object* v_a_2318_; lean_object* v___x_2320_; uint8_t v_isShared_2321_; uint8_t v_isSharedCheck_2325_; 
lean_dec_ref(v_params_2285_);
lean_del_object(v___x_2262_);
v_a_2318_ = lean_ctor_get(v___x_2296_, 0);
v_isSharedCheck_2325_ = !lean_is_exclusive(v___x_2296_);
if (v_isSharedCheck_2325_ == 0)
{
v___x_2320_ = v___x_2296_;
v_isShared_2321_ = v_isSharedCheck_2325_;
goto v_resetjp_2319_;
}
else
{
lean_inc(v_a_2318_);
lean_dec(v___x_2296_);
v___x_2320_ = lean_box(0);
v_isShared_2321_ = v_isSharedCheck_2325_;
goto v_resetjp_2319_;
}
v_resetjp_2319_:
{
lean_object* v___x_2323_; 
if (v_isShared_2321_ == 0)
{
v___x_2323_ = v___x_2320_;
goto v_reusejp_2322_;
}
else
{
lean_object* v_reuseFailAlloc_2324_; 
v_reuseFailAlloc_2324_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2324_, 0, v_a_2318_);
v___x_2323_ = v_reuseFailAlloc_2324_;
goto v_reusejp_2322_;
}
v_reusejp_2322_:
{
return v___x_2323_;
}
}
}
}
else
{
lean_object* v_a_2326_; lean_object* v___x_2328_; uint8_t v_isShared_2329_; uint8_t v_isSharedCheck_2333_; 
lean_dec_ref(v_code_2286_);
lean_dec_ref(v_params_2285_);
lean_del_object(v___x_2262_);
v_a_2326_ = lean_ctor_get(v___x_2295_, 0);
v_isSharedCheck_2333_ = !lean_is_exclusive(v___x_2295_);
if (v_isSharedCheck_2333_ == 0)
{
v___x_2328_ = v___x_2295_;
v_isShared_2329_ = v_isSharedCheck_2333_;
goto v_resetjp_2327_;
}
else
{
lean_inc(v_a_2326_);
lean_dec(v___x_2295_);
v___x_2328_ = lean_box(0);
v_isShared_2329_ = v_isSharedCheck_2333_;
goto v_resetjp_2327_;
}
v_resetjp_2327_:
{
lean_object* v___x_2331_; 
if (v_isShared_2329_ == 0)
{
v___x_2331_ = v___x_2328_;
goto v_reusejp_2330_;
}
else
{
lean_object* v_reuseFailAlloc_2332_; 
v_reuseFailAlloc_2332_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2332_, 0, v_a_2326_);
v___x_2331_ = v_reuseFailAlloc_2332_;
goto v_reusejp_2330_;
}
v_reusejp_2330_:
{
return v___x_2331_;
}
}
}
}
}
else
{
lean_object* v_params_2337_; lean_object* v_code_2338_; lean_object* v_n_2339_; lean_object* v___x_2341_; uint8_t v_isShared_2342_; uint8_t v_isSharedCheck_2429_; 
v_params_2337_ = lean_ctor_get(v_fst_2275_, 1);
lean_inc_ref(v_params_2337_);
v_code_2338_ = lean_ctor_get(v_fst_2275_, 2);
lean_inc_ref(v_code_2338_);
lean_dec_ref_known(v_fst_2275_, 3);
v_n_2339_ = lean_ctor_get(v_val_2252_, 0);
v_isSharedCheck_2429_ = !lean_is_exclusive(v_val_2252_);
if (v_isSharedCheck_2429_ == 0)
{
v___x_2341_ = v_val_2252_;
v_isShared_2342_ = v_isSharedCheck_2429_;
goto v_resetjp_2340_;
}
else
{
lean_inc(v_n_2339_);
lean_dec(v_val_2252_);
v___x_2341_ = lean_box(0);
v_isShared_2342_ = v_isSharedCheck_2429_;
goto v_resetjp_2340_;
}
v_resetjp_2340_:
{
lean_object* v_zero_2343_; uint8_t v_isZero_2344_; 
v_zero_2343_ = lean_unsigned_to_nat(0u);
v_isZero_2344_ = lean_nat_dec_eq(v_n_2339_, v_zero_2343_);
if (v_isZero_2344_ == 1)
{
lean_object* v___x_2345_; 
lean_del_object(v___x_2341_);
lean_dec(v_n_2339_);
lean_dec_ref(v_params_2337_);
lean_del_object(v___x_2278_);
lean_del_object(v___x_2254_);
lean_inc_ref(v_a_2232_);
v___x_2345_ = l_Lean_Compiler_LCNF_Simp_simp(v_code_2338_, v_a_2227_, v_a_2228_, v_a_2229_, v_a_2230_, v_a_2231_, v_a_2232_, v_a_2233_);
if (lean_obj_tag(v___x_2345_) == 0)
{
lean_object* v_a_2346_; lean_object* v___x_2348_; uint8_t v_isShared_2349_; uint8_t v_isSharedCheck_2356_; 
v_a_2346_ = lean_ctor_get(v___x_2345_, 0);
v_isSharedCheck_2356_ = !lean_is_exclusive(v___x_2345_);
if (v_isSharedCheck_2356_ == 0)
{
v___x_2348_ = v___x_2345_;
v_isShared_2349_ = v_isSharedCheck_2356_;
goto v_resetjp_2347_;
}
else
{
lean_inc(v_a_2346_);
lean_dec(v___x_2345_);
v___x_2348_ = lean_box(0);
v_isShared_2349_ = v_isSharedCheck_2356_;
goto v_resetjp_2347_;
}
v_resetjp_2347_:
{
lean_object* v___x_2351_; 
if (v_isShared_2263_ == 0)
{
lean_ctor_set(v___x_2262_, 0, v_a_2346_);
v___x_2351_ = v___x_2262_;
goto v_reusejp_2350_;
}
else
{
lean_object* v_reuseFailAlloc_2355_; 
v_reuseFailAlloc_2355_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2355_, 0, v_a_2346_);
v___x_2351_ = v_reuseFailAlloc_2355_;
goto v_reusejp_2350_;
}
v_reusejp_2350_:
{
lean_object* v___x_2353_; 
if (v_isShared_2349_ == 0)
{
lean_ctor_set(v___x_2348_, 0, v___x_2351_);
v___x_2353_ = v___x_2348_;
goto v_reusejp_2352_;
}
else
{
lean_object* v_reuseFailAlloc_2354_; 
v_reuseFailAlloc_2354_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2354_, 0, v___x_2351_);
v___x_2353_ = v_reuseFailAlloc_2354_;
goto v_reusejp_2352_;
}
v_reusejp_2352_:
{
return v___x_2353_;
}
}
}
}
else
{
lean_object* v_a_2357_; lean_object* v___x_2359_; uint8_t v_isShared_2360_; uint8_t v_isSharedCheck_2364_; 
lean_del_object(v___x_2262_);
v_a_2357_ = lean_ctor_get(v___x_2345_, 0);
v_isSharedCheck_2364_ = !lean_is_exclusive(v___x_2345_);
if (v_isSharedCheck_2364_ == 0)
{
v___x_2359_ = v___x_2345_;
v_isShared_2360_ = v_isSharedCheck_2364_;
goto v_resetjp_2358_;
}
else
{
lean_inc(v_a_2357_);
lean_dec(v___x_2345_);
v___x_2359_ = lean_box(0);
v_isShared_2360_ = v_isSharedCheck_2364_;
goto v_resetjp_2358_;
}
v_resetjp_2358_:
{
lean_object* v___x_2362_; 
if (v_isShared_2360_ == 0)
{
v___x_2362_ = v___x_2359_;
goto v_reusejp_2361_;
}
else
{
lean_object* v_reuseFailAlloc_2363_; 
v_reuseFailAlloc_2363_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2363_, 0, v_a_2357_);
v___x_2362_ = v_reuseFailAlloc_2363_;
goto v_reusejp_2361_;
}
v_reusejp_2361_:
{
return v___x_2362_;
}
}
}
}
else
{
lean_object* v_one_2365_; lean_object* v_n_2366_; lean_object* v___x_2368_; 
v_one_2365_ = lean_unsigned_to_nat(1u);
v_n_2366_ = lean_nat_sub(v_n_2339_, v_one_2365_);
lean_dec(v_n_2339_);
if (v_isShared_2342_ == 0)
{
lean_ctor_set_tag(v___x_2341_, 0);
lean_ctor_set(v___x_2341_, 0, v_n_2366_);
v___x_2368_ = v___x_2341_;
goto v_reusejp_2367_;
}
else
{
lean_object* v_reuseFailAlloc_2428_; 
v_reuseFailAlloc_2428_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2428_, 0, v_n_2366_);
v___x_2368_ = v_reuseFailAlloc_2428_;
goto v_reusejp_2367_;
}
v_reusejp_2367_:
{
lean_object* v___x_2370_; 
if (v_isShared_2255_ == 0)
{
lean_ctor_set_tag(v___x_2254_, 0);
lean_ctor_set(v___x_2254_, 0, v___x_2368_);
v___x_2370_ = v___x_2254_;
goto v_reusejp_2369_;
}
else
{
lean_object* v_reuseFailAlloc_2427_; 
v_reuseFailAlloc_2427_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2427_, 0, v___x_2368_);
v___x_2370_ = v_reuseFailAlloc_2427_;
goto v_reusejp_2369_;
}
v_reusejp_2369_:
{
lean_object* v___x_2371_; lean_object* v___x_2372_; 
v___x_2371_ = ((lean_object*)(l_Lean_Compiler_LCNF_Simp_etaPolyApp_x3f___closed__1));
v___x_2372_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_2240_, v___x_2370_, v___x_2371_, v_a_2230_, v_a_2231_, v_a_2232_, v_a_2233_);
if (lean_obj_tag(v___x_2372_) == 0)
{
lean_object* v_a_2373_; lean_object* v___x_2374_; lean_object* v_fvarId_2375_; lean_object* v_fvarId_2376_; lean_object* v___x_2377_; 
v_a_2373_ = lean_ctor_get(v___x_2372_, 0);
lean_inc(v_a_2373_);
lean_dec_ref_known(v___x_2372_, 1);
v___x_2374_ = lean_array_get_borrowed(v___x_2242_, v_params_2337_, v_zero_2343_);
v_fvarId_2375_ = lean_ctor_get(v___x_2374_, 0);
v_fvarId_2376_ = lean_ctor_get(v_a_2373_, 0);
lean_inc(v_fvarId_2376_);
lean_inc(v_fvarId_2375_);
v___x_2377_ = l_Lean_Compiler_LCNF_Simp_addFVarSubst___redArg(v_fvarId_2375_, v_fvarId_2376_, v_a_2228_, v_a_2230_, v_a_2231_, v_a_2232_, v_a_2233_);
if (lean_obj_tag(v___x_2377_) == 0)
{
lean_object* v___x_2378_; 
lean_dec_ref_known(v___x_2377_, 1);
lean_inc_ref(v_a_2232_);
v___x_2378_ = l_Lean_Compiler_LCNF_Simp_simp(v_code_2338_, v_a_2227_, v_a_2228_, v_a_2229_, v_a_2230_, v_a_2231_, v_a_2232_, v_a_2233_);
if (lean_obj_tag(v___x_2378_) == 0)
{
lean_object* v_a_2379_; lean_object* v___x_2380_; 
v_a_2379_ = lean_ctor_get(v___x_2378_, 0);
lean_inc(v_a_2379_);
lean_dec_ref_known(v___x_2378_, 1);
v___x_2380_ = l_Lean_Compiler_LCNF_eraseParams___redArg(v___x_2240_, v_params_2337_, v_a_2231_);
lean_dec_ref(v_params_2337_);
if (lean_obj_tag(v___x_2380_) == 0)
{
lean_object* v___x_2382_; uint8_t v_isShared_2383_; uint8_t v_isSharedCheck_2393_; 
v_isSharedCheck_2393_ = !lean_is_exclusive(v___x_2380_);
if (v_isSharedCheck_2393_ == 0)
{
lean_object* v_unused_2394_; 
v_unused_2394_ = lean_ctor_get(v___x_2380_, 0);
lean_dec(v_unused_2394_);
v___x_2382_ = v___x_2380_;
v_isShared_2383_ = v_isSharedCheck_2393_;
goto v_resetjp_2381_;
}
else
{
lean_dec(v___x_2380_);
v___x_2382_ = lean_box(0);
v_isShared_2383_ = v_isSharedCheck_2393_;
goto v_resetjp_2381_;
}
v_resetjp_2381_:
{
lean_object* v___x_2385_; 
if (v_isShared_2279_ == 0)
{
lean_ctor_set(v___x_2278_, 1, v_a_2379_);
lean_ctor_set(v___x_2278_, 0, v_a_2373_);
v___x_2385_ = v___x_2278_;
goto v_reusejp_2384_;
}
else
{
lean_object* v_reuseFailAlloc_2392_; 
v_reuseFailAlloc_2392_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2392_, 0, v_a_2373_);
lean_ctor_set(v_reuseFailAlloc_2392_, 1, v_a_2379_);
v___x_2385_ = v_reuseFailAlloc_2392_;
goto v_reusejp_2384_;
}
v_reusejp_2384_:
{
lean_object* v___x_2387_; 
if (v_isShared_2263_ == 0)
{
lean_ctor_set(v___x_2262_, 0, v___x_2385_);
v___x_2387_ = v___x_2262_;
goto v_reusejp_2386_;
}
else
{
lean_object* v_reuseFailAlloc_2391_; 
v_reuseFailAlloc_2391_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2391_, 0, v___x_2385_);
v___x_2387_ = v_reuseFailAlloc_2391_;
goto v_reusejp_2386_;
}
v_reusejp_2386_:
{
lean_object* v___x_2389_; 
if (v_isShared_2383_ == 0)
{
lean_ctor_set(v___x_2382_, 0, v___x_2387_);
v___x_2389_ = v___x_2382_;
goto v_reusejp_2388_;
}
else
{
lean_object* v_reuseFailAlloc_2390_; 
v_reuseFailAlloc_2390_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2390_, 0, v___x_2387_);
v___x_2389_ = v_reuseFailAlloc_2390_;
goto v_reusejp_2388_;
}
v_reusejp_2388_:
{
return v___x_2389_;
}
}
}
}
}
else
{
lean_object* v_a_2395_; lean_object* v___x_2397_; uint8_t v_isShared_2398_; uint8_t v_isSharedCheck_2402_; 
lean_dec(v_a_2379_);
lean_dec(v_a_2373_);
lean_del_object(v___x_2278_);
lean_del_object(v___x_2262_);
v_a_2395_ = lean_ctor_get(v___x_2380_, 0);
v_isSharedCheck_2402_ = !lean_is_exclusive(v___x_2380_);
if (v_isSharedCheck_2402_ == 0)
{
v___x_2397_ = v___x_2380_;
v_isShared_2398_ = v_isSharedCheck_2402_;
goto v_resetjp_2396_;
}
else
{
lean_inc(v_a_2395_);
lean_dec(v___x_2380_);
v___x_2397_ = lean_box(0);
v_isShared_2398_ = v_isSharedCheck_2402_;
goto v_resetjp_2396_;
}
v_resetjp_2396_:
{
lean_object* v___x_2400_; 
if (v_isShared_2398_ == 0)
{
v___x_2400_ = v___x_2397_;
goto v_reusejp_2399_;
}
else
{
lean_object* v_reuseFailAlloc_2401_; 
v_reuseFailAlloc_2401_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2401_, 0, v_a_2395_);
v___x_2400_ = v_reuseFailAlloc_2401_;
goto v_reusejp_2399_;
}
v_reusejp_2399_:
{
return v___x_2400_;
}
}
}
}
else
{
lean_object* v_a_2403_; lean_object* v___x_2405_; uint8_t v_isShared_2406_; uint8_t v_isSharedCheck_2410_; 
lean_dec(v_a_2373_);
lean_dec_ref(v_params_2337_);
lean_del_object(v___x_2278_);
lean_del_object(v___x_2262_);
v_a_2403_ = lean_ctor_get(v___x_2378_, 0);
v_isSharedCheck_2410_ = !lean_is_exclusive(v___x_2378_);
if (v_isSharedCheck_2410_ == 0)
{
v___x_2405_ = v___x_2378_;
v_isShared_2406_ = v_isSharedCheck_2410_;
goto v_resetjp_2404_;
}
else
{
lean_inc(v_a_2403_);
lean_dec(v___x_2378_);
v___x_2405_ = lean_box(0);
v_isShared_2406_ = v_isSharedCheck_2410_;
goto v_resetjp_2404_;
}
v_resetjp_2404_:
{
lean_object* v___x_2408_; 
if (v_isShared_2406_ == 0)
{
v___x_2408_ = v___x_2405_;
goto v_reusejp_2407_;
}
else
{
lean_object* v_reuseFailAlloc_2409_; 
v_reuseFailAlloc_2409_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2409_, 0, v_a_2403_);
v___x_2408_ = v_reuseFailAlloc_2409_;
goto v_reusejp_2407_;
}
v_reusejp_2407_:
{
return v___x_2408_;
}
}
}
}
else
{
lean_object* v_a_2411_; lean_object* v___x_2413_; uint8_t v_isShared_2414_; uint8_t v_isSharedCheck_2418_; 
lean_dec(v_a_2373_);
lean_dec_ref(v_code_2338_);
lean_dec_ref(v_params_2337_);
lean_del_object(v___x_2278_);
lean_del_object(v___x_2262_);
v_a_2411_ = lean_ctor_get(v___x_2377_, 0);
v_isSharedCheck_2418_ = !lean_is_exclusive(v___x_2377_);
if (v_isSharedCheck_2418_ == 0)
{
v___x_2413_ = v___x_2377_;
v_isShared_2414_ = v_isSharedCheck_2418_;
goto v_resetjp_2412_;
}
else
{
lean_inc(v_a_2411_);
lean_dec(v___x_2377_);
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
else
{
lean_object* v_a_2419_; lean_object* v___x_2421_; uint8_t v_isShared_2422_; uint8_t v_isSharedCheck_2426_; 
lean_dec_ref(v_code_2338_);
lean_dec_ref(v_params_2337_);
lean_del_object(v___x_2278_);
lean_del_object(v___x_2262_);
v_a_2419_ = lean_ctor_get(v___x_2372_, 0);
v_isSharedCheck_2426_ = !lean_is_exclusive(v___x_2372_);
if (v_isSharedCheck_2426_ == 0)
{
v___x_2421_ = v___x_2372_;
v_isShared_2422_ = v_isSharedCheck_2426_;
goto v_resetjp_2420_;
}
else
{
lean_inc(v_a_2419_);
lean_dec(v___x_2372_);
v___x_2421_ = lean_box(0);
v_isShared_2422_ = v_isSharedCheck_2426_;
goto v_resetjp_2420_;
}
v_resetjp_2420_:
{
lean_object* v___x_2424_; 
if (v_isShared_2422_ == 0)
{
v___x_2424_ = v___x_2421_;
goto v_reusejp_2423_;
}
else
{
lean_object* v_reuseFailAlloc_2425_; 
v_reuseFailAlloc_2425_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2425_, 0, v_a_2419_);
v___x_2424_ = v_reuseFailAlloc_2425_;
goto v_reusejp_2423_;
}
v_reusejp_2423_:
{
return v___x_2424_;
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
lean_object* v_code_2430_; lean_object* v___x_2431_; 
lean_del_object(v___x_2278_);
lean_del_object(v___x_2254_);
lean_dec(v_val_2252_);
v_code_2430_ = lean_ctor_get(v_fst_2275_, 0);
lean_inc_ref(v_code_2430_);
lean_dec_ref_known(v_fst_2275_, 1);
lean_inc_ref(v_a_2232_);
v___x_2431_ = l_Lean_Compiler_LCNF_Simp_simp(v_code_2430_, v_a_2227_, v_a_2228_, v_a_2229_, v_a_2230_, v_a_2231_, v_a_2232_, v_a_2233_);
if (lean_obj_tag(v___x_2431_) == 0)
{
lean_object* v_a_2432_; lean_object* v___x_2434_; uint8_t v_isShared_2435_; uint8_t v_isSharedCheck_2442_; 
v_a_2432_ = lean_ctor_get(v___x_2431_, 0);
v_isSharedCheck_2442_ = !lean_is_exclusive(v___x_2431_);
if (v_isSharedCheck_2442_ == 0)
{
v___x_2434_ = v___x_2431_;
v_isShared_2435_ = v_isSharedCheck_2442_;
goto v_resetjp_2433_;
}
else
{
lean_inc(v_a_2432_);
lean_dec(v___x_2431_);
v___x_2434_ = lean_box(0);
v_isShared_2435_ = v_isSharedCheck_2442_;
goto v_resetjp_2433_;
}
v_resetjp_2433_:
{
lean_object* v___x_2437_; 
if (v_isShared_2263_ == 0)
{
lean_ctor_set(v___x_2262_, 0, v_a_2432_);
v___x_2437_ = v___x_2262_;
goto v_reusejp_2436_;
}
else
{
lean_object* v_reuseFailAlloc_2441_; 
v_reuseFailAlloc_2441_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2441_, 0, v_a_2432_);
v___x_2437_ = v_reuseFailAlloc_2441_;
goto v_reusejp_2436_;
}
v_reusejp_2436_:
{
lean_object* v___x_2439_; 
if (v_isShared_2435_ == 0)
{
lean_ctor_set(v___x_2434_, 0, v___x_2437_);
v___x_2439_ = v___x_2434_;
goto v_reusejp_2438_;
}
else
{
lean_object* v_reuseFailAlloc_2440_; 
v_reuseFailAlloc_2440_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2440_, 0, v___x_2437_);
v___x_2439_ = v_reuseFailAlloc_2440_;
goto v_reusejp_2438_;
}
v_reusejp_2438_:
{
return v___x_2439_;
}
}
}
}
else
{
lean_object* v_a_2443_; lean_object* v___x_2445_; uint8_t v_isShared_2446_; uint8_t v_isSharedCheck_2450_; 
lean_del_object(v___x_2262_);
v_a_2443_ = lean_ctor_get(v___x_2431_, 0);
v_isSharedCheck_2450_ = !lean_is_exclusive(v___x_2431_);
if (v_isSharedCheck_2450_ == 0)
{
v___x_2445_ = v___x_2431_;
v_isShared_2446_ = v_isSharedCheck_2450_;
goto v_resetjp_2444_;
}
else
{
lean_inc(v_a_2443_);
lean_dec(v___x_2431_);
v___x_2445_ = lean_box(0);
v_isShared_2446_ = v_isSharedCheck_2450_;
goto v_resetjp_2444_;
}
v_resetjp_2444_:
{
lean_object* v___x_2448_; 
if (v_isShared_2446_ == 0)
{
v___x_2448_ = v___x_2445_;
goto v_reusejp_2447_;
}
else
{
lean_object* v_reuseFailAlloc_2449_; 
v_reuseFailAlloc_2449_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2449_, 0, v_a_2443_);
v___x_2448_ = v_reuseFailAlloc_2449_;
goto v_reusejp_2447_;
}
v_reusejp_2447_:
{
return v___x_2448_;
}
}
}
}
}
else
{
lean_object* v_a_2451_; lean_object* v___x_2453_; uint8_t v_isShared_2454_; uint8_t v_isSharedCheck_2458_; 
lean_del_object(v___x_2278_);
lean_dec(v_fst_2275_);
lean_del_object(v___x_2262_);
lean_del_object(v___x_2254_);
lean_dec(v_val_2252_);
v_a_2451_ = lean_ctor_get(v___x_2283_, 0);
v_isSharedCheck_2458_ = !lean_is_exclusive(v___x_2283_);
if (v_isSharedCheck_2458_ == 0)
{
v___x_2453_ = v___x_2283_;
v_isShared_2454_ = v_isSharedCheck_2458_;
goto v_resetjp_2452_;
}
else
{
lean_inc(v_a_2451_);
lean_dec(v___x_2283_);
v___x_2453_ = lean_box(0);
v_isShared_2454_ = v_isSharedCheck_2458_;
goto v_resetjp_2452_;
}
v_resetjp_2452_:
{
lean_object* v___x_2456_; 
if (v_isShared_2454_ == 0)
{
v___x_2456_ = v___x_2453_;
goto v_reusejp_2455_;
}
else
{
lean_object* v_reuseFailAlloc_2457_; 
v_reuseFailAlloc_2457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2457_, 0, v_a_2451_);
v___x_2456_ = v_reuseFailAlloc_2457_;
goto v_reusejp_2455_;
}
v_reusejp_2455_:
{
return v___x_2456_;
}
}
}
}
else
{
lean_object* v_a_2459_; lean_object* v___x_2461_; uint8_t v_isShared_2462_; uint8_t v_isSharedCheck_2466_; 
lean_del_object(v___x_2278_);
lean_dec(v_fst_2275_);
lean_del_object(v___x_2262_);
lean_del_object(v___x_2254_);
lean_dec(v_val_2252_);
v_a_2459_ = lean_ctor_get(v___x_2282_, 0);
v_isSharedCheck_2466_ = !lean_is_exclusive(v___x_2282_);
if (v_isSharedCheck_2466_ == 0)
{
v___x_2461_ = v___x_2282_;
v_isShared_2462_ = v_isSharedCheck_2466_;
goto v_resetjp_2460_;
}
else
{
lean_inc(v_a_2459_);
lean_dec(v___x_2282_);
v___x_2461_ = lean_box(0);
v_isShared_2462_ = v_isSharedCheck_2466_;
goto v_resetjp_2460_;
}
v_resetjp_2460_:
{
lean_object* v___x_2464_; 
if (v_isShared_2462_ == 0)
{
v___x_2464_ = v___x_2461_;
goto v_reusejp_2463_;
}
else
{
lean_object* v_reuseFailAlloc_2465_; 
v_reuseFailAlloc_2465_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2465_, 0, v_a_2459_);
v___x_2464_ = v_reuseFailAlloc_2465_;
goto v_reusejp_2463_;
}
v_reusejp_2463_:
{
return v___x_2464_;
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
lean_del_object(v___x_2262_);
lean_dec(v_val_2260_);
lean_dec(v___x_2258_);
lean_del_object(v___x_2254_);
lean_dec(v_val_2252_);
lean_del_object(v___x_2250_);
lean_dec_ref(v_cases_2226_);
goto v___jp_2237_;
}
}
}
else
{
lean_dec(v___x_2259_);
lean_dec(v___x_2258_);
lean_del_object(v___x_2254_);
lean_dec(v_val_2252_);
lean_del_object(v___x_2250_);
lean_dec_ref(v_cases_2226_);
goto v___jp_2237_;
}
}
}
else
{
lean_object* v___x_2472_; lean_object* v___x_2474_; 
lean_dec(v_a_2248_);
lean_dec_ref(v_cases_2226_);
v___x_2472_ = lean_box(0);
if (v_isShared_2251_ == 0)
{
lean_ctor_set(v___x_2250_, 0, v___x_2472_);
v___x_2474_ = v___x_2250_;
goto v_reusejp_2473_;
}
else
{
lean_object* v_reuseFailAlloc_2475_; 
v_reuseFailAlloc_2475_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2475_, 0, v___x_2472_);
v___x_2474_ = v_reuseFailAlloc_2475_;
goto v_reusejp_2473_;
}
v_reusejp_2473_:
{
return v___x_2474_;
}
}
}
}
else
{
lean_object* v_a_2477_; lean_object* v___x_2479_; uint8_t v_isShared_2480_; uint8_t v_isSharedCheck_2484_; 
lean_dec_ref(v_cases_2226_);
v_a_2477_ = lean_ctor_get(v___x_2247_, 0);
v_isSharedCheck_2484_ = !lean_is_exclusive(v___x_2247_);
if (v_isSharedCheck_2484_ == 0)
{
v___x_2479_ = v___x_2247_;
v_isShared_2480_ = v_isSharedCheck_2484_;
goto v_resetjp_2478_;
}
else
{
lean_inc(v_a_2477_);
lean_dec(v___x_2247_);
v___x_2479_ = lean_box(0);
v_isShared_2480_ = v_isSharedCheck_2484_;
goto v_resetjp_2478_;
}
v_resetjp_2478_:
{
lean_object* v___x_2482_; 
if (v_isShared_2480_ == 0)
{
v___x_2482_ = v___x_2479_;
goto v_reusejp_2481_;
}
else
{
lean_object* v_reuseFailAlloc_2483_; 
v_reuseFailAlloc_2483_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2483_, 0, v_a_2477_);
v___x_2482_ = v_reuseFailAlloc_2483_;
goto v_reusejp_2481_;
}
v_reusejp_2481_:
{
return v___x_2482_;
}
}
}
}
else
{
lean_object* v___x_2485_; 
lean_dec_ref(v_cases_2226_);
v___x_2485_ = l_Lean_Compiler_LCNF_mkReturnErased(v___x_2240_, v_a_2230_, v_a_2231_, v_a_2232_, v_a_2233_);
if (lean_obj_tag(v___x_2485_) == 0)
{
lean_object* v_a_2486_; lean_object* v___x_2488_; uint8_t v_isShared_2489_; uint8_t v_isSharedCheck_2494_; 
v_a_2486_ = lean_ctor_get(v___x_2485_, 0);
v_isSharedCheck_2494_ = !lean_is_exclusive(v___x_2485_);
if (v_isSharedCheck_2494_ == 0)
{
v___x_2488_ = v___x_2485_;
v_isShared_2489_ = v_isSharedCheck_2494_;
goto v_resetjp_2487_;
}
else
{
lean_inc(v_a_2486_);
lean_dec(v___x_2485_);
v___x_2488_ = lean_box(0);
v_isShared_2489_ = v_isSharedCheck_2494_;
goto v_resetjp_2487_;
}
v_resetjp_2487_:
{
lean_object* v___x_2490_; lean_object* v___x_2492_; 
v___x_2490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2490_, 0, v_a_2486_);
if (v_isShared_2489_ == 0)
{
lean_ctor_set(v___x_2488_, 0, v___x_2490_);
v___x_2492_ = v___x_2488_;
goto v_reusejp_2491_;
}
else
{
lean_object* v_reuseFailAlloc_2493_; 
v_reuseFailAlloc_2493_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2493_, 0, v___x_2490_);
v___x_2492_ = v_reuseFailAlloc_2493_;
goto v_reusejp_2491_;
}
v_reusejp_2491_:
{
return v___x_2492_;
}
}
}
else
{
lean_object* v_a_2495_; lean_object* v___x_2497_; uint8_t v_isShared_2498_; uint8_t v_isSharedCheck_2502_; 
v_a_2495_ = lean_ctor_get(v___x_2485_, 0);
v_isSharedCheck_2502_ = !lean_is_exclusive(v___x_2485_);
if (v_isSharedCheck_2502_ == 0)
{
v___x_2497_ = v___x_2485_;
v_isShared_2498_ = v_isSharedCheck_2502_;
goto v_resetjp_2496_;
}
else
{
lean_inc(v_a_2495_);
lean_dec(v___x_2485_);
v___x_2497_ = lean_box(0);
v_isShared_2498_ = v_isSharedCheck_2502_;
goto v_resetjp_2496_;
}
v_resetjp_2496_:
{
lean_object* v___x_2500_; 
if (v_isShared_2498_ == 0)
{
v___x_2500_ = v___x_2497_;
goto v_reusejp_2499_;
}
else
{
lean_object* v_reuseFailAlloc_2501_; 
v_reuseFailAlloc_2501_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2501_, 0, v_a_2495_);
v___x_2500_ = v_reuseFailAlloc_2501_;
goto v_reusejp_2499_;
}
v_reusejp_2499_:
{
return v___x_2500_;
}
}
}
}
v___jp_2237_:
{
lean_object* v___x_2238_; lean_object* v___x_2239_; 
v___x_2238_ = lean_box(0);
v___x_2239_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2239_, 0, v___x_2238_);
return v___x_2239_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Simp_simp_spec__8___usize(lean_object* v_fvarId_2503_, size_t v_i_2504_, lean_object* v_as_2505_, lean_object* v___y_2506_, lean_object* v___y_2507_, lean_object* v___y_2508_, lean_object* v___y_2509_, lean_object* v___y_2510_, lean_object* v___y_2511_, lean_object* v___y_2512_){
_start:
{
size_t v___x_2514_; uint8_t v___x_2515_; 
v___x_2514_ = lean_array_size(v_as_2505_);
v___x_2515_ = lean_usize_dec_lt(v_i_2504_, v___x_2514_);
if (v___x_2515_ == 0)
{
lean_object* v___x_2516_; 
lean_dec(v_fvarId_2503_);
v___x_2516_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2516_, 0, v_as_2505_);
return v___x_2516_;
}
else
{
lean_object* v_a_2517_; lean_object* v_a_2519_; 
v_a_2517_ = lean_array_uget_borrowed(v_as_2505_, v_i_2504_);
if (lean_obj_tag(v_a_2517_) == 0)
{
lean_object* v_ctorName_2530_; lean_object* v_params_2531_; lean_object* v_code_2532_; uint8_t v___x_2555_; uint8_t v_a_2557_; lean_object* v___x_2588_; size_t v___x_2589_; size_t v___x_2590_; uint8_t v___x_2591_; 
v_ctorName_2530_ = lean_ctor_get(v_a_2517_, 0);
v_params_2531_ = lean_ctor_get(v_a_2517_, 1);
v_code_2532_ = lean_ctor_get(v_a_2517_, 2);
v___x_2555_ = 0;
v___x_2588_ = lean_array_get_size(v_params_2531_);
v___x_2589_ = ((size_t)0ULL);
v___x_2590_ = lean_array_size(v_params_2531_);
v___x_2591_ = lean_usize_dec_lt(v___x_2589_, v___x_2590_);
if (v___x_2591_ == 0)
{
if (v___x_2591_ == 0)
{
v_a_2557_ = v___x_2591_;
goto v___jp_2556_;
}
else
{
if (v___x_2591_ == 0)
{
v_a_2557_ = v___x_2591_;
goto v___jp_2556_;
}
else
{
size_t v___x_2592_; lean_object* v___x_2593_; 
v___x_2592_ = lean_usize_of_nat(v___x_2588_);
v___x_2593_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__7___redArg(v_params_2531_, v___x_2589_, v___x_2592_, v___y_2512_);
if (lean_obj_tag(v___x_2593_) == 0)
{
lean_object* v_a_2594_; uint8_t v___x_2595_; 
v_a_2594_ = lean_ctor_get(v___x_2593_, 0);
lean_inc(v_a_2594_);
lean_dec_ref_known(v___x_2593_, 1);
v___x_2595_ = lean_unbox(v_a_2594_);
lean_dec(v_a_2594_);
v_a_2557_ = v___x_2595_;
goto v___jp_2556_;
}
else
{
lean_object* v_a_2596_; lean_object* v___x_2598_; uint8_t v_isShared_2599_; uint8_t v_isSharedCheck_2603_; 
lean_dec_ref(v_as_2505_);
lean_dec(v_fvarId_2503_);
v_a_2596_ = lean_ctor_get(v___x_2593_, 0);
v_isSharedCheck_2603_ = !lean_is_exclusive(v___x_2593_);
if (v_isSharedCheck_2603_ == 0)
{
v___x_2598_ = v___x_2593_;
v_isShared_2599_ = v_isSharedCheck_2603_;
goto v_resetjp_2597_;
}
else
{
lean_inc(v_a_2596_);
lean_dec(v___x_2593_);
v___x_2598_ = lean_box(0);
v_isShared_2599_ = v_isSharedCheck_2603_;
goto v_resetjp_2597_;
}
v_resetjp_2597_:
{
lean_object* v___x_2601_; 
if (v_isShared_2599_ == 0)
{
v___x_2601_ = v___x_2598_;
goto v_reusejp_2600_;
}
else
{
lean_object* v_reuseFailAlloc_2602_; 
v_reuseFailAlloc_2602_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2602_, 0, v_a_2596_);
v___x_2601_ = v_reuseFailAlloc_2602_;
goto v_reusejp_2600_;
}
v_reusejp_2600_:
{
return v___x_2601_;
}
}
}
}
}
}
else
{
size_t v___x_2604_; lean_object* v___x_2605_; 
v___x_2604_ = lean_usize_of_nat(v___x_2588_);
v___x_2605_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__7___redArg(v_params_2531_, v___x_2589_, v___x_2604_, v___y_2512_);
if (lean_obj_tag(v___x_2605_) == 0)
{
lean_object* v_a_2606_; uint8_t v___x_2607_; 
v_a_2606_ = lean_ctor_get(v___x_2605_, 0);
lean_inc(v_a_2606_);
lean_dec_ref_known(v___x_2605_, 1);
v___x_2607_ = lean_unbox(v_a_2606_);
lean_dec(v_a_2606_);
v_a_2557_ = v___x_2607_;
goto v___jp_2556_;
}
else
{
lean_object* v_a_2608_; lean_object* v___x_2610_; uint8_t v_isShared_2611_; uint8_t v_isSharedCheck_2615_; 
lean_dec_ref(v_as_2505_);
lean_dec(v_fvarId_2503_);
v_a_2608_ = lean_ctor_get(v___x_2605_, 0);
v_isSharedCheck_2615_ = !lean_is_exclusive(v___x_2605_);
if (v_isSharedCheck_2615_ == 0)
{
v___x_2610_ = v___x_2605_;
v_isShared_2611_ = v_isSharedCheck_2615_;
goto v_resetjp_2609_;
}
else
{
lean_inc(v_a_2608_);
lean_dec(v___x_2605_);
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
v___jp_2533_:
{
lean_object* v___x_2534_; 
lean_inc_ref(v_params_2531_);
lean_inc(v_ctorName_2530_);
lean_inc(v_fvarId_2503_);
v___x_2534_ = l___private_Lean_Compiler_LCNF_Simp_DiscrM_0__Lean_Compiler_LCNF_Simp_withDiscrCtorImp_updateCtx(v_fvarId_2503_, v_ctorName_2530_, v_params_2531_, v___y_2508_, v___y_2509_, v___y_2510_, v___y_2511_, v___y_2512_);
if (lean_obj_tag(v___x_2534_) == 0)
{
lean_object* v_a_2535_; lean_object* v___x_2536_; 
v_a_2535_ = lean_ctor_get(v___x_2534_, 0);
lean_inc(v_a_2535_);
lean_dec_ref_known(v___x_2534_, 1);
lean_inc_ref(v___y_2511_);
lean_inc_ref(v_code_2532_);
v___x_2536_ = l_Lean_Compiler_LCNF_Simp_simp(v_code_2532_, v___y_2506_, v___y_2507_, v_a_2535_, v___y_2509_, v___y_2510_, v___y_2511_, v___y_2512_);
lean_dec(v_a_2535_);
if (lean_obj_tag(v___x_2536_) == 0)
{
lean_object* v_a_2537_; lean_object* v___x_2538_; 
v_a_2537_ = lean_ctor_get(v___x_2536_, 0);
lean_inc(v_a_2537_);
lean_dec_ref_known(v___x_2536_, 1);
lean_inc_ref(v_a_2517_);
v___x_2538_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_2517_, v_a_2537_);
v_a_2519_ = v___x_2538_;
goto v___jp_2518_;
}
else
{
lean_object* v_a_2539_; lean_object* v___x_2541_; uint8_t v_isShared_2542_; uint8_t v_isSharedCheck_2546_; 
lean_dec_ref(v_as_2505_);
lean_dec(v_fvarId_2503_);
v_a_2539_ = lean_ctor_get(v___x_2536_, 0);
v_isSharedCheck_2546_ = !lean_is_exclusive(v___x_2536_);
if (v_isSharedCheck_2546_ == 0)
{
v___x_2541_ = v___x_2536_;
v_isShared_2542_ = v_isSharedCheck_2546_;
goto v_resetjp_2540_;
}
else
{
lean_inc(v_a_2539_);
lean_dec(v___x_2536_);
v___x_2541_ = lean_box(0);
v_isShared_2542_ = v_isSharedCheck_2546_;
goto v_resetjp_2540_;
}
v_resetjp_2540_:
{
lean_object* v___x_2544_; 
if (v_isShared_2542_ == 0)
{
v___x_2544_ = v___x_2541_;
goto v_reusejp_2543_;
}
else
{
lean_object* v_reuseFailAlloc_2545_; 
v_reuseFailAlloc_2545_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2545_, 0, v_a_2539_);
v___x_2544_ = v_reuseFailAlloc_2545_;
goto v_reusejp_2543_;
}
v_reusejp_2543_:
{
return v___x_2544_;
}
}
}
}
else
{
lean_object* v_a_2547_; lean_object* v___x_2549_; uint8_t v_isShared_2550_; uint8_t v_isSharedCheck_2554_; 
lean_dec_ref(v_as_2505_);
lean_dec(v_fvarId_2503_);
v_a_2547_ = lean_ctor_get(v___x_2534_, 0);
v_isSharedCheck_2554_ = !lean_is_exclusive(v___x_2534_);
if (v_isSharedCheck_2554_ == 0)
{
v___x_2549_ = v___x_2534_;
v_isShared_2550_ = v_isSharedCheck_2554_;
goto v_resetjp_2548_;
}
else
{
lean_inc(v_a_2547_);
lean_dec(v___x_2534_);
v___x_2549_ = lean_box(0);
v_isShared_2550_ = v_isSharedCheck_2554_;
goto v_resetjp_2548_;
}
v_resetjp_2548_:
{
lean_object* v___x_2552_; 
if (v_isShared_2550_ == 0)
{
v___x_2552_ = v___x_2549_;
goto v_reusejp_2551_;
}
else
{
lean_object* v_reuseFailAlloc_2553_; 
v_reuseFailAlloc_2553_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2553_, 0, v_a_2547_);
v___x_2552_ = v_reuseFailAlloc_2553_;
goto v_reusejp_2551_;
}
v_reusejp_2551_:
{
return v___x_2552_;
}
}
}
}
v___jp_2556_:
{
if (lean_obj_tag(v_code_2532_) == 6)
{
goto v___jp_2533_;
}
else
{
if (v_a_2557_ == 0)
{
goto v___jp_2533_;
}
else
{
lean_object* v___x_2558_; 
lean_inc_ref(v_code_2532_);
v___x_2558_ = l_Lean_Compiler_LCNF_Code_inferType(v___x_2555_, v_code_2532_, v___y_2509_, v___y_2510_, v___y_2511_, v___y_2512_);
if (lean_obj_tag(v___x_2558_) == 0)
{
lean_object* v_a_2559_; lean_object* v___x_2560_; 
v_a_2559_ = lean_ctor_get(v___x_2558_, 0);
lean_inc(v_a_2559_);
lean_dec_ref_known(v___x_2558_, 1);
v___x_2560_ = l_Lean_Compiler_LCNF_eraseCode___redArg(v___x_2555_, v_code_2532_, v___y_2510_);
if (lean_obj_tag(v___x_2560_) == 0)
{
lean_object* v___x_2561_; 
lean_dec_ref_known(v___x_2560_, 1);
v___x_2561_ = l_Lean_Compiler_LCNF_Simp_markSimplified___redArg(v___y_2507_);
if (lean_obj_tag(v___x_2561_) == 0)
{
lean_object* v___x_2562_; lean_object* v___x_2563_; 
lean_dec_ref_known(v___x_2561_, 1);
v___x_2562_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v___x_2562_, 0, v_a_2559_);
lean_inc_ref(v_a_2517_);
v___x_2563_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_2517_, v___x_2562_);
v_a_2519_ = v___x_2563_;
goto v___jp_2518_;
}
else
{
lean_object* v_a_2564_; lean_object* v___x_2566_; uint8_t v_isShared_2567_; uint8_t v_isSharedCheck_2571_; 
lean_dec(v_a_2559_);
lean_dec_ref(v_as_2505_);
lean_dec(v_fvarId_2503_);
v_a_2564_ = lean_ctor_get(v___x_2561_, 0);
v_isSharedCheck_2571_ = !lean_is_exclusive(v___x_2561_);
if (v_isSharedCheck_2571_ == 0)
{
v___x_2566_ = v___x_2561_;
v_isShared_2567_ = v_isSharedCheck_2571_;
goto v_resetjp_2565_;
}
else
{
lean_inc(v_a_2564_);
lean_dec(v___x_2561_);
v___x_2566_ = lean_box(0);
v_isShared_2567_ = v_isSharedCheck_2571_;
goto v_resetjp_2565_;
}
v_resetjp_2565_:
{
lean_object* v___x_2569_; 
if (v_isShared_2567_ == 0)
{
v___x_2569_ = v___x_2566_;
goto v_reusejp_2568_;
}
else
{
lean_object* v_reuseFailAlloc_2570_; 
v_reuseFailAlloc_2570_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2570_, 0, v_a_2564_);
v___x_2569_ = v_reuseFailAlloc_2570_;
goto v_reusejp_2568_;
}
v_reusejp_2568_:
{
return v___x_2569_;
}
}
}
}
else
{
lean_object* v_a_2572_; lean_object* v___x_2574_; uint8_t v_isShared_2575_; uint8_t v_isSharedCheck_2579_; 
lean_dec(v_a_2559_);
lean_dec_ref(v_as_2505_);
lean_dec(v_fvarId_2503_);
v_a_2572_ = lean_ctor_get(v___x_2560_, 0);
v_isSharedCheck_2579_ = !lean_is_exclusive(v___x_2560_);
if (v_isSharedCheck_2579_ == 0)
{
v___x_2574_ = v___x_2560_;
v_isShared_2575_ = v_isSharedCheck_2579_;
goto v_resetjp_2573_;
}
else
{
lean_inc(v_a_2572_);
lean_dec(v___x_2560_);
v___x_2574_ = lean_box(0);
v_isShared_2575_ = v_isSharedCheck_2579_;
goto v_resetjp_2573_;
}
v_resetjp_2573_:
{
lean_object* v___x_2577_; 
if (v_isShared_2575_ == 0)
{
v___x_2577_ = v___x_2574_;
goto v_reusejp_2576_;
}
else
{
lean_object* v_reuseFailAlloc_2578_; 
v_reuseFailAlloc_2578_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2578_, 0, v_a_2572_);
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
else
{
lean_object* v_a_2580_; lean_object* v___x_2582_; uint8_t v_isShared_2583_; uint8_t v_isSharedCheck_2587_; 
lean_dec_ref(v_as_2505_);
lean_dec(v_fvarId_2503_);
v_a_2580_ = lean_ctor_get(v___x_2558_, 0);
v_isSharedCheck_2587_ = !lean_is_exclusive(v___x_2558_);
if (v_isSharedCheck_2587_ == 0)
{
v___x_2582_ = v___x_2558_;
v_isShared_2583_ = v_isSharedCheck_2587_;
goto v_resetjp_2581_;
}
else
{
lean_inc(v_a_2580_);
lean_dec(v___x_2558_);
v___x_2582_ = lean_box(0);
v_isShared_2583_ = v_isSharedCheck_2587_;
goto v_resetjp_2581_;
}
v_resetjp_2581_:
{
lean_object* v___x_2585_; 
if (v_isShared_2583_ == 0)
{
v___x_2585_ = v___x_2582_;
goto v_reusejp_2584_;
}
else
{
lean_object* v_reuseFailAlloc_2586_; 
v_reuseFailAlloc_2586_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2586_, 0, v_a_2580_);
v___x_2585_ = v_reuseFailAlloc_2586_;
goto v_reusejp_2584_;
}
v_reusejp_2584_:
{
return v___x_2585_;
}
}
}
}
}
}
}
else
{
lean_object* v_code_2616_; lean_object* v___x_2617_; 
v_code_2616_ = lean_ctor_get(v_a_2517_, 0);
lean_inc_ref(v___y_2511_);
lean_inc_ref(v_code_2616_);
v___x_2617_ = l_Lean_Compiler_LCNF_Simp_simp(v_code_2616_, v___y_2506_, v___y_2507_, v___y_2508_, v___y_2509_, v___y_2510_, v___y_2511_, v___y_2512_);
if (lean_obj_tag(v___x_2617_) == 0)
{
lean_object* v_a_2618_; lean_object* v___x_2619_; 
v_a_2618_ = lean_ctor_get(v___x_2617_, 0);
lean_inc(v_a_2618_);
lean_dec_ref_known(v___x_2617_, 1);
lean_inc_ref(v_a_2517_);
v___x_2619_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_2517_, v_a_2618_);
v_a_2519_ = v___x_2619_;
goto v___jp_2518_;
}
else
{
lean_object* v_a_2620_; lean_object* v___x_2622_; uint8_t v_isShared_2623_; uint8_t v_isSharedCheck_2627_; 
lean_dec_ref(v_as_2505_);
lean_dec(v_fvarId_2503_);
v_a_2620_ = lean_ctor_get(v___x_2617_, 0);
v_isSharedCheck_2627_ = !lean_is_exclusive(v___x_2617_);
if (v_isSharedCheck_2627_ == 0)
{
v___x_2622_ = v___x_2617_;
v_isShared_2623_ = v_isSharedCheck_2627_;
goto v_resetjp_2621_;
}
else
{
lean_inc(v_a_2620_);
lean_dec(v___x_2617_);
v___x_2622_ = lean_box(0);
v_isShared_2623_ = v_isSharedCheck_2627_;
goto v_resetjp_2621_;
}
v_resetjp_2621_:
{
lean_object* v___x_2625_; 
if (v_isShared_2623_ == 0)
{
v___x_2625_ = v___x_2622_;
goto v_reusejp_2624_;
}
else
{
lean_object* v_reuseFailAlloc_2626_; 
v_reuseFailAlloc_2626_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2626_, 0, v_a_2620_);
v___x_2625_ = v_reuseFailAlloc_2626_;
goto v_reusejp_2624_;
}
v_reusejp_2624_:
{
return v___x_2625_;
}
}
}
}
v___jp_2518_:
{
size_t v___x_2520_; size_t v___x_2521_; uint8_t v___x_2522_; 
v___x_2520_ = lean_ptr_addr(v_a_2517_);
v___x_2521_ = lean_ptr_addr(v_a_2519_);
v___x_2522_ = lean_usize_dec_eq(v___x_2520_, v___x_2521_);
if (v___x_2522_ == 0)
{
lean_object* v___x_2523_; size_t v___x_2524_; size_t v___x_2525_; 
v___x_2523_ = lean_array_uset(v_as_2505_, v_i_2504_, v_a_2519_);
v___x_2524_ = ((size_t)1ULL);
v___x_2525_ = lean_usize_add(v_i_2504_, v___x_2524_);
v_i_2504_ = v___x_2525_;
v_as_2505_ = v___x_2523_;
goto _start;
}
else
{
size_t v___x_2527_; size_t v___x_2528_; 
lean_dec_ref(v_a_2519_);
v___x_2527_ = ((size_t)1ULL);
v___x_2528_ = lean_usize_add(v_i_2504_, v___x_2527_);
v_i_2504_ = v___x_2528_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Simp_simp_spec__8(lean_object* v_fvarId_2628_, lean_object* v_i_2629_, lean_object* v_as_2630_, lean_object* v___y_2631_, lean_object* v___y_2632_, lean_object* v___y_2633_, lean_object* v___y_2634_, lean_object* v___y_2635_, lean_object* v___y_2636_, lean_object* v___y_2637_){
_start:
{
uint8_t v___x_2639_; 
v___x_2639_ = lean_is_scalar(v_i_2629_);
if (v___x_2639_ == 0)
{
lean_object* v___x_2640_; uint8_t v___x_2641_; 
v___x_2640_ = lean_array_get_size(v_as_2630_);
v___x_2641_ = lean_nat_dec_lt(v_i_2629_, v___x_2640_);
if (v___x_2641_ == 0)
{
lean_object* v___x_2642_; 
lean_dec(v_i_2629_);
lean_dec(v_fvarId_2628_);
v___x_2642_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2642_, 0, v_as_2630_);
return v___x_2642_;
}
else
{
lean_object* v_a_2643_; lean_object* v_a_2645_; 
v_a_2643_ = lean_array_fget_borrowed(v_as_2630_, v_i_2629_);
if (lean_obj_tag(v_a_2643_) == 0)
{
lean_object* v_ctorName_2656_; lean_object* v_params_2657_; lean_object* v_code_2658_; uint8_t v___x_2681_; uint8_t v_a_2683_; lean_object* v___x_2714_; lean_object* v___x_2715_; uint8_t v___x_2716_; 
v_ctorName_2656_ = lean_ctor_get(v_a_2643_, 0);
v_params_2657_ = lean_ctor_get(v_a_2643_, 1);
v_code_2658_ = lean_ctor_get(v_a_2643_, 2);
v___x_2681_ = 0;
v___x_2714_ = lean_unsigned_to_nat(0u);
v___x_2715_ = lean_array_get_size(v_params_2657_);
v___x_2716_ = lean_nat_dec_lt(v___x_2714_, v___x_2715_);
if (v___x_2716_ == 0)
{
if (v___x_2716_ == 0)
{
v_a_2683_ = v___x_2716_;
goto v___jp_2682_;
}
else
{
if (v___x_2716_ == 0)
{
v_a_2683_ = v___x_2716_;
goto v___jp_2682_;
}
else
{
size_t v___x_2717_; size_t v___x_2718_; lean_object* v___x_2719_; 
v___x_2717_ = ((size_t)0ULL);
v___x_2718_ = lean_usize_of_nat(v___x_2715_);
v___x_2719_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__7___redArg(v_params_2657_, v___x_2717_, v___x_2718_, v___y_2637_);
if (lean_obj_tag(v___x_2719_) == 0)
{
lean_object* v_a_2720_; uint8_t v___x_2721_; 
v_a_2720_ = lean_ctor_get(v___x_2719_, 0);
lean_inc(v_a_2720_);
lean_dec_ref_known(v___x_2719_, 1);
v___x_2721_ = lean_unbox(v_a_2720_);
lean_dec(v_a_2720_);
v_a_2683_ = v___x_2721_;
goto v___jp_2682_;
}
else
{
lean_object* v_a_2722_; lean_object* v___x_2724_; uint8_t v_isShared_2725_; uint8_t v_isSharedCheck_2729_; 
lean_dec_ref(v_as_2630_);
lean_dec(v_i_2629_);
lean_dec(v_fvarId_2628_);
v_a_2722_ = lean_ctor_get(v___x_2719_, 0);
v_isSharedCheck_2729_ = !lean_is_exclusive(v___x_2719_);
if (v_isSharedCheck_2729_ == 0)
{
v___x_2724_ = v___x_2719_;
v_isShared_2725_ = v_isSharedCheck_2729_;
goto v_resetjp_2723_;
}
else
{
lean_inc(v_a_2722_);
lean_dec(v___x_2719_);
v___x_2724_ = lean_box(0);
v_isShared_2725_ = v_isSharedCheck_2729_;
goto v_resetjp_2723_;
}
v_resetjp_2723_:
{
lean_object* v___x_2727_; 
if (v_isShared_2725_ == 0)
{
v___x_2727_ = v___x_2724_;
goto v_reusejp_2726_;
}
else
{
lean_object* v_reuseFailAlloc_2728_; 
v_reuseFailAlloc_2728_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2728_, 0, v_a_2722_);
v___x_2727_ = v_reuseFailAlloc_2728_;
goto v_reusejp_2726_;
}
v_reusejp_2726_:
{
return v___x_2727_;
}
}
}
}
}
}
else
{
size_t v___x_2730_; size_t v___x_2731_; lean_object* v___x_2732_; 
v___x_2730_ = ((size_t)0ULL);
v___x_2731_ = lean_usize_of_nat(v___x_2715_);
v___x_2732_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__7___redArg(v_params_2657_, v___x_2730_, v___x_2731_, v___y_2637_);
if (lean_obj_tag(v___x_2732_) == 0)
{
lean_object* v_a_2733_; uint8_t v___x_2734_; 
v_a_2733_ = lean_ctor_get(v___x_2732_, 0);
lean_inc(v_a_2733_);
lean_dec_ref_known(v___x_2732_, 1);
v___x_2734_ = lean_unbox(v_a_2733_);
lean_dec(v_a_2733_);
v_a_2683_ = v___x_2734_;
goto v___jp_2682_;
}
else
{
lean_object* v_a_2735_; lean_object* v___x_2737_; uint8_t v_isShared_2738_; uint8_t v_isSharedCheck_2742_; 
lean_dec_ref(v_as_2630_);
lean_dec(v_i_2629_);
lean_dec(v_fvarId_2628_);
v_a_2735_ = lean_ctor_get(v___x_2732_, 0);
v_isSharedCheck_2742_ = !lean_is_exclusive(v___x_2732_);
if (v_isSharedCheck_2742_ == 0)
{
v___x_2737_ = v___x_2732_;
v_isShared_2738_ = v_isSharedCheck_2742_;
goto v_resetjp_2736_;
}
else
{
lean_inc(v_a_2735_);
lean_dec(v___x_2732_);
v___x_2737_ = lean_box(0);
v_isShared_2738_ = v_isSharedCheck_2742_;
goto v_resetjp_2736_;
}
v_resetjp_2736_:
{
lean_object* v___x_2740_; 
if (v_isShared_2738_ == 0)
{
v___x_2740_ = v___x_2737_;
goto v_reusejp_2739_;
}
else
{
lean_object* v_reuseFailAlloc_2741_; 
v_reuseFailAlloc_2741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2741_, 0, v_a_2735_);
v___x_2740_ = v_reuseFailAlloc_2741_;
goto v_reusejp_2739_;
}
v_reusejp_2739_:
{
return v___x_2740_;
}
}
}
}
v___jp_2659_:
{
lean_object* v___x_2660_; 
lean_inc_ref(v_params_2657_);
lean_inc(v_ctorName_2656_);
lean_inc(v_fvarId_2628_);
v___x_2660_ = l___private_Lean_Compiler_LCNF_Simp_DiscrM_0__Lean_Compiler_LCNF_Simp_withDiscrCtorImp_updateCtx(v_fvarId_2628_, v_ctorName_2656_, v_params_2657_, v___y_2633_, v___y_2634_, v___y_2635_, v___y_2636_, v___y_2637_);
if (lean_obj_tag(v___x_2660_) == 0)
{
lean_object* v_a_2661_; lean_object* v___x_2662_; 
v_a_2661_ = lean_ctor_get(v___x_2660_, 0);
lean_inc(v_a_2661_);
lean_dec_ref_known(v___x_2660_, 1);
lean_inc_ref(v___y_2636_);
lean_inc_ref(v_code_2658_);
v___x_2662_ = l_Lean_Compiler_LCNF_Simp_simp(v_code_2658_, v___y_2631_, v___y_2632_, v_a_2661_, v___y_2634_, v___y_2635_, v___y_2636_, v___y_2637_);
lean_dec(v_a_2661_);
if (lean_obj_tag(v___x_2662_) == 0)
{
lean_object* v_a_2663_; lean_object* v___x_2664_; 
v_a_2663_ = lean_ctor_get(v___x_2662_, 0);
lean_inc(v_a_2663_);
lean_dec_ref_known(v___x_2662_, 1);
lean_inc_ref(v_a_2643_);
v___x_2664_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_2643_, v_a_2663_);
v_a_2645_ = v___x_2664_;
goto v___jp_2644_;
}
else
{
lean_object* v_a_2665_; lean_object* v___x_2667_; uint8_t v_isShared_2668_; uint8_t v_isSharedCheck_2672_; 
lean_dec_ref(v_as_2630_);
lean_dec(v_i_2629_);
lean_dec(v_fvarId_2628_);
v_a_2665_ = lean_ctor_get(v___x_2662_, 0);
v_isSharedCheck_2672_ = !lean_is_exclusive(v___x_2662_);
if (v_isSharedCheck_2672_ == 0)
{
v___x_2667_ = v___x_2662_;
v_isShared_2668_ = v_isSharedCheck_2672_;
goto v_resetjp_2666_;
}
else
{
lean_inc(v_a_2665_);
lean_dec(v___x_2662_);
v___x_2667_ = lean_box(0);
v_isShared_2668_ = v_isSharedCheck_2672_;
goto v_resetjp_2666_;
}
v_resetjp_2666_:
{
lean_object* v___x_2670_; 
if (v_isShared_2668_ == 0)
{
v___x_2670_ = v___x_2667_;
goto v_reusejp_2669_;
}
else
{
lean_object* v_reuseFailAlloc_2671_; 
v_reuseFailAlloc_2671_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2671_, 0, v_a_2665_);
v___x_2670_ = v_reuseFailAlloc_2671_;
goto v_reusejp_2669_;
}
v_reusejp_2669_:
{
return v___x_2670_;
}
}
}
}
else
{
lean_object* v_a_2673_; lean_object* v___x_2675_; uint8_t v_isShared_2676_; uint8_t v_isSharedCheck_2680_; 
lean_dec_ref(v_as_2630_);
lean_dec(v_i_2629_);
lean_dec(v_fvarId_2628_);
v_a_2673_ = lean_ctor_get(v___x_2660_, 0);
v_isSharedCheck_2680_ = !lean_is_exclusive(v___x_2660_);
if (v_isSharedCheck_2680_ == 0)
{
v___x_2675_ = v___x_2660_;
v_isShared_2676_ = v_isSharedCheck_2680_;
goto v_resetjp_2674_;
}
else
{
lean_inc(v_a_2673_);
lean_dec(v___x_2660_);
v___x_2675_ = lean_box(0);
v_isShared_2676_ = v_isSharedCheck_2680_;
goto v_resetjp_2674_;
}
v_resetjp_2674_:
{
lean_object* v___x_2678_; 
if (v_isShared_2676_ == 0)
{
v___x_2678_ = v___x_2675_;
goto v_reusejp_2677_;
}
else
{
lean_object* v_reuseFailAlloc_2679_; 
v_reuseFailAlloc_2679_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2679_, 0, v_a_2673_);
v___x_2678_ = v_reuseFailAlloc_2679_;
goto v_reusejp_2677_;
}
v_reusejp_2677_:
{
return v___x_2678_;
}
}
}
}
v___jp_2682_:
{
if (lean_obj_tag(v_code_2658_) == 6)
{
goto v___jp_2659_;
}
else
{
if (v_a_2683_ == 0)
{
goto v___jp_2659_;
}
else
{
lean_object* v___x_2684_; 
lean_inc_ref(v_code_2658_);
v___x_2684_ = l_Lean_Compiler_LCNF_Code_inferType(v___x_2681_, v_code_2658_, v___y_2634_, v___y_2635_, v___y_2636_, v___y_2637_);
if (lean_obj_tag(v___x_2684_) == 0)
{
lean_object* v_a_2685_; lean_object* v___x_2686_; 
v_a_2685_ = lean_ctor_get(v___x_2684_, 0);
lean_inc(v_a_2685_);
lean_dec_ref_known(v___x_2684_, 1);
v___x_2686_ = l_Lean_Compiler_LCNF_eraseCode___redArg(v___x_2681_, v_code_2658_, v___y_2635_);
if (lean_obj_tag(v___x_2686_) == 0)
{
lean_object* v___x_2687_; 
lean_dec_ref_known(v___x_2686_, 1);
v___x_2687_ = l_Lean_Compiler_LCNF_Simp_markSimplified___redArg(v___y_2632_);
if (lean_obj_tag(v___x_2687_) == 0)
{
lean_object* v___x_2688_; lean_object* v___x_2689_; 
lean_dec_ref_known(v___x_2687_, 1);
v___x_2688_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v___x_2688_, 0, v_a_2685_);
lean_inc_ref(v_a_2643_);
v___x_2689_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_2643_, v___x_2688_);
v_a_2645_ = v___x_2689_;
goto v___jp_2644_;
}
else
{
lean_object* v_a_2690_; lean_object* v___x_2692_; uint8_t v_isShared_2693_; uint8_t v_isSharedCheck_2697_; 
lean_dec(v_a_2685_);
lean_dec_ref(v_as_2630_);
lean_dec(v_i_2629_);
lean_dec(v_fvarId_2628_);
v_a_2690_ = lean_ctor_get(v___x_2687_, 0);
v_isSharedCheck_2697_ = !lean_is_exclusive(v___x_2687_);
if (v_isSharedCheck_2697_ == 0)
{
v___x_2692_ = v___x_2687_;
v_isShared_2693_ = v_isSharedCheck_2697_;
goto v_resetjp_2691_;
}
else
{
lean_inc(v_a_2690_);
lean_dec(v___x_2687_);
v___x_2692_ = lean_box(0);
v_isShared_2693_ = v_isSharedCheck_2697_;
goto v_resetjp_2691_;
}
v_resetjp_2691_:
{
lean_object* v___x_2695_; 
if (v_isShared_2693_ == 0)
{
v___x_2695_ = v___x_2692_;
goto v_reusejp_2694_;
}
else
{
lean_object* v_reuseFailAlloc_2696_; 
v_reuseFailAlloc_2696_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2696_, 0, v_a_2690_);
v___x_2695_ = v_reuseFailAlloc_2696_;
goto v_reusejp_2694_;
}
v_reusejp_2694_:
{
return v___x_2695_;
}
}
}
}
else
{
lean_object* v_a_2698_; lean_object* v___x_2700_; uint8_t v_isShared_2701_; uint8_t v_isSharedCheck_2705_; 
lean_dec(v_a_2685_);
lean_dec_ref(v_as_2630_);
lean_dec(v_i_2629_);
lean_dec(v_fvarId_2628_);
v_a_2698_ = lean_ctor_get(v___x_2686_, 0);
v_isSharedCheck_2705_ = !lean_is_exclusive(v___x_2686_);
if (v_isSharedCheck_2705_ == 0)
{
v___x_2700_ = v___x_2686_;
v_isShared_2701_ = v_isSharedCheck_2705_;
goto v_resetjp_2699_;
}
else
{
lean_inc(v_a_2698_);
lean_dec(v___x_2686_);
v___x_2700_ = lean_box(0);
v_isShared_2701_ = v_isSharedCheck_2705_;
goto v_resetjp_2699_;
}
v_resetjp_2699_:
{
lean_object* v___x_2703_; 
if (v_isShared_2701_ == 0)
{
v___x_2703_ = v___x_2700_;
goto v_reusejp_2702_;
}
else
{
lean_object* v_reuseFailAlloc_2704_; 
v_reuseFailAlloc_2704_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2704_, 0, v_a_2698_);
v___x_2703_ = v_reuseFailAlloc_2704_;
goto v_reusejp_2702_;
}
v_reusejp_2702_:
{
return v___x_2703_;
}
}
}
}
else
{
lean_object* v_a_2706_; lean_object* v___x_2708_; uint8_t v_isShared_2709_; uint8_t v_isSharedCheck_2713_; 
lean_dec_ref(v_as_2630_);
lean_dec(v_i_2629_);
lean_dec(v_fvarId_2628_);
v_a_2706_ = lean_ctor_get(v___x_2684_, 0);
v_isSharedCheck_2713_ = !lean_is_exclusive(v___x_2684_);
if (v_isSharedCheck_2713_ == 0)
{
v___x_2708_ = v___x_2684_;
v_isShared_2709_ = v_isSharedCheck_2713_;
goto v_resetjp_2707_;
}
else
{
lean_inc(v_a_2706_);
lean_dec(v___x_2684_);
v___x_2708_ = lean_box(0);
v_isShared_2709_ = v_isSharedCheck_2713_;
goto v_resetjp_2707_;
}
v_resetjp_2707_:
{
lean_object* v___x_2711_; 
if (v_isShared_2709_ == 0)
{
v___x_2711_ = v___x_2708_;
goto v_reusejp_2710_;
}
else
{
lean_object* v_reuseFailAlloc_2712_; 
v_reuseFailAlloc_2712_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2712_, 0, v_a_2706_);
v___x_2711_ = v_reuseFailAlloc_2712_;
goto v_reusejp_2710_;
}
v_reusejp_2710_:
{
return v___x_2711_;
}
}
}
}
}
}
}
else
{
lean_object* v_code_2743_; lean_object* v___x_2744_; 
v_code_2743_ = lean_ctor_get(v_a_2643_, 0);
lean_inc_ref(v___y_2636_);
lean_inc_ref(v_code_2743_);
v___x_2744_ = l_Lean_Compiler_LCNF_Simp_simp(v_code_2743_, v___y_2631_, v___y_2632_, v___y_2633_, v___y_2634_, v___y_2635_, v___y_2636_, v___y_2637_);
if (lean_obj_tag(v___x_2744_) == 0)
{
lean_object* v_a_2745_; lean_object* v___x_2746_; 
v_a_2745_ = lean_ctor_get(v___x_2744_, 0);
lean_inc(v_a_2745_);
lean_dec_ref_known(v___x_2744_, 1);
lean_inc_ref(v_a_2643_);
v___x_2746_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_2643_, v_a_2745_);
v_a_2645_ = v___x_2746_;
goto v___jp_2644_;
}
else
{
lean_object* v_a_2747_; lean_object* v___x_2749_; uint8_t v_isShared_2750_; uint8_t v_isSharedCheck_2754_; 
lean_dec_ref(v_as_2630_);
lean_dec(v_i_2629_);
lean_dec(v_fvarId_2628_);
v_a_2747_ = lean_ctor_get(v___x_2744_, 0);
v_isSharedCheck_2754_ = !lean_is_exclusive(v___x_2744_);
if (v_isSharedCheck_2754_ == 0)
{
v___x_2749_ = v___x_2744_;
v_isShared_2750_ = v_isSharedCheck_2754_;
goto v_resetjp_2748_;
}
else
{
lean_inc(v_a_2747_);
lean_dec(v___x_2744_);
v___x_2749_ = lean_box(0);
v_isShared_2750_ = v_isSharedCheck_2754_;
goto v_resetjp_2748_;
}
v_resetjp_2748_:
{
lean_object* v___x_2752_; 
if (v_isShared_2750_ == 0)
{
v___x_2752_ = v___x_2749_;
goto v_reusejp_2751_;
}
else
{
lean_object* v_reuseFailAlloc_2753_; 
v_reuseFailAlloc_2753_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2753_, 0, v_a_2747_);
v___x_2752_ = v_reuseFailAlloc_2753_;
goto v_reusejp_2751_;
}
v_reusejp_2751_:
{
return v___x_2752_;
}
}
}
}
v___jp_2644_:
{
size_t v___x_2646_; size_t v___x_2647_; uint8_t v___x_2648_; 
v___x_2646_ = lean_ptr_addr(v_a_2643_);
v___x_2647_ = lean_ptr_addr(v_a_2645_);
v___x_2648_ = lean_usize_dec_eq(v___x_2646_, v___x_2647_);
if (v___x_2648_ == 0)
{
lean_object* v___x_2649_; lean_object* v___x_2650_; lean_object* v___x_2651_; 
v___x_2649_ = lean_unsigned_to_nat(1u);
v___x_2650_ = lean_nat_add(v_i_2629_, v___x_2649_);
v___x_2651_ = lean_array_fset(v_as_2630_, v_i_2629_, v_a_2645_);
lean_dec(v_i_2629_);
v_i_2629_ = v___x_2650_;
v_as_2630_ = v___x_2651_;
goto _start;
}
else
{
lean_object* v___x_2653_; lean_object* v___x_2654_; 
lean_dec_ref(v_a_2645_);
v___x_2653_ = lean_unsigned_to_nat(1u);
v___x_2654_ = lean_nat_add(v_i_2629_, v___x_2653_);
lean_dec(v_i_2629_);
v_i_2629_ = v___x_2654_;
goto _start;
}
}
}
}
else
{
size_t v___x_2755_; lean_object* v___x_2756_; 
v___x_2755_ = lean_usize_of_nat(v_i_2629_);
lean_dec(v_i_2629_);
v___x_2756_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Simp_simp_spec__8___usize(v_fvarId_2628_, v___x_2755_, v_as_2630_, v___y_2631_, v___y_2632_, v___y_2633_, v___y_2634_, v___y_2635_, v___y_2636_, v___y_2637_);
return v___x_2756_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_simp(lean_object* v_code_2758_, lean_object* v_a_2759_, lean_object* v_a_2760_, lean_object* v_a_2761_, lean_object* v_a_2762_, lean_object* v_a_2763_, lean_object* v_a_2764_, lean_object* v_a_2765_){
_start:
{
lean_object* v_toCold_2767_; lean_object* v_currRecDepth_2768_; lean_object* v_ref_2769_; uint16_t v_optionFlags_2770_; uint8_t v_suppressElabErrors_2771_; uint8_t v_checkDeprecated_2772_; uint8_t v_isRecordingDeps_2773_; lean_object* v_maxRecDepth_2774_; lean_object* v___y_2776_; lean_object* v___y_2777_; uint8_t v___y_2840_; lean_object* v___y_2841_; lean_object* v_decl_2842_; lean_object* v___y_2843_; lean_object* v___y_2844_; lean_object* v___y_2845_; lean_object* v___y_2846_; lean_object* v___y_2847_; lean_object* v___y_2848_; lean_object* v___y_2849_; uint8_t v___y_2891_; lean_object* v___y_2892_; lean_object* v_decl_2893_; lean_object* v___y_2894_; lean_object* v___y_2895_; lean_object* v___y_2896_; lean_object* v___y_2897_; lean_object* v___y_2898_; lean_object* v___y_2899_; lean_object* v___y_2900_; lean_object* v_decl_2912_; lean_object* v_k_2913_; lean_object* v___y_2914_; lean_object* v___y_2915_; lean_object* v___y_2916_; lean_object* v___y_2917_; lean_object* v___y_2918_; lean_object* v___y_2919_; lean_object* v___y_2920_; lean_object* v___y_2988_; lean_object* v___y_2989_; lean_object* v___y_2990_; lean_object* v___y_2991_; lean_object* v___y_2992_; lean_object* v___y_2993_; lean_object* v___y_2994_; lean_object* v___y_2995_; lean_object* v___y_2996_; lean_object* v___y_2997_; uint8_t v___y_3192_; lean_object* v___y_3193_; lean_object* v___y_3194_; lean_object* v_decl_3195_; lean_object* v_fvarId_3196_; lean_object* v_type_3197_; lean_object* v_value_3198_; lean_object* v___y_3199_; lean_object* v___y_3200_; lean_object* v___y_3201_; lean_object* v___y_3202_; lean_object* v___y_3203_; lean_object* v___y_3204_; lean_object* v___y_3205_; lean_object* v___y_3239_; lean_object* v___y_3240_; uint8_t v___y_3241_; lean_object* v___y_3242_; lean_object* v___y_3243_; lean_object* v___y_3244_; lean_object* v___y_3245_; lean_object* v___y_3246_; lean_object* v___y_3247_; lean_object* v___y_3248_; lean_object* v___y_3249_; lean_object* v___y_3287_; lean_object* v___y_3288_; lean_object* v___y_3289_; lean_object* v___y_3290_; lean_object* v___y_3301_; lean_object* v___y_3302_; lean_object* v___y_3322_; lean_object* v___y_3323_; lean_object* v___y_3324_; lean_object* v___y_3325_; lean_object* v___y_3326_; lean_object* v___y_3327_; lean_object* v___y_3328_; lean_object* v___y_3329_; lean_object* v___y_3330_; lean_object* v___y_3345_; lean_object* v___y_3346_; lean_object* v___y_3347_; lean_object* v___y_3348_; lean_object* v___y_3353_; lean_object* v___y_3354_; lean_object* v___y_3355_; lean_object* v___y_3356_; lean_object* v___y_3357_; lean_object* v___y_3358_; lean_object* v___y_3359_; lean_object* v___y_3360_; lean_object* v___y_3361_; lean_object* v___y_3362_; lean_object* v___y_3363_; lean_object* v___y_3364_; lean_object* v___y_3365_; lean_object* v___y_3423_; lean_object* v___y_3424_; lean_object* v___y_3443_; lean_object* v___y_3444_; lean_object* v___y_3445_; lean_object* v___y_3446_; lean_object* v___y_3447_; lean_object* v___y_3448_; lean_object* v___y_3463_; lean_object* v___y_3464_; lean_object* v___y_3465_; lean_object* v___y_3466_; lean_object* v___y_3467_; lean_object* v___y_3468_; lean_object* v___y_3469_; lean_object* v___x_3732_; uint8_t v___x_3733_; 
v_toCold_2767_ = lean_ctor_get(v_a_2764_, 0);
v_currRecDepth_2768_ = lean_ctor_get(v_a_2764_, 1);
v_ref_2769_ = lean_ctor_get(v_a_2764_, 2);
v_optionFlags_2770_ = lean_ctor_get_uint16(v_a_2764_, sizeof(void*)*3);
v_suppressElabErrors_2771_ = lean_ctor_get_uint8(v_a_2764_, sizeof(void*)*3 + 2);
v_checkDeprecated_2772_ = lean_ctor_get_uint8(v_a_2764_, sizeof(void*)*3 + 3);
v_isRecordingDeps_2773_ = lean_ctor_get_uint8(v_a_2764_, sizeof(void*)*3 + 4);
v_maxRecDepth_2774_ = lean_ctor_get(v_toCold_2767_, 3);
v___x_3732_ = lean_unsigned_to_nat(0u);
v___x_3733_ = lean_nat_dec_eq(v_maxRecDepth_2774_, v___x_3732_);
if (v___x_3733_ == 0)
{
uint8_t v___x_3734_; 
v___x_3734_ = lean_nat_dec_eq(v_currRecDepth_2768_, v_maxRecDepth_2774_);
if (v___x_3734_ == 0)
{
lean_inc(v_ref_2769_);
lean_inc(v_currRecDepth_2768_);
lean_inc_ref(v_toCold_2767_);
lean_dec_ref(v_a_2764_);
goto v___jp_3703_;
}
else
{
lean_object* v___x_3735_; 
lean_dec_ref(v_code_2758_);
v___x_3735_ = l___private_Lean_Compiler_LCNF_Simp_SimpM_0__Lean_Compiler_LCNF_Simp_withIncRecDepth_throwMaxRecDepth(lean_box(0), v_a_2759_, v_a_2760_, v_a_2761_, v_a_2762_, v_a_2763_, v_a_2764_, v_a_2765_);
lean_dec_ref(v_a_2764_);
return v___x_3735_;
}
}
else
{
lean_inc(v_ref_2769_);
lean_inc(v_currRecDepth_2768_);
lean_inc_ref(v_toCold_2767_);
lean_dec_ref(v_a_2764_);
goto v___jp_3703_;
}
v___jp_2775_:
{
switch(lean_obj_tag(v_code_2758_))
{
case 1:
{
lean_object* v_decl_2778_; lean_object* v_k_2779_; size_t v___x_2780_; size_t v___x_2781_; uint8_t v___x_2782_; 
v_decl_2778_ = lean_ctor_get(v_code_2758_, 0);
v_k_2779_ = lean_ctor_get(v_code_2758_, 1);
v___x_2780_ = lean_ptr_addr(v_k_2779_);
v___x_2781_ = lean_ptr_addr(v___y_2776_);
v___x_2782_ = lean_usize_dec_eq(v___x_2780_, v___x_2781_);
if (v___x_2782_ == 0)
{
lean_object* v___x_2784_; uint8_t v_isShared_2785_; uint8_t v_isSharedCheck_2790_; 
v_isSharedCheck_2790_ = !lean_is_exclusive(v_code_2758_);
if (v_isSharedCheck_2790_ == 0)
{
lean_object* v_unused_2791_; lean_object* v_unused_2792_; 
v_unused_2791_ = lean_ctor_get(v_code_2758_, 1);
lean_dec(v_unused_2791_);
v_unused_2792_ = lean_ctor_get(v_code_2758_, 0);
lean_dec(v_unused_2792_);
v___x_2784_ = v_code_2758_;
v_isShared_2785_ = v_isSharedCheck_2790_;
goto v_resetjp_2783_;
}
else
{
lean_dec(v_code_2758_);
v___x_2784_ = lean_box(0);
v_isShared_2785_ = v_isSharedCheck_2790_;
goto v_resetjp_2783_;
}
v_resetjp_2783_:
{
lean_object* v___x_2787_; 
if (v_isShared_2785_ == 0)
{
lean_ctor_set(v___x_2784_, 1, v___y_2776_);
lean_ctor_set(v___x_2784_, 0, v___y_2777_);
v___x_2787_ = v___x_2784_;
goto v_reusejp_2786_;
}
else
{
lean_object* v_reuseFailAlloc_2789_; 
v_reuseFailAlloc_2789_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2789_, 0, v___y_2777_);
lean_ctor_set(v_reuseFailAlloc_2789_, 1, v___y_2776_);
v___x_2787_ = v_reuseFailAlloc_2789_;
goto v_reusejp_2786_;
}
v_reusejp_2786_:
{
lean_object* v___x_2788_; 
v___x_2788_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2788_, 0, v___x_2787_);
return v___x_2788_;
}
}
}
else
{
size_t v___x_2793_; size_t v___x_2794_; uint8_t v___x_2795_; 
v___x_2793_ = lean_ptr_addr(v_decl_2778_);
v___x_2794_ = lean_ptr_addr(v___y_2777_);
v___x_2795_ = lean_usize_dec_eq(v___x_2793_, v___x_2794_);
if (v___x_2795_ == 0)
{
lean_object* v___x_2797_; uint8_t v_isShared_2798_; uint8_t v_isSharedCheck_2803_; 
v_isSharedCheck_2803_ = !lean_is_exclusive(v_code_2758_);
if (v_isSharedCheck_2803_ == 0)
{
lean_object* v_unused_2804_; lean_object* v_unused_2805_; 
v_unused_2804_ = lean_ctor_get(v_code_2758_, 1);
lean_dec(v_unused_2804_);
v_unused_2805_ = lean_ctor_get(v_code_2758_, 0);
lean_dec(v_unused_2805_);
v___x_2797_ = v_code_2758_;
v_isShared_2798_ = v_isSharedCheck_2803_;
goto v_resetjp_2796_;
}
else
{
lean_dec(v_code_2758_);
v___x_2797_ = lean_box(0);
v_isShared_2798_ = v_isSharedCheck_2803_;
goto v_resetjp_2796_;
}
v_resetjp_2796_:
{
lean_object* v___x_2800_; 
if (v_isShared_2798_ == 0)
{
lean_ctor_set(v___x_2797_, 1, v___y_2776_);
lean_ctor_set(v___x_2797_, 0, v___y_2777_);
v___x_2800_ = v___x_2797_;
goto v_reusejp_2799_;
}
else
{
lean_object* v_reuseFailAlloc_2802_; 
v_reuseFailAlloc_2802_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2802_, 0, v___y_2777_);
lean_ctor_set(v_reuseFailAlloc_2802_, 1, v___y_2776_);
v___x_2800_ = v_reuseFailAlloc_2802_;
goto v_reusejp_2799_;
}
v_reusejp_2799_:
{
lean_object* v___x_2801_; 
v___x_2801_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2801_, 0, v___x_2800_);
return v___x_2801_;
}
}
}
else
{
lean_object* v___x_2806_; 
lean_dec_ref(v___y_2777_);
lean_dec_ref(v___y_2776_);
v___x_2806_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2806_, 0, v_code_2758_);
return v___x_2806_;
}
}
}
case 2:
{
lean_object* v_decl_2807_; lean_object* v_k_2808_; size_t v___x_2809_; size_t v___x_2810_; uint8_t v___x_2811_; 
v_decl_2807_ = lean_ctor_get(v_code_2758_, 0);
v_k_2808_ = lean_ctor_get(v_code_2758_, 1);
v___x_2809_ = lean_ptr_addr(v_k_2808_);
v___x_2810_ = lean_ptr_addr(v___y_2776_);
v___x_2811_ = lean_usize_dec_eq(v___x_2809_, v___x_2810_);
if (v___x_2811_ == 0)
{
lean_object* v___x_2813_; uint8_t v_isShared_2814_; uint8_t v_isSharedCheck_2819_; 
v_isSharedCheck_2819_ = !lean_is_exclusive(v_code_2758_);
if (v_isSharedCheck_2819_ == 0)
{
lean_object* v_unused_2820_; lean_object* v_unused_2821_; 
v_unused_2820_ = lean_ctor_get(v_code_2758_, 1);
lean_dec(v_unused_2820_);
v_unused_2821_ = lean_ctor_get(v_code_2758_, 0);
lean_dec(v_unused_2821_);
v___x_2813_ = v_code_2758_;
v_isShared_2814_ = v_isSharedCheck_2819_;
goto v_resetjp_2812_;
}
else
{
lean_dec(v_code_2758_);
v___x_2813_ = lean_box(0);
v_isShared_2814_ = v_isSharedCheck_2819_;
goto v_resetjp_2812_;
}
v_resetjp_2812_:
{
lean_object* v___x_2816_; 
if (v_isShared_2814_ == 0)
{
lean_ctor_set(v___x_2813_, 1, v___y_2776_);
lean_ctor_set(v___x_2813_, 0, v___y_2777_);
v___x_2816_ = v___x_2813_;
goto v_reusejp_2815_;
}
else
{
lean_object* v_reuseFailAlloc_2818_; 
v_reuseFailAlloc_2818_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2818_, 0, v___y_2777_);
lean_ctor_set(v_reuseFailAlloc_2818_, 1, v___y_2776_);
v___x_2816_ = v_reuseFailAlloc_2818_;
goto v_reusejp_2815_;
}
v_reusejp_2815_:
{
lean_object* v___x_2817_; 
v___x_2817_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2817_, 0, v___x_2816_);
return v___x_2817_;
}
}
}
else
{
size_t v___x_2822_; size_t v___x_2823_; uint8_t v___x_2824_; 
v___x_2822_ = lean_ptr_addr(v_decl_2807_);
v___x_2823_ = lean_ptr_addr(v___y_2777_);
v___x_2824_ = lean_usize_dec_eq(v___x_2822_, v___x_2823_);
if (v___x_2824_ == 0)
{
lean_object* v___x_2826_; uint8_t v_isShared_2827_; uint8_t v_isSharedCheck_2832_; 
v_isSharedCheck_2832_ = !lean_is_exclusive(v_code_2758_);
if (v_isSharedCheck_2832_ == 0)
{
lean_object* v_unused_2833_; lean_object* v_unused_2834_; 
v_unused_2833_ = lean_ctor_get(v_code_2758_, 1);
lean_dec(v_unused_2833_);
v_unused_2834_ = lean_ctor_get(v_code_2758_, 0);
lean_dec(v_unused_2834_);
v___x_2826_ = v_code_2758_;
v_isShared_2827_ = v_isSharedCheck_2832_;
goto v_resetjp_2825_;
}
else
{
lean_dec(v_code_2758_);
v___x_2826_ = lean_box(0);
v_isShared_2827_ = v_isSharedCheck_2832_;
goto v_resetjp_2825_;
}
v_resetjp_2825_:
{
lean_object* v___x_2829_; 
if (v_isShared_2827_ == 0)
{
lean_ctor_set(v___x_2826_, 1, v___y_2776_);
lean_ctor_set(v___x_2826_, 0, v___y_2777_);
v___x_2829_ = v___x_2826_;
goto v_reusejp_2828_;
}
else
{
lean_object* v_reuseFailAlloc_2831_; 
v_reuseFailAlloc_2831_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2831_, 0, v___y_2777_);
lean_ctor_set(v_reuseFailAlloc_2831_, 1, v___y_2776_);
v___x_2829_ = v_reuseFailAlloc_2831_;
goto v_reusejp_2828_;
}
v_reusejp_2828_:
{
lean_object* v___x_2830_; 
v___x_2830_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2830_, 0, v___x_2829_);
return v___x_2830_;
}
}
}
else
{
lean_object* v___x_2835_; 
lean_dec_ref(v___y_2777_);
lean_dec_ref(v___y_2776_);
v___x_2835_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2835_, 0, v_code_2758_);
return v___x_2835_;
}
}
}
default: 
{
lean_object* v___x_2836_; lean_object* v___x_2837_; lean_object* v___x_2838_; 
lean_dec_ref(v___y_2777_);
lean_dec_ref(v___y_2776_);
lean_dec_ref(v_code_2758_);
v___x_2836_ = lean_obj_once(&l_Lean_Compiler_LCNF_Simp_simp___closed__3, &l_Lean_Compiler_LCNF_Simp_simp___closed__3_once, _init_l_Lean_Compiler_LCNF_Simp_simp___closed__3);
v___x_2837_ = l_panic___at___00Lean_Compiler_LCNF_Simp_simp_spec__3(v___x_2836_);
v___x_2838_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2838_, 0, v___x_2837_);
return v___x_2838_;
}
}
}
v___jp_2839_:
{
lean_object* v___x_2850_; 
lean_inc_ref(v___y_2848_);
v___x_2850_ = l_Lean_Compiler_LCNF_Simp_simp(v___y_2841_, v___y_2843_, v___y_2844_, v___y_2845_, v___y_2846_, v___y_2847_, v___y_2848_, v___y_2849_);
if (lean_obj_tag(v___x_2850_) == 0)
{
lean_object* v_a_2851_; lean_object* v_fvarId_2852_; lean_object* v___x_2853_; 
v_a_2851_ = lean_ctor_get(v___x_2850_, 0);
lean_inc(v_a_2851_);
lean_dec_ref_known(v___x_2850_, 1);
v_fvarId_2852_ = lean_ctor_get(v_decl_2842_, 0);
v___x_2853_ = l_Lean_Compiler_LCNF_Simp_isUsed___redArg(v_fvarId_2852_, v___y_2844_);
if (lean_obj_tag(v___x_2853_) == 0)
{
lean_object* v_a_2854_; uint8_t v___x_2855_; 
v_a_2854_ = lean_ctor_get(v___x_2853_, 0);
lean_inc(v_a_2854_);
lean_dec_ref_known(v___x_2853_, 1);
v___x_2855_ = lean_unbox(v_a_2854_);
lean_dec(v_a_2854_);
if (v___x_2855_ == 0)
{
lean_object* v___x_2856_; 
lean_dec_ref(v___y_2848_);
lean_dec_ref(v_code_2758_);
v___x_2856_ = l_Lean_Compiler_LCNF_Simp_eraseFunDecl___redArg(v_decl_2842_, v___y_2844_, v___y_2847_);
lean_dec_ref(v_decl_2842_);
if (lean_obj_tag(v___x_2856_) == 0)
{
lean_object* v___x_2858_; uint8_t v_isShared_2859_; uint8_t v_isSharedCheck_2863_; 
v_isSharedCheck_2863_ = !lean_is_exclusive(v___x_2856_);
if (v_isSharedCheck_2863_ == 0)
{
lean_object* v_unused_2864_; 
v_unused_2864_ = lean_ctor_get(v___x_2856_, 0);
lean_dec(v_unused_2864_);
v___x_2858_ = v___x_2856_;
v_isShared_2859_ = v_isSharedCheck_2863_;
goto v_resetjp_2857_;
}
else
{
lean_dec(v___x_2856_);
v___x_2858_ = lean_box(0);
v_isShared_2859_ = v_isSharedCheck_2863_;
goto v_resetjp_2857_;
}
v_resetjp_2857_:
{
lean_object* v___x_2861_; 
if (v_isShared_2859_ == 0)
{
lean_ctor_set(v___x_2858_, 0, v_a_2851_);
v___x_2861_ = v___x_2858_;
goto v_reusejp_2860_;
}
else
{
lean_object* v_reuseFailAlloc_2862_; 
v_reuseFailAlloc_2862_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2862_, 0, v_a_2851_);
v___x_2861_ = v_reuseFailAlloc_2862_;
goto v_reusejp_2860_;
}
v_reusejp_2860_:
{
return v___x_2861_;
}
}
}
else
{
lean_object* v_a_2865_; lean_object* v___x_2867_; uint8_t v_isShared_2868_; uint8_t v_isSharedCheck_2872_; 
lean_dec(v_a_2851_);
v_a_2865_ = lean_ctor_get(v___x_2856_, 0);
v_isSharedCheck_2872_ = !lean_is_exclusive(v___x_2856_);
if (v_isSharedCheck_2872_ == 0)
{
v___x_2867_ = v___x_2856_;
v_isShared_2868_ = v_isSharedCheck_2872_;
goto v_resetjp_2866_;
}
else
{
lean_inc(v_a_2865_);
lean_dec(v___x_2856_);
v___x_2867_ = lean_box(0);
v_isShared_2868_ = v_isSharedCheck_2872_;
goto v_resetjp_2866_;
}
v_resetjp_2866_:
{
lean_object* v___x_2870_; 
if (v_isShared_2868_ == 0)
{
v___x_2870_ = v___x_2867_;
goto v_reusejp_2869_;
}
else
{
lean_object* v_reuseFailAlloc_2871_; 
v_reuseFailAlloc_2871_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2871_, 0, v_a_2865_);
v___x_2870_ = v_reuseFailAlloc_2871_;
goto v_reusejp_2869_;
}
v_reusejp_2869_:
{
return v___x_2870_;
}
}
}
}
else
{
if (v___y_2840_ == 0)
{
lean_dec_ref(v___y_2848_);
v___y_2776_ = v_a_2851_;
v___y_2777_ = v_decl_2842_;
goto v___jp_2775_;
}
else
{
lean_object* v___x_2873_; 
lean_inc_ref(v_decl_2842_);
v___x_2873_ = l_Lean_Compiler_LCNF_Simp_markUsedFunDecl(v_decl_2842_, v___y_2843_, v___y_2844_, v___y_2845_, v___y_2846_, v___y_2847_, v___y_2848_, v___y_2849_);
lean_dec_ref(v___y_2848_);
if (lean_obj_tag(v___x_2873_) == 0)
{
lean_dec_ref_known(v___x_2873_, 1);
v___y_2776_ = v_a_2851_;
v___y_2777_ = v_decl_2842_;
goto v___jp_2775_;
}
else
{
lean_object* v_a_2874_; lean_object* v___x_2876_; uint8_t v_isShared_2877_; uint8_t v_isSharedCheck_2881_; 
lean_dec(v_a_2851_);
lean_dec_ref(v_decl_2842_);
lean_dec_ref(v_code_2758_);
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
}
}
else
{
lean_object* v_a_2882_; lean_object* v___x_2884_; uint8_t v_isShared_2885_; uint8_t v_isSharedCheck_2889_; 
lean_dec(v_a_2851_);
lean_dec_ref(v___y_2848_);
lean_dec_ref(v_decl_2842_);
lean_dec_ref(v_code_2758_);
v_a_2882_ = lean_ctor_get(v___x_2853_, 0);
v_isSharedCheck_2889_ = !lean_is_exclusive(v___x_2853_);
if (v_isSharedCheck_2889_ == 0)
{
v___x_2884_ = v___x_2853_;
v_isShared_2885_ = v_isSharedCheck_2889_;
goto v_resetjp_2883_;
}
else
{
lean_inc(v_a_2882_);
lean_dec(v___x_2853_);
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
lean_dec_ref(v___y_2848_);
lean_dec_ref(v_decl_2842_);
lean_dec_ref(v_code_2758_);
return v___x_2850_;
}
}
v___jp_2890_:
{
lean_object* v___x_2901_; 
v___x_2901_ = l_Lean_Compiler_LCNF_Simp_simpFunDecl(v_decl_2893_, v___y_2894_, v___y_2895_, v___y_2896_, v___y_2897_, v___y_2898_, v___y_2899_, v___y_2900_);
if (lean_obj_tag(v___x_2901_) == 0)
{
lean_object* v_a_2902_; 
v_a_2902_ = lean_ctor_get(v___x_2901_, 0);
lean_inc(v_a_2902_);
lean_dec_ref_known(v___x_2901_, 1);
v___y_2840_ = v___y_2891_;
v___y_2841_ = v___y_2892_;
v_decl_2842_ = v_a_2902_;
v___y_2843_ = v___y_2894_;
v___y_2844_ = v___y_2895_;
v___y_2845_ = v___y_2896_;
v___y_2846_ = v___y_2897_;
v___y_2847_ = v___y_2898_;
v___y_2848_ = v___y_2899_;
v___y_2849_ = v___y_2900_;
goto v___jp_2839_;
}
else
{
lean_object* v_a_2903_; lean_object* v___x_2905_; uint8_t v_isShared_2906_; uint8_t v_isSharedCheck_2910_; 
lean_dec_ref(v___y_2899_);
lean_dec_ref(v___y_2892_);
lean_dec_ref(v_code_2758_);
v_a_2903_ = lean_ctor_get(v___x_2901_, 0);
v_isSharedCheck_2910_ = !lean_is_exclusive(v___x_2901_);
if (v_isSharedCheck_2910_ == 0)
{
v___x_2905_ = v___x_2901_;
v_isShared_2906_ = v_isSharedCheck_2910_;
goto v_resetjp_2904_;
}
else
{
lean_inc(v_a_2903_);
lean_dec(v___x_2901_);
v___x_2905_ = lean_box(0);
v_isShared_2906_ = v_isSharedCheck_2910_;
goto v_resetjp_2904_;
}
v_resetjp_2904_:
{
lean_object* v___x_2908_; 
if (v_isShared_2906_ == 0)
{
v___x_2908_ = v___x_2905_;
goto v_reusejp_2907_;
}
else
{
lean_object* v_reuseFailAlloc_2909_; 
v_reuseFailAlloc_2909_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2909_, 0, v_a_2903_);
v___x_2908_ = v_reuseFailAlloc_2909_;
goto v_reusejp_2907_;
}
v_reusejp_2907_:
{
return v___x_2908_;
}
}
}
}
v___jp_2911_:
{
lean_object* v_fvarId_2921_; lean_object* v_params_2922_; lean_object* v_type_2923_; uint8_t v___x_2924_; lean_object* v___x_2925_; 
v_fvarId_2921_ = lean_ctor_get(v_decl_2912_, 0);
v_params_2922_ = lean_ctor_get(v_decl_2912_, 2);
v_type_2923_ = lean_ctor_get(v_decl_2912_, 3);
v___x_2924_ = 0;
v___x_2925_ = l_Lean_Compiler_LCNF_Simp_isOnceOrMustInline___redArg(v_fvarId_2921_, v___y_2915_);
if (lean_obj_tag(v___x_2925_) == 0)
{
lean_object* v_a_2926_; uint8_t v___x_2927_; 
v_a_2926_ = lean_ctor_get(v___x_2925_, 0);
lean_inc(v_a_2926_);
lean_dec_ref_known(v___x_2925_, 1);
v___x_2927_ = lean_unbox(v_a_2926_);
if (v___x_2927_ == 0)
{
uint8_t v___x_2928_; 
v___x_2928_ = l_Lean_Compiler_LCNF_Code_isFun___redArg(v_code_2758_);
if (v___x_2928_ == 0)
{
uint8_t v___x_2929_; 
v___x_2929_ = lean_unbox(v_a_2926_);
lean_dec(v_a_2926_);
v___y_2891_ = v___x_2929_;
v___y_2892_ = v_k_2913_;
v_decl_2893_ = v_decl_2912_;
v___y_2894_ = v___y_2914_;
v___y_2895_ = v___y_2915_;
v___y_2896_ = v___y_2916_;
v___y_2897_ = v___y_2917_;
v___y_2898_ = v___y_2918_;
v___y_2899_ = v___y_2919_;
v___y_2900_ = v___y_2920_;
goto v___jp_2890_;
}
else
{
uint8_t v___x_2930_; 
lean_inc_ref(v_type_2923_);
v___x_2930_ = l_Lean_Compiler_LCNF_isEtaExpandCandidateCore(v_type_2923_, v_params_2922_);
if (v___x_2930_ == 0)
{
uint8_t v___x_2931_; 
v___x_2931_ = lean_unbox(v_a_2926_);
lean_dec(v_a_2926_);
v___y_2891_ = v___x_2931_;
v___y_2892_ = v_k_2913_;
v_decl_2893_ = v_decl_2912_;
v___y_2894_ = v___y_2914_;
v___y_2895_ = v___y_2915_;
v___y_2896_ = v___y_2916_;
v___y_2897_ = v___y_2917_;
v___y_2898_ = v___y_2918_;
v___y_2899_ = v___y_2919_;
v___y_2900_ = v___y_2920_;
goto v___jp_2890_;
}
else
{
lean_object* v___x_2932_; lean_object* v_subst_2933_; uint8_t v___x_2934_; lean_object* v___x_2935_; 
v___x_2932_ = lean_st_ref_get(v___y_2915_);
v_subst_2933_ = lean_ctor_get(v___x_2932_, 0);
lean_inc_ref(v_subst_2933_);
lean_dec(v___x_2932_);
v___x_2934_ = lean_unbox(v_a_2926_);
v___x_2935_ = l_Lean_Compiler_LCNF_normFunDeclImp(v___x_2924_, v___x_2934_, v_decl_2912_, v_subst_2933_, v___y_2917_, v___y_2918_, v___y_2919_, v___y_2920_);
lean_dec_ref(v_subst_2933_);
if (lean_obj_tag(v___x_2935_) == 0)
{
lean_object* v_a_2936_; lean_object* v___x_2937_; 
v_a_2936_ = lean_ctor_get(v___x_2935_, 0);
lean_inc(v_a_2936_);
lean_dec_ref_known(v___x_2935_, 1);
v___x_2937_ = l_Lean_Compiler_LCNF_FunDecl_etaExpand(v_a_2936_, v___y_2917_, v___y_2918_, v___y_2919_, v___y_2920_);
if (lean_obj_tag(v___x_2937_) == 0)
{
lean_object* v_a_2938_; lean_object* v___x_2939_; 
v_a_2938_ = lean_ctor_get(v___x_2937_, 0);
lean_inc(v_a_2938_);
lean_dec_ref_known(v___x_2937_, 1);
v___x_2939_ = l_Lean_Compiler_LCNF_Simp_markSimplified___redArg(v___y_2915_);
if (lean_obj_tag(v___x_2939_) == 0)
{
uint8_t v___x_2940_; 
lean_dec_ref_known(v___x_2939_, 1);
v___x_2940_ = lean_unbox(v_a_2926_);
lean_dec(v_a_2926_);
v___y_2891_ = v___x_2940_;
v___y_2892_ = v_k_2913_;
v_decl_2893_ = v_a_2938_;
v___y_2894_ = v___y_2914_;
v___y_2895_ = v___y_2915_;
v___y_2896_ = v___y_2916_;
v___y_2897_ = v___y_2917_;
v___y_2898_ = v___y_2918_;
v___y_2899_ = v___y_2919_;
v___y_2900_ = v___y_2920_;
goto v___jp_2890_;
}
else
{
lean_object* v_a_2941_; lean_object* v___x_2943_; uint8_t v_isShared_2944_; uint8_t v_isSharedCheck_2948_; 
lean_dec(v_a_2938_);
lean_dec(v_a_2926_);
lean_dec_ref(v___y_2919_);
lean_dec_ref(v_k_2913_);
lean_dec_ref(v_code_2758_);
v_a_2941_ = lean_ctor_get(v___x_2939_, 0);
v_isSharedCheck_2948_ = !lean_is_exclusive(v___x_2939_);
if (v_isSharedCheck_2948_ == 0)
{
v___x_2943_ = v___x_2939_;
v_isShared_2944_ = v_isSharedCheck_2948_;
goto v_resetjp_2942_;
}
else
{
lean_inc(v_a_2941_);
lean_dec(v___x_2939_);
v___x_2943_ = lean_box(0);
v_isShared_2944_ = v_isSharedCheck_2948_;
goto v_resetjp_2942_;
}
v_resetjp_2942_:
{
lean_object* v___x_2946_; 
if (v_isShared_2944_ == 0)
{
v___x_2946_ = v___x_2943_;
goto v_reusejp_2945_;
}
else
{
lean_object* v_reuseFailAlloc_2947_; 
v_reuseFailAlloc_2947_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2947_, 0, v_a_2941_);
v___x_2946_ = v_reuseFailAlloc_2947_;
goto v_reusejp_2945_;
}
v_reusejp_2945_:
{
return v___x_2946_;
}
}
}
}
else
{
lean_object* v_a_2949_; lean_object* v___x_2951_; uint8_t v_isShared_2952_; uint8_t v_isSharedCheck_2956_; 
lean_dec(v_a_2926_);
lean_dec_ref(v___y_2919_);
lean_dec_ref(v_k_2913_);
lean_dec_ref(v_code_2758_);
v_a_2949_ = lean_ctor_get(v___x_2937_, 0);
v_isSharedCheck_2956_ = !lean_is_exclusive(v___x_2937_);
if (v_isSharedCheck_2956_ == 0)
{
v___x_2951_ = v___x_2937_;
v_isShared_2952_ = v_isSharedCheck_2956_;
goto v_resetjp_2950_;
}
else
{
lean_inc(v_a_2949_);
lean_dec(v___x_2937_);
v___x_2951_ = lean_box(0);
v_isShared_2952_ = v_isSharedCheck_2956_;
goto v_resetjp_2950_;
}
v_resetjp_2950_:
{
lean_object* v___x_2954_; 
if (v_isShared_2952_ == 0)
{
v___x_2954_ = v___x_2951_;
goto v_reusejp_2953_;
}
else
{
lean_object* v_reuseFailAlloc_2955_; 
v_reuseFailAlloc_2955_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2955_, 0, v_a_2949_);
v___x_2954_ = v_reuseFailAlloc_2955_;
goto v_reusejp_2953_;
}
v_reusejp_2953_:
{
return v___x_2954_;
}
}
}
}
else
{
lean_object* v_a_2957_; lean_object* v___x_2959_; uint8_t v_isShared_2960_; uint8_t v_isSharedCheck_2964_; 
lean_dec(v_a_2926_);
lean_dec_ref(v___y_2919_);
lean_dec_ref(v_k_2913_);
lean_dec_ref(v_code_2758_);
v_a_2957_ = lean_ctor_get(v___x_2935_, 0);
v_isSharedCheck_2964_ = !lean_is_exclusive(v___x_2935_);
if (v_isSharedCheck_2964_ == 0)
{
v___x_2959_ = v___x_2935_;
v_isShared_2960_ = v_isSharedCheck_2964_;
goto v_resetjp_2958_;
}
else
{
lean_inc(v_a_2957_);
lean_dec(v___x_2935_);
v___x_2959_ = lean_box(0);
v_isShared_2960_ = v_isSharedCheck_2964_;
goto v_resetjp_2958_;
}
v_resetjp_2958_:
{
lean_object* v___x_2962_; 
if (v_isShared_2960_ == 0)
{
v___x_2962_ = v___x_2959_;
goto v_reusejp_2961_;
}
else
{
lean_object* v_reuseFailAlloc_2963_; 
v_reuseFailAlloc_2963_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2963_, 0, v_a_2957_);
v___x_2962_ = v_reuseFailAlloc_2963_;
goto v_reusejp_2961_;
}
v_reusejp_2961_:
{
return v___x_2962_;
}
}
}
}
}
}
else
{
uint8_t v___x_2965_; lean_object* v___x_2966_; lean_object* v_subst_2967_; lean_object* v___x_2968_; 
v___x_2965_ = 0;
v___x_2966_ = lean_st_ref_get(v___y_2915_);
v_subst_2967_ = lean_ctor_get(v___x_2966_, 0);
lean_inc_ref(v_subst_2967_);
lean_dec(v___x_2966_);
v___x_2968_ = l_Lean_Compiler_LCNF_normFunDeclImp(v___x_2924_, v___x_2965_, v_decl_2912_, v_subst_2967_, v___y_2917_, v___y_2918_, v___y_2919_, v___y_2920_);
lean_dec_ref(v_subst_2967_);
if (lean_obj_tag(v___x_2968_) == 0)
{
lean_object* v_a_2969_; uint8_t v___x_2970_; 
v_a_2969_ = lean_ctor_get(v___x_2968_, 0);
lean_inc(v_a_2969_);
lean_dec_ref_known(v___x_2968_, 1);
v___x_2970_ = lean_unbox(v_a_2926_);
lean_dec(v_a_2926_);
v___y_2840_ = v___x_2970_;
v___y_2841_ = v_k_2913_;
v_decl_2842_ = v_a_2969_;
v___y_2843_ = v___y_2914_;
v___y_2844_ = v___y_2915_;
v___y_2845_ = v___y_2916_;
v___y_2846_ = v___y_2917_;
v___y_2847_ = v___y_2918_;
v___y_2848_ = v___y_2919_;
v___y_2849_ = v___y_2920_;
goto v___jp_2839_;
}
else
{
lean_object* v_a_2971_; lean_object* v___x_2973_; uint8_t v_isShared_2974_; uint8_t v_isSharedCheck_2978_; 
lean_dec(v_a_2926_);
lean_dec_ref(v___y_2919_);
lean_dec_ref(v_k_2913_);
lean_dec_ref(v_code_2758_);
v_a_2971_ = lean_ctor_get(v___x_2968_, 0);
v_isSharedCheck_2978_ = !lean_is_exclusive(v___x_2968_);
if (v_isSharedCheck_2978_ == 0)
{
v___x_2973_ = v___x_2968_;
v_isShared_2974_ = v_isSharedCheck_2978_;
goto v_resetjp_2972_;
}
else
{
lean_inc(v_a_2971_);
lean_dec(v___x_2968_);
v___x_2973_ = lean_box(0);
v_isShared_2974_ = v_isSharedCheck_2978_;
goto v_resetjp_2972_;
}
v_resetjp_2972_:
{
lean_object* v___x_2976_; 
if (v_isShared_2974_ == 0)
{
v___x_2976_ = v___x_2973_;
goto v_reusejp_2975_;
}
else
{
lean_object* v_reuseFailAlloc_2977_; 
v_reuseFailAlloc_2977_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2977_, 0, v_a_2971_);
v___x_2976_ = v_reuseFailAlloc_2977_;
goto v_reusejp_2975_;
}
v_reusejp_2975_:
{
return v___x_2976_;
}
}
}
}
}
else
{
lean_object* v_a_2979_; lean_object* v___x_2981_; uint8_t v_isShared_2982_; uint8_t v_isSharedCheck_2986_; 
lean_dec_ref(v___y_2919_);
lean_dec_ref(v_k_2913_);
lean_dec_ref(v_decl_2912_);
lean_dec_ref(v_code_2758_);
v_a_2979_ = lean_ctor_get(v___x_2925_, 0);
v_isSharedCheck_2986_ = !lean_is_exclusive(v___x_2925_);
if (v_isSharedCheck_2986_ == 0)
{
v___x_2981_ = v___x_2925_;
v_isShared_2982_ = v_isSharedCheck_2986_;
goto v_resetjp_2980_;
}
else
{
lean_inc(v_a_2979_);
lean_dec(v___x_2925_);
v___x_2981_ = lean_box(0);
v_isShared_2982_ = v_isSharedCheck_2986_;
goto v_resetjp_2980_;
}
v_resetjp_2980_:
{
lean_object* v___x_2984_; 
if (v_isShared_2982_ == 0)
{
v___x_2984_ = v___x_2981_;
goto v_reusejp_2983_;
}
else
{
lean_object* v_reuseFailAlloc_2985_; 
v_reuseFailAlloc_2985_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2985_, 0, v_a_2979_);
v___x_2984_ = v_reuseFailAlloc_2985_;
goto v_reusejp_2983_;
}
v_reusejp_2983_:
{
return v___x_2984_;
}
}
}
}
v___jp_2987_:
{
lean_object* v___x_2998_; 
lean_inc_ref(v___y_2997_);
v___x_2998_ = l_Lean_Compiler_LCNF_Simp_ConstantFold_foldConstants(v___y_2997_, v___y_2990_, v___y_2988_, v___y_2993_, v___y_2994_);
if (lean_obj_tag(v___x_2998_) == 0)
{
lean_object* v_a_2999_; 
v_a_2999_ = lean_ctor_get(v___x_2998_, 0);
lean_inc(v_a_2999_);
lean_dec_ref_known(v___x_2998_, 1);
if (lean_obj_tag(v_a_2999_) == 1)
{
lean_object* v_val_3000_; lean_object* v___x_3001_; 
lean_dec_ref(v___y_2997_);
lean_dec_ref(v___y_2992_);
lean_dec_ref(v_code_2758_);
v_val_3000_ = lean_ctor_get(v_a_2999_, 0);
lean_inc(v_val_3000_);
lean_dec_ref_known(v_a_2999_, 1);
v___x_3001_ = l_Lean_Compiler_LCNF_Simp_markSimplified___redArg(v___y_2989_);
if (lean_obj_tag(v___x_3001_) == 0)
{
lean_object* v___x_3002_; 
lean_dec_ref_known(v___x_3001_, 1);
lean_inc_ref(v___y_2993_);
v___x_3002_ = l_Lean_Compiler_LCNF_Simp_simp(v___y_2995_, v___y_2991_, v___y_2989_, v___y_2996_, v___y_2990_, v___y_2988_, v___y_2993_, v___y_2994_);
if (lean_obj_tag(v___x_3002_) == 0)
{
lean_object* v_a_3003_; lean_object* v___x_3004_; 
v_a_3003_ = lean_ctor_get(v___x_3002_, 0);
lean_inc(v_a_3003_);
lean_dec_ref_known(v___x_3002_, 1);
v___x_3004_ = l_Lean_Compiler_LCNF_Simp_attachCodeDecls(v_val_3000_, v_a_3003_, v___y_2991_, v___y_2989_, v___y_2996_, v___y_2990_, v___y_2988_, v___y_2993_, v___y_2994_);
lean_dec_ref(v___y_2993_);
lean_dec(v_val_3000_);
return v___x_3004_;
}
else
{
lean_dec(v_val_3000_);
lean_dec_ref(v___y_2993_);
return v___x_3002_;
}
}
else
{
lean_object* v_a_3005_; lean_object* v___x_3007_; uint8_t v_isShared_3008_; uint8_t v_isSharedCheck_3012_; 
lean_dec(v_val_3000_);
lean_dec_ref(v___y_2995_);
lean_dec_ref(v___y_2993_);
v_a_3005_ = lean_ctor_get(v___x_3001_, 0);
v_isSharedCheck_3012_ = !lean_is_exclusive(v___x_3001_);
if (v_isSharedCheck_3012_ == 0)
{
v___x_3007_ = v___x_3001_;
v_isShared_3008_ = v_isSharedCheck_3012_;
goto v_resetjp_3006_;
}
else
{
lean_inc(v_a_3005_);
lean_dec(v___x_3001_);
v___x_3007_ = lean_box(0);
v_isShared_3008_ = v_isSharedCheck_3012_;
goto v_resetjp_3006_;
}
v_resetjp_3006_:
{
lean_object* v___x_3010_; 
if (v_isShared_3008_ == 0)
{
v___x_3010_ = v___x_3007_;
goto v_reusejp_3009_;
}
else
{
lean_object* v_reuseFailAlloc_3011_; 
v_reuseFailAlloc_3011_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3011_, 0, v_a_3005_);
v___x_3010_ = v_reuseFailAlloc_3011_;
goto v_reusejp_3009_;
}
v_reusejp_3009_:
{
return v___x_3010_;
}
}
}
}
else
{
lean_object* v___x_3013_; 
lean_dec(v_a_2999_);
lean_inc_ref(v___y_2997_);
v___x_3013_ = l_Lean_Compiler_LCNF_Simp_etaPolyApp_x3f(v___y_2997_, v___y_2991_, v___y_2989_, v___y_2996_, v___y_2990_, v___y_2988_, v___y_2993_, v___y_2994_);
if (lean_obj_tag(v___x_3013_) == 0)
{
lean_object* v_a_3014_; 
v_a_3014_ = lean_ctor_get(v___x_3013_, 0);
lean_inc(v_a_3014_);
lean_dec_ref_known(v___x_3013_, 1);
if (lean_obj_tag(v_a_3014_) == 1)
{
lean_object* v_val_3015_; lean_object* v___x_3016_; 
lean_dec_ref(v___y_2997_);
lean_dec_ref(v___y_2992_);
lean_dec_ref(v_code_2758_);
v_val_3015_ = lean_ctor_get(v_a_3014_, 0);
lean_inc(v_val_3015_);
lean_dec_ref_known(v_a_3014_, 1);
v___x_3016_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3016_, 0, v_val_3015_);
lean_ctor_set(v___x_3016_, 1, v___y_2995_);
v_code_2758_ = v___x_3016_;
v_a_2759_ = v___y_2991_;
v_a_2760_ = v___y_2989_;
v_a_2761_ = v___y_2996_;
v_a_2762_ = v___y_2990_;
v_a_2763_ = v___y_2988_;
v_a_2764_ = v___y_2993_;
v_a_2765_ = v___y_2994_;
goto _start;
}
else
{
lean_object* v_fvarId_3018_; lean_object* v_binderName_3019_; lean_object* v_type_3020_; lean_object* v_value_3021_; lean_object* v___x_3022_; 
lean_dec(v_a_3014_);
v_fvarId_3018_ = lean_ctor_get(v___y_2997_, 0);
v_binderName_3019_ = lean_ctor_get(v___y_2997_, 1);
v_type_3020_ = lean_ctor_get(v___y_2997_, 2);
v_value_3021_ = lean_ctor_get(v___y_2997_, 3);
v___x_3022_ = l_Lean_Compiler_LCNF_Simp_elimVar_x3f___redArg(v_value_3021_);
if (lean_obj_tag(v___x_3022_) == 0)
{
lean_object* v_a_3023_; 
v_a_3023_ = lean_ctor_get(v___x_3022_, 0);
lean_inc(v_a_3023_);
lean_dec_ref_known(v___x_3022_, 1);
if (lean_obj_tag(v_a_3023_) == 1)
{
lean_object* v_val_3024_; lean_object* v___x_3025_; 
lean_dec_ref(v___y_2992_);
lean_dec_ref(v_code_2758_);
v_val_3024_ = lean_ctor_get(v_a_3023_, 0);
lean_inc(v_val_3024_);
lean_dec_ref_known(v_a_3023_, 1);
lean_inc(v_fvarId_3018_);
v___x_3025_ = l_Lean_Compiler_LCNF_Simp_addFVarSubst___redArg(v_fvarId_3018_, v_val_3024_, v___y_2989_, v___y_2990_, v___y_2988_, v___y_2993_, v___y_2994_);
if (lean_obj_tag(v___x_3025_) == 0)
{
lean_object* v___x_3026_; 
lean_dec_ref_known(v___x_3025_, 1);
v___x_3026_ = l_Lean_Compiler_LCNF_Simp_eraseLetDecl___redArg(v___y_2997_, v___y_2989_, v___y_2988_);
lean_dec_ref(v___y_2997_);
if (lean_obj_tag(v___x_3026_) == 0)
{
lean_dec_ref_known(v___x_3026_, 1);
v_code_2758_ = v___y_2995_;
v_a_2759_ = v___y_2991_;
v_a_2760_ = v___y_2989_;
v_a_2761_ = v___y_2996_;
v_a_2762_ = v___y_2990_;
v_a_2763_ = v___y_2988_;
v_a_2764_ = v___y_2993_;
v_a_2765_ = v___y_2994_;
goto _start;
}
else
{
lean_object* v_a_3028_; lean_object* v___x_3030_; uint8_t v_isShared_3031_; uint8_t v_isSharedCheck_3035_; 
lean_dec_ref(v___y_2995_);
lean_dec_ref(v___y_2993_);
v_a_3028_ = lean_ctor_get(v___x_3026_, 0);
v_isSharedCheck_3035_ = !lean_is_exclusive(v___x_3026_);
if (v_isSharedCheck_3035_ == 0)
{
v___x_3030_ = v___x_3026_;
v_isShared_3031_ = v_isSharedCheck_3035_;
goto v_resetjp_3029_;
}
else
{
lean_inc(v_a_3028_);
lean_dec(v___x_3026_);
v___x_3030_ = lean_box(0);
v_isShared_3031_ = v_isSharedCheck_3035_;
goto v_resetjp_3029_;
}
v_resetjp_3029_:
{
lean_object* v___x_3033_; 
if (v_isShared_3031_ == 0)
{
v___x_3033_ = v___x_3030_;
goto v_reusejp_3032_;
}
else
{
lean_object* v_reuseFailAlloc_3034_; 
v_reuseFailAlloc_3034_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3034_, 0, v_a_3028_);
v___x_3033_ = v_reuseFailAlloc_3034_;
goto v_reusejp_3032_;
}
v_reusejp_3032_:
{
return v___x_3033_;
}
}
}
}
else
{
lean_object* v_a_3036_; lean_object* v___x_3038_; uint8_t v_isShared_3039_; uint8_t v_isSharedCheck_3043_; 
lean_dec_ref(v___y_2997_);
lean_dec_ref(v___y_2995_);
lean_dec_ref(v___y_2993_);
v_a_3036_ = lean_ctor_get(v___x_3025_, 0);
v_isSharedCheck_3043_ = !lean_is_exclusive(v___x_3025_);
if (v_isSharedCheck_3043_ == 0)
{
v___x_3038_ = v___x_3025_;
v_isShared_3039_ = v_isSharedCheck_3043_;
goto v_resetjp_3037_;
}
else
{
lean_inc(v_a_3036_);
lean_dec(v___x_3025_);
v___x_3038_ = lean_box(0);
v_isShared_3039_ = v_isSharedCheck_3043_;
goto v_resetjp_3037_;
}
v_resetjp_3037_:
{
lean_object* v___x_3041_; 
if (v_isShared_3039_ == 0)
{
v___x_3041_ = v___x_3038_;
goto v_reusejp_3040_;
}
else
{
lean_object* v_reuseFailAlloc_3042_; 
v_reuseFailAlloc_3042_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3042_, 0, v_a_3036_);
v___x_3041_ = v_reuseFailAlloc_3042_;
goto v_reusejp_3040_;
}
v_reusejp_3040_:
{
return v___x_3041_;
}
}
}
}
else
{
lean_object* v___x_3044_; 
lean_dec(v_a_3023_);
lean_inc_ref(v___y_2995_);
lean_inc(v_value_3021_);
lean_inc(v_fvarId_3018_);
v___x_3044_ = l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat(v_fvarId_3018_, v_binderName_3019_, v_type_3020_, v_value_3021_, v___y_2995_, v___y_2991_, v___y_2989_, v___y_2996_, v___y_2990_, v___y_2988_, v___y_2993_, v___y_2994_);
if (lean_obj_tag(v___x_3044_) == 0)
{
lean_object* v_a_3045_; 
v_a_3045_ = lean_ctor_get(v___x_3044_, 0);
lean_inc(v_a_3045_);
lean_dec_ref_known(v___x_3044_, 1);
if (lean_obj_tag(v_a_3045_) == 1)
{
lean_object* v_val_3046_; lean_object* v___x_3047_; 
lean_dec_ref(v___y_2995_);
lean_dec_ref(v___y_2993_);
lean_dec_ref(v___y_2992_);
lean_dec_ref(v_code_2758_);
v_val_3046_ = lean_ctor_get(v_a_3045_, 0);
lean_inc(v_val_3046_);
lean_dec_ref_known(v_a_3045_, 1);
v___x_3047_ = l_Lean_Compiler_LCNF_Simp_eraseLetDecl___redArg(v___y_2997_, v___y_2989_, v___y_2988_);
lean_dec_ref(v___y_2997_);
if (lean_obj_tag(v___x_3047_) == 0)
{
lean_object* v___x_3049_; uint8_t v_isShared_3050_; uint8_t v_isSharedCheck_3054_; 
v_isSharedCheck_3054_ = !lean_is_exclusive(v___x_3047_);
if (v_isSharedCheck_3054_ == 0)
{
lean_object* v_unused_3055_; 
v_unused_3055_ = lean_ctor_get(v___x_3047_, 0);
lean_dec(v_unused_3055_);
v___x_3049_ = v___x_3047_;
v_isShared_3050_ = v_isSharedCheck_3054_;
goto v_resetjp_3048_;
}
else
{
lean_dec(v___x_3047_);
v___x_3049_ = lean_box(0);
v_isShared_3050_ = v_isSharedCheck_3054_;
goto v_resetjp_3048_;
}
v_resetjp_3048_:
{
lean_object* v___x_3052_; 
if (v_isShared_3050_ == 0)
{
lean_ctor_set(v___x_3049_, 0, v_val_3046_);
v___x_3052_ = v___x_3049_;
goto v_reusejp_3051_;
}
else
{
lean_object* v_reuseFailAlloc_3053_; 
v_reuseFailAlloc_3053_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3053_, 0, v_val_3046_);
v___x_3052_ = v_reuseFailAlloc_3053_;
goto v_reusejp_3051_;
}
v_reusejp_3051_:
{
return v___x_3052_;
}
}
}
else
{
lean_object* v_a_3056_; lean_object* v___x_3058_; uint8_t v_isShared_3059_; uint8_t v_isSharedCheck_3063_; 
lean_dec(v_val_3046_);
v_a_3056_ = lean_ctor_get(v___x_3047_, 0);
v_isSharedCheck_3063_ = !lean_is_exclusive(v___x_3047_);
if (v_isSharedCheck_3063_ == 0)
{
v___x_3058_ = v___x_3047_;
v_isShared_3059_ = v_isSharedCheck_3063_;
goto v_resetjp_3057_;
}
else
{
lean_inc(v_a_3056_);
lean_dec(v___x_3047_);
v___x_3058_ = lean_box(0);
v_isShared_3059_ = v_isSharedCheck_3063_;
goto v_resetjp_3057_;
}
v_resetjp_3057_:
{
lean_object* v___x_3061_; 
if (v_isShared_3059_ == 0)
{
v___x_3061_ = v___x_3058_;
goto v_reusejp_3060_;
}
else
{
lean_object* v_reuseFailAlloc_3062_; 
v_reuseFailAlloc_3062_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3062_, 0, v_a_3056_);
v___x_3061_ = v_reuseFailAlloc_3062_;
goto v_reusejp_3060_;
}
v_reusejp_3060_:
{
return v___x_3061_;
}
}
}
}
else
{
lean_object* v___x_3064_; 
lean_dec(v_a_3045_);
lean_inc(v_value_3021_);
v___x_3064_ = l_Lean_Compiler_LCNF_Simp_inlineProjInst_x3f(v_value_3021_, v___y_2991_, v___y_2989_, v___y_2996_, v___y_2990_, v___y_2988_, v___y_2993_, v___y_2994_);
if (lean_obj_tag(v___x_3064_) == 0)
{
lean_object* v_a_3065_; 
v_a_3065_ = lean_ctor_get(v___x_3064_, 0);
lean_inc(v_a_3065_);
lean_dec_ref_known(v___x_3064_, 1);
if (lean_obj_tag(v_a_3065_) == 1)
{
lean_object* v_val_3066_; lean_object* v_fst_3067_; lean_object* v_snd_3068_; lean_object* v___x_3069_; 
lean_dec_ref(v___y_2992_);
lean_dec_ref(v_code_2758_);
v_val_3066_ = lean_ctor_get(v_a_3065_, 0);
lean_inc(v_val_3066_);
lean_dec_ref_known(v_a_3065_, 1);
v_fst_3067_ = lean_ctor_get(v_val_3066_, 0);
lean_inc(v_fst_3067_);
v_snd_3068_ = lean_ctor_get(v_val_3066_, 1);
lean_inc(v_snd_3068_);
lean_dec(v_val_3066_);
lean_inc(v_fvarId_3018_);
v___x_3069_ = l_Lean_Compiler_LCNF_Simp_addFVarSubst___redArg(v_fvarId_3018_, v_snd_3068_, v___y_2989_, v___y_2990_, v___y_2988_, v___y_2993_, v___y_2994_);
if (lean_obj_tag(v___x_3069_) == 0)
{
lean_object* v___x_3070_; 
lean_dec_ref_known(v___x_3069_, 1);
v___x_3070_ = l_Lean_Compiler_LCNF_Simp_eraseLetDecl___redArg(v___y_2997_, v___y_2989_, v___y_2988_);
lean_dec_ref(v___y_2997_);
if (lean_obj_tag(v___x_3070_) == 0)
{
lean_object* v___x_3071_; 
lean_dec_ref_known(v___x_3070_, 1);
lean_inc_ref(v___y_2993_);
v___x_3071_ = l_Lean_Compiler_LCNF_Simp_simp(v___y_2995_, v___y_2991_, v___y_2989_, v___y_2996_, v___y_2990_, v___y_2988_, v___y_2993_, v___y_2994_);
if (lean_obj_tag(v___x_3071_) == 0)
{
lean_object* v_a_3072_; lean_object* v___x_3073_; 
v_a_3072_ = lean_ctor_get(v___x_3071_, 0);
lean_inc(v_a_3072_);
lean_dec_ref_known(v___x_3071_, 1);
v___x_3073_ = l_Lean_Compiler_LCNF_Simp_attachCodeDecls(v_fst_3067_, v_a_3072_, v___y_2991_, v___y_2989_, v___y_2996_, v___y_2990_, v___y_2988_, v___y_2993_, v___y_2994_);
lean_dec_ref(v___y_2993_);
lean_dec(v_fst_3067_);
return v___x_3073_;
}
else
{
lean_dec(v_fst_3067_);
lean_dec_ref(v___y_2993_);
return v___x_3071_;
}
}
else
{
lean_object* v_a_3074_; lean_object* v___x_3076_; uint8_t v_isShared_3077_; uint8_t v_isSharedCheck_3081_; 
lean_dec(v_fst_3067_);
lean_dec_ref(v___y_2995_);
lean_dec_ref(v___y_2993_);
v_a_3074_ = lean_ctor_get(v___x_3070_, 0);
v_isSharedCheck_3081_ = !lean_is_exclusive(v___x_3070_);
if (v_isSharedCheck_3081_ == 0)
{
v___x_3076_ = v___x_3070_;
v_isShared_3077_ = v_isSharedCheck_3081_;
goto v_resetjp_3075_;
}
else
{
lean_inc(v_a_3074_);
lean_dec(v___x_3070_);
v___x_3076_ = lean_box(0);
v_isShared_3077_ = v_isSharedCheck_3081_;
goto v_resetjp_3075_;
}
v_resetjp_3075_:
{
lean_object* v___x_3079_; 
if (v_isShared_3077_ == 0)
{
v___x_3079_ = v___x_3076_;
goto v_reusejp_3078_;
}
else
{
lean_object* v_reuseFailAlloc_3080_; 
v_reuseFailAlloc_3080_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3080_, 0, v_a_3074_);
v___x_3079_ = v_reuseFailAlloc_3080_;
goto v_reusejp_3078_;
}
v_reusejp_3078_:
{
return v___x_3079_;
}
}
}
}
else
{
lean_object* v_a_3082_; lean_object* v___x_3084_; uint8_t v_isShared_3085_; uint8_t v_isSharedCheck_3089_; 
lean_dec(v_fst_3067_);
lean_dec_ref(v___y_2997_);
lean_dec_ref(v___y_2995_);
lean_dec_ref(v___y_2993_);
v_a_3082_ = lean_ctor_get(v___x_3069_, 0);
v_isSharedCheck_3089_ = !lean_is_exclusive(v___x_3069_);
if (v_isSharedCheck_3089_ == 0)
{
v___x_3084_ = v___x_3069_;
v_isShared_3085_ = v_isSharedCheck_3089_;
goto v_resetjp_3083_;
}
else
{
lean_inc(v_a_3082_);
lean_dec(v___x_3069_);
v___x_3084_ = lean_box(0);
v_isShared_3085_ = v_isSharedCheck_3089_;
goto v_resetjp_3083_;
}
v_resetjp_3083_:
{
lean_object* v___x_3087_; 
if (v_isShared_3085_ == 0)
{
v___x_3087_ = v___x_3084_;
goto v_reusejp_3086_;
}
else
{
lean_object* v_reuseFailAlloc_3088_; 
v_reuseFailAlloc_3088_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3088_, 0, v_a_3082_);
v___x_3087_ = v_reuseFailAlloc_3088_;
goto v_reusejp_3086_;
}
v_reusejp_3086_:
{
return v___x_3087_;
}
}
}
}
else
{
lean_object* v___x_3090_; 
lean_dec(v_a_3065_);
lean_inc_ref(v___y_2993_);
lean_inc_ref(v___y_2995_);
v___x_3090_ = l_Lean_Compiler_LCNF_Simp_simp(v___y_2995_, v___y_2991_, v___y_2989_, v___y_2996_, v___y_2990_, v___y_2988_, v___y_2993_, v___y_2994_);
if (lean_obj_tag(v___x_3090_) == 0)
{
lean_object* v_a_3091_; lean_object* v___x_3092_; 
v_a_3091_ = lean_ctor_get(v___x_3090_, 0);
lean_inc(v_a_3091_);
lean_dec_ref_known(v___x_3090_, 1);
v___x_3092_ = l_Lean_Compiler_LCNF_Simp_isUsed___redArg(v_fvarId_3018_, v___y_2989_);
if (lean_obj_tag(v___x_3092_) == 0)
{
lean_object* v_a_3093_; uint8_t v___x_3094_; 
v_a_3093_ = lean_ctor_get(v___x_3092_, 0);
lean_inc(v_a_3093_);
lean_dec_ref_known(v___x_3092_, 1);
v___x_3094_ = lean_unbox(v_a_3093_);
lean_dec(v_a_3093_);
if (v___x_3094_ == 0)
{
lean_object* v___x_3095_; 
lean_dec_ref(v___y_2995_);
lean_dec_ref(v___y_2993_);
lean_dec_ref(v___y_2992_);
lean_dec_ref(v_code_2758_);
v___x_3095_ = l_Lean_Compiler_LCNF_Simp_eraseLetDecl___redArg(v___y_2997_, v___y_2989_, v___y_2988_);
lean_dec_ref(v___y_2997_);
if (lean_obj_tag(v___x_3095_) == 0)
{
lean_object* v___x_3097_; uint8_t v_isShared_3098_; uint8_t v_isSharedCheck_3102_; 
v_isSharedCheck_3102_ = !lean_is_exclusive(v___x_3095_);
if (v_isSharedCheck_3102_ == 0)
{
lean_object* v_unused_3103_; 
v_unused_3103_ = lean_ctor_get(v___x_3095_, 0);
lean_dec(v_unused_3103_);
v___x_3097_ = v___x_3095_;
v_isShared_3098_ = v_isSharedCheck_3102_;
goto v_resetjp_3096_;
}
else
{
lean_dec(v___x_3095_);
v___x_3097_ = lean_box(0);
v_isShared_3098_ = v_isSharedCheck_3102_;
goto v_resetjp_3096_;
}
v_resetjp_3096_:
{
lean_object* v___x_3100_; 
if (v_isShared_3098_ == 0)
{
lean_ctor_set(v___x_3097_, 0, v_a_3091_);
v___x_3100_ = v___x_3097_;
goto v_reusejp_3099_;
}
else
{
lean_object* v_reuseFailAlloc_3101_; 
v_reuseFailAlloc_3101_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3101_, 0, v_a_3091_);
v___x_3100_ = v_reuseFailAlloc_3101_;
goto v_reusejp_3099_;
}
v_reusejp_3099_:
{
return v___x_3100_;
}
}
}
else
{
lean_object* v_a_3104_; lean_object* v___x_3106_; uint8_t v_isShared_3107_; uint8_t v_isSharedCheck_3111_; 
lean_dec(v_a_3091_);
v_a_3104_ = lean_ctor_get(v___x_3095_, 0);
v_isSharedCheck_3111_ = !lean_is_exclusive(v___x_3095_);
if (v_isSharedCheck_3111_ == 0)
{
v___x_3106_ = v___x_3095_;
v_isShared_3107_ = v_isSharedCheck_3111_;
goto v_resetjp_3105_;
}
else
{
lean_inc(v_a_3104_);
lean_dec(v___x_3095_);
v___x_3106_ = lean_box(0);
v_isShared_3107_ = v_isSharedCheck_3111_;
goto v_resetjp_3105_;
}
v_resetjp_3105_:
{
lean_object* v___x_3109_; 
if (v_isShared_3107_ == 0)
{
v___x_3109_ = v___x_3106_;
goto v_reusejp_3108_;
}
else
{
lean_object* v_reuseFailAlloc_3110_; 
v_reuseFailAlloc_3110_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3110_, 0, v_a_3104_);
v___x_3109_ = v_reuseFailAlloc_3110_;
goto v_reusejp_3108_;
}
v_reusejp_3108_:
{
return v___x_3109_;
}
}
}
}
else
{
lean_object* v___x_3112_; 
lean_inc_ref(v___y_2997_);
v___x_3112_ = l_Lean_Compiler_LCNF_Simp_markUsedLetDecl(v___y_2997_, v___y_2991_, v___y_2989_, v___y_2996_, v___y_2990_, v___y_2988_, v___y_2993_, v___y_2994_);
lean_dec_ref(v___y_2993_);
if (lean_obj_tag(v___x_3112_) == 0)
{
lean_object* v___x_3114_; uint8_t v_isShared_3115_; uint8_t v_isSharedCheck_3133_; 
v_isSharedCheck_3133_ = !lean_is_exclusive(v___x_3112_);
if (v_isSharedCheck_3133_ == 0)
{
lean_object* v_unused_3134_; 
v_unused_3134_ = lean_ctor_get(v___x_3112_, 0);
lean_dec(v_unused_3134_);
v___x_3114_ = v___x_3112_;
v_isShared_3115_ = v_isSharedCheck_3133_;
goto v_resetjp_3113_;
}
else
{
lean_dec(v___x_3112_);
v___x_3114_ = lean_box(0);
v_isShared_3115_ = v_isSharedCheck_3133_;
goto v_resetjp_3113_;
}
v_resetjp_3113_:
{
size_t v___x_3116_; size_t v___x_3117_; uint8_t v___x_3118_; 
v___x_3116_ = lean_ptr_addr(v___y_2995_);
lean_dec_ref(v___y_2995_);
v___x_3117_ = lean_ptr_addr(v_a_3091_);
v___x_3118_ = lean_usize_dec_eq(v___x_3116_, v___x_3117_);
if (v___x_3118_ == 0)
{
lean_object* v___x_3119_; lean_object* v___x_3121_; 
lean_dec_ref(v___y_2992_);
lean_dec_ref(v_code_2758_);
v___x_3119_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3119_, 0, v___y_2997_);
lean_ctor_set(v___x_3119_, 1, v_a_3091_);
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
size_t v___x_3123_; size_t v___x_3124_; uint8_t v___x_3125_; 
v___x_3123_ = lean_ptr_addr(v___y_2992_);
lean_dec_ref(v___y_2992_);
v___x_3124_ = lean_ptr_addr(v___y_2997_);
v___x_3125_ = lean_usize_dec_eq(v___x_3123_, v___x_3124_);
if (v___x_3125_ == 0)
{
lean_object* v___x_3126_; lean_object* v___x_3128_; 
lean_dec_ref(v_code_2758_);
v___x_3126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3126_, 0, v___y_2997_);
lean_ctor_set(v___x_3126_, 1, v_a_3091_);
if (v_isShared_3115_ == 0)
{
lean_ctor_set(v___x_3114_, 0, v___x_3126_);
v___x_3128_ = v___x_3114_;
goto v_reusejp_3127_;
}
else
{
lean_object* v_reuseFailAlloc_3129_; 
v_reuseFailAlloc_3129_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3129_, 0, v___x_3126_);
v___x_3128_ = v_reuseFailAlloc_3129_;
goto v_reusejp_3127_;
}
v_reusejp_3127_:
{
return v___x_3128_;
}
}
else
{
lean_object* v___x_3131_; 
lean_dec(v_a_3091_);
lean_dec_ref(v___y_2997_);
if (v_isShared_3115_ == 0)
{
lean_ctor_set(v___x_3114_, 0, v_code_2758_);
v___x_3131_ = v___x_3114_;
goto v_reusejp_3130_;
}
else
{
lean_object* v_reuseFailAlloc_3132_; 
v_reuseFailAlloc_3132_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3132_, 0, v_code_2758_);
v___x_3131_ = v_reuseFailAlloc_3132_;
goto v_reusejp_3130_;
}
v_reusejp_3130_:
{
return v___x_3131_;
}
}
}
}
}
else
{
lean_object* v_a_3135_; lean_object* v___x_3137_; uint8_t v_isShared_3138_; uint8_t v_isSharedCheck_3142_; 
lean_dec(v_a_3091_);
lean_dec_ref(v___y_2997_);
lean_dec_ref(v___y_2995_);
lean_dec_ref(v___y_2992_);
lean_dec_ref(v_code_2758_);
v_a_3135_ = lean_ctor_get(v___x_3112_, 0);
v_isSharedCheck_3142_ = !lean_is_exclusive(v___x_3112_);
if (v_isSharedCheck_3142_ == 0)
{
v___x_3137_ = v___x_3112_;
v_isShared_3138_ = v_isSharedCheck_3142_;
goto v_resetjp_3136_;
}
else
{
lean_inc(v_a_3135_);
lean_dec(v___x_3112_);
v___x_3137_ = lean_box(0);
v_isShared_3138_ = v_isSharedCheck_3142_;
goto v_resetjp_3136_;
}
v_resetjp_3136_:
{
lean_object* v___x_3140_; 
if (v_isShared_3138_ == 0)
{
v___x_3140_ = v___x_3137_;
goto v_reusejp_3139_;
}
else
{
lean_object* v_reuseFailAlloc_3141_; 
v_reuseFailAlloc_3141_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3141_, 0, v_a_3135_);
v___x_3140_ = v_reuseFailAlloc_3141_;
goto v_reusejp_3139_;
}
v_reusejp_3139_:
{
return v___x_3140_;
}
}
}
}
}
else
{
lean_object* v_a_3143_; lean_object* v___x_3145_; uint8_t v_isShared_3146_; uint8_t v_isSharedCheck_3150_; 
lean_dec(v_a_3091_);
lean_dec_ref(v___y_2997_);
lean_dec_ref(v___y_2995_);
lean_dec_ref(v___y_2993_);
lean_dec_ref(v___y_2992_);
lean_dec_ref(v_code_2758_);
v_a_3143_ = lean_ctor_get(v___x_3092_, 0);
v_isSharedCheck_3150_ = !lean_is_exclusive(v___x_3092_);
if (v_isSharedCheck_3150_ == 0)
{
v___x_3145_ = v___x_3092_;
v_isShared_3146_ = v_isSharedCheck_3150_;
goto v_resetjp_3144_;
}
else
{
lean_inc(v_a_3143_);
lean_dec(v___x_3092_);
v___x_3145_ = lean_box(0);
v_isShared_3146_ = v_isSharedCheck_3150_;
goto v_resetjp_3144_;
}
v_resetjp_3144_:
{
lean_object* v___x_3148_; 
if (v_isShared_3146_ == 0)
{
v___x_3148_ = v___x_3145_;
goto v_reusejp_3147_;
}
else
{
lean_object* v_reuseFailAlloc_3149_; 
v_reuseFailAlloc_3149_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3149_, 0, v_a_3143_);
v___x_3148_ = v_reuseFailAlloc_3149_;
goto v_reusejp_3147_;
}
v_reusejp_3147_:
{
return v___x_3148_;
}
}
}
}
else
{
lean_dec_ref(v___y_2997_);
lean_dec_ref(v___y_2995_);
lean_dec_ref(v___y_2993_);
lean_dec_ref(v___y_2992_);
lean_dec_ref(v_code_2758_);
return v___x_3090_;
}
}
}
else
{
lean_object* v_a_3151_; lean_object* v___x_3153_; uint8_t v_isShared_3154_; uint8_t v_isSharedCheck_3158_; 
lean_dec_ref(v___y_2997_);
lean_dec_ref(v___y_2995_);
lean_dec_ref(v___y_2993_);
lean_dec_ref(v___y_2992_);
lean_dec_ref(v_code_2758_);
v_a_3151_ = lean_ctor_get(v___x_3064_, 0);
v_isSharedCheck_3158_ = !lean_is_exclusive(v___x_3064_);
if (v_isSharedCheck_3158_ == 0)
{
v___x_3153_ = v___x_3064_;
v_isShared_3154_ = v_isSharedCheck_3158_;
goto v_resetjp_3152_;
}
else
{
lean_inc(v_a_3151_);
lean_dec(v___x_3064_);
v___x_3153_ = lean_box(0);
v_isShared_3154_ = v_isSharedCheck_3158_;
goto v_resetjp_3152_;
}
v_resetjp_3152_:
{
lean_object* v___x_3156_; 
if (v_isShared_3154_ == 0)
{
v___x_3156_ = v___x_3153_;
goto v_reusejp_3155_;
}
else
{
lean_object* v_reuseFailAlloc_3157_; 
v_reuseFailAlloc_3157_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3157_, 0, v_a_3151_);
v___x_3156_ = v_reuseFailAlloc_3157_;
goto v_reusejp_3155_;
}
v_reusejp_3155_:
{
return v___x_3156_;
}
}
}
}
}
else
{
lean_object* v_a_3159_; lean_object* v___x_3161_; uint8_t v_isShared_3162_; uint8_t v_isSharedCheck_3166_; 
lean_dec_ref(v___y_2997_);
lean_dec_ref(v___y_2995_);
lean_dec_ref(v___y_2993_);
lean_dec_ref(v___y_2992_);
lean_dec_ref(v_code_2758_);
v_a_3159_ = lean_ctor_get(v___x_3044_, 0);
v_isSharedCheck_3166_ = !lean_is_exclusive(v___x_3044_);
if (v_isSharedCheck_3166_ == 0)
{
v___x_3161_ = v___x_3044_;
v_isShared_3162_ = v_isSharedCheck_3166_;
goto v_resetjp_3160_;
}
else
{
lean_inc(v_a_3159_);
lean_dec(v___x_3044_);
v___x_3161_ = lean_box(0);
v_isShared_3162_ = v_isSharedCheck_3166_;
goto v_resetjp_3160_;
}
v_resetjp_3160_:
{
lean_object* v___x_3164_; 
if (v_isShared_3162_ == 0)
{
v___x_3164_ = v___x_3161_;
goto v_reusejp_3163_;
}
else
{
lean_object* v_reuseFailAlloc_3165_; 
v_reuseFailAlloc_3165_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3165_, 0, v_a_3159_);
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
}
else
{
lean_object* v_a_3167_; lean_object* v___x_3169_; uint8_t v_isShared_3170_; uint8_t v_isSharedCheck_3174_; 
lean_dec_ref(v___y_2997_);
lean_dec_ref(v___y_2995_);
lean_dec_ref(v___y_2993_);
lean_dec_ref(v___y_2992_);
lean_dec_ref(v_code_2758_);
v_a_3167_ = lean_ctor_get(v___x_3022_, 0);
v_isSharedCheck_3174_ = !lean_is_exclusive(v___x_3022_);
if (v_isSharedCheck_3174_ == 0)
{
v___x_3169_ = v___x_3022_;
v_isShared_3170_ = v_isSharedCheck_3174_;
goto v_resetjp_3168_;
}
else
{
lean_inc(v_a_3167_);
lean_dec(v___x_3022_);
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
}
else
{
lean_object* v_a_3175_; lean_object* v___x_3177_; uint8_t v_isShared_3178_; uint8_t v_isSharedCheck_3182_; 
lean_dec_ref(v___y_2997_);
lean_dec_ref(v___y_2995_);
lean_dec_ref(v___y_2993_);
lean_dec_ref(v___y_2992_);
lean_dec_ref(v_code_2758_);
v_a_3175_ = lean_ctor_get(v___x_3013_, 0);
v_isSharedCheck_3182_ = !lean_is_exclusive(v___x_3013_);
if (v_isSharedCheck_3182_ == 0)
{
v___x_3177_ = v___x_3013_;
v_isShared_3178_ = v_isSharedCheck_3182_;
goto v_resetjp_3176_;
}
else
{
lean_inc(v_a_3175_);
lean_dec(v___x_3013_);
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
}
else
{
lean_object* v_a_3183_; lean_object* v___x_3185_; uint8_t v_isShared_3186_; uint8_t v_isSharedCheck_3190_; 
lean_dec_ref(v___y_2997_);
lean_dec_ref(v___y_2995_);
lean_dec_ref(v___y_2993_);
lean_dec_ref(v___y_2992_);
lean_dec_ref(v_code_2758_);
v_a_3183_ = lean_ctor_get(v___x_2998_, 0);
v_isSharedCheck_3190_ = !lean_is_exclusive(v___x_2998_);
if (v_isSharedCheck_3190_ == 0)
{
v___x_3185_ = v___x_2998_;
v_isShared_3186_ = v_isSharedCheck_3190_;
goto v_resetjp_3184_;
}
else
{
lean_inc(v_a_3183_);
lean_dec(v___x_2998_);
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
v___jp_3191_:
{
uint8_t v___x_3206_; 
v___x_3206_ = l_Lean_Expr_isErased(v_type_3197_);
lean_dec_ref(v_type_3197_);
if (v___x_3206_ == 0)
{
lean_dec(v_value_3198_);
lean_dec(v_fvarId_3196_);
v___y_2988_ = v___y_3203_;
v___y_2989_ = v___y_3200_;
v___y_2990_ = v___y_3202_;
v___y_2991_ = v___y_3199_;
v___y_2992_ = v___y_3193_;
v___y_2993_ = v___y_3204_;
v___y_2994_ = v___y_3205_;
v___y_2995_ = v___y_3194_;
v___y_2996_ = v___y_3201_;
v___y_2997_ = v_decl_3195_;
goto v___jp_2987_;
}
else
{
lean_object* v___x_3207_; uint8_t v___x_3208_; 
v___x_3207_ = lean_box(1);
v___x_3208_ = l_Lean_Compiler_LCNF_instBEqLetValue_beq(v___y_3192_, v_value_3198_, v___x_3207_);
lean_dec(v_value_3198_);
if (v___x_3208_ == 0)
{
lean_object* v___x_3209_; lean_object* v___x_3210_; lean_object* v_subst_3211_; lean_object* v_used_3212_; lean_object* v_binderRenaming_3213_; lean_object* v_funDeclInfoMap_3214_; uint8_t v_simplified_3215_; lean_object* v_visited_3216_; lean_object* v_inline_3217_; lean_object* v_inlineLocal_3218_; lean_object* v___x_3220_; uint8_t v_isShared_3221_; uint8_t v_isSharedCheck_3237_; 
lean_dec_ref(v___y_3193_);
lean_dec_ref(v_code_2758_);
v___x_3209_ = lean_box(0);
v___x_3210_ = lean_st_ref_take(v___y_3200_);
v_subst_3211_ = lean_ctor_get(v___x_3210_, 0);
v_used_3212_ = lean_ctor_get(v___x_3210_, 1);
v_binderRenaming_3213_ = lean_ctor_get(v___x_3210_, 2);
v_funDeclInfoMap_3214_ = lean_ctor_get(v___x_3210_, 3);
v_simplified_3215_ = lean_ctor_get_uint8(v___x_3210_, sizeof(void*)*7);
v_visited_3216_ = lean_ctor_get(v___x_3210_, 4);
v_inline_3217_ = lean_ctor_get(v___x_3210_, 5);
v_inlineLocal_3218_ = lean_ctor_get(v___x_3210_, 6);
v_isSharedCheck_3237_ = !lean_is_exclusive(v___x_3210_);
if (v_isSharedCheck_3237_ == 0)
{
v___x_3220_ = v___x_3210_;
v_isShared_3221_ = v_isSharedCheck_3237_;
goto v_resetjp_3219_;
}
else
{
lean_inc(v_inlineLocal_3218_);
lean_inc(v_inline_3217_);
lean_inc(v_visited_3216_);
lean_inc(v_funDeclInfoMap_3214_);
lean_inc(v_binderRenaming_3213_);
lean_inc(v_used_3212_);
lean_inc(v_subst_3211_);
lean_dec(v___x_3210_);
v___x_3220_ = lean_box(0);
v_isShared_3221_ = v_isSharedCheck_3237_;
goto v_resetjp_3219_;
}
v_resetjp_3219_:
{
lean_object* v___x_3222_; lean_object* v___x_3224_; 
v___x_3222_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_Simp_specializePartialApp_spec__0___redArg(v_subst_3211_, v_fvarId_3196_, v___x_3209_);
if (v_isShared_3221_ == 0)
{
lean_ctor_set(v___x_3220_, 0, v___x_3222_);
v___x_3224_ = v___x_3220_;
goto v_reusejp_3223_;
}
else
{
lean_object* v_reuseFailAlloc_3236_; 
v_reuseFailAlloc_3236_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_3236_, 0, v___x_3222_);
lean_ctor_set(v_reuseFailAlloc_3236_, 1, v_used_3212_);
lean_ctor_set(v_reuseFailAlloc_3236_, 2, v_binderRenaming_3213_);
lean_ctor_set(v_reuseFailAlloc_3236_, 3, v_funDeclInfoMap_3214_);
lean_ctor_set(v_reuseFailAlloc_3236_, 4, v_visited_3216_);
lean_ctor_set(v_reuseFailAlloc_3236_, 5, v_inline_3217_);
lean_ctor_set(v_reuseFailAlloc_3236_, 6, v_inlineLocal_3218_);
lean_ctor_set_uint8(v_reuseFailAlloc_3236_, sizeof(void*)*7, v_simplified_3215_);
v___x_3224_ = v_reuseFailAlloc_3236_;
goto v_reusejp_3223_;
}
v_reusejp_3223_:
{
lean_object* v___x_3225_; lean_object* v___x_3226_; 
v___x_3225_ = lean_st_ref_put(v___y_3200_, v___x_3224_);
v___x_3226_ = l_Lean_Compiler_LCNF_Simp_eraseLetDecl___redArg(v_decl_3195_, v___y_3200_, v___y_3203_);
lean_dec_ref(v_decl_3195_);
if (lean_obj_tag(v___x_3226_) == 0)
{
lean_dec_ref_known(v___x_3226_, 1);
v_code_2758_ = v___y_3194_;
v_a_2759_ = v___y_3199_;
v_a_2760_ = v___y_3200_;
v_a_2761_ = v___y_3201_;
v_a_2762_ = v___y_3202_;
v_a_2763_ = v___y_3203_;
v_a_2764_ = v___y_3204_;
v_a_2765_ = v___y_3205_;
goto _start;
}
else
{
lean_object* v_a_3228_; lean_object* v___x_3230_; uint8_t v_isShared_3231_; uint8_t v_isSharedCheck_3235_; 
lean_dec_ref(v___y_3204_);
lean_dec_ref(v___y_3194_);
v_a_3228_ = lean_ctor_get(v___x_3226_, 0);
v_isSharedCheck_3235_ = !lean_is_exclusive(v___x_3226_);
if (v_isSharedCheck_3235_ == 0)
{
v___x_3230_ = v___x_3226_;
v_isShared_3231_ = v_isSharedCheck_3235_;
goto v_resetjp_3229_;
}
else
{
lean_inc(v_a_3228_);
lean_dec(v___x_3226_);
v___x_3230_ = lean_box(0);
v_isShared_3231_ = v_isSharedCheck_3235_;
goto v_resetjp_3229_;
}
v_resetjp_3229_:
{
lean_object* v___x_3233_; 
if (v_isShared_3231_ == 0)
{
v___x_3233_ = v___x_3230_;
goto v_reusejp_3232_;
}
else
{
lean_object* v_reuseFailAlloc_3234_; 
v_reuseFailAlloc_3234_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3234_, 0, v_a_3228_);
v___x_3233_ = v_reuseFailAlloc_3234_;
goto v_reusejp_3232_;
}
v_reusejp_3232_:
{
return v___x_3233_;
}
}
}
}
}
}
else
{
lean_dec(v_fvarId_3196_);
v___y_2988_ = v___y_3203_;
v___y_2989_ = v___y_3200_;
v___y_2990_ = v___y_3202_;
v___y_2991_ = v___y_3199_;
v___y_2992_ = v___y_3193_;
v___y_2993_ = v___y_3204_;
v___y_2994_ = v___y_3205_;
v___y_2995_ = v___y_3194_;
v___y_2996_ = v___y_3201_;
v___y_2997_ = v_decl_3195_;
goto v___jp_2987_;
}
}
}
v___jp_3238_:
{
lean_object* v_fvarId_3250_; lean_object* v_type_3251_; lean_object* v_value_3252_; lean_object* v___x_3253_; 
v_fvarId_3250_ = lean_ctor_get(v___y_3239_, 0);
v_type_3251_ = lean_ctor_get(v___y_3239_, 2);
v_value_3252_ = lean_ctor_get(v___y_3239_, 3);
lean_inc(v_value_3252_);
v___x_3253_ = l_Lean_Compiler_LCNF_Simp_simpValue_x3f___redArg(v_value_3252_, v___y_3243_, v___y_3245_, v___y_3246_, v___y_3247_, v___y_3248_, v___y_3249_);
if (lean_obj_tag(v___x_3253_) == 0)
{
lean_object* v_a_3254_; 
v_a_3254_ = lean_ctor_get(v___x_3253_, 0);
lean_inc(v_a_3254_);
lean_dec_ref_known(v___x_3253_, 1);
if (lean_obj_tag(v_a_3254_) == 1)
{
lean_object* v_val_3255_; lean_object* v___x_3256_; 
v_val_3255_ = lean_ctor_get(v_a_3254_, 0);
lean_inc(v_val_3255_);
lean_dec_ref_known(v_a_3254_, 1);
v___x_3256_ = l_Lean_Compiler_LCNF_Simp_markSimplified___redArg(v___y_3244_);
if (lean_obj_tag(v___x_3256_) == 0)
{
lean_object* v___x_3257_; 
lean_dec_ref_known(v___x_3256_, 1);
v___x_3257_ = l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(v___y_3241_, v___y_3239_, v_val_3255_, v___y_3247_);
if (lean_obj_tag(v___x_3257_) == 0)
{
lean_object* v_a_3258_; lean_object* v_fvarId_3259_; lean_object* v_type_3260_; lean_object* v_value_3261_; 
v_a_3258_ = lean_ctor_get(v___x_3257_, 0);
lean_inc(v_a_3258_);
lean_dec_ref_known(v___x_3257_, 1);
v_fvarId_3259_ = lean_ctor_get(v_a_3258_, 0);
lean_inc(v_fvarId_3259_);
v_type_3260_ = lean_ctor_get(v_a_3258_, 2);
lean_inc_ref(v_type_3260_);
v_value_3261_ = lean_ctor_get(v_a_3258_, 3);
lean_inc(v_value_3261_);
v___y_3192_ = v___y_3241_;
v___y_3193_ = v___y_3240_;
v___y_3194_ = v___y_3242_;
v_decl_3195_ = v_a_3258_;
v_fvarId_3196_ = v_fvarId_3259_;
v_type_3197_ = v_type_3260_;
v_value_3198_ = v_value_3261_;
v___y_3199_ = v___y_3243_;
v___y_3200_ = v___y_3244_;
v___y_3201_ = v___y_3245_;
v___y_3202_ = v___y_3246_;
v___y_3203_ = v___y_3247_;
v___y_3204_ = v___y_3248_;
v___y_3205_ = v___y_3249_;
goto v___jp_3191_;
}
else
{
lean_object* v_a_3262_; lean_object* v___x_3264_; uint8_t v_isShared_3265_; uint8_t v_isSharedCheck_3269_; 
lean_dec_ref(v___y_3248_);
lean_dec_ref(v___y_3242_);
lean_dec_ref(v___y_3240_);
lean_dec_ref(v_code_2758_);
v_a_3262_ = lean_ctor_get(v___x_3257_, 0);
v_isSharedCheck_3269_ = !lean_is_exclusive(v___x_3257_);
if (v_isSharedCheck_3269_ == 0)
{
v___x_3264_ = v___x_3257_;
v_isShared_3265_ = v_isSharedCheck_3269_;
goto v_resetjp_3263_;
}
else
{
lean_inc(v_a_3262_);
lean_dec(v___x_3257_);
v___x_3264_ = lean_box(0);
v_isShared_3265_ = v_isSharedCheck_3269_;
goto v_resetjp_3263_;
}
v_resetjp_3263_:
{
lean_object* v___x_3267_; 
if (v_isShared_3265_ == 0)
{
v___x_3267_ = v___x_3264_;
goto v_reusejp_3266_;
}
else
{
lean_object* v_reuseFailAlloc_3268_; 
v_reuseFailAlloc_3268_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3268_, 0, v_a_3262_);
v___x_3267_ = v_reuseFailAlloc_3268_;
goto v_reusejp_3266_;
}
v_reusejp_3266_:
{
return v___x_3267_;
}
}
}
}
else
{
lean_object* v_a_3270_; lean_object* v___x_3272_; uint8_t v_isShared_3273_; uint8_t v_isSharedCheck_3277_; 
lean_dec(v_val_3255_);
lean_dec_ref(v___y_3248_);
lean_dec_ref(v___y_3242_);
lean_dec_ref(v___y_3240_);
lean_dec_ref(v___y_3239_);
lean_dec_ref(v_code_2758_);
v_a_3270_ = lean_ctor_get(v___x_3256_, 0);
v_isSharedCheck_3277_ = !lean_is_exclusive(v___x_3256_);
if (v_isSharedCheck_3277_ == 0)
{
v___x_3272_ = v___x_3256_;
v_isShared_3273_ = v_isSharedCheck_3277_;
goto v_resetjp_3271_;
}
else
{
lean_inc(v_a_3270_);
lean_dec(v___x_3256_);
v___x_3272_ = lean_box(0);
v_isShared_3273_ = v_isSharedCheck_3277_;
goto v_resetjp_3271_;
}
v_resetjp_3271_:
{
lean_object* v___x_3275_; 
if (v_isShared_3273_ == 0)
{
v___x_3275_ = v___x_3272_;
goto v_reusejp_3274_;
}
else
{
lean_object* v_reuseFailAlloc_3276_; 
v_reuseFailAlloc_3276_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3276_, 0, v_a_3270_);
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
lean_inc(v_value_3252_);
lean_inc_ref(v_type_3251_);
lean_inc(v_fvarId_3250_);
lean_dec(v_a_3254_);
v___y_3192_ = v___y_3241_;
v___y_3193_ = v___y_3240_;
v___y_3194_ = v___y_3242_;
v_decl_3195_ = v___y_3239_;
v_fvarId_3196_ = v_fvarId_3250_;
v_type_3197_ = v_type_3251_;
v_value_3198_ = v_value_3252_;
v___y_3199_ = v___y_3243_;
v___y_3200_ = v___y_3244_;
v___y_3201_ = v___y_3245_;
v___y_3202_ = v___y_3246_;
v___y_3203_ = v___y_3247_;
v___y_3204_ = v___y_3248_;
v___y_3205_ = v___y_3249_;
goto v___jp_3191_;
}
}
else
{
lean_object* v_a_3278_; lean_object* v___x_3280_; uint8_t v_isShared_3281_; uint8_t v_isSharedCheck_3285_; 
lean_dec_ref(v___y_3248_);
lean_dec_ref(v___y_3242_);
lean_dec_ref(v___y_3240_);
lean_dec_ref(v___y_3239_);
lean_dec_ref(v_code_2758_);
v_a_3278_ = lean_ctor_get(v___x_3253_, 0);
v_isSharedCheck_3285_ = !lean_is_exclusive(v___x_3253_);
if (v_isSharedCheck_3285_ == 0)
{
v___x_3280_ = v___x_3253_;
v_isShared_3281_ = v_isSharedCheck_3285_;
goto v_resetjp_3279_;
}
else
{
lean_inc(v_a_3278_);
lean_dec(v___x_3253_);
v___x_3280_ = lean_box(0);
v_isShared_3281_ = v_isSharedCheck_3285_;
goto v_resetjp_3279_;
}
v_resetjp_3279_:
{
lean_object* v___x_3283_; 
if (v_isShared_3281_ == 0)
{
v___x_3283_ = v___x_3280_;
goto v_reusejp_3282_;
}
else
{
lean_object* v_reuseFailAlloc_3284_; 
v_reuseFailAlloc_3284_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3284_, 0, v_a_3278_);
v___x_3283_ = v_reuseFailAlloc_3284_;
goto v_reusejp_3282_;
}
v_reusejp_3282_:
{
return v___x_3283_;
}
}
}
}
v___jp_3286_:
{
uint8_t v___x_3291_; 
v___x_3291_ = l_Lean_instBEqFVarId_beq(v___y_3288_, v___y_3289_);
lean_dec(v___y_3288_);
if (v___x_3291_ == 0)
{
lean_object* v___x_3292_; lean_object* v___x_3293_; 
lean_dec_ref(v___y_3290_);
lean_dec_ref(v_code_2758_);
v___x_3292_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_3292_, 0, v___y_3289_);
lean_ctor_set(v___x_3292_, 1, v___y_3287_);
v___x_3293_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3293_, 0, v___x_3292_);
return v___x_3293_;
}
else
{
size_t v___x_3294_; size_t v___x_3295_; uint8_t v___x_3296_; 
v___x_3294_ = lean_ptr_addr(v___y_3290_);
lean_dec_ref(v___y_3290_);
v___x_3295_ = lean_ptr_addr(v___y_3287_);
v___x_3296_ = lean_usize_dec_eq(v___x_3294_, v___x_3295_);
if (v___x_3296_ == 0)
{
lean_object* v___x_3297_; lean_object* v___x_3298_; 
lean_dec_ref(v_code_2758_);
v___x_3297_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_3297_, 0, v___y_3289_);
lean_ctor_set(v___x_3297_, 1, v___y_3287_);
v___x_3298_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3298_, 0, v___x_3297_);
return v___x_3298_;
}
else
{
lean_object* v___x_3299_; 
lean_dec(v___y_3289_);
lean_dec_ref(v___y_3287_);
v___x_3299_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3299_, 0, v_code_2758_);
return v___x_3299_;
}
}
}
v___jp_3300_:
{
lean_object* v___x_3303_; 
v___x_3303_ = l_Lean_Compiler_LCNF_Simp_markSimplified___redArg(v___y_3302_);
if (lean_obj_tag(v___x_3303_) == 0)
{
lean_object* v___x_3305_; uint8_t v_isShared_3306_; uint8_t v_isSharedCheck_3311_; 
v_isSharedCheck_3311_ = !lean_is_exclusive(v___x_3303_);
if (v_isSharedCheck_3311_ == 0)
{
lean_object* v_unused_3312_; 
v_unused_3312_ = lean_ctor_get(v___x_3303_, 0);
lean_dec(v_unused_3312_);
v___x_3305_ = v___x_3303_;
v_isShared_3306_ = v_isSharedCheck_3311_;
goto v_resetjp_3304_;
}
else
{
lean_dec(v___x_3303_);
v___x_3305_ = lean_box(0);
v_isShared_3306_ = v_isSharedCheck_3311_;
goto v_resetjp_3304_;
}
v_resetjp_3304_:
{
lean_object* v___x_3307_; lean_object* v___x_3309_; 
v___x_3307_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v___x_3307_, 0, v___y_3301_);
if (v_isShared_3306_ == 0)
{
lean_ctor_set(v___x_3305_, 0, v___x_3307_);
v___x_3309_ = v___x_3305_;
goto v_reusejp_3308_;
}
else
{
lean_object* v_reuseFailAlloc_3310_; 
v_reuseFailAlloc_3310_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3310_, 0, v___x_3307_);
v___x_3309_ = v_reuseFailAlloc_3310_;
goto v_reusejp_3308_;
}
v_reusejp_3308_:
{
return v___x_3309_;
}
}
}
else
{
lean_object* v_a_3313_; lean_object* v___x_3315_; uint8_t v_isShared_3316_; uint8_t v_isSharedCheck_3320_; 
lean_dec_ref(v___y_3301_);
v_a_3313_ = lean_ctor_get(v___x_3303_, 0);
v_isSharedCheck_3320_ = !lean_is_exclusive(v___x_3303_);
if (v_isSharedCheck_3320_ == 0)
{
v___x_3315_ = v___x_3303_;
v_isShared_3316_ = v_isSharedCheck_3320_;
goto v_resetjp_3314_;
}
else
{
lean_inc(v_a_3313_);
lean_dec(v___x_3303_);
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
v___jp_3321_:
{
uint8_t v___x_3331_; 
v___x_3331_ = lean_nat_dec_lt(v___y_3322_, v___y_3327_);
lean_dec(v___y_3322_);
if (v___x_3331_ == 0)
{
lean_dec(v___y_3327_);
lean_dec_ref(v___y_3325_);
lean_dec_ref(v___y_3323_);
v___y_3301_ = v___y_3326_;
v___y_3302_ = v___y_3330_;
goto v___jp_3300_;
}
else
{
lean_object* v___x_3332_; size_t v___x_3333_; size_t v___x_3334_; lean_object* v___x_3335_; 
v___x_3332_ = lean_box(0);
v___x_3333_ = ((size_t)0ULL);
v___x_3334_ = lean_usize_of_nat(v___y_3327_);
lean_dec(v___y_3327_);
v___x_3335_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__10___redArg(v___y_3325_, v___x_3333_, v___x_3334_, v___x_3332_, v___y_3329_, v___y_3324_, v___y_3323_, v___y_3328_);
lean_dec_ref(v___y_3323_);
lean_dec_ref(v___y_3325_);
if (lean_obj_tag(v___x_3335_) == 0)
{
lean_dec_ref_known(v___x_3335_, 1);
v___y_3301_ = v___y_3326_;
v___y_3302_ = v___y_3330_;
goto v___jp_3300_;
}
else
{
lean_object* v_a_3336_; lean_object* v___x_3338_; uint8_t v_isShared_3339_; uint8_t v_isSharedCheck_3343_; 
lean_dec_ref(v___y_3326_);
v_a_3336_ = lean_ctor_get(v___x_3335_, 0);
v_isSharedCheck_3343_ = !lean_is_exclusive(v___x_3335_);
if (v_isSharedCheck_3343_ == 0)
{
v___x_3338_ = v___x_3335_;
v_isShared_3339_ = v_isSharedCheck_3343_;
goto v_resetjp_3337_;
}
else
{
lean_inc(v_a_3336_);
lean_dec(v___x_3335_);
v___x_3338_ = lean_box(0);
v_isShared_3339_ = v_isSharedCheck_3343_;
goto v_resetjp_3337_;
}
v_resetjp_3337_:
{
lean_object* v___x_3341_; 
if (v_isShared_3339_ == 0)
{
v___x_3341_ = v___x_3338_;
goto v_reusejp_3340_;
}
else
{
lean_object* v_reuseFailAlloc_3342_; 
v_reuseFailAlloc_3342_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3342_, 0, v_a_3336_);
v___x_3341_ = v_reuseFailAlloc_3342_;
goto v_reusejp_3340_;
}
v_reusejp_3340_:
{
return v___x_3341_;
}
}
}
}
}
v___jp_3344_:
{
lean_object* v___x_3349_; lean_object* v___x_3350_; lean_object* v___x_3351_; 
v___x_3349_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3349_, 0, v___y_3348_);
lean_ctor_set(v___x_3349_, 1, v___y_3347_);
lean_ctor_set(v___x_3349_, 2, v___y_3346_);
lean_ctor_set(v___x_3349_, 3, v___y_3345_);
v___x_3350_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_3350_, 0, v___x_3349_);
v___x_3351_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3351_, 0, v___x_3350_);
return v___x_3351_;
}
v___jp_3352_:
{
lean_object* v___x_3366_; uint8_t v___x_3367_; 
v___x_3366_ = lean_array_get_size(v___y_3355_);
v___x_3367_ = lean_nat_dec_lt(v___y_3353_, v___x_3366_);
if (v___x_3367_ == 0)
{
if (v___x_3367_ == 0)
{
lean_dec(v___y_3360_);
lean_dec(v___y_3358_);
lean_dec(v___y_3357_);
lean_dec_ref(v___y_3356_);
lean_dec_ref(v___y_3354_);
lean_dec_ref(v_code_2758_);
v___y_3322_ = v___y_3353_;
v___y_3323_ = v___y_3364_;
v___y_3324_ = v___y_3363_;
v___y_3325_ = v___y_3355_;
v___y_3326_ = v___y_3359_;
v___y_3327_ = v___x_3366_;
v___y_3328_ = v___y_3365_;
v___y_3329_ = v___y_3362_;
v___y_3330_ = v___y_3361_;
goto v___jp_3321_;
}
else
{
if (v___x_3367_ == 0)
{
lean_dec(v___y_3360_);
lean_dec(v___y_3358_);
lean_dec(v___y_3357_);
lean_dec_ref(v___y_3356_);
lean_dec_ref(v___y_3354_);
lean_dec_ref(v_code_2758_);
v___y_3322_ = v___y_3353_;
v___y_3323_ = v___y_3364_;
v___y_3324_ = v___y_3363_;
v___y_3325_ = v___y_3355_;
v___y_3326_ = v___y_3359_;
v___y_3327_ = v___x_3366_;
v___y_3328_ = v___y_3365_;
v___y_3329_ = v___y_3362_;
v___y_3330_ = v___y_3361_;
goto v___jp_3321_;
}
else
{
size_t v___x_3368_; size_t v___x_3369_; uint8_t v___x_3370_; 
v___x_3368_ = ((size_t)0ULL);
v___x_3369_ = lean_usize_of_nat(v___x_3366_);
v___x_3370_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__11(v___y_3355_, v___x_3368_, v___x_3369_);
if (v___x_3370_ == 0)
{
lean_dec(v___y_3360_);
lean_dec(v___y_3358_);
lean_dec(v___y_3357_);
lean_dec_ref(v___y_3356_);
lean_dec_ref(v___y_3354_);
lean_dec_ref(v_code_2758_);
v___y_3322_ = v___y_3353_;
v___y_3323_ = v___y_3364_;
v___y_3324_ = v___y_3363_;
v___y_3325_ = v___y_3355_;
v___y_3326_ = v___y_3359_;
v___y_3327_ = v___x_3366_;
v___y_3328_ = v___y_3365_;
v___y_3329_ = v___y_3362_;
v___y_3330_ = v___y_3361_;
goto v___jp_3321_;
}
else
{
lean_object* v___x_3371_; 
lean_dec_ref(v___y_3364_);
lean_dec(v___y_3353_);
lean_inc(v___y_3358_);
v___x_3371_ = l_Lean_Compiler_LCNF_Simp_markUsedFVar___redArg(v___y_3358_, v___y_3361_);
if (lean_obj_tag(v___x_3371_) == 0)
{
lean_object* v___x_3373_; uint8_t v_isShared_3374_; uint8_t v_isSharedCheck_3385_; 
v_isSharedCheck_3385_ = !lean_is_exclusive(v___x_3371_);
if (v_isSharedCheck_3385_ == 0)
{
lean_object* v_unused_3386_; 
v_unused_3386_ = lean_ctor_get(v___x_3371_, 0);
lean_dec(v_unused_3386_);
v___x_3373_ = v___x_3371_;
v_isShared_3374_ = v_isSharedCheck_3385_;
goto v_resetjp_3372_;
}
else
{
lean_dec(v___x_3371_);
v___x_3373_ = lean_box(0);
v_isShared_3374_ = v_isSharedCheck_3385_;
goto v_resetjp_3372_;
}
v_resetjp_3372_:
{
size_t v___x_3375_; size_t v___x_3376_; uint8_t v___x_3377_; 
v___x_3375_ = lean_ptr_addr(v___y_3356_);
lean_dec_ref(v___y_3356_);
v___x_3376_ = lean_ptr_addr(v___y_3355_);
v___x_3377_ = lean_usize_dec_eq(v___x_3375_, v___x_3376_);
if (v___x_3377_ == 0)
{
lean_del_object(v___x_3373_);
lean_dec(v___y_3357_);
lean_dec_ref(v___y_3354_);
lean_dec_ref(v_code_2758_);
v___y_3345_ = v___y_3355_;
v___y_3346_ = v___y_3358_;
v___y_3347_ = v___y_3359_;
v___y_3348_ = v___y_3360_;
goto v___jp_3344_;
}
else
{
size_t v___x_3378_; size_t v___x_3379_; uint8_t v___x_3380_; 
v___x_3378_ = lean_ptr_addr(v___y_3354_);
lean_dec_ref(v___y_3354_);
v___x_3379_ = lean_ptr_addr(v___y_3359_);
v___x_3380_ = lean_usize_dec_eq(v___x_3378_, v___x_3379_);
if (v___x_3380_ == 0)
{
lean_del_object(v___x_3373_);
lean_dec(v___y_3357_);
lean_dec_ref(v_code_2758_);
v___y_3345_ = v___y_3355_;
v___y_3346_ = v___y_3358_;
v___y_3347_ = v___y_3359_;
v___y_3348_ = v___y_3360_;
goto v___jp_3344_;
}
else
{
uint8_t v___x_3381_; 
v___x_3381_ = l_Lean_instBEqFVarId_beq(v___y_3357_, v___y_3358_);
lean_dec(v___y_3357_);
if (v___x_3381_ == 0)
{
lean_del_object(v___x_3373_);
lean_dec_ref(v_code_2758_);
v___y_3345_ = v___y_3355_;
v___y_3346_ = v___y_3358_;
v___y_3347_ = v___y_3359_;
v___y_3348_ = v___y_3360_;
goto v___jp_3344_;
}
else
{
lean_object* v___x_3383_; 
lean_dec(v___y_3360_);
lean_dec_ref(v___y_3359_);
lean_dec(v___y_3358_);
lean_dec_ref(v___y_3355_);
if (v_isShared_3374_ == 0)
{
lean_ctor_set(v___x_3373_, 0, v_code_2758_);
v___x_3383_ = v___x_3373_;
goto v_reusejp_3382_;
}
else
{
lean_object* v_reuseFailAlloc_3384_; 
v_reuseFailAlloc_3384_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3384_, 0, v_code_2758_);
v___x_3383_ = v_reuseFailAlloc_3384_;
goto v_reusejp_3382_;
}
v_reusejp_3382_:
{
return v___x_3383_;
}
}
}
}
}
}
else
{
lean_object* v_a_3387_; lean_object* v___x_3389_; uint8_t v_isShared_3390_; uint8_t v_isSharedCheck_3394_; 
lean_dec(v___y_3360_);
lean_dec_ref(v___y_3359_);
lean_dec(v___y_3358_);
lean_dec(v___y_3357_);
lean_dec_ref(v___y_3356_);
lean_dec_ref(v___y_3355_);
lean_dec_ref(v___y_3354_);
lean_dec_ref(v_code_2758_);
v_a_3387_ = lean_ctor_get(v___x_3371_, 0);
v_isSharedCheck_3394_ = !lean_is_exclusive(v___x_3371_);
if (v_isSharedCheck_3394_ == 0)
{
v___x_3389_ = v___x_3371_;
v_isShared_3390_ = v_isSharedCheck_3394_;
goto v_resetjp_3388_;
}
else
{
lean_inc(v_a_3387_);
lean_dec(v___x_3371_);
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
}
}
}
else
{
size_t v___x_3395_; size_t v___x_3396_; uint8_t v___x_3397_; 
v___x_3395_ = ((size_t)0ULL);
v___x_3396_ = lean_usize_of_nat(v___x_3366_);
v___x_3397_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__11(v___y_3355_, v___x_3395_, v___x_3396_);
if (v___x_3397_ == 0)
{
lean_dec(v___y_3360_);
lean_dec(v___y_3358_);
lean_dec(v___y_3357_);
lean_dec_ref(v___y_3356_);
lean_dec_ref(v___y_3354_);
lean_dec_ref(v_code_2758_);
v___y_3322_ = v___y_3353_;
v___y_3323_ = v___y_3364_;
v___y_3324_ = v___y_3363_;
v___y_3325_ = v___y_3355_;
v___y_3326_ = v___y_3359_;
v___y_3327_ = v___x_3366_;
v___y_3328_ = v___y_3365_;
v___y_3329_ = v___y_3362_;
v___y_3330_ = v___y_3361_;
goto v___jp_3321_;
}
else
{
lean_object* v___x_3398_; 
lean_dec_ref(v___y_3364_);
lean_dec(v___y_3353_);
lean_inc(v___y_3358_);
v___x_3398_ = l_Lean_Compiler_LCNF_Simp_markUsedFVar___redArg(v___y_3358_, v___y_3361_);
if (lean_obj_tag(v___x_3398_) == 0)
{
lean_object* v___x_3400_; uint8_t v_isShared_3401_; uint8_t v_isSharedCheck_3412_; 
v_isSharedCheck_3412_ = !lean_is_exclusive(v___x_3398_);
if (v_isSharedCheck_3412_ == 0)
{
lean_object* v_unused_3413_; 
v_unused_3413_ = lean_ctor_get(v___x_3398_, 0);
lean_dec(v_unused_3413_);
v___x_3400_ = v___x_3398_;
v_isShared_3401_ = v_isSharedCheck_3412_;
goto v_resetjp_3399_;
}
else
{
lean_dec(v___x_3398_);
v___x_3400_ = lean_box(0);
v_isShared_3401_ = v_isSharedCheck_3412_;
goto v_resetjp_3399_;
}
v_resetjp_3399_:
{
size_t v___x_3402_; size_t v___x_3403_; uint8_t v___x_3404_; 
v___x_3402_ = lean_ptr_addr(v___y_3356_);
lean_dec_ref(v___y_3356_);
v___x_3403_ = lean_ptr_addr(v___y_3355_);
v___x_3404_ = lean_usize_dec_eq(v___x_3402_, v___x_3403_);
if (v___x_3404_ == 0)
{
lean_del_object(v___x_3400_);
lean_dec(v___y_3357_);
lean_dec_ref(v___y_3354_);
lean_dec_ref(v_code_2758_);
v___y_3345_ = v___y_3355_;
v___y_3346_ = v___y_3358_;
v___y_3347_ = v___y_3359_;
v___y_3348_ = v___y_3360_;
goto v___jp_3344_;
}
else
{
size_t v___x_3405_; size_t v___x_3406_; uint8_t v___x_3407_; 
v___x_3405_ = lean_ptr_addr(v___y_3354_);
lean_dec_ref(v___y_3354_);
v___x_3406_ = lean_ptr_addr(v___y_3359_);
v___x_3407_ = lean_usize_dec_eq(v___x_3405_, v___x_3406_);
if (v___x_3407_ == 0)
{
lean_del_object(v___x_3400_);
lean_dec(v___y_3357_);
lean_dec_ref(v_code_2758_);
v___y_3345_ = v___y_3355_;
v___y_3346_ = v___y_3358_;
v___y_3347_ = v___y_3359_;
v___y_3348_ = v___y_3360_;
goto v___jp_3344_;
}
else
{
uint8_t v___x_3408_; 
v___x_3408_ = l_Lean_instBEqFVarId_beq(v___y_3357_, v___y_3358_);
lean_dec(v___y_3357_);
if (v___x_3408_ == 0)
{
lean_del_object(v___x_3400_);
lean_dec_ref(v_code_2758_);
v___y_3345_ = v___y_3355_;
v___y_3346_ = v___y_3358_;
v___y_3347_ = v___y_3359_;
v___y_3348_ = v___y_3360_;
goto v___jp_3344_;
}
else
{
lean_object* v___x_3410_; 
lean_dec(v___y_3360_);
lean_dec_ref(v___y_3359_);
lean_dec(v___y_3358_);
lean_dec_ref(v___y_3355_);
if (v_isShared_3401_ == 0)
{
lean_ctor_set(v___x_3400_, 0, v_code_2758_);
v___x_3410_ = v___x_3400_;
goto v_reusejp_3409_;
}
else
{
lean_object* v_reuseFailAlloc_3411_; 
v_reuseFailAlloc_3411_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3411_, 0, v_code_2758_);
v___x_3410_ = v_reuseFailAlloc_3411_;
goto v_reusejp_3409_;
}
v_reusejp_3409_:
{
return v___x_3410_;
}
}
}
}
}
}
else
{
lean_object* v_a_3414_; lean_object* v___x_3416_; uint8_t v_isShared_3417_; uint8_t v_isSharedCheck_3421_; 
lean_dec(v___y_3360_);
lean_dec_ref(v___y_3359_);
lean_dec(v___y_3358_);
lean_dec(v___y_3357_);
lean_dec_ref(v___y_3356_);
lean_dec_ref(v___y_3355_);
lean_dec_ref(v___y_3354_);
lean_dec_ref(v_code_2758_);
v_a_3414_ = lean_ctor_get(v___x_3398_, 0);
v_isSharedCheck_3421_ = !lean_is_exclusive(v___x_3398_);
if (v_isSharedCheck_3421_ == 0)
{
v___x_3416_ = v___x_3398_;
v_isShared_3417_ = v_isSharedCheck_3421_;
goto v_resetjp_3415_;
}
else
{
lean_inc(v_a_3414_);
lean_dec(v___x_3398_);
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
}
v___jp_3422_:
{
lean_object* v___x_3425_; 
v___x_3425_ = l_Lean_Compiler_LCNF_Simp_markSimplified___redArg(v___y_3424_);
if (lean_obj_tag(v___x_3425_) == 0)
{
lean_object* v___x_3427_; uint8_t v_isShared_3428_; uint8_t v_isSharedCheck_3432_; 
v_isSharedCheck_3432_ = !lean_is_exclusive(v___x_3425_);
if (v_isSharedCheck_3432_ == 0)
{
lean_object* v_unused_3433_; 
v_unused_3433_ = lean_ctor_get(v___x_3425_, 0);
lean_dec(v_unused_3433_);
v___x_3427_ = v___x_3425_;
v_isShared_3428_ = v_isSharedCheck_3432_;
goto v_resetjp_3426_;
}
else
{
lean_dec(v___x_3425_);
v___x_3427_ = lean_box(0);
v_isShared_3428_ = v_isSharedCheck_3432_;
goto v_resetjp_3426_;
}
v_resetjp_3426_:
{
lean_object* v___x_3430_; 
if (v_isShared_3428_ == 0)
{
lean_ctor_set(v___x_3427_, 0, v___y_3423_);
v___x_3430_ = v___x_3427_;
goto v_reusejp_3429_;
}
else
{
lean_object* v_reuseFailAlloc_3431_; 
v_reuseFailAlloc_3431_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3431_, 0, v___y_3423_);
v___x_3430_ = v_reuseFailAlloc_3431_;
goto v_reusejp_3429_;
}
v_reusejp_3429_:
{
return v___x_3430_;
}
}
}
else
{
lean_object* v_a_3434_; lean_object* v___x_3436_; uint8_t v_isShared_3437_; uint8_t v_isSharedCheck_3441_; 
lean_dec_ref(v___y_3423_);
v_a_3434_ = lean_ctor_get(v___x_3425_, 0);
v_isSharedCheck_3441_ = !lean_is_exclusive(v___x_3425_);
if (v_isSharedCheck_3441_ == 0)
{
v___x_3436_ = v___x_3425_;
v_isShared_3437_ = v_isSharedCheck_3441_;
goto v_resetjp_3435_;
}
else
{
lean_inc(v_a_3434_);
lean_dec(v___x_3425_);
v___x_3436_ = lean_box(0);
v_isShared_3437_ = v_isSharedCheck_3441_;
goto v_resetjp_3435_;
}
v_resetjp_3435_:
{
lean_object* v___x_3439_; 
if (v_isShared_3437_ == 0)
{
v___x_3439_ = v___x_3436_;
goto v_reusejp_3438_;
}
else
{
lean_object* v_reuseFailAlloc_3440_; 
v_reuseFailAlloc_3440_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3440_, 0, v_a_3434_);
v___x_3439_ = v_reuseFailAlloc_3440_;
goto v_reusejp_3438_;
}
v_reusejp_3438_:
{
return v___x_3439_;
}
}
}
}
v___jp_3442_:
{
uint8_t v___x_3449_; 
v___x_3449_ = lean_nat_dec_lt(v___y_3443_, v___y_3444_);
lean_dec(v___y_3443_);
if (v___x_3449_ == 0)
{
lean_dec_ref(v___y_3446_);
lean_dec(v___y_3444_);
v___y_3423_ = v___y_3447_;
v___y_3424_ = v___y_3448_;
goto v___jp_3422_;
}
else
{
lean_object* v___x_3450_; size_t v___x_3451_; size_t v___x_3452_; lean_object* v___x_3453_; 
v___x_3450_ = lean_box(0);
v___x_3451_ = ((size_t)0ULL);
v___x_3452_ = lean_usize_of_nat(v___y_3444_);
lean_dec(v___y_3444_);
v___x_3453_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__12___redArg(v___y_3446_, v___x_3451_, v___x_3452_, v___x_3450_, v___y_3445_);
lean_dec_ref(v___y_3446_);
if (lean_obj_tag(v___x_3453_) == 0)
{
lean_dec_ref_known(v___x_3453_, 1);
v___y_3423_ = v___y_3447_;
v___y_3424_ = v___y_3448_;
goto v___jp_3422_;
}
else
{
lean_object* v_a_3454_; lean_object* v___x_3456_; uint8_t v_isShared_3457_; uint8_t v_isSharedCheck_3461_; 
lean_dec_ref(v___y_3447_);
v_a_3454_ = lean_ctor_get(v___x_3453_, 0);
v_isSharedCheck_3461_ = !lean_is_exclusive(v___x_3453_);
if (v_isSharedCheck_3461_ == 0)
{
v___x_3456_ = v___x_3453_;
v_isShared_3457_ = v_isSharedCheck_3461_;
goto v_resetjp_3455_;
}
else
{
lean_inc(v_a_3454_);
lean_dec(v___x_3453_);
v___x_3456_ = lean_box(0);
v_isShared_3457_ = v_isSharedCheck_3461_;
goto v_resetjp_3455_;
}
v_resetjp_3455_:
{
lean_object* v___x_3459_; 
if (v_isShared_3457_ == 0)
{
v___x_3459_ = v___x_3456_;
goto v_reusejp_3458_;
}
else
{
lean_object* v_reuseFailAlloc_3460_; 
v_reuseFailAlloc_3460_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3460_, 0, v_a_3454_);
v___x_3459_ = v_reuseFailAlloc_3460_;
goto v_reusejp_3458_;
}
v_reusejp_3458_:
{
return v___x_3459_;
}
}
}
}
}
v___jp_3462_:
{
switch(lean_obj_tag(v_code_2758_))
{
case 0:
{
lean_object* v_decl_3470_; lean_object* v_k_3471_; uint8_t v___x_3472_; uint8_t v___x_3473_; lean_object* v___x_3474_; 
v_decl_3470_ = lean_ctor_get(v_code_2758_, 0);
v_k_3471_ = lean_ctor_get(v_code_2758_, 1);
v___x_3472_ = 0;
v___x_3473_ = 0;
lean_inc_ref(v_decl_3470_);
v___x_3474_ = l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_Simp_simp_spec__4___redArg(v___x_3472_, v___x_3473_, v_decl_3470_, v___y_3464_, v___y_3467_);
if (lean_obj_tag(v___x_3474_) == 0)
{
lean_object* v_a_3475_; uint8_t v___x_3476_; 
v_a_3475_ = lean_ctor_get(v___x_3474_, 0);
lean_inc(v_a_3475_);
lean_dec_ref_known(v___x_3474_, 1);
v___x_3476_ = l_Lean_Compiler_LCNF_instBEqLetDecl_beq(v___x_3472_, v_decl_3470_, v_a_3475_);
if (v___x_3476_ == 0)
{
lean_object* v___x_3477_; 
v___x_3477_ = l_Lean_Compiler_LCNF_Simp_markSimplified___redArg(v___y_3464_);
if (lean_obj_tag(v___x_3477_) == 0)
{
lean_dec_ref_known(v___x_3477_, 1);
lean_inc_ref(v_k_3471_);
lean_inc_ref(v_decl_3470_);
v___y_3239_ = v_a_3475_;
v___y_3240_ = v_decl_3470_;
v___y_3241_ = v___x_3472_;
v___y_3242_ = v_k_3471_;
v___y_3243_ = v___y_3463_;
v___y_3244_ = v___y_3464_;
v___y_3245_ = v___y_3465_;
v___y_3246_ = v___y_3466_;
v___y_3247_ = v___y_3467_;
v___y_3248_ = v___y_3468_;
v___y_3249_ = v___y_3469_;
goto v___jp_3238_;
}
else
{
lean_object* v_a_3478_; lean_object* v___x_3480_; uint8_t v_isShared_3481_; uint8_t v_isSharedCheck_3485_; 
lean_dec(v_a_3475_);
lean_dec_ref_known(v_code_2758_, 2);
lean_dec_ref(v___y_3468_);
v_a_3478_ = lean_ctor_get(v___x_3477_, 0);
v_isSharedCheck_3485_ = !lean_is_exclusive(v___x_3477_);
if (v_isSharedCheck_3485_ == 0)
{
v___x_3480_ = v___x_3477_;
v_isShared_3481_ = v_isSharedCheck_3485_;
goto v_resetjp_3479_;
}
else
{
lean_inc(v_a_3478_);
lean_dec(v___x_3477_);
v___x_3480_ = lean_box(0);
v_isShared_3481_ = v_isSharedCheck_3485_;
goto v_resetjp_3479_;
}
v_resetjp_3479_:
{
lean_object* v___x_3483_; 
if (v_isShared_3481_ == 0)
{
v___x_3483_ = v___x_3480_;
goto v_reusejp_3482_;
}
else
{
lean_object* v_reuseFailAlloc_3484_; 
v_reuseFailAlloc_3484_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3484_, 0, v_a_3478_);
v___x_3483_ = v_reuseFailAlloc_3484_;
goto v_reusejp_3482_;
}
v_reusejp_3482_:
{
return v___x_3483_;
}
}
}
}
else
{
lean_inc_ref(v_k_3471_);
lean_inc_ref(v_decl_3470_);
v___y_3239_ = v_a_3475_;
v___y_3240_ = v_decl_3470_;
v___y_3241_ = v___x_3472_;
v___y_3242_ = v_k_3471_;
v___y_3243_ = v___y_3463_;
v___y_3244_ = v___y_3464_;
v___y_3245_ = v___y_3465_;
v___y_3246_ = v___y_3466_;
v___y_3247_ = v___y_3467_;
v___y_3248_ = v___y_3468_;
v___y_3249_ = v___y_3469_;
goto v___jp_3238_;
}
}
else
{
lean_object* v_a_3486_; lean_object* v___x_3488_; uint8_t v_isShared_3489_; uint8_t v_isSharedCheck_3493_; 
lean_dec_ref_known(v_code_2758_, 2);
lean_dec_ref(v___y_3468_);
v_a_3486_ = lean_ctor_get(v___x_3474_, 0);
v_isSharedCheck_3493_ = !lean_is_exclusive(v___x_3474_);
if (v_isSharedCheck_3493_ == 0)
{
v___x_3488_ = v___x_3474_;
v_isShared_3489_ = v_isSharedCheck_3493_;
goto v_resetjp_3487_;
}
else
{
lean_inc(v_a_3486_);
lean_dec(v___x_3474_);
v___x_3488_ = lean_box(0);
v_isShared_3489_ = v_isSharedCheck_3493_;
goto v_resetjp_3487_;
}
v_resetjp_3487_:
{
lean_object* v___x_3491_; 
if (v_isShared_3489_ == 0)
{
v___x_3491_ = v___x_3488_;
goto v_reusejp_3490_;
}
else
{
lean_object* v_reuseFailAlloc_3492_; 
v_reuseFailAlloc_3492_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3492_, 0, v_a_3486_);
v___x_3491_ = v_reuseFailAlloc_3492_;
goto v_reusejp_3490_;
}
v_reusejp_3490_:
{
return v___x_3491_;
}
}
}
}
case 3:
{
lean_object* v_fvarId_3494_; lean_object* v_args_3495_; uint8_t v___x_3496_; uint8_t v___x_3497_; lean_object* v___x_3498_; lean_object* v_subst_3499_; lean_object* v___x_3500_; 
v_fvarId_3494_ = lean_ctor_get(v_code_2758_, 0);
v_args_3495_ = lean_ctor_get(v_code_2758_, 1);
v___x_3496_ = 0;
v___x_3497_ = 0;
v___x_3498_ = lean_st_ref_get(v___y_3464_);
v_subst_3499_ = lean_ctor_get(v___x_3498_, 0);
lean_inc_ref(v_subst_3499_);
lean_dec(v___x_3498_);
lean_inc(v_fvarId_3494_);
v___x_3500_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_subst_3499_, v_fvarId_3494_, v___x_3497_);
lean_dec_ref(v_subst_3499_);
if (lean_obj_tag(v___x_3500_) == 0)
{
lean_object* v_fvarId_3501_; lean_object* v___x_3502_; 
v_fvarId_3501_ = lean_ctor_get(v___x_3500_, 0);
lean_inc(v_fvarId_3501_);
lean_dec_ref_known(v___x_3500_, 1);
lean_inc_ref(v_args_3495_);
v___x_3502_ = l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_Simp_simp_spec__5___redArg(v___x_3496_, v___x_3497_, v_args_3495_, v___y_3464_);
if (lean_obj_tag(v___x_3502_) == 0)
{
lean_object* v_a_3503_; lean_object* v___x_3504_; 
v_a_3503_ = lean_ctor_get(v___x_3502_, 0);
lean_inc_n(v_a_3503_, 2);
lean_dec_ref_known(v___x_3502_, 1);
v___x_3504_ = l_Lean_Compiler_LCNF_Simp_inlineJp_x3f(v_fvarId_3501_, v_a_3503_, v___y_3463_, v___y_3464_, v___y_3465_, v___y_3466_, v___y_3467_, v___y_3468_, v___y_3469_);
if (lean_obj_tag(v___x_3504_) == 0)
{
lean_object* v_a_3505_; 
v_a_3505_ = lean_ctor_get(v___x_3504_, 0);
lean_inc(v_a_3505_);
lean_dec_ref_known(v___x_3504_, 1);
if (lean_obj_tag(v_a_3505_) == 1)
{
lean_object* v_val_3506_; 
lean_dec(v_a_3503_);
lean_dec(v_fvarId_3501_);
lean_dec_ref_known(v_code_2758_, 2);
v_val_3506_ = lean_ctor_get(v_a_3505_, 0);
lean_inc(v_val_3506_);
lean_dec_ref_known(v_a_3505_, 1);
v_code_2758_ = v_val_3506_;
v_a_2759_ = v___y_3463_;
v_a_2760_ = v___y_3464_;
v_a_2761_ = v___y_3465_;
v_a_2762_ = v___y_3466_;
v_a_2763_ = v___y_3467_;
v_a_2764_ = v___y_3468_;
v_a_2765_ = v___y_3469_;
goto _start;
}
else
{
lean_object* v___x_3508_; 
lean_dec(v_a_3505_);
lean_dec_ref(v___y_3468_);
lean_inc(v_fvarId_3501_);
v___x_3508_ = l_Lean_Compiler_LCNF_Simp_markUsedFVar___redArg(v_fvarId_3501_, v___y_3464_);
if (lean_obj_tag(v___x_3508_) == 0)
{
lean_object* v___x_3509_; lean_object* v___x_3510_; uint8_t v___x_3511_; 
lean_dec_ref_known(v___x_3508_, 1);
v___x_3509_ = lean_unsigned_to_nat(0u);
v___x_3510_ = lean_array_get_size(v_a_3503_);
v___x_3511_ = lean_nat_dec_lt(v___x_3509_, v___x_3510_);
if (v___x_3511_ == 0)
{
lean_inc_ref(v_args_3495_);
lean_inc(v_fvarId_3494_);
v___y_3287_ = v_a_3503_;
v___y_3288_ = v_fvarId_3494_;
v___y_3289_ = v_fvarId_3501_;
v___y_3290_ = v_args_3495_;
goto v___jp_3286_;
}
else
{
lean_object* v___x_3512_; size_t v___x_3513_; size_t v___x_3514_; lean_object* v___x_3515_; 
v___x_3512_ = lean_box(0);
v___x_3513_ = ((size_t)0ULL);
v___x_3514_ = lean_usize_of_nat(v___x_3510_);
v___x_3515_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__6___redArg(v_a_3503_, v___x_3513_, v___x_3514_, v___x_3512_, v___y_3464_);
if (lean_obj_tag(v___x_3515_) == 0)
{
lean_dec_ref_known(v___x_3515_, 1);
lean_inc_ref(v_args_3495_);
lean_inc(v_fvarId_3494_);
v___y_3287_ = v_a_3503_;
v___y_3288_ = v_fvarId_3494_;
v___y_3289_ = v_fvarId_3501_;
v___y_3290_ = v_args_3495_;
goto v___jp_3286_;
}
else
{
lean_object* v_a_3516_; lean_object* v___x_3518_; uint8_t v_isShared_3519_; uint8_t v_isSharedCheck_3523_; 
lean_dec(v_a_3503_);
lean_dec(v_fvarId_3501_);
lean_dec_ref_known(v_code_2758_, 2);
v_a_3516_ = lean_ctor_get(v___x_3515_, 0);
v_isSharedCheck_3523_ = !lean_is_exclusive(v___x_3515_);
if (v_isSharedCheck_3523_ == 0)
{
v___x_3518_ = v___x_3515_;
v_isShared_3519_ = v_isSharedCheck_3523_;
goto v_resetjp_3517_;
}
else
{
lean_inc(v_a_3516_);
lean_dec(v___x_3515_);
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
else
{
lean_object* v_a_3524_; lean_object* v___x_3526_; uint8_t v_isShared_3527_; uint8_t v_isSharedCheck_3531_; 
lean_dec(v_a_3503_);
lean_dec(v_fvarId_3501_);
lean_dec_ref_known(v_code_2758_, 2);
v_a_3524_ = lean_ctor_get(v___x_3508_, 0);
v_isSharedCheck_3531_ = !lean_is_exclusive(v___x_3508_);
if (v_isSharedCheck_3531_ == 0)
{
v___x_3526_ = v___x_3508_;
v_isShared_3527_ = v_isSharedCheck_3531_;
goto v_resetjp_3525_;
}
else
{
lean_inc(v_a_3524_);
lean_dec(v___x_3508_);
v___x_3526_ = lean_box(0);
v_isShared_3527_ = v_isSharedCheck_3531_;
goto v_resetjp_3525_;
}
v_resetjp_3525_:
{
lean_object* v___x_3529_; 
if (v_isShared_3527_ == 0)
{
v___x_3529_ = v___x_3526_;
goto v_reusejp_3528_;
}
else
{
lean_object* v_reuseFailAlloc_3530_; 
v_reuseFailAlloc_3530_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3530_, 0, v_a_3524_);
v___x_3529_ = v_reuseFailAlloc_3530_;
goto v_reusejp_3528_;
}
v_reusejp_3528_:
{
return v___x_3529_;
}
}
}
}
}
else
{
lean_object* v_a_3532_; lean_object* v___x_3534_; uint8_t v_isShared_3535_; uint8_t v_isSharedCheck_3539_; 
lean_dec(v_a_3503_);
lean_dec(v_fvarId_3501_);
lean_dec_ref_known(v_code_2758_, 2);
lean_dec_ref(v___y_3468_);
v_a_3532_ = lean_ctor_get(v___x_3504_, 0);
v_isSharedCheck_3539_ = !lean_is_exclusive(v___x_3504_);
if (v_isSharedCheck_3539_ == 0)
{
v___x_3534_ = v___x_3504_;
v_isShared_3535_ = v_isSharedCheck_3539_;
goto v_resetjp_3533_;
}
else
{
lean_inc(v_a_3532_);
lean_dec(v___x_3504_);
v___x_3534_ = lean_box(0);
v_isShared_3535_ = v_isSharedCheck_3539_;
goto v_resetjp_3533_;
}
v_resetjp_3533_:
{
lean_object* v___x_3537_; 
if (v_isShared_3535_ == 0)
{
v___x_3537_ = v___x_3534_;
goto v_reusejp_3536_;
}
else
{
lean_object* v_reuseFailAlloc_3538_; 
v_reuseFailAlloc_3538_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3538_, 0, v_a_3532_);
v___x_3537_ = v_reuseFailAlloc_3538_;
goto v_reusejp_3536_;
}
v_reusejp_3536_:
{
return v___x_3537_;
}
}
}
}
else
{
lean_object* v_a_3540_; lean_object* v___x_3542_; uint8_t v_isShared_3543_; uint8_t v_isSharedCheck_3547_; 
lean_dec(v_fvarId_3501_);
lean_dec_ref_known(v_code_2758_, 2);
lean_dec_ref(v___y_3468_);
v_a_3540_ = lean_ctor_get(v___x_3502_, 0);
v_isSharedCheck_3547_ = !lean_is_exclusive(v___x_3502_);
if (v_isSharedCheck_3547_ == 0)
{
v___x_3542_ = v___x_3502_;
v_isShared_3543_ = v_isSharedCheck_3547_;
goto v_resetjp_3541_;
}
else
{
lean_inc(v_a_3540_);
lean_dec(v___x_3502_);
v___x_3542_ = lean_box(0);
v_isShared_3543_ = v_isSharedCheck_3547_;
goto v_resetjp_3541_;
}
v_resetjp_3541_:
{
lean_object* v___x_3545_; 
if (v_isShared_3543_ == 0)
{
v___x_3545_ = v___x_3542_;
goto v_reusejp_3544_;
}
else
{
lean_object* v_reuseFailAlloc_3546_; 
v_reuseFailAlloc_3546_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3546_, 0, v_a_3540_);
v___x_3545_ = v_reuseFailAlloc_3546_;
goto v_reusejp_3544_;
}
v_reusejp_3544_:
{
return v___x_3545_;
}
}
}
}
else
{
lean_object* v___x_3548_; 
lean_dec_ref_known(v_code_2758_, 2);
v___x_3548_ = l_Lean_Compiler_LCNF_mkReturnErased(v___x_3496_, v___y_3466_, v___y_3467_, v___y_3468_, v___y_3469_);
lean_dec_ref(v___y_3468_);
return v___x_3548_;
}
}
case 4:
{
lean_object* v_cases_3549_; lean_object* v___x_3550_; 
v_cases_3549_ = lean_ctor_get(v_code_2758_, 0);
lean_inc_ref(v_cases_3549_);
v___x_3550_ = l_Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f(v_cases_3549_, v___y_3463_, v___y_3464_, v___y_3465_, v___y_3466_, v___y_3467_, v___y_3468_, v___y_3469_);
if (lean_obj_tag(v___x_3550_) == 0)
{
lean_object* v_a_3551_; lean_object* v___x_3553_; uint8_t v_isShared_3554_; uint8_t v_isSharedCheck_3636_; 
v_a_3551_ = lean_ctor_get(v___x_3550_, 0);
v_isSharedCheck_3636_ = !lean_is_exclusive(v___x_3550_);
if (v_isSharedCheck_3636_ == 0)
{
v___x_3553_ = v___x_3550_;
v_isShared_3554_ = v_isSharedCheck_3636_;
goto v_resetjp_3552_;
}
else
{
lean_inc(v_a_3551_);
lean_dec(v___x_3550_);
v___x_3553_ = lean_box(0);
v_isShared_3554_ = v_isSharedCheck_3636_;
goto v_resetjp_3552_;
}
v_resetjp_3552_:
{
if (lean_obj_tag(v_a_3551_) == 1)
{
lean_object* v_val_3555_; lean_object* v___x_3557_; 
lean_dec_ref_known(v_code_2758_, 1);
lean_dec_ref(v___y_3468_);
v_val_3555_ = lean_ctor_get(v_a_3551_, 0);
lean_inc(v_val_3555_);
lean_dec_ref_known(v_a_3551_, 1);
if (v_isShared_3554_ == 0)
{
lean_ctor_set(v___x_3553_, 0, v_val_3555_);
v___x_3557_ = v___x_3553_;
goto v_reusejp_3556_;
}
else
{
lean_object* v_reuseFailAlloc_3558_; 
v_reuseFailAlloc_3558_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3558_, 0, v_val_3555_);
v___x_3557_ = v_reuseFailAlloc_3558_;
goto v_reusejp_3556_;
}
v_reusejp_3556_:
{
return v___x_3557_;
}
}
else
{
lean_object* v_typeName_3559_; lean_object* v_resultType_3560_; lean_object* v_discr_3561_; lean_object* v_alts_3562_; uint8_t v___x_3563_; uint8_t v___x_3564_; lean_object* v___x_3565_; lean_object* v_subst_3566_; lean_object* v___x_3567_; 
lean_del_object(v___x_3553_);
lean_dec(v_a_3551_);
v_typeName_3559_ = lean_ctor_get(v_cases_3549_, 0);
v_resultType_3560_ = lean_ctor_get(v_cases_3549_, 1);
v_discr_3561_ = lean_ctor_get(v_cases_3549_, 2);
v_alts_3562_ = lean_ctor_get(v_cases_3549_, 3);
v___x_3563_ = 0;
v___x_3564_ = 0;
v___x_3565_ = lean_st_ref_get(v___y_3464_);
v_subst_3566_ = lean_ctor_get(v___x_3565_, 0);
lean_inc_ref(v_subst_3566_);
lean_dec(v___x_3565_);
lean_inc(v_discr_3561_);
v___x_3567_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_subst_3566_, v_discr_3561_, v___x_3564_);
lean_dec_ref(v_subst_3566_);
if (lean_obj_tag(v___x_3567_) == 0)
{
lean_object* v_fvarId_3568_; lean_object* v___x_3569_; lean_object* v_subst_3570_; lean_object* v___x_3571_; lean_object* v___x_3572_; lean_object* v___x_3573_; 
v_fvarId_3568_ = lean_ctor_get(v___x_3567_, 0);
lean_inc_n(v_fvarId_3568_, 2);
lean_dec_ref_known(v___x_3567_, 1);
v___x_3569_ = lean_st_ref_get(v___y_3464_);
v_subst_3570_ = lean_ctor_get(v___x_3569_, 0);
lean_inc_ref(v_subst_3570_);
lean_dec(v___x_3569_);
lean_inc_ref(v_resultType_3560_);
v___x_3571_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v___x_3563_, v_subst_3570_, v___x_3564_, v_resultType_3560_);
lean_dec_ref(v_subst_3570_);
v___x_3572_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_alts_3562_);
v___x_3573_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Simp_simp_spec__8(v_fvarId_3568_, v___x_3572_, v_alts_3562_, v___y_3463_, v___y_3464_, v___y_3465_, v___y_3466_, v___y_3467_, v___y_3468_, v___y_3469_);
if (lean_obj_tag(v___x_3573_) == 0)
{
lean_object* v_a_3574_; lean_object* v___x_3575_; 
v_a_3574_ = lean_ctor_get(v___x_3573_, 0);
lean_inc(v_a_3574_);
lean_dec_ref_known(v___x_3573_, 1);
v___x_3575_ = l_Lean_Compiler_LCNF_Simp_addDefaultAlt(v_a_3574_, v___y_3463_, v___y_3464_, v___y_3465_, v___y_3466_, v___y_3467_, v___y_3468_, v___y_3469_);
if (lean_obj_tag(v___x_3575_) == 0)
{
lean_object* v_a_3576_; lean_object* v___x_3578_; uint8_t v_isShared_3579_; uint8_t v_isSharedCheck_3618_; 
v_a_3576_ = lean_ctor_get(v___x_3575_, 0);
v_isSharedCheck_3618_ = !lean_is_exclusive(v___x_3575_);
if (v_isSharedCheck_3618_ == 0)
{
v___x_3578_ = v___x_3575_;
v_isShared_3579_ = v_isSharedCheck_3618_;
goto v_resetjp_3577_;
}
else
{
lean_inc(v_a_3576_);
lean_dec(v___x_3575_);
v___x_3578_ = lean_box(0);
v_isShared_3579_ = v_isSharedCheck_3618_;
goto v_resetjp_3577_;
}
v_resetjp_3577_:
{
lean_object* v___x_3580_; lean_object* v___x_3581_; uint8_t v___x_3582_; 
v___x_3580_ = lean_array_get_size(v_a_3576_);
v___x_3581_ = lean_unsigned_to_nat(1u);
v___x_3582_ = lean_nat_dec_eq(v___x_3580_, v___x_3581_);
if (v___x_3582_ == 0)
{
lean_del_object(v___x_3578_);
lean_inc(v_typeName_3559_);
lean_inc(v_discr_3561_);
lean_inc_ref(v_alts_3562_);
lean_inc_ref(v_resultType_3560_);
v___y_3353_ = v___x_3572_;
v___y_3354_ = v_resultType_3560_;
v___y_3355_ = v_a_3576_;
v___y_3356_ = v_alts_3562_;
v___y_3357_ = v_discr_3561_;
v___y_3358_ = v_fvarId_3568_;
v___y_3359_ = v___x_3571_;
v___y_3360_ = v_typeName_3559_;
v___y_3361_ = v___y_3464_;
v___y_3362_ = v___y_3466_;
v___y_3363_ = v___y_3467_;
v___y_3364_ = v___y_3468_;
v___y_3365_ = v___y_3469_;
goto v___jp_3352_;
}
else
{
lean_object* v___x_3583_; 
v___x_3583_ = lean_array_fget_borrowed(v_a_3576_, v___x_3572_);
if (lean_obj_tag(v___x_3583_) == 0)
{
lean_object* v_params_3584_; lean_object* v_code_3585_; lean_object* v___x_3586_; uint8_t v___x_3587_; 
lean_del_object(v___x_3578_);
v_params_3584_ = lean_ctor_get(v___x_3583_, 1);
v_code_3585_ = lean_ctor_get(v___x_3583_, 2);
v___x_3586_ = lean_array_get_size(v_params_3584_);
v___x_3587_ = lean_nat_dec_lt(v___x_3572_, v___x_3586_);
if (v___x_3587_ == 0)
{
if (v___x_3587_ == 0)
{
lean_inc_ref(v_code_3585_);
lean_inc_ref(v_params_3584_);
lean_dec(v_a_3576_);
lean_dec_ref(v___x_3571_);
lean_dec(v_fvarId_3568_);
lean_dec_ref_known(v_code_2758_, 1);
lean_dec_ref(v___y_3468_);
v___y_3443_ = v___x_3572_;
v___y_3444_ = v___x_3586_;
v___y_3445_ = v___y_3467_;
v___y_3446_ = v_params_3584_;
v___y_3447_ = v_code_3585_;
v___y_3448_ = v___y_3464_;
goto v___jp_3442_;
}
else
{
if (v___x_3587_ == 0)
{
lean_inc_ref(v_code_3585_);
lean_inc_ref(v_params_3584_);
lean_dec(v_a_3576_);
lean_dec_ref(v___x_3571_);
lean_dec(v_fvarId_3568_);
lean_dec_ref_known(v_code_2758_, 1);
lean_dec_ref(v___y_3468_);
v___y_3443_ = v___x_3572_;
v___y_3444_ = v___x_3586_;
v___y_3445_ = v___y_3467_;
v___y_3446_ = v_params_3584_;
v___y_3447_ = v_code_3585_;
v___y_3448_ = v___y_3464_;
goto v___jp_3442_;
}
else
{
size_t v___x_3588_; size_t v___x_3589_; lean_object* v___x_3590_; 
v___x_3588_ = ((size_t)0ULL);
v___x_3589_ = lean_usize_of_nat(v___x_3586_);
v___x_3590_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__13___redArg(v_params_3584_, v___x_3588_, v___x_3589_, v___y_3464_);
if (lean_obj_tag(v___x_3590_) == 0)
{
lean_object* v_a_3591_; uint8_t v___x_3592_; 
v_a_3591_ = lean_ctor_get(v___x_3590_, 0);
lean_inc(v_a_3591_);
lean_dec_ref_known(v___x_3590_, 1);
v___x_3592_ = lean_unbox(v_a_3591_);
lean_dec(v_a_3591_);
if (v___x_3592_ == 0)
{
lean_inc_ref(v_code_3585_);
lean_inc_ref(v_params_3584_);
lean_dec(v_a_3576_);
lean_dec_ref(v___x_3571_);
lean_dec(v_fvarId_3568_);
lean_dec_ref_known(v_code_2758_, 1);
lean_dec_ref(v___y_3468_);
v___y_3443_ = v___x_3572_;
v___y_3444_ = v___x_3586_;
v___y_3445_ = v___y_3467_;
v___y_3446_ = v_params_3584_;
v___y_3447_ = v_code_3585_;
v___y_3448_ = v___y_3464_;
goto v___jp_3442_;
}
else
{
lean_inc(v_typeName_3559_);
lean_inc(v_discr_3561_);
lean_inc_ref(v_alts_3562_);
lean_inc_ref(v_resultType_3560_);
v___y_3353_ = v___x_3572_;
v___y_3354_ = v_resultType_3560_;
v___y_3355_ = v_a_3576_;
v___y_3356_ = v_alts_3562_;
v___y_3357_ = v_discr_3561_;
v___y_3358_ = v_fvarId_3568_;
v___y_3359_ = v___x_3571_;
v___y_3360_ = v_typeName_3559_;
v___y_3361_ = v___y_3464_;
v___y_3362_ = v___y_3466_;
v___y_3363_ = v___y_3467_;
v___y_3364_ = v___y_3468_;
v___y_3365_ = v___y_3469_;
goto v___jp_3352_;
}
}
else
{
lean_object* v_a_3593_; lean_object* v___x_3595_; uint8_t v_isShared_3596_; uint8_t v_isSharedCheck_3600_; 
lean_dec(v_a_3576_);
lean_dec_ref(v___x_3571_);
lean_dec(v_fvarId_3568_);
lean_dec_ref_known(v_code_2758_, 1);
lean_dec_ref(v___y_3468_);
v_a_3593_ = lean_ctor_get(v___x_3590_, 0);
v_isSharedCheck_3600_ = !lean_is_exclusive(v___x_3590_);
if (v_isSharedCheck_3600_ == 0)
{
v___x_3595_ = v___x_3590_;
v_isShared_3596_ = v_isSharedCheck_3600_;
goto v_resetjp_3594_;
}
else
{
lean_inc(v_a_3593_);
lean_dec(v___x_3590_);
v___x_3595_ = lean_box(0);
v_isShared_3596_ = v_isSharedCheck_3600_;
goto v_resetjp_3594_;
}
v_resetjp_3594_:
{
lean_object* v___x_3598_; 
if (v_isShared_3596_ == 0)
{
v___x_3598_ = v___x_3595_;
goto v_reusejp_3597_;
}
else
{
lean_object* v_reuseFailAlloc_3599_; 
v_reuseFailAlloc_3599_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3599_, 0, v_a_3593_);
v___x_3598_ = v_reuseFailAlloc_3599_;
goto v_reusejp_3597_;
}
v_reusejp_3597_:
{
return v___x_3598_;
}
}
}
}
}
}
else
{
size_t v___x_3601_; size_t v___x_3602_; lean_object* v___x_3603_; 
v___x_3601_ = ((size_t)0ULL);
v___x_3602_ = lean_usize_of_nat(v___x_3586_);
v___x_3603_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__13___redArg(v_params_3584_, v___x_3601_, v___x_3602_, v___y_3464_);
if (lean_obj_tag(v___x_3603_) == 0)
{
lean_object* v_a_3604_; uint8_t v___x_3605_; 
v_a_3604_ = lean_ctor_get(v___x_3603_, 0);
lean_inc(v_a_3604_);
lean_dec_ref_known(v___x_3603_, 1);
v___x_3605_ = lean_unbox(v_a_3604_);
lean_dec(v_a_3604_);
if (v___x_3605_ == 0)
{
lean_inc_ref(v_code_3585_);
lean_inc_ref(v_params_3584_);
lean_dec(v_a_3576_);
lean_dec_ref(v___x_3571_);
lean_dec(v_fvarId_3568_);
lean_dec_ref_known(v_code_2758_, 1);
lean_dec_ref(v___y_3468_);
v___y_3443_ = v___x_3572_;
v___y_3444_ = v___x_3586_;
v___y_3445_ = v___y_3467_;
v___y_3446_ = v_params_3584_;
v___y_3447_ = v_code_3585_;
v___y_3448_ = v___y_3464_;
goto v___jp_3442_;
}
else
{
lean_inc(v_typeName_3559_);
lean_inc(v_discr_3561_);
lean_inc_ref(v_alts_3562_);
lean_inc_ref(v_resultType_3560_);
v___y_3353_ = v___x_3572_;
v___y_3354_ = v_resultType_3560_;
v___y_3355_ = v_a_3576_;
v___y_3356_ = v_alts_3562_;
v___y_3357_ = v_discr_3561_;
v___y_3358_ = v_fvarId_3568_;
v___y_3359_ = v___x_3571_;
v___y_3360_ = v_typeName_3559_;
v___y_3361_ = v___y_3464_;
v___y_3362_ = v___y_3466_;
v___y_3363_ = v___y_3467_;
v___y_3364_ = v___y_3468_;
v___y_3365_ = v___y_3469_;
goto v___jp_3352_;
}
}
else
{
lean_object* v_a_3606_; lean_object* v___x_3608_; uint8_t v_isShared_3609_; uint8_t v_isSharedCheck_3613_; 
lean_dec(v_a_3576_);
lean_dec_ref(v___x_3571_);
lean_dec(v_fvarId_3568_);
lean_dec_ref_known(v_code_2758_, 1);
lean_dec_ref(v___y_3468_);
v_a_3606_ = lean_ctor_get(v___x_3603_, 0);
v_isSharedCheck_3613_ = !lean_is_exclusive(v___x_3603_);
if (v_isSharedCheck_3613_ == 0)
{
v___x_3608_ = v___x_3603_;
v_isShared_3609_ = v_isSharedCheck_3613_;
goto v_resetjp_3607_;
}
else
{
lean_inc(v_a_3606_);
lean_dec(v___x_3603_);
v___x_3608_ = lean_box(0);
v_isShared_3609_ = v_isSharedCheck_3613_;
goto v_resetjp_3607_;
}
v_resetjp_3607_:
{
lean_object* v___x_3611_; 
if (v_isShared_3609_ == 0)
{
v___x_3611_ = v___x_3608_;
goto v_reusejp_3610_;
}
else
{
lean_object* v_reuseFailAlloc_3612_; 
v_reuseFailAlloc_3612_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3612_, 0, v_a_3606_);
v___x_3611_ = v_reuseFailAlloc_3612_;
goto v_reusejp_3610_;
}
v_reusejp_3610_:
{
return v___x_3611_;
}
}
}
}
}
else
{
lean_object* v_code_3614_; lean_object* v___x_3616_; 
lean_inc_ref(v___x_3583_);
lean_dec(v_a_3576_);
lean_dec_ref(v___x_3571_);
lean_dec(v_fvarId_3568_);
lean_dec_ref_known(v_code_2758_, 1);
lean_dec_ref(v___y_3468_);
v_code_3614_ = lean_ctor_get(v___x_3583_, 0);
lean_inc_ref(v_code_3614_);
lean_dec_ref_known(v___x_3583_, 1);
if (v_isShared_3579_ == 0)
{
lean_ctor_set(v___x_3578_, 0, v_code_3614_);
v___x_3616_ = v___x_3578_;
goto v_reusejp_3615_;
}
else
{
lean_object* v_reuseFailAlloc_3617_; 
v_reuseFailAlloc_3617_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3617_, 0, v_code_3614_);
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
else
{
lean_object* v_a_3619_; lean_object* v___x_3621_; uint8_t v_isShared_3622_; uint8_t v_isSharedCheck_3626_; 
lean_dec_ref(v___x_3571_);
lean_dec(v_fvarId_3568_);
lean_dec_ref_known(v_code_2758_, 1);
lean_dec_ref(v___y_3468_);
v_a_3619_ = lean_ctor_get(v___x_3575_, 0);
v_isSharedCheck_3626_ = !lean_is_exclusive(v___x_3575_);
if (v_isSharedCheck_3626_ == 0)
{
v___x_3621_ = v___x_3575_;
v_isShared_3622_ = v_isSharedCheck_3626_;
goto v_resetjp_3620_;
}
else
{
lean_inc(v_a_3619_);
lean_dec(v___x_3575_);
v___x_3621_ = lean_box(0);
v_isShared_3622_ = v_isSharedCheck_3626_;
goto v_resetjp_3620_;
}
v_resetjp_3620_:
{
lean_object* v___x_3624_; 
if (v_isShared_3622_ == 0)
{
v___x_3624_ = v___x_3621_;
goto v_reusejp_3623_;
}
else
{
lean_object* v_reuseFailAlloc_3625_; 
v_reuseFailAlloc_3625_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3625_, 0, v_a_3619_);
v___x_3624_ = v_reuseFailAlloc_3625_;
goto v_reusejp_3623_;
}
v_reusejp_3623_:
{
return v___x_3624_;
}
}
}
}
else
{
lean_object* v_a_3627_; lean_object* v___x_3629_; uint8_t v_isShared_3630_; uint8_t v_isSharedCheck_3634_; 
lean_dec_ref(v___x_3571_);
lean_dec(v_fvarId_3568_);
lean_dec_ref_known(v_code_2758_, 1);
lean_dec_ref(v___y_3468_);
v_a_3627_ = lean_ctor_get(v___x_3573_, 0);
v_isSharedCheck_3634_ = !lean_is_exclusive(v___x_3573_);
if (v_isSharedCheck_3634_ == 0)
{
v___x_3629_ = v___x_3573_;
v_isShared_3630_ = v_isSharedCheck_3634_;
goto v_resetjp_3628_;
}
else
{
lean_inc(v_a_3627_);
lean_dec(v___x_3573_);
v___x_3629_ = lean_box(0);
v_isShared_3630_ = v_isSharedCheck_3634_;
goto v_resetjp_3628_;
}
v_resetjp_3628_:
{
lean_object* v___x_3632_; 
if (v_isShared_3630_ == 0)
{
v___x_3632_ = v___x_3629_;
goto v_reusejp_3631_;
}
else
{
lean_object* v_reuseFailAlloc_3633_; 
v_reuseFailAlloc_3633_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3633_, 0, v_a_3627_);
v___x_3632_ = v_reuseFailAlloc_3633_;
goto v_reusejp_3631_;
}
v_reusejp_3631_:
{
return v___x_3632_;
}
}
}
}
else
{
lean_object* v___x_3635_; 
lean_dec_ref_known(v_code_2758_, 1);
v___x_3635_ = l_Lean_Compiler_LCNF_mkReturnErased(v___x_3563_, v___y_3466_, v___y_3467_, v___y_3468_, v___y_3469_);
lean_dec_ref(v___y_3468_);
return v___x_3635_;
}
}
}
}
else
{
lean_object* v_a_3637_; lean_object* v___x_3639_; uint8_t v_isShared_3640_; uint8_t v_isSharedCheck_3644_; 
lean_dec_ref_known(v_code_2758_, 1);
lean_dec_ref(v___y_3468_);
v_a_3637_ = lean_ctor_get(v___x_3550_, 0);
v_isSharedCheck_3644_ = !lean_is_exclusive(v___x_3550_);
if (v_isSharedCheck_3644_ == 0)
{
v___x_3639_ = v___x_3550_;
v_isShared_3640_ = v_isSharedCheck_3644_;
goto v_resetjp_3638_;
}
else
{
lean_inc(v_a_3637_);
lean_dec(v___x_3550_);
v___x_3639_ = lean_box(0);
v_isShared_3640_ = v_isSharedCheck_3644_;
goto v_resetjp_3638_;
}
v_resetjp_3638_:
{
lean_object* v___x_3642_; 
if (v_isShared_3640_ == 0)
{
v___x_3642_ = v___x_3639_;
goto v_reusejp_3641_;
}
else
{
lean_object* v_reuseFailAlloc_3643_; 
v_reuseFailAlloc_3643_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3643_, 0, v_a_3637_);
v___x_3642_ = v_reuseFailAlloc_3643_;
goto v_reusejp_3641_;
}
v_reusejp_3641_:
{
return v___x_3642_;
}
}
}
}
case 5:
{
lean_object* v_fvarId_3645_; uint8_t v___x_3646_; uint8_t v___x_3647_; lean_object* v___x_3648_; lean_object* v_subst_3649_; lean_object* v___x_3650_; 
v_fvarId_3645_ = lean_ctor_get(v_code_2758_, 0);
v___x_3646_ = 0;
v___x_3647_ = 0;
v___x_3648_ = lean_st_ref_get(v___y_3464_);
v_subst_3649_ = lean_ctor_get(v___x_3648_, 0);
lean_inc_ref(v_subst_3649_);
lean_dec(v___x_3648_);
lean_inc(v_fvarId_3645_);
v___x_3650_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_subst_3649_, v_fvarId_3645_, v___x_3647_);
lean_dec_ref(v_subst_3649_);
if (lean_obj_tag(v___x_3650_) == 0)
{
lean_object* v_fvarId_3651_; lean_object* v___x_3652_; 
lean_dec_ref(v___y_3468_);
v_fvarId_3651_ = lean_ctor_get(v___x_3650_, 0);
lean_inc_n(v_fvarId_3651_, 2);
lean_dec_ref_known(v___x_3650_, 1);
v___x_3652_ = l_Lean_Compiler_LCNF_Simp_markUsedFVar___redArg(v_fvarId_3651_, v___y_3464_);
if (lean_obj_tag(v___x_3652_) == 0)
{
lean_object* v___x_3654_; uint8_t v_isShared_3655_; uint8_t v_isSharedCheck_3671_; 
v_isSharedCheck_3671_ = !lean_is_exclusive(v___x_3652_);
if (v_isSharedCheck_3671_ == 0)
{
lean_object* v_unused_3672_; 
v_unused_3672_ = lean_ctor_get(v___x_3652_, 0);
lean_dec(v_unused_3672_);
v___x_3654_ = v___x_3652_;
v_isShared_3655_ = v_isSharedCheck_3671_;
goto v_resetjp_3653_;
}
else
{
lean_dec(v___x_3652_);
v___x_3654_ = lean_box(0);
v_isShared_3655_ = v_isSharedCheck_3671_;
goto v_resetjp_3653_;
}
v_resetjp_3653_:
{
uint8_t v___x_3656_; 
v___x_3656_ = l_Lean_instBEqFVarId_beq(v_fvarId_3645_, v_fvarId_3651_);
if (v___x_3656_ == 0)
{
lean_object* v___x_3658_; uint8_t v_isShared_3659_; uint8_t v_isSharedCheck_3666_; 
v_isSharedCheck_3666_ = !lean_is_exclusive(v_code_2758_);
if (v_isSharedCheck_3666_ == 0)
{
lean_object* v_unused_3667_; 
v_unused_3667_ = lean_ctor_get(v_code_2758_, 0);
lean_dec(v_unused_3667_);
v___x_3658_ = v_code_2758_;
v_isShared_3659_ = v_isSharedCheck_3666_;
goto v_resetjp_3657_;
}
else
{
lean_dec(v_code_2758_);
v___x_3658_ = lean_box(0);
v_isShared_3659_ = v_isSharedCheck_3666_;
goto v_resetjp_3657_;
}
v_resetjp_3657_:
{
lean_object* v___x_3661_; 
if (v_isShared_3659_ == 0)
{
lean_ctor_set(v___x_3658_, 0, v_fvarId_3651_);
v___x_3661_ = v___x_3658_;
goto v_reusejp_3660_;
}
else
{
lean_object* v_reuseFailAlloc_3665_; 
v_reuseFailAlloc_3665_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3665_, 0, v_fvarId_3651_);
v___x_3661_ = v_reuseFailAlloc_3665_;
goto v_reusejp_3660_;
}
v_reusejp_3660_:
{
lean_object* v___x_3663_; 
if (v_isShared_3655_ == 0)
{
lean_ctor_set(v___x_3654_, 0, v___x_3661_);
v___x_3663_ = v___x_3654_;
goto v_reusejp_3662_;
}
else
{
lean_object* v_reuseFailAlloc_3664_; 
v_reuseFailAlloc_3664_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3664_, 0, v___x_3661_);
v___x_3663_ = v_reuseFailAlloc_3664_;
goto v_reusejp_3662_;
}
v_reusejp_3662_:
{
return v___x_3663_;
}
}
}
}
else
{
lean_object* v___x_3669_; 
lean_dec(v_fvarId_3651_);
if (v_isShared_3655_ == 0)
{
lean_ctor_set(v___x_3654_, 0, v_code_2758_);
v___x_3669_ = v___x_3654_;
goto v_reusejp_3668_;
}
else
{
lean_object* v_reuseFailAlloc_3670_; 
v_reuseFailAlloc_3670_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3670_, 0, v_code_2758_);
v___x_3669_ = v_reuseFailAlloc_3670_;
goto v_reusejp_3668_;
}
v_reusejp_3668_:
{
return v___x_3669_;
}
}
}
}
else
{
lean_object* v_a_3673_; lean_object* v___x_3675_; uint8_t v_isShared_3676_; uint8_t v_isSharedCheck_3680_; 
lean_dec(v_fvarId_3651_);
lean_dec_ref_known(v_code_2758_, 1);
v_a_3673_ = lean_ctor_get(v___x_3652_, 0);
v_isSharedCheck_3680_ = !lean_is_exclusive(v___x_3652_);
if (v_isSharedCheck_3680_ == 0)
{
v___x_3675_ = v___x_3652_;
v_isShared_3676_ = v_isSharedCheck_3680_;
goto v_resetjp_3674_;
}
else
{
lean_inc(v_a_3673_);
lean_dec(v___x_3652_);
v___x_3675_ = lean_box(0);
v_isShared_3676_ = v_isSharedCheck_3680_;
goto v_resetjp_3674_;
}
v_resetjp_3674_:
{
lean_object* v___x_3678_; 
if (v_isShared_3676_ == 0)
{
v___x_3678_ = v___x_3675_;
goto v_reusejp_3677_;
}
else
{
lean_object* v_reuseFailAlloc_3679_; 
v_reuseFailAlloc_3679_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3679_, 0, v_a_3673_);
v___x_3678_ = v_reuseFailAlloc_3679_;
goto v_reusejp_3677_;
}
v_reusejp_3677_:
{
return v___x_3678_;
}
}
}
}
else
{
lean_object* v___x_3681_; 
lean_dec_ref_known(v_code_2758_, 1);
v___x_3681_ = l_Lean_Compiler_LCNF_mkReturnErased(v___x_3646_, v___y_3466_, v___y_3467_, v___y_3468_, v___y_3469_);
lean_dec_ref(v___y_3468_);
return v___x_3681_;
}
}
case 6:
{
lean_object* v_type_3682_; uint8_t v___x_3683_; uint8_t v___x_3684_; lean_object* v___x_3685_; lean_object* v_subst_3686_; lean_object* v___x_3687_; size_t v___x_3688_; size_t v___x_3689_; uint8_t v___x_3690_; 
lean_dec_ref(v___y_3468_);
v_type_3682_ = lean_ctor_get(v_code_2758_, 0);
v___x_3683_ = 0;
v___x_3684_ = 0;
v___x_3685_ = lean_st_ref_get(v___y_3464_);
v_subst_3686_ = lean_ctor_get(v___x_3685_, 0);
lean_inc_ref(v_subst_3686_);
lean_dec(v___x_3685_);
lean_inc_ref(v_type_3682_);
v___x_3687_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v___x_3683_, v_subst_3686_, v___x_3684_, v_type_3682_);
lean_dec_ref(v_subst_3686_);
v___x_3688_ = lean_ptr_addr(v_type_3682_);
v___x_3689_ = lean_ptr_addr(v___x_3687_);
v___x_3690_ = lean_usize_dec_eq(v___x_3688_, v___x_3689_);
if (v___x_3690_ == 0)
{
lean_object* v___x_3692_; uint8_t v_isShared_3693_; uint8_t v_isSharedCheck_3698_; 
v_isSharedCheck_3698_ = !lean_is_exclusive(v_code_2758_);
if (v_isSharedCheck_3698_ == 0)
{
lean_object* v_unused_3699_; 
v_unused_3699_ = lean_ctor_get(v_code_2758_, 0);
lean_dec(v_unused_3699_);
v___x_3692_ = v_code_2758_;
v_isShared_3693_ = v_isSharedCheck_3698_;
goto v_resetjp_3691_;
}
else
{
lean_dec(v_code_2758_);
v___x_3692_ = lean_box(0);
v_isShared_3693_ = v_isSharedCheck_3698_;
goto v_resetjp_3691_;
}
v_resetjp_3691_:
{
lean_object* v___x_3695_; 
if (v_isShared_3693_ == 0)
{
lean_ctor_set(v___x_3692_, 0, v___x_3687_);
v___x_3695_ = v___x_3692_;
goto v_reusejp_3694_;
}
else
{
lean_object* v_reuseFailAlloc_3697_; 
v_reuseFailAlloc_3697_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3697_, 0, v___x_3687_);
v___x_3695_ = v_reuseFailAlloc_3697_;
goto v_reusejp_3694_;
}
v_reusejp_3694_:
{
lean_object* v___x_3696_; 
v___x_3696_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3696_, 0, v___x_3695_);
return v___x_3696_;
}
}
}
else
{
lean_object* v___x_3700_; 
lean_dec_ref(v___x_3687_);
v___x_3700_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3700_, 0, v_code_2758_);
return v___x_3700_;
}
}
default: 
{
lean_object* v_decl_3701_; lean_object* v_k_3702_; 
v_decl_3701_ = lean_ctor_get(v_code_2758_, 0);
v_k_3702_ = lean_ctor_get(v_code_2758_, 1);
lean_inc_ref(v_k_3702_);
lean_inc_ref(v_decl_3701_);
v_decl_2912_ = v_decl_3701_;
v_k_2913_ = v_k_3702_;
v___y_2914_ = v___y_3463_;
v___y_2915_ = v___y_3464_;
v___y_2916_ = v___y_3465_;
v___y_2917_ = v___y_3466_;
v___y_2918_ = v___y_3467_;
v___y_2919_ = v___y_3468_;
v___y_2920_ = v___y_3469_;
goto v___jp_2911_;
}
}
}
v___jp_3703_:
{
lean_object* v___x_3704_; lean_object* v___x_3705_; lean_object* v___x_3706_; lean_object* v___x_3707_; 
v___x_3704_ = lean_unsigned_to_nat(1u);
v___x_3705_ = lean_nat_add(v_currRecDepth_2768_, v___x_3704_);
lean_dec(v_currRecDepth_2768_);
v___x_3706_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_3706_, 0, v_toCold_2767_);
lean_ctor_set(v___x_3706_, 1, v___x_3705_);
lean_ctor_set(v___x_3706_, 2, v_ref_2769_);
lean_ctor_set_uint16(v___x_3706_, sizeof(void*)*3, v_optionFlags_2770_);
lean_ctor_set_uint8(v___x_3706_, sizeof(void*)*3 + 2, v_suppressElabErrors_2771_);
lean_ctor_set_uint8(v___x_3706_, sizeof(void*)*3 + 3, v_checkDeprecated_2772_);
lean_ctor_set_uint8(v___x_3706_, sizeof(void*)*3 + 4, v_isRecordingDeps_2773_);
v___x_3707_ = l_Lean_Compiler_LCNF_Simp_incVisited___redArg(v_a_2760_);
if (lean_obj_tag(v___x_3707_) == 0)
{
lean_object* v___x_3708_; lean_object* v_visited_3709_; lean_object* v___x_3710_; lean_object* v___x_3711_; lean_object* v___x_3712_; uint8_t v___x_3713_; 
lean_dec_ref_known(v___x_3707_, 1);
v___x_3708_ = lean_st_ref_get(v_a_2760_);
v_visited_3709_ = lean_ctor_get(v___x_3708_, 4);
lean_inc(v_visited_3709_);
lean_dec(v___x_3708_);
v___x_3710_ = lean_unsigned_to_nat(128u);
v___x_3711_ = lean_nat_mod(v_visited_3709_, v___x_3710_);
lean_dec(v_visited_3709_);
v___x_3712_ = lean_unsigned_to_nat(0u);
v___x_3713_ = lean_nat_dec_eq(v___x_3711_, v___x_3712_);
lean_dec(v___x_3711_);
if (v___x_3713_ == 0)
{
v___y_3463_ = v_a_2759_;
v___y_3464_ = v_a_2760_;
v___y_3465_ = v_a_2761_;
v___y_3466_ = v_a_2762_;
v___y_3467_ = v_a_2763_;
v___y_3468_ = v___x_3706_;
v___y_3469_ = v_a_2765_;
goto v___jp_3462_;
}
else
{
lean_object* v___x_3714_; lean_object* v___x_3715_; 
v___x_3714_ = ((lean_object*)(l_Lean_Compiler_LCNF_Simp_simp___closed__4));
v___x_3715_ = l_Lean_Core_checkSystem(v___x_3714_, v___x_3706_, v_a_2765_);
if (lean_obj_tag(v___x_3715_) == 0)
{
lean_dec_ref_known(v___x_3715_, 1);
v___y_3463_ = v_a_2759_;
v___y_3464_ = v_a_2760_;
v___y_3465_ = v_a_2761_;
v___y_3466_ = v_a_2762_;
v___y_3467_ = v_a_2763_;
v___y_3468_ = v___x_3706_;
v___y_3469_ = v_a_2765_;
goto v___jp_3462_;
}
else
{
lean_object* v_a_3716_; lean_object* v___x_3718_; uint8_t v_isShared_3719_; uint8_t v_isSharedCheck_3723_; 
lean_dec_ref_known(v___x_3706_, 3);
lean_dec_ref(v_code_2758_);
v_a_3716_ = lean_ctor_get(v___x_3715_, 0);
v_isSharedCheck_3723_ = !lean_is_exclusive(v___x_3715_);
if (v_isSharedCheck_3723_ == 0)
{
v___x_3718_ = v___x_3715_;
v_isShared_3719_ = v_isSharedCheck_3723_;
goto v_resetjp_3717_;
}
else
{
lean_inc(v_a_3716_);
lean_dec(v___x_3715_);
v___x_3718_ = lean_box(0);
v_isShared_3719_ = v_isSharedCheck_3723_;
goto v_resetjp_3717_;
}
v_resetjp_3717_:
{
lean_object* v___x_3721_; 
if (v_isShared_3719_ == 0)
{
v___x_3721_ = v___x_3718_;
goto v_reusejp_3720_;
}
else
{
lean_object* v_reuseFailAlloc_3722_; 
v_reuseFailAlloc_3722_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3722_, 0, v_a_3716_);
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
lean_object* v_a_3724_; lean_object* v___x_3726_; uint8_t v_isShared_3727_; uint8_t v_isSharedCheck_3731_; 
lean_dec_ref_known(v___x_3706_, 3);
lean_dec_ref(v_code_2758_);
v_a_3724_ = lean_ctor_get(v___x_3707_, 0);
v_isSharedCheck_3731_ = !lean_is_exclusive(v___x_3707_);
if (v_isSharedCheck_3731_ == 0)
{
v___x_3726_ = v___x_3707_;
v_isShared_3727_ = v_isSharedCheck_3731_;
goto v_resetjp_3725_;
}
else
{
lean_inc(v_a_3724_);
lean_dec(v___x_3707_);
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
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_simpFunDecl(lean_object* v_decl_3736_, lean_object* v_a_3737_, lean_object* v_a_3738_, lean_object* v_a_3739_, lean_object* v_a_3740_, lean_object* v_a_3741_, lean_object* v_a_3742_, lean_object* v_a_3743_){
_start:
{
lean_object* v_params_3745_; lean_object* v_type_3746_; lean_object* v_value_3747_; uint8_t v___x_3748_; uint8_t v___x_3749_; lean_object* v___x_3750_; lean_object* v_subst_3751_; lean_object* v___x_3752_; lean_object* v___x_3753_; 
v_params_3745_ = lean_ctor_get(v_decl_3736_, 2);
v_type_3746_ = lean_ctor_get(v_decl_3736_, 3);
v_value_3747_ = lean_ctor_get(v_decl_3736_, 4);
v___x_3748_ = 0;
v___x_3749_ = 0;
v___x_3750_ = lean_st_ref_get(v_a_3738_);
v_subst_3751_ = lean_ctor_get(v___x_3750_, 0);
lean_inc_ref(v_subst_3751_);
lean_dec(v___x_3750_);
lean_inc_ref(v_type_3746_);
v___x_3752_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v___x_3748_, v_subst_3751_, v___x_3749_, v_type_3746_);
lean_dec_ref(v_subst_3751_);
lean_inc_ref(v_params_3745_);
v___x_3753_ = l_Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17(v___x_3748_, v___x_3749_, v_params_3745_, v_a_3737_, v_a_3738_, v_a_3739_, v_a_3740_, v_a_3741_, v_a_3742_, v_a_3743_);
if (lean_obj_tag(v___x_3753_) == 0)
{
lean_object* v_a_3754_; lean_object* v___x_3755_; 
v_a_3754_ = lean_ctor_get(v___x_3753_, 0);
lean_inc(v_a_3754_);
lean_dec_ref_known(v___x_3753_, 1);
lean_inc_ref(v_a_3742_);
lean_inc_ref(v_value_3747_);
v___x_3755_ = l_Lean_Compiler_LCNF_Simp_simp(v_value_3747_, v_a_3737_, v_a_3738_, v_a_3739_, v_a_3740_, v_a_3741_, v_a_3742_, v_a_3743_);
if (lean_obj_tag(v___x_3755_) == 0)
{
lean_object* v_a_3756_; lean_object* v___x_3757_; 
v_a_3756_ = lean_ctor_get(v___x_3755_, 0);
lean_inc(v_a_3756_);
lean_dec_ref_known(v___x_3755_, 1);
v___x_3757_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_3748_, v_decl_3736_, v___x_3752_, v_a_3754_, v_a_3756_, v_a_3741_);
return v___x_3757_;
}
else
{
lean_object* v_a_3758_; lean_object* v___x_3760_; uint8_t v_isShared_3761_; uint8_t v_isSharedCheck_3765_; 
lean_dec(v_a_3754_);
lean_dec_ref(v___x_3752_);
lean_dec_ref(v_decl_3736_);
v_a_3758_ = lean_ctor_get(v___x_3755_, 0);
v_isSharedCheck_3765_ = !lean_is_exclusive(v___x_3755_);
if (v_isSharedCheck_3765_ == 0)
{
v___x_3760_ = v___x_3755_;
v_isShared_3761_ = v_isSharedCheck_3765_;
goto v_resetjp_3759_;
}
else
{
lean_inc(v_a_3758_);
lean_dec(v___x_3755_);
v___x_3760_ = lean_box(0);
v_isShared_3761_ = v_isSharedCheck_3765_;
goto v_resetjp_3759_;
}
v_resetjp_3759_:
{
lean_object* v___x_3763_; 
if (v_isShared_3761_ == 0)
{
v___x_3763_ = v___x_3760_;
goto v_reusejp_3762_;
}
else
{
lean_object* v_reuseFailAlloc_3764_; 
v_reuseFailAlloc_3764_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3764_, 0, v_a_3758_);
v___x_3763_ = v_reuseFailAlloc_3764_;
goto v_reusejp_3762_;
}
v_reusejp_3762_:
{
return v___x_3763_;
}
}
}
}
else
{
lean_object* v_a_3766_; lean_object* v___x_3768_; uint8_t v_isShared_3769_; uint8_t v_isSharedCheck_3773_; 
lean_dec_ref(v___x_3752_);
lean_dec_ref(v_decl_3736_);
v_a_3766_ = lean_ctor_get(v___x_3753_, 0);
v_isSharedCheck_3773_ = !lean_is_exclusive(v___x_3753_);
if (v_isSharedCheck_3773_ == 0)
{
v___x_3768_ = v___x_3753_;
v_isShared_3769_ = v_isSharedCheck_3773_;
goto v_resetjp_3767_;
}
else
{
lean_inc(v_a_3766_);
lean_dec(v___x_3753_);
v___x_3768_ = lean_box(0);
v_isShared_3769_ = v_isSharedCheck_3773_;
goto v_resetjp_3767_;
}
v_resetjp_3767_:
{
lean_object* v___x_3771_; 
if (v_isShared_3769_ == 0)
{
v___x_3771_ = v___x_3768_;
goto v_reusejp_3770_;
}
else
{
lean_object* v_reuseFailAlloc_3772_; 
v_reuseFailAlloc_3772_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3772_, 0, v_a_3766_);
v___x_3771_ = v_reuseFailAlloc_3772_;
goto v_reusejp_3770_;
}
v_reusejp_3770_:
{
return v___x_3771_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_simpFunDecl___boxed(lean_object* v_decl_3774_, lean_object* v_a_3775_, lean_object* v_a_3776_, lean_object* v_a_3777_, lean_object* v_a_3778_, lean_object* v_a_3779_, lean_object* v_a_3780_, lean_object* v_a_3781_, lean_object* v_a_3782_){
_start:
{
lean_object* v_res_3783_; 
v_res_3783_ = l_Lean_Compiler_LCNF_Simp_simpFunDecl(v_decl_3774_, v_a_3775_, v_a_3776_, v_a_3777_, v_a_3778_, v_a_3779_, v_a_3780_, v_a_3781_);
lean_dec(v_a_3781_);
lean_dec_ref(v_a_3780_);
lean_dec(v_a_3779_);
lean_dec_ref(v_a_3778_);
lean_dec_ref(v_a_3777_);
lean_dec(v_a_3776_);
lean_dec_ref(v_a_3775_);
return v_res_3783_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Simp_simp_spec__8___usize___boxed(lean_object* v_fvarId_3784_, lean_object* v_i_3785_, lean_object* v_as_3786_, lean_object* v___y_3787_, lean_object* v___y_3788_, lean_object* v___y_3789_, lean_object* v___y_3790_, lean_object* v___y_3791_, lean_object* v___y_3792_, lean_object* v___y_3793_, lean_object* v___y_3794_){
_start:
{
size_t v_i_boxed_3795_; lean_object* v_res_3796_; 
v_i_boxed_3795_ = lean_unbox_usize(v_i_3785_);
lean_dec(v_i_3785_);
v_res_3796_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Simp_simp_spec__8___usize(v_fvarId_3784_, v_i_boxed_3795_, v_as_3786_, v___y_3787_, v___y_3788_, v___y_3789_, v___y_3790_, v___y_3791_, v___y_3792_, v___y_3793_);
lean_dec(v___y_3793_);
lean_dec_ref(v___y_3792_);
lean_dec(v___y_3791_);
lean_dec_ref(v___y_3790_);
lean_dec_ref(v___y_3789_);
lean_dec(v___y_3788_);
lean_dec_ref(v___y_3787_);
return v_res_3796_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Simp_simp_spec__8___boxed(lean_object* v_fvarId_3797_, lean_object* v_i_3798_, lean_object* v_as_3799_, lean_object* v___y_3800_, lean_object* v___y_3801_, lean_object* v___y_3802_, lean_object* v___y_3803_, lean_object* v___y_3804_, lean_object* v___y_3805_, lean_object* v___y_3806_, lean_object* v___y_3807_){
_start:
{
lean_object* v_res_3808_; 
v_res_3808_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Simp_simp_spec__8(v_fvarId_3797_, v_i_3798_, v_as_3799_, v___y_3800_, v___y_3801_, v___y_3802_, v___y_3803_, v___y_3804_, v___y_3805_, v___y_3806_);
lean_dec(v___y_3806_);
lean_dec_ref(v___y_3805_);
lean_dec(v___y_3804_);
lean_dec_ref(v___y_3803_);
lean_dec_ref(v___y_3802_);
lean_dec(v___y_3801_);
lean_dec_ref(v___y_3800_);
return v_res_3808_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f___boxed(lean_object* v_cases_3809_, lean_object* v_a_3810_, lean_object* v_a_3811_, lean_object* v_a_3812_, lean_object* v_a_3813_, lean_object* v_a_3814_, lean_object* v_a_3815_, lean_object* v_a_3816_, lean_object* v_a_3817_){
_start:
{
lean_object* v_res_3818_; 
v_res_3818_ = l_Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f(v_cases_3809_, v_a_3810_, v_a_3811_, v_a_3812_, v_a_3813_, v_a_3814_, v_a_3815_, v_a_3816_);
lean_dec(v_a_3816_);
lean_dec_ref(v_a_3815_);
lean_dec(v_a_3814_);
lean_dec_ref(v_a_3813_);
lean_dec_ref(v_a_3812_);
lean_dec(v_a_3811_);
lean_dec_ref(v_a_3810_);
return v_res_3818_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat___boxed(lean_object* v_fvarId_3819_, lean_object* v_binderName_3820_, lean_object* v_type_3821_, lean_object* v_value_3822_, lean_object* v_k_3823_, lean_object* v_a_3824_, lean_object* v_a_3825_, lean_object* v_a_3826_, lean_object* v_a_3827_, lean_object* v_a_3828_, lean_object* v_a_3829_, lean_object* v_a_3830_, lean_object* v_a_3831_){
_start:
{
lean_object* v_res_3832_; 
v_res_3832_ = l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat(v_fvarId_3819_, v_binderName_3820_, v_type_3821_, v_value_3822_, v_k_3823_, v_a_3824_, v_a_3825_, v_a_3826_, v_a_3827_, v_a_3828_, v_a_3829_, v_a_3830_);
lean_dec(v_a_3830_);
lean_dec_ref(v_a_3829_);
lean_dec(v_a_3828_);
lean_dec_ref(v_a_3827_);
lean_dec_ref(v_a_3826_);
lean_dec(v_a_3825_);
lean_dec_ref(v_a_3824_);
lean_dec_ref(v_type_3821_);
lean_dec(v_binderName_3820_);
return v_res_3832_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_simp___boxed(lean_object* v_code_3833_, lean_object* v_a_3834_, lean_object* v_a_3835_, lean_object* v_a_3836_, lean_object* v_a_3837_, lean_object* v_a_3838_, lean_object* v_a_3839_, lean_object* v_a_3840_, lean_object* v_a_3841_){
_start:
{
lean_object* v_res_3842_; 
v_res_3842_ = l_Lean_Compiler_LCNF_Simp_simp(v_code_3833_, v_a_3834_, v_a_3835_, v_a_3836_, v_a_3837_, v_a_3838_, v_a_3839_, v_a_3840_);
lean_dec(v_a_3840_);
lean_dec(v_a_3838_);
lean_dec_ref(v_a_3837_);
lean_dec_ref(v_a_3836_);
lean_dec(v_a_3835_);
lean_dec_ref(v_a_3834_);
return v_res_3842_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineApp_x3f(lean_object* v_letDecl_3843_, lean_object* v_k_3844_, lean_object* v_a_3845_, lean_object* v_a_3846_, lean_object* v_a_3847_, lean_object* v_a_3848_, lean_object* v_a_3849_, lean_object* v_a_3850_, lean_object* v_a_3851_){
_start:
{
lean_object* v___f_3853_; lean_object* v___f_3854_; lean_object* v___f_3855_; lean_object* v___f_3856_; lean_object* v___x_3857_; 
v___f_3853_ = lean_ctor_get(v_letDecl_3843_, 0);
lean_inc(v___f_3853_);
v___f_3854_ = lean_ctor_get(v_letDecl_3843_, 1);
lean_inc(v___f_3854_);
v___f_3855_ = lean_ctor_get(v_letDecl_3843_, 2);
lean_inc_ref(v___f_3855_);
v___f_3856_ = lean_ctor_get(v_letDecl_3843_, 3);
lean_inc(v___f_3856_);
lean_dec_ref(v_letDecl_3843_);
v___x_3857_ = l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___flat(v___f_3853_, v___f_3854_, v___f_3855_, v___f_3856_, v_k_3844_, v_a_3845_, v_a_3846_, v_a_3847_, v_a_3848_, v_a_3849_, v_a_3850_, v_a_3851_);
lean_dec_ref(v___f_3855_);
lean_dec(v___f_3854_);
return v___x_3857_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Simp_inlineApp_x3f___boxed(lean_object* v_letDecl_3858_, lean_object* v_k_3859_, lean_object* v_a_3860_, lean_object* v_a_3861_, lean_object* v_a_3862_, lean_object* v_a_3863_, lean_object* v_a_3864_, lean_object* v_a_3865_, lean_object* v_a_3866_, lean_object* v_a_3867_){
_start:
{
lean_object* v_res_3868_; 
v_res_3868_ = l_Lean_Compiler_LCNF_Simp_inlineApp_x3f(v_letDecl_3858_, v_k_3859_, v_a_3860_, v_a_3861_, v_a_3862_, v_a_3863_, v_a_3864_, v_a_3865_, v_a_3866_);
lean_dec(v_a_3866_);
lean_dec_ref(v_a_3865_);
lean_dec(v_a_3864_);
lean_dec_ref(v_a_3863_);
lean_dec_ref(v_a_3862_);
lean_dec(v_a_3861_);
lean_dec_ref(v_a_3860_);
return v_res_3868_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_Simp_simp_spec__4(uint8_t v_pu_3869_, uint8_t v_t_3870_, lean_object* v_decl_3871_, lean_object* v___y_3872_, lean_object* v___y_3873_, lean_object* v___y_3874_, lean_object* v___y_3875_, lean_object* v___y_3876_, lean_object* v___y_3877_, lean_object* v___y_3878_){
_start:
{
lean_object* v___x_3880_; 
v___x_3880_ = l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_Simp_simp_spec__4___redArg(v_pu_3869_, v_t_3870_, v_decl_3871_, v___y_3873_, v___y_3876_);
return v___x_3880_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_Simp_simp_spec__4___boxed(lean_object* v_pu_3881_, lean_object* v_t_3882_, lean_object* v_decl_3883_, lean_object* v___y_3884_, lean_object* v___y_3885_, lean_object* v___y_3886_, lean_object* v___y_3887_, lean_object* v___y_3888_, lean_object* v___y_3889_, lean_object* v___y_3890_, lean_object* v___y_3891_){
_start:
{
uint8_t v_pu_boxed_3892_; uint8_t v_t_boxed_3893_; lean_object* v_res_3894_; 
v_pu_boxed_3892_ = lean_unbox(v_pu_3881_);
v_t_boxed_3893_ = lean_unbox(v_t_3882_);
v_res_3894_ = l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_Simp_simp_spec__4(v_pu_boxed_3892_, v_t_boxed_3893_, v_decl_3883_, v___y_3884_, v___y_3885_, v___y_3886_, v___y_3887_, v___y_3888_, v___y_3889_, v___y_3890_);
lean_dec(v___y_3890_);
lean_dec_ref(v___y_3889_);
lean_dec(v___y_3888_);
lean_dec_ref(v___y_3887_);
lean_dec_ref(v___y_3886_);
lean_dec(v___y_3885_);
lean_dec_ref(v___y_3884_);
return v_res_3894_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_Simp_simp_spec__5(uint8_t v_pu_3895_, uint8_t v_t_3896_, lean_object* v_args_3897_, lean_object* v___y_3898_, lean_object* v___y_3899_, lean_object* v___y_3900_, lean_object* v___y_3901_, lean_object* v___y_3902_, lean_object* v___y_3903_, lean_object* v___y_3904_){
_start:
{
lean_object* v___x_3906_; 
v___x_3906_ = l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_Simp_simp_spec__5___redArg(v_pu_3895_, v_t_3896_, v_args_3897_, v___y_3899_);
return v___x_3906_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_Simp_simp_spec__5___boxed(lean_object* v_pu_3907_, lean_object* v_t_3908_, lean_object* v_args_3909_, lean_object* v___y_3910_, lean_object* v___y_3911_, lean_object* v___y_3912_, lean_object* v___y_3913_, lean_object* v___y_3914_, lean_object* v___y_3915_, lean_object* v___y_3916_, lean_object* v___y_3917_){
_start:
{
uint8_t v_pu_boxed_3918_; uint8_t v_t_boxed_3919_; lean_object* v_res_3920_; 
v_pu_boxed_3918_ = lean_unbox(v_pu_3907_);
v_t_boxed_3919_ = lean_unbox(v_t_3908_);
v_res_3920_ = l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_Simp_simp_spec__5(v_pu_boxed_3918_, v_t_boxed_3919_, v_args_3909_, v___y_3910_, v___y_3911_, v___y_3912_, v___y_3913_, v___y_3914_, v___y_3915_, v___y_3916_);
lean_dec(v___y_3916_);
lean_dec_ref(v___y_3915_);
lean_dec(v___y_3914_);
lean_dec_ref(v___y_3913_);
lean_dec_ref(v___y_3912_);
lean_dec(v___y_3911_);
lean_dec_ref(v___y_3910_);
return v_res_3920_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__0___flat(lean_object* v_inst_3921_, lean_object* v_R_3922_, lean_object* v_array_3923_, lean_object* v_start_3924_, lean_object* v_stop_3925_, lean_object* v_b_3926_){
_start:
{
lean_object* v___x_3927_; 
v___x_3927_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__0___flat___redArg(v_array_3923_, v_start_3924_, v_stop_3925_, v_b_3926_);
return v___x_3927_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__0___flat___boxed(lean_object* v_inst_3928_, lean_object* v_R_3929_, lean_object* v_array_3930_, lean_object* v_start_3931_, lean_object* v_stop_3932_, lean_object* v_b_3933_){
_start:
{
lean_object* v_res_3934_; 
v_res_3934_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__0___flat(v_inst_3928_, v_R_3929_, v_array_3930_, v_start_3931_, v_stop_3932_, v_b_3933_);
lean_dec(v_stop_3932_);
lean_dec_ref(v_array_3930_);
return v_res_3934_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__0(lean_object* v_inst_3935_, lean_object* v_R_3936_, lean_object* v_a_3937_, lean_object* v_b_3938_){
_start:
{
lean_object* v___f_3939_; lean_object* v___f_3940_; lean_object* v___f_3941_; lean_object* v___x_3942_; 
v___f_3939_ = lean_ctor_get(v_a_3937_, 0);
lean_inc_ref(v___f_3939_);
v___f_3940_ = lean_ctor_get(v_a_3937_, 1);
lean_inc(v___f_3940_);
v___f_3941_ = lean_ctor_get(v_a_3937_, 2);
lean_inc(v___f_3941_);
lean_dec_ref(v_a_3937_);
v___x_3942_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__0___flat___redArg(v___f_3939_, v___f_3940_, v___f_3941_, v_b_3938_);
lean_dec(v___f_3941_);
lean_dec_ref(v___f_3939_);
return v___x_3942_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1(lean_object* v_00_u03b2_3943_, lean_object* v_x_3944_, lean_object* v_x_3945_, lean_object* v_x_3946_){
_start:
{
lean_object* v___x_3947_; 
v___x_3947_ = l_Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1___redArg(v_x_3944_, v_x_3945_, v_x_3946_);
return v___x_3947_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__6(lean_object* v_as_3948_, size_t v_i_3949_, size_t v_stop_3950_, lean_object* v_b_3951_, lean_object* v___y_3952_, lean_object* v___y_3953_, lean_object* v___y_3954_, lean_object* v___y_3955_, lean_object* v___y_3956_, lean_object* v___y_3957_, lean_object* v___y_3958_){
_start:
{
lean_object* v___x_3960_; 
v___x_3960_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__6___redArg(v_as_3948_, v_i_3949_, v_stop_3950_, v_b_3951_, v___y_3953_);
return v___x_3960_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__6___boxed(lean_object* v_as_3961_, lean_object* v_i_3962_, lean_object* v_stop_3963_, lean_object* v_b_3964_, lean_object* v___y_3965_, lean_object* v___y_3966_, lean_object* v___y_3967_, lean_object* v___y_3968_, lean_object* v___y_3969_, lean_object* v___y_3970_, lean_object* v___y_3971_, lean_object* v___y_3972_){
_start:
{
size_t v_i_boxed_3973_; size_t v_stop_boxed_3974_; lean_object* v_res_3975_; 
v_i_boxed_3973_ = lean_unbox_usize(v_i_3962_);
lean_dec(v_i_3962_);
v_stop_boxed_3974_ = lean_unbox_usize(v_stop_3963_);
lean_dec(v_stop_3963_);
v_res_3975_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__6(v_as_3961_, v_i_boxed_3973_, v_stop_boxed_3974_, v_b_3964_, v___y_3965_, v___y_3966_, v___y_3967_, v___y_3968_, v___y_3969_, v___y_3970_, v___y_3971_);
lean_dec(v___y_3971_);
lean_dec_ref(v___y_3970_);
lean_dec(v___y_3969_);
lean_dec_ref(v___y_3968_);
lean_dec_ref(v___y_3967_);
lean_dec(v___y_3966_);
lean_dec_ref(v___y_3965_);
lean_dec_ref(v_as_3961_);
return v_res_3975_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__7(lean_object* v_as_3976_, size_t v_i_3977_, size_t v_stop_3978_, lean_object* v___y_3979_, lean_object* v___y_3980_, lean_object* v___y_3981_, lean_object* v___y_3982_, lean_object* v___y_3983_, lean_object* v___y_3984_, lean_object* v___y_3985_){
_start:
{
lean_object* v___x_3987_; 
v___x_3987_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__7___redArg(v_as_3976_, v_i_3977_, v_stop_3978_, v___y_3985_);
return v___x_3987_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__7___boxed(lean_object* v_as_3988_, lean_object* v_i_3989_, lean_object* v_stop_3990_, lean_object* v___y_3991_, lean_object* v___y_3992_, lean_object* v___y_3993_, lean_object* v___y_3994_, lean_object* v___y_3995_, lean_object* v___y_3996_, lean_object* v___y_3997_, lean_object* v___y_3998_){
_start:
{
size_t v_i_boxed_3999_; size_t v_stop_boxed_4000_; lean_object* v_res_4001_; 
v_i_boxed_3999_ = lean_unbox_usize(v_i_3989_);
lean_dec(v_i_3989_);
v_stop_boxed_4000_ = lean_unbox_usize(v_stop_3990_);
lean_dec(v_stop_3990_);
v_res_4001_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__7(v_as_3988_, v_i_boxed_3999_, v_stop_boxed_4000_, v___y_3991_, v___y_3992_, v___y_3993_, v___y_3994_, v___y_3995_, v___y_3996_, v___y_3997_);
lean_dec(v___y_3997_);
lean_dec_ref(v___y_3996_);
lean_dec(v___y_3995_);
lean_dec_ref(v___y_3994_);
lean_dec_ref(v___y_3993_);
lean_dec(v___y_3992_);
lean_dec_ref(v___y_3991_);
lean_dec_ref(v_as_3988_);
return v_res_4001_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__9(lean_object* v_as_4002_, size_t v_i_4003_, size_t v_stop_4004_, lean_object* v_b_4005_, lean_object* v___y_4006_, lean_object* v___y_4007_, lean_object* v___y_4008_, lean_object* v___y_4009_){
_start:
{
lean_object* v___x_4011_; 
v___x_4011_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__9___redArg(v_as_4002_, v_i_4003_, v_stop_4004_, v_b_4005_, v___y_4007_);
return v___x_4011_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__9___boxed(lean_object* v_as_4012_, lean_object* v_i_4013_, lean_object* v_stop_4014_, lean_object* v_b_4015_, lean_object* v___y_4016_, lean_object* v___y_4017_, lean_object* v___y_4018_, lean_object* v___y_4019_, lean_object* v___y_4020_){
_start:
{
size_t v_i_boxed_4021_; size_t v_stop_boxed_4022_; lean_object* v_res_4023_; 
v_i_boxed_4021_ = lean_unbox_usize(v_i_4013_);
lean_dec(v_i_4013_);
v_stop_boxed_4022_ = lean_unbox_usize(v_stop_4014_);
lean_dec(v_stop_4014_);
v_res_4023_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__9(v_as_4012_, v_i_boxed_4021_, v_stop_boxed_4022_, v_b_4015_, v___y_4016_, v___y_4017_, v___y_4018_, v___y_4019_);
lean_dec(v___y_4019_);
lean_dec_ref(v___y_4018_);
lean_dec(v___y_4017_);
lean_dec_ref(v___y_4016_);
lean_dec_ref(v_as_4012_);
return v_res_4023_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__10(lean_object* v_as_4024_, size_t v_i_4025_, size_t v_stop_4026_, lean_object* v_b_4027_, lean_object* v___y_4028_, lean_object* v___y_4029_, lean_object* v___y_4030_, lean_object* v___y_4031_, lean_object* v___y_4032_, lean_object* v___y_4033_, lean_object* v___y_4034_){
_start:
{
lean_object* v___x_4036_; 
v___x_4036_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__10___redArg(v_as_4024_, v_i_4025_, v_stop_4026_, v_b_4027_, v___y_4031_, v___y_4032_, v___y_4033_, v___y_4034_);
return v___x_4036_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__10___boxed(lean_object* v_as_4037_, lean_object* v_i_4038_, lean_object* v_stop_4039_, lean_object* v_b_4040_, lean_object* v___y_4041_, lean_object* v___y_4042_, lean_object* v___y_4043_, lean_object* v___y_4044_, lean_object* v___y_4045_, lean_object* v___y_4046_, lean_object* v___y_4047_, lean_object* v___y_4048_){
_start:
{
size_t v_i_boxed_4049_; size_t v_stop_boxed_4050_; lean_object* v_res_4051_; 
v_i_boxed_4049_ = lean_unbox_usize(v_i_4038_);
lean_dec(v_i_4038_);
v_stop_boxed_4050_ = lean_unbox_usize(v_stop_4039_);
lean_dec(v_stop_4039_);
v_res_4051_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__10(v_as_4037_, v_i_boxed_4049_, v_stop_boxed_4050_, v_b_4040_, v___y_4041_, v___y_4042_, v___y_4043_, v___y_4044_, v___y_4045_, v___y_4046_, v___y_4047_);
lean_dec(v___y_4047_);
lean_dec_ref(v___y_4046_);
lean_dec(v___y_4045_);
lean_dec_ref(v___y_4044_);
lean_dec_ref(v___y_4043_);
lean_dec(v___y_4042_);
lean_dec_ref(v___y_4041_);
lean_dec_ref(v_as_4037_);
return v_res_4051_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__12(lean_object* v_as_4052_, size_t v_i_4053_, size_t v_stop_4054_, lean_object* v_b_4055_, lean_object* v___y_4056_, lean_object* v___y_4057_, lean_object* v___y_4058_, lean_object* v___y_4059_, lean_object* v___y_4060_, lean_object* v___y_4061_, lean_object* v___y_4062_){
_start:
{
lean_object* v___x_4064_; 
v___x_4064_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__12___redArg(v_as_4052_, v_i_4053_, v_stop_4054_, v_b_4055_, v___y_4060_);
return v___x_4064_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__12___boxed(lean_object* v_as_4065_, lean_object* v_i_4066_, lean_object* v_stop_4067_, lean_object* v_b_4068_, lean_object* v___y_4069_, lean_object* v___y_4070_, lean_object* v___y_4071_, lean_object* v___y_4072_, lean_object* v___y_4073_, lean_object* v___y_4074_, lean_object* v___y_4075_, lean_object* v___y_4076_){
_start:
{
size_t v_i_boxed_4077_; size_t v_stop_boxed_4078_; lean_object* v_res_4079_; 
v_i_boxed_4077_ = lean_unbox_usize(v_i_4066_);
lean_dec(v_i_4066_);
v_stop_boxed_4078_ = lean_unbox_usize(v_stop_4067_);
lean_dec(v_stop_4067_);
v_res_4079_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Simp_simp_spec__12(v_as_4065_, v_i_boxed_4077_, v_stop_boxed_4078_, v_b_4068_, v___y_4069_, v___y_4070_, v___y_4071_, v___y_4072_, v___y_4073_, v___y_4074_, v___y_4075_);
lean_dec(v___y_4075_);
lean_dec_ref(v___y_4074_);
lean_dec(v___y_4073_);
lean_dec_ref(v___y_4072_);
lean_dec_ref(v___y_4071_);
lean_dec(v___y_4070_);
lean_dec_ref(v___y_4069_);
lean_dec_ref(v_as_4065_);
return v_res_4079_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__13(lean_object* v_as_4080_, size_t v_i_4081_, size_t v_stop_4082_, lean_object* v___y_4083_, lean_object* v___y_4084_, lean_object* v___y_4085_, lean_object* v___y_4086_, lean_object* v___y_4087_, lean_object* v___y_4088_, lean_object* v___y_4089_){
_start:
{
lean_object* v___x_4091_; 
v___x_4091_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__13___redArg(v_as_4080_, v_i_4081_, v_stop_4082_, v___y_4084_);
return v___x_4091_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__13___boxed(lean_object* v_as_4092_, lean_object* v_i_4093_, lean_object* v_stop_4094_, lean_object* v___y_4095_, lean_object* v___y_4096_, lean_object* v___y_4097_, lean_object* v___y_4098_, lean_object* v___y_4099_, lean_object* v___y_4100_, lean_object* v___y_4101_, lean_object* v___y_4102_){
_start:
{
size_t v_i_boxed_4103_; size_t v_stop_boxed_4104_; lean_object* v_res_4105_; 
v_i_boxed_4103_ = lean_unbox_usize(v_i_4093_);
lean_dec(v_i_4093_);
v_stop_boxed_4104_ = lean_unbox_usize(v_stop_4094_);
lean_dec(v_stop_4094_);
v_res_4105_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Simp_simp_spec__13(v_as_4092_, v_i_boxed_4103_, v_stop_boxed_4104_, v___y_4095_, v___y_4096_, v___y_4097_, v___y_4098_, v___y_4099_, v___y_4100_, v___y_4101_);
lean_dec(v___y_4101_);
lean_dec_ref(v___y_4100_);
lean_dec(v___y_4099_);
lean_dec_ref(v___y_4098_);
lean_dec_ref(v___y_4097_);
lean_dec(v___y_4096_);
lean_dec_ref(v___y_4095_);
lean_dec_ref(v_as_4092_);
return v_res_4105_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f_spec__15(lean_object* v_as_4106_, size_t v_sz_4107_, size_t v_i_4108_, lean_object* v_b_4109_, lean_object* v___y_4110_, lean_object* v___y_4111_, lean_object* v___y_4112_, lean_object* v___y_4113_, lean_object* v___y_4114_, lean_object* v___y_4115_, lean_object* v___y_4116_){
_start:
{
lean_object* v___x_4118_; 
v___x_4118_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f_spec__15___redArg(v_as_4106_, v_sz_4107_, v_i_4108_, v_b_4109_, v___y_4111_);
return v___x_4118_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f_spec__15___boxed(lean_object* v_as_4119_, lean_object* v_sz_4120_, lean_object* v_i_4121_, lean_object* v_b_4122_, lean_object* v___y_4123_, lean_object* v___y_4124_, lean_object* v___y_4125_, lean_object* v___y_4126_, lean_object* v___y_4127_, lean_object* v___y_4128_, lean_object* v___y_4129_, lean_object* v___y_4130_){
_start:
{
size_t v_sz_boxed_4131_; size_t v_i_boxed_4132_; lean_object* v_res_4133_; 
v_sz_boxed_4131_ = lean_unbox_usize(v_sz_4120_);
lean_dec(v_sz_4120_);
v_i_boxed_4132_ = lean_unbox_usize(v_i_4121_);
lean_dec(v_i_4121_);
v_res_4133_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Simp_simpCasesOnCtor_x3f_spec__15(v_as_4119_, v_sz_boxed_4131_, v_i_boxed_4132_, v_b_4122_, v___y_4123_, v___y_4124_, v___y_4125_, v___y_4126_, v___y_4127_, v___y_4128_, v___y_4129_);
lean_dec(v___y_4129_);
lean_dec_ref(v___y_4128_);
lean_dec(v___y_4127_);
lean_dec_ref(v___y_4126_);
lean_dec_ref(v___y_4125_);
lean_dec(v___y_4124_);
lean_dec_ref(v___y_4123_);
lean_dec_ref(v_as_4119_);
return v_res_4133_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1(lean_object* v_00_u03b2_4134_, lean_object* v_x_4135_, size_t v_x_4136_, size_t v_x_4137_, lean_object* v_x_4138_, lean_object* v_x_4139_){
_start:
{
lean_object* v___x_4140_; 
v___x_4140_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1___redArg(v_x_4135_, v_x_4136_, v_x_4137_, v_x_4138_, v_x_4139_);
return v___x_4140_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1___boxed(lean_object* v_00_u03b2_4141_, lean_object* v_x_4142_, lean_object* v_x_4143_, lean_object* v_x_4144_, lean_object* v_x_4145_, lean_object* v_x_4146_){
_start:
{
size_t v_x_48616__boxed_4147_; size_t v_x_48617__boxed_4148_; lean_object* v_res_4149_; 
v_x_48616__boxed_4147_ = lean_unbox_usize(v_x_4143_);
lean_dec(v_x_4143_);
v_x_48617__boxed_4148_ = lean_unbox_usize(v_x_4144_);
lean_dec(v_x_4144_);
v_res_4149_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1(v_00_u03b2_4141_, v_x_4142_, v_x_48616__boxed_4147_, v_x_48617__boxed_4148_, v_x_4145_, v_x_4146_);
return v_res_4149_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17_spec__18(uint8_t v_pu_4150_, uint8_t v_t_4151_, lean_object* v_i_4152_, lean_object* v_as_4153_, lean_object* v___y_4154_, lean_object* v___y_4155_, lean_object* v___y_4156_, lean_object* v___y_4157_, lean_object* v___y_4158_, lean_object* v___y_4159_, lean_object* v___y_4160_){
_start:
{
lean_object* v___x_4162_; 
v___x_4162_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17_spec__18___redArg(v_pu_4150_, v_t_4151_, v_i_4152_, v_as_4153_, v___y_4155_, v___y_4158_);
return v___x_4162_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17_spec__18___boxed(lean_object* v_pu_4163_, lean_object* v_t_4164_, lean_object* v_i_4165_, lean_object* v_as_4166_, lean_object* v___y_4167_, lean_object* v___y_4168_, lean_object* v___y_4169_, lean_object* v___y_4170_, lean_object* v___y_4171_, lean_object* v___y_4172_, lean_object* v___y_4173_, lean_object* v___y_4174_){
_start:
{
uint8_t v_pu_boxed_4175_; uint8_t v_t_boxed_4176_; lean_object* v_res_4177_; 
v_pu_boxed_4175_ = lean_unbox(v_pu_4163_);
v_t_boxed_4176_ = lean_unbox(v_t_4164_);
v_res_4177_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_Simp_simpFunDecl_spec__17_spec__18(v_pu_boxed_4175_, v_t_boxed_4176_, v_i_4165_, v_as_4166_, v___y_4167_, v___y_4168_, v___y_4169_, v___y_4170_, v___y_4171_, v___y_4172_, v___y_4173_);
lean_dec(v___y_4173_);
lean_dec_ref(v___y_4172_);
lean_dec(v___y_4171_);
lean_dec_ref(v___y_4170_);
lean_dec_ref(v___y_4169_);
lean_dec(v___y_4168_);
lean_dec_ref(v___y_4167_);
return v_res_4177_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__8(lean_object* v_00_u03b2_4178_, lean_object* v_n_4179_, lean_object* v_k_4180_, lean_object* v_v_4181_){
_start:
{
lean_object* v___x_4182_; 
v___x_4182_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__8___redArg(v_n_4179_, v_k_4180_, v_v_4181_);
return v___x_4182_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__9(lean_object* v_00_u03b2_4183_, size_t v_depth_4184_, lean_object* v_keys_4185_, lean_object* v_vals_4186_, lean_object* v_heq_4187_, lean_object* v_i_4188_, lean_object* v_entries_4189_){
_start:
{
lean_object* v___x_4190_; 
v___x_4190_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__9___redArg(v_depth_4184_, v_keys_4185_, v_vals_4186_, v_i_4188_, v_entries_4189_);
return v___x_4190_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__9___boxed(lean_object* v_00_u03b2_4191_, lean_object* v_depth_4192_, lean_object* v_keys_4193_, lean_object* v_vals_4194_, lean_object* v_heq_4195_, lean_object* v_i_4196_, lean_object* v_entries_4197_){
_start:
{
size_t v_depth_boxed_4198_; lean_object* v_res_4199_; 
v_depth_boxed_4198_ = lean_unbox_usize(v_depth_4192_);
lean_dec(v_depth_4192_);
v_res_4199_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__9(v_00_u03b2_4191_, v_depth_boxed_4198_, v_keys_4193_, v_vals_4194_, v_heq_4195_, v_i_4196_, v_entries_4197_);
lean_dec_ref(v_vals_4194_);
lean_dec_ref(v_keys_4193_);
return v_res_4199_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__8_spec__19(lean_object* v_00_u03b2_4200_, lean_object* v_x_4201_, lean_object* v_x_4202_, lean_object* v_x_4203_, lean_object* v_x_4204_){
_start:
{
lean_object* v___x_4205_; 
v___x_4205_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Simp_inlineApp_x3f_spec__1_spec__1_spec__8_spec__19___redArg(v_x_4201_, v_x_4202_, v_x_4203_, v_x_4204_);
return v___x_4205_;
}
}
lean_object* runtime_initialize_Lean_Compiler_LCNF_Simp_InlineCandidate(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_Simp_InlineProj(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_Simp_Used(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_Simp_DefaultAlt(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_Simp_SimpValue(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_Simp_ConstantFold(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_LCNF_Simp_Main(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_LCNF_Simp_InlineCandidate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_Simp_InlineProj(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_Simp_Used(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_Simp_DefaultAlt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_Simp_SimpValue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_Simp_ConstantFold(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_LCNF_Simp_Main(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_LCNF_Simp_InlineCandidate(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_Simp_InlineProj(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_Simp_Used(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_Simp_DefaultAlt(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_Simp_SimpValue(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_Simp_ConstantFold(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_LCNF_Simp_Main(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_LCNF_Simp_InlineCandidate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_Simp_InlineProj(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_Simp_Used(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_Simp_DefaultAlt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_Simp_SimpValue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_Simp_ConstantFold(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_Simp_Main(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_LCNF_Simp_Main(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_LCNF_Simp_Main(builtin);
}
#ifdef __cplusplus
}
#endif
