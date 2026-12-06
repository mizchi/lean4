// Lean compiler output
// Module: Lean.Compiler.LCNF.CompilerM
// Imports: public import Lean.Compiler.LCNF.LCtx public import Lean.Compiler.LCNF.ConfigOptions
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
typedef struct lean_struct_o_o_o_o_o_o_u8 { lean_object* f0; lean_object* f1; lean_object* f2; lean_object* f3; lean_object* f4; lean_object* f5; uint8_t f6; } lean_struct_o_o_o_o_o_o_u8;
uint8_t l_Lean_Expr_hasFVar(lean_object*);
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
extern lean_object* l_Lean_Compiler_LCNF_erasedExpr;
lean_object* l_Lean_Expr_fvar___override(lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_headBeta(lean_object*);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t, uint8_t);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_LetValue_updateProjImp(uint8_t, lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_Arg_updateTypeImp(uint8_t, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_LetValue_updateArgsImp___redArg(lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_LetValue_updateFVarImp___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_LetValue_updateResetImp___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_LetValue_updateReuseImp___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_LetValue_updateBoxImp___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_LetValue_updateUnboxImp___redArg(lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_LetValue_updateIsSharedImp___redArg(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_Compiler_LCNF_LCtx_addLetDecl(uint8_t, lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_LCtx_addParam(uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_LCtx_addFunDecl(uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltImp(uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_LCtx_toLocalContext(lean_object*, uint8_t);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_instBEqFVarId_beq___boxed(lean_object*, lean_object*);
lean_object* l_Lean_instHashableFVarId_hash___boxed(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_instInhabited___redArg();
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_PersistentHashMap_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_toConfigOptions(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Lean_takeNewEntries___redArg(lean_object*, lean_object*);
lean_object* l_List_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadEIO___aux__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_registerEnvExtension___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Lean_Compiler_LCNF_LCtx_eraseParam(uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_instInhabitedEnvExtension_default___redArg();
lean_object* l_Lean_Compiler_LCNF_LCtx_eraseLetDecl(uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_LCtx_eraseFunDecl___flat(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_Compiler_LCNF_instInhabitedConfigOptions_default;
lean_object* l_Lean_Core_instMonadCoreM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_instMonadEIO___redArg();
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_read___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_LCtx_eraseCode(uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_LCtx_eraseParams(uint8_t, lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_base_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_base_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_base_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_base_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_mono_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_mono_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_mono_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_mono_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_impure_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_impure_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_impure_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_impure_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_instInhabitedPhase_default;
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_instInhabitedPhase;
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Phase_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_instDecidableEqPhase(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instDecidableEqPhase___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Phase_toPurity(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_toPurity___boxed(lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__0;
static lean_once_cell_t l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__1;
static lean_once_cell_t l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__2;
static lean_once_cell_t l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__3;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CompilerM_instInhabitedState;
static lean_once_cell_t l_Lean_Compiler_LCNF_CompilerM_instInhabitedContext_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_CompilerM_instInhabitedContext_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CompilerM_instInhabitedContext_default;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CompilerM_instInhabitedContext;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadCompilerM___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadCompilerM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadCompilerM___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadCompilerM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_instMonadCompilerM___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instMonadCompilerM___closed__0;
static lean_once_cell_t l_Lean_Compiler_LCNF_instMonadCompilerM___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instMonadCompilerM___closed__1;
static const lean_closure_object l_Lean_Compiler_LCNF_instMonadCompilerM___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_instMonadCompilerM___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_instMonadCompilerM___closed__2_value;
static const lean_closure_object l_Lean_Compiler_LCNF_instMonadCompilerM___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_instMonadCompilerM___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_instMonadCompilerM___closed__3_value;
static const lean_closure_object l_Lean_Compiler_LCNF_instMonadCompilerM___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_instMonadCompilerM___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_instMonadCompilerM___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_instMonadCompilerM___closed__4_value;
static const lean_closure_object l_Lean_Compiler_LCNF_instMonadCompilerM___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_instMonadCompilerM___lam__1___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_instMonadCompilerM___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_instMonadCompilerM___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadCompilerM;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_withPhase___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_withPhase___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_withPhase(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_withPhase___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getPhase___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getPhase___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getPhase(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getPhase___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getPurity___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getPurity___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getPurity(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getPurity___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_inBasePhase___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_inBasePhase___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_inBasePhase(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_inBasePhase___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__0;
static lean_once_cell_t l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__1;
static lean_once_cell_t l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__2;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_instAddMessageContextCompilerM = (const lean_object*)&l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Compiler_LCNF_getType_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Compiler_LCNF_getType_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Compiler_LCNF_getType_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Compiler_LCNF_getType_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_getType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "unknown free variable "};
static const lean_object* l_Lean_Compiler_LCNF_getType___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_getType___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_getType___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_getType___closed__1;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getBinderName(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getBinderName___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findParam_x3f___redArg(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findParam_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findParam_x3f(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findParam_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findLetDecl_x3f___redArg(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findLetDecl_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findLetDecl_x3f(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findLetDecl_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findFunDecl_x3f___redArg(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findFunDecl_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findFunDecl_x3f(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findFunDecl_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findLetValue_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findLetValue_x3f(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findLetValue_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_isConstructorApp___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_isConstructorApp___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_isConstructorApp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_isConstructorApp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Arg_isConstructorApp___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Arg_isConstructorApp___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Arg_isConstructorApp(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Arg_isConstructorApp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_getParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "unknown parameter "};
static const lean_object* l_Lean_Compiler_LCNF_getParam___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_getParam___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_getParam___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_getParam___closed__1;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getParam(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getParam___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_getLetDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "unknown let-declaration "};
static const lean_object* l_Lean_Compiler_LCNF_getLetDecl___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_getLetDecl___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_getLetDecl___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_getLetDecl___closed__1;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getLetDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getLetDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_getFunDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "unknown local function "};
static const lean_object* l_Lean_Compiler_LCNF_getFunDecl___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_getFunDecl___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_getFunDecl___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_getFunDecl___closed__1;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getFunDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getFunDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_modifyLCtx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_modifyLCtx___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_modifyLCtx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_modifyLCtx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseLetDecl___redArg(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseLetDecl___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseLetDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseLetDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseFunDecl___redArg(uint8_t, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseFunDecl___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseFunDecl(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseFunDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseCode___redArg(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseCode___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseCode(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseCode___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseParam___redArg(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseParam___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseParam(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseParam___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseParams___redArg(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseParams___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseParams(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseParams___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseCodeDecl___redArg(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseCodeDecl___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseCodeDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseCodeDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_eraseCodeDecls_spec__0___redArg(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_eraseCodeDecls_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseCodeDecls(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseCodeDecls___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_eraseCodeDecls_spec__0(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_eraseCodeDecls_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_eraseDecl_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_eraseDecl_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_eraseDecl_spec__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_eraseDecl_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_erase(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_erase___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go_spec__1(lean_object*);
static const lean_string_object l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go___closed__2 = (const lean_object*)&l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go___closed__2_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 74, .m_capacity = 74, .m_length = 73, .m_data = "_private.Lean.Compiler.LCNF.CompilerM.0.Lean.Compiler.LCNF.normExprImp.go"};
static const lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go___closed__1 = (const lean_object*)&l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go___closed__1_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Compiler.LCNF.CompilerM"};
static const lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go___closed__0_value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(uint8_t, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_goApp(uint8_t, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_goApp___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp(uint8_t, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NormFVarResult_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NormFVarResult_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NormFVarResult_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NormFVarResult_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NormFVarResult_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NormFVarResult_fvar_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NormFVarResult_fvar_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NormFVarResult_erased_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NormFVarResult_erased_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Compiler_LCNF_instInhabitedNormFVarResult_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_instInhabitedNormFVarResult_default___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_instInhabitedNormFVarResult_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_instInhabitedNormFVarResult_default = (const lean_object*)&l_Lean_Compiler_LCNF_instInhabitedNormFVarResult_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_instInhabitedNormFVarResult = (const lean_object*)&l_Lean_Compiler_LCNF_instInhabitedNormFVarResult_default___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFVarImp___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFVarImp___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFVarImp(uint8_t, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFVarImp___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgImp(uint8_t, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgImp___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp_spec__0___usize(uint8_t, lean_object*, uint8_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp_spec__0(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp_spec__0___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp(uint8_t, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normLetValueImp(uint8_t, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normLetValueImp___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadFVarSubstOfMonadLift___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadFVarSubstOfMonadLift(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadFVarSubstOfMonadLift___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadFVarSubstStateOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadFVarSubstStateOfMonadLift___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadFVarSubstStateOfMonadLift(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadFVarSubstStateOfMonadLift___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_addSubst___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_addSubst___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqFVarId_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_addSubst___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_addSubst___redArg___closed__0_value;
static const lean_closure_object l_Lean_Compiler_LCNF_addSubst___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instHashableFVarId_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_addSubst___redArg___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_addSubst___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_addSubst___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_addSubst(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_addSubst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_addFVarSubst___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_addFVarSubst___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_addFVarSubst(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_addFVarSubst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFVar___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFVar___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFVar___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFVar___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFVar(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normExpr___redArg___lam__0(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normExpr___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normExpr___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normExpr___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normExpr(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normExpr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArg___redArg___lam__0(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArg___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArg___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArg___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArg(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetValue___redArg___lam__0(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetValue___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetValue___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetValue___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetValue(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetValue___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normExprCore(uint8_t, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normExprCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___redArg___lam__0(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFreshBinderName___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFreshBinderName___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFreshBinderName(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFreshBinderName___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ensureNotAnonymous___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ensureNotAnonymous___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ensureNotAnonymous(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ensureNotAnonymous___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Compiler_LCNF_mkParam_spec__0_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Compiler_LCNF_mkParam_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___at___00Lean_Compiler_LCNF_mkParam_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___at___00Lean_Compiler_LCNF_mkParam_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_mkParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_y"};
static const lean_object* l_Lean_Compiler_LCNF_mkParam___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_mkParam___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_mkParam___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_mkParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(164, 112, 10, 137, 239, 103, 163, 90)}};
static const lean_object* l_Lean_Compiler_LCNF_mkParam___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_mkParam___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkParam(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkParam___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Compiler_LCNF_mkParam_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Compiler_LCNF_mkParam_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_mkLetDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_x"};
static const lean_object* l_Lean_Compiler_LCNF_mkLetDecl___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_mkLetDecl___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_mkLetDecl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_mkLetDecl___closed__0_value),LEAN_SCALAR_PTR_LITERAL(181, 1, 28, 251, 11, 9, 217, 106)}};
static const lean_object* l_Lean_Compiler_LCNF_mkLetDecl___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_mkLetDecl___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkLetDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkLetDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_mkFunDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_f"};
static const lean_object* l_Lean_Compiler_LCNF_mkFunDecl___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_mkFunDecl___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_mkFunDecl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_mkFunDecl___closed__0_value),LEAN_SCALAR_PTR_LITERAL(253, 65, 185, 154, 193, 83, 240, 170)}};
static const lean_object* l_Lean_Compiler_LCNF_mkFunDecl___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_mkFunDecl___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFunDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFunDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkLetDeclErased(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkLetDeclErased___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkReturnErased(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkReturnErased___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamImp___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamImp___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamImp(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamImp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamBorrowImp___redArg(uint8_t, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamBorrowImp___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamBorrowImp(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamBorrowImp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateLetDeclImp___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateLetDeclImp___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateLetDeclImp(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateLetDeclImp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetDecl_updateValue(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetDecl_updateValue___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_update_x27___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_update_x27___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_update_x27(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_update_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_updateValue___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_updateValue___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_updateValue(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_updateValue___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParam___redArg___lam__0(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParam___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParam___redArg___lam__1(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParam___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParam___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParam___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParam(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParam___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParams___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParams___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParams(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParams___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___redArg___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___redArg___lam__1(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___redArg___lam__2(uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadFVarSubstNormalizerM___redArg();
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadFVarSubstNormalizerM___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_instMonadFVarSubstNormalizerM___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instMonadFVarSubstNormalizerM___closed__0;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadFVarSubstNormalizerM(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadFVarSubstNormalizerM___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_withNormFVarResult___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_withNormFVarResult___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_withNormFVarResult(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_withNormFVarResult___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_normCodeImp_spec__3___redArg(uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_normCodeImp_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0_spec__0___redArg___usize(uint8_t, uint8_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0_spec__0___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_normCodeImp_spec__2___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_normCodeImp_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normCodeImp_spec__4___usize(uint8_t, uint8_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normCodeImp_spec__4(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normCodeImp(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFunDeclImp(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFunDeclImp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normCodeImp_spec__4___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normCodeImp_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normCodeImp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_normCodeImp_spec__2(uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_normCodeImp_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_normCodeImp_spec__3(uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_normCodeImp_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0(uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0_spec__0(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFunDecl___redArg___lam__0(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFunDecl___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFunDecl___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFunDecl___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFunDecl(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFunDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normCode___redArg___lam__0(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normCode___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normCode___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normCode___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normCode(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normCode___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_replaceExprFVars___redArg(uint8_t, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_replaceExprFVars___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_replaceExprFVars(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_replaceExprFVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_replaceFVars(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_replaceFVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_mkFreshJpName___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "_jp"};
static const lean_object* l_Lean_Compiler_LCNF_mkFreshJpName___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_mkFreshJpName___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_mkFreshJpName___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_mkFreshJpName___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(89, 69, 15, 56, 172, 246, 212, 179)}};
static const lean_object* l_Lean_Compiler_LCNF_mkFreshJpName___redArg___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_mkFreshJpName___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFreshJpName___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFreshJpName___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFreshJpName(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFreshJpName___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkAuxParam(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkAuxParam___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getConfig___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getConfig___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getConfig(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getConfig___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CompilerM_run___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CompilerM_run___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CompilerM_run(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CompilerM_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg___closed__0;
LEAN_EXPORT lean_struct_o_o_o_o_o_o_u8 l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg();
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_o_o_o_o_u8 l_Lean_Compiler_LCNF_instInhabitedCacheExtension___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedCacheExtension___redArg();
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedCacheExtension___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedCacheExtension___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedCacheExtension(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedCacheExtension___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.Data.PersistentHashMap"};
static const lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.PersistentHashMap.find!"};
static const lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0___closed__1_value;
static const lean_string_object l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "key is not in the map"};
static const lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0___closed__2_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0___closed__3;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__0;
static lean_once_cell_t l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__1;
static lean_once_cell_t l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__2;
static const lean_string_object l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__3_value;
static const lean_string_object l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Compiler"};
static const lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__4_value;
static const lean_string_object l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LCNF"};
static const lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__5_value;
static const lean_string_object l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "CacheExtension"};
static const lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__6 = (const lean_object*)&l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__6_value;
static const lean_string_object l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "register"};
static const lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__7 = (const lean_object*)&l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__7_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__3_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__8_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__4_value),LEAN_SCALAR_PTR_LITERAL(68, 195, 72, 11, 109, 136, 143, 118)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__8_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__8_value_aux_1),((lean_object*)&l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__5_value),LEAN_SCALAR_PTR_LITERAL(229, 76, 245, 57, 5, 8, 44, 184)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__8_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__8_value_aux_2),((lean_object*)&l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__6_value),LEAN_SCALAR_PTR_LITERAL(114, 63, 216, 176, 94, 170, 18, 246)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__8_value_aux_3),((lean_object*)&l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__7_value),LEAN_SCALAR_PTR_LITERAL(147, 186, 41, 27, 108, 56, 19, 46)}};
static const lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__8 = (const lean_object*)&l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__8_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_register(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_insert___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_CacheExtension_insert___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_CacheExtension_insert___redArg___closed__0;
static lean_once_cell_t l_Lean_Compiler_LCNF_CacheExtension_insert___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_CacheExtension_insert___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_insert___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_insert___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_CacheExtension_find_x3f___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_CacheExtension_find_x3f___redArg___closed__0;
static lean_once_cell_t l_Lean_Compiler_LCNF_CacheExtension_find_x3f___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_CacheExtension_find_x3f___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_find_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_find_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_find_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Lean_Compiler_LCNF_Phase_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Lean_Compiler_LCNF_Phase_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Lean_Compiler_LCNF_Phase_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_base_elim___redArg(lean_object* v_base_22_){
_start:
{
lean_inc(v_base_22_);
return v_base_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_base_elim___redArg___boxed(lean_object* v_base_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lean_Compiler_LCNF_Phase_base_elim___redArg(v_base_23_);
lean_dec(v_base_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_base_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_base_28_){
_start:
{
lean_inc(v_base_28_);
return v_base_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_base_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_base_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Lean_Compiler_LCNF_Phase_base_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_base_32_);
lean_dec(v_base_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_mono_elim___redArg(lean_object* v_mono_35_){
_start:
{
lean_inc(v_mono_35_);
return v_mono_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_mono_elim___redArg___boxed(lean_object* v_mono_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lean_Compiler_LCNF_Phase_mono_elim___redArg(v_mono_36_);
lean_dec(v_mono_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_mono_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_mono_41_){
_start:
{
lean_inc(v_mono_41_);
return v_mono_41_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_mono_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_mono_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Lean_Compiler_LCNF_Phase_mono_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_mono_45_);
lean_dec(v_mono_45_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_impure_elim___redArg(lean_object* v_impure_48_){
_start:
{
lean_inc(v_impure_48_);
return v_impure_48_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_impure_elim___redArg___boxed(lean_object* v_impure_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Lean_Compiler_LCNF_Phase_impure_elim___redArg(v_impure_49_);
lean_dec(v_impure_49_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_impure_elim(lean_object* v_motive_51_, uint8_t v_t_52_, lean_object* v_h_53_, lean_object* v_impure_54_){
_start:
{
lean_inc(v_impure_54_);
return v_impure_54_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_impure_elim___boxed(lean_object* v_motive_55_, lean_object* v_t_56_, lean_object* v_h_57_, lean_object* v_impure_58_){
_start:
{
uint8_t v_t_boxed_59_; lean_object* v_res_60_; 
v_t_boxed_59_ = lean_unbox(v_t_56_);
v_res_60_ = l_Lean_Compiler_LCNF_Phase_impure_elim(v_motive_55_, v_t_boxed_59_, v_h_57_, v_impure_58_);
lean_dec(v_impure_58_);
return v_res_60_;
}
}
static uint8_t _init_l_Lean_Compiler_LCNF_instInhabitedPhase_default(void){
_start:
{
uint8_t v___x_61_; 
v___x_61_ = 0;
return v___x_61_;
}
}
static uint8_t _init_l_Lean_Compiler_LCNF_instInhabitedPhase(void){
_start:
{
uint8_t v___x_62_; 
v___x_62_ = 0;
return v___x_62_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Phase_ofNat(lean_object* v_n_63_){
_start:
{
lean_object* v___x_64_; uint8_t v___x_65_; 
v___x_64_ = lean_unsigned_to_nat(0u);
v___x_65_ = lean_nat_dec_le(v_n_63_, v___x_64_);
if (v___x_65_ == 0)
{
lean_object* v___x_66_; uint8_t v___x_67_; 
v___x_66_ = lean_unsigned_to_nat(1u);
v___x_67_ = lean_nat_dec_le(v_n_63_, v___x_66_);
if (v___x_67_ == 0)
{
uint8_t v___x_68_; 
v___x_68_ = 2;
return v___x_68_;
}
else
{
uint8_t v___x_69_; 
v___x_69_ = 1;
return v___x_69_;
}
}
else
{
uint8_t v___x_70_; 
v___x_70_ = 0;
return v___x_70_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_ofNat___boxed(lean_object* v_n_71_){
_start:
{
uint8_t v_res_72_; lean_object* v_r_73_; 
v_res_72_ = l_Lean_Compiler_LCNF_Phase_ofNat(v_n_71_);
lean_dec(v_n_71_);
v_r_73_ = lean_box(v_res_72_);
return v_r_73_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_instDecidableEqPhase(uint8_t v_x_74_, uint8_t v_y_75_){
_start:
{
lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; uint8_t v___x_80_; 
v___x_76_ = lean_box(v_x_74_);
v___x_77_ = lean_obj_tag_nat(v___x_76_);
lean_dec(v___x_76_);
v___x_78_ = lean_box(v_y_75_);
v___x_79_ = lean_obj_tag_nat(v___x_78_);
lean_dec(v___x_78_);
v___x_80_ = lean_nat_dec_eq(v___x_77_, v___x_79_);
return v___x_80_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instDecidableEqPhase___boxed(lean_object* v_x_81_, lean_object* v_y_82_){
_start:
{
uint8_t v_x_23__boxed_83_; uint8_t v_y_24__boxed_84_; uint8_t v_res_85_; lean_object* v_r_86_; 
v_x_23__boxed_83_ = lean_unbox(v_x_81_);
v_y_24__boxed_84_ = lean_unbox(v_y_82_);
v_res_85_ = l_Lean_Compiler_LCNF_instDecidableEqPhase(v_x_23__boxed_83_, v_y_24__boxed_84_);
v_r_86_ = lean_box(v_res_85_);
return v_r_86_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Phase_toPurity(uint8_t v_x_87_){
_start:
{
if (v_x_87_ == 2)
{
uint8_t v___x_88_; 
v___x_88_ = 1;
return v___x_88_;
}
else
{
uint8_t v___x_89_; 
v___x_89_ = 0;
return v___x_89_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Phase_toPurity___boxed(lean_object* v_x_90_){
_start:
{
uint8_t v_x_23__boxed_91_; uint8_t v_res_92_; lean_object* v_r_93_; 
v_x_23__boxed_91_ = lean_unbox(v_x_90_);
v_res_92_ = l_Lean_Compiler_LCNF_Phase_toPurity(v_x_23__boxed_91_);
v_r_93_ = lean_box(v_res_92_);
return v_r_93_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__0(void){
_start:
{
lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; 
v___x_94_ = lean_box(0);
v___x_95_ = lean_unsigned_to_nat(16u);
v___x_96_ = lean_mk_array(v___x_95_, v___x_94_);
return v___x_96_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__1(void){
_start:
{
lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; 
v___x_97_ = lean_obj_once(&l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__0, &l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__0_once, _init_l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__0);
v___x_98_ = lean_unsigned_to_nat(0u);
v___x_99_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_99_, 0, v___x_98_);
lean_ctor_set(v___x_99_, 1, v___x_97_);
return v___x_99_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__2(void){
_start:
{
lean_object* v___x_100_; lean_object* v___x_101_; 
v___x_100_ = lean_obj_once(&l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__1, &l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__1_once, _init_l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__1);
v___x_101_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_101_, 0, v___x_100_);
lean_ctor_set(v___x_101_, 1, v___x_100_);
lean_ctor_set(v___x_101_, 2, v___x_100_);
lean_ctor_set(v___x_101_, 3, v___x_100_);
lean_ctor_set(v___x_101_, 4, v___x_100_);
lean_ctor_set(v___x_101_, 5, v___x_100_);
return v___x_101_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__3(void){
_start:
{
lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; 
v___x_102_ = lean_unsigned_to_nat(1u);
v___x_103_ = lean_obj_once(&l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__2, &l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__2_once, _init_l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__2);
v___x_104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_104_, 0, v___x_103_);
lean_ctor_set(v___x_104_, 1, v___x_102_);
return v___x_104_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default(void){
_start:
{
lean_object* v___x_105_; 
v___x_105_ = lean_obj_once(&l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__3, &l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__3_once, _init_l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default___closed__3);
return v___x_105_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CompilerM_instInhabitedState(void){
_start:
{
lean_object* v___x_106_; 
v___x_106_ = l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default;
return v___x_106_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CompilerM_instInhabitedContext_default___closed__0(void){
_start:
{
lean_object* v___x_107_; uint8_t v___x_108_; lean_object* v___x_109_; 
v___x_107_ = l_Lean_Compiler_LCNF_instInhabitedConfigOptions_default;
v___x_108_ = 0;
v___x_109_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_109_, 0, v___x_107_);
lean_ctor_set_uint8(v___x_109_, sizeof(void*)*1, v___x_108_);
return v___x_109_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CompilerM_instInhabitedContext_default(void){
_start:
{
lean_object* v___x_110_; 
v___x_110_ = lean_obj_once(&l_Lean_Compiler_LCNF_CompilerM_instInhabitedContext_default___closed__0, &l_Lean_Compiler_LCNF_CompilerM_instInhabitedContext_default___closed__0_once, _init_l_Lean_Compiler_LCNF_CompilerM_instInhabitedContext_default___closed__0);
return v___x_110_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CompilerM_instInhabitedContext(void){
_start:
{
lean_object* v___x_111_; 
v___x_111_ = l_Lean_Compiler_LCNF_CompilerM_instInhabitedContext_default;
return v___x_111_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadCompilerM___lam__0(lean_object* v_00_u03b1_112_, lean_object* v___y_113_, lean_object* v___y_114_, lean_object* v___y_115_, lean_object* v___y_116_, lean_object* v___y_117_){
_start:
{
lean_object* v___x_119_; 
v___x_119_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_119_, 0, v___y_113_);
return v___x_119_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadCompilerM___lam__0___boxed(lean_object* v_00_u03b1_120_, lean_object* v___y_121_, lean_object* v___y_122_, lean_object* v___y_123_, lean_object* v___y_124_, lean_object* v___y_125_, lean_object* v___y_126_){
_start:
{
lean_object* v_res_127_; 
v_res_127_ = l_Lean_Compiler_LCNF_instMonadCompilerM___lam__0(v_00_u03b1_120_, v___y_121_, v___y_122_, v___y_123_, v___y_124_, v___y_125_);
lean_dec(v___y_125_);
lean_dec_ref(v___y_124_);
lean_dec(v___y_123_);
lean_dec_ref(v___y_122_);
return v_res_127_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadCompilerM___lam__1(lean_object* v_00_u03b1_128_, lean_object* v_00_u03b2_129_, lean_object* v___y_130_, lean_object* v___y_131_, lean_object* v___y_132_, lean_object* v___y_133_, lean_object* v___y_134_, lean_object* v___y_135_){
_start:
{
lean_object* v___x_137_; 
lean_inc(v___y_135_);
lean_inc_ref(v___y_134_);
lean_inc(v___y_133_);
lean_inc_ref(v___y_132_);
v___x_137_ = lean_apply_5(v___y_130_, v___y_132_, v___y_133_, v___y_134_, v___y_135_, lean_box(0));
if (lean_obj_tag(v___x_137_) == 0)
{
lean_object* v_a_138_; lean_object* v___x_139_; 
v_a_138_ = lean_ctor_get(v___x_137_, 0);
lean_inc(v_a_138_);
lean_dec_ref_known(v___x_137_, 1);
lean_inc(v___y_135_);
lean_inc_ref(v___y_134_);
lean_inc(v___y_133_);
lean_inc_ref(v___y_132_);
v___x_139_ = lean_apply_6(v___y_131_, v_a_138_, v___y_132_, v___y_133_, v___y_134_, v___y_135_, lean_box(0));
return v___x_139_;
}
else
{
lean_object* v_a_140_; lean_object* v___x_142_; uint8_t v_isShared_143_; uint8_t v_isSharedCheck_147_; 
lean_dec_ref(v___y_131_);
v_a_140_ = lean_ctor_get(v___x_137_, 0);
v_isSharedCheck_147_ = !lean_is_exclusive(v___x_137_);
if (v_isSharedCheck_147_ == 0)
{
v___x_142_ = v___x_137_;
v_isShared_143_ = v_isSharedCheck_147_;
goto v_resetjp_141_;
}
else
{
lean_inc(v_a_140_);
lean_dec(v___x_137_);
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
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadCompilerM___lam__1___boxed(lean_object* v_00_u03b1_148_, lean_object* v_00_u03b2_149_, lean_object* v___y_150_, lean_object* v___y_151_, lean_object* v___y_152_, lean_object* v___y_153_, lean_object* v___y_154_, lean_object* v___y_155_, lean_object* v___y_156_){
_start:
{
lean_object* v_res_157_; 
v_res_157_ = l_Lean_Compiler_LCNF_instMonadCompilerM___lam__1(v_00_u03b1_148_, v_00_u03b2_149_, v___y_150_, v___y_151_, v___y_152_, v___y_153_, v___y_154_, v___y_155_);
lean_dec(v___y_155_);
lean_dec_ref(v___y_154_);
lean_dec(v___y_153_);
lean_dec_ref(v___y_152_);
return v_res_157_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instMonadCompilerM___closed__0(void){
_start:
{
lean_object* v___x_158_; 
v___x_158_ = l_instMonadEIO___redArg();
return v___x_158_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instMonadCompilerM___closed__1(void){
_start:
{
lean_object* v___x_159_; lean_object* v___x_160_; 
v___x_159_ = lean_obj_once(&l_Lean_Compiler_LCNF_instMonadCompilerM___closed__0, &l_Lean_Compiler_LCNF_instMonadCompilerM___closed__0_once, _init_l_Lean_Compiler_LCNF_instMonadCompilerM___closed__0);
v___x_160_ = l_StateRefT_x27_instMonad___redArg(v___x_159_);
return v___x_160_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instMonadCompilerM(void){
_start:
{
lean_object* v___x_165_; lean_object* v_toApplicative_166_; lean_object* v_toFunctor_167_; lean_object* v_toSeq_168_; lean_object* v_toSeqLeft_169_; lean_object* v_toSeqRight_170_; lean_object* v___f_171_; lean_object* v___f_172_; lean_object* v___f_173_; lean_object* v___f_174_; lean_object* v___x_175_; lean_object* v___f_176_; lean_object* v___f_177_; lean_object* v___f_178_; lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v_toApplicative_182_; lean_object* v___x_184_; uint8_t v_isShared_185_; uint8_t v_isSharedCheck_209_; 
v___x_165_ = lean_obj_once(&l_Lean_Compiler_LCNF_instMonadCompilerM___closed__1, &l_Lean_Compiler_LCNF_instMonadCompilerM___closed__1_once, _init_l_Lean_Compiler_LCNF_instMonadCompilerM___closed__1);
v_toApplicative_166_ = lean_ctor_get(v___x_165_, 0);
v_toFunctor_167_ = lean_ctor_get(v_toApplicative_166_, 0);
v_toSeq_168_ = lean_ctor_get(v_toApplicative_166_, 2);
v_toSeqLeft_169_ = lean_ctor_get(v_toApplicative_166_, 3);
v_toSeqRight_170_ = lean_ctor_get(v_toApplicative_166_, 4);
v___f_171_ = ((lean_object*)(l_Lean_Compiler_LCNF_instMonadCompilerM___closed__2));
v___f_172_ = ((lean_object*)(l_Lean_Compiler_LCNF_instMonadCompilerM___closed__3));
lean_inc_ref_n(v_toFunctor_167_, 2);
v___f_173_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_173_, 0, v_toFunctor_167_);
v___f_174_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_174_, 0, v_toFunctor_167_);
v___x_175_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_175_, 0, v___f_173_);
lean_ctor_set(v___x_175_, 1, v___f_174_);
lean_inc(v_toSeqRight_170_);
v___f_176_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_176_, 0, v_toSeqRight_170_);
lean_inc(v_toSeqLeft_169_);
v___f_177_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_177_, 0, v_toSeqLeft_169_);
lean_inc(v_toSeq_168_);
v___f_178_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_178_, 0, v_toSeq_168_);
v___x_179_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_179_, 0, v___x_175_);
lean_ctor_set(v___x_179_, 1, v___f_171_);
lean_ctor_set(v___x_179_, 2, v___f_178_);
lean_ctor_set(v___x_179_, 3, v___f_177_);
lean_ctor_set(v___x_179_, 4, v___f_176_);
v___x_180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_180_, 0, v___x_179_);
lean_ctor_set(v___x_180_, 1, v___f_172_);
v___x_181_ = l_StateRefT_x27_instMonad___redArg(v___x_180_);
v_toApplicative_182_ = lean_ctor_get(v___x_181_, 0);
v_isSharedCheck_209_ = !lean_is_exclusive(v___x_181_);
if (v_isSharedCheck_209_ == 0)
{
lean_object* v_unused_210_; 
v_unused_210_ = lean_ctor_get(v___x_181_, 1);
lean_dec(v_unused_210_);
v___x_184_ = v___x_181_;
v_isShared_185_ = v_isSharedCheck_209_;
goto v_resetjp_183_;
}
else
{
lean_inc(v_toApplicative_182_);
lean_dec(v___x_181_);
v___x_184_ = lean_box(0);
v_isShared_185_ = v_isSharedCheck_209_;
goto v_resetjp_183_;
}
v_resetjp_183_:
{
lean_object* v_toFunctor_186_; lean_object* v_toSeq_187_; lean_object* v_toSeqLeft_188_; lean_object* v_toSeqRight_189_; lean_object* v___x_191_; uint8_t v_isShared_192_; uint8_t v_isSharedCheck_207_; 
v_toFunctor_186_ = lean_ctor_get(v_toApplicative_182_, 0);
v_toSeq_187_ = lean_ctor_get(v_toApplicative_182_, 2);
v_toSeqLeft_188_ = lean_ctor_get(v_toApplicative_182_, 3);
v_toSeqRight_189_ = lean_ctor_get(v_toApplicative_182_, 4);
v_isSharedCheck_207_ = !lean_is_exclusive(v_toApplicative_182_);
if (v_isSharedCheck_207_ == 0)
{
lean_object* v_unused_208_; 
v_unused_208_ = lean_ctor_get(v_toApplicative_182_, 1);
lean_dec(v_unused_208_);
v___x_191_ = v_toApplicative_182_;
v_isShared_192_ = v_isSharedCheck_207_;
goto v_resetjp_190_;
}
else
{
lean_inc(v_toSeqRight_189_);
lean_inc(v_toSeqLeft_188_);
lean_inc(v_toSeq_187_);
lean_inc(v_toFunctor_186_);
lean_dec(v_toApplicative_182_);
v___x_191_ = lean_box(0);
v_isShared_192_ = v_isSharedCheck_207_;
goto v_resetjp_190_;
}
v_resetjp_190_:
{
lean_object* v___f_193_; lean_object* v___f_194_; lean_object* v___f_195_; lean_object* v___f_196_; lean_object* v___x_197_; lean_object* v___f_198_; lean_object* v___f_199_; lean_object* v___f_200_; lean_object* v___x_202_; 
v___f_193_ = ((lean_object*)(l_Lean_Compiler_LCNF_instMonadCompilerM___closed__4));
v___f_194_ = ((lean_object*)(l_Lean_Compiler_LCNF_instMonadCompilerM___closed__5));
lean_inc_ref(v_toFunctor_186_);
v___f_195_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_195_, 0, v_toFunctor_186_);
v___f_196_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_196_, 0, v_toFunctor_186_);
v___x_197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_197_, 0, v___f_195_);
lean_ctor_set(v___x_197_, 1, v___f_196_);
v___f_198_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_198_, 0, v_toSeqRight_189_);
v___f_199_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_199_, 0, v_toSeqLeft_188_);
v___f_200_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_200_, 0, v_toSeq_187_);
if (v_isShared_192_ == 0)
{
lean_ctor_set(v___x_191_, 4, v___f_198_);
lean_ctor_set(v___x_191_, 3, v___f_199_);
lean_ctor_set(v___x_191_, 2, v___f_200_);
lean_ctor_set(v___x_191_, 1, v___f_193_);
lean_ctor_set(v___x_191_, 0, v___x_197_);
v___x_202_ = v___x_191_;
goto v_reusejp_201_;
}
else
{
lean_object* v_reuseFailAlloc_206_; 
v_reuseFailAlloc_206_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_206_, 0, v___x_197_);
lean_ctor_set(v_reuseFailAlloc_206_, 1, v___f_193_);
lean_ctor_set(v_reuseFailAlloc_206_, 2, v___f_200_);
lean_ctor_set(v_reuseFailAlloc_206_, 3, v___f_199_);
lean_ctor_set(v_reuseFailAlloc_206_, 4, v___f_198_);
v___x_202_ = v_reuseFailAlloc_206_;
goto v_reusejp_201_;
}
v_reusejp_201_:
{
lean_object* v___x_204_; 
if (v_isShared_185_ == 0)
{
lean_ctor_set(v___x_184_, 1, v___f_194_);
lean_ctor_set(v___x_184_, 0, v___x_202_);
v___x_204_ = v___x_184_;
goto v_reusejp_203_;
}
else
{
lean_object* v_reuseFailAlloc_205_; 
v_reuseFailAlloc_205_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_205_, 0, v___x_202_);
lean_ctor_set(v_reuseFailAlloc_205_, 1, v___f_194_);
v___x_204_ = v_reuseFailAlloc_205_;
goto v_reusejp_203_;
}
v_reusejp_203_:
{
return v___x_204_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_withPhase___redArg(uint8_t v_phase_211_, lean_object* v_x_212_, lean_object* v_a_213_, lean_object* v_a_214_, lean_object* v_a_215_, lean_object* v_a_216_){
_start:
{
lean_object* v_config_218_; lean_object* v___x_219_; lean_object* v___x_220_; 
v_config_218_ = lean_ctor_get(v_a_213_, 0);
lean_inc_ref(v_config_218_);
v___x_219_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_219_, 0, v_config_218_);
lean_ctor_set_uint8(v___x_219_, sizeof(void*)*1, v_phase_211_);
lean_inc(v_a_216_);
lean_inc_ref(v_a_215_);
lean_inc(v_a_214_);
v___x_220_ = lean_apply_5(v_x_212_, v___x_219_, v_a_214_, v_a_215_, v_a_216_, lean_box(0));
return v___x_220_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_withPhase___redArg___boxed(lean_object* v_phase_221_, lean_object* v_x_222_, lean_object* v_a_223_, lean_object* v_a_224_, lean_object* v_a_225_, lean_object* v_a_226_, lean_object* v_a_227_){
_start:
{
uint8_t v_phase_boxed_228_; lean_object* v_res_229_; 
v_phase_boxed_228_ = lean_unbox(v_phase_221_);
v_res_229_ = l_Lean_Compiler_LCNF_withPhase___redArg(v_phase_boxed_228_, v_x_222_, v_a_223_, v_a_224_, v_a_225_, v_a_226_);
lean_dec(v_a_226_);
lean_dec_ref(v_a_225_);
lean_dec(v_a_224_);
lean_dec_ref(v_a_223_);
return v_res_229_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_withPhase(lean_object* v_00_u03b1_230_, uint8_t v_phase_231_, lean_object* v_x_232_, lean_object* v_a_233_, lean_object* v_a_234_, lean_object* v_a_235_, lean_object* v_a_236_){
_start:
{
lean_object* v_config_238_; lean_object* v___x_239_; lean_object* v___x_240_; 
v_config_238_ = lean_ctor_get(v_a_233_, 0);
lean_inc_ref(v_config_238_);
v___x_239_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_239_, 0, v_config_238_);
lean_ctor_set_uint8(v___x_239_, sizeof(void*)*1, v_phase_231_);
lean_inc(v_a_236_);
lean_inc_ref(v_a_235_);
lean_inc(v_a_234_);
v___x_240_ = lean_apply_5(v_x_232_, v___x_239_, v_a_234_, v_a_235_, v_a_236_, lean_box(0));
return v___x_240_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_withPhase___boxed(lean_object* v_00_u03b1_241_, lean_object* v_phase_242_, lean_object* v_x_243_, lean_object* v_a_244_, lean_object* v_a_245_, lean_object* v_a_246_, lean_object* v_a_247_, lean_object* v_a_248_){
_start:
{
uint8_t v_phase_boxed_249_; lean_object* v_res_250_; 
v_phase_boxed_249_ = lean_unbox(v_phase_242_);
v_res_250_ = l_Lean_Compiler_LCNF_withPhase(v_00_u03b1_241_, v_phase_boxed_249_, v_x_243_, v_a_244_, v_a_245_, v_a_246_, v_a_247_);
lean_dec(v_a_247_);
lean_dec_ref(v_a_246_);
lean_dec(v_a_245_);
lean_dec_ref(v_a_244_);
return v_res_250_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getPhase___redArg(lean_object* v_a_251_){
_start:
{
uint8_t v_phase_253_; lean_object* v___x_254_; lean_object* v___x_255_; 
v_phase_253_ = lean_ctor_get_uint8(v_a_251_, sizeof(void*)*1);
v___x_254_ = lean_box(v_phase_253_);
v___x_255_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_255_, 0, v___x_254_);
return v___x_255_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getPhase___redArg___boxed(lean_object* v_a_256_, lean_object* v_a_257_){
_start:
{
lean_object* v_res_258_; 
v_res_258_ = l_Lean_Compiler_LCNF_getPhase___redArg(v_a_256_);
lean_dec_ref(v_a_256_);
return v_res_258_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getPhase(lean_object* v_a_259_, lean_object* v_a_260_, lean_object* v_a_261_, lean_object* v_a_262_){
_start:
{
lean_object* v___x_264_; 
v___x_264_ = l_Lean_Compiler_LCNF_getPhase___redArg(v_a_259_);
return v___x_264_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getPhase___boxed(lean_object* v_a_265_, lean_object* v_a_266_, lean_object* v_a_267_, lean_object* v_a_268_, lean_object* v_a_269_){
_start:
{
lean_object* v_res_270_; 
v_res_270_ = l_Lean_Compiler_LCNF_getPhase(v_a_265_, v_a_266_, v_a_267_, v_a_268_);
lean_dec(v_a_268_);
lean_dec_ref(v_a_267_);
lean_dec(v_a_266_);
lean_dec_ref(v_a_265_);
return v_res_270_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getPurity___redArg(lean_object* v_a_271_){
_start:
{
lean_object* v___x_273_; lean_object* v_a_274_; lean_object* v___x_276_; uint8_t v_isShared_277_; uint8_t v_isSharedCheck_284_; 
v___x_273_ = l_Lean_Compiler_LCNF_getPhase___redArg(v_a_271_);
v_a_274_ = lean_ctor_get(v___x_273_, 0);
v_isSharedCheck_284_ = !lean_is_exclusive(v___x_273_);
if (v_isSharedCheck_284_ == 0)
{
v___x_276_ = v___x_273_;
v_isShared_277_ = v_isSharedCheck_284_;
goto v_resetjp_275_;
}
else
{
lean_inc(v_a_274_);
lean_dec(v___x_273_);
v___x_276_ = lean_box(0);
v_isShared_277_ = v_isSharedCheck_284_;
goto v_resetjp_275_;
}
v_resetjp_275_:
{
uint8_t v___x_278_; uint8_t v___x_279_; lean_object* v___x_280_; lean_object* v___x_282_; 
v___x_278_ = lean_unbox(v_a_274_);
lean_dec(v_a_274_);
v___x_279_ = l_Lean_Compiler_LCNF_Phase_toPurity(v___x_278_);
v___x_280_ = lean_box(v___x_279_);
if (v_isShared_277_ == 0)
{
lean_ctor_set(v___x_276_, 0, v___x_280_);
v___x_282_ = v___x_276_;
goto v_reusejp_281_;
}
else
{
lean_object* v_reuseFailAlloc_283_; 
v_reuseFailAlloc_283_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_283_, 0, v___x_280_);
v___x_282_ = v_reuseFailAlloc_283_;
goto v_reusejp_281_;
}
v_reusejp_281_:
{
return v___x_282_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getPurity___redArg___boxed(lean_object* v_a_285_, lean_object* v_a_286_){
_start:
{
lean_object* v_res_287_; 
v_res_287_ = l_Lean_Compiler_LCNF_getPurity___redArg(v_a_285_);
lean_dec_ref(v_a_285_);
return v_res_287_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getPurity(lean_object* v_a_288_, lean_object* v_a_289_, lean_object* v_a_290_, lean_object* v_a_291_){
_start:
{
lean_object* v___x_293_; 
v___x_293_ = l_Lean_Compiler_LCNF_getPurity___redArg(v_a_288_);
return v___x_293_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getPurity___boxed(lean_object* v_a_294_, lean_object* v_a_295_, lean_object* v_a_296_, lean_object* v_a_297_, lean_object* v_a_298_){
_start:
{
lean_object* v_res_299_; 
v_res_299_ = l_Lean_Compiler_LCNF_getPurity(v_a_294_, v_a_295_, v_a_296_, v_a_297_);
lean_dec(v_a_297_);
lean_dec_ref(v_a_296_);
lean_dec(v_a_295_);
lean_dec_ref(v_a_294_);
return v_res_299_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_inBasePhase___redArg(lean_object* v_a_300_){
_start:
{
lean_object* v___x_302_; lean_object* v_a_303_; lean_object* v___x_305_; uint8_t v_isShared_306_; uint8_t v_isSharedCheck_318_; 
v___x_302_ = l_Lean_Compiler_LCNF_getPhase___redArg(v_a_300_);
v_a_303_ = lean_ctor_get(v___x_302_, 0);
v_isSharedCheck_318_ = !lean_is_exclusive(v___x_302_);
if (v_isSharedCheck_318_ == 0)
{
v___x_305_ = v___x_302_;
v_isShared_306_ = v_isSharedCheck_318_;
goto v_resetjp_304_;
}
else
{
lean_inc(v_a_303_);
lean_dec(v___x_302_);
v___x_305_ = lean_box(0);
v_isShared_306_ = v_isSharedCheck_318_;
goto v_resetjp_304_;
}
v_resetjp_304_:
{
uint8_t v___x_307_; 
v___x_307_ = lean_unbox(v_a_303_);
lean_dec(v_a_303_);
if (v___x_307_ == 0)
{
uint8_t v___x_308_; lean_object* v___x_309_; lean_object* v___x_311_; 
v___x_308_ = 1;
v___x_309_ = lean_box(v___x_308_);
if (v_isShared_306_ == 0)
{
lean_ctor_set(v___x_305_, 0, v___x_309_);
v___x_311_ = v___x_305_;
goto v_reusejp_310_;
}
else
{
lean_object* v_reuseFailAlloc_312_; 
v_reuseFailAlloc_312_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_312_, 0, v___x_309_);
v___x_311_ = v_reuseFailAlloc_312_;
goto v_reusejp_310_;
}
v_reusejp_310_:
{
return v___x_311_;
}
}
else
{
uint8_t v___x_313_; lean_object* v___x_314_; lean_object* v___x_316_; 
v___x_313_ = 0;
v___x_314_ = lean_box(v___x_313_);
if (v_isShared_306_ == 0)
{
lean_ctor_set(v___x_305_, 0, v___x_314_);
v___x_316_ = v___x_305_;
goto v_reusejp_315_;
}
else
{
lean_object* v_reuseFailAlloc_317_; 
v_reuseFailAlloc_317_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_317_, 0, v___x_314_);
v___x_316_ = v_reuseFailAlloc_317_;
goto v_reusejp_315_;
}
v_reusejp_315_:
{
return v___x_316_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_inBasePhase___redArg___boxed(lean_object* v_a_319_, lean_object* v_a_320_){
_start:
{
lean_object* v_res_321_; 
v_res_321_ = l_Lean_Compiler_LCNF_inBasePhase___redArg(v_a_319_);
lean_dec_ref(v_a_319_);
return v_res_321_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_inBasePhase(lean_object* v_a_322_, lean_object* v_a_323_, lean_object* v_a_324_, lean_object* v_a_325_){
_start:
{
lean_object* v___x_327_; 
v___x_327_ = l_Lean_Compiler_LCNF_inBasePhase___redArg(v_a_322_);
return v___x_327_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_inBasePhase___boxed(lean_object* v_a_328_, lean_object* v_a_329_, lean_object* v_a_330_, lean_object* v_a_331_, lean_object* v_a_332_){
_start:
{
lean_object* v_res_333_; 
v_res_333_ = l_Lean_Compiler_LCNF_inBasePhase(v_a_328_, v_a_329_, v_a_330_, v_a_331_);
lean_dec(v_a_331_);
lean_dec_ref(v_a_330_);
lean_dec(v_a_329_);
lean_dec_ref(v_a_328_);
return v_res_333_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__0(void){
_start:
{
lean_object* v___x_334_; 
v___x_334_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_334_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__1(void){
_start:
{
lean_object* v___x_335_; lean_object* v___x_336_; 
v___x_335_ = lean_obj_once(&l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__0, &l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__0_once, _init_l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__0);
v___x_336_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_336_, 0, v___x_335_);
return v___x_336_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__2(void){
_start:
{
lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; 
v___x_337_ = lean_obj_once(&l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__1, &l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__1_once, _init_l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__1);
v___x_338_ = lean_unsigned_to_nat(0u);
v___x_339_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_339_, 0, v___x_338_);
lean_ctor_set(v___x_339_, 1, v___x_338_);
lean_ctor_set(v___x_339_, 2, v___x_338_);
lean_ctor_set(v___x_339_, 3, v___x_338_);
lean_ctor_set(v___x_339_, 4, v___x_337_);
lean_ctor_set(v___x_339_, 5, v___x_337_);
lean_ctor_set(v___x_339_, 6, v___x_337_);
lean_ctor_set(v___x_339_, 7, v___x_337_);
lean_ctor_set(v___x_339_, 8, v___x_337_);
lean_ctor_set(v___x_339_, 9, v___x_337_);
lean_ctor_set(v___x_339_, 10, v___x_337_);
return v___x_339_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0(lean_object* v_msgData_340_, lean_object* v___y_341_, lean_object* v___y_342_, lean_object* v___y_343_, lean_object* v___y_344_){
_start:
{
lean_object* v___x_346_; lean_object* v_env_347_; lean_object* v___x_348_; lean_object* v___x_349_; 
v___x_346_ = lean_st_ref_get(v___y_344_);
v_env_347_ = lean_ctor_get(v___x_346_, 0);
lean_inc_ref(v_env_347_);
lean_dec(v___x_346_);
v___x_348_ = lean_st_ref_get(v___y_342_);
v___x_349_ = l_Lean_Compiler_LCNF_getPurity___redArg(v___y_341_);
if (lean_obj_tag(v___x_349_) == 0)
{
lean_object* v_a_350_; lean_object* v___x_352_; uint8_t v_isShared_353_; uint8_t v_isSharedCheck_371_; 
v_a_350_ = lean_ctor_get(v___x_349_, 0);
v_isSharedCheck_371_ = !lean_is_exclusive(v___x_349_);
if (v_isSharedCheck_371_ == 0)
{
v___x_352_ = v___x_349_;
v_isShared_353_ = v_isSharedCheck_371_;
goto v_resetjp_351_;
}
else
{
lean_inc(v_a_350_);
lean_dec(v___x_349_);
v___x_352_ = lean_box(0);
v_isShared_353_ = v_isSharedCheck_371_;
goto v_resetjp_351_;
}
v_resetjp_351_:
{
lean_object* v_lctx_354_; lean_object* v___x_356_; uint8_t v_isShared_357_; uint8_t v_isSharedCheck_369_; 
v_lctx_354_ = lean_ctor_get(v___x_348_, 0);
v_isSharedCheck_369_ = !lean_is_exclusive(v___x_348_);
if (v_isSharedCheck_369_ == 0)
{
lean_object* v_unused_370_; 
v_unused_370_ = lean_ctor_get(v___x_348_, 1);
lean_dec(v_unused_370_);
v___x_356_ = v___x_348_;
v_isShared_357_ = v_isSharedCheck_369_;
goto v_resetjp_355_;
}
else
{
lean_inc(v_lctx_354_);
lean_dec(v___x_348_);
v___x_356_ = lean_box(0);
v_isShared_357_ = v_isSharedCheck_369_;
goto v_resetjp_355_;
}
v_resetjp_355_:
{
uint8_t v___x_358_; lean_object* v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_364_; 
v___x_358_ = lean_unbox(v_a_350_);
lean_dec(v_a_350_);
v___x_359_ = l_Lean_Compiler_LCNF_LCtx_toLocalContext(v_lctx_354_, v___x_358_);
lean_dec_ref(v_lctx_354_);
v___x_360_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_343_);
v___x_361_ = lean_obj_once(&l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__2, &l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__2_once, _init_l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__2);
v___x_362_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_362_, 0, v_env_347_);
lean_ctor_set(v___x_362_, 1, v___x_361_);
lean_ctor_set(v___x_362_, 2, v___x_359_);
lean_ctor_set(v___x_362_, 3, v___x_360_);
if (v_isShared_357_ == 0)
{
lean_ctor_set_tag(v___x_356_, 3);
lean_ctor_set(v___x_356_, 1, v_msgData_340_);
lean_ctor_set(v___x_356_, 0, v___x_362_);
v___x_364_ = v___x_356_;
goto v_reusejp_363_;
}
else
{
lean_object* v_reuseFailAlloc_368_; 
v_reuseFailAlloc_368_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_368_, 0, v___x_362_);
lean_ctor_set(v_reuseFailAlloc_368_, 1, v_msgData_340_);
v___x_364_ = v_reuseFailAlloc_368_;
goto v_reusejp_363_;
}
v_reusejp_363_:
{
lean_object* v___x_366_; 
if (v_isShared_353_ == 0)
{
lean_ctor_set(v___x_352_, 0, v___x_364_);
v___x_366_ = v___x_352_;
goto v_reusejp_365_;
}
else
{
lean_object* v_reuseFailAlloc_367_; 
v_reuseFailAlloc_367_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_367_, 0, v___x_364_);
v___x_366_ = v_reuseFailAlloc_367_;
goto v_reusejp_365_;
}
v_reusejp_365_:
{
return v___x_366_;
}
}
}
}
}
else
{
lean_object* v_a_372_; lean_object* v___x_374_; uint8_t v_isShared_375_; uint8_t v_isSharedCheck_379_; 
lean_dec(v___x_348_);
lean_dec_ref(v_env_347_);
lean_dec_ref(v_msgData_340_);
v_a_372_ = lean_ctor_get(v___x_349_, 0);
v_isSharedCheck_379_ = !lean_is_exclusive(v___x_349_);
if (v_isSharedCheck_379_ == 0)
{
v___x_374_ = v___x_349_;
v_isShared_375_ = v_isSharedCheck_379_;
goto v_resetjp_373_;
}
else
{
lean_inc(v_a_372_);
lean_dec(v___x_349_);
v___x_374_ = lean_box(0);
v_isShared_375_ = v_isSharedCheck_379_;
goto v_resetjp_373_;
}
v_resetjp_373_:
{
lean_object* v___x_377_; 
if (v_isShared_375_ == 0)
{
v___x_377_ = v___x_374_;
goto v_reusejp_376_;
}
else
{
lean_object* v_reuseFailAlloc_378_; 
v_reuseFailAlloc_378_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_378_, 0, v_a_372_);
v___x_377_ = v_reuseFailAlloc_378_;
goto v_reusejp_376_;
}
v_reusejp_376_:
{
return v___x_377_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___boxed(lean_object* v_msgData_380_, lean_object* v___y_381_, lean_object* v___y_382_, lean_object* v___y_383_, lean_object* v___y_384_, lean_object* v___y_385_){
_start:
{
lean_object* v_res_386_; 
v_res_386_ = l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0(v_msgData_380_, v___y_381_, v___y_382_, v___y_383_, v___y_384_);
lean_dec(v___y_384_);
lean_dec_ref(v___y_383_);
lean_dec(v___y_382_);
lean_dec_ref(v___y_381_);
return v_res_386_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Compiler_LCNF_getType_spec__1___redArg(lean_object* v_msg_389_, lean_object* v___y_390_, lean_object* v___y_391_, lean_object* v___y_392_, lean_object* v___y_393_){
_start:
{
lean_object* v_ref_395_; lean_object* v___x_396_; lean_object* v_env_397_; lean_object* v___x_398_; lean_object* v___x_399_; 
v_ref_395_ = lean_ctor_get(v___y_392_, 2);
v___x_396_ = lean_st_ref_get(v___y_393_);
v_env_397_ = lean_ctor_get(v___x_396_, 0);
lean_inc_ref(v_env_397_);
lean_dec(v___x_396_);
v___x_398_ = lean_st_ref_get(v___y_391_);
v___x_399_ = l_Lean_Compiler_LCNF_getPurity___redArg(v___y_390_);
if (lean_obj_tag(v___x_399_) == 0)
{
lean_object* v_a_400_; lean_object* v___x_402_; uint8_t v_isShared_403_; uint8_t v_isSharedCheck_422_; 
v_a_400_ = lean_ctor_get(v___x_399_, 0);
v_isSharedCheck_422_ = !lean_is_exclusive(v___x_399_);
if (v_isSharedCheck_422_ == 0)
{
v___x_402_ = v___x_399_;
v_isShared_403_ = v_isSharedCheck_422_;
goto v_resetjp_401_;
}
else
{
lean_inc(v_a_400_);
lean_dec(v___x_399_);
v___x_402_ = lean_box(0);
v_isShared_403_ = v_isSharedCheck_422_;
goto v_resetjp_401_;
}
v_resetjp_401_:
{
lean_object* v_lctx_404_; lean_object* v___x_406_; uint8_t v_isShared_407_; uint8_t v_isSharedCheck_420_; 
v_lctx_404_ = lean_ctor_get(v___x_398_, 0);
v_isSharedCheck_420_ = !lean_is_exclusive(v___x_398_);
if (v_isSharedCheck_420_ == 0)
{
lean_object* v_unused_421_; 
v_unused_421_ = lean_ctor_get(v___x_398_, 1);
lean_dec(v_unused_421_);
v___x_406_ = v___x_398_;
v_isShared_407_ = v_isSharedCheck_420_;
goto v_resetjp_405_;
}
else
{
lean_inc(v_lctx_404_);
lean_dec(v___x_398_);
v___x_406_ = lean_box(0);
v_isShared_407_ = v_isSharedCheck_420_;
goto v_resetjp_405_;
}
v_resetjp_405_:
{
uint8_t v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_414_; 
v___x_408_ = lean_unbox(v_a_400_);
lean_dec(v_a_400_);
v___x_409_ = l_Lean_Compiler_LCNF_LCtx_toLocalContext(v_lctx_404_, v___x_408_);
lean_dec_ref(v_lctx_404_);
v___x_410_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_392_);
v___x_411_ = lean_obj_once(&l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__2, &l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__2_once, _init_l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__2);
v___x_412_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_412_, 0, v_env_397_);
lean_ctor_set(v___x_412_, 1, v___x_411_);
lean_ctor_set(v___x_412_, 2, v___x_409_);
lean_ctor_set(v___x_412_, 3, v___x_410_);
if (v_isShared_407_ == 0)
{
lean_ctor_set_tag(v___x_406_, 3);
lean_ctor_set(v___x_406_, 1, v_msg_389_);
lean_ctor_set(v___x_406_, 0, v___x_412_);
v___x_414_ = v___x_406_;
goto v_reusejp_413_;
}
else
{
lean_object* v_reuseFailAlloc_419_; 
v_reuseFailAlloc_419_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_419_, 0, v___x_412_);
lean_ctor_set(v_reuseFailAlloc_419_, 1, v_msg_389_);
v___x_414_ = v_reuseFailAlloc_419_;
goto v_reusejp_413_;
}
v_reusejp_413_:
{
lean_object* v___x_415_; lean_object* v___x_417_; 
lean_inc(v_ref_395_);
v___x_415_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_415_, 0, v_ref_395_);
lean_ctor_set(v___x_415_, 1, v___x_414_);
if (v_isShared_403_ == 0)
{
lean_ctor_set_tag(v___x_402_, 1);
lean_ctor_set(v___x_402_, 0, v___x_415_);
v___x_417_ = v___x_402_;
goto v_reusejp_416_;
}
else
{
lean_object* v_reuseFailAlloc_418_; 
v_reuseFailAlloc_418_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_418_, 0, v___x_415_);
v___x_417_ = v_reuseFailAlloc_418_;
goto v_reusejp_416_;
}
v_reusejp_416_:
{
return v___x_417_;
}
}
}
}
}
else
{
lean_object* v_a_423_; lean_object* v___x_425_; uint8_t v_isShared_426_; uint8_t v_isSharedCheck_430_; 
lean_dec(v___x_398_);
lean_dec_ref(v_env_397_);
lean_dec_ref(v_msg_389_);
v_a_423_ = lean_ctor_get(v___x_399_, 0);
v_isSharedCheck_430_ = !lean_is_exclusive(v___x_399_);
if (v_isSharedCheck_430_ == 0)
{
v___x_425_ = v___x_399_;
v_isShared_426_ = v_isSharedCheck_430_;
goto v_resetjp_424_;
}
else
{
lean_inc(v_a_423_);
lean_dec(v___x_399_);
v___x_425_ = lean_box(0);
v_isShared_426_ = v_isSharedCheck_430_;
goto v_resetjp_424_;
}
v_resetjp_424_:
{
lean_object* v___x_428_; 
if (v_isShared_426_ == 0)
{
v___x_428_ = v___x_425_;
goto v_reusejp_427_;
}
else
{
lean_object* v_reuseFailAlloc_429_; 
v_reuseFailAlloc_429_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_429_, 0, v_a_423_);
v___x_428_ = v_reuseFailAlloc_429_;
goto v_reusejp_427_;
}
v_reusejp_427_:
{
return v___x_428_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Compiler_LCNF_getType_spec__1___redArg___boxed(lean_object* v_msg_431_, lean_object* v___y_432_, lean_object* v___y_433_, lean_object* v___y_434_, lean_object* v___y_435_, lean_object* v___y_436_){
_start:
{
lean_object* v_res_437_; 
v_res_437_ = l_Lean_throwError___at___00Lean_Compiler_LCNF_getType_spec__1___redArg(v_msg_431_, v___y_432_, v___y_433_, v___y_434_, v___y_435_);
lean_dec(v___y_435_);
lean_dec_ref(v___y_434_);
lean_dec(v___y_433_);
lean_dec_ref(v___y_432_);
return v_res_437_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Compiler_LCNF_getType_spec__1(lean_object* v_00_u03b1_438_, lean_object* v_msg_439_, lean_object* v___y_440_, lean_object* v___y_441_, lean_object* v___y_442_, lean_object* v___y_443_){
_start:
{
lean_object* v___x_445_; 
v___x_445_ = l_Lean_throwError___at___00Lean_Compiler_LCNF_getType_spec__1___redArg(v_msg_439_, v___y_440_, v___y_441_, v___y_442_, v___y_443_);
return v___x_445_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Compiler_LCNF_getType_spec__1___boxed(lean_object* v_00_u03b1_446_, lean_object* v_msg_447_, lean_object* v___y_448_, lean_object* v___y_449_, lean_object* v___y_450_, lean_object* v___y_451_, lean_object* v___y_452_){
_start:
{
lean_object* v_res_453_; 
v_res_453_ = l_Lean_throwError___at___00Lean_Compiler_LCNF_getType_spec__1(v_00_u03b1_446_, v_msg_447_, v___y_448_, v___y_449_, v___y_450_, v___y_451_);
lean_dec(v___y_451_);
lean_dec_ref(v___y_450_);
lean_dec(v___y_449_);
lean_dec_ref(v___y_448_);
return v_res_453_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0_spec__0___redArg(lean_object* v_a_454_, lean_object* v_x_455_){
_start:
{
if (lean_obj_tag(v_x_455_) == 0)
{
lean_object* v___x_456_; 
v___x_456_ = lean_box(0);
return v___x_456_;
}
else
{
lean_object* v_key_457_; lean_object* v_value_458_; lean_object* v_tail_459_; uint8_t v___x_460_; 
v_key_457_ = lean_ctor_get(v_x_455_, 0);
v_value_458_ = lean_ctor_get(v_x_455_, 1);
v_tail_459_ = lean_ctor_get(v_x_455_, 2);
v___x_460_ = l_Lean_instBEqFVarId_beq(v_key_457_, v_a_454_);
if (v___x_460_ == 0)
{
v_x_455_ = v_tail_459_;
goto _start;
}
else
{
lean_object* v___x_462_; 
lean_inc(v_value_458_);
v___x_462_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_462_, 0, v_value_458_);
return v___x_462_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0_spec__0___redArg___boxed(lean_object* v_a_463_, lean_object* v_x_464_){
_start:
{
lean_object* v_res_465_; 
v_res_465_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0_spec__0___redArg(v_a_463_, v_x_464_);
lean_dec(v_x_464_);
lean_dec(v_a_463_);
return v_res_465_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0___redArg(lean_object* v_m_466_, lean_object* v_a_467_){
_start:
{
lean_object* v_buckets_468_; lean_object* v___x_469_; uint64_t v___x_470_; uint64_t v___x_471_; uint64_t v___x_472_; uint64_t v_fold_473_; uint64_t v___x_474_; uint64_t v___x_475_; uint64_t v___x_476_; size_t v___x_477_; size_t v___x_478_; size_t v___x_479_; size_t v___x_480_; size_t v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; 
v_buckets_468_ = lean_ctor_get(v_m_466_, 1);
v___x_469_ = lean_array_get_size(v_buckets_468_);
v___x_470_ = l_Lean_instHashableFVarId_hash(v_a_467_);
v___x_471_ = 32ULL;
v___x_472_ = lean_uint64_shift_right(v___x_470_, v___x_471_);
v_fold_473_ = lean_uint64_xor(v___x_470_, v___x_472_);
v___x_474_ = 16ULL;
v___x_475_ = lean_uint64_shift_right(v_fold_473_, v___x_474_);
v___x_476_ = lean_uint64_xor(v_fold_473_, v___x_475_);
v___x_477_ = lean_uint64_to_usize(v___x_476_);
v___x_478_ = lean_usize_of_nat(v___x_469_);
v___x_479_ = ((size_t)1ULL);
v___x_480_ = lean_usize_sub(v___x_478_, v___x_479_);
v___x_481_ = lean_usize_land(v___x_477_, v___x_480_);
v___x_482_ = lean_array_uget_borrowed(v_buckets_468_, v___x_481_);
v___x_483_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0_spec__0___redArg(v_a_467_, v___x_482_);
return v___x_483_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0___redArg___boxed(lean_object* v_m_484_, lean_object* v_a_485_){
_start:
{
lean_object* v_res_486_; 
v_res_486_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0___redArg(v_m_484_, v_a_485_);
lean_dec(v_a_485_);
lean_dec_ref(v_m_484_);
return v_res_486_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_getType___closed__1(void){
_start:
{
lean_object* v___x_488_; lean_object* v___x_489_; 
v___x_488_ = ((lean_object*)(l_Lean_Compiler_LCNF_getType___closed__0));
v___x_489_ = l_Lean_stringToMessageData(v___x_488_);
return v___x_489_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getType(lean_object* v_fvarId_490_, lean_object* v_a_491_, lean_object* v_a_492_, lean_object* v_a_493_, lean_object* v_a_494_){
_start:
{
lean_object* v___x_496_; lean_object* v_lctx_497_; lean_object* v___x_499_; uint8_t v_isShared_500_; uint8_t v_isSharedCheck_562_; 
v___x_496_ = lean_st_ref_get(v_a_492_);
v_lctx_497_ = lean_ctor_get(v___x_496_, 0);
v_isSharedCheck_562_ = !lean_is_exclusive(v___x_496_);
if (v_isSharedCheck_562_ == 0)
{
lean_object* v_unused_563_; 
v_unused_563_ = lean_ctor_get(v___x_496_, 1);
lean_dec(v_unused_563_);
v___x_499_ = v___x_496_;
v_isShared_500_ = v_isSharedCheck_562_;
goto v_resetjp_498_;
}
else
{
lean_inc(v_lctx_497_);
lean_dec(v___x_496_);
v___x_499_ = lean_box(0);
v_isShared_500_ = v_isSharedCheck_562_;
goto v_resetjp_498_;
}
v_resetjp_498_:
{
lean_object* v___x_501_; 
v___x_501_ = l_Lean_Compiler_LCNF_getPurity___redArg(v_a_491_);
if (lean_obj_tag(v___x_501_) == 0)
{
lean_object* v_a_502_; lean_object* v___x_504_; uint8_t v_isShared_505_; uint8_t v_isSharedCheck_553_; 
v_a_502_ = lean_ctor_get(v___x_501_, 0);
v_isSharedCheck_553_ = !lean_is_exclusive(v___x_501_);
if (v_isSharedCheck_553_ == 0)
{
v___x_504_ = v___x_501_;
v_isShared_505_ = v_isSharedCheck_553_;
goto v_resetjp_503_;
}
else
{
lean_inc(v_a_502_);
lean_dec(v___x_501_);
v___x_504_ = lean_box(0);
v_isShared_505_ = v_isSharedCheck_553_;
goto v_resetjp_503_;
}
v_resetjp_503_:
{
lean_object* v___y_507_; lean_object* v___y_521_; lean_object* v___y_536_; uint8_t v___x_550_; 
v___x_550_ = lean_unbox(v_a_502_);
if (v___x_550_ == 0)
{
lean_object* v_letDeclsPure_551_; 
v_letDeclsPure_551_ = lean_ctor_get(v_lctx_497_, 2);
lean_inc_ref(v_letDeclsPure_551_);
v___y_536_ = v_letDeclsPure_551_;
goto v___jp_535_;
}
else
{
lean_object* v_letDeclsImpure_552_; 
v_letDeclsImpure_552_ = lean_ctor_get(v_lctx_497_, 3);
lean_inc_ref(v_letDeclsImpure_552_);
v___y_536_ = v_letDeclsImpure_552_;
goto v___jp_535_;
}
v___jp_506_:
{
lean_object* v___x_508_; 
v___x_508_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0___redArg(v___y_507_, v_fvarId_490_);
lean_dec_ref(v___y_507_);
if (lean_obj_tag(v___x_508_) == 1)
{
lean_object* v_val_509_; lean_object* v_type_510_; lean_object* v___x_512_; 
lean_del_object(v___x_499_);
lean_dec(v_fvarId_490_);
v_val_509_ = lean_ctor_get(v___x_508_, 0);
lean_inc(v_val_509_);
lean_dec_ref_known(v___x_508_, 1);
v_type_510_ = lean_ctor_get(v_val_509_, 3);
lean_inc_ref(v_type_510_);
lean_dec(v_val_509_);
if (v_isShared_505_ == 0)
{
lean_ctor_set(v___x_504_, 0, v_type_510_);
v___x_512_ = v___x_504_;
goto v_reusejp_511_;
}
else
{
lean_object* v_reuseFailAlloc_513_; 
v_reuseFailAlloc_513_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_513_, 0, v_type_510_);
v___x_512_ = v_reuseFailAlloc_513_;
goto v_reusejp_511_;
}
v_reusejp_511_:
{
return v___x_512_;
}
}
else
{
lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_517_; 
lean_dec(v___x_508_);
lean_del_object(v___x_504_);
v___x_514_ = lean_obj_once(&l_Lean_Compiler_LCNF_getType___closed__1, &l_Lean_Compiler_LCNF_getType___closed__1_once, _init_l_Lean_Compiler_LCNF_getType___closed__1);
v___x_515_ = l_Lean_MessageData_ofName(v_fvarId_490_);
if (v_isShared_500_ == 0)
{
lean_ctor_set_tag(v___x_499_, 7);
lean_ctor_set(v___x_499_, 1, v___x_515_);
lean_ctor_set(v___x_499_, 0, v___x_514_);
v___x_517_ = v___x_499_;
goto v_reusejp_516_;
}
else
{
lean_object* v_reuseFailAlloc_519_; 
v_reuseFailAlloc_519_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_519_, 0, v___x_514_);
lean_ctor_set(v_reuseFailAlloc_519_, 1, v___x_515_);
v___x_517_ = v_reuseFailAlloc_519_;
goto v_reusejp_516_;
}
v_reusejp_516_:
{
lean_object* v___x_518_; 
v___x_518_ = l_Lean_throwError___at___00Lean_Compiler_LCNF_getType_spec__1___redArg(v___x_517_, v_a_491_, v_a_492_, v_a_493_, v_a_494_);
return v___x_518_;
}
}
}
v___jp_520_:
{
lean_object* v___x_522_; 
v___x_522_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0___redArg(v___y_521_, v_fvarId_490_);
lean_dec_ref(v___y_521_);
if (lean_obj_tag(v___x_522_) == 1)
{
lean_object* v_val_523_; lean_object* v___x_525_; uint8_t v_isShared_526_; uint8_t v_isSharedCheck_531_; 
lean_del_object(v___x_504_);
lean_dec(v_a_502_);
lean_del_object(v___x_499_);
lean_dec_ref(v_lctx_497_);
lean_dec(v_fvarId_490_);
v_val_523_ = lean_ctor_get(v___x_522_, 0);
v_isSharedCheck_531_ = !lean_is_exclusive(v___x_522_);
if (v_isSharedCheck_531_ == 0)
{
v___x_525_ = v___x_522_;
v_isShared_526_ = v_isSharedCheck_531_;
goto v_resetjp_524_;
}
else
{
lean_inc(v_val_523_);
lean_dec(v___x_522_);
v___x_525_ = lean_box(0);
v_isShared_526_ = v_isSharedCheck_531_;
goto v_resetjp_524_;
}
v_resetjp_524_:
{
lean_object* v_type_527_; lean_object* v___x_529_; 
v_type_527_ = lean_ctor_get(v_val_523_, 2);
lean_inc_ref(v_type_527_);
lean_dec(v_val_523_);
if (v_isShared_526_ == 0)
{
lean_ctor_set_tag(v___x_525_, 0);
lean_ctor_set(v___x_525_, 0, v_type_527_);
v___x_529_ = v___x_525_;
goto v_reusejp_528_;
}
else
{
lean_object* v_reuseFailAlloc_530_; 
v_reuseFailAlloc_530_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_530_, 0, v_type_527_);
v___x_529_ = v_reuseFailAlloc_530_;
goto v_reusejp_528_;
}
v_reusejp_528_:
{
return v___x_529_;
}
}
}
else
{
uint8_t v___x_532_; 
lean_dec(v___x_522_);
v___x_532_ = lean_unbox(v_a_502_);
lean_dec(v_a_502_);
if (v___x_532_ == 0)
{
lean_object* v_funDeclsPure_533_; 
v_funDeclsPure_533_ = lean_ctor_get(v_lctx_497_, 4);
lean_inc_ref(v_funDeclsPure_533_);
lean_dec_ref(v_lctx_497_);
v___y_507_ = v_funDeclsPure_533_;
goto v___jp_506_;
}
else
{
lean_object* v_funDeclsImpure_534_; 
v_funDeclsImpure_534_ = lean_ctor_get(v_lctx_497_, 5);
lean_inc_ref(v_funDeclsImpure_534_);
lean_dec_ref(v_lctx_497_);
v___y_507_ = v_funDeclsImpure_534_;
goto v___jp_506_;
}
}
}
v___jp_535_:
{
lean_object* v___x_537_; 
v___x_537_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0___redArg(v___y_536_, v_fvarId_490_);
lean_dec_ref(v___y_536_);
if (lean_obj_tag(v___x_537_) == 1)
{
lean_object* v_val_538_; lean_object* v___x_540_; uint8_t v_isShared_541_; uint8_t v_isSharedCheck_546_; 
lean_del_object(v___x_504_);
lean_dec(v_a_502_);
lean_del_object(v___x_499_);
lean_dec_ref(v_lctx_497_);
lean_dec(v_fvarId_490_);
v_val_538_ = lean_ctor_get(v___x_537_, 0);
v_isSharedCheck_546_ = !lean_is_exclusive(v___x_537_);
if (v_isSharedCheck_546_ == 0)
{
v___x_540_ = v___x_537_;
v_isShared_541_ = v_isSharedCheck_546_;
goto v_resetjp_539_;
}
else
{
lean_inc(v_val_538_);
lean_dec(v___x_537_);
v___x_540_ = lean_box(0);
v_isShared_541_ = v_isSharedCheck_546_;
goto v_resetjp_539_;
}
v_resetjp_539_:
{
lean_object* v_type_542_; lean_object* v___x_544_; 
v_type_542_ = lean_ctor_get(v_val_538_, 2);
lean_inc_ref(v_type_542_);
lean_dec(v_val_538_);
if (v_isShared_541_ == 0)
{
lean_ctor_set_tag(v___x_540_, 0);
lean_ctor_set(v___x_540_, 0, v_type_542_);
v___x_544_ = v___x_540_;
goto v_reusejp_543_;
}
else
{
lean_object* v_reuseFailAlloc_545_; 
v_reuseFailAlloc_545_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_545_, 0, v_type_542_);
v___x_544_ = v_reuseFailAlloc_545_;
goto v_reusejp_543_;
}
v_reusejp_543_:
{
return v___x_544_;
}
}
}
else
{
uint8_t v___x_547_; 
lean_dec(v___x_537_);
v___x_547_ = lean_unbox(v_a_502_);
if (v___x_547_ == 0)
{
lean_object* v_paramsPure_548_; 
v_paramsPure_548_ = lean_ctor_get(v_lctx_497_, 0);
lean_inc_ref(v_paramsPure_548_);
v___y_521_ = v_paramsPure_548_;
goto v___jp_520_;
}
else
{
lean_object* v_paramsImpure_549_; 
v_paramsImpure_549_ = lean_ctor_get(v_lctx_497_, 1);
lean_inc_ref(v_paramsImpure_549_);
v___y_521_ = v_paramsImpure_549_;
goto v___jp_520_;
}
}
}
}
}
else
{
lean_object* v_a_554_; lean_object* v___x_556_; uint8_t v_isShared_557_; uint8_t v_isSharedCheck_561_; 
lean_del_object(v___x_499_);
lean_dec_ref(v_lctx_497_);
lean_dec(v_fvarId_490_);
v_a_554_ = lean_ctor_get(v___x_501_, 0);
v_isSharedCheck_561_ = !lean_is_exclusive(v___x_501_);
if (v_isSharedCheck_561_ == 0)
{
v___x_556_ = v___x_501_;
v_isShared_557_ = v_isSharedCheck_561_;
goto v_resetjp_555_;
}
else
{
lean_inc(v_a_554_);
lean_dec(v___x_501_);
v___x_556_ = lean_box(0);
v_isShared_557_ = v_isSharedCheck_561_;
goto v_resetjp_555_;
}
v_resetjp_555_:
{
lean_object* v___x_559_; 
if (v_isShared_557_ == 0)
{
v___x_559_ = v___x_556_;
goto v_reusejp_558_;
}
else
{
lean_object* v_reuseFailAlloc_560_; 
v_reuseFailAlloc_560_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_560_, 0, v_a_554_);
v___x_559_ = v_reuseFailAlloc_560_;
goto v_reusejp_558_;
}
v_reusejp_558_:
{
return v___x_559_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getType___boxed(lean_object* v_fvarId_564_, lean_object* v_a_565_, lean_object* v_a_566_, lean_object* v_a_567_, lean_object* v_a_568_, lean_object* v_a_569_){
_start:
{
lean_object* v_res_570_; 
v_res_570_ = l_Lean_Compiler_LCNF_getType(v_fvarId_564_, v_a_565_, v_a_566_, v_a_567_, v_a_568_);
lean_dec(v_a_568_);
lean_dec_ref(v_a_567_);
lean_dec(v_a_566_);
lean_dec_ref(v_a_565_);
return v_res_570_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0(lean_object* v_00_u03b2_571_, lean_object* v_m_572_, lean_object* v_a_573_){
_start:
{
lean_object* v___x_574_; 
v___x_574_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0___redArg(v_m_572_, v_a_573_);
return v___x_574_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0___boxed(lean_object* v_00_u03b2_575_, lean_object* v_m_576_, lean_object* v_a_577_){
_start:
{
lean_object* v_res_578_; 
v_res_578_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0(v_00_u03b2_575_, v_m_576_, v_a_577_);
lean_dec(v_a_577_);
lean_dec_ref(v_m_576_);
return v_res_578_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0_spec__0(lean_object* v_00_u03b2_579_, lean_object* v_a_580_, lean_object* v_x_581_){
_start:
{
lean_object* v___x_582_; 
v___x_582_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0_spec__0___redArg(v_a_580_, v_x_581_);
return v___x_582_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0_spec__0___boxed(lean_object* v_00_u03b2_583_, lean_object* v_a_584_, lean_object* v_x_585_){
_start:
{
lean_object* v_res_586_; 
v_res_586_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0_spec__0(v_00_u03b2_583_, v_a_584_, v_x_585_);
lean_dec(v_x_585_);
lean_dec(v_a_584_);
return v_res_586_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getBinderName(lean_object* v_fvarId_587_, lean_object* v_a_588_, lean_object* v_a_589_, lean_object* v_a_590_, lean_object* v_a_591_){
_start:
{
lean_object* v___x_593_; lean_object* v_lctx_594_; lean_object* v___x_596_; uint8_t v_isShared_597_; uint8_t v_isSharedCheck_659_; 
v___x_593_ = lean_st_ref_get(v_a_589_);
v_lctx_594_ = lean_ctor_get(v___x_593_, 0);
v_isSharedCheck_659_ = !lean_is_exclusive(v___x_593_);
if (v_isSharedCheck_659_ == 0)
{
lean_object* v_unused_660_; 
v_unused_660_ = lean_ctor_get(v___x_593_, 1);
lean_dec(v_unused_660_);
v___x_596_ = v___x_593_;
v_isShared_597_ = v_isSharedCheck_659_;
goto v_resetjp_595_;
}
else
{
lean_inc(v_lctx_594_);
lean_dec(v___x_593_);
v___x_596_ = lean_box(0);
v_isShared_597_ = v_isSharedCheck_659_;
goto v_resetjp_595_;
}
v_resetjp_595_:
{
lean_object* v___x_598_; 
v___x_598_ = l_Lean_Compiler_LCNF_getPurity___redArg(v_a_588_);
if (lean_obj_tag(v___x_598_) == 0)
{
lean_object* v_a_599_; lean_object* v___x_601_; uint8_t v_isShared_602_; uint8_t v_isSharedCheck_650_; 
v_a_599_ = lean_ctor_get(v___x_598_, 0);
v_isSharedCheck_650_ = !lean_is_exclusive(v___x_598_);
if (v_isSharedCheck_650_ == 0)
{
v___x_601_ = v___x_598_;
v_isShared_602_ = v_isSharedCheck_650_;
goto v_resetjp_600_;
}
else
{
lean_inc(v_a_599_);
lean_dec(v___x_598_);
v___x_601_ = lean_box(0);
v_isShared_602_ = v_isSharedCheck_650_;
goto v_resetjp_600_;
}
v_resetjp_600_:
{
lean_object* v___y_604_; lean_object* v___y_618_; lean_object* v___y_633_; uint8_t v___x_647_; 
v___x_647_ = lean_unbox(v_a_599_);
if (v___x_647_ == 0)
{
lean_object* v_letDeclsPure_648_; 
v_letDeclsPure_648_ = lean_ctor_get(v_lctx_594_, 2);
lean_inc_ref(v_letDeclsPure_648_);
v___y_633_ = v_letDeclsPure_648_;
goto v___jp_632_;
}
else
{
lean_object* v_letDeclsImpure_649_; 
v_letDeclsImpure_649_ = lean_ctor_get(v_lctx_594_, 3);
lean_inc_ref(v_letDeclsImpure_649_);
v___y_633_ = v_letDeclsImpure_649_;
goto v___jp_632_;
}
v___jp_603_:
{
lean_object* v___x_605_; 
v___x_605_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0___redArg(v___y_604_, v_fvarId_587_);
lean_dec_ref(v___y_604_);
if (lean_obj_tag(v___x_605_) == 1)
{
lean_object* v_val_606_; lean_object* v_binderName_607_; lean_object* v___x_609_; 
lean_del_object(v___x_596_);
lean_dec(v_fvarId_587_);
v_val_606_ = lean_ctor_get(v___x_605_, 0);
lean_inc(v_val_606_);
lean_dec_ref_known(v___x_605_, 1);
v_binderName_607_ = lean_ctor_get(v_val_606_, 1);
lean_inc(v_binderName_607_);
lean_dec(v_val_606_);
if (v_isShared_602_ == 0)
{
lean_ctor_set(v___x_601_, 0, v_binderName_607_);
v___x_609_ = v___x_601_;
goto v_reusejp_608_;
}
else
{
lean_object* v_reuseFailAlloc_610_; 
v_reuseFailAlloc_610_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_610_, 0, v_binderName_607_);
v___x_609_ = v_reuseFailAlloc_610_;
goto v_reusejp_608_;
}
v_reusejp_608_:
{
return v___x_609_;
}
}
else
{
lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_614_; 
lean_dec(v___x_605_);
lean_del_object(v___x_601_);
v___x_611_ = lean_obj_once(&l_Lean_Compiler_LCNF_getType___closed__1, &l_Lean_Compiler_LCNF_getType___closed__1_once, _init_l_Lean_Compiler_LCNF_getType___closed__1);
v___x_612_ = l_Lean_MessageData_ofName(v_fvarId_587_);
if (v_isShared_597_ == 0)
{
lean_ctor_set_tag(v___x_596_, 7);
lean_ctor_set(v___x_596_, 1, v___x_612_);
lean_ctor_set(v___x_596_, 0, v___x_611_);
v___x_614_ = v___x_596_;
goto v_reusejp_613_;
}
else
{
lean_object* v_reuseFailAlloc_616_; 
v_reuseFailAlloc_616_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_616_, 0, v___x_611_);
lean_ctor_set(v_reuseFailAlloc_616_, 1, v___x_612_);
v___x_614_ = v_reuseFailAlloc_616_;
goto v_reusejp_613_;
}
v_reusejp_613_:
{
lean_object* v___x_615_; 
v___x_615_ = l_Lean_throwError___at___00Lean_Compiler_LCNF_getType_spec__1___redArg(v___x_614_, v_a_588_, v_a_589_, v_a_590_, v_a_591_);
return v___x_615_;
}
}
}
v___jp_617_:
{
lean_object* v___x_619_; 
v___x_619_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0___redArg(v___y_618_, v_fvarId_587_);
lean_dec_ref(v___y_618_);
if (lean_obj_tag(v___x_619_) == 1)
{
lean_object* v_val_620_; lean_object* v___x_622_; uint8_t v_isShared_623_; uint8_t v_isSharedCheck_628_; 
lean_del_object(v___x_601_);
lean_dec(v_a_599_);
lean_del_object(v___x_596_);
lean_dec_ref(v_lctx_594_);
lean_dec(v_fvarId_587_);
v_val_620_ = lean_ctor_get(v___x_619_, 0);
v_isSharedCheck_628_ = !lean_is_exclusive(v___x_619_);
if (v_isSharedCheck_628_ == 0)
{
v___x_622_ = v___x_619_;
v_isShared_623_ = v_isSharedCheck_628_;
goto v_resetjp_621_;
}
else
{
lean_inc(v_val_620_);
lean_dec(v___x_619_);
v___x_622_ = lean_box(0);
v_isShared_623_ = v_isSharedCheck_628_;
goto v_resetjp_621_;
}
v_resetjp_621_:
{
lean_object* v_binderName_624_; lean_object* v___x_626_; 
v_binderName_624_ = lean_ctor_get(v_val_620_, 1);
lean_inc(v_binderName_624_);
lean_dec(v_val_620_);
if (v_isShared_623_ == 0)
{
lean_ctor_set_tag(v___x_622_, 0);
lean_ctor_set(v___x_622_, 0, v_binderName_624_);
v___x_626_ = v___x_622_;
goto v_reusejp_625_;
}
else
{
lean_object* v_reuseFailAlloc_627_; 
v_reuseFailAlloc_627_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_627_, 0, v_binderName_624_);
v___x_626_ = v_reuseFailAlloc_627_;
goto v_reusejp_625_;
}
v_reusejp_625_:
{
return v___x_626_;
}
}
}
else
{
uint8_t v___x_629_; 
lean_dec(v___x_619_);
v___x_629_ = lean_unbox(v_a_599_);
lean_dec(v_a_599_);
if (v___x_629_ == 0)
{
lean_object* v_funDeclsPure_630_; 
v_funDeclsPure_630_ = lean_ctor_get(v_lctx_594_, 4);
lean_inc_ref(v_funDeclsPure_630_);
lean_dec_ref(v_lctx_594_);
v___y_604_ = v_funDeclsPure_630_;
goto v___jp_603_;
}
else
{
lean_object* v_funDeclsImpure_631_; 
v_funDeclsImpure_631_ = lean_ctor_get(v_lctx_594_, 5);
lean_inc_ref(v_funDeclsImpure_631_);
lean_dec_ref(v_lctx_594_);
v___y_604_ = v_funDeclsImpure_631_;
goto v___jp_603_;
}
}
}
v___jp_632_:
{
lean_object* v___x_634_; 
v___x_634_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0___redArg(v___y_633_, v_fvarId_587_);
lean_dec_ref(v___y_633_);
if (lean_obj_tag(v___x_634_) == 1)
{
lean_object* v_val_635_; lean_object* v___x_637_; uint8_t v_isShared_638_; uint8_t v_isSharedCheck_643_; 
lean_del_object(v___x_601_);
lean_dec(v_a_599_);
lean_del_object(v___x_596_);
lean_dec_ref(v_lctx_594_);
lean_dec(v_fvarId_587_);
v_val_635_ = lean_ctor_get(v___x_634_, 0);
v_isSharedCheck_643_ = !lean_is_exclusive(v___x_634_);
if (v_isSharedCheck_643_ == 0)
{
v___x_637_ = v___x_634_;
v_isShared_638_ = v_isSharedCheck_643_;
goto v_resetjp_636_;
}
else
{
lean_inc(v_val_635_);
lean_dec(v___x_634_);
v___x_637_ = lean_box(0);
v_isShared_638_ = v_isSharedCheck_643_;
goto v_resetjp_636_;
}
v_resetjp_636_:
{
lean_object* v_binderName_639_; lean_object* v___x_641_; 
v_binderName_639_ = lean_ctor_get(v_val_635_, 1);
lean_inc(v_binderName_639_);
lean_dec(v_val_635_);
if (v_isShared_638_ == 0)
{
lean_ctor_set_tag(v___x_637_, 0);
lean_ctor_set(v___x_637_, 0, v_binderName_639_);
v___x_641_ = v___x_637_;
goto v_reusejp_640_;
}
else
{
lean_object* v_reuseFailAlloc_642_; 
v_reuseFailAlloc_642_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_642_, 0, v_binderName_639_);
v___x_641_ = v_reuseFailAlloc_642_;
goto v_reusejp_640_;
}
v_reusejp_640_:
{
return v___x_641_;
}
}
}
else
{
uint8_t v___x_644_; 
lean_dec(v___x_634_);
v___x_644_ = lean_unbox(v_a_599_);
if (v___x_644_ == 0)
{
lean_object* v_paramsPure_645_; 
v_paramsPure_645_ = lean_ctor_get(v_lctx_594_, 0);
lean_inc_ref(v_paramsPure_645_);
v___y_618_ = v_paramsPure_645_;
goto v___jp_617_;
}
else
{
lean_object* v_paramsImpure_646_; 
v_paramsImpure_646_ = lean_ctor_get(v_lctx_594_, 1);
lean_inc_ref(v_paramsImpure_646_);
v___y_618_ = v_paramsImpure_646_;
goto v___jp_617_;
}
}
}
}
}
else
{
lean_object* v_a_651_; lean_object* v___x_653_; uint8_t v_isShared_654_; uint8_t v_isSharedCheck_658_; 
lean_del_object(v___x_596_);
lean_dec_ref(v_lctx_594_);
lean_dec(v_fvarId_587_);
v_a_651_ = lean_ctor_get(v___x_598_, 0);
v_isSharedCheck_658_ = !lean_is_exclusive(v___x_598_);
if (v_isSharedCheck_658_ == 0)
{
v___x_653_ = v___x_598_;
v_isShared_654_ = v_isSharedCheck_658_;
goto v_resetjp_652_;
}
else
{
lean_inc(v_a_651_);
lean_dec(v___x_598_);
v___x_653_ = lean_box(0);
v_isShared_654_ = v_isSharedCheck_658_;
goto v_resetjp_652_;
}
v_resetjp_652_:
{
lean_object* v___x_656_; 
if (v_isShared_654_ == 0)
{
v___x_656_ = v___x_653_;
goto v_reusejp_655_;
}
else
{
lean_object* v_reuseFailAlloc_657_; 
v_reuseFailAlloc_657_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_657_, 0, v_a_651_);
v___x_656_ = v_reuseFailAlloc_657_;
goto v_reusejp_655_;
}
v_reusejp_655_:
{
return v___x_656_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getBinderName___boxed(lean_object* v_fvarId_661_, lean_object* v_a_662_, lean_object* v_a_663_, lean_object* v_a_664_, lean_object* v_a_665_, lean_object* v_a_666_){
_start:
{
lean_object* v_res_667_; 
v_res_667_ = l_Lean_Compiler_LCNF_getBinderName(v_fvarId_661_, v_a_662_, v_a_663_, v_a_664_, v_a_665_);
lean_dec(v_a_665_);
lean_dec_ref(v_a_664_);
lean_dec(v_a_663_);
lean_dec_ref(v_a_662_);
return v_res_667_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findParam_x3f___redArg(uint8_t v_pu_668_, lean_object* v_fvarId_669_, lean_object* v_a_670_){
_start:
{
lean_object* v___x_672_; lean_object* v_lctx_673_; lean_object* v___y_675_; 
v___x_672_ = lean_st_ref_get(v_a_670_);
v_lctx_673_ = lean_ctor_get(v___x_672_, 0);
lean_inc_ref(v_lctx_673_);
lean_dec(v___x_672_);
if (v_pu_668_ == 0)
{
lean_object* v_paramsPure_678_; 
v_paramsPure_678_ = lean_ctor_get(v_lctx_673_, 0);
lean_inc_ref(v_paramsPure_678_);
lean_dec_ref(v_lctx_673_);
v___y_675_ = v_paramsPure_678_;
goto v___jp_674_;
}
else
{
lean_object* v_paramsImpure_679_; 
v_paramsImpure_679_ = lean_ctor_get(v_lctx_673_, 1);
lean_inc_ref(v_paramsImpure_679_);
lean_dec_ref(v_lctx_673_);
v___y_675_ = v_paramsImpure_679_;
goto v___jp_674_;
}
v___jp_674_:
{
lean_object* v___x_676_; lean_object* v___x_677_; 
v___x_676_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0___redArg(v___y_675_, v_fvarId_669_);
lean_dec_ref(v___y_675_);
v___x_677_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_677_, 0, v___x_676_);
return v___x_677_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findParam_x3f___redArg___boxed(lean_object* v_pu_680_, lean_object* v_fvarId_681_, lean_object* v_a_682_, lean_object* v_a_683_){
_start:
{
uint8_t v_pu_boxed_684_; lean_object* v_res_685_; 
v_pu_boxed_684_ = lean_unbox(v_pu_680_);
v_res_685_ = l_Lean_Compiler_LCNF_findParam_x3f___redArg(v_pu_boxed_684_, v_fvarId_681_, v_a_682_);
lean_dec(v_a_682_);
lean_dec(v_fvarId_681_);
return v_res_685_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findParam_x3f(uint8_t v_pu_686_, lean_object* v_fvarId_687_, lean_object* v_a_688_, lean_object* v_a_689_, lean_object* v_a_690_, lean_object* v_a_691_){
_start:
{
lean_object* v___x_693_; 
v___x_693_ = l_Lean_Compiler_LCNF_findParam_x3f___redArg(v_pu_686_, v_fvarId_687_, v_a_689_);
return v___x_693_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findParam_x3f___boxed(lean_object* v_pu_694_, lean_object* v_fvarId_695_, lean_object* v_a_696_, lean_object* v_a_697_, lean_object* v_a_698_, lean_object* v_a_699_, lean_object* v_a_700_){
_start:
{
uint8_t v_pu_boxed_701_; lean_object* v_res_702_; 
v_pu_boxed_701_ = lean_unbox(v_pu_694_);
v_res_702_ = l_Lean_Compiler_LCNF_findParam_x3f(v_pu_boxed_701_, v_fvarId_695_, v_a_696_, v_a_697_, v_a_698_, v_a_699_);
lean_dec(v_a_699_);
lean_dec_ref(v_a_698_);
lean_dec(v_a_697_);
lean_dec_ref(v_a_696_);
lean_dec(v_fvarId_695_);
return v_res_702_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findLetDecl_x3f___redArg(uint8_t v_pu_703_, lean_object* v_fvarId_704_, lean_object* v_a_705_){
_start:
{
lean_object* v___x_707_; lean_object* v_lctx_708_; lean_object* v___y_710_; 
v___x_707_ = lean_st_ref_get(v_a_705_);
v_lctx_708_ = lean_ctor_get(v___x_707_, 0);
lean_inc_ref(v_lctx_708_);
lean_dec(v___x_707_);
if (v_pu_703_ == 0)
{
lean_object* v_letDeclsPure_713_; 
v_letDeclsPure_713_ = lean_ctor_get(v_lctx_708_, 2);
lean_inc_ref(v_letDeclsPure_713_);
lean_dec_ref(v_lctx_708_);
v___y_710_ = v_letDeclsPure_713_;
goto v___jp_709_;
}
else
{
lean_object* v_letDeclsImpure_714_; 
v_letDeclsImpure_714_ = lean_ctor_get(v_lctx_708_, 3);
lean_inc_ref(v_letDeclsImpure_714_);
lean_dec_ref(v_lctx_708_);
v___y_710_ = v_letDeclsImpure_714_;
goto v___jp_709_;
}
v___jp_709_:
{
lean_object* v___x_711_; lean_object* v___x_712_; 
v___x_711_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0___redArg(v___y_710_, v_fvarId_704_);
lean_dec_ref(v___y_710_);
v___x_712_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_712_, 0, v___x_711_);
return v___x_712_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findLetDecl_x3f___redArg___boxed(lean_object* v_pu_715_, lean_object* v_fvarId_716_, lean_object* v_a_717_, lean_object* v_a_718_){
_start:
{
uint8_t v_pu_boxed_719_; lean_object* v_res_720_; 
v_pu_boxed_719_ = lean_unbox(v_pu_715_);
v_res_720_ = l_Lean_Compiler_LCNF_findLetDecl_x3f___redArg(v_pu_boxed_719_, v_fvarId_716_, v_a_717_);
lean_dec(v_a_717_);
lean_dec(v_fvarId_716_);
return v_res_720_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findLetDecl_x3f(uint8_t v_pu_721_, lean_object* v_fvarId_722_, lean_object* v_a_723_, lean_object* v_a_724_, lean_object* v_a_725_, lean_object* v_a_726_){
_start:
{
lean_object* v___x_728_; 
v___x_728_ = l_Lean_Compiler_LCNF_findLetDecl_x3f___redArg(v_pu_721_, v_fvarId_722_, v_a_724_);
return v___x_728_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findLetDecl_x3f___boxed(lean_object* v_pu_729_, lean_object* v_fvarId_730_, lean_object* v_a_731_, lean_object* v_a_732_, lean_object* v_a_733_, lean_object* v_a_734_, lean_object* v_a_735_){
_start:
{
uint8_t v_pu_boxed_736_; lean_object* v_res_737_; 
v_pu_boxed_736_ = lean_unbox(v_pu_729_);
v_res_737_ = l_Lean_Compiler_LCNF_findLetDecl_x3f(v_pu_boxed_736_, v_fvarId_730_, v_a_731_, v_a_732_, v_a_733_, v_a_734_);
lean_dec(v_a_734_);
lean_dec_ref(v_a_733_);
lean_dec(v_a_732_);
lean_dec_ref(v_a_731_);
lean_dec(v_fvarId_730_);
return v_res_737_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findFunDecl_x3f___redArg(uint8_t v_pu_738_, lean_object* v_fvarId_739_, lean_object* v_a_740_){
_start:
{
lean_object* v___x_742_; lean_object* v_lctx_743_; lean_object* v___y_745_; 
v___x_742_ = lean_st_ref_get(v_a_740_);
v_lctx_743_ = lean_ctor_get(v___x_742_, 0);
lean_inc_ref(v_lctx_743_);
lean_dec(v___x_742_);
if (v_pu_738_ == 0)
{
lean_object* v_funDeclsPure_748_; 
v_funDeclsPure_748_ = lean_ctor_get(v_lctx_743_, 4);
lean_inc_ref(v_funDeclsPure_748_);
lean_dec_ref(v_lctx_743_);
v___y_745_ = v_funDeclsPure_748_;
goto v___jp_744_;
}
else
{
lean_object* v_funDeclsImpure_749_; 
v_funDeclsImpure_749_ = lean_ctor_get(v_lctx_743_, 5);
lean_inc_ref(v_funDeclsImpure_749_);
lean_dec_ref(v_lctx_743_);
v___y_745_ = v_funDeclsImpure_749_;
goto v___jp_744_;
}
v___jp_744_:
{
lean_object* v___x_746_; lean_object* v___x_747_; 
v___x_746_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0___redArg(v___y_745_, v_fvarId_739_);
lean_dec_ref(v___y_745_);
v___x_747_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_747_, 0, v___x_746_);
return v___x_747_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findFunDecl_x3f___redArg___boxed(lean_object* v_pu_750_, lean_object* v_fvarId_751_, lean_object* v_a_752_, lean_object* v_a_753_){
_start:
{
uint8_t v_pu_boxed_754_; lean_object* v_res_755_; 
v_pu_boxed_754_ = lean_unbox(v_pu_750_);
v_res_755_ = l_Lean_Compiler_LCNF_findFunDecl_x3f___redArg(v_pu_boxed_754_, v_fvarId_751_, v_a_752_);
lean_dec(v_a_752_);
lean_dec(v_fvarId_751_);
return v_res_755_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findFunDecl_x3f(uint8_t v_pu_756_, lean_object* v_fvarId_757_, lean_object* v_a_758_, lean_object* v_a_759_, lean_object* v_a_760_, lean_object* v_a_761_){
_start:
{
lean_object* v___x_763_; 
v___x_763_ = l_Lean_Compiler_LCNF_findFunDecl_x3f___redArg(v_pu_756_, v_fvarId_757_, v_a_759_);
return v___x_763_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findFunDecl_x3f___boxed(lean_object* v_pu_764_, lean_object* v_fvarId_765_, lean_object* v_a_766_, lean_object* v_a_767_, lean_object* v_a_768_, lean_object* v_a_769_, lean_object* v_a_770_){
_start:
{
uint8_t v_pu_boxed_771_; lean_object* v_res_772_; 
v_pu_boxed_771_ = lean_unbox(v_pu_764_);
v_res_772_ = l_Lean_Compiler_LCNF_findFunDecl_x3f(v_pu_boxed_771_, v_fvarId_765_, v_a_766_, v_a_767_, v_a_768_, v_a_769_);
lean_dec(v_a_769_);
lean_dec_ref(v_a_768_);
lean_dec(v_a_767_);
lean_dec_ref(v_a_766_);
lean_dec(v_fvarId_765_);
return v_res_772_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(uint8_t v_pu_773_, lean_object* v_fvarId_774_, lean_object* v_a_775_){
_start:
{
lean_object* v___x_777_; lean_object* v_a_778_; lean_object* v___x_780_; uint8_t v_isShared_781_; uint8_t v_isSharedCheck_798_; 
v___x_777_ = l_Lean_Compiler_LCNF_findLetDecl_x3f___redArg(v_pu_773_, v_fvarId_774_, v_a_775_);
v_a_778_ = lean_ctor_get(v___x_777_, 0);
v_isSharedCheck_798_ = !lean_is_exclusive(v___x_777_);
if (v_isSharedCheck_798_ == 0)
{
v___x_780_ = v___x_777_;
v_isShared_781_ = v_isSharedCheck_798_;
goto v_resetjp_779_;
}
else
{
lean_inc(v_a_778_);
lean_dec(v___x_777_);
v___x_780_ = lean_box(0);
v_isShared_781_ = v_isSharedCheck_798_;
goto v_resetjp_779_;
}
v_resetjp_779_:
{
if (lean_obj_tag(v_a_778_) == 1)
{
lean_object* v_val_782_; lean_object* v___x_784_; uint8_t v_isShared_785_; uint8_t v_isSharedCheck_793_; 
v_val_782_ = lean_ctor_get(v_a_778_, 0);
v_isSharedCheck_793_ = !lean_is_exclusive(v_a_778_);
if (v_isSharedCheck_793_ == 0)
{
v___x_784_ = v_a_778_;
v_isShared_785_ = v_isSharedCheck_793_;
goto v_resetjp_783_;
}
else
{
lean_inc(v_val_782_);
lean_dec(v_a_778_);
v___x_784_ = lean_box(0);
v_isShared_785_ = v_isSharedCheck_793_;
goto v_resetjp_783_;
}
v_resetjp_783_:
{
lean_object* v_value_786_; lean_object* v___x_788_; 
v_value_786_ = lean_ctor_get(v_val_782_, 3);
lean_inc(v_value_786_);
lean_dec(v_val_782_);
if (v_isShared_785_ == 0)
{
lean_ctor_set(v___x_784_, 0, v_value_786_);
v___x_788_ = v___x_784_;
goto v_reusejp_787_;
}
else
{
lean_object* v_reuseFailAlloc_792_; 
v_reuseFailAlloc_792_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_792_, 0, v_value_786_);
v___x_788_ = v_reuseFailAlloc_792_;
goto v_reusejp_787_;
}
v_reusejp_787_:
{
lean_object* v___x_790_; 
if (v_isShared_781_ == 0)
{
lean_ctor_set(v___x_780_, 0, v___x_788_);
v___x_790_ = v___x_780_;
goto v_reusejp_789_;
}
else
{
lean_object* v_reuseFailAlloc_791_; 
v_reuseFailAlloc_791_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_791_, 0, v___x_788_);
v___x_790_ = v_reuseFailAlloc_791_;
goto v_reusejp_789_;
}
v_reusejp_789_:
{
return v___x_790_;
}
}
}
}
else
{
lean_object* v___x_794_; lean_object* v___x_796_; 
lean_dec(v_a_778_);
v___x_794_ = lean_box(0);
if (v_isShared_781_ == 0)
{
lean_ctor_set(v___x_780_, 0, v___x_794_);
v___x_796_ = v___x_780_;
goto v_reusejp_795_;
}
else
{
lean_object* v_reuseFailAlloc_797_; 
v_reuseFailAlloc_797_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_797_, 0, v___x_794_);
v___x_796_ = v_reuseFailAlloc_797_;
goto v_reusejp_795_;
}
v_reusejp_795_:
{
return v___x_796_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findLetValue_x3f___redArg___boxed(lean_object* v_pu_799_, lean_object* v_fvarId_800_, lean_object* v_a_801_, lean_object* v_a_802_){
_start:
{
uint8_t v_pu_boxed_803_; lean_object* v_res_804_; 
v_pu_boxed_803_ = lean_unbox(v_pu_799_);
v_res_804_ = l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(v_pu_boxed_803_, v_fvarId_800_, v_a_801_);
lean_dec(v_a_801_);
lean_dec(v_fvarId_800_);
return v_res_804_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findLetValue_x3f(uint8_t v_pu_805_, lean_object* v_fvarId_806_, lean_object* v_a_807_, lean_object* v_a_808_, lean_object* v_a_809_, lean_object* v_a_810_){
_start:
{
lean_object* v___x_812_; 
v___x_812_ = l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(v_pu_805_, v_fvarId_806_, v_a_808_);
return v___x_812_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_findLetValue_x3f___boxed(lean_object* v_pu_813_, lean_object* v_fvarId_814_, lean_object* v_a_815_, lean_object* v_a_816_, lean_object* v_a_817_, lean_object* v_a_818_, lean_object* v_a_819_){
_start:
{
uint8_t v_pu_boxed_820_; lean_object* v_res_821_; 
v_pu_boxed_820_ = lean_unbox(v_pu_813_);
v_res_821_ = l_Lean_Compiler_LCNF_findLetValue_x3f(v_pu_boxed_820_, v_fvarId_814_, v_a_815_, v_a_816_, v_a_817_, v_a_818_);
lean_dec(v_a_818_);
lean_dec_ref(v_a_817_);
lean_dec(v_a_816_);
lean_dec_ref(v_a_815_);
lean_dec(v_fvarId_814_);
return v_res_821_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_isConstructorApp___redArg(lean_object* v_fvarId_822_, lean_object* v_a_823_, lean_object* v_a_824_){
_start:
{
uint8_t v___x_830_; lean_object* v___x_831_; 
v___x_830_ = 0;
v___x_831_ = l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(v___x_830_, v_fvarId_822_, v_a_823_);
if (lean_obj_tag(v___x_831_) == 0)
{
lean_object* v_a_832_; lean_object* v___x_834_; uint8_t v_isShared_835_; uint8_t v_isSharedCheck_859_; 
v_a_832_ = lean_ctor_get(v___x_831_, 0);
v_isSharedCheck_859_ = !lean_is_exclusive(v___x_831_);
if (v_isSharedCheck_859_ == 0)
{
v___x_834_ = v___x_831_;
v_isShared_835_ = v_isSharedCheck_859_;
goto v_resetjp_833_;
}
else
{
lean_inc(v_a_832_);
lean_dec(v___x_831_);
v___x_834_ = lean_box(0);
v_isShared_835_ = v_isSharedCheck_859_;
goto v_resetjp_833_;
}
v_resetjp_833_:
{
if (lean_obj_tag(v_a_832_) == 1)
{
lean_object* v_val_836_; 
v_val_836_ = lean_ctor_get(v_a_832_, 0);
lean_inc(v_val_836_);
lean_dec_ref_known(v_a_832_, 1);
if (lean_obj_tag(v_val_836_) == 3)
{
lean_object* v_declName_837_; lean_object* v___x_838_; lean_object* v_env_839_; uint8_t v___x_846_; lean_object* v___x_847_; 
v_declName_837_ = lean_ctor_get(v_val_836_, 0);
lean_inc(v_declName_837_);
lean_dec_ref_known(v_val_836_, 3);
v___x_838_ = lean_st_ref_get(v_a_824_);
v_env_839_ = lean_ctor_get(v___x_838_, 0);
lean_inc_ref(v_env_839_);
lean_dec(v___x_838_);
v___x_846_ = 0;
v___x_847_ = l_Lean_Environment_find_x3f(v_env_839_, v_declName_837_, v___x_846_);
if (lean_obj_tag(v___x_847_) == 1)
{
lean_object* v_val_848_; 
v_val_848_ = lean_ctor_get(v___x_847_, 0);
lean_inc(v_val_848_);
lean_dec_ref_known(v___x_847_, 1);
if (lean_obj_tag(v_val_848_) == 6)
{
lean_object* v___x_850_; uint8_t v_isShared_851_; uint8_t v_isSharedCheck_857_; 
lean_del_object(v___x_834_);
v_isSharedCheck_857_ = !lean_is_exclusive(v_val_848_);
if (v_isSharedCheck_857_ == 0)
{
lean_object* v_unused_858_; 
v_unused_858_ = lean_ctor_get(v_val_848_, 0);
lean_dec(v_unused_858_);
v___x_850_ = v_val_848_;
v_isShared_851_ = v_isSharedCheck_857_;
goto v_resetjp_849_;
}
else
{
lean_dec(v_val_848_);
v___x_850_ = lean_box(0);
v_isShared_851_ = v_isSharedCheck_857_;
goto v_resetjp_849_;
}
v_resetjp_849_:
{
uint8_t v___x_852_; lean_object* v___x_853_; lean_object* v___x_855_; 
v___x_852_ = 1;
v___x_853_ = lean_box(v___x_852_);
if (v_isShared_851_ == 0)
{
lean_ctor_set_tag(v___x_850_, 0);
lean_ctor_set(v___x_850_, 0, v___x_853_);
v___x_855_ = v___x_850_;
goto v_reusejp_854_;
}
else
{
lean_object* v_reuseFailAlloc_856_; 
v_reuseFailAlloc_856_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_856_, 0, v___x_853_);
v___x_855_ = v_reuseFailAlloc_856_;
goto v_reusejp_854_;
}
v_reusejp_854_:
{
return v___x_855_;
}
}
}
else
{
lean_dec(v_val_848_);
goto v___jp_840_;
}
}
else
{
lean_dec(v___x_847_);
goto v___jp_840_;
}
v___jp_840_:
{
uint8_t v___x_841_; lean_object* v___x_842_; lean_object* v___x_844_; 
v___x_841_ = 0;
v___x_842_ = lean_box(v___x_841_);
if (v_isShared_835_ == 0)
{
lean_ctor_set(v___x_834_, 0, v___x_842_);
v___x_844_ = v___x_834_;
goto v_reusejp_843_;
}
else
{
lean_object* v_reuseFailAlloc_845_; 
v_reuseFailAlloc_845_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_845_, 0, v___x_842_);
v___x_844_ = v_reuseFailAlloc_845_;
goto v_reusejp_843_;
}
v_reusejp_843_:
{
return v___x_844_;
}
}
}
else
{
lean_dec(v_val_836_);
lean_del_object(v___x_834_);
goto v___jp_826_;
}
}
else
{
lean_del_object(v___x_834_);
lean_dec(v_a_832_);
goto v___jp_826_;
}
}
}
else
{
lean_object* v_a_860_; lean_object* v___x_862_; uint8_t v_isShared_863_; uint8_t v_isSharedCheck_867_; 
v_a_860_ = lean_ctor_get(v___x_831_, 0);
v_isSharedCheck_867_ = !lean_is_exclusive(v___x_831_);
if (v_isSharedCheck_867_ == 0)
{
v___x_862_ = v___x_831_;
v_isShared_863_ = v_isSharedCheck_867_;
goto v_resetjp_861_;
}
else
{
lean_inc(v_a_860_);
lean_dec(v___x_831_);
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
v___jp_826_:
{
uint8_t v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; 
v___x_827_ = 0;
v___x_828_ = lean_box(v___x_827_);
v___x_829_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_829_, 0, v___x_828_);
return v___x_829_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_isConstructorApp___redArg___boxed(lean_object* v_fvarId_868_, lean_object* v_a_869_, lean_object* v_a_870_, lean_object* v_a_871_){
_start:
{
lean_object* v_res_872_; 
v_res_872_ = l_Lean_Compiler_LCNF_isConstructorApp___redArg(v_fvarId_868_, v_a_869_, v_a_870_);
lean_dec(v_a_870_);
lean_dec(v_a_869_);
lean_dec(v_fvarId_868_);
return v_res_872_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_isConstructorApp(lean_object* v_fvarId_873_, lean_object* v_a_874_, lean_object* v_a_875_, lean_object* v_a_876_, lean_object* v_a_877_){
_start:
{
lean_object* v___x_879_; 
v___x_879_ = l_Lean_Compiler_LCNF_isConstructorApp___redArg(v_fvarId_873_, v_a_875_, v_a_877_);
return v___x_879_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_isConstructorApp___boxed(lean_object* v_fvarId_880_, lean_object* v_a_881_, lean_object* v_a_882_, lean_object* v_a_883_, lean_object* v_a_884_, lean_object* v_a_885_){
_start:
{
lean_object* v_res_886_; 
v_res_886_ = l_Lean_Compiler_LCNF_isConstructorApp(v_fvarId_880_, v_a_881_, v_a_882_, v_a_883_, v_a_884_);
lean_dec(v_a_884_);
lean_dec_ref(v_a_883_);
lean_dec(v_a_882_);
lean_dec_ref(v_a_881_);
lean_dec(v_fvarId_880_);
return v_res_886_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Arg_isConstructorApp___redArg(lean_object* v_arg_887_, lean_object* v_a_888_, lean_object* v_a_889_){
_start:
{
if (lean_obj_tag(v_arg_887_) == 1)
{
lean_object* v_fvarId_891_; lean_object* v___x_892_; 
v_fvarId_891_ = lean_ctor_get(v_arg_887_, 0);
v___x_892_ = l_Lean_Compiler_LCNF_isConstructorApp___redArg(v_fvarId_891_, v_a_888_, v_a_889_);
return v___x_892_;
}
else
{
uint8_t v___x_893_; lean_object* v___x_894_; lean_object* v___x_895_; 
v___x_893_ = 0;
v___x_894_ = lean_box(v___x_893_);
v___x_895_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_895_, 0, v___x_894_);
return v___x_895_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Arg_isConstructorApp___redArg___boxed(lean_object* v_arg_896_, lean_object* v_a_897_, lean_object* v_a_898_, lean_object* v_a_899_){
_start:
{
lean_object* v_res_900_; 
v_res_900_ = l_Lean_Compiler_LCNF_Arg_isConstructorApp___redArg(v_arg_896_, v_a_897_, v_a_898_);
lean_dec(v_a_898_);
lean_dec(v_a_897_);
lean_dec(v_arg_896_);
return v_res_900_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Arg_isConstructorApp(uint8_t v_pu_901_, lean_object* v_arg_902_, lean_object* v_a_903_, lean_object* v_a_904_, lean_object* v_a_905_, lean_object* v_a_906_){
_start:
{
lean_object* v___x_908_; 
v___x_908_ = l_Lean_Compiler_LCNF_Arg_isConstructorApp___redArg(v_arg_902_, v_a_904_, v_a_906_);
return v___x_908_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Arg_isConstructorApp___boxed(lean_object* v_pu_909_, lean_object* v_arg_910_, lean_object* v_a_911_, lean_object* v_a_912_, lean_object* v_a_913_, lean_object* v_a_914_, lean_object* v_a_915_){
_start:
{
uint8_t v_pu_boxed_916_; lean_object* v_res_917_; 
v_pu_boxed_916_ = lean_unbox(v_pu_909_);
v_res_917_ = l_Lean_Compiler_LCNF_Arg_isConstructorApp(v_pu_boxed_916_, v_arg_910_, v_a_911_, v_a_912_, v_a_913_, v_a_914_);
lean_dec(v_a_914_);
lean_dec_ref(v_a_913_);
lean_dec(v_a_912_);
lean_dec_ref(v_a_911_);
lean_dec(v_arg_910_);
return v_res_917_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_getParam___closed__1(void){
_start:
{
lean_object* v___x_919_; lean_object* v___x_920_; 
v___x_919_ = ((lean_object*)(l_Lean_Compiler_LCNF_getParam___closed__0));
v___x_920_ = l_Lean_stringToMessageData(v___x_919_);
return v___x_920_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getParam(uint8_t v_pu_921_, lean_object* v_fvarId_922_, lean_object* v_a_923_, lean_object* v_a_924_, lean_object* v_a_925_, lean_object* v_a_926_){
_start:
{
lean_object* v___x_928_; lean_object* v_a_929_; lean_object* v___x_931_; uint8_t v_isShared_932_; uint8_t v_isSharedCheck_941_; 
v___x_928_ = l_Lean_Compiler_LCNF_findParam_x3f___redArg(v_pu_921_, v_fvarId_922_, v_a_924_);
v_a_929_ = lean_ctor_get(v___x_928_, 0);
v_isSharedCheck_941_ = !lean_is_exclusive(v___x_928_);
if (v_isSharedCheck_941_ == 0)
{
v___x_931_ = v___x_928_;
v_isShared_932_ = v_isSharedCheck_941_;
goto v_resetjp_930_;
}
else
{
lean_inc(v_a_929_);
lean_dec(v___x_928_);
v___x_931_ = lean_box(0);
v_isShared_932_ = v_isSharedCheck_941_;
goto v_resetjp_930_;
}
v_resetjp_930_:
{
if (lean_obj_tag(v_a_929_) == 1)
{
lean_object* v_val_933_; lean_object* v___x_935_; 
lean_dec(v_fvarId_922_);
v_val_933_ = lean_ctor_get(v_a_929_, 0);
lean_inc(v_val_933_);
lean_dec_ref_known(v_a_929_, 1);
if (v_isShared_932_ == 0)
{
lean_ctor_set(v___x_931_, 0, v_val_933_);
v___x_935_ = v___x_931_;
goto v_reusejp_934_;
}
else
{
lean_object* v_reuseFailAlloc_936_; 
v_reuseFailAlloc_936_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_936_, 0, v_val_933_);
v___x_935_ = v_reuseFailAlloc_936_;
goto v_reusejp_934_;
}
v_reusejp_934_:
{
return v___x_935_;
}
}
else
{
lean_object* v___x_937_; lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; 
lean_del_object(v___x_931_);
lean_dec(v_a_929_);
v___x_937_ = lean_obj_once(&l_Lean_Compiler_LCNF_getParam___closed__1, &l_Lean_Compiler_LCNF_getParam___closed__1_once, _init_l_Lean_Compiler_LCNF_getParam___closed__1);
v___x_938_ = l_Lean_MessageData_ofName(v_fvarId_922_);
v___x_939_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_939_, 0, v___x_937_);
lean_ctor_set(v___x_939_, 1, v___x_938_);
v___x_940_ = l_Lean_throwError___at___00Lean_Compiler_LCNF_getType_spec__1___redArg(v___x_939_, v_a_923_, v_a_924_, v_a_925_, v_a_926_);
return v___x_940_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getParam___boxed(lean_object* v_pu_942_, lean_object* v_fvarId_943_, lean_object* v_a_944_, lean_object* v_a_945_, lean_object* v_a_946_, lean_object* v_a_947_, lean_object* v_a_948_){
_start:
{
uint8_t v_pu_boxed_949_; lean_object* v_res_950_; 
v_pu_boxed_949_ = lean_unbox(v_pu_942_);
v_res_950_ = l_Lean_Compiler_LCNF_getParam(v_pu_boxed_949_, v_fvarId_943_, v_a_944_, v_a_945_, v_a_946_, v_a_947_);
lean_dec(v_a_947_);
lean_dec_ref(v_a_946_);
lean_dec(v_a_945_);
lean_dec_ref(v_a_944_);
return v_res_950_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_getLetDecl___closed__1(void){
_start:
{
lean_object* v___x_952_; lean_object* v___x_953_; 
v___x_952_ = ((lean_object*)(l_Lean_Compiler_LCNF_getLetDecl___closed__0));
v___x_953_ = l_Lean_stringToMessageData(v___x_952_);
return v___x_953_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getLetDecl(uint8_t v_pu_954_, lean_object* v_fvarId_955_, lean_object* v_a_956_, lean_object* v_a_957_, lean_object* v_a_958_, lean_object* v_a_959_){
_start:
{
lean_object* v___x_961_; lean_object* v_a_962_; lean_object* v___x_964_; uint8_t v_isShared_965_; uint8_t v_isSharedCheck_974_; 
v___x_961_ = l_Lean_Compiler_LCNF_findLetDecl_x3f___redArg(v_pu_954_, v_fvarId_955_, v_a_957_);
v_a_962_ = lean_ctor_get(v___x_961_, 0);
v_isSharedCheck_974_ = !lean_is_exclusive(v___x_961_);
if (v_isSharedCheck_974_ == 0)
{
v___x_964_ = v___x_961_;
v_isShared_965_ = v_isSharedCheck_974_;
goto v_resetjp_963_;
}
else
{
lean_inc(v_a_962_);
lean_dec(v___x_961_);
v___x_964_ = lean_box(0);
v_isShared_965_ = v_isSharedCheck_974_;
goto v_resetjp_963_;
}
v_resetjp_963_:
{
if (lean_obj_tag(v_a_962_) == 1)
{
lean_object* v_val_966_; lean_object* v___x_968_; 
lean_dec(v_fvarId_955_);
v_val_966_ = lean_ctor_get(v_a_962_, 0);
lean_inc(v_val_966_);
lean_dec_ref_known(v_a_962_, 1);
if (v_isShared_965_ == 0)
{
lean_ctor_set(v___x_964_, 0, v_val_966_);
v___x_968_ = v___x_964_;
goto v_reusejp_967_;
}
else
{
lean_object* v_reuseFailAlloc_969_; 
v_reuseFailAlloc_969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_969_, 0, v_val_966_);
v___x_968_ = v_reuseFailAlloc_969_;
goto v_reusejp_967_;
}
v_reusejp_967_:
{
return v___x_968_;
}
}
else
{
lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; 
lean_del_object(v___x_964_);
lean_dec(v_a_962_);
v___x_970_ = lean_obj_once(&l_Lean_Compiler_LCNF_getLetDecl___closed__1, &l_Lean_Compiler_LCNF_getLetDecl___closed__1_once, _init_l_Lean_Compiler_LCNF_getLetDecl___closed__1);
v___x_971_ = l_Lean_MessageData_ofName(v_fvarId_955_);
v___x_972_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_972_, 0, v___x_970_);
lean_ctor_set(v___x_972_, 1, v___x_971_);
v___x_973_ = l_Lean_throwError___at___00Lean_Compiler_LCNF_getType_spec__1___redArg(v___x_972_, v_a_956_, v_a_957_, v_a_958_, v_a_959_);
return v___x_973_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getLetDecl___boxed(lean_object* v_pu_975_, lean_object* v_fvarId_976_, lean_object* v_a_977_, lean_object* v_a_978_, lean_object* v_a_979_, lean_object* v_a_980_, lean_object* v_a_981_){
_start:
{
uint8_t v_pu_boxed_982_; lean_object* v_res_983_; 
v_pu_boxed_982_ = lean_unbox(v_pu_975_);
v_res_983_ = l_Lean_Compiler_LCNF_getLetDecl(v_pu_boxed_982_, v_fvarId_976_, v_a_977_, v_a_978_, v_a_979_, v_a_980_);
lean_dec(v_a_980_);
lean_dec_ref(v_a_979_);
lean_dec(v_a_978_);
lean_dec_ref(v_a_977_);
return v_res_983_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_getFunDecl___closed__1(void){
_start:
{
lean_object* v___x_985_; lean_object* v___x_986_; 
v___x_985_ = ((lean_object*)(l_Lean_Compiler_LCNF_getFunDecl___closed__0));
v___x_986_ = l_Lean_stringToMessageData(v___x_985_);
return v___x_986_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getFunDecl(uint8_t v_pu_987_, lean_object* v_fvarId_988_, lean_object* v_a_989_, lean_object* v_a_990_, lean_object* v_a_991_, lean_object* v_a_992_){
_start:
{
lean_object* v___x_994_; lean_object* v_a_995_; lean_object* v___x_997_; uint8_t v_isShared_998_; uint8_t v_isSharedCheck_1007_; 
v___x_994_ = l_Lean_Compiler_LCNF_findFunDecl_x3f___redArg(v_pu_987_, v_fvarId_988_, v_a_990_);
v_a_995_ = lean_ctor_get(v___x_994_, 0);
v_isSharedCheck_1007_ = !lean_is_exclusive(v___x_994_);
if (v_isSharedCheck_1007_ == 0)
{
v___x_997_ = v___x_994_;
v_isShared_998_ = v_isSharedCheck_1007_;
goto v_resetjp_996_;
}
else
{
lean_inc(v_a_995_);
lean_dec(v___x_994_);
v___x_997_ = lean_box(0);
v_isShared_998_ = v_isSharedCheck_1007_;
goto v_resetjp_996_;
}
v_resetjp_996_:
{
if (lean_obj_tag(v_a_995_) == 1)
{
lean_object* v_val_999_; lean_object* v___x_1001_; 
lean_dec(v_fvarId_988_);
v_val_999_ = lean_ctor_get(v_a_995_, 0);
lean_inc(v_val_999_);
lean_dec_ref_known(v_a_995_, 1);
if (v_isShared_998_ == 0)
{
lean_ctor_set(v___x_997_, 0, v_val_999_);
v___x_1001_ = v___x_997_;
goto v_reusejp_1000_;
}
else
{
lean_object* v_reuseFailAlloc_1002_; 
v_reuseFailAlloc_1002_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1002_, 0, v_val_999_);
v___x_1001_ = v_reuseFailAlloc_1002_;
goto v_reusejp_1000_;
}
v_reusejp_1000_:
{
return v___x_1001_;
}
}
else
{
lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; 
lean_del_object(v___x_997_);
lean_dec(v_a_995_);
v___x_1003_ = lean_obj_once(&l_Lean_Compiler_LCNF_getFunDecl___closed__1, &l_Lean_Compiler_LCNF_getFunDecl___closed__1_once, _init_l_Lean_Compiler_LCNF_getFunDecl___closed__1);
v___x_1004_ = l_Lean_MessageData_ofName(v_fvarId_988_);
v___x_1005_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1005_, 0, v___x_1003_);
lean_ctor_set(v___x_1005_, 1, v___x_1004_);
v___x_1006_ = l_Lean_throwError___at___00Lean_Compiler_LCNF_getType_spec__1___redArg(v___x_1005_, v_a_989_, v_a_990_, v_a_991_, v_a_992_);
return v___x_1006_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getFunDecl___boxed(lean_object* v_pu_1008_, lean_object* v_fvarId_1009_, lean_object* v_a_1010_, lean_object* v_a_1011_, lean_object* v_a_1012_, lean_object* v_a_1013_, lean_object* v_a_1014_){
_start:
{
uint8_t v_pu_boxed_1015_; lean_object* v_res_1016_; 
v_pu_boxed_1015_ = lean_unbox(v_pu_1008_);
v_res_1016_ = l_Lean_Compiler_LCNF_getFunDecl(v_pu_boxed_1015_, v_fvarId_1009_, v_a_1010_, v_a_1011_, v_a_1012_, v_a_1013_);
lean_dec(v_a_1013_);
lean_dec_ref(v_a_1012_);
lean_dec(v_a_1011_);
lean_dec_ref(v_a_1010_);
return v_res_1016_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_modifyLCtx___redArg(lean_object* v_f_1017_, lean_object* v_a_1018_){
_start:
{
lean_object* v___x_1020_; lean_object* v_lctx_1021_; lean_object* v_nextIdx_1022_; lean_object* v___x_1024_; uint8_t v_isShared_1025_; uint8_t v_isSharedCheck_1033_; 
v___x_1020_ = lean_st_ref_take(v_a_1018_);
v_lctx_1021_ = lean_ctor_get(v___x_1020_, 0);
v_nextIdx_1022_ = lean_ctor_get(v___x_1020_, 1);
v_isSharedCheck_1033_ = !lean_is_exclusive(v___x_1020_);
if (v_isSharedCheck_1033_ == 0)
{
v___x_1024_ = v___x_1020_;
v_isShared_1025_ = v_isSharedCheck_1033_;
goto v_resetjp_1023_;
}
else
{
lean_inc(v_nextIdx_1022_);
lean_inc(v_lctx_1021_);
lean_dec(v___x_1020_);
v___x_1024_ = lean_box(0);
v_isShared_1025_ = v_isSharedCheck_1033_;
goto v_resetjp_1023_;
}
v_resetjp_1023_:
{
lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1029_; 
v___x_1026_ = lean_box(0);
v___x_1027_ = lean_apply_1(v_f_1017_, v_lctx_1021_);
if (v_isShared_1025_ == 0)
{
lean_ctor_set(v___x_1024_, 0, v___x_1027_);
v___x_1029_ = v___x_1024_;
goto v_reusejp_1028_;
}
else
{
lean_object* v_reuseFailAlloc_1032_; 
v_reuseFailAlloc_1032_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1032_, 0, v___x_1027_);
lean_ctor_set(v_reuseFailAlloc_1032_, 1, v_nextIdx_1022_);
v___x_1029_ = v_reuseFailAlloc_1032_;
goto v_reusejp_1028_;
}
v_reusejp_1028_:
{
lean_object* v___x_1030_; lean_object* v___x_1031_; 
v___x_1030_ = lean_st_ref_put(v_a_1018_, v___x_1029_);
v___x_1031_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1031_, 0, v___x_1026_);
return v___x_1031_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_modifyLCtx___redArg___boxed(lean_object* v_f_1034_, lean_object* v_a_1035_, lean_object* v_a_1036_){
_start:
{
lean_object* v_res_1037_; 
v_res_1037_ = l_Lean_Compiler_LCNF_modifyLCtx___redArg(v_f_1034_, v_a_1035_);
lean_dec(v_a_1035_);
return v_res_1037_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_modifyLCtx(lean_object* v_f_1038_, lean_object* v_a_1039_, lean_object* v_a_1040_, lean_object* v_a_1041_, lean_object* v_a_1042_){
_start:
{
lean_object* v___x_1044_; lean_object* v_lctx_1045_; lean_object* v_nextIdx_1046_; lean_object* v___x_1048_; uint8_t v_isShared_1049_; uint8_t v_isSharedCheck_1057_; 
v___x_1044_ = lean_st_ref_take(v_a_1040_);
v_lctx_1045_ = lean_ctor_get(v___x_1044_, 0);
v_nextIdx_1046_ = lean_ctor_get(v___x_1044_, 1);
v_isSharedCheck_1057_ = !lean_is_exclusive(v___x_1044_);
if (v_isSharedCheck_1057_ == 0)
{
v___x_1048_ = v___x_1044_;
v_isShared_1049_ = v_isSharedCheck_1057_;
goto v_resetjp_1047_;
}
else
{
lean_inc(v_nextIdx_1046_);
lean_inc(v_lctx_1045_);
lean_dec(v___x_1044_);
v___x_1048_ = lean_box(0);
v_isShared_1049_ = v_isSharedCheck_1057_;
goto v_resetjp_1047_;
}
v_resetjp_1047_:
{
lean_object* v___x_1050_; lean_object* v___x_1051_; lean_object* v___x_1053_; 
v___x_1050_ = lean_box(0);
v___x_1051_ = lean_apply_1(v_f_1038_, v_lctx_1045_);
if (v_isShared_1049_ == 0)
{
lean_ctor_set(v___x_1048_, 0, v___x_1051_);
v___x_1053_ = v___x_1048_;
goto v_reusejp_1052_;
}
else
{
lean_object* v_reuseFailAlloc_1056_; 
v_reuseFailAlloc_1056_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1056_, 0, v___x_1051_);
lean_ctor_set(v_reuseFailAlloc_1056_, 1, v_nextIdx_1046_);
v___x_1053_ = v_reuseFailAlloc_1056_;
goto v_reusejp_1052_;
}
v_reusejp_1052_:
{
lean_object* v___x_1054_; lean_object* v___x_1055_; 
v___x_1054_ = lean_st_ref_put(v_a_1040_, v___x_1053_);
v___x_1055_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1055_, 0, v___x_1050_);
return v___x_1055_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_modifyLCtx___boxed(lean_object* v_f_1058_, lean_object* v_a_1059_, lean_object* v_a_1060_, lean_object* v_a_1061_, lean_object* v_a_1062_, lean_object* v_a_1063_){
_start:
{
lean_object* v_res_1064_; 
v_res_1064_ = l_Lean_Compiler_LCNF_modifyLCtx(v_f_1058_, v_a_1059_, v_a_1060_, v_a_1061_, v_a_1062_);
lean_dec(v_a_1062_);
lean_dec_ref(v_a_1061_);
lean_dec(v_a_1060_);
lean_dec_ref(v_a_1059_);
return v_res_1064_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseLetDecl___redArg(uint8_t v_pu_1065_, lean_object* v_decl_1066_, lean_object* v_a_1067_){
_start:
{
lean_object* v___x_1069_; lean_object* v_lctx_1070_; lean_object* v_nextIdx_1071_; lean_object* v___x_1073_; uint8_t v_isShared_1074_; uint8_t v_isSharedCheck_1082_; 
v___x_1069_ = lean_st_ref_take(v_a_1067_);
v_lctx_1070_ = lean_ctor_get(v___x_1069_, 0);
v_nextIdx_1071_ = lean_ctor_get(v___x_1069_, 1);
v_isSharedCheck_1082_ = !lean_is_exclusive(v___x_1069_);
if (v_isSharedCheck_1082_ == 0)
{
v___x_1073_ = v___x_1069_;
v_isShared_1074_ = v_isSharedCheck_1082_;
goto v_resetjp_1072_;
}
else
{
lean_inc(v_nextIdx_1071_);
lean_inc(v_lctx_1070_);
lean_dec(v___x_1069_);
v___x_1073_ = lean_box(0);
v_isShared_1074_ = v_isSharedCheck_1082_;
goto v_resetjp_1072_;
}
v_resetjp_1072_:
{
lean_object* v___x_1075_; lean_object* v___x_1076_; lean_object* v___x_1078_; 
v___x_1075_ = lean_box(0);
v___x_1076_ = l_Lean_Compiler_LCNF_LCtx_eraseLetDecl(v_pu_1065_, v_lctx_1070_, v_decl_1066_);
if (v_isShared_1074_ == 0)
{
lean_ctor_set(v___x_1073_, 0, v___x_1076_);
v___x_1078_ = v___x_1073_;
goto v_reusejp_1077_;
}
else
{
lean_object* v_reuseFailAlloc_1081_; 
v_reuseFailAlloc_1081_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1081_, 0, v___x_1076_);
lean_ctor_set(v_reuseFailAlloc_1081_, 1, v_nextIdx_1071_);
v___x_1078_ = v_reuseFailAlloc_1081_;
goto v_reusejp_1077_;
}
v_reusejp_1077_:
{
lean_object* v___x_1079_; lean_object* v___x_1080_; 
v___x_1079_ = lean_st_ref_put(v_a_1067_, v___x_1078_);
v___x_1080_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1080_, 0, v___x_1075_);
return v___x_1080_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseLetDecl___redArg___boxed(lean_object* v_pu_1083_, lean_object* v_decl_1084_, lean_object* v_a_1085_, lean_object* v_a_1086_){
_start:
{
uint8_t v_pu_boxed_1087_; lean_object* v_res_1088_; 
v_pu_boxed_1087_ = lean_unbox(v_pu_1083_);
v_res_1088_ = l_Lean_Compiler_LCNF_eraseLetDecl___redArg(v_pu_boxed_1087_, v_decl_1084_, v_a_1085_);
lean_dec(v_a_1085_);
lean_dec_ref(v_decl_1084_);
return v_res_1088_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseLetDecl(uint8_t v_pu_1089_, lean_object* v_decl_1090_, lean_object* v_a_1091_, lean_object* v_a_1092_, lean_object* v_a_1093_, lean_object* v_a_1094_){
_start:
{
lean_object* v___x_1096_; 
v___x_1096_ = l_Lean_Compiler_LCNF_eraseLetDecl___redArg(v_pu_1089_, v_decl_1090_, v_a_1092_);
return v___x_1096_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseLetDecl___boxed(lean_object* v_pu_1097_, lean_object* v_decl_1098_, lean_object* v_a_1099_, lean_object* v_a_1100_, lean_object* v_a_1101_, lean_object* v_a_1102_, lean_object* v_a_1103_){
_start:
{
uint8_t v_pu_boxed_1104_; lean_object* v_res_1105_; 
v_pu_boxed_1104_ = lean_unbox(v_pu_1097_);
v_res_1105_ = l_Lean_Compiler_LCNF_eraseLetDecl(v_pu_boxed_1104_, v_decl_1098_, v_a_1099_, v_a_1100_, v_a_1101_, v_a_1102_);
lean_dec(v_a_1102_);
lean_dec_ref(v_a_1101_);
lean_dec(v_a_1100_);
lean_dec_ref(v_a_1099_);
lean_dec_ref(v_decl_1098_);
return v_res_1105_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseFunDecl___redArg(uint8_t v_pu_1106_, lean_object* v_decl_1107_, uint8_t v_recursive_1108_, lean_object* v_a_1109_){
_start:
{
lean_object* v___x_1111_; lean_object* v_lctx_1112_; lean_object* v_nextIdx_1113_; lean_object* v___x_1115_; uint8_t v_isShared_1116_; uint8_t v_isSharedCheck_1130_; 
v___x_1111_ = lean_st_ref_take(v_a_1109_);
v_lctx_1112_ = lean_ctor_get(v___x_1111_, 0);
v_nextIdx_1113_ = lean_ctor_get(v___x_1111_, 1);
v_isSharedCheck_1130_ = !lean_is_exclusive(v___x_1111_);
if (v_isSharedCheck_1130_ == 0)
{
v___x_1115_ = v___x_1111_;
v_isShared_1116_ = v_isSharedCheck_1130_;
goto v_resetjp_1114_;
}
else
{
lean_inc(v_nextIdx_1113_);
lean_inc(v_lctx_1112_);
lean_dec(v___x_1111_);
v___x_1115_ = lean_box(0);
v_isShared_1116_ = v_isSharedCheck_1130_;
goto v_resetjp_1114_;
}
v_resetjp_1114_:
{
lean_object* v___f_1117_; lean_object* v___f_1118_; lean_object* v___f_1119_; lean_object* v___f_1120_; lean_object* v___f_1121_; lean_object* v___f_1122_; lean_object* v___x_1123_; lean_object* v___x_1124_; lean_object* v___x_1126_; 
v___f_1117_ = lean_ctor_get(v_lctx_1112_, 0);
lean_inc_ref(v___f_1117_);
v___f_1118_ = lean_ctor_get(v_lctx_1112_, 1);
lean_inc_ref(v___f_1118_);
v___f_1119_ = lean_ctor_get(v_lctx_1112_, 2);
lean_inc_ref(v___f_1119_);
v___f_1120_ = lean_ctor_get(v_lctx_1112_, 3);
lean_inc_ref(v___f_1120_);
v___f_1121_ = lean_ctor_get(v_lctx_1112_, 4);
lean_inc_ref(v___f_1121_);
v___f_1122_ = lean_ctor_get(v_lctx_1112_, 5);
lean_inc_ref(v___f_1122_);
lean_dec_ref(v_lctx_1112_);
v___x_1123_ = lean_box(0);
v___x_1124_ = l_Lean_Compiler_LCNF_LCtx_eraseFunDecl___flat(v_pu_1106_, v___f_1117_, v___f_1118_, v___f_1119_, v___f_1120_, v___f_1121_, v___f_1122_, v_decl_1107_, v_recursive_1108_);
if (v_isShared_1116_ == 0)
{
lean_ctor_set(v___x_1115_, 0, v___x_1124_);
v___x_1126_ = v___x_1115_;
goto v_reusejp_1125_;
}
else
{
lean_object* v_reuseFailAlloc_1129_; 
v_reuseFailAlloc_1129_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1129_, 0, v___x_1124_);
lean_ctor_set(v_reuseFailAlloc_1129_, 1, v_nextIdx_1113_);
v___x_1126_ = v_reuseFailAlloc_1129_;
goto v_reusejp_1125_;
}
v_reusejp_1125_:
{
lean_object* v___x_1127_; lean_object* v___x_1128_; 
v___x_1127_ = lean_st_ref_put(v_a_1109_, v___x_1126_);
v___x_1128_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1128_, 0, v___x_1123_);
return v___x_1128_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseFunDecl___redArg___boxed(lean_object* v_pu_1131_, lean_object* v_decl_1132_, lean_object* v_recursive_1133_, lean_object* v_a_1134_, lean_object* v_a_1135_){
_start:
{
uint8_t v_pu_boxed_1136_; uint8_t v_recursive_boxed_1137_; lean_object* v_res_1138_; 
v_pu_boxed_1136_ = lean_unbox(v_pu_1131_);
v_recursive_boxed_1137_ = lean_unbox(v_recursive_1133_);
v_res_1138_ = l_Lean_Compiler_LCNF_eraseFunDecl___redArg(v_pu_boxed_1136_, v_decl_1132_, v_recursive_boxed_1137_, v_a_1134_);
lean_dec(v_a_1134_);
lean_dec_ref(v_decl_1132_);
return v_res_1138_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseFunDecl(uint8_t v_pu_1139_, lean_object* v_decl_1140_, uint8_t v_recursive_1141_, lean_object* v_a_1142_, lean_object* v_a_1143_, lean_object* v_a_1144_, lean_object* v_a_1145_){
_start:
{
lean_object* v___x_1147_; 
v___x_1147_ = l_Lean_Compiler_LCNF_eraseFunDecl___redArg(v_pu_1139_, v_decl_1140_, v_recursive_1141_, v_a_1143_);
return v___x_1147_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseFunDecl___boxed(lean_object* v_pu_1148_, lean_object* v_decl_1149_, lean_object* v_recursive_1150_, lean_object* v_a_1151_, lean_object* v_a_1152_, lean_object* v_a_1153_, lean_object* v_a_1154_, lean_object* v_a_1155_){
_start:
{
uint8_t v_pu_boxed_1156_; uint8_t v_recursive_boxed_1157_; lean_object* v_res_1158_; 
v_pu_boxed_1156_ = lean_unbox(v_pu_1148_);
v_recursive_boxed_1157_ = lean_unbox(v_recursive_1150_);
v_res_1158_ = l_Lean_Compiler_LCNF_eraseFunDecl(v_pu_boxed_1156_, v_decl_1149_, v_recursive_boxed_1157_, v_a_1151_, v_a_1152_, v_a_1153_, v_a_1154_);
lean_dec(v_a_1154_);
lean_dec_ref(v_a_1153_);
lean_dec(v_a_1152_);
lean_dec_ref(v_a_1151_);
lean_dec_ref(v_decl_1149_);
return v_res_1158_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseCode___redArg(uint8_t v_pu_1159_, lean_object* v_code_1160_, lean_object* v_a_1161_){
_start:
{
lean_object* v___x_1163_; lean_object* v_lctx_1164_; lean_object* v_nextIdx_1165_; lean_object* v___x_1167_; uint8_t v_isShared_1168_; uint8_t v_isSharedCheck_1176_; 
v___x_1163_ = lean_st_ref_take(v_a_1161_);
v_lctx_1164_ = lean_ctor_get(v___x_1163_, 0);
v_nextIdx_1165_ = lean_ctor_get(v___x_1163_, 1);
v_isSharedCheck_1176_ = !lean_is_exclusive(v___x_1163_);
if (v_isSharedCheck_1176_ == 0)
{
v___x_1167_ = v___x_1163_;
v_isShared_1168_ = v_isSharedCheck_1176_;
goto v_resetjp_1166_;
}
else
{
lean_inc(v_nextIdx_1165_);
lean_inc(v_lctx_1164_);
lean_dec(v___x_1163_);
v___x_1167_ = lean_box(0);
v_isShared_1168_ = v_isSharedCheck_1176_;
goto v_resetjp_1166_;
}
v_resetjp_1166_:
{
lean_object* v___x_1169_; lean_object* v___x_1170_; lean_object* v___x_1172_; 
v___x_1169_ = lean_box(0);
v___x_1170_ = l_Lean_Compiler_LCNF_LCtx_eraseCode(v_pu_1159_, v_code_1160_, v_lctx_1164_);
if (v_isShared_1168_ == 0)
{
lean_ctor_set(v___x_1167_, 0, v___x_1170_);
v___x_1172_ = v___x_1167_;
goto v_reusejp_1171_;
}
else
{
lean_object* v_reuseFailAlloc_1175_; 
v_reuseFailAlloc_1175_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1175_, 0, v___x_1170_);
lean_ctor_set(v_reuseFailAlloc_1175_, 1, v_nextIdx_1165_);
v___x_1172_ = v_reuseFailAlloc_1175_;
goto v_reusejp_1171_;
}
v_reusejp_1171_:
{
lean_object* v___x_1173_; lean_object* v___x_1174_; 
v___x_1173_ = lean_st_ref_put(v_a_1161_, v___x_1172_);
v___x_1174_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1174_, 0, v___x_1169_);
return v___x_1174_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseCode___redArg___boxed(lean_object* v_pu_1177_, lean_object* v_code_1178_, lean_object* v_a_1179_, lean_object* v_a_1180_){
_start:
{
uint8_t v_pu_boxed_1181_; lean_object* v_res_1182_; 
v_pu_boxed_1181_ = lean_unbox(v_pu_1177_);
v_res_1182_ = l_Lean_Compiler_LCNF_eraseCode___redArg(v_pu_boxed_1181_, v_code_1178_, v_a_1179_);
lean_dec(v_a_1179_);
lean_dec_ref(v_code_1178_);
return v_res_1182_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseCode(uint8_t v_pu_1183_, lean_object* v_code_1184_, lean_object* v_a_1185_, lean_object* v_a_1186_, lean_object* v_a_1187_, lean_object* v_a_1188_){
_start:
{
lean_object* v___x_1190_; 
v___x_1190_ = l_Lean_Compiler_LCNF_eraseCode___redArg(v_pu_1183_, v_code_1184_, v_a_1186_);
return v___x_1190_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseCode___boxed(lean_object* v_pu_1191_, lean_object* v_code_1192_, lean_object* v_a_1193_, lean_object* v_a_1194_, lean_object* v_a_1195_, lean_object* v_a_1196_, lean_object* v_a_1197_){
_start:
{
uint8_t v_pu_boxed_1198_; lean_object* v_res_1199_; 
v_pu_boxed_1198_ = lean_unbox(v_pu_1191_);
v_res_1199_ = l_Lean_Compiler_LCNF_eraseCode(v_pu_boxed_1198_, v_code_1192_, v_a_1193_, v_a_1194_, v_a_1195_, v_a_1196_);
lean_dec(v_a_1196_);
lean_dec_ref(v_a_1195_);
lean_dec(v_a_1194_);
lean_dec_ref(v_a_1193_);
lean_dec_ref(v_code_1192_);
return v_res_1199_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseParam___redArg(uint8_t v_pu_1200_, lean_object* v_param_1201_, lean_object* v_a_1202_){
_start:
{
lean_object* v___x_1204_; lean_object* v_lctx_1205_; lean_object* v_nextIdx_1206_; lean_object* v___x_1208_; uint8_t v_isShared_1209_; uint8_t v_isSharedCheck_1217_; 
v___x_1204_ = lean_st_ref_take(v_a_1202_);
v_lctx_1205_ = lean_ctor_get(v___x_1204_, 0);
v_nextIdx_1206_ = lean_ctor_get(v___x_1204_, 1);
v_isSharedCheck_1217_ = !lean_is_exclusive(v___x_1204_);
if (v_isSharedCheck_1217_ == 0)
{
v___x_1208_ = v___x_1204_;
v_isShared_1209_ = v_isSharedCheck_1217_;
goto v_resetjp_1207_;
}
else
{
lean_inc(v_nextIdx_1206_);
lean_inc(v_lctx_1205_);
lean_dec(v___x_1204_);
v___x_1208_ = lean_box(0);
v_isShared_1209_ = v_isSharedCheck_1217_;
goto v_resetjp_1207_;
}
v_resetjp_1207_:
{
lean_object* v___x_1210_; lean_object* v___x_1211_; lean_object* v___x_1213_; 
v___x_1210_ = lean_box(0);
v___x_1211_ = l_Lean_Compiler_LCNF_LCtx_eraseParam(v_pu_1200_, v_lctx_1205_, v_param_1201_);
if (v_isShared_1209_ == 0)
{
lean_ctor_set(v___x_1208_, 0, v___x_1211_);
v___x_1213_ = v___x_1208_;
goto v_reusejp_1212_;
}
else
{
lean_object* v_reuseFailAlloc_1216_; 
v_reuseFailAlloc_1216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1216_, 0, v___x_1211_);
lean_ctor_set(v_reuseFailAlloc_1216_, 1, v_nextIdx_1206_);
v___x_1213_ = v_reuseFailAlloc_1216_;
goto v_reusejp_1212_;
}
v_reusejp_1212_:
{
lean_object* v___x_1214_; lean_object* v___x_1215_; 
v___x_1214_ = lean_st_ref_put(v_a_1202_, v___x_1213_);
v___x_1215_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1215_, 0, v___x_1210_);
return v___x_1215_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseParam___redArg___boxed(lean_object* v_pu_1218_, lean_object* v_param_1219_, lean_object* v_a_1220_, lean_object* v_a_1221_){
_start:
{
uint8_t v_pu_boxed_1222_; lean_object* v_res_1223_; 
v_pu_boxed_1222_ = lean_unbox(v_pu_1218_);
v_res_1223_ = l_Lean_Compiler_LCNF_eraseParam___redArg(v_pu_boxed_1222_, v_param_1219_, v_a_1220_);
lean_dec(v_a_1220_);
lean_dec_ref(v_param_1219_);
return v_res_1223_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseParam(uint8_t v_pu_1224_, lean_object* v_param_1225_, lean_object* v_a_1226_, lean_object* v_a_1227_, lean_object* v_a_1228_, lean_object* v_a_1229_){
_start:
{
lean_object* v___x_1231_; 
v___x_1231_ = l_Lean_Compiler_LCNF_eraseParam___redArg(v_pu_1224_, v_param_1225_, v_a_1227_);
return v___x_1231_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseParam___boxed(lean_object* v_pu_1232_, lean_object* v_param_1233_, lean_object* v_a_1234_, lean_object* v_a_1235_, lean_object* v_a_1236_, lean_object* v_a_1237_, lean_object* v_a_1238_){
_start:
{
uint8_t v_pu_boxed_1239_; lean_object* v_res_1240_; 
v_pu_boxed_1239_ = lean_unbox(v_pu_1232_);
v_res_1240_ = l_Lean_Compiler_LCNF_eraseParam(v_pu_boxed_1239_, v_param_1233_, v_a_1234_, v_a_1235_, v_a_1236_, v_a_1237_);
lean_dec(v_a_1237_);
lean_dec_ref(v_a_1236_);
lean_dec(v_a_1235_);
lean_dec_ref(v_a_1234_);
lean_dec_ref(v_param_1233_);
return v_res_1240_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseParams___redArg(uint8_t v_pu_1241_, lean_object* v_params_1242_, lean_object* v_a_1243_){
_start:
{
lean_object* v___x_1245_; lean_object* v_lctx_1246_; lean_object* v_nextIdx_1247_; lean_object* v___x_1249_; uint8_t v_isShared_1250_; uint8_t v_isSharedCheck_1258_; 
v___x_1245_ = lean_st_ref_take(v_a_1243_);
v_lctx_1246_ = lean_ctor_get(v___x_1245_, 0);
v_nextIdx_1247_ = lean_ctor_get(v___x_1245_, 1);
v_isSharedCheck_1258_ = !lean_is_exclusive(v___x_1245_);
if (v_isSharedCheck_1258_ == 0)
{
v___x_1249_ = v___x_1245_;
v_isShared_1250_ = v_isSharedCheck_1258_;
goto v_resetjp_1248_;
}
else
{
lean_inc(v_nextIdx_1247_);
lean_inc(v_lctx_1246_);
lean_dec(v___x_1245_);
v___x_1249_ = lean_box(0);
v_isShared_1250_ = v_isSharedCheck_1258_;
goto v_resetjp_1248_;
}
v_resetjp_1248_:
{
lean_object* v___x_1251_; lean_object* v___x_1252_; lean_object* v___x_1254_; 
v___x_1251_ = lean_box(0);
v___x_1252_ = l_Lean_Compiler_LCNF_LCtx_eraseParams(v_pu_1241_, v_lctx_1246_, v_params_1242_);
if (v_isShared_1250_ == 0)
{
lean_ctor_set(v___x_1249_, 0, v___x_1252_);
v___x_1254_ = v___x_1249_;
goto v_reusejp_1253_;
}
else
{
lean_object* v_reuseFailAlloc_1257_; 
v_reuseFailAlloc_1257_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1257_, 0, v___x_1252_);
lean_ctor_set(v_reuseFailAlloc_1257_, 1, v_nextIdx_1247_);
v___x_1254_ = v_reuseFailAlloc_1257_;
goto v_reusejp_1253_;
}
v_reusejp_1253_:
{
lean_object* v___x_1255_; lean_object* v___x_1256_; 
v___x_1255_ = lean_st_ref_put(v_a_1243_, v___x_1254_);
v___x_1256_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1256_, 0, v___x_1251_);
return v___x_1256_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseParams___redArg___boxed(lean_object* v_pu_1259_, lean_object* v_params_1260_, lean_object* v_a_1261_, lean_object* v_a_1262_){
_start:
{
uint8_t v_pu_boxed_1263_; lean_object* v_res_1264_; 
v_pu_boxed_1263_ = lean_unbox(v_pu_1259_);
v_res_1264_ = l_Lean_Compiler_LCNF_eraseParams___redArg(v_pu_boxed_1263_, v_params_1260_, v_a_1261_);
lean_dec(v_a_1261_);
lean_dec_ref(v_params_1260_);
return v_res_1264_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseParams(uint8_t v_pu_1265_, lean_object* v_params_1266_, lean_object* v_a_1267_, lean_object* v_a_1268_, lean_object* v_a_1269_, lean_object* v_a_1270_){
_start:
{
lean_object* v___x_1272_; 
v___x_1272_ = l_Lean_Compiler_LCNF_eraseParams___redArg(v_pu_1265_, v_params_1266_, v_a_1268_);
return v___x_1272_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseParams___boxed(lean_object* v_pu_1273_, lean_object* v_params_1274_, lean_object* v_a_1275_, lean_object* v_a_1276_, lean_object* v_a_1277_, lean_object* v_a_1278_, lean_object* v_a_1279_){
_start:
{
uint8_t v_pu_boxed_1280_; lean_object* v_res_1281_; 
v_pu_boxed_1280_ = lean_unbox(v_pu_1273_);
v_res_1281_ = l_Lean_Compiler_LCNF_eraseParams(v_pu_boxed_1280_, v_params_1274_, v_a_1275_, v_a_1276_, v_a_1277_, v_a_1278_);
lean_dec(v_a_1278_);
lean_dec_ref(v_a_1277_);
lean_dec(v_a_1276_);
lean_dec_ref(v_a_1275_);
lean_dec_ref(v_params_1274_);
return v_res_1281_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseCodeDecl___redArg(uint8_t v_pu_1282_, lean_object* v_decl_1283_, lean_object* v_a_1284_){
_start:
{
switch(lean_obj_tag(v_decl_1283_))
{
case 0:
{
lean_object* v_decl_1286_; lean_object* v___x_1287_; 
v_decl_1286_ = lean_ctor_get(v_decl_1283_, 0);
v___x_1287_ = l_Lean_Compiler_LCNF_eraseLetDecl___redArg(v_pu_1282_, v_decl_1286_, v_a_1284_);
return v___x_1287_;
}
case 1:
{
lean_object* v_decl_1288_; uint8_t v___x_1289_; lean_object* v___x_1290_; 
v_decl_1288_ = lean_ctor_get(v_decl_1283_, 0);
v___x_1289_ = 1;
v___x_1290_ = l_Lean_Compiler_LCNF_eraseFunDecl___redArg(v_pu_1282_, v_decl_1288_, v___x_1289_, v_a_1284_);
return v___x_1290_;
}
case 2:
{
lean_object* v_decl_1291_; uint8_t v___x_1292_; lean_object* v___x_1293_; 
v_decl_1291_ = lean_ctor_get(v_decl_1283_, 0);
v___x_1292_ = 1;
v___x_1293_ = l_Lean_Compiler_LCNF_eraseFunDecl___redArg(v_pu_1282_, v_decl_1291_, v___x_1292_, v_a_1284_);
return v___x_1293_;
}
default: 
{
lean_object* v___x_1294_; lean_object* v___x_1295_; 
v___x_1294_ = lean_box(0);
v___x_1295_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1295_, 0, v___x_1294_);
return v___x_1295_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseCodeDecl___redArg___boxed(lean_object* v_pu_1296_, lean_object* v_decl_1297_, lean_object* v_a_1298_, lean_object* v_a_1299_){
_start:
{
uint8_t v_pu_boxed_1300_; lean_object* v_res_1301_; 
v_pu_boxed_1300_ = lean_unbox(v_pu_1296_);
v_res_1301_ = l_Lean_Compiler_LCNF_eraseCodeDecl___redArg(v_pu_boxed_1300_, v_decl_1297_, v_a_1298_);
lean_dec(v_a_1298_);
lean_dec_ref(v_decl_1297_);
return v_res_1301_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseCodeDecl(uint8_t v_pu_1302_, lean_object* v_decl_1303_, lean_object* v_a_1304_, lean_object* v_a_1305_, lean_object* v_a_1306_, lean_object* v_a_1307_){
_start:
{
lean_object* v___x_1309_; 
v___x_1309_ = l_Lean_Compiler_LCNF_eraseCodeDecl___redArg(v_pu_1302_, v_decl_1303_, v_a_1305_);
return v___x_1309_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseCodeDecl___boxed(lean_object* v_pu_1310_, lean_object* v_decl_1311_, lean_object* v_a_1312_, lean_object* v_a_1313_, lean_object* v_a_1314_, lean_object* v_a_1315_, lean_object* v_a_1316_){
_start:
{
uint8_t v_pu_boxed_1317_; lean_object* v_res_1318_; 
v_pu_boxed_1317_ = lean_unbox(v_pu_1310_);
v_res_1318_ = l_Lean_Compiler_LCNF_eraseCodeDecl(v_pu_boxed_1317_, v_decl_1311_, v_a_1312_, v_a_1313_, v_a_1314_, v_a_1315_);
lean_dec(v_a_1315_);
lean_dec_ref(v_a_1314_);
lean_dec(v_a_1313_);
lean_dec_ref(v_a_1312_);
lean_dec_ref(v_decl_1311_);
return v_res_1318_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_eraseCodeDecls_spec__0___redArg(uint8_t v_pu_1319_, lean_object* v_as_1320_, size_t v_i_1321_, size_t v_stop_1322_, lean_object* v_b_1323_, lean_object* v___y_1324_){
_start:
{
uint8_t v___x_1326_; 
v___x_1326_ = lean_usize_dec_eq(v_i_1321_, v_stop_1322_);
if (v___x_1326_ == 0)
{
lean_object* v___x_1327_; lean_object* v___x_1328_; 
v___x_1327_ = lean_array_uget_borrowed(v_as_1320_, v_i_1321_);
v___x_1328_ = l_Lean_Compiler_LCNF_eraseCodeDecl___redArg(v_pu_1319_, v___x_1327_, v___y_1324_);
if (lean_obj_tag(v___x_1328_) == 0)
{
lean_object* v_a_1329_; size_t v___x_1330_; size_t v___x_1331_; 
v_a_1329_ = lean_ctor_get(v___x_1328_, 0);
lean_inc(v_a_1329_);
lean_dec_ref_known(v___x_1328_, 1);
v___x_1330_ = ((size_t)1ULL);
v___x_1331_ = lean_usize_add(v_i_1321_, v___x_1330_);
v_i_1321_ = v___x_1331_;
v_b_1323_ = v_a_1329_;
goto _start;
}
else
{
return v___x_1328_;
}
}
else
{
lean_object* v___x_1333_; 
v___x_1333_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1333_, 0, v_b_1323_);
return v___x_1333_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_eraseCodeDecls_spec__0___redArg___boxed(lean_object* v_pu_1334_, lean_object* v_as_1335_, lean_object* v_i_1336_, lean_object* v_stop_1337_, lean_object* v_b_1338_, lean_object* v___y_1339_, lean_object* v___y_1340_){
_start:
{
uint8_t v_pu_boxed_1341_; size_t v_i_boxed_1342_; size_t v_stop_boxed_1343_; lean_object* v_res_1344_; 
v_pu_boxed_1341_ = lean_unbox(v_pu_1334_);
v_i_boxed_1342_ = lean_unbox_usize(v_i_1336_);
lean_dec(v_i_1336_);
v_stop_boxed_1343_ = lean_unbox_usize(v_stop_1337_);
lean_dec(v_stop_1337_);
v_res_1344_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_eraseCodeDecls_spec__0___redArg(v_pu_boxed_1341_, v_as_1335_, v_i_boxed_1342_, v_stop_boxed_1343_, v_b_1338_, v___y_1339_);
lean_dec(v___y_1339_);
lean_dec_ref(v_as_1335_);
return v_res_1344_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseCodeDecls(uint8_t v_pu_1345_, lean_object* v_decls_1346_, lean_object* v_a_1347_, lean_object* v_a_1348_, lean_object* v_a_1349_, lean_object* v_a_1350_){
_start:
{
lean_object* v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; uint8_t v___x_1355_; 
v___x_1352_ = lean_unsigned_to_nat(0u);
v___x_1353_ = lean_array_get_size(v_decls_1346_);
v___x_1354_ = lean_box(0);
v___x_1355_ = lean_nat_dec_lt(v___x_1352_, v___x_1353_);
if (v___x_1355_ == 0)
{
lean_object* v___x_1356_; 
v___x_1356_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1356_, 0, v___x_1354_);
return v___x_1356_;
}
else
{
size_t v___x_1357_; size_t v___x_1358_; lean_object* v___x_1359_; 
v___x_1357_ = ((size_t)0ULL);
v___x_1358_ = lean_usize_of_nat(v___x_1353_);
v___x_1359_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_eraseCodeDecls_spec__0___redArg(v_pu_1345_, v_decls_1346_, v___x_1357_, v___x_1358_, v___x_1354_, v_a_1348_);
return v___x_1359_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseCodeDecls___boxed(lean_object* v_pu_1360_, lean_object* v_decls_1361_, lean_object* v_a_1362_, lean_object* v_a_1363_, lean_object* v_a_1364_, lean_object* v_a_1365_, lean_object* v_a_1366_){
_start:
{
uint8_t v_pu_boxed_1367_; lean_object* v_res_1368_; 
v_pu_boxed_1367_ = lean_unbox(v_pu_1360_);
v_res_1368_ = l_Lean_Compiler_LCNF_eraseCodeDecls(v_pu_boxed_1367_, v_decls_1361_, v_a_1362_, v_a_1363_, v_a_1364_, v_a_1365_);
lean_dec(v_a_1365_);
lean_dec_ref(v_a_1364_);
lean_dec(v_a_1363_);
lean_dec_ref(v_a_1362_);
lean_dec_ref(v_decls_1361_);
return v_res_1368_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_eraseCodeDecls_spec__0(uint8_t v_pu_1369_, lean_object* v_as_1370_, size_t v_i_1371_, size_t v_stop_1372_, lean_object* v_b_1373_, lean_object* v___y_1374_, lean_object* v___y_1375_, lean_object* v___y_1376_, lean_object* v___y_1377_){
_start:
{
lean_object* v___x_1379_; 
v___x_1379_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_eraseCodeDecls_spec__0___redArg(v_pu_1369_, v_as_1370_, v_i_1371_, v_stop_1372_, v_b_1373_, v___y_1375_);
return v___x_1379_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_eraseCodeDecls_spec__0___boxed(lean_object* v_pu_1380_, lean_object* v_as_1381_, lean_object* v_i_1382_, lean_object* v_stop_1383_, lean_object* v_b_1384_, lean_object* v___y_1385_, lean_object* v___y_1386_, lean_object* v___y_1387_, lean_object* v___y_1388_, lean_object* v___y_1389_){
_start:
{
uint8_t v_pu_boxed_1390_; size_t v_i_boxed_1391_; size_t v_stop_boxed_1392_; lean_object* v_res_1393_; 
v_pu_boxed_1390_ = lean_unbox(v_pu_1380_);
v_i_boxed_1391_ = lean_unbox_usize(v_i_1382_);
lean_dec(v_i_1382_);
v_stop_boxed_1392_ = lean_unbox_usize(v_stop_1383_);
lean_dec(v_stop_1383_);
v_res_1393_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_eraseCodeDecls_spec__0(v_pu_boxed_1390_, v_as_1381_, v_i_boxed_1391_, v_stop_boxed_1392_, v_b_1384_, v___y_1385_, v___y_1386_, v___y_1387_, v___y_1388_);
lean_dec(v___y_1388_);
lean_dec_ref(v___y_1387_);
lean_dec(v___y_1386_);
lean_dec_ref(v___y_1385_);
lean_dec_ref(v_as_1381_);
return v_res_1393_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_eraseDecl_spec__0___redArg(lean_object* v_f_1394_, lean_object* v_v_1395_, lean_object* v___y_1396_, lean_object* v___y_1397_, lean_object* v___y_1398_, lean_object* v___y_1399_){
_start:
{
if (lean_obj_tag(v_v_1395_) == 0)
{
lean_object* v_code_1401_; lean_object* v___x_1402_; 
v_code_1401_ = lean_ctor_get(v_v_1395_, 0);
lean_inc_ref(v_code_1401_);
lean_dec_ref_known(v_v_1395_, 1);
lean_inc(v___y_1399_);
lean_inc_ref(v___y_1398_);
lean_inc(v___y_1397_);
lean_inc_ref(v___y_1396_);
v___x_1402_ = lean_apply_6(v_f_1394_, v_code_1401_, v___y_1396_, v___y_1397_, v___y_1398_, v___y_1399_, lean_box(0));
return v___x_1402_;
}
else
{
lean_object* v___x_1404_; uint8_t v_isShared_1405_; uint8_t v_isSharedCheck_1410_; 
lean_dec_ref(v_f_1394_);
v_isSharedCheck_1410_ = !lean_is_exclusive(v_v_1395_);
if (v_isSharedCheck_1410_ == 0)
{
lean_object* v_unused_1411_; 
v_unused_1411_ = lean_ctor_get(v_v_1395_, 0);
lean_dec(v_unused_1411_);
v___x_1404_ = v_v_1395_;
v_isShared_1405_ = v_isSharedCheck_1410_;
goto v_resetjp_1403_;
}
else
{
lean_dec(v_v_1395_);
v___x_1404_ = lean_box(0);
v_isShared_1405_ = v_isSharedCheck_1410_;
goto v_resetjp_1403_;
}
v_resetjp_1403_:
{
lean_object* v___x_1406_; lean_object* v___x_1408_; 
v___x_1406_ = lean_box(0);
if (v_isShared_1405_ == 0)
{
lean_ctor_set_tag(v___x_1404_, 0);
lean_ctor_set(v___x_1404_, 0, v___x_1406_);
v___x_1408_ = v___x_1404_;
goto v_reusejp_1407_;
}
else
{
lean_object* v_reuseFailAlloc_1409_; 
v_reuseFailAlloc_1409_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1409_, 0, v___x_1406_);
v___x_1408_ = v_reuseFailAlloc_1409_;
goto v_reusejp_1407_;
}
v_reusejp_1407_:
{
return v___x_1408_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_eraseDecl_spec__0___redArg___boxed(lean_object* v_f_1412_, lean_object* v_v_1413_, lean_object* v___y_1414_, lean_object* v___y_1415_, lean_object* v___y_1416_, lean_object* v___y_1417_, lean_object* v___y_1418_){
_start:
{
lean_object* v_res_1419_; 
v_res_1419_ = l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_eraseDecl_spec__0___redArg(v_f_1412_, v_v_1413_, v___y_1414_, v___y_1415_, v___y_1416_, v___y_1417_);
lean_dec(v___y_1417_);
lean_dec_ref(v___y_1416_);
lean_dec(v___y_1415_);
lean_dec_ref(v___y_1414_);
return v_res_1419_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_eraseDecl_spec__0(uint8_t v_pu_1420_, lean_object* v_f_1421_, lean_object* v_v_1422_, lean_object* v___y_1423_, lean_object* v___y_1424_, lean_object* v___y_1425_, lean_object* v___y_1426_){
_start:
{
lean_object* v___x_1428_; 
v___x_1428_ = l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_eraseDecl_spec__0___redArg(v_f_1421_, v_v_1422_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_);
return v___x_1428_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_eraseDecl_spec__0___boxed(lean_object* v_pu_1429_, lean_object* v_f_1430_, lean_object* v_v_1431_, lean_object* v___y_1432_, lean_object* v___y_1433_, lean_object* v___y_1434_, lean_object* v___y_1435_, lean_object* v___y_1436_){
_start:
{
uint8_t v_pu_boxed_1437_; lean_object* v_res_1438_; 
v_pu_boxed_1437_ = lean_unbox(v_pu_1429_);
v_res_1438_ = l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_eraseDecl_spec__0(v_pu_boxed_1437_, v_f_1430_, v_v_1431_, v___y_1432_, v___y_1433_, v___y_1434_, v___y_1435_);
lean_dec(v___y_1435_);
lean_dec_ref(v___y_1434_);
lean_dec(v___y_1433_);
lean_dec_ref(v___y_1432_);
return v_res_1438_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseDecl(uint8_t v_pu_1439_, lean_object* v_decl_1440_, lean_object* v_a_1441_, lean_object* v_a_1442_, lean_object* v_a_1443_, lean_object* v_a_1444_){
_start:
{
lean_object* v_toSignature_1446_; lean_object* v_value_1447_; lean_object* v_params_1448_; lean_object* v___x_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; lean_object* v___x_1452_; 
v_toSignature_1446_ = lean_ctor_get(v_decl_1440_, 0);
lean_inc_ref(v_toSignature_1446_);
v_value_1447_ = lean_ctor_get(v_decl_1440_, 1);
lean_inc_ref(v_value_1447_);
lean_dec_ref(v_decl_1440_);
v_params_1448_ = lean_ctor_get(v_toSignature_1446_, 3);
lean_inc_ref(v_params_1448_);
lean_dec_ref(v_toSignature_1446_);
v___x_1449_ = l_Lean_Compiler_LCNF_eraseParams___redArg(v_pu_1439_, v_params_1448_, v_a_1442_);
lean_dec_ref(v_params_1448_);
lean_dec_ref(v___x_1449_);
v___x_1450_ = lean_box(v_pu_1439_);
v___x_1451_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_eraseCode___boxed), 7, 1);
lean_closure_set(v___x_1451_, 0, v___x_1450_);
v___x_1452_ = l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_eraseDecl_spec__0___redArg(v___x_1451_, v_value_1447_, v_a_1441_, v_a_1442_, v_a_1443_, v_a_1444_);
return v___x_1452_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_eraseDecl___boxed(lean_object* v_pu_1453_, lean_object* v_decl_1454_, lean_object* v_a_1455_, lean_object* v_a_1456_, lean_object* v_a_1457_, lean_object* v_a_1458_, lean_object* v_a_1459_){
_start:
{
uint8_t v_pu_boxed_1460_; lean_object* v_res_1461_; 
v_pu_boxed_1460_ = lean_unbox(v_pu_1453_);
v_res_1461_ = l_Lean_Compiler_LCNF_eraseDecl(v_pu_boxed_1460_, v_decl_1454_, v_a_1455_, v_a_1456_, v_a_1457_, v_a_1458_);
lean_dec(v_a_1458_);
lean_dec_ref(v_a_1457_);
lean_dec(v_a_1456_);
lean_dec_ref(v_a_1455_);
return v_res_1461_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_erase(uint8_t v_pu_1462_, lean_object* v_decl_1463_, lean_object* v_a_1464_, lean_object* v_a_1465_, lean_object* v_a_1466_, lean_object* v_a_1467_){
_start:
{
lean_object* v___x_1469_; 
v___x_1469_ = l_Lean_Compiler_LCNF_eraseDecl(v_pu_1462_, v_decl_1463_, v_a_1464_, v_a_1465_, v_a_1466_, v_a_1467_);
return v___x_1469_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_erase___boxed(lean_object* v_pu_1470_, lean_object* v_decl_1471_, lean_object* v_a_1472_, lean_object* v_a_1473_, lean_object* v_a_1474_, lean_object* v_a_1475_, lean_object* v_a_1476_){
_start:
{
uint8_t v_pu_boxed_1477_; lean_object* v_res_1478_; 
v_pu_boxed_1477_ = lean_unbox(v_pu_1470_);
v_res_1478_ = l_Lean_Compiler_LCNF_Decl_erase(v_pu_boxed_1477_, v_decl_1471_, v_a_1472_, v_a_1473_, v_a_1474_, v_a_1475_);
lean_dec(v_a_1475_);
lean_dec_ref(v_a_1474_);
lean_dec(v_a_1473_);
lean_dec_ref(v_a_1472_);
return v_res_1478_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go_spec__1(lean_object* v_msg_1479_){
_start:
{
lean_object* v___x_1480_; lean_object* v___x_1481_; 
v___x_1480_ = l_Lean_instInhabitedExpr;
v___x_1481_ = lean_panic_fn_borrowed(v___x_1480_, v_msg_1479_);
return v___x_1481_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go___closed__3(void){
_start:
{
lean_object* v___x_1485_; lean_object* v___x_1486_; lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; lean_object* v___x_1490_; 
v___x_1485_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go___closed__2));
v___x_1486_ = lean_unsigned_to_nat(20u);
v___x_1487_ = lean_unsigned_to_nat(215u);
v___x_1488_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go___closed__1));
v___x_1489_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go___closed__0));
v___x_1490_ = l_mkPanicMessageWithDecl(v___x_1489_, v___x_1488_, v___x_1487_, v___x_1486_, v___x_1485_);
return v___x_1490_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(uint8_t v_pu_1491_, lean_object* v_s_1492_, uint8_t v_translator_1493_, lean_object* v_e_1494_){
_start:
{
uint8_t v___x_1495_; 
v___x_1495_ = l_Lean_Expr_hasFVar(v_e_1494_);
if (v___x_1495_ == 0)
{
return v_e_1494_;
}
else
{
switch(lean_obj_tag(v_e_1494_))
{
case 1:
{
lean_object* v_fvarId_1496_; lean_object* v___x_1497_; 
v_fvarId_1496_ = lean_ctor_get(v_e_1494_, 0);
v___x_1497_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0___redArg(v_s_1492_, v_fvarId_1496_);
if (lean_obj_tag(v___x_1497_) == 0)
{
return v_e_1494_;
}
else
{
lean_object* v_val_1498_; 
lean_dec_ref_known(v_e_1494_, 1);
v_val_1498_ = lean_ctor_get(v___x_1497_, 0);
lean_inc(v_val_1498_);
lean_dec_ref_known(v___x_1497_, 1);
switch(lean_obj_tag(v_val_1498_))
{
case 0:
{
lean_object* v___x_1499_; 
v___x_1499_ = l_Lean_Compiler_LCNF_erasedExpr;
return v___x_1499_;
}
case 1:
{
if (v_translator_1493_ == 0)
{
lean_object* v_fvarId_1500_; lean_object* v___x_1501_; 
v_fvarId_1500_ = lean_ctor_get(v_val_1498_, 0);
lean_inc(v_fvarId_1500_);
lean_dec_ref_known(v_val_1498_, 1);
v___x_1501_ = l_Lean_Expr_fvar___override(v_fvarId_1500_);
v_e_1494_ = v___x_1501_;
goto _start;
}
else
{
lean_object* v_fvarId_1503_; lean_object* v___x_1504_; 
v_fvarId_1503_ = lean_ctor_get(v_val_1498_, 0);
lean_inc(v_fvarId_1503_);
lean_dec_ref_known(v_val_1498_, 1);
v___x_1504_ = l_Lean_Expr_fvar___override(v_fvarId_1503_);
return v___x_1504_;
}
}
default: 
{
if (v_translator_1493_ == 0)
{
lean_object* v_expr_1505_; 
v_expr_1505_ = lean_ctor_get(v_val_1498_, 0);
lean_inc_ref(v_expr_1505_);
lean_dec_ref_known(v_val_1498_, 1);
v_e_1494_ = v_expr_1505_;
goto _start;
}
else
{
lean_object* v_expr_1507_; 
v_expr_1507_ = lean_ctor_get(v_val_1498_, 0);
lean_inc_ref(v_expr_1507_);
lean_dec_ref_known(v_val_1498_, 1);
return v_expr_1507_;
}
}
}
}
}
case 5:
{
lean_object* v_fn_1508_; lean_object* v_arg_1509_; lean_object* v___x_1510_; lean_object* v___x_1511_; size_t v___x_1512_; size_t v___x_1513_; uint8_t v___x_1514_; 
v_fn_1508_ = lean_ctor_get(v_e_1494_, 0);
v_arg_1509_ = lean_ctor_get(v_e_1494_, 1);
lean_inc_ref(v_fn_1508_);
v___x_1510_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_goApp(v_pu_1491_, v_s_1492_, v_translator_1493_, v_fn_1508_);
lean_inc_ref(v_arg_1509_);
v___x_1511_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_1491_, v_s_1492_, v_translator_1493_, v_arg_1509_);
v___x_1512_ = lean_ptr_addr(v_fn_1508_);
v___x_1513_ = lean_ptr_addr(v___x_1510_);
v___x_1514_ = lean_usize_dec_eq(v___x_1512_, v___x_1513_);
if (v___x_1514_ == 0)
{
lean_object* v___x_1515_; lean_object* v___x_1516_; 
lean_dec_ref_known(v_e_1494_, 2);
v___x_1515_ = l_Lean_Expr_app___override(v___x_1510_, v___x_1511_);
v___x_1516_ = l_Lean_Expr_headBeta(v___x_1515_);
return v___x_1516_;
}
else
{
size_t v___x_1517_; size_t v___x_1518_; uint8_t v___x_1519_; 
v___x_1517_ = lean_ptr_addr(v_arg_1509_);
v___x_1518_ = lean_ptr_addr(v___x_1511_);
v___x_1519_ = lean_usize_dec_eq(v___x_1517_, v___x_1518_);
if (v___x_1519_ == 0)
{
lean_object* v___x_1520_; lean_object* v___x_1521_; 
lean_dec_ref_known(v_e_1494_, 2);
v___x_1520_ = l_Lean_Expr_app___override(v___x_1510_, v___x_1511_);
v___x_1521_ = l_Lean_Expr_headBeta(v___x_1520_);
return v___x_1521_;
}
else
{
lean_object* v___x_1522_; 
lean_dec_ref(v___x_1511_);
lean_dec_ref(v___x_1510_);
v___x_1522_ = l_Lean_Expr_headBeta(v_e_1494_);
return v___x_1522_;
}
}
}
case 6:
{
lean_object* v_binderName_1523_; lean_object* v_binderType_1524_; lean_object* v_body_1525_; uint8_t v_binderInfo_1526_; lean_object* v___x_1527_; lean_object* v___x_1528_; size_t v___x_1529_; size_t v___x_1530_; uint8_t v___x_1531_; 
v_binderName_1523_ = lean_ctor_get(v_e_1494_, 0);
v_binderType_1524_ = lean_ctor_get(v_e_1494_, 1);
v_body_1525_ = lean_ctor_get(v_e_1494_, 2);
v_binderInfo_1526_ = lean_ctor_get_uint8(v_e_1494_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_1524_);
v___x_1527_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_1491_, v_s_1492_, v_translator_1493_, v_binderType_1524_);
lean_inc_ref(v_body_1525_);
v___x_1528_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_1491_, v_s_1492_, v_translator_1493_, v_body_1525_);
v___x_1529_ = lean_ptr_addr(v_binderType_1524_);
v___x_1530_ = lean_ptr_addr(v___x_1527_);
v___x_1531_ = lean_usize_dec_eq(v___x_1529_, v___x_1530_);
if (v___x_1531_ == 0)
{
lean_object* v___x_1532_; 
lean_inc(v_binderName_1523_);
lean_dec_ref_known(v_e_1494_, 3);
v___x_1532_ = l_Lean_Expr_lam___override(v_binderName_1523_, v___x_1527_, v___x_1528_, v_binderInfo_1526_);
return v___x_1532_;
}
else
{
size_t v___x_1533_; size_t v___x_1534_; uint8_t v___x_1535_; 
v___x_1533_ = lean_ptr_addr(v_body_1525_);
v___x_1534_ = lean_ptr_addr(v___x_1528_);
v___x_1535_ = lean_usize_dec_eq(v___x_1533_, v___x_1534_);
if (v___x_1535_ == 0)
{
lean_object* v___x_1536_; 
lean_inc(v_binderName_1523_);
lean_dec_ref_known(v_e_1494_, 3);
v___x_1536_ = l_Lean_Expr_lam___override(v_binderName_1523_, v___x_1527_, v___x_1528_, v_binderInfo_1526_);
return v___x_1536_;
}
else
{
uint8_t v___x_1537_; 
v___x_1537_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_1526_, v_binderInfo_1526_);
if (v___x_1537_ == 0)
{
lean_object* v___x_1538_; 
lean_inc(v_binderName_1523_);
lean_dec_ref_known(v_e_1494_, 3);
v___x_1538_ = l_Lean_Expr_lam___override(v_binderName_1523_, v___x_1527_, v___x_1528_, v_binderInfo_1526_);
return v___x_1538_;
}
else
{
lean_dec_ref(v___x_1528_);
lean_dec_ref(v___x_1527_);
return v_e_1494_;
}
}
}
}
case 7:
{
lean_object* v_binderName_1539_; lean_object* v_binderType_1540_; lean_object* v_body_1541_; uint8_t v_binderInfo_1542_; lean_object* v___x_1543_; lean_object* v___x_1544_; size_t v___x_1545_; size_t v___x_1546_; uint8_t v___x_1547_; 
v_binderName_1539_ = lean_ctor_get(v_e_1494_, 0);
v_binderType_1540_ = lean_ctor_get(v_e_1494_, 1);
v_body_1541_ = lean_ctor_get(v_e_1494_, 2);
v_binderInfo_1542_ = lean_ctor_get_uint8(v_e_1494_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_1540_);
v___x_1543_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_1491_, v_s_1492_, v_translator_1493_, v_binderType_1540_);
lean_inc_ref(v_body_1541_);
v___x_1544_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_1491_, v_s_1492_, v_translator_1493_, v_body_1541_);
v___x_1545_ = lean_ptr_addr(v_binderType_1540_);
v___x_1546_ = lean_ptr_addr(v___x_1543_);
v___x_1547_ = lean_usize_dec_eq(v___x_1545_, v___x_1546_);
if (v___x_1547_ == 0)
{
lean_object* v___x_1548_; 
lean_inc(v_binderName_1539_);
lean_dec_ref_known(v_e_1494_, 3);
v___x_1548_ = l_Lean_Expr_forallE___override(v_binderName_1539_, v___x_1543_, v___x_1544_, v_binderInfo_1542_);
return v___x_1548_;
}
else
{
size_t v___x_1549_; size_t v___x_1550_; uint8_t v___x_1551_; 
v___x_1549_ = lean_ptr_addr(v_body_1541_);
v___x_1550_ = lean_ptr_addr(v___x_1544_);
v___x_1551_ = lean_usize_dec_eq(v___x_1549_, v___x_1550_);
if (v___x_1551_ == 0)
{
lean_object* v___x_1552_; 
lean_inc(v_binderName_1539_);
lean_dec_ref_known(v_e_1494_, 3);
v___x_1552_ = l_Lean_Expr_forallE___override(v_binderName_1539_, v___x_1543_, v___x_1544_, v_binderInfo_1542_);
return v___x_1552_;
}
else
{
uint8_t v___x_1553_; 
v___x_1553_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_1542_, v_binderInfo_1542_);
if (v___x_1553_ == 0)
{
lean_object* v___x_1554_; 
lean_inc(v_binderName_1539_);
lean_dec_ref_known(v_e_1494_, 3);
v___x_1554_ = l_Lean_Expr_forallE___override(v_binderName_1539_, v___x_1543_, v___x_1544_, v_binderInfo_1542_);
return v___x_1554_;
}
else
{
lean_dec_ref(v___x_1544_);
lean_dec_ref(v___x_1543_);
return v_e_1494_;
}
}
}
}
case 8:
{
lean_object* v___x_1555_; lean_object* v___x_1556_; 
lean_dec_ref_known(v_e_1494_, 4);
v___x_1555_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go___closed__3, &l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go___closed__3_once, _init_l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go___closed__3);
v___x_1556_ = l_panic___at___00__private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go_spec__1(v___x_1555_);
return v___x_1556_;
}
case 10:
{
lean_object* v_data_1557_; lean_object* v_expr_1558_; lean_object* v___x_1559_; size_t v___x_1560_; size_t v___x_1561_; uint8_t v___x_1562_; 
v_data_1557_ = lean_ctor_get(v_e_1494_, 0);
v_expr_1558_ = lean_ctor_get(v_e_1494_, 1);
lean_inc_ref(v_expr_1558_);
v___x_1559_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_1491_, v_s_1492_, v_translator_1493_, v_expr_1558_);
v___x_1560_ = lean_ptr_addr(v_expr_1558_);
v___x_1561_ = lean_ptr_addr(v___x_1559_);
v___x_1562_ = lean_usize_dec_eq(v___x_1560_, v___x_1561_);
if (v___x_1562_ == 0)
{
lean_object* v___x_1563_; 
lean_inc(v_data_1557_);
lean_dec_ref_known(v_e_1494_, 2);
v___x_1563_ = l_Lean_Expr_mdata___override(v_data_1557_, v___x_1559_);
return v___x_1563_;
}
else
{
lean_dec_ref(v___x_1559_);
return v_e_1494_;
}
}
case 11:
{
lean_object* v_typeName_1564_; lean_object* v_idx_1565_; lean_object* v_struct_1566_; lean_object* v___x_1567_; size_t v___x_1568_; size_t v___x_1569_; uint8_t v___x_1570_; 
v_typeName_1564_ = lean_ctor_get(v_e_1494_, 0);
v_idx_1565_ = lean_ctor_get(v_e_1494_, 1);
v_struct_1566_ = lean_ctor_get(v_e_1494_, 2);
lean_inc_ref(v_struct_1566_);
v___x_1567_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_1491_, v_s_1492_, v_translator_1493_, v_struct_1566_);
v___x_1568_ = lean_ptr_addr(v_struct_1566_);
v___x_1569_ = lean_ptr_addr(v___x_1567_);
v___x_1570_ = lean_usize_dec_eq(v___x_1568_, v___x_1569_);
if (v___x_1570_ == 0)
{
lean_object* v___x_1571_; 
lean_inc(v_idx_1565_);
lean_inc(v_typeName_1564_);
lean_dec_ref_known(v_e_1494_, 3);
v___x_1571_ = l_Lean_Expr_proj___override(v_typeName_1564_, v_idx_1565_, v___x_1567_);
return v___x_1571_;
}
else
{
lean_dec_ref(v___x_1567_);
return v_e_1494_;
}
}
default: 
{
return v_e_1494_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_goApp(uint8_t v_pu_1572_, lean_object* v_s_1573_, uint8_t v_translator_1574_, lean_object* v_e_1575_){
_start:
{
if (lean_obj_tag(v_e_1575_) == 5)
{
lean_object* v_fn_1576_; lean_object* v_arg_1577_; lean_object* v___x_1578_; lean_object* v___x_1579_; size_t v___x_1580_; size_t v___x_1581_; uint8_t v___x_1582_; 
v_fn_1576_ = lean_ctor_get(v_e_1575_, 0);
v_arg_1577_ = lean_ctor_get(v_e_1575_, 1);
lean_inc_ref(v_fn_1576_);
v___x_1578_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_goApp(v_pu_1572_, v_s_1573_, v_translator_1574_, v_fn_1576_);
lean_inc_ref(v_arg_1577_);
v___x_1579_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_1572_, v_s_1573_, v_translator_1574_, v_arg_1577_);
v___x_1580_ = lean_ptr_addr(v_fn_1576_);
v___x_1581_ = lean_ptr_addr(v___x_1578_);
v___x_1582_ = lean_usize_dec_eq(v___x_1580_, v___x_1581_);
if (v___x_1582_ == 0)
{
lean_object* v___x_1583_; 
lean_dec_ref_known(v_e_1575_, 2);
v___x_1583_ = l_Lean_Expr_app___override(v___x_1578_, v___x_1579_);
return v___x_1583_;
}
else
{
size_t v___x_1584_; size_t v___x_1585_; uint8_t v___x_1586_; 
v___x_1584_ = lean_ptr_addr(v_arg_1577_);
v___x_1585_ = lean_ptr_addr(v___x_1579_);
v___x_1586_ = lean_usize_dec_eq(v___x_1584_, v___x_1585_);
if (v___x_1586_ == 0)
{
lean_object* v___x_1587_; 
lean_dec_ref_known(v_e_1575_, 2);
v___x_1587_ = l_Lean_Expr_app___override(v___x_1578_, v___x_1579_);
return v___x_1587_;
}
else
{
lean_dec_ref(v___x_1579_);
lean_dec_ref(v___x_1578_);
return v_e_1575_;
}
}
}
else
{
lean_object* v___x_1588_; 
v___x_1588_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_1572_, v_s_1573_, v_translator_1574_, v_e_1575_);
return v___x_1588_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_goApp___boxed(lean_object* v_pu_1589_, lean_object* v_s_1590_, lean_object* v_translator_1591_, lean_object* v_e_1592_){
_start:
{
uint8_t v_pu_boxed_1593_; uint8_t v_translator_boxed_1594_; lean_object* v_res_1595_; 
v_pu_boxed_1593_ = lean_unbox(v_pu_1589_);
v_translator_boxed_1594_ = lean_unbox(v_translator_1591_);
v_res_1595_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_goApp(v_pu_boxed_1593_, v_s_1590_, v_translator_boxed_1594_, v_e_1592_);
lean_dec_ref(v_s_1590_);
return v_res_1595_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go___boxed(lean_object* v_pu_1596_, lean_object* v_s_1597_, lean_object* v_translator_1598_, lean_object* v_e_1599_){
_start:
{
uint8_t v_pu_boxed_1600_; uint8_t v_translator_boxed_1601_; lean_object* v_res_1602_; 
v_pu_boxed_1600_ = lean_unbox(v_pu_1596_);
v_translator_boxed_1601_ = lean_unbox(v_translator_1598_);
v_res_1602_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_boxed_1600_, v_s_1597_, v_translator_boxed_1601_, v_e_1599_);
lean_dec_ref(v_s_1597_);
return v_res_1602_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp(uint8_t v_pu_1603_, lean_object* v_s_1604_, lean_object* v_e_1605_, uint8_t v_translator_1606_){
_start:
{
lean_object* v___x_1607_; 
v___x_1607_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_1603_, v_s_1604_, v_translator_1606_, v_e_1605_);
return v___x_1607_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp___boxed(lean_object* v_pu_1608_, lean_object* v_s_1609_, lean_object* v_e_1610_, lean_object* v_translator_1611_){
_start:
{
uint8_t v_pu_boxed_1612_; uint8_t v_translator_boxed_1613_; lean_object* v_res_1614_; 
v_pu_boxed_1612_ = lean_unbox(v_pu_1608_);
v_translator_boxed_1613_ = lean_unbox(v_translator_1611_);
v_res_1614_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp(v_pu_boxed_1612_, v_s_1609_, v_e_1610_, v_translator_boxed_1613_);
lean_dec_ref(v_s_1609_);
return v_res_1614_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NormFVarResult_ctorIdx___impl(lean_object* v_x_1615_){
_start:
{
lean_object* v___x_1616_; 
v___x_1616_ = lean_obj_tag_nat(v_x_1615_);
return v___x_1616_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NormFVarResult_ctorIdx___impl___boxed(lean_object* v_x_1617_){
_start:
{
lean_object* v_res_1618_; 
v_res_1618_ = l_Lean_Compiler_LCNF_NormFVarResult_ctorIdx___impl(v_x_1617_);
lean_dec(v_x_1617_);
return v_res_1618_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NormFVarResult_ctorElim___redArg(lean_object* v_t_1619_, lean_object* v_k_1620_){
_start:
{
if (lean_obj_tag(v_t_1619_) == 0)
{
lean_object* v_fvarId_1621_; lean_object* v___x_1622_; 
v_fvarId_1621_ = lean_ctor_get(v_t_1619_, 0);
lean_inc(v_fvarId_1621_);
lean_dec_ref_known(v_t_1619_, 1);
v___x_1622_ = lean_apply_1(v_k_1620_, v_fvarId_1621_);
return v___x_1622_;
}
else
{
return v_k_1620_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NormFVarResult_ctorElim(lean_object* v_motive_1623_, lean_object* v_ctorIdx_1624_, lean_object* v_t_1625_, lean_object* v_h_1626_, lean_object* v_k_1627_){
_start:
{
lean_object* v___x_1628_; 
v___x_1628_ = l_Lean_Compiler_LCNF_NormFVarResult_ctorElim___redArg(v_t_1625_, v_k_1627_);
return v___x_1628_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NormFVarResult_ctorElim___boxed(lean_object* v_motive_1629_, lean_object* v_ctorIdx_1630_, lean_object* v_t_1631_, lean_object* v_h_1632_, lean_object* v_k_1633_){
_start:
{
lean_object* v_res_1634_; 
v_res_1634_ = l_Lean_Compiler_LCNF_NormFVarResult_ctorElim(v_motive_1629_, v_ctorIdx_1630_, v_t_1631_, v_h_1632_, v_k_1633_);
lean_dec(v_ctorIdx_1630_);
return v_res_1634_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NormFVarResult_fvar_elim___redArg(lean_object* v_t_1635_, lean_object* v_fvar_1636_){
_start:
{
lean_object* v___x_1637_; 
v___x_1637_ = l_Lean_Compiler_LCNF_NormFVarResult_ctorElim___redArg(v_t_1635_, v_fvar_1636_);
return v___x_1637_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NormFVarResult_fvar_elim(lean_object* v_motive_1638_, lean_object* v_t_1639_, lean_object* v_h_1640_, lean_object* v_fvar_1641_){
_start:
{
lean_object* v___x_1642_; 
v___x_1642_ = l_Lean_Compiler_LCNF_NormFVarResult_ctorElim___redArg(v_t_1639_, v_fvar_1641_);
return v___x_1642_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NormFVarResult_erased_elim___redArg(lean_object* v_t_1643_, lean_object* v_erased_1644_){
_start:
{
lean_object* v___x_1645_; 
v___x_1645_ = l_Lean_Compiler_LCNF_NormFVarResult_ctorElim___redArg(v_t_1643_, v_erased_1644_);
return v___x_1645_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NormFVarResult_erased_elim(lean_object* v_motive_1646_, lean_object* v_t_1647_, lean_object* v_h_1648_, lean_object* v_erased_1649_){
_start:
{
lean_object* v___x_1650_; 
v___x_1650_ = l_Lean_Compiler_LCNF_NormFVarResult_ctorElim___redArg(v_t_1647_, v_erased_1649_);
return v___x_1650_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFVarImp___redArg(lean_object* v_s_1655_, lean_object* v_fvarId_1656_, uint8_t v_translator_1657_){
_start:
{
lean_object* v___x_1658_; 
v___x_1658_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0___redArg(v_s_1655_, v_fvarId_1656_);
if (lean_obj_tag(v___x_1658_) == 0)
{
lean_object* v___x_1659_; 
v___x_1659_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1659_, 0, v_fvarId_1656_);
return v___x_1659_;
}
else
{
lean_object* v_val_1660_; 
lean_dec(v_fvarId_1656_);
v_val_1660_ = lean_ctor_get(v___x_1658_, 0);
lean_inc(v_val_1660_);
lean_dec_ref_known(v___x_1658_, 1);
if (lean_obj_tag(v_val_1660_) == 1)
{
if (v_translator_1657_ == 0)
{
lean_object* v_fvarId_1661_; 
v_fvarId_1661_ = lean_ctor_get(v_val_1660_, 0);
lean_inc(v_fvarId_1661_);
lean_dec_ref_known(v_val_1660_, 1);
v_fvarId_1656_ = v_fvarId_1661_;
goto _start;
}
else
{
lean_object* v_fvarId_1663_; lean_object* v___x_1665_; uint8_t v_isShared_1666_; uint8_t v_isSharedCheck_1670_; 
v_fvarId_1663_ = lean_ctor_get(v_val_1660_, 0);
v_isSharedCheck_1670_ = !lean_is_exclusive(v_val_1660_);
if (v_isSharedCheck_1670_ == 0)
{
v___x_1665_ = v_val_1660_;
v_isShared_1666_ = v_isSharedCheck_1670_;
goto v_resetjp_1664_;
}
else
{
lean_inc(v_fvarId_1663_);
lean_dec(v_val_1660_);
v___x_1665_ = lean_box(0);
v_isShared_1666_ = v_isSharedCheck_1670_;
goto v_resetjp_1664_;
}
v_resetjp_1664_:
{
lean_object* v___x_1668_; 
if (v_isShared_1666_ == 0)
{
lean_ctor_set_tag(v___x_1665_, 0);
v___x_1668_ = v___x_1665_;
goto v_reusejp_1667_;
}
else
{
lean_object* v_reuseFailAlloc_1669_; 
v_reuseFailAlloc_1669_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1669_, 0, v_fvarId_1663_);
v___x_1668_ = v_reuseFailAlloc_1669_;
goto v_reusejp_1667_;
}
v_reusejp_1667_:
{
return v___x_1668_;
}
}
}
}
else
{
lean_object* v___x_1671_; 
lean_dec(v_val_1660_);
v___x_1671_ = lean_box(1);
return v___x_1671_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFVarImp___redArg___boxed(lean_object* v_s_1672_, lean_object* v_fvarId_1673_, lean_object* v_translator_1674_){
_start:
{
uint8_t v_translator_boxed_1675_; lean_object* v_res_1676_; 
v_translator_boxed_1675_ = lean_unbox(v_translator_1674_);
v_res_1676_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_s_1672_, v_fvarId_1673_, v_translator_boxed_1675_);
lean_dec_ref(v_s_1672_);
return v_res_1676_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFVarImp(uint8_t v_pu_1677_, lean_object* v_s_1678_, lean_object* v_fvarId_1679_, uint8_t v_translator_1680_){
_start:
{
lean_object* v___x_1681_; 
v___x_1681_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_s_1678_, v_fvarId_1679_, v_translator_1680_);
return v___x_1681_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFVarImp___boxed(lean_object* v_pu_1682_, lean_object* v_s_1683_, lean_object* v_fvarId_1684_, lean_object* v_translator_1685_){
_start:
{
uint8_t v_pu_boxed_1686_; uint8_t v_translator_boxed_1687_; lean_object* v_res_1688_; 
v_pu_boxed_1686_ = lean_unbox(v_pu_1682_);
v_translator_boxed_1687_ = lean_unbox(v_translator_1685_);
v_res_1688_ = l_Lean_Compiler_LCNF_normFVarImp(v_pu_boxed_1686_, v_s_1683_, v_fvarId_1684_, v_translator_boxed_1687_);
lean_dec_ref(v_s_1683_);
return v_res_1688_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgImp(uint8_t v_pu_1689_, lean_object* v_s_1690_, lean_object* v_arg_1691_, uint8_t v_translator_1692_){
_start:
{
switch(lean_obj_tag(v_arg_1691_))
{
case 0:
{
return v_arg_1691_;
}
case 1:
{
lean_object* v_fvarId_1693_; lean_object* v___x_1694_; 
v_fvarId_1693_ = lean_ctor_get(v_arg_1691_, 0);
v___x_1694_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_getType_spec__0___redArg(v_s_1690_, v_fvarId_1693_);
if (lean_obj_tag(v___x_1694_) == 0)
{
return v_arg_1691_;
}
else
{
lean_object* v_val_1695_; 
lean_dec_ref_known(v_arg_1691_, 1);
v_val_1695_ = lean_ctor_get(v___x_1694_, 0);
lean_inc(v_val_1695_);
lean_dec_ref_known(v___x_1694_, 1);
switch(lean_obj_tag(v_val_1695_))
{
case 0:
{
lean_object* v___x_1696_; 
v___x_1696_ = lean_box(0);
return v___x_1696_;
}
case 1:
{
lean_object* v_fvarId_1697_; lean_object* v___x_1699_; uint8_t v_isShared_1700_; uint8_t v_isSharedCheck_1705_; 
v_fvarId_1697_ = lean_ctor_get(v_val_1695_, 0);
v_isSharedCheck_1705_ = !lean_is_exclusive(v_val_1695_);
if (v_isSharedCheck_1705_ == 0)
{
v___x_1699_ = v_val_1695_;
v_isShared_1700_ = v_isSharedCheck_1705_;
goto v_resetjp_1698_;
}
else
{
lean_inc(v_fvarId_1697_);
lean_dec(v_val_1695_);
v___x_1699_ = lean_box(0);
v_isShared_1700_ = v_isSharedCheck_1705_;
goto v_resetjp_1698_;
}
v_resetjp_1698_:
{
lean_object* v___x_1702_; 
if (v_isShared_1700_ == 0)
{
v___x_1702_ = v___x_1699_;
goto v_reusejp_1701_;
}
else
{
lean_object* v_reuseFailAlloc_1704_; 
v_reuseFailAlloc_1704_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1704_, 0, v_fvarId_1697_);
v___x_1702_ = v_reuseFailAlloc_1704_;
goto v_reusejp_1701_;
}
v_reusejp_1701_:
{
if (v_translator_1692_ == 0)
{
v_arg_1691_ = v___x_1702_;
goto _start;
}
else
{
return v___x_1702_;
}
}
}
}
default: 
{
lean_object* v_expr_1706_; lean_object* v___x_1708_; uint8_t v_isShared_1709_; uint8_t v_isSharedCheck_1713_; 
v_expr_1706_ = lean_ctor_get(v_val_1695_, 0);
v_isSharedCheck_1713_ = !lean_is_exclusive(v_val_1695_);
if (v_isSharedCheck_1713_ == 0)
{
v___x_1708_ = v_val_1695_;
v_isShared_1709_ = v_isSharedCheck_1713_;
goto v_resetjp_1707_;
}
else
{
lean_inc(v_expr_1706_);
lean_dec(v_val_1695_);
v___x_1708_ = lean_box(0);
v_isShared_1709_ = v_isSharedCheck_1713_;
goto v_resetjp_1707_;
}
v_resetjp_1707_:
{
lean_object* v___x_1711_; 
if (v_isShared_1709_ == 0)
{
v___x_1711_ = v___x_1708_;
goto v_reusejp_1710_;
}
else
{
lean_object* v_reuseFailAlloc_1712_; 
v_reuseFailAlloc_1712_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1712_, 0, v_expr_1706_);
v___x_1711_ = v_reuseFailAlloc_1712_;
goto v_reusejp_1710_;
}
v_reusejp_1710_:
{
return v___x_1711_;
}
}
}
}
}
}
default: 
{
lean_object* v_expr_1714_; lean_object* v___x_1715_; lean_object* v___x_1716_; 
v_expr_1714_ = lean_ctor_get(v_arg_1691_, 0);
lean_inc_ref(v_expr_1714_);
v___x_1715_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_1689_, v_s_1690_, v_translator_1692_, v_expr_1714_);
v___x_1716_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_Arg_updateTypeImp(v_pu_1689_, v_arg_1691_, v___x_1715_);
return v___x_1716_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgImp___boxed(lean_object* v_pu_1717_, lean_object* v_s_1718_, lean_object* v_arg_1719_, lean_object* v_translator_1720_){
_start:
{
uint8_t v_pu_boxed_1721_; uint8_t v_translator_boxed_1722_; lean_object* v_res_1723_; 
v_pu_boxed_1721_ = lean_unbox(v_pu_1717_);
v_translator_boxed_1722_ = lean_unbox(v_translator_1720_);
v_res_1723_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgImp(v_pu_boxed_1721_, v_s_1718_, v_arg_1719_, v_translator_boxed_1722_);
lean_dec_ref(v_s_1718_);
return v_res_1723_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp_spec__0___usize(uint8_t v_pu_1724_, lean_object* v_s_1725_, uint8_t v_translator_1726_, size_t v_i_1727_, lean_object* v_as_1728_){
_start:
{
size_t v___x_1729_; uint8_t v___x_1730_; 
v___x_1729_ = lean_array_size(v_as_1728_);
v___x_1730_ = lean_usize_dec_lt(v_i_1727_, v___x_1729_);
if (v___x_1730_ == 0)
{
return v_as_1728_;
}
else
{
lean_object* v_a_1731_; lean_object* v___x_1732_; size_t v___x_1733_; size_t v___x_1734_; uint8_t v___x_1735_; 
v_a_1731_ = lean_array_uget_borrowed(v_as_1728_, v_i_1727_);
lean_inc(v_a_1731_);
v___x_1732_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgImp(v_pu_1724_, v_s_1725_, v_a_1731_, v_translator_1726_);
v___x_1733_ = lean_ptr_addr(v_a_1731_);
v___x_1734_ = lean_ptr_addr(v___x_1732_);
v___x_1735_ = lean_usize_dec_eq(v___x_1733_, v___x_1734_);
if (v___x_1735_ == 0)
{
lean_object* v___x_1736_; size_t v___x_1737_; size_t v___x_1738_; 
v___x_1736_ = lean_array_uset(v_as_1728_, v_i_1727_, v___x_1732_);
v___x_1737_ = ((size_t)1ULL);
v___x_1738_ = lean_usize_add(v_i_1727_, v___x_1737_);
v_i_1727_ = v___x_1738_;
v_as_1728_ = v___x_1736_;
goto _start;
}
else
{
size_t v___x_1740_; size_t v___x_1741_; 
lean_dec(v___x_1732_);
v___x_1740_ = ((size_t)1ULL);
v___x_1741_ = lean_usize_add(v_i_1727_, v___x_1740_);
v_i_1727_ = v___x_1741_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp_spec__0(uint8_t v_pu_1743_, lean_object* v_s_1744_, uint8_t v_translator_1745_, lean_object* v_i_1746_, lean_object* v_as_1747_){
_start:
{
uint8_t v___x_1748_; 
v___x_1748_ = lean_is_scalar(v_i_1746_);
if (v___x_1748_ == 0)
{
lean_object* v___x_1749_; uint8_t v___x_1750_; 
v___x_1749_ = lean_array_get_size(v_as_1747_);
v___x_1750_ = lean_nat_dec_lt(v_i_1746_, v___x_1749_);
if (v___x_1750_ == 0)
{
lean_dec(v_i_1746_);
return v_as_1747_;
}
else
{
lean_object* v_a_1751_; lean_object* v___x_1752_; size_t v___x_1753_; size_t v___x_1754_; uint8_t v___x_1755_; 
v_a_1751_ = lean_array_fget_borrowed(v_as_1747_, v_i_1746_);
lean_inc(v_a_1751_);
v___x_1752_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgImp(v_pu_1743_, v_s_1744_, v_a_1751_, v_translator_1745_);
v___x_1753_ = lean_ptr_addr(v_a_1751_);
v___x_1754_ = lean_ptr_addr(v___x_1752_);
v___x_1755_ = lean_usize_dec_eq(v___x_1753_, v___x_1754_);
if (v___x_1755_ == 0)
{
lean_object* v___x_1756_; lean_object* v___x_1757_; lean_object* v___x_1758_; 
v___x_1756_ = lean_unsigned_to_nat(1u);
v___x_1757_ = lean_nat_add(v_i_1746_, v___x_1756_);
v___x_1758_ = lean_array_fset(v_as_1747_, v_i_1746_, v___x_1752_);
lean_dec(v_i_1746_);
v_i_1746_ = v___x_1757_;
v_as_1747_ = v___x_1758_;
goto _start;
}
else
{
lean_object* v___x_1760_; lean_object* v___x_1761_; 
lean_dec(v___x_1752_);
v___x_1760_ = lean_unsigned_to_nat(1u);
v___x_1761_ = lean_nat_add(v_i_1746_, v___x_1760_);
lean_dec(v_i_1746_);
v_i_1746_ = v___x_1761_;
goto _start;
}
}
}
else
{
size_t v___x_1763_; lean_object* v___x_1764_; 
v___x_1763_ = lean_usize_of_nat(v_i_1746_);
lean_dec(v_i_1746_);
v___x_1764_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp_spec__0___usize(v_pu_1743_, v_s_1744_, v_translator_1745_, v___x_1763_, v_as_1747_);
return v___x_1764_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp_spec__0___usize___boxed(lean_object* v_pu_1765_, lean_object* v_s_1766_, lean_object* v_translator_1767_, lean_object* v_i_1768_, lean_object* v_as_1769_){
_start:
{
uint8_t v_pu_boxed_1770_; uint8_t v_translator_boxed_1771_; size_t v_i_boxed_1772_; lean_object* v_res_1773_; 
v_pu_boxed_1770_ = lean_unbox(v_pu_1765_);
v_translator_boxed_1771_ = lean_unbox(v_translator_1767_);
v_i_boxed_1772_ = lean_unbox_usize(v_i_1768_);
lean_dec(v_i_1768_);
v_res_1773_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp_spec__0___usize(v_pu_boxed_1770_, v_s_1766_, v_translator_boxed_1771_, v_i_boxed_1772_, v_as_1769_);
lean_dec_ref(v_s_1766_);
return v_res_1773_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp_spec__0___boxed(lean_object* v_pu_1774_, lean_object* v_s_1775_, lean_object* v_translator_1776_, lean_object* v_i_1777_, lean_object* v_as_1778_){
_start:
{
uint8_t v_pu_boxed_1779_; uint8_t v_translator_boxed_1780_; lean_object* v_res_1781_; 
v_pu_boxed_1779_ = lean_unbox(v_pu_1774_);
v_translator_boxed_1780_ = lean_unbox(v_translator_1776_);
v_res_1781_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp_spec__0(v_pu_boxed_1779_, v_s_1775_, v_translator_boxed_1780_, v_i_1777_, v_as_1778_);
lean_dec_ref(v_s_1775_);
return v_res_1781_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp(uint8_t v_pu_1782_, lean_object* v_s_1783_, lean_object* v_args_1784_, uint8_t v_translator_1785_){
_start:
{
lean_object* v___x_1786_; lean_object* v___x_1787_; 
v___x_1786_ = lean_unsigned_to_nat(0u);
v___x_1787_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp_spec__0(v_pu_1782_, v_s_1783_, v_translator_1785_, v___x_1786_, v_args_1784_);
return v___x_1787_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp___boxed(lean_object* v_pu_1788_, lean_object* v_s_1789_, lean_object* v_args_1790_, lean_object* v_translator_1791_){
_start:
{
uint8_t v_pu_boxed_1792_; uint8_t v_translator_boxed_1793_; lean_object* v_res_1794_; 
v_pu_boxed_1792_ = lean_unbox(v_pu_1788_);
v_translator_boxed_1793_ = lean_unbox(v_translator_1791_);
v_res_1794_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp(v_pu_boxed_1792_, v_s_1789_, v_args_1790_, v_translator_boxed_1793_);
lean_dec_ref(v_s_1789_);
return v_res_1794_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normLetValueImp(uint8_t v_pu_1795_, lean_object* v_s_1796_, lean_object* v_e_1797_, uint8_t v_translator_1798_){
_start:
{
lean_object* v_fvarId_1800_; lean_object* v_args_1806_; 
switch(lean_obj_tag(v_e_1797_))
{
case 2:
{
lean_object* v_struct_1809_; lean_object* v___x_1810_; 
v_struct_1809_ = lean_ctor_get(v_e_1797_, 2);
lean_inc(v_struct_1809_);
v___x_1810_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_s_1796_, v_struct_1809_, v_translator_1798_);
if (lean_obj_tag(v___x_1810_) == 0)
{
lean_object* v_fvarId_1811_; lean_object* v___x_1812_; 
v_fvarId_1811_ = lean_ctor_get(v___x_1810_, 0);
lean_inc(v_fvarId_1811_);
lean_dec_ref_known(v___x_1810_, 1);
v___x_1812_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_LetValue_updateProjImp(v_pu_1795_, v_e_1797_, v_fvarId_1811_);
return v___x_1812_;
}
else
{
lean_object* v___x_1813_; 
lean_dec_ref_known(v_e_1797_, 3);
v___x_1813_ = lean_box(1);
return v___x_1813_;
}
}
case 3:
{
lean_object* v_args_1814_; lean_object* v___x_1815_; lean_object* v___x_1816_; 
v_args_1814_ = lean_ctor_get(v_e_1797_, 2);
lean_inc_ref(v_args_1814_);
v___x_1815_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp(v_pu_1795_, v_s_1796_, v_args_1814_, v_translator_1798_);
v___x_1816_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_LetValue_updateArgsImp___redArg(v_e_1797_, v___x_1815_);
return v___x_1816_;
}
case 4:
{
lean_object* v_fvarId_1817_; lean_object* v_args_1818_; lean_object* v___x_1819_; 
v_fvarId_1817_ = lean_ctor_get(v_e_1797_, 0);
v_args_1818_ = lean_ctor_get(v_e_1797_, 1);
lean_inc(v_fvarId_1817_);
v___x_1819_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_s_1796_, v_fvarId_1817_, v_translator_1798_);
if (lean_obj_tag(v___x_1819_) == 0)
{
lean_object* v_fvarId_1820_; lean_object* v___x_1821_; lean_object* v___x_1822_; 
v_fvarId_1820_ = lean_ctor_get(v___x_1819_, 0);
lean_inc(v_fvarId_1820_);
lean_dec_ref_known(v___x_1819_, 1);
lean_inc_ref(v_args_1818_);
v___x_1821_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp(v_pu_1795_, v_s_1796_, v_args_1818_, v_translator_1798_);
v___x_1822_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_LetValue_updateFVarImp___redArg(v_e_1797_, v_fvarId_1820_, v___x_1821_);
return v___x_1822_;
}
else
{
lean_object* v___x_1823_; 
lean_dec_ref_known(v_e_1797_, 2);
v___x_1823_ = lean_box(1);
return v___x_1823_;
}
}
case 5:
{
lean_object* v_args_1824_; lean_object* v___x_1825_; lean_object* v___x_1826_; 
v_args_1824_ = lean_ctor_get(v_e_1797_, 1);
lean_inc_ref(v_args_1824_);
v___x_1825_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp(v_pu_1795_, v_s_1796_, v_args_1824_, v_translator_1798_);
v___x_1826_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_LetValue_updateArgsImp___redArg(v_e_1797_, v___x_1825_);
return v___x_1826_;
}
case 6:
{
lean_object* v_var_1827_; 
v_var_1827_ = lean_ctor_get(v_e_1797_, 1);
lean_inc(v_var_1827_);
v_fvarId_1800_ = v_var_1827_;
goto v___jp_1799_;
}
case 7:
{
lean_object* v_var_1828_; 
v_var_1828_ = lean_ctor_get(v_e_1797_, 1);
lean_inc(v_var_1828_);
v_fvarId_1800_ = v_var_1828_;
goto v___jp_1799_;
}
case 8:
{
lean_object* v_var_1829_; lean_object* v___x_1830_; 
v_var_1829_ = lean_ctor_get(v_e_1797_, 2);
lean_inc(v_var_1829_);
v___x_1830_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_s_1796_, v_var_1829_, v_translator_1798_);
if (lean_obj_tag(v___x_1830_) == 0)
{
lean_object* v_fvarId_1831_; lean_object* v___x_1832_; 
v_fvarId_1831_ = lean_ctor_get(v___x_1830_, 0);
lean_inc(v_fvarId_1831_);
lean_dec_ref_known(v___x_1830_, 1);
v___x_1832_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_LetValue_updateProjImp(v_pu_1795_, v_e_1797_, v_fvarId_1831_);
return v___x_1832_;
}
else
{
lean_object* v___x_1833_; 
lean_dec_ref_known(v_e_1797_, 3);
v___x_1833_ = lean_box(1);
return v___x_1833_;
}
}
case 9:
{
lean_object* v_args_1834_; 
v_args_1834_ = lean_ctor_get(v_e_1797_, 1);
lean_inc_ref(v_args_1834_);
v_args_1806_ = v_args_1834_;
goto v___jp_1805_;
}
case 10:
{
lean_object* v_args_1835_; 
v_args_1835_ = lean_ctor_get(v_e_1797_, 1);
lean_inc_ref(v_args_1835_);
v_args_1806_ = v_args_1835_;
goto v___jp_1805_;
}
case 11:
{
lean_object* v_n_1836_; lean_object* v_var_1837_; lean_object* v___x_1838_; 
v_n_1836_ = lean_ctor_get(v_e_1797_, 0);
lean_inc(v_n_1836_);
v_var_1837_ = lean_ctor_get(v_e_1797_, 1);
lean_inc(v_var_1837_);
v___x_1838_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_s_1796_, v_var_1837_, v_translator_1798_);
if (lean_obj_tag(v___x_1838_) == 0)
{
lean_object* v_fvarId_1839_; lean_object* v___x_1840_; 
v_fvarId_1839_ = lean_ctor_get(v___x_1838_, 0);
lean_inc(v_fvarId_1839_);
lean_dec_ref_known(v___x_1838_, 1);
v___x_1840_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_LetValue_updateResetImp___redArg(v_e_1797_, v_n_1836_, v_fvarId_1839_);
return v___x_1840_;
}
else
{
lean_object* v___x_1841_; 
lean_dec_ref_known(v_e_1797_, 2);
lean_dec(v_n_1836_);
v___x_1841_ = lean_box(1);
return v___x_1841_;
}
}
case 12:
{
lean_object* v_var_1842_; lean_object* v_i_1843_; uint8_t v_updateHeader_1844_; lean_object* v_args_1845_; lean_object* v___x_1846_; 
v_var_1842_ = lean_ctor_get(v_e_1797_, 0);
v_i_1843_ = lean_ctor_get(v_e_1797_, 1);
lean_inc_ref(v_i_1843_);
v_updateHeader_1844_ = lean_ctor_get_uint8(v_e_1797_, sizeof(void*)*3);
v_args_1845_ = lean_ctor_get(v_e_1797_, 2);
lean_inc(v_var_1842_);
v___x_1846_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_s_1796_, v_var_1842_, v_translator_1798_);
if (lean_obj_tag(v___x_1846_) == 0)
{
lean_object* v_fvarId_1847_; lean_object* v___x_1848_; lean_object* v___x_1849_; 
v_fvarId_1847_ = lean_ctor_get(v___x_1846_, 0);
lean_inc(v_fvarId_1847_);
lean_dec_ref_known(v___x_1846_, 1);
lean_inc_ref(v_args_1845_);
v___x_1848_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp(v_pu_1795_, v_s_1796_, v_args_1845_, v_translator_1798_);
v___x_1849_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_LetValue_updateReuseImp___redArg(v_e_1797_, v_fvarId_1847_, v_i_1843_, v_updateHeader_1844_, v___x_1848_);
return v___x_1849_;
}
else
{
lean_object* v___x_1850_; 
lean_dec_ref(v_i_1843_);
lean_dec_ref_known(v_e_1797_, 3);
v___x_1850_ = lean_box(1);
return v___x_1850_;
}
}
case 13:
{
lean_object* v_ty_1851_; lean_object* v_fvarId_1852_; lean_object* v___x_1853_; 
v_ty_1851_ = lean_ctor_get(v_e_1797_, 0);
lean_inc_ref(v_ty_1851_);
v_fvarId_1852_ = lean_ctor_get(v_e_1797_, 1);
lean_inc(v_fvarId_1852_);
v___x_1853_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_s_1796_, v_fvarId_1852_, v_translator_1798_);
if (lean_obj_tag(v___x_1853_) == 0)
{
lean_object* v_fvarId_1854_; lean_object* v___x_1855_; 
v_fvarId_1854_ = lean_ctor_get(v___x_1853_, 0);
lean_inc(v_fvarId_1854_);
lean_dec_ref_known(v___x_1853_, 1);
v___x_1855_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_LetValue_updateBoxImp___redArg(v_e_1797_, v_ty_1851_, v_fvarId_1854_);
return v___x_1855_;
}
else
{
lean_object* v___x_1856_; 
lean_dec_ref_known(v_e_1797_, 2);
lean_dec_ref(v_ty_1851_);
v___x_1856_ = lean_box(1);
return v___x_1856_;
}
}
case 14:
{
lean_object* v_fvarId_1857_; lean_object* v___x_1858_; 
v_fvarId_1857_ = lean_ctor_get(v_e_1797_, 0);
lean_inc(v_fvarId_1857_);
v___x_1858_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_s_1796_, v_fvarId_1857_, v_translator_1798_);
if (lean_obj_tag(v___x_1858_) == 0)
{
lean_object* v_fvarId_1859_; lean_object* v___x_1860_; 
v_fvarId_1859_ = lean_ctor_get(v___x_1858_, 0);
lean_inc(v_fvarId_1859_);
lean_dec_ref_known(v___x_1858_, 1);
v___x_1860_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_LetValue_updateUnboxImp___redArg(v_e_1797_, v_fvarId_1859_);
return v___x_1860_;
}
else
{
lean_object* v___x_1861_; 
lean_dec_ref_known(v_e_1797_, 1);
v___x_1861_ = lean_box(1);
return v___x_1861_;
}
}
case 15:
{
lean_object* v_fvarId_1862_; lean_object* v___x_1863_; 
v_fvarId_1862_ = lean_ctor_get(v_e_1797_, 0);
lean_inc(v_fvarId_1862_);
v___x_1863_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_s_1796_, v_fvarId_1862_, v_translator_1798_);
if (lean_obj_tag(v___x_1863_) == 0)
{
lean_object* v_fvarId_1864_; lean_object* v___x_1865_; 
v_fvarId_1864_ = lean_ctor_get(v___x_1863_, 0);
lean_inc(v_fvarId_1864_);
lean_dec_ref_known(v___x_1863_, 1);
v___x_1865_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_LetValue_updateIsSharedImp___redArg(v_e_1797_, v_fvarId_1864_);
return v___x_1865_;
}
else
{
lean_object* v___x_1866_; 
lean_dec_ref_known(v_e_1797_, 1);
v___x_1866_ = lean_box(1);
return v___x_1866_;
}
}
default: 
{
return v_e_1797_;
}
}
v___jp_1799_:
{
lean_object* v___x_1801_; 
v___x_1801_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_s_1796_, v_fvarId_1800_, v_translator_1798_);
if (lean_obj_tag(v___x_1801_) == 0)
{
lean_object* v_fvarId_1802_; lean_object* v___x_1803_; 
v_fvarId_1802_ = lean_ctor_get(v___x_1801_, 0);
lean_inc(v_fvarId_1802_);
lean_dec_ref_known(v___x_1801_, 1);
v___x_1803_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_LetValue_updateProjImp(v_pu_1795_, v_e_1797_, v_fvarId_1802_);
return v___x_1803_;
}
else
{
lean_object* v___x_1804_; 
lean_dec(v_e_1797_);
v___x_1804_ = lean_box(1);
return v___x_1804_;
}
}
v___jp_1805_:
{
lean_object* v___x_1807_; lean_object* v___x_1808_; 
v___x_1807_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp(v_pu_1795_, v_s_1796_, v_args_1806_, v_translator_1798_);
v___x_1808_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_LetValue_updateArgsImp___redArg(v_e_1797_, v___x_1807_);
return v___x_1808_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normLetValueImp___boxed(lean_object* v_pu_1867_, lean_object* v_s_1868_, lean_object* v_e_1869_, lean_object* v_translator_1870_){
_start:
{
uint8_t v_pu_boxed_1871_; uint8_t v_translator_boxed_1872_; lean_object* v_res_1873_; 
v_pu_boxed_1871_ = lean_unbox(v_pu_1867_);
v_translator_boxed_1872_ = lean_unbox(v_translator_1870_);
v_res_1873_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normLetValueImp(v_pu_boxed_1871_, v_s_1868_, v_e_1869_, v_translator_boxed_1872_);
lean_dec_ref(v_s_1868_);
return v_res_1873_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadFVarSubstOfMonadLift___redArg(lean_object* v_inst_1874_, lean_object* v_inst_1875_){
_start:
{
lean_object* v___x_1876_; 
v___x_1876_ = lean_apply_2(v_inst_1874_, lean_box(0), v_inst_1875_);
return v___x_1876_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadFVarSubstOfMonadLift(uint8_t v_pu_1877_, uint8_t v_t_1878_, lean_object* v_m_1879_, lean_object* v_n_1880_, lean_object* v_inst_1881_, lean_object* v_inst_1882_){
_start:
{
lean_object* v___x_1883_; 
v___x_1883_ = lean_apply_2(v_inst_1881_, lean_box(0), v_inst_1882_);
return v___x_1883_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadFVarSubstOfMonadLift___boxed(lean_object* v_pu_1884_, lean_object* v_t_1885_, lean_object* v_m_1886_, lean_object* v_n_1887_, lean_object* v_inst_1888_, lean_object* v_inst_1889_){
_start:
{
uint8_t v_pu_boxed_1890_; uint8_t v_t_boxed_1891_; lean_object* v_res_1892_; 
v_pu_boxed_1890_ = lean_unbox(v_pu_1884_);
v_t_boxed_1891_ = lean_unbox(v_t_1885_);
v_res_1892_ = l_Lean_Compiler_LCNF_instMonadFVarSubstOfMonadLift(v_pu_boxed_1890_, v_t_boxed_1891_, v_m_1886_, v_n_1887_, v_inst_1888_, v_inst_1889_);
return v_res_1892_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadFVarSubstStateOfMonadLift___redArg___lam__0(lean_object* v_inst_1893_, lean_object* v_inst_1894_, lean_object* v_f_1895_){
_start:
{
lean_object* v___x_1896_; lean_object* v___x_1897_; 
v___x_1896_ = lean_apply_1(v_inst_1893_, v_f_1895_);
v___x_1897_ = lean_apply_2(v_inst_1894_, lean_box(0), v___x_1896_);
return v___x_1897_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadFVarSubstStateOfMonadLift___redArg(lean_object* v_inst_1898_, lean_object* v_inst_1899_){
_start:
{
lean_object* v___f_1900_; 
v___f_1900_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_instMonadFVarSubstStateOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1900_, 0, v_inst_1899_);
lean_closure_set(v___f_1900_, 1, v_inst_1898_);
return v___f_1900_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadFVarSubstStateOfMonadLift(uint8_t v_pu_1901_, lean_object* v_m_1902_, lean_object* v_n_1903_, lean_object* v_inst_1904_, lean_object* v_inst_1905_){
_start:
{
lean_object* v___f_1906_; 
v___f_1906_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_instMonadFVarSubstStateOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1906_, 0, v_inst_1905_);
lean_closure_set(v___f_1906_, 1, v_inst_1904_);
return v___f_1906_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadFVarSubstStateOfMonadLift___boxed(lean_object* v_pu_1907_, lean_object* v_m_1908_, lean_object* v_n_1909_, lean_object* v_inst_1910_, lean_object* v_inst_1911_){
_start:
{
uint8_t v_pu_boxed_1912_; lean_object* v_res_1913_; 
v_pu_boxed_1912_ = lean_unbox(v_pu_1907_);
v_res_1913_ = l_Lean_Compiler_LCNF_instMonadFVarSubstStateOfMonadLift(v_pu_boxed_1912_, v_m_1908_, v_n_1909_, v_inst_1910_, v_inst_1911_);
return v_res_1913_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_addSubst___redArg___lam__0(lean_object* v___x_1914_, lean_object* v___x_1915_, lean_object* v_fvarId_1916_, lean_object* v_arg_1917_, lean_object* v_s_1918_){
_start:
{
lean_object* v___x_1919_; 
v___x_1919_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___x_1914_, v___x_1915_, v_s_1918_, v_fvarId_1916_, v_arg_1917_);
return v___x_1919_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_addSubst___redArg(lean_object* v_inst_1922_, lean_object* v_fvarId_1923_, lean_object* v_arg_1924_){
_start:
{
lean_object* v___x_1925_; lean_object* v___x_1926_; lean_object* v___f_1927_; lean_object* v___x_1928_; 
v___x_1925_ = ((lean_object*)(l_Lean_Compiler_LCNF_addSubst___redArg___closed__0));
v___x_1926_ = ((lean_object*)(l_Lean_Compiler_LCNF_addSubst___redArg___closed__1));
v___f_1927_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_addSubst___redArg___lam__0), 5, 4);
lean_closure_set(v___f_1927_, 0, v___x_1925_);
lean_closure_set(v___f_1927_, 1, v___x_1926_);
lean_closure_set(v___f_1927_, 2, v_fvarId_1923_);
lean_closure_set(v___f_1927_, 3, v_arg_1924_);
v___x_1928_ = lean_apply_1(v_inst_1922_, v___f_1927_);
return v___x_1928_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_addSubst(lean_object* v_m_1929_, uint8_t v_pu_1930_, lean_object* v_inst_1931_, lean_object* v_fvarId_1932_, lean_object* v_arg_1933_){
_start:
{
lean_object* v___x_1934_; lean_object* v___x_1935_; lean_object* v___f_1936_; lean_object* v___x_1937_; 
v___x_1934_ = ((lean_object*)(l_Lean_Compiler_LCNF_addSubst___redArg___closed__0));
v___x_1935_ = ((lean_object*)(l_Lean_Compiler_LCNF_addSubst___redArg___closed__1));
v___f_1936_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_addSubst___redArg___lam__0), 5, 4);
lean_closure_set(v___f_1936_, 0, v___x_1934_);
lean_closure_set(v___f_1936_, 1, v___x_1935_);
lean_closure_set(v___f_1936_, 2, v_fvarId_1932_);
lean_closure_set(v___f_1936_, 3, v_arg_1933_);
v___x_1937_ = lean_apply_1(v_inst_1931_, v___f_1936_);
return v___x_1937_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_addSubst___boxed(lean_object* v_m_1938_, lean_object* v_pu_1939_, lean_object* v_inst_1940_, lean_object* v_fvarId_1941_, lean_object* v_arg_1942_){
_start:
{
uint8_t v_pu_boxed_1943_; lean_object* v_res_1944_; 
v_pu_boxed_1943_ = lean_unbox(v_pu_1939_);
v_res_1944_ = l_Lean_Compiler_LCNF_addSubst(v_m_1938_, v_pu_boxed_1943_, v_inst_1940_, v_fvarId_1941_, v_arg_1942_);
return v_res_1944_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_addFVarSubst___redArg___lam__0(lean_object* v_fvarId_x27_1945_, lean_object* v___x_1946_, lean_object* v___x_1947_, lean_object* v_fvarId_1948_, lean_object* v_s_1949_){
_start:
{
lean_object* v___x_1950_; lean_object* v___x_1951_; 
v___x_1950_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1950_, 0, v_fvarId_x27_1945_);
v___x_1951_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___x_1946_, v___x_1947_, v_s_1949_, v_fvarId_1948_, v___x_1950_);
return v___x_1951_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_addFVarSubst___redArg(lean_object* v_inst_1952_, lean_object* v_fvarId_1953_, lean_object* v_fvarId_x27_1954_){
_start:
{
lean_object* v___x_1955_; lean_object* v___x_1956_; lean_object* v___f_1957_; lean_object* v___x_1958_; 
v___x_1955_ = ((lean_object*)(l_Lean_Compiler_LCNF_addSubst___redArg___closed__0));
v___x_1956_ = ((lean_object*)(l_Lean_Compiler_LCNF_addSubst___redArg___closed__1));
v___f_1957_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_addFVarSubst___redArg___lam__0), 5, 4);
lean_closure_set(v___f_1957_, 0, v_fvarId_x27_1954_);
lean_closure_set(v___f_1957_, 1, v___x_1955_);
lean_closure_set(v___f_1957_, 2, v___x_1956_);
lean_closure_set(v___f_1957_, 3, v_fvarId_1953_);
v___x_1958_ = lean_apply_1(v_inst_1952_, v___f_1957_);
return v___x_1958_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_addFVarSubst(lean_object* v_m_1959_, uint8_t v_ph_1960_, lean_object* v_inst_1961_, lean_object* v_fvarId_1962_, lean_object* v_fvarId_x27_1963_){
_start:
{
lean_object* v___x_1964_; lean_object* v___x_1965_; lean_object* v___f_1966_; lean_object* v___x_1967_; 
v___x_1964_ = ((lean_object*)(l_Lean_Compiler_LCNF_addSubst___redArg___closed__0));
v___x_1965_ = ((lean_object*)(l_Lean_Compiler_LCNF_addSubst___redArg___closed__1));
v___f_1966_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_addFVarSubst___redArg___lam__0), 5, 4);
lean_closure_set(v___f_1966_, 0, v_fvarId_x27_1963_);
lean_closure_set(v___f_1966_, 1, v___x_1964_);
lean_closure_set(v___f_1966_, 2, v___x_1965_);
lean_closure_set(v___f_1966_, 3, v_fvarId_1962_);
v___x_1967_ = lean_apply_1(v_inst_1961_, v___f_1966_);
return v___x_1967_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_addFVarSubst___boxed(lean_object* v_m_1968_, lean_object* v_ph_1969_, lean_object* v_inst_1970_, lean_object* v_fvarId_1971_, lean_object* v_fvarId_x27_1972_){
_start:
{
uint8_t v_ph_boxed_1973_; lean_object* v_res_1974_; 
v_ph_boxed_1973_ = lean_unbox(v_ph_1969_);
v_res_1974_ = l_Lean_Compiler_LCNF_addFVarSubst(v_m_1968_, v_ph_boxed_1973_, v_inst_1970_, v_fvarId_1971_, v_fvarId_x27_1972_);
return v_res_1974_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFVar___redArg___lam__0(lean_object* v_fvarId_1975_, uint8_t v_t_1976_, lean_object* v_toPure_1977_, lean_object* v_____do__lift_1978_){
_start:
{
lean_object* v___x_1979_; lean_object* v___x_1980_; 
v___x_1979_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_____do__lift_1978_, v_fvarId_1975_, v_t_1976_);
v___x_1980_ = lean_apply_2(v_toPure_1977_, lean_box(0), v___x_1979_);
return v___x_1980_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFVar___redArg___lam__0___boxed(lean_object* v_fvarId_1981_, lean_object* v_t_1982_, lean_object* v_toPure_1983_, lean_object* v_____do__lift_1984_){
_start:
{
uint8_t v_t_boxed_1985_; lean_object* v_res_1986_; 
v_t_boxed_1985_ = lean_unbox(v_t_1982_);
v_res_1986_ = l_Lean_Compiler_LCNF_normFVar___redArg___lam__0(v_fvarId_1981_, v_t_boxed_1985_, v_toPure_1983_, v_____do__lift_1984_);
lean_dec_ref(v_____do__lift_1984_);
return v_res_1986_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFVar___redArg(uint8_t v_t_1987_, lean_object* v_inst_1988_, lean_object* v_inst_1989_, lean_object* v_fvarId_1990_){
_start:
{
lean_object* v_toApplicative_1991_; lean_object* v_toBind_1992_; lean_object* v_toPure_1993_; lean_object* v___x_1994_; lean_object* v___f_1995_; lean_object* v___x_1996_; 
v_toApplicative_1991_ = lean_ctor_get(v_inst_1989_, 0);
lean_inc_ref(v_toApplicative_1991_);
v_toBind_1992_ = lean_ctor_get(v_inst_1989_, 1);
lean_inc(v_toBind_1992_);
lean_dec_ref(v_inst_1989_);
v_toPure_1993_ = lean_ctor_get(v_toApplicative_1991_, 1);
lean_inc(v_toPure_1993_);
lean_dec_ref(v_toApplicative_1991_);
v___x_1994_ = lean_box(v_t_1987_);
v___f_1995_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normFVar___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_1995_, 0, v_fvarId_1990_);
lean_closure_set(v___f_1995_, 1, v___x_1994_);
lean_closure_set(v___f_1995_, 2, v_toPure_1993_);
v___x_1996_ = lean_apply_4(v_toBind_1992_, lean_box(0), lean_box(0), v_inst_1988_, v___f_1995_);
return v___x_1996_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFVar___redArg___boxed(lean_object* v_t_1997_, lean_object* v_inst_1998_, lean_object* v_inst_1999_, lean_object* v_fvarId_2000_){
_start:
{
uint8_t v_t_boxed_2001_; lean_object* v_res_2002_; 
v_t_boxed_2001_ = lean_unbox(v_t_1997_);
v_res_2002_ = l_Lean_Compiler_LCNF_normFVar___redArg(v_t_boxed_2001_, v_inst_1998_, v_inst_1999_, v_fvarId_2000_);
return v_res_2002_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFVar(lean_object* v_m_2003_, uint8_t v_pu_2004_, uint8_t v_t_2005_, lean_object* v_inst_2006_, lean_object* v_inst_2007_, lean_object* v_fvarId_2008_){
_start:
{
lean_object* v_toApplicative_2009_; lean_object* v_toBind_2010_; lean_object* v_toPure_2011_; lean_object* v___x_2012_; lean_object* v___f_2013_; lean_object* v___x_2014_; 
v_toApplicative_2009_ = lean_ctor_get(v_inst_2007_, 0);
lean_inc_ref(v_toApplicative_2009_);
v_toBind_2010_ = lean_ctor_get(v_inst_2007_, 1);
lean_inc(v_toBind_2010_);
lean_dec_ref(v_inst_2007_);
v_toPure_2011_ = lean_ctor_get(v_toApplicative_2009_, 1);
lean_inc(v_toPure_2011_);
lean_dec_ref(v_toApplicative_2009_);
v___x_2012_ = lean_box(v_t_2005_);
v___f_2013_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normFVar___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_2013_, 0, v_fvarId_2008_);
lean_closure_set(v___f_2013_, 1, v___x_2012_);
lean_closure_set(v___f_2013_, 2, v_toPure_2011_);
v___x_2014_ = lean_apply_4(v_toBind_2010_, lean_box(0), lean_box(0), v_inst_2006_, v___f_2013_);
return v___x_2014_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFVar___boxed(lean_object* v_m_2015_, lean_object* v_pu_2016_, lean_object* v_t_2017_, lean_object* v_inst_2018_, lean_object* v_inst_2019_, lean_object* v_fvarId_2020_){
_start:
{
uint8_t v_pu_boxed_2021_; uint8_t v_t_boxed_2022_; lean_object* v_res_2023_; 
v_pu_boxed_2021_ = lean_unbox(v_pu_2016_);
v_t_boxed_2022_ = lean_unbox(v_t_2017_);
v_res_2023_ = l_Lean_Compiler_LCNF_normFVar(v_m_2015_, v_pu_boxed_2021_, v_t_boxed_2022_, v_inst_2018_, v_inst_2019_, v_fvarId_2020_);
return v_res_2023_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normExpr___redArg___lam__0(uint8_t v_pu_2024_, uint8_t v_t_2025_, lean_object* v_e_2026_, lean_object* v_toPure_2027_, lean_object* v_____do__lift_2028_){
_start:
{
lean_object* v___x_2029_; lean_object* v___x_2030_; 
v___x_2029_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_2024_, v_____do__lift_2028_, v_t_2025_, v_e_2026_);
v___x_2030_ = lean_apply_2(v_toPure_2027_, lean_box(0), v___x_2029_);
return v___x_2030_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normExpr___redArg___lam__0___boxed(lean_object* v_pu_2031_, lean_object* v_t_2032_, lean_object* v_e_2033_, lean_object* v_toPure_2034_, lean_object* v_____do__lift_2035_){
_start:
{
uint8_t v_pu_boxed_2036_; uint8_t v_t_boxed_2037_; lean_object* v_res_2038_; 
v_pu_boxed_2036_ = lean_unbox(v_pu_2031_);
v_t_boxed_2037_ = lean_unbox(v_t_2032_);
v_res_2038_ = l_Lean_Compiler_LCNF_normExpr___redArg___lam__0(v_pu_boxed_2036_, v_t_boxed_2037_, v_e_2033_, v_toPure_2034_, v_____do__lift_2035_);
lean_dec_ref(v_____do__lift_2035_);
return v_res_2038_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normExpr___redArg(uint8_t v_pu_2039_, uint8_t v_t_2040_, lean_object* v_inst_2041_, lean_object* v_inst_2042_, lean_object* v_e_2043_){
_start:
{
lean_object* v_toApplicative_2044_; lean_object* v_toBind_2045_; lean_object* v_toPure_2046_; lean_object* v___x_2047_; lean_object* v___x_2048_; lean_object* v___f_2049_; lean_object* v___x_2050_; 
v_toApplicative_2044_ = lean_ctor_get(v_inst_2042_, 0);
lean_inc_ref(v_toApplicative_2044_);
v_toBind_2045_ = lean_ctor_get(v_inst_2042_, 1);
lean_inc(v_toBind_2045_);
lean_dec_ref(v_inst_2042_);
v_toPure_2046_ = lean_ctor_get(v_toApplicative_2044_, 1);
lean_inc(v_toPure_2046_);
lean_dec_ref(v_toApplicative_2044_);
v___x_2047_ = lean_box(v_pu_2039_);
v___x_2048_ = lean_box(v_t_2040_);
v___f_2049_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normExpr___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_2049_, 0, v___x_2047_);
lean_closure_set(v___f_2049_, 1, v___x_2048_);
lean_closure_set(v___f_2049_, 2, v_e_2043_);
lean_closure_set(v___f_2049_, 3, v_toPure_2046_);
v___x_2050_ = lean_apply_4(v_toBind_2045_, lean_box(0), lean_box(0), v_inst_2041_, v___f_2049_);
return v___x_2050_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normExpr___redArg___boxed(lean_object* v_pu_2051_, lean_object* v_t_2052_, lean_object* v_inst_2053_, lean_object* v_inst_2054_, lean_object* v_e_2055_){
_start:
{
uint8_t v_pu_boxed_2056_; uint8_t v_t_boxed_2057_; lean_object* v_res_2058_; 
v_pu_boxed_2056_ = lean_unbox(v_pu_2051_);
v_t_boxed_2057_ = lean_unbox(v_t_2052_);
v_res_2058_ = l_Lean_Compiler_LCNF_normExpr___redArg(v_pu_boxed_2056_, v_t_boxed_2057_, v_inst_2053_, v_inst_2054_, v_e_2055_);
return v_res_2058_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normExpr(lean_object* v_m_2059_, uint8_t v_pu_2060_, uint8_t v_t_2061_, lean_object* v_inst_2062_, lean_object* v_inst_2063_, lean_object* v_e_2064_){
_start:
{
lean_object* v_toApplicative_2065_; lean_object* v_toBind_2066_; lean_object* v_toPure_2067_; lean_object* v___x_2068_; lean_object* v___x_2069_; lean_object* v___f_2070_; lean_object* v___x_2071_; 
v_toApplicative_2065_ = lean_ctor_get(v_inst_2063_, 0);
lean_inc_ref(v_toApplicative_2065_);
v_toBind_2066_ = lean_ctor_get(v_inst_2063_, 1);
lean_inc(v_toBind_2066_);
lean_dec_ref(v_inst_2063_);
v_toPure_2067_ = lean_ctor_get(v_toApplicative_2065_, 1);
lean_inc(v_toPure_2067_);
lean_dec_ref(v_toApplicative_2065_);
v___x_2068_ = lean_box(v_pu_2060_);
v___x_2069_ = lean_box(v_t_2061_);
v___f_2070_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normExpr___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_2070_, 0, v___x_2068_);
lean_closure_set(v___f_2070_, 1, v___x_2069_);
lean_closure_set(v___f_2070_, 2, v_e_2064_);
lean_closure_set(v___f_2070_, 3, v_toPure_2067_);
v___x_2071_ = lean_apply_4(v_toBind_2066_, lean_box(0), lean_box(0), v_inst_2062_, v___f_2070_);
return v___x_2071_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normExpr___boxed(lean_object* v_m_2072_, lean_object* v_pu_2073_, lean_object* v_t_2074_, lean_object* v_inst_2075_, lean_object* v_inst_2076_, lean_object* v_e_2077_){
_start:
{
uint8_t v_pu_boxed_2078_; uint8_t v_t_boxed_2079_; lean_object* v_res_2080_; 
v_pu_boxed_2078_ = lean_unbox(v_pu_2073_);
v_t_boxed_2079_ = lean_unbox(v_t_2074_);
v_res_2080_ = l_Lean_Compiler_LCNF_normExpr(v_m_2072_, v_pu_boxed_2078_, v_t_boxed_2079_, v_inst_2075_, v_inst_2076_, v_e_2077_);
return v_res_2080_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArg___redArg___lam__0(uint8_t v_pu_2081_, lean_object* v_arg_2082_, uint8_t v_t_2083_, lean_object* v_toPure_2084_, lean_object* v_____do__lift_2085_){
_start:
{
lean_object* v___x_2086_; lean_object* v___x_2087_; 
v___x_2086_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgImp(v_pu_2081_, v_____do__lift_2085_, v_arg_2082_, v_t_2083_);
v___x_2087_ = lean_apply_2(v_toPure_2084_, lean_box(0), v___x_2086_);
return v___x_2087_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArg___redArg___lam__0___boxed(lean_object* v_pu_2088_, lean_object* v_arg_2089_, lean_object* v_t_2090_, lean_object* v_toPure_2091_, lean_object* v_____do__lift_2092_){
_start:
{
uint8_t v_pu_boxed_2093_; uint8_t v_t_boxed_2094_; lean_object* v_res_2095_; 
v_pu_boxed_2093_ = lean_unbox(v_pu_2088_);
v_t_boxed_2094_ = lean_unbox(v_t_2090_);
v_res_2095_ = l_Lean_Compiler_LCNF_normArg___redArg___lam__0(v_pu_boxed_2093_, v_arg_2089_, v_t_boxed_2094_, v_toPure_2091_, v_____do__lift_2092_);
lean_dec_ref(v_____do__lift_2092_);
return v_res_2095_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArg___redArg(uint8_t v_pu_2096_, uint8_t v_t_2097_, lean_object* v_inst_2098_, lean_object* v_inst_2099_, lean_object* v_arg_2100_){
_start:
{
lean_object* v_toApplicative_2101_; lean_object* v_toBind_2102_; lean_object* v_toPure_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; lean_object* v___f_2106_; lean_object* v___x_2107_; 
v_toApplicative_2101_ = lean_ctor_get(v_inst_2099_, 0);
lean_inc_ref(v_toApplicative_2101_);
v_toBind_2102_ = lean_ctor_get(v_inst_2099_, 1);
lean_inc(v_toBind_2102_);
lean_dec_ref(v_inst_2099_);
v_toPure_2103_ = lean_ctor_get(v_toApplicative_2101_, 1);
lean_inc(v_toPure_2103_);
lean_dec_ref(v_toApplicative_2101_);
v___x_2104_ = lean_box(v_pu_2096_);
v___x_2105_ = lean_box(v_t_2097_);
v___f_2106_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normArg___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_2106_, 0, v___x_2104_);
lean_closure_set(v___f_2106_, 1, v_arg_2100_);
lean_closure_set(v___f_2106_, 2, v___x_2105_);
lean_closure_set(v___f_2106_, 3, v_toPure_2103_);
v___x_2107_ = lean_apply_4(v_toBind_2102_, lean_box(0), lean_box(0), v_inst_2098_, v___f_2106_);
return v___x_2107_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArg___redArg___boxed(lean_object* v_pu_2108_, lean_object* v_t_2109_, lean_object* v_inst_2110_, lean_object* v_inst_2111_, lean_object* v_arg_2112_){
_start:
{
uint8_t v_pu_boxed_2113_; uint8_t v_t_boxed_2114_; lean_object* v_res_2115_; 
v_pu_boxed_2113_ = lean_unbox(v_pu_2108_);
v_t_boxed_2114_ = lean_unbox(v_t_2109_);
v_res_2115_ = l_Lean_Compiler_LCNF_normArg___redArg(v_pu_boxed_2113_, v_t_boxed_2114_, v_inst_2110_, v_inst_2111_, v_arg_2112_);
return v_res_2115_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArg(lean_object* v_m_2116_, uint8_t v_pu_2117_, uint8_t v_t_2118_, lean_object* v_inst_2119_, lean_object* v_inst_2120_, lean_object* v_arg_2121_){
_start:
{
lean_object* v_toApplicative_2122_; lean_object* v_toBind_2123_; lean_object* v_toPure_2124_; lean_object* v___x_2125_; lean_object* v___x_2126_; lean_object* v___f_2127_; lean_object* v___x_2128_; 
v_toApplicative_2122_ = lean_ctor_get(v_inst_2120_, 0);
lean_inc_ref(v_toApplicative_2122_);
v_toBind_2123_ = lean_ctor_get(v_inst_2120_, 1);
lean_inc(v_toBind_2123_);
lean_dec_ref(v_inst_2120_);
v_toPure_2124_ = lean_ctor_get(v_toApplicative_2122_, 1);
lean_inc(v_toPure_2124_);
lean_dec_ref(v_toApplicative_2122_);
v___x_2125_ = lean_box(v_pu_2117_);
v___x_2126_ = lean_box(v_t_2118_);
v___f_2127_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normArg___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_2127_, 0, v___x_2125_);
lean_closure_set(v___f_2127_, 1, v_arg_2121_);
lean_closure_set(v___f_2127_, 2, v___x_2126_);
lean_closure_set(v___f_2127_, 3, v_toPure_2124_);
v___x_2128_ = lean_apply_4(v_toBind_2123_, lean_box(0), lean_box(0), v_inst_2119_, v___f_2127_);
return v___x_2128_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArg___boxed(lean_object* v_m_2129_, lean_object* v_pu_2130_, lean_object* v_t_2131_, lean_object* v_inst_2132_, lean_object* v_inst_2133_, lean_object* v_arg_2134_){
_start:
{
uint8_t v_pu_boxed_2135_; uint8_t v_t_boxed_2136_; lean_object* v_res_2137_; 
v_pu_boxed_2135_ = lean_unbox(v_pu_2130_);
v_t_boxed_2136_ = lean_unbox(v_t_2131_);
v_res_2137_ = l_Lean_Compiler_LCNF_normArg(v_m_2129_, v_pu_boxed_2135_, v_t_boxed_2136_, v_inst_2132_, v_inst_2133_, v_arg_2134_);
return v_res_2137_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetValue___redArg___lam__0(uint8_t v_pu_2138_, lean_object* v_e_2139_, uint8_t v_t_2140_, lean_object* v_toPure_2141_, lean_object* v_____do__lift_2142_){
_start:
{
lean_object* v___x_2143_; lean_object* v___x_2144_; 
v___x_2143_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normLetValueImp(v_pu_2138_, v_____do__lift_2142_, v_e_2139_, v_t_2140_);
v___x_2144_ = lean_apply_2(v_toPure_2141_, lean_box(0), v___x_2143_);
return v___x_2144_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetValue___redArg___lam__0___boxed(lean_object* v_pu_2145_, lean_object* v_e_2146_, lean_object* v_t_2147_, lean_object* v_toPure_2148_, lean_object* v_____do__lift_2149_){
_start:
{
uint8_t v_pu_boxed_2150_; uint8_t v_t_boxed_2151_; lean_object* v_res_2152_; 
v_pu_boxed_2150_ = lean_unbox(v_pu_2145_);
v_t_boxed_2151_ = lean_unbox(v_t_2147_);
v_res_2152_ = l_Lean_Compiler_LCNF_normLetValue___redArg___lam__0(v_pu_boxed_2150_, v_e_2146_, v_t_boxed_2151_, v_toPure_2148_, v_____do__lift_2149_);
lean_dec_ref(v_____do__lift_2149_);
return v_res_2152_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetValue___redArg(uint8_t v_pu_2153_, uint8_t v_t_2154_, lean_object* v_inst_2155_, lean_object* v_inst_2156_, lean_object* v_e_2157_){
_start:
{
lean_object* v_toApplicative_2158_; lean_object* v_toBind_2159_; lean_object* v_toPure_2160_; lean_object* v___x_2161_; lean_object* v___x_2162_; lean_object* v___f_2163_; lean_object* v___x_2164_; 
v_toApplicative_2158_ = lean_ctor_get(v_inst_2156_, 0);
lean_inc_ref(v_toApplicative_2158_);
v_toBind_2159_ = lean_ctor_get(v_inst_2156_, 1);
lean_inc(v_toBind_2159_);
lean_dec_ref(v_inst_2156_);
v_toPure_2160_ = lean_ctor_get(v_toApplicative_2158_, 1);
lean_inc(v_toPure_2160_);
lean_dec_ref(v_toApplicative_2158_);
v___x_2161_ = lean_box(v_pu_2153_);
v___x_2162_ = lean_box(v_t_2154_);
v___f_2163_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normLetValue___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_2163_, 0, v___x_2161_);
lean_closure_set(v___f_2163_, 1, v_e_2157_);
lean_closure_set(v___f_2163_, 2, v___x_2162_);
lean_closure_set(v___f_2163_, 3, v_toPure_2160_);
v___x_2164_ = lean_apply_4(v_toBind_2159_, lean_box(0), lean_box(0), v_inst_2155_, v___f_2163_);
return v___x_2164_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetValue___redArg___boxed(lean_object* v_pu_2165_, lean_object* v_t_2166_, lean_object* v_inst_2167_, lean_object* v_inst_2168_, lean_object* v_e_2169_){
_start:
{
uint8_t v_pu_boxed_2170_; uint8_t v_t_boxed_2171_; lean_object* v_res_2172_; 
v_pu_boxed_2170_ = lean_unbox(v_pu_2165_);
v_t_boxed_2171_ = lean_unbox(v_t_2166_);
v_res_2172_ = l_Lean_Compiler_LCNF_normLetValue___redArg(v_pu_boxed_2170_, v_t_boxed_2171_, v_inst_2167_, v_inst_2168_, v_e_2169_);
return v_res_2172_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetValue(lean_object* v_m_2173_, uint8_t v_pu_2174_, uint8_t v_t_2175_, lean_object* v_inst_2176_, lean_object* v_inst_2177_, lean_object* v_e_2178_){
_start:
{
lean_object* v_toApplicative_2179_; lean_object* v_toBind_2180_; lean_object* v_toPure_2181_; lean_object* v___x_2182_; lean_object* v___x_2183_; lean_object* v___f_2184_; lean_object* v___x_2185_; 
v_toApplicative_2179_ = lean_ctor_get(v_inst_2177_, 0);
lean_inc_ref(v_toApplicative_2179_);
v_toBind_2180_ = lean_ctor_get(v_inst_2177_, 1);
lean_inc(v_toBind_2180_);
lean_dec_ref(v_inst_2177_);
v_toPure_2181_ = lean_ctor_get(v_toApplicative_2179_, 1);
lean_inc(v_toPure_2181_);
lean_dec_ref(v_toApplicative_2179_);
v___x_2182_ = lean_box(v_pu_2174_);
v___x_2183_ = lean_box(v_t_2175_);
v___f_2184_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normLetValue___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_2184_, 0, v___x_2182_);
lean_closure_set(v___f_2184_, 1, v_e_2178_);
lean_closure_set(v___f_2184_, 2, v___x_2183_);
lean_closure_set(v___f_2184_, 3, v_toPure_2181_);
v___x_2185_ = lean_apply_4(v_toBind_2180_, lean_box(0), lean_box(0), v_inst_2176_, v___f_2184_);
return v___x_2185_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetValue___boxed(lean_object* v_m_2186_, lean_object* v_pu_2187_, lean_object* v_t_2188_, lean_object* v_inst_2189_, lean_object* v_inst_2190_, lean_object* v_e_2191_){
_start:
{
uint8_t v_pu_boxed_2192_; uint8_t v_t_boxed_2193_; lean_object* v_res_2194_; 
v_pu_boxed_2192_ = lean_unbox(v_pu_2187_);
v_t_boxed_2193_ = lean_unbox(v_t_2188_);
v_res_2194_ = l_Lean_Compiler_LCNF_normLetValue(v_m_2186_, v_pu_boxed_2192_, v_t_boxed_2193_, v_inst_2189_, v_inst_2190_, v_e_2191_);
return v_res_2194_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normExprCore(uint8_t v_pu_2195_, lean_object* v_s_2196_, lean_object* v_e_2197_, uint8_t v_translator_2198_){
_start:
{
lean_object* v___x_2199_; 
v___x_2199_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_2195_, v_s_2196_, v_translator_2198_, v_e_2197_);
return v___x_2199_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normExprCore___boxed(lean_object* v_pu_2200_, lean_object* v_s_2201_, lean_object* v_e_2202_, lean_object* v_translator_2203_){
_start:
{
uint8_t v_pu_boxed_2204_; uint8_t v_translator_boxed_2205_; lean_object* v_res_2206_; 
v_pu_boxed_2204_ = lean_unbox(v_pu_2200_);
v_translator_boxed_2205_ = lean_unbox(v_translator_2203_);
v_res_2206_ = l_Lean_Compiler_LCNF_normExprCore(v_pu_boxed_2204_, v_s_2201_, v_e_2202_, v_translator_boxed_2205_);
lean_dec_ref(v_s_2201_);
return v_res_2206_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___redArg___lam__0(uint8_t v_pu_2207_, lean_object* v_args_2208_, uint8_t v_t_2209_, lean_object* v_toPure_2210_, lean_object* v_____do__lift_2211_){
_start:
{
lean_object* v___x_2212_; lean_object* v___x_2213_; 
v___x_2212_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp(v_pu_2207_, v_____do__lift_2211_, v_args_2208_, v_t_2209_);
v___x_2213_ = lean_apply_2(v_toPure_2210_, lean_box(0), v___x_2212_);
return v___x_2213_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___redArg___lam__0___boxed(lean_object* v_pu_2214_, lean_object* v_args_2215_, lean_object* v_t_2216_, lean_object* v_toPure_2217_, lean_object* v_____do__lift_2218_){
_start:
{
uint8_t v_pu_boxed_2219_; uint8_t v_t_boxed_2220_; lean_object* v_res_2221_; 
v_pu_boxed_2219_ = lean_unbox(v_pu_2214_);
v_t_boxed_2220_ = lean_unbox(v_t_2216_);
v_res_2221_ = l_Lean_Compiler_LCNF_normArgs___redArg___lam__0(v_pu_boxed_2219_, v_args_2215_, v_t_boxed_2220_, v_toPure_2217_, v_____do__lift_2218_);
lean_dec_ref(v_____do__lift_2218_);
return v_res_2221_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___redArg(uint8_t v_pu_2222_, uint8_t v_t_2223_, lean_object* v_inst_2224_, lean_object* v_inst_2225_, lean_object* v_args_2226_){
_start:
{
lean_object* v_toApplicative_2227_; lean_object* v_toBind_2228_; lean_object* v_toPure_2229_; lean_object* v___x_2230_; lean_object* v___x_2231_; lean_object* v___f_2232_; lean_object* v___x_2233_; 
v_toApplicative_2227_ = lean_ctor_get(v_inst_2225_, 0);
lean_inc_ref(v_toApplicative_2227_);
v_toBind_2228_ = lean_ctor_get(v_inst_2225_, 1);
lean_inc(v_toBind_2228_);
lean_dec_ref(v_inst_2225_);
v_toPure_2229_ = lean_ctor_get(v_toApplicative_2227_, 1);
lean_inc(v_toPure_2229_);
lean_dec_ref(v_toApplicative_2227_);
v___x_2230_ = lean_box(v_pu_2222_);
v___x_2231_ = lean_box(v_t_2223_);
v___f_2232_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normArgs___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_2232_, 0, v___x_2230_);
lean_closure_set(v___f_2232_, 1, v_args_2226_);
lean_closure_set(v___f_2232_, 2, v___x_2231_);
lean_closure_set(v___f_2232_, 3, v_toPure_2229_);
v___x_2233_ = lean_apply_4(v_toBind_2228_, lean_box(0), lean_box(0), v_inst_2224_, v___f_2232_);
return v___x_2233_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___redArg___boxed(lean_object* v_pu_2234_, lean_object* v_t_2235_, lean_object* v_inst_2236_, lean_object* v_inst_2237_, lean_object* v_args_2238_){
_start:
{
uint8_t v_pu_boxed_2239_; uint8_t v_t_boxed_2240_; lean_object* v_res_2241_; 
v_pu_boxed_2239_ = lean_unbox(v_pu_2234_);
v_t_boxed_2240_ = lean_unbox(v_t_2235_);
v_res_2241_ = l_Lean_Compiler_LCNF_normArgs___redArg(v_pu_boxed_2239_, v_t_boxed_2240_, v_inst_2236_, v_inst_2237_, v_args_2238_);
return v_res_2241_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs(lean_object* v_m_2242_, uint8_t v_pu_2243_, uint8_t v_t_2244_, lean_object* v_inst_2245_, lean_object* v_inst_2246_, lean_object* v_args_2247_){
_start:
{
lean_object* v___x_2248_; 
v___x_2248_ = l_Lean_Compiler_LCNF_normArgs___redArg(v_pu_2243_, v_t_2244_, v_inst_2245_, v_inst_2246_, v_args_2247_);
return v___x_2248_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___boxed(lean_object* v_m_2249_, lean_object* v_pu_2250_, lean_object* v_t_2251_, lean_object* v_inst_2252_, lean_object* v_inst_2253_, lean_object* v_args_2254_){
_start:
{
uint8_t v_pu_boxed_2255_; uint8_t v_t_boxed_2256_; lean_object* v_res_2257_; 
v_pu_boxed_2255_ = lean_unbox(v_pu_2250_);
v_t_boxed_2256_ = lean_unbox(v_t_2251_);
v_res_2257_ = l_Lean_Compiler_LCNF_normArgs(v_m_2249_, v_pu_boxed_2255_, v_t_boxed_2256_, v_inst_2252_, v_inst_2253_, v_args_2254_);
return v_res_2257_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFreshBinderName___redArg(lean_object* v_binderName_2258_, lean_object* v_a_2259_){
_start:
{
lean_object* v___x_2261_; lean_object* v_nextIdx_2262_; lean_object* v___x_2263_; lean_object* v___x_2264_; lean_object* v_lctx_2265_; lean_object* v_nextIdx_2266_; lean_object* v___x_2268_; uint8_t v_isShared_2269_; uint8_t v_isSharedCheck_2277_; 
v___x_2261_ = lean_st_ref_get(v_a_2259_);
v_nextIdx_2262_ = lean_ctor_get(v___x_2261_, 1);
lean_inc(v_nextIdx_2262_);
lean_dec(v___x_2261_);
v___x_2263_ = l_Lean_Name_num___override(v_binderName_2258_, v_nextIdx_2262_);
v___x_2264_ = lean_st_ref_take(v_a_2259_);
v_lctx_2265_ = lean_ctor_get(v___x_2264_, 0);
v_nextIdx_2266_ = lean_ctor_get(v___x_2264_, 1);
v_isSharedCheck_2277_ = !lean_is_exclusive(v___x_2264_);
if (v_isSharedCheck_2277_ == 0)
{
v___x_2268_ = v___x_2264_;
v_isShared_2269_ = v_isSharedCheck_2277_;
goto v_resetjp_2267_;
}
else
{
lean_inc(v_nextIdx_2266_);
lean_inc(v_lctx_2265_);
lean_dec(v___x_2264_);
v___x_2268_ = lean_box(0);
v_isShared_2269_ = v_isSharedCheck_2277_;
goto v_resetjp_2267_;
}
v_resetjp_2267_:
{
lean_object* v___x_2270_; lean_object* v___x_2271_; lean_object* v___x_2273_; 
v___x_2270_ = lean_unsigned_to_nat(1u);
v___x_2271_ = lean_nat_add(v_nextIdx_2266_, v___x_2270_);
lean_dec(v_nextIdx_2266_);
if (v_isShared_2269_ == 0)
{
lean_ctor_set(v___x_2268_, 1, v___x_2271_);
v___x_2273_ = v___x_2268_;
goto v_reusejp_2272_;
}
else
{
lean_object* v_reuseFailAlloc_2276_; 
v_reuseFailAlloc_2276_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2276_, 0, v_lctx_2265_);
lean_ctor_set(v_reuseFailAlloc_2276_, 1, v___x_2271_);
v___x_2273_ = v_reuseFailAlloc_2276_;
goto v_reusejp_2272_;
}
v_reusejp_2272_:
{
lean_object* v___x_2274_; lean_object* v___x_2275_; 
v___x_2274_ = lean_st_ref_put(v_a_2259_, v___x_2273_);
v___x_2275_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2275_, 0, v___x_2263_);
return v___x_2275_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFreshBinderName___redArg___boxed(lean_object* v_binderName_2278_, lean_object* v_a_2279_, lean_object* v_a_2280_){
_start:
{
lean_object* v_res_2281_; 
v_res_2281_ = l_Lean_Compiler_LCNF_mkFreshBinderName___redArg(v_binderName_2278_, v_a_2279_);
lean_dec(v_a_2279_);
return v_res_2281_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFreshBinderName(lean_object* v_binderName_2282_, lean_object* v_a_2283_, lean_object* v_a_2284_, lean_object* v_a_2285_, lean_object* v_a_2286_){
_start:
{
lean_object* v___x_2288_; 
v___x_2288_ = l_Lean_Compiler_LCNF_mkFreshBinderName___redArg(v_binderName_2282_, v_a_2284_);
return v___x_2288_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFreshBinderName___boxed(lean_object* v_binderName_2289_, lean_object* v_a_2290_, lean_object* v_a_2291_, lean_object* v_a_2292_, lean_object* v_a_2293_, lean_object* v_a_2294_){
_start:
{
lean_object* v_res_2295_; 
v_res_2295_ = l_Lean_Compiler_LCNF_mkFreshBinderName(v_binderName_2289_, v_a_2290_, v_a_2291_, v_a_2292_, v_a_2293_);
lean_dec(v_a_2293_);
lean_dec_ref(v_a_2292_);
lean_dec(v_a_2291_);
lean_dec_ref(v_a_2290_);
return v_res_2295_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ensureNotAnonymous___redArg(lean_object* v_binderName_2296_, lean_object* v_baseName_2297_, lean_object* v_a_2298_){
_start:
{
uint8_t v___x_2300_; 
v___x_2300_ = l_Lean_Name_isAnonymous(v_binderName_2296_);
if (v___x_2300_ == 0)
{
lean_object* v___x_2301_; 
lean_dec(v_baseName_2297_);
v___x_2301_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2301_, 0, v_binderName_2296_);
return v___x_2301_;
}
else
{
lean_object* v___x_2302_; 
lean_dec(v_binderName_2296_);
v___x_2302_ = l_Lean_Compiler_LCNF_mkFreshBinderName___redArg(v_baseName_2297_, v_a_2298_);
return v___x_2302_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ensureNotAnonymous___redArg___boxed(lean_object* v_binderName_2303_, lean_object* v_baseName_2304_, lean_object* v_a_2305_, lean_object* v_a_2306_){
_start:
{
lean_object* v_res_2307_; 
v_res_2307_ = l_Lean_Compiler_LCNF_ensureNotAnonymous___redArg(v_binderName_2303_, v_baseName_2304_, v_a_2305_);
lean_dec(v_a_2305_);
return v_res_2307_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ensureNotAnonymous(lean_object* v_binderName_2308_, lean_object* v_baseName_2309_, lean_object* v_a_2310_, lean_object* v_a_2311_, lean_object* v_a_2312_, lean_object* v_a_2313_){
_start:
{
lean_object* v___x_2315_; 
v___x_2315_ = l_Lean_Compiler_LCNF_ensureNotAnonymous___redArg(v_binderName_2308_, v_baseName_2309_, v_a_2311_);
return v___x_2315_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ensureNotAnonymous___boxed(lean_object* v_binderName_2316_, lean_object* v_baseName_2317_, lean_object* v_a_2318_, lean_object* v_a_2319_, lean_object* v_a_2320_, lean_object* v_a_2321_, lean_object* v_a_2322_){
_start:
{
lean_object* v_res_2323_; 
v_res_2323_ = l_Lean_Compiler_LCNF_ensureNotAnonymous(v_binderName_2316_, v_baseName_2317_, v_a_2318_, v_a_2319_, v_a_2320_, v_a_2321_);
lean_dec(v_a_2321_);
lean_dec_ref(v_a_2320_);
lean_dec(v_a_2319_);
lean_dec_ref(v_a_2318_);
return v_res_2323_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Compiler_LCNF_mkParam_spec__0_spec__0___redArg(lean_object* v___y_2324_){
_start:
{
lean_object* v___x_2326_; lean_object* v_ngen_2327_; lean_object* v_namePrefix_2328_; lean_object* v_idx_2329_; lean_object* v___x_2331_; uint8_t v_isShared_2332_; uint8_t v_isSharedCheck_2359_; 
v___x_2326_ = lean_st_ref_get(v___y_2324_);
v_ngen_2327_ = lean_ctor_get(v___x_2326_, 2);
lean_inc_ref(v_ngen_2327_);
lean_dec(v___x_2326_);
v_namePrefix_2328_ = lean_ctor_get(v_ngen_2327_, 0);
v_idx_2329_ = lean_ctor_get(v_ngen_2327_, 1);
v_isSharedCheck_2359_ = !lean_is_exclusive(v_ngen_2327_);
if (v_isSharedCheck_2359_ == 0)
{
v___x_2331_ = v_ngen_2327_;
v_isShared_2332_ = v_isSharedCheck_2359_;
goto v_resetjp_2330_;
}
else
{
lean_inc(v_idx_2329_);
lean_inc(v_namePrefix_2328_);
lean_dec(v_ngen_2327_);
v___x_2331_ = lean_box(0);
v_isShared_2332_ = v_isSharedCheck_2359_;
goto v_resetjp_2330_;
}
v_resetjp_2330_:
{
lean_object* v_r_2333_; lean_object* v___x_2334_; lean_object* v___x_2335_; lean_object* v___x_2337_; 
lean_inc(v_idx_2329_);
lean_inc(v_namePrefix_2328_);
v_r_2333_ = l_Lean_Name_num___override(v_namePrefix_2328_, v_idx_2329_);
v___x_2334_ = lean_unsigned_to_nat(1u);
v___x_2335_ = lean_nat_add(v_idx_2329_, v___x_2334_);
lean_dec(v_idx_2329_);
if (v_isShared_2332_ == 0)
{
lean_ctor_set(v___x_2331_, 1, v___x_2335_);
v___x_2337_ = v___x_2331_;
goto v_reusejp_2336_;
}
else
{
lean_object* v_reuseFailAlloc_2358_; 
v_reuseFailAlloc_2358_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2358_, 0, v_namePrefix_2328_);
lean_ctor_set(v_reuseFailAlloc_2358_, 1, v___x_2335_);
v___x_2337_ = v_reuseFailAlloc_2358_;
goto v_reusejp_2336_;
}
v_reusejp_2336_:
{
lean_object* v___x_2338_; lean_object* v_env_2339_; lean_object* v_nextMacroScope_2340_; lean_object* v_auxDeclNGen_2341_; lean_object* v_traceState_2342_; lean_object* v_cache_2343_; lean_object* v_recordedDeps_2344_; lean_object* v_messages_2345_; lean_object* v_infoState_2346_; lean_object* v_snapshotTasks_2347_; lean_object* v___x_2349_; uint8_t v_isShared_2350_; uint8_t v_isSharedCheck_2356_; 
v___x_2338_ = lean_st_ref_take(v___y_2324_);
v_env_2339_ = lean_ctor_get(v___x_2338_, 0);
v_nextMacroScope_2340_ = lean_ctor_get(v___x_2338_, 1);
v_auxDeclNGen_2341_ = lean_ctor_get(v___x_2338_, 3);
v_traceState_2342_ = lean_ctor_get(v___x_2338_, 4);
v_cache_2343_ = lean_ctor_get(v___x_2338_, 5);
v_recordedDeps_2344_ = lean_ctor_get(v___x_2338_, 6);
v_messages_2345_ = lean_ctor_get(v___x_2338_, 7);
v_infoState_2346_ = lean_ctor_get(v___x_2338_, 8);
v_snapshotTasks_2347_ = lean_ctor_get(v___x_2338_, 9);
v_isSharedCheck_2356_ = !lean_is_exclusive(v___x_2338_);
if (v_isSharedCheck_2356_ == 0)
{
lean_object* v_unused_2357_; 
v_unused_2357_ = lean_ctor_get(v___x_2338_, 2);
lean_dec(v_unused_2357_);
v___x_2349_ = v___x_2338_;
v_isShared_2350_ = v_isSharedCheck_2356_;
goto v_resetjp_2348_;
}
else
{
lean_inc(v_snapshotTasks_2347_);
lean_inc(v_infoState_2346_);
lean_inc(v_messages_2345_);
lean_inc(v_recordedDeps_2344_);
lean_inc(v_cache_2343_);
lean_inc(v_traceState_2342_);
lean_inc(v_auxDeclNGen_2341_);
lean_inc(v_nextMacroScope_2340_);
lean_inc(v_env_2339_);
lean_dec(v___x_2338_);
v___x_2349_ = lean_box(0);
v_isShared_2350_ = v_isSharedCheck_2356_;
goto v_resetjp_2348_;
}
v_resetjp_2348_:
{
lean_object* v___x_2352_; 
if (v_isShared_2350_ == 0)
{
lean_ctor_set(v___x_2349_, 2, v___x_2337_);
v___x_2352_ = v___x_2349_;
goto v_reusejp_2351_;
}
else
{
lean_object* v_reuseFailAlloc_2355_; 
v_reuseFailAlloc_2355_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2355_, 0, v_env_2339_);
lean_ctor_set(v_reuseFailAlloc_2355_, 1, v_nextMacroScope_2340_);
lean_ctor_set(v_reuseFailAlloc_2355_, 2, v___x_2337_);
lean_ctor_set(v_reuseFailAlloc_2355_, 3, v_auxDeclNGen_2341_);
lean_ctor_set(v_reuseFailAlloc_2355_, 4, v_traceState_2342_);
lean_ctor_set(v_reuseFailAlloc_2355_, 5, v_cache_2343_);
lean_ctor_set(v_reuseFailAlloc_2355_, 6, v_recordedDeps_2344_);
lean_ctor_set(v_reuseFailAlloc_2355_, 7, v_messages_2345_);
lean_ctor_set(v_reuseFailAlloc_2355_, 8, v_infoState_2346_);
lean_ctor_set(v_reuseFailAlloc_2355_, 9, v_snapshotTasks_2347_);
v___x_2352_ = v_reuseFailAlloc_2355_;
goto v_reusejp_2351_;
}
v_reusejp_2351_:
{
lean_object* v___x_2353_; lean_object* v___x_2354_; 
v___x_2353_ = lean_st_ref_put(v___y_2324_, v___x_2352_);
v___x_2354_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2354_, 0, v_r_2333_);
return v___x_2354_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Compiler_LCNF_mkParam_spec__0_spec__0___redArg___boxed(lean_object* v___y_2360_, lean_object* v___y_2361_){
_start:
{
lean_object* v_res_2362_; 
v_res_2362_ = l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Compiler_LCNF_mkParam_spec__0_spec__0___redArg(v___y_2360_);
lean_dec(v___y_2360_);
return v_res_2362_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___at___00Lean_Compiler_LCNF_mkParam_spec__0(lean_object* v___y_2363_, lean_object* v___y_2364_, lean_object* v___y_2365_, lean_object* v___y_2366_){
_start:
{
lean_object* v___x_2368_; lean_object* v_a_2369_; lean_object* v___x_2371_; uint8_t v_isShared_2372_; uint8_t v_isSharedCheck_2376_; 
v___x_2368_ = l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Compiler_LCNF_mkParam_spec__0_spec__0___redArg(v___y_2366_);
v_a_2369_ = lean_ctor_get(v___x_2368_, 0);
v_isSharedCheck_2376_ = !lean_is_exclusive(v___x_2368_);
if (v_isSharedCheck_2376_ == 0)
{
v___x_2371_ = v___x_2368_;
v_isShared_2372_ = v_isSharedCheck_2376_;
goto v_resetjp_2370_;
}
else
{
lean_inc(v_a_2369_);
lean_dec(v___x_2368_);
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
v_reuseFailAlloc_2375_ = lean_alloc_ctor(0, 1, 0);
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
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___at___00Lean_Compiler_LCNF_mkParam_spec__0___boxed(lean_object* v___y_2377_, lean_object* v___y_2378_, lean_object* v___y_2379_, lean_object* v___y_2380_, lean_object* v___y_2381_){
_start:
{
lean_object* v_res_2382_; 
v_res_2382_ = l_Lean_mkFreshFVarId___at___00Lean_Compiler_LCNF_mkParam_spec__0(v___y_2377_, v___y_2378_, v___y_2379_, v___y_2380_);
lean_dec(v___y_2380_);
lean_dec_ref(v___y_2379_);
lean_dec(v___y_2378_);
lean_dec_ref(v___y_2377_);
return v_res_2382_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkParam(uint8_t v_pu_2386_, lean_object* v_binderName_2387_, lean_object* v_type_2388_, uint8_t v_borrow_2389_, lean_object* v_a_2390_, lean_object* v_a_2391_, lean_object* v_a_2392_, lean_object* v_a_2393_){
_start:
{
lean_object* v___x_2395_; 
v___x_2395_ = l_Lean_mkFreshFVarId___at___00Lean_Compiler_LCNF_mkParam_spec__0(v_a_2390_, v_a_2391_, v_a_2392_, v_a_2393_);
if (lean_obj_tag(v___x_2395_) == 0)
{
lean_object* v_a_2396_; lean_object* v___x_2397_; lean_object* v___x_2398_; lean_object* v_a_2399_; lean_object* v___x_2401_; uint8_t v_isShared_2402_; uint8_t v_isSharedCheck_2419_; 
v_a_2396_ = lean_ctor_get(v___x_2395_, 0);
lean_inc(v_a_2396_);
lean_dec_ref_known(v___x_2395_, 1);
v___x_2397_ = ((lean_object*)(l_Lean_Compiler_LCNF_mkParam___closed__1));
v___x_2398_ = l_Lean_Compiler_LCNF_ensureNotAnonymous___redArg(v_binderName_2387_, v___x_2397_, v_a_2391_);
v_a_2399_ = lean_ctor_get(v___x_2398_, 0);
v_isSharedCheck_2419_ = !lean_is_exclusive(v___x_2398_);
if (v_isSharedCheck_2419_ == 0)
{
v___x_2401_ = v___x_2398_;
v_isShared_2402_ = v_isSharedCheck_2419_;
goto v_resetjp_2400_;
}
else
{
lean_inc(v_a_2399_);
lean_dec(v___x_2398_);
v___x_2401_ = lean_box(0);
v_isShared_2402_ = v_isSharedCheck_2419_;
goto v_resetjp_2400_;
}
v_resetjp_2400_:
{
lean_object* v___x_2403_; lean_object* v___x_2404_; lean_object* v_lctx_2405_; lean_object* v_nextIdx_2406_; lean_object* v___x_2408_; uint8_t v_isShared_2409_; uint8_t v_isSharedCheck_2418_; 
v___x_2403_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_2403_, 0, v_a_2396_);
lean_ctor_set(v___x_2403_, 1, v_a_2399_);
lean_ctor_set(v___x_2403_, 2, v_type_2388_);
lean_ctor_set_uint8(v___x_2403_, sizeof(void*)*3, v_borrow_2389_);
v___x_2404_ = lean_st_ref_take(v_a_2391_);
v_lctx_2405_ = lean_ctor_get(v___x_2404_, 0);
v_nextIdx_2406_ = lean_ctor_get(v___x_2404_, 1);
v_isSharedCheck_2418_ = !lean_is_exclusive(v___x_2404_);
if (v_isSharedCheck_2418_ == 0)
{
v___x_2408_ = v___x_2404_;
v_isShared_2409_ = v_isSharedCheck_2418_;
goto v_resetjp_2407_;
}
else
{
lean_inc(v_nextIdx_2406_);
lean_inc(v_lctx_2405_);
lean_dec(v___x_2404_);
v___x_2408_ = lean_box(0);
v_isShared_2409_ = v_isSharedCheck_2418_;
goto v_resetjp_2407_;
}
v_resetjp_2407_:
{
lean_object* v___x_2410_; lean_object* v___x_2412_; 
lean_inc_ref(v___x_2403_);
v___x_2410_ = l_Lean_Compiler_LCNF_LCtx_addParam(v_pu_2386_, v_lctx_2405_, v___x_2403_);
if (v_isShared_2409_ == 0)
{
lean_ctor_set(v___x_2408_, 0, v___x_2410_);
v___x_2412_ = v___x_2408_;
goto v_reusejp_2411_;
}
else
{
lean_object* v_reuseFailAlloc_2417_; 
v_reuseFailAlloc_2417_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2417_, 0, v___x_2410_);
lean_ctor_set(v_reuseFailAlloc_2417_, 1, v_nextIdx_2406_);
v___x_2412_ = v_reuseFailAlloc_2417_;
goto v_reusejp_2411_;
}
v_reusejp_2411_:
{
lean_object* v___x_2413_; lean_object* v___x_2415_; 
v___x_2413_ = lean_st_ref_put(v_a_2391_, v___x_2412_);
if (v_isShared_2402_ == 0)
{
lean_ctor_set(v___x_2401_, 0, v___x_2403_);
v___x_2415_ = v___x_2401_;
goto v_reusejp_2414_;
}
else
{
lean_object* v_reuseFailAlloc_2416_; 
v_reuseFailAlloc_2416_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2416_, 0, v___x_2403_);
v___x_2415_ = v_reuseFailAlloc_2416_;
goto v_reusejp_2414_;
}
v_reusejp_2414_:
{
return v___x_2415_;
}
}
}
}
}
else
{
lean_object* v_a_2420_; lean_object* v___x_2422_; uint8_t v_isShared_2423_; uint8_t v_isSharedCheck_2427_; 
lean_dec_ref(v_type_2388_);
lean_dec(v_binderName_2387_);
v_a_2420_ = lean_ctor_get(v___x_2395_, 0);
v_isSharedCheck_2427_ = !lean_is_exclusive(v___x_2395_);
if (v_isSharedCheck_2427_ == 0)
{
v___x_2422_ = v___x_2395_;
v_isShared_2423_ = v_isSharedCheck_2427_;
goto v_resetjp_2421_;
}
else
{
lean_inc(v_a_2420_);
lean_dec(v___x_2395_);
v___x_2422_ = lean_box(0);
v_isShared_2423_ = v_isSharedCheck_2427_;
goto v_resetjp_2421_;
}
v_resetjp_2421_:
{
lean_object* v___x_2425_; 
if (v_isShared_2423_ == 0)
{
v___x_2425_ = v___x_2422_;
goto v_reusejp_2424_;
}
else
{
lean_object* v_reuseFailAlloc_2426_; 
v_reuseFailAlloc_2426_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2426_, 0, v_a_2420_);
v___x_2425_ = v_reuseFailAlloc_2426_;
goto v_reusejp_2424_;
}
v_reusejp_2424_:
{
return v___x_2425_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkParam___boxed(lean_object* v_pu_2428_, lean_object* v_binderName_2429_, lean_object* v_type_2430_, lean_object* v_borrow_2431_, lean_object* v_a_2432_, lean_object* v_a_2433_, lean_object* v_a_2434_, lean_object* v_a_2435_, lean_object* v_a_2436_){
_start:
{
uint8_t v_pu_boxed_2437_; uint8_t v_borrow_boxed_2438_; lean_object* v_res_2439_; 
v_pu_boxed_2437_ = lean_unbox(v_pu_2428_);
v_borrow_boxed_2438_ = lean_unbox(v_borrow_2431_);
v_res_2439_ = l_Lean_Compiler_LCNF_mkParam(v_pu_boxed_2437_, v_binderName_2429_, v_type_2430_, v_borrow_boxed_2438_, v_a_2432_, v_a_2433_, v_a_2434_, v_a_2435_);
lean_dec(v_a_2435_);
lean_dec_ref(v_a_2434_);
lean_dec(v_a_2433_);
lean_dec_ref(v_a_2432_);
return v_res_2439_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Compiler_LCNF_mkParam_spec__0_spec__0(lean_object* v___y_2440_, lean_object* v___y_2441_, lean_object* v___y_2442_, lean_object* v___y_2443_){
_start:
{
lean_object* v___x_2445_; 
v___x_2445_ = l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Compiler_LCNF_mkParam_spec__0_spec__0___redArg(v___y_2443_);
return v___x_2445_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Compiler_LCNF_mkParam_spec__0_spec__0___boxed(lean_object* v___y_2446_, lean_object* v___y_2447_, lean_object* v___y_2448_, lean_object* v___y_2449_, lean_object* v___y_2450_){
_start:
{
lean_object* v_res_2451_; 
v_res_2451_ = l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Compiler_LCNF_mkParam_spec__0_spec__0(v___y_2446_, v___y_2447_, v___y_2448_, v___y_2449_);
lean_dec(v___y_2449_);
lean_dec_ref(v___y_2448_);
lean_dec(v___y_2447_);
lean_dec_ref(v___y_2446_);
return v_res_2451_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkLetDecl(uint8_t v_pu_2455_, lean_object* v_binderName_2456_, lean_object* v_type_2457_, lean_object* v_value_2458_, lean_object* v_a_2459_, lean_object* v_a_2460_, lean_object* v_a_2461_, lean_object* v_a_2462_){
_start:
{
lean_object* v___x_2464_; 
v___x_2464_ = l_Lean_mkFreshFVarId___at___00Lean_Compiler_LCNF_mkParam_spec__0(v_a_2459_, v_a_2460_, v_a_2461_, v_a_2462_);
if (lean_obj_tag(v___x_2464_) == 0)
{
lean_object* v_a_2465_; lean_object* v___x_2466_; lean_object* v___x_2467_; lean_object* v_a_2468_; lean_object* v___x_2470_; uint8_t v_isShared_2471_; uint8_t v_isSharedCheck_2488_; 
v_a_2465_ = lean_ctor_get(v___x_2464_, 0);
lean_inc(v_a_2465_);
lean_dec_ref_known(v___x_2464_, 1);
v___x_2466_ = ((lean_object*)(l_Lean_Compiler_LCNF_mkLetDecl___closed__1));
v___x_2467_ = l_Lean_Compiler_LCNF_ensureNotAnonymous___redArg(v_binderName_2456_, v___x_2466_, v_a_2460_);
v_a_2468_ = lean_ctor_get(v___x_2467_, 0);
v_isSharedCheck_2488_ = !lean_is_exclusive(v___x_2467_);
if (v_isSharedCheck_2488_ == 0)
{
v___x_2470_ = v___x_2467_;
v_isShared_2471_ = v_isSharedCheck_2488_;
goto v_resetjp_2469_;
}
else
{
lean_inc(v_a_2468_);
lean_dec(v___x_2467_);
v___x_2470_ = lean_box(0);
v_isShared_2471_ = v_isSharedCheck_2488_;
goto v_resetjp_2469_;
}
v_resetjp_2469_:
{
lean_object* v___x_2472_; lean_object* v___x_2473_; lean_object* v_lctx_2474_; lean_object* v_nextIdx_2475_; lean_object* v___x_2477_; uint8_t v_isShared_2478_; uint8_t v_isSharedCheck_2487_; 
v___x_2472_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2472_, 0, v_a_2465_);
lean_ctor_set(v___x_2472_, 1, v_a_2468_);
lean_ctor_set(v___x_2472_, 2, v_type_2457_);
lean_ctor_set(v___x_2472_, 3, v_value_2458_);
v___x_2473_ = lean_st_ref_take(v_a_2460_);
v_lctx_2474_ = lean_ctor_get(v___x_2473_, 0);
v_nextIdx_2475_ = lean_ctor_get(v___x_2473_, 1);
v_isSharedCheck_2487_ = !lean_is_exclusive(v___x_2473_);
if (v_isSharedCheck_2487_ == 0)
{
v___x_2477_ = v___x_2473_;
v_isShared_2478_ = v_isSharedCheck_2487_;
goto v_resetjp_2476_;
}
else
{
lean_inc(v_nextIdx_2475_);
lean_inc(v_lctx_2474_);
lean_dec(v___x_2473_);
v___x_2477_ = lean_box(0);
v_isShared_2478_ = v_isSharedCheck_2487_;
goto v_resetjp_2476_;
}
v_resetjp_2476_:
{
lean_object* v___x_2479_; lean_object* v___x_2481_; 
lean_inc_ref(v___x_2472_);
v___x_2479_ = l_Lean_Compiler_LCNF_LCtx_addLetDecl(v_pu_2455_, v_lctx_2474_, v___x_2472_);
if (v_isShared_2478_ == 0)
{
lean_ctor_set(v___x_2477_, 0, v___x_2479_);
v___x_2481_ = v___x_2477_;
goto v_reusejp_2480_;
}
else
{
lean_object* v_reuseFailAlloc_2486_; 
v_reuseFailAlloc_2486_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2486_, 0, v___x_2479_);
lean_ctor_set(v_reuseFailAlloc_2486_, 1, v_nextIdx_2475_);
v___x_2481_ = v_reuseFailAlloc_2486_;
goto v_reusejp_2480_;
}
v_reusejp_2480_:
{
lean_object* v___x_2482_; lean_object* v___x_2484_; 
v___x_2482_ = lean_st_ref_put(v_a_2460_, v___x_2481_);
if (v_isShared_2471_ == 0)
{
lean_ctor_set(v___x_2470_, 0, v___x_2472_);
v___x_2484_ = v___x_2470_;
goto v_reusejp_2483_;
}
else
{
lean_object* v_reuseFailAlloc_2485_; 
v_reuseFailAlloc_2485_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2485_, 0, v___x_2472_);
v___x_2484_ = v_reuseFailAlloc_2485_;
goto v_reusejp_2483_;
}
v_reusejp_2483_:
{
return v___x_2484_;
}
}
}
}
}
else
{
lean_object* v_a_2489_; lean_object* v___x_2491_; uint8_t v_isShared_2492_; uint8_t v_isSharedCheck_2496_; 
lean_dec(v_value_2458_);
lean_dec_ref(v_type_2457_);
lean_dec(v_binderName_2456_);
v_a_2489_ = lean_ctor_get(v___x_2464_, 0);
v_isSharedCheck_2496_ = !lean_is_exclusive(v___x_2464_);
if (v_isSharedCheck_2496_ == 0)
{
v___x_2491_ = v___x_2464_;
v_isShared_2492_ = v_isSharedCheck_2496_;
goto v_resetjp_2490_;
}
else
{
lean_inc(v_a_2489_);
lean_dec(v___x_2464_);
v___x_2491_ = lean_box(0);
v_isShared_2492_ = v_isSharedCheck_2496_;
goto v_resetjp_2490_;
}
v_resetjp_2490_:
{
lean_object* v___x_2494_; 
if (v_isShared_2492_ == 0)
{
v___x_2494_ = v___x_2491_;
goto v_reusejp_2493_;
}
else
{
lean_object* v_reuseFailAlloc_2495_; 
v_reuseFailAlloc_2495_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2495_, 0, v_a_2489_);
v___x_2494_ = v_reuseFailAlloc_2495_;
goto v_reusejp_2493_;
}
v_reusejp_2493_:
{
return v___x_2494_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkLetDecl___boxed(lean_object* v_pu_2497_, lean_object* v_binderName_2498_, lean_object* v_type_2499_, lean_object* v_value_2500_, lean_object* v_a_2501_, lean_object* v_a_2502_, lean_object* v_a_2503_, lean_object* v_a_2504_, lean_object* v_a_2505_){
_start:
{
uint8_t v_pu_boxed_2506_; lean_object* v_res_2507_; 
v_pu_boxed_2506_ = lean_unbox(v_pu_2497_);
v_res_2507_ = l_Lean_Compiler_LCNF_mkLetDecl(v_pu_boxed_2506_, v_binderName_2498_, v_type_2499_, v_value_2500_, v_a_2501_, v_a_2502_, v_a_2503_, v_a_2504_);
lean_dec(v_a_2504_);
lean_dec_ref(v_a_2503_);
lean_dec(v_a_2502_);
lean_dec_ref(v_a_2501_);
return v_res_2507_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFunDecl(uint8_t v_pu_2511_, lean_object* v_binderName_2512_, lean_object* v_type_2513_, lean_object* v_params_2514_, lean_object* v_value_2515_, lean_object* v_a_2516_, lean_object* v_a_2517_, lean_object* v_a_2518_, lean_object* v_a_2519_){
_start:
{
lean_object* v___x_2521_; 
v___x_2521_ = l_Lean_mkFreshFVarId___at___00Lean_Compiler_LCNF_mkParam_spec__0(v_a_2516_, v_a_2517_, v_a_2518_, v_a_2519_);
if (lean_obj_tag(v___x_2521_) == 0)
{
lean_object* v_a_2522_; lean_object* v___x_2523_; lean_object* v___x_2524_; lean_object* v_a_2525_; lean_object* v___x_2527_; uint8_t v_isShared_2528_; uint8_t v_isSharedCheck_2545_; 
v_a_2522_ = lean_ctor_get(v___x_2521_, 0);
lean_inc(v_a_2522_);
lean_dec_ref_known(v___x_2521_, 1);
v___x_2523_ = ((lean_object*)(l_Lean_Compiler_LCNF_mkFunDecl___closed__1));
v___x_2524_ = l_Lean_Compiler_LCNF_ensureNotAnonymous___redArg(v_binderName_2512_, v___x_2523_, v_a_2517_);
v_a_2525_ = lean_ctor_get(v___x_2524_, 0);
v_isSharedCheck_2545_ = !lean_is_exclusive(v___x_2524_);
if (v_isSharedCheck_2545_ == 0)
{
v___x_2527_ = v___x_2524_;
v_isShared_2528_ = v_isSharedCheck_2545_;
goto v_resetjp_2526_;
}
else
{
lean_inc(v_a_2525_);
lean_dec(v___x_2524_);
v___x_2527_ = lean_box(0);
v_isShared_2528_ = v_isSharedCheck_2545_;
goto v_resetjp_2526_;
}
v_resetjp_2526_:
{
lean_object* v___x_2529_; lean_object* v___x_2530_; lean_object* v_lctx_2531_; lean_object* v_nextIdx_2532_; lean_object* v___x_2534_; uint8_t v_isShared_2535_; uint8_t v_isSharedCheck_2544_; 
v___x_2529_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2529_, 0, v_a_2522_);
lean_ctor_set(v___x_2529_, 1, v_a_2525_);
lean_ctor_set(v___x_2529_, 2, v_params_2514_);
lean_ctor_set(v___x_2529_, 3, v_type_2513_);
lean_ctor_set(v___x_2529_, 4, v_value_2515_);
v___x_2530_ = lean_st_ref_take(v_a_2517_);
v_lctx_2531_ = lean_ctor_get(v___x_2530_, 0);
v_nextIdx_2532_ = lean_ctor_get(v___x_2530_, 1);
v_isSharedCheck_2544_ = !lean_is_exclusive(v___x_2530_);
if (v_isSharedCheck_2544_ == 0)
{
v___x_2534_ = v___x_2530_;
v_isShared_2535_ = v_isSharedCheck_2544_;
goto v_resetjp_2533_;
}
else
{
lean_inc(v_nextIdx_2532_);
lean_inc(v_lctx_2531_);
lean_dec(v___x_2530_);
v___x_2534_ = lean_box(0);
v_isShared_2535_ = v_isSharedCheck_2544_;
goto v_resetjp_2533_;
}
v_resetjp_2533_:
{
lean_object* v___x_2536_; lean_object* v___x_2538_; 
lean_inc_ref(v___x_2529_);
v___x_2536_ = l_Lean_Compiler_LCNF_LCtx_addFunDecl(v_pu_2511_, v_lctx_2531_, v___x_2529_);
if (v_isShared_2535_ == 0)
{
lean_ctor_set(v___x_2534_, 0, v___x_2536_);
v___x_2538_ = v___x_2534_;
goto v_reusejp_2537_;
}
else
{
lean_object* v_reuseFailAlloc_2543_; 
v_reuseFailAlloc_2543_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2543_, 0, v___x_2536_);
lean_ctor_set(v_reuseFailAlloc_2543_, 1, v_nextIdx_2532_);
v___x_2538_ = v_reuseFailAlloc_2543_;
goto v_reusejp_2537_;
}
v_reusejp_2537_:
{
lean_object* v___x_2539_; lean_object* v___x_2541_; 
v___x_2539_ = lean_st_ref_put(v_a_2517_, v___x_2538_);
if (v_isShared_2528_ == 0)
{
lean_ctor_set(v___x_2527_, 0, v___x_2529_);
v___x_2541_ = v___x_2527_;
goto v_reusejp_2540_;
}
else
{
lean_object* v_reuseFailAlloc_2542_; 
v_reuseFailAlloc_2542_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2542_, 0, v___x_2529_);
v___x_2541_ = v_reuseFailAlloc_2542_;
goto v_reusejp_2540_;
}
v_reusejp_2540_:
{
return v___x_2541_;
}
}
}
}
}
else
{
lean_object* v_a_2546_; lean_object* v___x_2548_; uint8_t v_isShared_2549_; uint8_t v_isSharedCheck_2553_; 
lean_dec_ref(v_value_2515_);
lean_dec_ref(v_params_2514_);
lean_dec_ref(v_type_2513_);
lean_dec(v_binderName_2512_);
v_a_2546_ = lean_ctor_get(v___x_2521_, 0);
v_isSharedCheck_2553_ = !lean_is_exclusive(v___x_2521_);
if (v_isSharedCheck_2553_ == 0)
{
v___x_2548_ = v___x_2521_;
v_isShared_2549_ = v_isSharedCheck_2553_;
goto v_resetjp_2547_;
}
else
{
lean_inc(v_a_2546_);
lean_dec(v___x_2521_);
v___x_2548_ = lean_box(0);
v_isShared_2549_ = v_isSharedCheck_2553_;
goto v_resetjp_2547_;
}
v_resetjp_2547_:
{
lean_object* v___x_2551_; 
if (v_isShared_2549_ == 0)
{
v___x_2551_ = v___x_2548_;
goto v_reusejp_2550_;
}
else
{
lean_object* v_reuseFailAlloc_2552_; 
v_reuseFailAlloc_2552_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2552_, 0, v_a_2546_);
v___x_2551_ = v_reuseFailAlloc_2552_;
goto v_reusejp_2550_;
}
v_reusejp_2550_:
{
return v___x_2551_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFunDecl___boxed(lean_object* v_pu_2554_, lean_object* v_binderName_2555_, lean_object* v_type_2556_, lean_object* v_params_2557_, lean_object* v_value_2558_, lean_object* v_a_2559_, lean_object* v_a_2560_, lean_object* v_a_2561_, lean_object* v_a_2562_, lean_object* v_a_2563_){
_start:
{
uint8_t v_pu_boxed_2564_; lean_object* v_res_2565_; 
v_pu_boxed_2564_ = lean_unbox(v_pu_2554_);
v_res_2565_ = l_Lean_Compiler_LCNF_mkFunDecl(v_pu_boxed_2564_, v_binderName_2555_, v_type_2556_, v_params_2557_, v_value_2558_, v_a_2559_, v_a_2560_, v_a_2561_, v_a_2562_);
lean_dec(v_a_2562_);
lean_dec_ref(v_a_2561_);
lean_dec(v_a_2560_);
lean_dec_ref(v_a_2559_);
return v_res_2565_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkLetDeclErased(uint8_t v_pu_2566_, lean_object* v_a_2567_, lean_object* v_a_2568_, lean_object* v_a_2569_, lean_object* v_a_2570_){
_start:
{
lean_object* v___x_2572_; lean_object* v___x_2573_; lean_object* v_a_2574_; lean_object* v___x_2575_; lean_object* v___x_2576_; lean_object* v___x_2577_; 
v___x_2572_ = ((lean_object*)(l_Lean_Compiler_LCNF_mkLetDecl___closed__1));
v___x_2573_ = l_Lean_Compiler_LCNF_mkFreshBinderName___redArg(v___x_2572_, v_a_2568_);
v_a_2574_ = lean_ctor_get(v___x_2573_, 0);
lean_inc(v_a_2574_);
lean_dec_ref(v___x_2573_);
v___x_2575_ = l_Lean_Compiler_LCNF_erasedExpr;
v___x_2576_ = lean_box(1);
v___x_2577_ = l_Lean_Compiler_LCNF_mkLetDecl(v_pu_2566_, v_a_2574_, v___x_2575_, v___x_2576_, v_a_2567_, v_a_2568_, v_a_2569_, v_a_2570_);
return v___x_2577_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkLetDeclErased___boxed(lean_object* v_pu_2578_, lean_object* v_a_2579_, lean_object* v_a_2580_, lean_object* v_a_2581_, lean_object* v_a_2582_, lean_object* v_a_2583_){
_start:
{
uint8_t v_pu_boxed_2584_; lean_object* v_res_2585_; 
v_pu_boxed_2584_ = lean_unbox(v_pu_2578_);
v_res_2585_ = l_Lean_Compiler_LCNF_mkLetDeclErased(v_pu_boxed_2584_, v_a_2579_, v_a_2580_, v_a_2581_, v_a_2582_);
lean_dec(v_a_2582_);
lean_dec_ref(v_a_2581_);
lean_dec(v_a_2580_);
lean_dec_ref(v_a_2579_);
return v_res_2585_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkReturnErased(uint8_t v_pu_2586_, lean_object* v_a_2587_, lean_object* v_a_2588_, lean_object* v_a_2589_, lean_object* v_a_2590_){
_start:
{
lean_object* v___x_2592_; 
v___x_2592_ = l_Lean_Compiler_LCNF_mkLetDeclErased(v_pu_2586_, v_a_2587_, v_a_2588_, v_a_2589_, v_a_2590_);
if (lean_obj_tag(v___x_2592_) == 0)
{
lean_object* v_a_2593_; lean_object* v___x_2595_; uint8_t v_isShared_2596_; uint8_t v_isSharedCheck_2603_; 
v_a_2593_ = lean_ctor_get(v___x_2592_, 0);
v_isSharedCheck_2603_ = !lean_is_exclusive(v___x_2592_);
if (v_isSharedCheck_2603_ == 0)
{
v___x_2595_ = v___x_2592_;
v_isShared_2596_ = v_isSharedCheck_2603_;
goto v_resetjp_2594_;
}
else
{
lean_inc(v_a_2593_);
lean_dec(v___x_2592_);
v___x_2595_ = lean_box(0);
v_isShared_2596_ = v_isSharedCheck_2603_;
goto v_resetjp_2594_;
}
v_resetjp_2594_:
{
lean_object* v_fvarId_2597_; lean_object* v___x_2598_; lean_object* v___x_2599_; lean_object* v___x_2601_; 
v_fvarId_2597_ = lean_ctor_get(v_a_2593_, 0);
lean_inc(v_fvarId_2597_);
v___x_2598_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_2598_, 0, v_fvarId_2597_);
v___x_2599_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2599_, 0, v_a_2593_);
lean_ctor_set(v___x_2599_, 1, v___x_2598_);
if (v_isShared_2596_ == 0)
{
lean_ctor_set(v___x_2595_, 0, v___x_2599_);
v___x_2601_ = v___x_2595_;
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
lean_object* v_a_2604_; lean_object* v___x_2606_; uint8_t v_isShared_2607_; uint8_t v_isSharedCheck_2611_; 
v_a_2604_ = lean_ctor_get(v___x_2592_, 0);
v_isSharedCheck_2611_ = !lean_is_exclusive(v___x_2592_);
if (v_isSharedCheck_2611_ == 0)
{
v___x_2606_ = v___x_2592_;
v_isShared_2607_ = v_isSharedCheck_2611_;
goto v_resetjp_2605_;
}
else
{
lean_inc(v_a_2604_);
lean_dec(v___x_2592_);
v___x_2606_ = lean_box(0);
v_isShared_2607_ = v_isSharedCheck_2611_;
goto v_resetjp_2605_;
}
v_resetjp_2605_:
{
lean_object* v___x_2609_; 
if (v_isShared_2607_ == 0)
{
v___x_2609_ = v___x_2606_;
goto v_reusejp_2608_;
}
else
{
lean_object* v_reuseFailAlloc_2610_; 
v_reuseFailAlloc_2610_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2610_, 0, v_a_2604_);
v___x_2609_ = v_reuseFailAlloc_2610_;
goto v_reusejp_2608_;
}
v_reusejp_2608_:
{
return v___x_2609_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkReturnErased___boxed(lean_object* v_pu_2612_, lean_object* v_a_2613_, lean_object* v_a_2614_, lean_object* v_a_2615_, lean_object* v_a_2616_, lean_object* v_a_2617_){
_start:
{
uint8_t v_pu_boxed_2618_; lean_object* v_res_2619_; 
v_pu_boxed_2618_ = lean_unbox(v_pu_2612_);
v_res_2619_ = l_Lean_Compiler_LCNF_mkReturnErased(v_pu_boxed_2618_, v_a_2613_, v_a_2614_, v_a_2615_, v_a_2616_);
lean_dec(v_a_2616_);
lean_dec_ref(v_a_2615_);
lean_dec(v_a_2614_);
lean_dec_ref(v_a_2613_);
return v_res_2619_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamImp___redArg(uint8_t v_pu_2620_, lean_object* v_p_2621_, lean_object* v_type_2622_, lean_object* v_a_2623_){
_start:
{
lean_object* v_fvarId_2625_; lean_object* v_binderName_2626_; lean_object* v_type_2627_; uint8_t v_borrow_2628_; size_t v___x_2629_; size_t v___x_2630_; uint8_t v___x_2631_; 
v_fvarId_2625_ = lean_ctor_get(v_p_2621_, 0);
v_binderName_2626_ = lean_ctor_get(v_p_2621_, 1);
v_type_2627_ = lean_ctor_get(v_p_2621_, 2);
v_borrow_2628_ = lean_ctor_get_uint8(v_p_2621_, sizeof(void*)*3);
v___x_2629_ = lean_ptr_addr(v_type_2622_);
v___x_2630_ = lean_ptr_addr(v_type_2627_);
v___x_2631_ = lean_usize_dec_eq(v___x_2629_, v___x_2630_);
if (v___x_2631_ == 0)
{
lean_object* v___x_2633_; uint8_t v_isShared_2634_; uint8_t v_isSharedCheck_2651_; 
lean_inc(v_binderName_2626_);
lean_inc(v_fvarId_2625_);
v_isSharedCheck_2651_ = !lean_is_exclusive(v_p_2621_);
if (v_isSharedCheck_2651_ == 0)
{
lean_object* v_unused_2652_; lean_object* v_unused_2653_; lean_object* v_unused_2654_; 
v_unused_2652_ = lean_ctor_get(v_p_2621_, 2);
lean_dec(v_unused_2652_);
v_unused_2653_ = lean_ctor_get(v_p_2621_, 1);
lean_dec(v_unused_2653_);
v_unused_2654_ = lean_ctor_get(v_p_2621_, 0);
lean_dec(v_unused_2654_);
v___x_2633_ = v_p_2621_;
v_isShared_2634_ = v_isSharedCheck_2651_;
goto v_resetjp_2632_;
}
else
{
lean_dec(v_p_2621_);
v___x_2633_ = lean_box(0);
v_isShared_2634_ = v_isSharedCheck_2651_;
goto v_resetjp_2632_;
}
v_resetjp_2632_:
{
lean_object* v_p_2636_; 
if (v_isShared_2634_ == 0)
{
lean_ctor_set(v___x_2633_, 2, v_type_2622_);
v_p_2636_ = v___x_2633_;
goto v_reusejp_2635_;
}
else
{
lean_object* v_reuseFailAlloc_2650_; 
v_reuseFailAlloc_2650_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2650_, 0, v_fvarId_2625_);
lean_ctor_set(v_reuseFailAlloc_2650_, 1, v_binderName_2626_);
lean_ctor_set(v_reuseFailAlloc_2650_, 2, v_type_2622_);
lean_ctor_set_uint8(v_reuseFailAlloc_2650_, sizeof(void*)*3, v_borrow_2628_);
v_p_2636_ = v_reuseFailAlloc_2650_;
goto v_reusejp_2635_;
}
v_reusejp_2635_:
{
lean_object* v___x_2637_; lean_object* v_lctx_2638_; lean_object* v_nextIdx_2639_; lean_object* v___x_2641_; uint8_t v_isShared_2642_; uint8_t v_isSharedCheck_2649_; 
v___x_2637_ = lean_st_ref_take(v_a_2623_);
v_lctx_2638_ = lean_ctor_get(v___x_2637_, 0);
v_nextIdx_2639_ = lean_ctor_get(v___x_2637_, 1);
v_isSharedCheck_2649_ = !lean_is_exclusive(v___x_2637_);
if (v_isSharedCheck_2649_ == 0)
{
v___x_2641_ = v___x_2637_;
v_isShared_2642_ = v_isSharedCheck_2649_;
goto v_resetjp_2640_;
}
else
{
lean_inc(v_nextIdx_2639_);
lean_inc(v_lctx_2638_);
lean_dec(v___x_2637_);
v___x_2641_ = lean_box(0);
v_isShared_2642_ = v_isSharedCheck_2649_;
goto v_resetjp_2640_;
}
v_resetjp_2640_:
{
lean_object* v___x_2643_; lean_object* v___x_2645_; 
lean_inc_ref(v_p_2636_);
v___x_2643_ = l_Lean_Compiler_LCNF_LCtx_addParam(v_pu_2620_, v_lctx_2638_, v_p_2636_);
if (v_isShared_2642_ == 0)
{
lean_ctor_set(v___x_2641_, 0, v___x_2643_);
v___x_2645_ = v___x_2641_;
goto v_reusejp_2644_;
}
else
{
lean_object* v_reuseFailAlloc_2648_; 
v_reuseFailAlloc_2648_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2648_, 0, v___x_2643_);
lean_ctor_set(v_reuseFailAlloc_2648_, 1, v_nextIdx_2639_);
v___x_2645_ = v_reuseFailAlloc_2648_;
goto v_reusejp_2644_;
}
v_reusejp_2644_:
{
lean_object* v___x_2646_; lean_object* v___x_2647_; 
v___x_2646_ = lean_st_ref_put(v_a_2623_, v___x_2645_);
v___x_2647_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2647_, 0, v_p_2636_);
return v___x_2647_;
}
}
}
}
}
else
{
lean_object* v___x_2655_; 
lean_dec_ref(v_type_2622_);
v___x_2655_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2655_, 0, v_p_2621_);
return v___x_2655_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamImp___redArg___boxed(lean_object* v_pu_2656_, lean_object* v_p_2657_, lean_object* v_type_2658_, lean_object* v_a_2659_, lean_object* v_a_2660_){
_start:
{
uint8_t v_pu_boxed_2661_; lean_object* v_res_2662_; 
v_pu_boxed_2661_ = lean_unbox(v_pu_2656_);
v_res_2662_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamImp___redArg(v_pu_boxed_2661_, v_p_2657_, v_type_2658_, v_a_2659_);
lean_dec(v_a_2659_);
return v_res_2662_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamImp(uint8_t v_pu_2663_, lean_object* v_p_2664_, lean_object* v_type_2665_, lean_object* v_a_2666_, lean_object* v_a_2667_, lean_object* v_a_2668_, lean_object* v_a_2669_){
_start:
{
lean_object* v___x_2671_; 
v___x_2671_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamImp___redArg(v_pu_2663_, v_p_2664_, v_type_2665_, v_a_2667_);
return v___x_2671_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamImp___boxed(lean_object* v_pu_2672_, lean_object* v_p_2673_, lean_object* v_type_2674_, lean_object* v_a_2675_, lean_object* v_a_2676_, lean_object* v_a_2677_, lean_object* v_a_2678_, lean_object* v_a_2679_){
_start:
{
uint8_t v_pu_boxed_2680_; lean_object* v_res_2681_; 
v_pu_boxed_2680_ = lean_unbox(v_pu_2672_);
v_res_2681_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamImp(v_pu_boxed_2680_, v_p_2673_, v_type_2674_, v_a_2675_, v_a_2676_, v_a_2677_, v_a_2678_);
lean_dec(v_a_2678_);
lean_dec_ref(v_a_2677_);
lean_dec(v_a_2676_);
lean_dec_ref(v_a_2675_);
return v_res_2681_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamBorrowImp___redArg(uint8_t v_pu_2682_, lean_object* v_p_2683_, uint8_t v_borrow_2684_, lean_object* v_a_2685_){
_start:
{
lean_object* v_fvarId_2687_; lean_object* v_binderName_2688_; lean_object* v_type_2689_; uint8_t v_borrow_2690_; 
v_fvarId_2687_ = lean_ctor_get(v_p_2683_, 0);
v_binderName_2688_ = lean_ctor_get(v_p_2683_, 1);
v_type_2689_ = lean_ctor_get(v_p_2683_, 2);
v_borrow_2690_ = lean_ctor_get_uint8(v_p_2683_, sizeof(void*)*3);
if (v_borrow_2690_ == 0)
{
if (v_borrow_2684_ == 0)
{
lean_object* v___x_2706_; 
v___x_2706_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2706_, 0, v_p_2683_);
return v___x_2706_;
}
else
{
lean_inc_ref(v_type_2689_);
lean_inc(v_binderName_2688_);
lean_inc(v_fvarId_2687_);
lean_dec_ref(v_p_2683_);
goto v___jp_2691_;
}
}
else
{
if (v_borrow_2684_ == 0)
{
lean_inc_ref(v_type_2689_);
lean_inc(v_binderName_2688_);
lean_inc(v_fvarId_2687_);
lean_dec_ref(v_p_2683_);
goto v___jp_2691_;
}
else
{
lean_object* v___x_2707_; 
v___x_2707_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2707_, 0, v_p_2683_);
return v___x_2707_;
}
}
v___jp_2691_:
{
lean_object* v_p_2692_; lean_object* v___x_2693_; lean_object* v_lctx_2694_; lean_object* v_nextIdx_2695_; lean_object* v___x_2697_; uint8_t v_isShared_2698_; uint8_t v_isSharedCheck_2705_; 
v_p_2692_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_p_2692_, 0, v_fvarId_2687_);
lean_ctor_set(v_p_2692_, 1, v_binderName_2688_);
lean_ctor_set(v_p_2692_, 2, v_type_2689_);
lean_ctor_set_uint8(v_p_2692_, sizeof(void*)*3, v_borrow_2684_);
v___x_2693_ = lean_st_ref_take(v_a_2685_);
v_lctx_2694_ = lean_ctor_get(v___x_2693_, 0);
v_nextIdx_2695_ = lean_ctor_get(v___x_2693_, 1);
v_isSharedCheck_2705_ = !lean_is_exclusive(v___x_2693_);
if (v_isSharedCheck_2705_ == 0)
{
v___x_2697_ = v___x_2693_;
v_isShared_2698_ = v_isSharedCheck_2705_;
goto v_resetjp_2696_;
}
else
{
lean_inc(v_nextIdx_2695_);
lean_inc(v_lctx_2694_);
lean_dec(v___x_2693_);
v___x_2697_ = lean_box(0);
v_isShared_2698_ = v_isSharedCheck_2705_;
goto v_resetjp_2696_;
}
v_resetjp_2696_:
{
lean_object* v___x_2699_; lean_object* v___x_2701_; 
lean_inc_ref(v_p_2692_);
v___x_2699_ = l_Lean_Compiler_LCNF_LCtx_addParam(v_pu_2682_, v_lctx_2694_, v_p_2692_);
if (v_isShared_2698_ == 0)
{
lean_ctor_set(v___x_2697_, 0, v___x_2699_);
v___x_2701_ = v___x_2697_;
goto v_reusejp_2700_;
}
else
{
lean_object* v_reuseFailAlloc_2704_; 
v_reuseFailAlloc_2704_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2704_, 0, v___x_2699_);
lean_ctor_set(v_reuseFailAlloc_2704_, 1, v_nextIdx_2695_);
v___x_2701_ = v_reuseFailAlloc_2704_;
goto v_reusejp_2700_;
}
v_reusejp_2700_:
{
lean_object* v___x_2702_; lean_object* v___x_2703_; 
v___x_2702_ = lean_st_ref_put(v_a_2685_, v___x_2701_);
v___x_2703_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2703_, 0, v_p_2692_);
return v___x_2703_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamBorrowImp___redArg___boxed(lean_object* v_pu_2708_, lean_object* v_p_2709_, lean_object* v_borrow_2710_, lean_object* v_a_2711_, lean_object* v_a_2712_){
_start:
{
uint8_t v_pu_boxed_2713_; uint8_t v_borrow_boxed_2714_; lean_object* v_res_2715_; 
v_pu_boxed_2713_ = lean_unbox(v_pu_2708_);
v_borrow_boxed_2714_ = lean_unbox(v_borrow_2710_);
v_res_2715_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamBorrowImp___redArg(v_pu_boxed_2713_, v_p_2709_, v_borrow_boxed_2714_, v_a_2711_);
lean_dec(v_a_2711_);
return v_res_2715_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamBorrowImp(uint8_t v_pu_2716_, lean_object* v_p_2717_, uint8_t v_borrow_2718_, lean_object* v_a_2719_, lean_object* v_a_2720_, lean_object* v_a_2721_, lean_object* v_a_2722_){
_start:
{
lean_object* v___x_2724_; 
v___x_2724_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamBorrowImp___redArg(v_pu_2716_, v_p_2717_, v_borrow_2718_, v_a_2720_);
return v___x_2724_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamBorrowImp___boxed(lean_object* v_pu_2725_, lean_object* v_p_2726_, lean_object* v_borrow_2727_, lean_object* v_a_2728_, lean_object* v_a_2729_, lean_object* v_a_2730_, lean_object* v_a_2731_, lean_object* v_a_2732_){
_start:
{
uint8_t v_pu_boxed_2733_; uint8_t v_borrow_boxed_2734_; lean_object* v_res_2735_; 
v_pu_boxed_2733_ = lean_unbox(v_pu_2725_);
v_borrow_boxed_2734_ = lean_unbox(v_borrow_2727_);
v_res_2735_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamBorrowImp(v_pu_boxed_2733_, v_p_2726_, v_borrow_boxed_2734_, v_a_2728_, v_a_2729_, v_a_2730_, v_a_2731_);
lean_dec(v_a_2731_);
lean_dec_ref(v_a_2730_);
lean_dec(v_a_2729_);
lean_dec_ref(v_a_2728_);
return v_res_2735_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateLetDeclImp___redArg(uint8_t v_pu_2736_, lean_object* v_decl_2737_, lean_object* v_type_2738_, lean_object* v_value_2739_, lean_object* v_a_2740_){
_start:
{
lean_object* v_fvarId_2742_; lean_object* v_binderName_2743_; lean_object* v_type_2744_; lean_object* v_value_2745_; size_t v___x_2761_; size_t v___x_2762_; uint8_t v___x_2763_; 
v_fvarId_2742_ = lean_ctor_get(v_decl_2737_, 0);
v_binderName_2743_ = lean_ctor_get(v_decl_2737_, 1);
v_type_2744_ = lean_ctor_get(v_decl_2737_, 2);
v_value_2745_ = lean_ctor_get(v_decl_2737_, 3);
v___x_2761_ = lean_ptr_addr(v_type_2738_);
v___x_2762_ = lean_ptr_addr(v_type_2744_);
v___x_2763_ = lean_usize_dec_eq(v___x_2761_, v___x_2762_);
if (v___x_2763_ == 0)
{
lean_inc(v_binderName_2743_);
lean_inc(v_fvarId_2742_);
lean_dec_ref(v_decl_2737_);
goto v___jp_2746_;
}
else
{
size_t v___x_2764_; size_t v___x_2765_; uint8_t v___x_2766_; 
v___x_2764_ = lean_ptr_addr(v_value_2739_);
v___x_2765_ = lean_ptr_addr(v_value_2745_);
v___x_2766_ = lean_usize_dec_eq(v___x_2764_, v___x_2765_);
if (v___x_2766_ == 0)
{
lean_inc(v_binderName_2743_);
lean_inc(v_fvarId_2742_);
lean_dec_ref(v_decl_2737_);
goto v___jp_2746_;
}
else
{
lean_object* v___x_2767_; 
lean_dec(v_value_2739_);
lean_dec_ref(v_type_2738_);
v___x_2767_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2767_, 0, v_decl_2737_);
return v___x_2767_;
}
}
v___jp_2746_:
{
lean_object* v_decl_2747_; lean_object* v___x_2748_; lean_object* v_lctx_2749_; lean_object* v_nextIdx_2750_; lean_object* v___x_2752_; uint8_t v_isShared_2753_; uint8_t v_isSharedCheck_2760_; 
v_decl_2747_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_decl_2747_, 0, v_fvarId_2742_);
lean_ctor_set(v_decl_2747_, 1, v_binderName_2743_);
lean_ctor_set(v_decl_2747_, 2, v_type_2738_);
lean_ctor_set(v_decl_2747_, 3, v_value_2739_);
v___x_2748_ = lean_st_ref_take(v_a_2740_);
v_lctx_2749_ = lean_ctor_get(v___x_2748_, 0);
v_nextIdx_2750_ = lean_ctor_get(v___x_2748_, 1);
v_isSharedCheck_2760_ = !lean_is_exclusive(v___x_2748_);
if (v_isSharedCheck_2760_ == 0)
{
v___x_2752_ = v___x_2748_;
v_isShared_2753_ = v_isSharedCheck_2760_;
goto v_resetjp_2751_;
}
else
{
lean_inc(v_nextIdx_2750_);
lean_inc(v_lctx_2749_);
lean_dec(v___x_2748_);
v___x_2752_ = lean_box(0);
v_isShared_2753_ = v_isSharedCheck_2760_;
goto v_resetjp_2751_;
}
v_resetjp_2751_:
{
lean_object* v___x_2754_; lean_object* v___x_2756_; 
lean_inc_ref(v_decl_2747_);
v___x_2754_ = l_Lean_Compiler_LCNF_LCtx_addLetDecl(v_pu_2736_, v_lctx_2749_, v_decl_2747_);
if (v_isShared_2753_ == 0)
{
lean_ctor_set(v___x_2752_, 0, v___x_2754_);
v___x_2756_ = v___x_2752_;
goto v_reusejp_2755_;
}
else
{
lean_object* v_reuseFailAlloc_2759_; 
v_reuseFailAlloc_2759_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2759_, 0, v___x_2754_);
lean_ctor_set(v_reuseFailAlloc_2759_, 1, v_nextIdx_2750_);
v___x_2756_ = v_reuseFailAlloc_2759_;
goto v_reusejp_2755_;
}
v_reusejp_2755_:
{
lean_object* v___x_2757_; lean_object* v___x_2758_; 
v___x_2757_ = lean_st_ref_put(v_a_2740_, v___x_2756_);
v___x_2758_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2758_, 0, v_decl_2747_);
return v___x_2758_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateLetDeclImp___redArg___boxed(lean_object* v_pu_2768_, lean_object* v_decl_2769_, lean_object* v_type_2770_, lean_object* v_value_2771_, lean_object* v_a_2772_, lean_object* v_a_2773_){
_start:
{
uint8_t v_pu_boxed_2774_; lean_object* v_res_2775_; 
v_pu_boxed_2774_ = lean_unbox(v_pu_2768_);
v_res_2775_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateLetDeclImp___redArg(v_pu_boxed_2774_, v_decl_2769_, v_type_2770_, v_value_2771_, v_a_2772_);
lean_dec(v_a_2772_);
return v_res_2775_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateLetDeclImp(uint8_t v_pu_2776_, lean_object* v_decl_2777_, lean_object* v_type_2778_, lean_object* v_value_2779_, lean_object* v_a_2780_, lean_object* v_a_2781_, lean_object* v_a_2782_, lean_object* v_a_2783_){
_start:
{
lean_object* v___x_2785_; 
v___x_2785_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateLetDeclImp___redArg(v_pu_2776_, v_decl_2777_, v_type_2778_, v_value_2779_, v_a_2781_);
return v___x_2785_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateLetDeclImp___boxed(lean_object* v_pu_2786_, lean_object* v_decl_2787_, lean_object* v_type_2788_, lean_object* v_value_2789_, lean_object* v_a_2790_, lean_object* v_a_2791_, lean_object* v_a_2792_, lean_object* v_a_2793_, lean_object* v_a_2794_){
_start:
{
uint8_t v_pu_boxed_2795_; lean_object* v_res_2796_; 
v_pu_boxed_2795_ = lean_unbox(v_pu_2786_);
v_res_2796_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateLetDeclImp(v_pu_boxed_2795_, v_decl_2787_, v_type_2788_, v_value_2789_, v_a_2790_, v_a_2791_, v_a_2792_, v_a_2793_);
lean_dec(v_a_2793_);
lean_dec_ref(v_a_2792_);
lean_dec(v_a_2791_);
lean_dec_ref(v_a_2790_);
return v_res_2796_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(uint8_t v_pu_2797_, lean_object* v_decl_2798_, lean_object* v_value_2799_, lean_object* v_a_2800_){
_start:
{
lean_object* v_type_2802_; lean_object* v___x_2803_; 
v_type_2802_ = lean_ctor_get(v_decl_2798_, 2);
lean_inc_ref(v_type_2802_);
v___x_2803_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateLetDeclImp___redArg(v_pu_2797_, v_decl_2798_, v_type_2802_, v_value_2799_, v_a_2800_);
return v___x_2803_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg___boxed(lean_object* v_pu_2804_, lean_object* v_decl_2805_, lean_object* v_value_2806_, lean_object* v_a_2807_, lean_object* v_a_2808_){
_start:
{
uint8_t v_pu_boxed_2809_; lean_object* v_res_2810_; 
v_pu_boxed_2809_ = lean_unbox(v_pu_2804_);
v_res_2810_ = l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(v_pu_boxed_2809_, v_decl_2805_, v_value_2806_, v_a_2807_);
lean_dec(v_a_2807_);
return v_res_2810_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetDecl_updateValue(uint8_t v_pu_2811_, lean_object* v_decl_2812_, lean_object* v_value_2813_, lean_object* v_a_2814_, lean_object* v_a_2815_, lean_object* v_a_2816_, lean_object* v_a_2817_){
_start:
{
lean_object* v___x_2819_; 
v___x_2819_ = l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(v_pu_2811_, v_decl_2812_, v_value_2813_, v_a_2815_);
return v___x_2819_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetDecl_updateValue___boxed(lean_object* v_pu_2820_, lean_object* v_decl_2821_, lean_object* v_value_2822_, lean_object* v_a_2823_, lean_object* v_a_2824_, lean_object* v_a_2825_, lean_object* v_a_2826_, lean_object* v_a_2827_){
_start:
{
uint8_t v_pu_boxed_2828_; lean_object* v_res_2829_; 
v_pu_boxed_2828_ = lean_unbox(v_pu_2820_);
v_res_2829_ = l_Lean_Compiler_LCNF_LetDecl_updateValue(v_pu_boxed_2828_, v_decl_2821_, v_value_2822_, v_a_2823_, v_a_2824_, v_a_2825_, v_a_2826_);
lean_dec(v_a_2826_);
lean_dec_ref(v_a_2825_);
lean_dec(v_a_2824_);
lean_dec_ref(v_a_2823_);
return v_res_2829_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(uint8_t v_pu_2830_, lean_object* v_decl_2831_, lean_object* v_type_2832_, lean_object* v_params_2833_, lean_object* v_value_2834_, lean_object* v_a_2835_){
_start:
{
lean_object* v_fvarId_2837_; lean_object* v_binderName_2838_; lean_object* v_params_2839_; lean_object* v_type_2840_; lean_object* v_value_2841_; size_t v___x_2857_; size_t v___x_2858_; uint8_t v___x_2859_; 
v_fvarId_2837_ = lean_ctor_get(v_decl_2831_, 0);
v_binderName_2838_ = lean_ctor_get(v_decl_2831_, 1);
v_params_2839_ = lean_ctor_get(v_decl_2831_, 2);
v_type_2840_ = lean_ctor_get(v_decl_2831_, 3);
v_value_2841_ = lean_ctor_get(v_decl_2831_, 4);
v___x_2857_ = lean_ptr_addr(v_type_2832_);
v___x_2858_ = lean_ptr_addr(v_type_2840_);
v___x_2859_ = lean_usize_dec_eq(v___x_2857_, v___x_2858_);
if (v___x_2859_ == 0)
{
lean_inc(v_binderName_2838_);
lean_inc(v_fvarId_2837_);
lean_dec_ref(v_decl_2831_);
goto v___jp_2842_;
}
else
{
size_t v___x_2860_; size_t v___x_2861_; uint8_t v___x_2862_; 
v___x_2860_ = lean_ptr_addr(v_params_2833_);
v___x_2861_ = lean_ptr_addr(v_params_2839_);
v___x_2862_ = lean_usize_dec_eq(v___x_2860_, v___x_2861_);
if (v___x_2862_ == 0)
{
lean_inc(v_binderName_2838_);
lean_inc(v_fvarId_2837_);
lean_dec_ref(v_decl_2831_);
goto v___jp_2842_;
}
else
{
size_t v___x_2863_; size_t v___x_2864_; uint8_t v___x_2865_; 
v___x_2863_ = lean_ptr_addr(v_value_2834_);
v___x_2864_ = lean_ptr_addr(v_value_2841_);
v___x_2865_ = lean_usize_dec_eq(v___x_2863_, v___x_2864_);
if (v___x_2865_ == 0)
{
lean_inc(v_binderName_2838_);
lean_inc(v_fvarId_2837_);
lean_dec_ref(v_decl_2831_);
goto v___jp_2842_;
}
else
{
lean_object* v___x_2866_; 
lean_dec_ref(v_value_2834_);
lean_dec_ref(v_params_2833_);
lean_dec_ref(v_type_2832_);
v___x_2866_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2866_, 0, v_decl_2831_);
return v___x_2866_;
}
}
}
v___jp_2842_:
{
lean_object* v_decl_2843_; lean_object* v___x_2844_; lean_object* v_lctx_2845_; lean_object* v_nextIdx_2846_; lean_object* v___x_2848_; uint8_t v_isShared_2849_; uint8_t v_isSharedCheck_2856_; 
v_decl_2843_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_decl_2843_, 0, v_fvarId_2837_);
lean_ctor_set(v_decl_2843_, 1, v_binderName_2838_);
lean_ctor_set(v_decl_2843_, 2, v_params_2833_);
lean_ctor_set(v_decl_2843_, 3, v_type_2832_);
lean_ctor_set(v_decl_2843_, 4, v_value_2834_);
v___x_2844_ = lean_st_ref_take(v_a_2835_);
v_lctx_2845_ = lean_ctor_get(v___x_2844_, 0);
v_nextIdx_2846_ = lean_ctor_get(v___x_2844_, 1);
v_isSharedCheck_2856_ = !lean_is_exclusive(v___x_2844_);
if (v_isSharedCheck_2856_ == 0)
{
v___x_2848_ = v___x_2844_;
v_isShared_2849_ = v_isSharedCheck_2856_;
goto v_resetjp_2847_;
}
else
{
lean_inc(v_nextIdx_2846_);
lean_inc(v_lctx_2845_);
lean_dec(v___x_2844_);
v___x_2848_ = lean_box(0);
v_isShared_2849_ = v_isSharedCheck_2856_;
goto v_resetjp_2847_;
}
v_resetjp_2847_:
{
lean_object* v___x_2850_; lean_object* v___x_2852_; 
lean_inc_ref(v_decl_2843_);
v___x_2850_ = l_Lean_Compiler_LCNF_LCtx_addFunDecl(v_pu_2830_, v_lctx_2845_, v_decl_2843_);
if (v_isShared_2849_ == 0)
{
lean_ctor_set(v___x_2848_, 0, v___x_2850_);
v___x_2852_ = v___x_2848_;
goto v_reusejp_2851_;
}
else
{
lean_object* v_reuseFailAlloc_2855_; 
v_reuseFailAlloc_2855_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2855_, 0, v___x_2850_);
lean_ctor_set(v_reuseFailAlloc_2855_, 1, v_nextIdx_2846_);
v___x_2852_ = v_reuseFailAlloc_2855_;
goto v_reusejp_2851_;
}
v_reusejp_2851_:
{
lean_object* v___x_2853_; lean_object* v___x_2854_; 
v___x_2853_ = lean_st_ref_put(v_a_2835_, v___x_2852_);
v___x_2854_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2854_, 0, v_decl_2843_);
return v___x_2854_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg___boxed(lean_object* v_pu_2867_, lean_object* v_decl_2868_, lean_object* v_type_2869_, lean_object* v_params_2870_, lean_object* v_value_2871_, lean_object* v_a_2872_, lean_object* v_a_2873_){
_start:
{
uint8_t v_pu_boxed_2874_; lean_object* v_res_2875_; 
v_pu_boxed_2874_ = lean_unbox(v_pu_2867_);
v_res_2875_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v_pu_boxed_2874_, v_decl_2868_, v_type_2869_, v_params_2870_, v_value_2871_, v_a_2872_);
lean_dec(v_a_2872_);
return v_res_2875_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp(uint8_t v_pu_2876_, lean_object* v_decl_2877_, lean_object* v_type_2878_, lean_object* v_params_2879_, lean_object* v_value_2880_, lean_object* v_a_2881_, lean_object* v_a_2882_, lean_object* v_a_2883_, lean_object* v_a_2884_){
_start:
{
lean_object* v___x_2886_; 
v___x_2886_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v_pu_2876_, v_decl_2877_, v_type_2878_, v_params_2879_, v_value_2880_, v_a_2882_);
return v___x_2886_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___boxed(lean_object* v_pu_2887_, lean_object* v_decl_2888_, lean_object* v_type_2889_, lean_object* v_params_2890_, lean_object* v_value_2891_, lean_object* v_a_2892_, lean_object* v_a_2893_, lean_object* v_a_2894_, lean_object* v_a_2895_, lean_object* v_a_2896_){
_start:
{
uint8_t v_pu_boxed_2897_; lean_object* v_res_2898_; 
v_pu_boxed_2897_ = lean_unbox(v_pu_2887_);
v_res_2898_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp(v_pu_boxed_2897_, v_decl_2888_, v_type_2889_, v_params_2890_, v_value_2891_, v_a_2892_, v_a_2893_, v_a_2894_, v_a_2895_);
lean_dec(v_a_2895_);
lean_dec_ref(v_a_2894_);
lean_dec(v_a_2893_);
lean_dec_ref(v_a_2892_);
return v_res_2898_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_update_x27___redArg(uint8_t v_pu_2899_, lean_object* v_decl_2900_, lean_object* v_type_2901_, lean_object* v_value_2902_, lean_object* v_a_2903_){
_start:
{
lean_object* v_params_2905_; lean_object* v___x_2906_; 
v_params_2905_ = lean_ctor_get(v_decl_2900_, 2);
lean_inc_ref(v_params_2905_);
v___x_2906_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v_pu_2899_, v_decl_2900_, v_type_2901_, v_params_2905_, v_value_2902_, v_a_2903_);
return v___x_2906_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_update_x27___redArg___boxed(lean_object* v_pu_2907_, lean_object* v_decl_2908_, lean_object* v_type_2909_, lean_object* v_value_2910_, lean_object* v_a_2911_, lean_object* v_a_2912_){
_start:
{
uint8_t v_pu_boxed_2913_; lean_object* v_res_2914_; 
v_pu_boxed_2913_ = lean_unbox(v_pu_2907_);
v_res_2914_ = l_Lean_Compiler_LCNF_FunDecl_update_x27___redArg(v_pu_boxed_2913_, v_decl_2908_, v_type_2909_, v_value_2910_, v_a_2911_);
lean_dec(v_a_2911_);
return v_res_2914_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_update_x27(uint8_t v_pu_2915_, lean_object* v_decl_2916_, lean_object* v_type_2917_, lean_object* v_value_2918_, lean_object* v_a_2919_, lean_object* v_a_2920_, lean_object* v_a_2921_, lean_object* v_a_2922_){
_start:
{
lean_object* v_params_2924_; lean_object* v___x_2925_; 
v_params_2924_ = lean_ctor_get(v_decl_2916_, 2);
lean_inc_ref(v_params_2924_);
v___x_2925_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v_pu_2915_, v_decl_2916_, v_type_2917_, v_params_2924_, v_value_2918_, v_a_2920_);
return v___x_2925_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_update_x27___boxed(lean_object* v_pu_2926_, lean_object* v_decl_2927_, lean_object* v_type_2928_, lean_object* v_value_2929_, lean_object* v_a_2930_, lean_object* v_a_2931_, lean_object* v_a_2932_, lean_object* v_a_2933_, lean_object* v_a_2934_){
_start:
{
uint8_t v_pu_boxed_2935_; lean_object* v_res_2936_; 
v_pu_boxed_2935_ = lean_unbox(v_pu_2926_);
v_res_2936_ = l_Lean_Compiler_LCNF_FunDecl_update_x27(v_pu_boxed_2935_, v_decl_2927_, v_type_2928_, v_value_2929_, v_a_2930_, v_a_2931_, v_a_2932_, v_a_2933_);
lean_dec(v_a_2933_);
lean_dec_ref(v_a_2932_);
lean_dec(v_a_2931_);
lean_dec_ref(v_a_2930_);
return v_res_2936_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_updateValue___redArg(uint8_t v_pu_2937_, lean_object* v_decl_2938_, lean_object* v_value_2939_, lean_object* v_a_2940_){
_start:
{
lean_object* v_params_2942_; lean_object* v_type_2943_; lean_object* v___x_2944_; 
v_params_2942_ = lean_ctor_get(v_decl_2938_, 2);
lean_inc_ref(v_params_2942_);
v_type_2943_ = lean_ctor_get(v_decl_2938_, 3);
lean_inc_ref(v_type_2943_);
v___x_2944_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v_pu_2937_, v_decl_2938_, v_type_2943_, v_params_2942_, v_value_2939_, v_a_2940_);
return v___x_2944_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_updateValue___redArg___boxed(lean_object* v_pu_2945_, lean_object* v_decl_2946_, lean_object* v_value_2947_, lean_object* v_a_2948_, lean_object* v_a_2949_){
_start:
{
uint8_t v_pu_boxed_2950_; lean_object* v_res_2951_; 
v_pu_boxed_2950_ = lean_unbox(v_pu_2945_);
v_res_2951_ = l_Lean_Compiler_LCNF_FunDecl_updateValue___redArg(v_pu_boxed_2950_, v_decl_2946_, v_value_2947_, v_a_2948_);
lean_dec(v_a_2948_);
return v_res_2951_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_updateValue(uint8_t v_pu_2952_, lean_object* v_decl_2953_, lean_object* v_value_2954_, lean_object* v_a_2955_, lean_object* v_a_2956_, lean_object* v_a_2957_, lean_object* v_a_2958_){
_start:
{
lean_object* v_params_2960_; lean_object* v_type_2961_; lean_object* v___x_2962_; 
v_params_2960_ = lean_ctor_get(v_decl_2953_, 2);
lean_inc_ref(v_params_2960_);
v_type_2961_ = lean_ctor_get(v_decl_2953_, 3);
lean_inc_ref(v_type_2961_);
v___x_2962_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v_pu_2952_, v_decl_2953_, v_type_2961_, v_params_2960_, v_value_2954_, v_a_2956_);
return v___x_2962_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_updateValue___boxed(lean_object* v_pu_2963_, lean_object* v_decl_2964_, lean_object* v_value_2965_, lean_object* v_a_2966_, lean_object* v_a_2967_, lean_object* v_a_2968_, lean_object* v_a_2969_, lean_object* v_a_2970_){
_start:
{
uint8_t v_pu_boxed_2971_; lean_object* v_res_2972_; 
v_pu_boxed_2971_ = lean_unbox(v_pu_2963_);
v_res_2972_ = l_Lean_Compiler_LCNF_FunDecl_updateValue(v_pu_boxed_2971_, v_decl_2964_, v_value_2965_, v_a_2966_, v_a_2967_, v_a_2968_, v_a_2969_);
lean_dec(v_a_2969_);
lean_dec_ref(v_a_2968_);
lean_dec(v_a_2967_);
lean_dec_ref(v_a_2966_);
return v_res_2972_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParam___redArg___lam__0(uint8_t v_pu_2973_, lean_object* v_p_2974_, lean_object* v_inst_2975_, lean_object* v_____do__lift_2976_){
_start:
{
lean_object* v___x_2977_; lean_object* v___x_2978_; lean_object* v___x_2979_; 
v___x_2977_ = lean_box(v_pu_2973_);
v___x_2978_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamImp___boxed), 8, 3);
lean_closure_set(v___x_2978_, 0, v___x_2977_);
lean_closure_set(v___x_2978_, 1, v_p_2974_);
lean_closure_set(v___x_2978_, 2, v_____do__lift_2976_);
v___x_2979_ = lean_apply_2(v_inst_2975_, lean_box(0), v___x_2978_);
return v___x_2979_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParam___redArg___lam__0___boxed(lean_object* v_pu_2980_, lean_object* v_p_2981_, lean_object* v_inst_2982_, lean_object* v_____do__lift_2983_){
_start:
{
uint8_t v_pu_boxed_2984_; lean_object* v_res_2985_; 
v_pu_boxed_2984_ = lean_unbox(v_pu_2980_);
v_res_2985_ = l_Lean_Compiler_LCNF_normParam___redArg___lam__0(v_pu_boxed_2984_, v_p_2981_, v_inst_2982_, v_____do__lift_2983_);
return v_res_2985_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParam___redArg___lam__1(uint8_t v_pu_2986_, uint8_t v_t_2987_, lean_object* v_type_2988_, lean_object* v_toPure_2989_, lean_object* v_____do__lift_2990_){
_start:
{
lean_object* v___x_2991_; lean_object* v___x_2992_; 
v___x_2991_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_2986_, v_____do__lift_2990_, v_t_2987_, v_type_2988_);
v___x_2992_ = lean_apply_2(v_toPure_2989_, lean_box(0), v___x_2991_);
return v___x_2992_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParam___redArg___lam__1___boxed(lean_object* v_pu_2993_, lean_object* v_t_2994_, lean_object* v_type_2995_, lean_object* v_toPure_2996_, lean_object* v_____do__lift_2997_){
_start:
{
uint8_t v_pu_boxed_2998_; uint8_t v_t_boxed_2999_; lean_object* v_res_3000_; 
v_pu_boxed_2998_ = lean_unbox(v_pu_2993_);
v_t_boxed_2999_ = lean_unbox(v_t_2994_);
v_res_3000_ = l_Lean_Compiler_LCNF_normParam___redArg___lam__1(v_pu_boxed_2998_, v_t_boxed_2999_, v_type_2995_, v_toPure_2996_, v_____do__lift_2997_);
lean_dec_ref(v_____do__lift_2997_);
return v_res_3000_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParam___redArg(uint8_t v_pu_3001_, uint8_t v_t_3002_, lean_object* v_inst_3003_, lean_object* v_inst_3004_, lean_object* v_inst_3005_, lean_object* v_p_3006_){
_start:
{
lean_object* v_toApplicative_3007_; lean_object* v_toBind_3008_; lean_object* v_type_3009_; lean_object* v_toPure_3010_; lean_object* v___x_3011_; lean_object* v___f_3012_; lean_object* v___x_3013_; lean_object* v___x_3014_; lean_object* v___f_3015_; lean_object* v___x_3016_; lean_object* v___x_3017_; 
v_toApplicative_3007_ = lean_ctor_get(v_inst_3004_, 0);
lean_inc_ref(v_toApplicative_3007_);
v_toBind_3008_ = lean_ctor_get(v_inst_3004_, 1);
lean_inc_n(v_toBind_3008_, 2);
lean_dec_ref(v_inst_3004_);
v_type_3009_ = lean_ctor_get(v_p_3006_, 2);
lean_inc_ref(v_type_3009_);
v_toPure_3010_ = lean_ctor_get(v_toApplicative_3007_, 1);
lean_inc(v_toPure_3010_);
lean_dec_ref(v_toApplicative_3007_);
v___x_3011_ = lean_box(v_pu_3001_);
v___f_3012_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normParam___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_3012_, 0, v___x_3011_);
lean_closure_set(v___f_3012_, 1, v_p_3006_);
lean_closure_set(v___f_3012_, 2, v_inst_3003_);
v___x_3013_ = lean_box(v_pu_3001_);
v___x_3014_ = lean_box(v_t_3002_);
v___f_3015_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normParam___redArg___lam__1___boxed), 5, 4);
lean_closure_set(v___f_3015_, 0, v___x_3013_);
lean_closure_set(v___f_3015_, 1, v___x_3014_);
lean_closure_set(v___f_3015_, 2, v_type_3009_);
lean_closure_set(v___f_3015_, 3, v_toPure_3010_);
v___x_3016_ = lean_apply_4(v_toBind_3008_, lean_box(0), lean_box(0), v_inst_3005_, v___f_3015_);
v___x_3017_ = lean_apply_4(v_toBind_3008_, lean_box(0), lean_box(0), v___x_3016_, v___f_3012_);
return v___x_3017_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParam___redArg___boxed(lean_object* v_pu_3018_, lean_object* v_t_3019_, lean_object* v_inst_3020_, lean_object* v_inst_3021_, lean_object* v_inst_3022_, lean_object* v_p_3023_){
_start:
{
uint8_t v_pu_boxed_3024_; uint8_t v_t_boxed_3025_; lean_object* v_res_3026_; 
v_pu_boxed_3024_ = lean_unbox(v_pu_3018_);
v_t_boxed_3025_ = lean_unbox(v_t_3019_);
v_res_3026_ = l_Lean_Compiler_LCNF_normParam___redArg(v_pu_boxed_3024_, v_t_boxed_3025_, v_inst_3020_, v_inst_3021_, v_inst_3022_, v_p_3023_);
return v_res_3026_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParam(lean_object* v_m_3027_, uint8_t v_pu_3028_, uint8_t v_t_3029_, lean_object* v_inst_3030_, lean_object* v_inst_3031_, lean_object* v_inst_3032_, lean_object* v_p_3033_){
_start:
{
lean_object* v_toApplicative_3034_; lean_object* v_toBind_3035_; lean_object* v_type_3036_; lean_object* v_toPure_3037_; lean_object* v___x_3038_; lean_object* v___f_3039_; lean_object* v___x_3040_; lean_object* v___x_3041_; lean_object* v___f_3042_; lean_object* v___x_3043_; lean_object* v___x_3044_; 
v_toApplicative_3034_ = lean_ctor_get(v_inst_3031_, 0);
lean_inc_ref(v_toApplicative_3034_);
v_toBind_3035_ = lean_ctor_get(v_inst_3031_, 1);
lean_inc_n(v_toBind_3035_, 2);
lean_dec_ref(v_inst_3031_);
v_type_3036_ = lean_ctor_get(v_p_3033_, 2);
lean_inc_ref(v_type_3036_);
v_toPure_3037_ = lean_ctor_get(v_toApplicative_3034_, 1);
lean_inc(v_toPure_3037_);
lean_dec_ref(v_toApplicative_3034_);
v___x_3038_ = lean_box(v_pu_3028_);
v___f_3039_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normParam___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_3039_, 0, v___x_3038_);
lean_closure_set(v___f_3039_, 1, v_p_3033_);
lean_closure_set(v___f_3039_, 2, v_inst_3030_);
v___x_3040_ = lean_box(v_pu_3028_);
v___x_3041_ = lean_box(v_t_3029_);
v___f_3042_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normParam___redArg___lam__1___boxed), 5, 4);
lean_closure_set(v___f_3042_, 0, v___x_3040_);
lean_closure_set(v___f_3042_, 1, v___x_3041_);
lean_closure_set(v___f_3042_, 2, v_type_3036_);
lean_closure_set(v___f_3042_, 3, v_toPure_3037_);
v___x_3043_ = lean_apply_4(v_toBind_3035_, lean_box(0), lean_box(0), v_inst_3032_, v___f_3042_);
v___x_3044_ = lean_apply_4(v_toBind_3035_, lean_box(0), lean_box(0), v___x_3043_, v___f_3039_);
return v___x_3044_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParam___boxed(lean_object* v_m_3045_, lean_object* v_pu_3046_, lean_object* v_t_3047_, lean_object* v_inst_3048_, lean_object* v_inst_3049_, lean_object* v_inst_3050_, lean_object* v_p_3051_){
_start:
{
uint8_t v_pu_boxed_3052_; uint8_t v_t_boxed_3053_; lean_object* v_res_3054_; 
v_pu_boxed_3052_ = lean_unbox(v_pu_3046_);
v_t_boxed_3053_ = lean_unbox(v_t_3047_);
v_res_3054_ = l_Lean_Compiler_LCNF_normParam(v_m_3045_, v_pu_boxed_3052_, v_t_boxed_3053_, v_inst_3048_, v_inst_3049_, v_inst_3050_, v_p_3051_);
return v_res_3054_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParams___redArg(uint8_t v_pu_3055_, uint8_t v_t_3056_, lean_object* v_inst_3057_, lean_object* v_inst_3058_, lean_object* v_inst_3059_, lean_object* v_ps_3060_){
_start:
{
lean_object* v___x_3061_; lean_object* v___x_3062_; lean_object* v___x_3063_; lean_object* v___x_3064_; lean_object* v___x_3065_; 
v___x_3061_ = lean_box(v_pu_3055_);
v___x_3062_ = lean_box(v_t_3056_);
lean_inc_ref(v_inst_3058_);
v___x_3063_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normParam___boxed), 7, 6);
lean_closure_set(v___x_3063_, 0, lean_box(0));
lean_closure_set(v___x_3063_, 1, v___x_3061_);
lean_closure_set(v___x_3063_, 2, v___x_3062_);
lean_closure_set(v___x_3063_, 3, v_inst_3057_);
lean_closure_set(v___x_3063_, 4, v_inst_3058_);
lean_closure_set(v___x_3063_, 5, v_inst_3059_);
v___x_3064_ = lean_unsigned_to_nat(0u);
v___x_3065_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go(lean_box(0), lean_box(0), v_inst_3058_, v___x_3063_, v___x_3064_, v_ps_3060_);
return v___x_3065_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParams___redArg___boxed(lean_object* v_pu_3066_, lean_object* v_t_3067_, lean_object* v_inst_3068_, lean_object* v_inst_3069_, lean_object* v_inst_3070_, lean_object* v_ps_3071_){
_start:
{
uint8_t v_pu_boxed_3072_; uint8_t v_t_boxed_3073_; lean_object* v_res_3074_; 
v_pu_boxed_3072_ = lean_unbox(v_pu_3066_);
v_t_boxed_3073_ = lean_unbox(v_t_3067_);
v_res_3074_ = l_Lean_Compiler_LCNF_normParams___redArg(v_pu_boxed_3072_, v_t_boxed_3073_, v_inst_3068_, v_inst_3069_, v_inst_3070_, v_ps_3071_);
return v_res_3074_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParams(lean_object* v_m_3075_, uint8_t v_pu_3076_, uint8_t v_t_3077_, lean_object* v_inst_3078_, lean_object* v_inst_3079_, lean_object* v_inst_3080_, lean_object* v_ps_3081_){
_start:
{
lean_object* v___x_3082_; 
v___x_3082_ = l_Lean_Compiler_LCNF_normParams___redArg(v_pu_3076_, v_t_3077_, v_inst_3078_, v_inst_3079_, v_inst_3080_, v_ps_3081_);
return v___x_3082_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParams___boxed(lean_object* v_m_3083_, lean_object* v_pu_3084_, lean_object* v_t_3085_, lean_object* v_inst_3086_, lean_object* v_inst_3087_, lean_object* v_inst_3088_, lean_object* v_ps_3089_){
_start:
{
uint8_t v_pu_boxed_3090_; uint8_t v_t_boxed_3091_; lean_object* v_res_3092_; 
v_pu_boxed_3090_ = lean_unbox(v_pu_3084_);
v_t_boxed_3091_ = lean_unbox(v_t_3085_);
v_res_3092_ = l_Lean_Compiler_LCNF_normParams(v_m_3083_, v_pu_boxed_3090_, v_t_boxed_3091_, v_inst_3086_, v_inst_3087_, v_inst_3088_, v_ps_3089_);
return v_res_3092_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___redArg___lam__0(uint8_t v_pu_3093_, lean_object* v_decl_3094_, lean_object* v_____do__lift_3095_, lean_object* v_inst_3096_, lean_object* v_____do__lift_3097_){
_start:
{
lean_object* v___x_3098_; lean_object* v___x_3099_; lean_object* v___x_3100_; 
v___x_3098_ = lean_box(v_pu_3093_);
v___x_3099_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateLetDeclImp___boxed), 9, 4);
lean_closure_set(v___x_3099_, 0, v___x_3098_);
lean_closure_set(v___x_3099_, 1, v_decl_3094_);
lean_closure_set(v___x_3099_, 2, v_____do__lift_3095_);
lean_closure_set(v___x_3099_, 3, v_____do__lift_3097_);
v___x_3100_ = lean_apply_2(v_inst_3096_, lean_box(0), v___x_3099_);
return v___x_3100_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___redArg___lam__0___boxed(lean_object* v_pu_3101_, lean_object* v_decl_3102_, lean_object* v_____do__lift_3103_, lean_object* v_inst_3104_, lean_object* v_____do__lift_3105_){
_start:
{
uint8_t v_pu_boxed_3106_; lean_object* v_res_3107_; 
v_pu_boxed_3106_ = lean_unbox(v_pu_3101_);
v_res_3107_ = l_Lean_Compiler_LCNF_normLetDecl___redArg___lam__0(v_pu_boxed_3106_, v_decl_3102_, v_____do__lift_3103_, v_inst_3104_, v_____do__lift_3105_);
return v_res_3107_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___redArg___lam__1(uint8_t v_pu_3108_, lean_object* v_value_3109_, uint8_t v_t_3110_, lean_object* v_toPure_3111_, lean_object* v_____do__lift_3112_){
_start:
{
lean_object* v___x_3113_; lean_object* v___x_3114_; 
v___x_3113_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normLetValueImp(v_pu_3108_, v_____do__lift_3112_, v_value_3109_, v_t_3110_);
v___x_3114_ = lean_apply_2(v_toPure_3111_, lean_box(0), v___x_3113_);
return v___x_3114_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___redArg___lam__1___boxed(lean_object* v_pu_3115_, lean_object* v_value_3116_, lean_object* v_t_3117_, lean_object* v_toPure_3118_, lean_object* v_____do__lift_3119_){
_start:
{
uint8_t v_pu_boxed_3120_; uint8_t v_t_boxed_3121_; lean_object* v_res_3122_; 
v_pu_boxed_3120_ = lean_unbox(v_pu_3115_);
v_t_boxed_3121_ = lean_unbox(v_t_3117_);
v_res_3122_ = l_Lean_Compiler_LCNF_normLetDecl___redArg___lam__1(v_pu_boxed_3120_, v_value_3116_, v_t_boxed_3121_, v_toPure_3118_, v_____do__lift_3119_);
lean_dec_ref(v_____do__lift_3119_);
return v_res_3122_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___redArg___lam__2(uint8_t v_pu_3123_, lean_object* v_decl_3124_, lean_object* v_inst_3125_, lean_object* v_value_3126_, uint8_t v_t_3127_, lean_object* v_toPure_3128_, lean_object* v_toBind_3129_, lean_object* v_inst_3130_, lean_object* v_____do__lift_3131_){
_start:
{
lean_object* v___x_3132_; lean_object* v___f_3133_; lean_object* v___x_3134_; lean_object* v___x_3135_; lean_object* v___f_3136_; lean_object* v___x_3137_; lean_object* v___x_3138_; 
v___x_3132_ = lean_box(v_pu_3123_);
v___f_3133_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normLetDecl___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_3133_, 0, v___x_3132_);
lean_closure_set(v___f_3133_, 1, v_decl_3124_);
lean_closure_set(v___f_3133_, 2, v_____do__lift_3131_);
lean_closure_set(v___f_3133_, 3, v_inst_3125_);
v___x_3134_ = lean_box(v_pu_3123_);
v___x_3135_ = lean_box(v_t_3127_);
v___f_3136_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normLetDecl___redArg___lam__1___boxed), 5, 4);
lean_closure_set(v___f_3136_, 0, v___x_3134_);
lean_closure_set(v___f_3136_, 1, v_value_3126_);
lean_closure_set(v___f_3136_, 2, v___x_3135_);
lean_closure_set(v___f_3136_, 3, v_toPure_3128_);
lean_inc(v_toBind_3129_);
v___x_3137_ = lean_apply_4(v_toBind_3129_, lean_box(0), lean_box(0), v_inst_3130_, v___f_3136_);
v___x_3138_ = lean_apply_4(v_toBind_3129_, lean_box(0), lean_box(0), v___x_3137_, v___f_3133_);
return v___x_3138_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___redArg___lam__2___boxed(lean_object* v_pu_3139_, lean_object* v_decl_3140_, lean_object* v_inst_3141_, lean_object* v_value_3142_, lean_object* v_t_3143_, lean_object* v_toPure_3144_, lean_object* v_toBind_3145_, lean_object* v_inst_3146_, lean_object* v_____do__lift_3147_){
_start:
{
uint8_t v_pu_boxed_3148_; uint8_t v_t_boxed_3149_; lean_object* v_res_3150_; 
v_pu_boxed_3148_ = lean_unbox(v_pu_3139_);
v_t_boxed_3149_ = lean_unbox(v_t_3143_);
v_res_3150_ = l_Lean_Compiler_LCNF_normLetDecl___redArg___lam__2(v_pu_boxed_3148_, v_decl_3140_, v_inst_3141_, v_value_3142_, v_t_boxed_3149_, v_toPure_3144_, v_toBind_3145_, v_inst_3146_, v_____do__lift_3147_);
return v_res_3150_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___redArg(uint8_t v_pu_3151_, uint8_t v_t_3152_, lean_object* v_inst_3153_, lean_object* v_inst_3154_, lean_object* v_inst_3155_, lean_object* v_decl_3156_){
_start:
{
lean_object* v_toApplicative_3157_; lean_object* v_toBind_3158_; lean_object* v_type_3159_; lean_object* v_value_3160_; lean_object* v_toPure_3161_; lean_object* v___x_3162_; lean_object* v___x_3163_; lean_object* v___f_3164_; lean_object* v___x_3165_; lean_object* v___x_3166_; lean_object* v___f_3167_; lean_object* v___x_3168_; lean_object* v___x_3169_; 
v_toApplicative_3157_ = lean_ctor_get(v_inst_3154_, 0);
lean_inc_ref(v_toApplicative_3157_);
v_toBind_3158_ = lean_ctor_get(v_inst_3154_, 1);
lean_inc_n(v_toBind_3158_, 3);
lean_dec_ref(v_inst_3154_);
v_type_3159_ = lean_ctor_get(v_decl_3156_, 2);
lean_inc_ref(v_type_3159_);
v_value_3160_ = lean_ctor_get(v_decl_3156_, 3);
lean_inc(v_value_3160_);
v_toPure_3161_ = lean_ctor_get(v_toApplicative_3157_, 1);
lean_inc_n(v_toPure_3161_, 2);
lean_dec_ref(v_toApplicative_3157_);
v___x_3162_ = lean_box(v_pu_3151_);
v___x_3163_ = lean_box(v_t_3152_);
lean_inc(v_inst_3155_);
v___f_3164_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normLetDecl___redArg___lam__2___boxed), 9, 8);
lean_closure_set(v___f_3164_, 0, v___x_3162_);
lean_closure_set(v___f_3164_, 1, v_decl_3156_);
lean_closure_set(v___f_3164_, 2, v_inst_3153_);
lean_closure_set(v___f_3164_, 3, v_value_3160_);
lean_closure_set(v___f_3164_, 4, v___x_3163_);
lean_closure_set(v___f_3164_, 5, v_toPure_3161_);
lean_closure_set(v___f_3164_, 6, v_toBind_3158_);
lean_closure_set(v___f_3164_, 7, v_inst_3155_);
v___x_3165_ = lean_box(v_pu_3151_);
v___x_3166_ = lean_box(v_t_3152_);
v___f_3167_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normParam___redArg___lam__1___boxed), 5, 4);
lean_closure_set(v___f_3167_, 0, v___x_3165_);
lean_closure_set(v___f_3167_, 1, v___x_3166_);
lean_closure_set(v___f_3167_, 2, v_type_3159_);
lean_closure_set(v___f_3167_, 3, v_toPure_3161_);
v___x_3168_ = lean_apply_4(v_toBind_3158_, lean_box(0), lean_box(0), v_inst_3155_, v___f_3167_);
v___x_3169_ = lean_apply_4(v_toBind_3158_, lean_box(0), lean_box(0), v___x_3168_, v___f_3164_);
return v___x_3169_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___redArg___boxed(lean_object* v_pu_3170_, lean_object* v_t_3171_, lean_object* v_inst_3172_, lean_object* v_inst_3173_, lean_object* v_inst_3174_, lean_object* v_decl_3175_){
_start:
{
uint8_t v_pu_boxed_3176_; uint8_t v_t_boxed_3177_; lean_object* v_res_3178_; 
v_pu_boxed_3176_ = lean_unbox(v_pu_3170_);
v_t_boxed_3177_ = lean_unbox(v_t_3171_);
v_res_3178_ = l_Lean_Compiler_LCNF_normLetDecl___redArg(v_pu_boxed_3176_, v_t_boxed_3177_, v_inst_3172_, v_inst_3173_, v_inst_3174_, v_decl_3175_);
return v_res_3178_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl(lean_object* v_m_3179_, uint8_t v_pu_3180_, uint8_t v_t_3181_, lean_object* v_inst_3182_, lean_object* v_inst_3183_, lean_object* v_inst_3184_, lean_object* v_decl_3185_){
_start:
{
lean_object* v___x_3186_; 
v___x_3186_ = l_Lean_Compiler_LCNF_normLetDecl___redArg(v_pu_3180_, v_t_3181_, v_inst_3182_, v_inst_3183_, v_inst_3184_, v_decl_3185_);
return v___x_3186_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___boxed(lean_object* v_m_3187_, lean_object* v_pu_3188_, lean_object* v_t_3189_, lean_object* v_inst_3190_, lean_object* v_inst_3191_, lean_object* v_inst_3192_, lean_object* v_decl_3193_){
_start:
{
uint8_t v_pu_boxed_3194_; uint8_t v_t_boxed_3195_; lean_object* v_res_3196_; 
v_pu_boxed_3194_ = lean_unbox(v_pu_3188_);
v_t_boxed_3195_ = lean_unbox(v_t_3189_);
v_res_3196_ = l_Lean_Compiler_LCNF_normLetDecl(v_m_3187_, v_pu_boxed_3194_, v_t_boxed_3195_, v_inst_3190_, v_inst_3191_, v_inst_3192_, v_decl_3193_);
return v_res_3196_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadFVarSubstNormalizerM___redArg(){
_start:
{
lean_object* v___x_3198_; lean_object* v_toApplicative_3199_; lean_object* v_toFunctor_3200_; lean_object* v_toSeq_3201_; lean_object* v_toSeqLeft_3202_; lean_object* v_toSeqRight_3203_; lean_object* v___f_3204_; lean_object* v___f_3205_; lean_object* v___f_3206_; lean_object* v___f_3207_; lean_object* v___x_3208_; lean_object* v___f_3209_; lean_object* v___f_3210_; lean_object* v___f_3211_; lean_object* v___x_3212_; lean_object* v___x_3213_; lean_object* v___x_3214_; lean_object* v_toApplicative_3215_; lean_object* v___x_3217_; uint8_t v_isShared_3218_; uint8_t v_isSharedCheck_3243_; 
v___x_3198_ = lean_obj_once(&l_Lean_Compiler_LCNF_instMonadCompilerM___closed__1, &l_Lean_Compiler_LCNF_instMonadCompilerM___closed__1_once, _init_l_Lean_Compiler_LCNF_instMonadCompilerM___closed__1);
v_toApplicative_3199_ = lean_ctor_get(v___x_3198_, 0);
v_toFunctor_3200_ = lean_ctor_get(v_toApplicative_3199_, 0);
v_toSeq_3201_ = lean_ctor_get(v_toApplicative_3199_, 2);
v_toSeqLeft_3202_ = lean_ctor_get(v_toApplicative_3199_, 3);
v_toSeqRight_3203_ = lean_ctor_get(v_toApplicative_3199_, 4);
v___f_3204_ = ((lean_object*)(l_Lean_Compiler_LCNF_instMonadCompilerM___closed__2));
v___f_3205_ = ((lean_object*)(l_Lean_Compiler_LCNF_instMonadCompilerM___closed__3));
lean_inc_ref_n(v_toFunctor_3200_, 2);
v___f_3206_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3206_, 0, v_toFunctor_3200_);
v___f_3207_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3207_, 0, v_toFunctor_3200_);
v___x_3208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3208_, 0, v___f_3206_);
lean_ctor_set(v___x_3208_, 1, v___f_3207_);
lean_inc(v_toSeqRight_3203_);
v___f_3209_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3209_, 0, v_toSeqRight_3203_);
lean_inc(v_toSeqLeft_3202_);
v___f_3210_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3210_, 0, v_toSeqLeft_3202_);
lean_inc(v_toSeq_3201_);
v___f_3211_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3211_, 0, v_toSeq_3201_);
v___x_3212_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3212_, 0, v___x_3208_);
lean_ctor_set(v___x_3212_, 1, v___f_3204_);
lean_ctor_set(v___x_3212_, 2, v___f_3211_);
lean_ctor_set(v___x_3212_, 3, v___f_3210_);
lean_ctor_set(v___x_3212_, 4, v___f_3209_);
v___x_3213_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3213_, 0, v___x_3212_);
lean_ctor_set(v___x_3213_, 1, v___f_3205_);
v___x_3214_ = l_StateRefT_x27_instMonad___redArg(v___x_3213_);
v_toApplicative_3215_ = lean_ctor_get(v___x_3214_, 0);
v_isSharedCheck_3243_ = !lean_is_exclusive(v___x_3214_);
if (v_isSharedCheck_3243_ == 0)
{
lean_object* v_unused_3244_; 
v_unused_3244_ = lean_ctor_get(v___x_3214_, 1);
lean_dec(v_unused_3244_);
v___x_3217_ = v___x_3214_;
v_isShared_3218_ = v_isSharedCheck_3243_;
goto v_resetjp_3216_;
}
else
{
lean_inc(v_toApplicative_3215_);
lean_dec(v___x_3214_);
v___x_3217_ = lean_box(0);
v_isShared_3218_ = v_isSharedCheck_3243_;
goto v_resetjp_3216_;
}
v_resetjp_3216_:
{
lean_object* v_toFunctor_3219_; lean_object* v_toSeq_3220_; lean_object* v_toSeqLeft_3221_; lean_object* v_toSeqRight_3222_; lean_object* v___x_3224_; uint8_t v_isShared_3225_; uint8_t v_isSharedCheck_3241_; 
v_toFunctor_3219_ = lean_ctor_get(v_toApplicative_3215_, 0);
v_toSeq_3220_ = lean_ctor_get(v_toApplicative_3215_, 2);
v_toSeqLeft_3221_ = lean_ctor_get(v_toApplicative_3215_, 3);
v_toSeqRight_3222_ = lean_ctor_get(v_toApplicative_3215_, 4);
v_isSharedCheck_3241_ = !lean_is_exclusive(v_toApplicative_3215_);
if (v_isSharedCheck_3241_ == 0)
{
lean_object* v_unused_3242_; 
v_unused_3242_ = lean_ctor_get(v_toApplicative_3215_, 1);
lean_dec(v_unused_3242_);
v___x_3224_ = v_toApplicative_3215_;
v_isShared_3225_ = v_isSharedCheck_3241_;
goto v_resetjp_3223_;
}
else
{
lean_inc(v_toSeqRight_3222_);
lean_inc(v_toSeqLeft_3221_);
lean_inc(v_toSeq_3220_);
lean_inc(v_toFunctor_3219_);
lean_dec(v_toApplicative_3215_);
v___x_3224_ = lean_box(0);
v_isShared_3225_ = v_isSharedCheck_3241_;
goto v_resetjp_3223_;
}
v_resetjp_3223_:
{
lean_object* v___f_3226_; lean_object* v___f_3227_; lean_object* v___f_3228_; lean_object* v___f_3229_; lean_object* v___x_3230_; lean_object* v___f_3231_; lean_object* v___f_3232_; lean_object* v___f_3233_; lean_object* v___x_3235_; 
v___f_3226_ = ((lean_object*)(l_Lean_Compiler_LCNF_instMonadCompilerM___closed__4));
v___f_3227_ = ((lean_object*)(l_Lean_Compiler_LCNF_instMonadCompilerM___closed__5));
lean_inc_ref(v_toFunctor_3219_);
v___f_3228_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3228_, 0, v_toFunctor_3219_);
v___f_3229_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3229_, 0, v_toFunctor_3219_);
v___x_3230_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3230_, 0, v___f_3228_);
lean_ctor_set(v___x_3230_, 1, v___f_3229_);
v___f_3231_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3231_, 0, v_toSeqRight_3222_);
v___f_3232_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3232_, 0, v_toSeqLeft_3221_);
v___f_3233_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3233_, 0, v_toSeq_3220_);
if (v_isShared_3225_ == 0)
{
lean_ctor_set(v___x_3224_, 4, v___f_3231_);
lean_ctor_set(v___x_3224_, 3, v___f_3232_);
lean_ctor_set(v___x_3224_, 2, v___f_3233_);
lean_ctor_set(v___x_3224_, 1, v___f_3226_);
lean_ctor_set(v___x_3224_, 0, v___x_3230_);
v___x_3235_ = v___x_3224_;
goto v_reusejp_3234_;
}
else
{
lean_object* v_reuseFailAlloc_3240_; 
v_reuseFailAlloc_3240_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3240_, 0, v___x_3230_);
lean_ctor_set(v_reuseFailAlloc_3240_, 1, v___f_3226_);
lean_ctor_set(v_reuseFailAlloc_3240_, 2, v___f_3233_);
lean_ctor_set(v_reuseFailAlloc_3240_, 3, v___f_3232_);
lean_ctor_set(v_reuseFailAlloc_3240_, 4, v___f_3231_);
v___x_3235_ = v_reuseFailAlloc_3240_;
goto v_reusejp_3234_;
}
v_reusejp_3234_:
{
lean_object* v___x_3237_; 
if (v_isShared_3218_ == 0)
{
lean_ctor_set(v___x_3217_, 1, v___f_3227_);
lean_ctor_set(v___x_3217_, 0, v___x_3235_);
v___x_3237_ = v___x_3217_;
goto v_reusejp_3236_;
}
else
{
lean_object* v_reuseFailAlloc_3239_; 
v_reuseFailAlloc_3239_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3239_, 0, v___x_3235_);
lean_ctor_set(v_reuseFailAlloc_3239_, 1, v___f_3227_);
v___x_3237_ = v_reuseFailAlloc_3239_;
goto v_reusejp_3236_;
}
v_reusejp_3236_:
{
lean_object* v___x_3238_; 
v___x_3238_ = lean_alloc_closure((void*)(l_ReaderT_read___boxed), 4, 3);
lean_closure_set(v___x_3238_, 0, lean_box(0));
lean_closure_set(v___x_3238_, 1, lean_box(0));
lean_closure_set(v___x_3238_, 2, v___x_3237_);
return v___x_3238_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadFVarSubstNormalizerM___redArg___boxed(lean_object* v___dummy_3245_){
_start:
{
lean_object* v_res_3246_; 
v_res_3246_ = l_Lean_Compiler_LCNF_instMonadFVarSubstNormalizerM___redArg();
return v_res_3246_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instMonadFVarSubstNormalizerM___closed__0(void){
_start:
{
lean_object* v___x_3247_; 
v___x_3247_ = l_Lean_Compiler_LCNF_instMonadFVarSubstNormalizerM___redArg();
return v___x_3247_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadFVarSubstNormalizerM(uint8_t v_pu_3248_, uint8_t v_t_3249_){
_start:
{
lean_object* v___x_3250_; 
v___x_3250_ = lean_obj_once(&l_Lean_Compiler_LCNF_instMonadFVarSubstNormalizerM___closed__0, &l_Lean_Compiler_LCNF_instMonadFVarSubstNormalizerM___closed__0_once, _init_l_Lean_Compiler_LCNF_instMonadFVarSubstNormalizerM___closed__0);
return v___x_3250_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instMonadFVarSubstNormalizerM___boxed(lean_object* v_pu_3251_, lean_object* v_t_3252_){
_start:
{
uint8_t v_pu_boxed_3253_; uint8_t v_t_boxed_3254_; lean_object* v_res_3255_; 
v_pu_boxed_3253_ = lean_unbox(v_pu_3251_);
v_t_boxed_3254_ = lean_unbox(v_t_3252_);
v_res_3255_ = l_Lean_Compiler_LCNF_instMonadFVarSubstNormalizerM(v_pu_boxed_3253_, v_t_boxed_3254_);
return v_res_3255_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_withNormFVarResult___redArg(uint8_t v_pu_3256_, lean_object* v_inst_3257_, lean_object* v_result_3258_, lean_object* v_x_3259_){
_start:
{
if (lean_obj_tag(v_result_3258_) == 0)
{
lean_object* v_fvarId_3260_; lean_object* v___x_3261_; 
lean_dec(v_inst_3257_);
v_fvarId_3260_ = lean_ctor_get(v_result_3258_, 0);
lean_inc(v_fvarId_3260_);
lean_dec_ref_known(v_result_3258_, 1);
v___x_3261_ = lean_apply_1(v_x_3259_, v_fvarId_3260_);
return v___x_3261_;
}
else
{
lean_object* v___x_3262_; lean_object* v___x_3263_; lean_object* v___x_3264_; 
lean_dec(v_x_3259_);
v___x_3262_ = lean_box(v_pu_3256_);
v___x_3263_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_mkReturnErased___boxed), 6, 1);
lean_closure_set(v___x_3263_, 0, v___x_3262_);
v___x_3264_ = lean_apply_2(v_inst_3257_, lean_box(0), v___x_3263_);
return v___x_3264_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_withNormFVarResult___redArg___boxed(lean_object* v_pu_3265_, lean_object* v_inst_3266_, lean_object* v_result_3267_, lean_object* v_x_3268_){
_start:
{
uint8_t v_pu_boxed_3269_; lean_object* v_res_3270_; 
v_pu_boxed_3269_ = lean_unbox(v_pu_3265_);
v_res_3270_ = l_Lean_Compiler_LCNF_withNormFVarResult___redArg(v_pu_boxed_3269_, v_inst_3266_, v_result_3267_, v_x_3268_);
return v_res_3270_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_withNormFVarResult(lean_object* v_m_3271_, uint8_t v_pu_3272_, lean_object* v_inst_3273_, lean_object* v_inst_3274_, lean_object* v_result_3275_, lean_object* v_x_3276_){
_start:
{
if (lean_obj_tag(v_result_3275_) == 0)
{
lean_object* v_fvarId_3277_; lean_object* v___x_3278_; 
lean_dec(v_inst_3273_);
v_fvarId_3277_ = lean_ctor_get(v_result_3275_, 0);
lean_inc(v_fvarId_3277_);
lean_dec_ref_known(v_result_3275_, 1);
v___x_3278_ = lean_apply_1(v_x_3276_, v_fvarId_3277_);
return v___x_3278_;
}
else
{
lean_object* v___x_3279_; lean_object* v___x_3280_; lean_object* v___x_3281_; 
lean_dec(v_x_3276_);
v___x_3279_ = lean_box(v_pu_3272_);
v___x_3280_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_mkReturnErased___boxed), 6, 1);
lean_closure_set(v___x_3280_, 0, v___x_3279_);
v___x_3281_ = lean_apply_2(v_inst_3273_, lean_box(0), v___x_3280_);
return v___x_3281_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_withNormFVarResult___boxed(lean_object* v_m_3282_, lean_object* v_pu_3283_, lean_object* v_inst_3284_, lean_object* v_inst_3285_, lean_object* v_result_3286_, lean_object* v_x_3287_){
_start:
{
uint8_t v_pu_boxed_3288_; lean_object* v_res_3289_; 
v_pu_boxed_3288_ = lean_unbox(v_pu_3283_);
v_res_3289_ = l_Lean_Compiler_LCNF_withNormFVarResult(v_m_3282_, v_pu_boxed_3288_, v_inst_3284_, v_inst_3285_, v_result_3286_, v_x_3287_);
lean_dec_ref(v_inst_3285_);
return v_res_3289_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_normCodeImp_spec__3___redArg(uint8_t v_pu_3290_, uint8_t v_t_3291_, lean_object* v_args_3292_, lean_object* v___y_3293_){
_start:
{
lean_object* v___x_3295_; lean_object* v___x_3296_; 
v___x_3295_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgsImp(v_pu_3290_, v___y_3293_, v_args_3292_, v_t_3291_);
v___x_3296_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3296_, 0, v___x_3295_);
return v___x_3296_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_normCodeImp_spec__3___redArg___boxed(lean_object* v_pu_3297_, lean_object* v_t_3298_, lean_object* v_args_3299_, lean_object* v___y_3300_, lean_object* v___y_3301_){
_start:
{
uint8_t v_pu_boxed_3302_; uint8_t v_t_boxed_3303_; lean_object* v_res_3304_; 
v_pu_boxed_3302_ = lean_unbox(v_pu_3297_);
v_t_boxed_3303_ = lean_unbox(v_t_3298_);
v_res_3304_ = l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_normCodeImp_spec__3___redArg(v_pu_boxed_3302_, v_t_boxed_3303_, v_args_3299_, v___y_3300_);
lean_dec_ref(v___y_3300_);
return v_res_3304_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0_spec__0___redArg___usize(uint8_t v_pu_3305_, uint8_t v_t_3306_, size_t v_i_3307_, lean_object* v_as_3308_, lean_object* v___y_3309_, lean_object* v___y_3310_){
_start:
{
size_t v___x_3312_; uint8_t v___x_3313_; 
v___x_3312_ = lean_array_size(v_as_3308_);
v___x_3313_ = lean_usize_dec_lt(v_i_3307_, v___x_3312_);
if (v___x_3313_ == 0)
{
lean_object* v___x_3314_; 
v___x_3314_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3314_, 0, v_as_3308_);
return v___x_3314_;
}
else
{
lean_object* v_a_3315_; lean_object* v_type_3316_; lean_object* v___x_3317_; lean_object* v___x_3318_; 
v_a_3315_ = lean_array_uget_borrowed(v_as_3308_, v_i_3307_);
v_type_3316_ = lean_ctor_get(v_a_3315_, 2);
lean_inc_ref(v_type_3316_);
v___x_3317_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_3305_, v___y_3309_, v_t_3306_, v_type_3316_);
lean_inc(v_a_3315_);
v___x_3318_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamImp___redArg(v_pu_3305_, v_a_3315_, v___x_3317_, v___y_3310_);
if (lean_obj_tag(v___x_3318_) == 0)
{
lean_object* v_a_3319_; size_t v___x_3320_; size_t v___x_3321_; uint8_t v___x_3322_; 
v_a_3319_ = lean_ctor_get(v___x_3318_, 0);
lean_inc(v_a_3319_);
lean_dec_ref_known(v___x_3318_, 1);
v___x_3320_ = lean_ptr_addr(v_a_3315_);
v___x_3321_ = lean_ptr_addr(v_a_3319_);
v___x_3322_ = lean_usize_dec_eq(v___x_3320_, v___x_3321_);
if (v___x_3322_ == 0)
{
lean_object* v___x_3323_; size_t v___x_3324_; size_t v___x_3325_; 
v___x_3323_ = lean_array_uset(v_as_3308_, v_i_3307_, v_a_3319_);
v___x_3324_ = ((size_t)1ULL);
v___x_3325_ = lean_usize_add(v_i_3307_, v___x_3324_);
v_i_3307_ = v___x_3325_;
v_as_3308_ = v___x_3323_;
goto _start;
}
else
{
size_t v___x_3327_; size_t v___x_3328_; 
lean_dec(v_a_3319_);
v___x_3327_ = ((size_t)1ULL);
v___x_3328_ = lean_usize_add(v_i_3307_, v___x_3327_);
v_i_3307_ = v___x_3328_;
goto _start;
}
}
else
{
lean_object* v_a_3330_; lean_object* v___x_3332_; uint8_t v_isShared_3333_; uint8_t v_isSharedCheck_3337_; 
lean_dec_ref(v_as_3308_);
v_a_3330_ = lean_ctor_get(v___x_3318_, 0);
v_isSharedCheck_3337_ = !lean_is_exclusive(v___x_3318_);
if (v_isSharedCheck_3337_ == 0)
{
v___x_3332_ = v___x_3318_;
v_isShared_3333_ = v_isSharedCheck_3337_;
goto v_resetjp_3331_;
}
else
{
lean_inc(v_a_3330_);
lean_dec(v___x_3318_);
v___x_3332_ = lean_box(0);
v_isShared_3333_ = v_isSharedCheck_3337_;
goto v_resetjp_3331_;
}
v_resetjp_3331_:
{
lean_object* v___x_3335_; 
if (v_isShared_3333_ == 0)
{
v___x_3335_ = v___x_3332_;
goto v_reusejp_3334_;
}
else
{
lean_object* v_reuseFailAlloc_3336_; 
v_reuseFailAlloc_3336_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3336_, 0, v_a_3330_);
v___x_3335_ = v_reuseFailAlloc_3336_;
goto v_reusejp_3334_;
}
v_reusejp_3334_:
{
return v___x_3335_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0_spec__0___redArg(uint8_t v_pu_3338_, uint8_t v_t_3339_, lean_object* v_i_3340_, lean_object* v_as_3341_, lean_object* v___y_3342_, lean_object* v___y_3343_){
_start:
{
uint8_t v___x_3345_; 
v___x_3345_ = lean_is_scalar(v_i_3340_);
if (v___x_3345_ == 0)
{
lean_object* v___x_3346_; uint8_t v___x_3347_; 
v___x_3346_ = lean_array_get_size(v_as_3341_);
v___x_3347_ = lean_nat_dec_lt(v_i_3340_, v___x_3346_);
if (v___x_3347_ == 0)
{
lean_object* v___x_3348_; 
lean_dec(v_i_3340_);
v___x_3348_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3348_, 0, v_as_3341_);
return v___x_3348_;
}
else
{
lean_object* v_a_3349_; lean_object* v_type_3350_; lean_object* v___x_3351_; lean_object* v___x_3352_; 
v_a_3349_ = lean_array_fget_borrowed(v_as_3341_, v_i_3340_);
v_type_3350_ = lean_ctor_get(v_a_3349_, 2);
lean_inc_ref(v_type_3350_);
v___x_3351_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_3338_, v___y_3342_, v_t_3339_, v_type_3350_);
lean_inc(v_a_3349_);
v___x_3352_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateParamImp___redArg(v_pu_3338_, v_a_3349_, v___x_3351_, v___y_3343_);
if (lean_obj_tag(v___x_3352_) == 0)
{
lean_object* v_a_3353_; size_t v___x_3354_; size_t v___x_3355_; uint8_t v___x_3356_; 
v_a_3353_ = lean_ctor_get(v___x_3352_, 0);
lean_inc(v_a_3353_);
lean_dec_ref_known(v___x_3352_, 1);
v___x_3354_ = lean_ptr_addr(v_a_3349_);
v___x_3355_ = lean_ptr_addr(v_a_3353_);
v___x_3356_ = lean_usize_dec_eq(v___x_3354_, v___x_3355_);
if (v___x_3356_ == 0)
{
lean_object* v___x_3357_; lean_object* v___x_3358_; lean_object* v___x_3359_; 
v___x_3357_ = lean_unsigned_to_nat(1u);
v___x_3358_ = lean_nat_add(v_i_3340_, v___x_3357_);
v___x_3359_ = lean_array_fset(v_as_3341_, v_i_3340_, v_a_3353_);
lean_dec(v_i_3340_);
v_i_3340_ = v___x_3358_;
v_as_3341_ = v___x_3359_;
goto _start;
}
else
{
lean_object* v___x_3361_; lean_object* v___x_3362_; 
lean_dec(v_a_3353_);
v___x_3361_ = lean_unsigned_to_nat(1u);
v___x_3362_ = lean_nat_add(v_i_3340_, v___x_3361_);
lean_dec(v_i_3340_);
v_i_3340_ = v___x_3362_;
goto _start;
}
}
else
{
lean_object* v_a_3364_; lean_object* v___x_3366_; uint8_t v_isShared_3367_; uint8_t v_isSharedCheck_3371_; 
lean_dec_ref(v_as_3341_);
lean_dec(v_i_3340_);
v_a_3364_ = lean_ctor_get(v___x_3352_, 0);
v_isSharedCheck_3371_ = !lean_is_exclusive(v___x_3352_);
if (v_isSharedCheck_3371_ == 0)
{
v___x_3366_ = v___x_3352_;
v_isShared_3367_ = v_isSharedCheck_3371_;
goto v_resetjp_3365_;
}
else
{
lean_inc(v_a_3364_);
lean_dec(v___x_3352_);
v___x_3366_ = lean_box(0);
v_isShared_3367_ = v_isSharedCheck_3371_;
goto v_resetjp_3365_;
}
v_resetjp_3365_:
{
lean_object* v___x_3369_; 
if (v_isShared_3367_ == 0)
{
v___x_3369_ = v___x_3366_;
goto v_reusejp_3368_;
}
else
{
lean_object* v_reuseFailAlloc_3370_; 
v_reuseFailAlloc_3370_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3370_, 0, v_a_3364_);
v___x_3369_ = v_reuseFailAlloc_3370_;
goto v_reusejp_3368_;
}
v_reusejp_3368_:
{
return v___x_3369_;
}
}
}
}
}
else
{
size_t v___x_3372_; lean_object* v___x_3373_; 
v___x_3372_ = lean_usize_of_nat(v_i_3340_);
lean_dec(v_i_3340_);
v___x_3373_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0_spec__0___redArg___usize(v_pu_3338_, v_t_3339_, v___x_3372_, v_as_3341_, v___y_3342_, v___y_3343_);
return v___x_3373_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0_spec__0___redArg___usize___boxed(lean_object* v_pu_3374_, lean_object* v_t_3375_, lean_object* v_i_3376_, lean_object* v_as_3377_, lean_object* v___y_3378_, lean_object* v___y_3379_, lean_object* v___y_3380_){
_start:
{
uint8_t v_pu_boxed_3381_; uint8_t v_t_boxed_3382_; size_t v_i_boxed_3383_; lean_object* v_res_3384_; 
v_pu_boxed_3381_ = lean_unbox(v_pu_3374_);
v_t_boxed_3382_ = lean_unbox(v_t_3375_);
v_i_boxed_3383_ = lean_unbox_usize(v_i_3376_);
lean_dec(v_i_3376_);
v_res_3384_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0_spec__0___redArg___usize(v_pu_boxed_3381_, v_t_boxed_3382_, v_i_boxed_3383_, v_as_3377_, v___y_3378_, v___y_3379_);
lean_dec(v___y_3379_);
lean_dec_ref(v___y_3378_);
return v_res_3384_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0_spec__0___redArg___boxed(lean_object* v_pu_3385_, lean_object* v_t_3386_, lean_object* v_i_3387_, lean_object* v_as_3388_, lean_object* v___y_3389_, lean_object* v___y_3390_, lean_object* v___y_3391_){
_start:
{
uint8_t v_pu_boxed_3392_; uint8_t v_t_boxed_3393_; lean_object* v_res_3394_; 
v_pu_boxed_3392_ = lean_unbox(v_pu_3385_);
v_t_boxed_3393_ = lean_unbox(v_t_3386_);
v_res_3394_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0_spec__0___redArg(v_pu_boxed_3392_, v_t_boxed_3393_, v_i_3387_, v_as_3388_, v___y_3389_, v___y_3390_);
lean_dec(v___y_3390_);
lean_dec_ref(v___y_3389_);
return v_res_3394_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0___redArg(uint8_t v_pu_3395_, uint8_t v_t_3396_, lean_object* v_ps_3397_, lean_object* v___y_3398_, lean_object* v___y_3399_, lean_object* v___y_3400_, lean_object* v___y_3401_, lean_object* v___y_3402_){
_start:
{
lean_object* v___x_3404_; lean_object* v___x_3405_; 
v___x_3404_ = lean_unsigned_to_nat(0u);
v___x_3405_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0_spec__0___redArg(v_pu_3395_, v_t_3396_, v___x_3404_, v_ps_3397_, v___y_3398_, v___y_3400_);
return v___x_3405_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0___redArg___boxed(lean_object* v_pu_3406_, lean_object* v_t_3407_, lean_object* v_ps_3408_, lean_object* v___y_3409_, lean_object* v___y_3410_, lean_object* v___y_3411_, lean_object* v___y_3412_, lean_object* v___y_3413_, lean_object* v___y_3414_){
_start:
{
uint8_t v_pu_boxed_3415_; uint8_t v_t_boxed_3416_; lean_object* v_res_3417_; 
v_pu_boxed_3415_ = lean_unbox(v_pu_3406_);
v_t_boxed_3416_ = lean_unbox(v_t_3407_);
v_res_3417_ = l_Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0___redArg(v_pu_boxed_3415_, v_t_boxed_3416_, v_ps_3408_, v___y_3409_, v___y_3410_, v___y_3411_, v___y_3412_, v___y_3413_);
lean_dec(v___y_3413_);
lean_dec_ref(v___y_3412_);
lean_dec(v___y_3411_);
lean_dec_ref(v___y_3410_);
lean_dec_ref(v___y_3409_);
return v_res_3417_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_normCodeImp_spec__2___redArg(uint8_t v_pu_3418_, uint8_t v_t_3419_, lean_object* v_decl_3420_, lean_object* v___y_3421_, lean_object* v___y_3422_){
_start:
{
lean_object* v_type_3424_; lean_object* v_value_3425_; lean_object* v___x_3426_; lean_object* v___x_3427_; lean_object* v___x_3428_; 
v_type_3424_ = lean_ctor_get(v_decl_3420_, 2);
v_value_3425_ = lean_ctor_get(v_decl_3420_, 3);
lean_inc_ref(v_type_3424_);
v___x_3426_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_3418_, v___y_3421_, v_t_3419_, v_type_3424_);
lean_inc(v_value_3425_);
v___x_3427_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normLetValueImp(v_pu_3418_, v___y_3421_, v_value_3425_, v_t_3419_);
v___x_3428_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateLetDeclImp___redArg(v_pu_3418_, v_decl_3420_, v___x_3426_, v___x_3427_, v___y_3422_);
return v___x_3428_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_normCodeImp_spec__2___redArg___boxed(lean_object* v_pu_3429_, lean_object* v_t_3430_, lean_object* v_decl_3431_, lean_object* v___y_3432_, lean_object* v___y_3433_, lean_object* v___y_3434_){
_start:
{
uint8_t v_pu_boxed_3435_; uint8_t v_t_boxed_3436_; lean_object* v_res_3437_; 
v_pu_boxed_3435_ = lean_unbox(v_pu_3429_);
v_t_boxed_3436_ = lean_unbox(v_t_3430_);
v_res_3437_ = l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_normCodeImp_spec__2___redArg(v_pu_boxed_3435_, v_t_boxed_3436_, v_decl_3431_, v___y_3432_, v___y_3433_);
lean_dec(v___y_3433_);
lean_dec_ref(v___y_3432_);
return v_res_3437_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normCodeImp_spec__4___usize(uint8_t v_pu_3438_, uint8_t v_t_3439_, size_t v_i_3440_, lean_object* v_as_3441_, lean_object* v___y_3442_, lean_object* v___y_3443_, lean_object* v___y_3444_, lean_object* v___y_3445_, lean_object* v___y_3446_){
_start:
{
size_t v___x_3448_; uint8_t v___x_3449_; 
v___x_3448_ = lean_array_size(v_as_3441_);
v___x_3449_ = lean_usize_dec_lt(v_i_3440_, v___x_3448_);
if (v___x_3449_ == 0)
{
lean_object* v___x_3450_; 
v___x_3450_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3450_, 0, v_as_3441_);
return v___x_3450_;
}
else
{
lean_object* v_a_3451_; lean_object* v_a_3453_; 
v_a_3451_ = lean_array_uget_borrowed(v_as_3441_, v_i_3440_);
switch(lean_obj_tag(v_a_3451_))
{
case 0:
{
lean_object* v_params_3464_; lean_object* v_code_3465_; lean_object* v___x_3466_; 
v_params_3464_ = lean_ctor_get(v_a_3451_, 1);
v_code_3465_ = lean_ctor_get(v_a_3451_, 2);
lean_inc_ref(v_params_3464_);
v___x_3466_ = l_Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0___redArg(v_pu_3438_, v_t_3439_, v_params_3464_, v___y_3442_, v___y_3443_, v___y_3444_, v___y_3445_, v___y_3446_);
if (lean_obj_tag(v___x_3466_) == 0)
{
lean_object* v_a_3467_; lean_object* v___x_3468_; 
v_a_3467_ = lean_ctor_get(v___x_3466_, 0);
lean_inc(v_a_3467_);
lean_dec_ref_known(v___x_3466_, 1);
lean_inc_ref(v_code_3465_);
v___x_3468_ = l_Lean_Compiler_LCNF_normCodeImp(v_pu_3438_, v_t_3439_, v_code_3465_, v___y_3442_, v___y_3443_, v___y_3444_, v___y_3445_, v___y_3446_);
if (lean_obj_tag(v___x_3468_) == 0)
{
lean_object* v_a_3469_; lean_object* v___x_3470_; 
v_a_3469_ = lean_ctor_get(v___x_3468_, 0);
lean_inc(v_a_3469_);
lean_dec_ref_known(v___x_3468_, 1);
lean_inc_ref(v_a_3451_);
v___x_3470_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltImp(v_pu_3438_, v_a_3451_, v_a_3467_, v_a_3469_);
v_a_3453_ = v___x_3470_;
goto v___jp_3452_;
}
else
{
lean_object* v_a_3471_; lean_object* v___x_3473_; uint8_t v_isShared_3474_; uint8_t v_isSharedCheck_3478_; 
lean_dec(v_a_3467_);
lean_dec_ref(v_as_3441_);
v_a_3471_ = lean_ctor_get(v___x_3468_, 0);
v_isSharedCheck_3478_ = !lean_is_exclusive(v___x_3468_);
if (v_isSharedCheck_3478_ == 0)
{
v___x_3473_ = v___x_3468_;
v_isShared_3474_ = v_isSharedCheck_3478_;
goto v_resetjp_3472_;
}
else
{
lean_inc(v_a_3471_);
lean_dec(v___x_3468_);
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
else
{
lean_object* v_a_3479_; lean_object* v___x_3481_; uint8_t v_isShared_3482_; uint8_t v_isSharedCheck_3486_; 
lean_dec_ref(v_as_3441_);
v_a_3479_ = lean_ctor_get(v___x_3466_, 0);
v_isSharedCheck_3486_ = !lean_is_exclusive(v___x_3466_);
if (v_isSharedCheck_3486_ == 0)
{
v___x_3481_ = v___x_3466_;
v_isShared_3482_ = v_isSharedCheck_3486_;
goto v_resetjp_3480_;
}
else
{
lean_inc(v_a_3479_);
lean_dec(v___x_3466_);
v___x_3481_ = lean_box(0);
v_isShared_3482_ = v_isSharedCheck_3486_;
goto v_resetjp_3480_;
}
v_resetjp_3480_:
{
lean_object* v___x_3484_; 
if (v_isShared_3482_ == 0)
{
v___x_3484_ = v___x_3481_;
goto v_reusejp_3483_;
}
else
{
lean_object* v_reuseFailAlloc_3485_; 
v_reuseFailAlloc_3485_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3485_, 0, v_a_3479_);
v___x_3484_ = v_reuseFailAlloc_3485_;
goto v_reusejp_3483_;
}
v_reusejp_3483_:
{
return v___x_3484_;
}
}
}
}
case 1:
{
lean_object* v_code_3487_; lean_object* v___x_3488_; 
v_code_3487_ = lean_ctor_get(v_a_3451_, 1);
lean_inc_ref(v_code_3487_);
v___x_3488_ = l_Lean_Compiler_LCNF_normCodeImp(v_pu_3438_, v_t_3439_, v_code_3487_, v___y_3442_, v___y_3443_, v___y_3444_, v___y_3445_, v___y_3446_);
if (lean_obj_tag(v___x_3488_) == 0)
{
lean_object* v_a_3489_; lean_object* v___x_3490_; 
v_a_3489_ = lean_ctor_get(v___x_3488_, 0);
lean_inc(v_a_3489_);
lean_dec_ref_known(v___x_3488_, 1);
lean_inc_ref(v_a_3451_);
v___x_3490_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_3451_, v_a_3489_);
v_a_3453_ = v___x_3490_;
goto v___jp_3452_;
}
else
{
lean_object* v_a_3491_; lean_object* v___x_3493_; uint8_t v_isShared_3494_; uint8_t v_isSharedCheck_3498_; 
lean_dec_ref(v_as_3441_);
v_a_3491_ = lean_ctor_get(v___x_3488_, 0);
v_isSharedCheck_3498_ = !lean_is_exclusive(v___x_3488_);
if (v_isSharedCheck_3498_ == 0)
{
v___x_3493_ = v___x_3488_;
v_isShared_3494_ = v_isSharedCheck_3498_;
goto v_resetjp_3492_;
}
else
{
lean_inc(v_a_3491_);
lean_dec(v___x_3488_);
v___x_3493_ = lean_box(0);
v_isShared_3494_ = v_isSharedCheck_3498_;
goto v_resetjp_3492_;
}
v_resetjp_3492_:
{
lean_object* v___x_3496_; 
if (v_isShared_3494_ == 0)
{
v___x_3496_ = v___x_3493_;
goto v_reusejp_3495_;
}
else
{
lean_object* v_reuseFailAlloc_3497_; 
v_reuseFailAlloc_3497_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3497_, 0, v_a_3491_);
v___x_3496_ = v_reuseFailAlloc_3497_;
goto v_reusejp_3495_;
}
v_reusejp_3495_:
{
return v___x_3496_;
}
}
}
}
default: 
{
lean_object* v_code_3499_; lean_object* v___x_3500_; 
v_code_3499_ = lean_ctor_get(v_a_3451_, 0);
lean_inc_ref(v_code_3499_);
v___x_3500_ = l_Lean_Compiler_LCNF_normCodeImp(v_pu_3438_, v_t_3439_, v_code_3499_, v___y_3442_, v___y_3443_, v___y_3444_, v___y_3445_, v___y_3446_);
if (lean_obj_tag(v___x_3500_) == 0)
{
lean_object* v_a_3501_; lean_object* v___x_3502_; 
v_a_3501_ = lean_ctor_get(v___x_3500_, 0);
lean_inc(v_a_3501_);
lean_dec_ref_known(v___x_3500_, 1);
lean_inc_ref(v_a_3451_);
v___x_3502_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_3451_, v_a_3501_);
v_a_3453_ = v___x_3502_;
goto v___jp_3452_;
}
else
{
lean_object* v_a_3503_; lean_object* v___x_3505_; uint8_t v_isShared_3506_; uint8_t v_isSharedCheck_3510_; 
lean_dec_ref(v_as_3441_);
v_a_3503_ = lean_ctor_get(v___x_3500_, 0);
v_isSharedCheck_3510_ = !lean_is_exclusive(v___x_3500_);
if (v_isSharedCheck_3510_ == 0)
{
v___x_3505_ = v___x_3500_;
v_isShared_3506_ = v_isSharedCheck_3510_;
goto v_resetjp_3504_;
}
else
{
lean_inc(v_a_3503_);
lean_dec(v___x_3500_);
v___x_3505_ = lean_box(0);
v_isShared_3506_ = v_isSharedCheck_3510_;
goto v_resetjp_3504_;
}
v_resetjp_3504_:
{
lean_object* v___x_3508_; 
if (v_isShared_3506_ == 0)
{
v___x_3508_ = v___x_3505_;
goto v_reusejp_3507_;
}
else
{
lean_object* v_reuseFailAlloc_3509_; 
v_reuseFailAlloc_3509_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3509_, 0, v_a_3503_);
v___x_3508_ = v_reuseFailAlloc_3509_;
goto v_reusejp_3507_;
}
v_reusejp_3507_:
{
return v___x_3508_;
}
}
}
}
}
v___jp_3452_:
{
size_t v___x_3454_; size_t v___x_3455_; uint8_t v___x_3456_; 
v___x_3454_ = lean_ptr_addr(v_a_3451_);
v___x_3455_ = lean_ptr_addr(v_a_3453_);
v___x_3456_ = lean_usize_dec_eq(v___x_3454_, v___x_3455_);
if (v___x_3456_ == 0)
{
lean_object* v___x_3457_; size_t v___x_3458_; size_t v___x_3459_; 
v___x_3457_ = lean_array_uset(v_as_3441_, v_i_3440_, v_a_3453_);
v___x_3458_ = ((size_t)1ULL);
v___x_3459_ = lean_usize_add(v_i_3440_, v___x_3458_);
v_i_3440_ = v___x_3459_;
v_as_3441_ = v___x_3457_;
goto _start;
}
else
{
size_t v___x_3461_; size_t v___x_3462_; 
lean_dec_ref(v_a_3453_);
v___x_3461_ = ((size_t)1ULL);
v___x_3462_ = lean_usize_add(v_i_3440_, v___x_3461_);
v_i_3440_ = v___x_3462_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normCodeImp_spec__4(uint8_t v_pu_3511_, uint8_t v_t_3512_, lean_object* v_i_3513_, lean_object* v_as_3514_, lean_object* v___y_3515_, lean_object* v___y_3516_, lean_object* v___y_3517_, lean_object* v___y_3518_, lean_object* v___y_3519_){
_start:
{
uint8_t v___x_3521_; 
v___x_3521_ = lean_is_scalar(v_i_3513_);
if (v___x_3521_ == 0)
{
lean_object* v___x_3522_; uint8_t v___x_3523_; 
v___x_3522_ = lean_array_get_size(v_as_3514_);
v___x_3523_ = lean_nat_dec_lt(v_i_3513_, v___x_3522_);
if (v___x_3523_ == 0)
{
lean_object* v___x_3524_; 
lean_dec(v_i_3513_);
v___x_3524_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3524_, 0, v_as_3514_);
return v___x_3524_;
}
else
{
lean_object* v_a_3525_; lean_object* v_a_3527_; 
v_a_3525_ = lean_array_fget_borrowed(v_as_3514_, v_i_3513_);
switch(lean_obj_tag(v_a_3525_))
{
case 0:
{
lean_object* v_params_3538_; lean_object* v_code_3539_; lean_object* v___x_3540_; 
v_params_3538_ = lean_ctor_get(v_a_3525_, 1);
v_code_3539_ = lean_ctor_get(v_a_3525_, 2);
lean_inc_ref(v_params_3538_);
v___x_3540_ = l_Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0___redArg(v_pu_3511_, v_t_3512_, v_params_3538_, v___y_3515_, v___y_3516_, v___y_3517_, v___y_3518_, v___y_3519_);
if (lean_obj_tag(v___x_3540_) == 0)
{
lean_object* v_a_3541_; lean_object* v___x_3542_; 
v_a_3541_ = lean_ctor_get(v___x_3540_, 0);
lean_inc(v_a_3541_);
lean_dec_ref_known(v___x_3540_, 1);
lean_inc_ref(v_code_3539_);
v___x_3542_ = l_Lean_Compiler_LCNF_normCodeImp(v_pu_3511_, v_t_3512_, v_code_3539_, v___y_3515_, v___y_3516_, v___y_3517_, v___y_3518_, v___y_3519_);
if (lean_obj_tag(v___x_3542_) == 0)
{
lean_object* v_a_3543_; lean_object* v___x_3544_; 
v_a_3543_ = lean_ctor_get(v___x_3542_, 0);
lean_inc(v_a_3543_);
lean_dec_ref_known(v___x_3542_, 1);
lean_inc_ref(v_a_3525_);
v___x_3544_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltImp(v_pu_3511_, v_a_3525_, v_a_3541_, v_a_3543_);
v_a_3527_ = v___x_3544_;
goto v___jp_3526_;
}
else
{
lean_object* v_a_3545_; lean_object* v___x_3547_; uint8_t v_isShared_3548_; uint8_t v_isSharedCheck_3552_; 
lean_dec(v_a_3541_);
lean_dec_ref(v_as_3514_);
lean_dec(v_i_3513_);
v_a_3545_ = lean_ctor_get(v___x_3542_, 0);
v_isSharedCheck_3552_ = !lean_is_exclusive(v___x_3542_);
if (v_isSharedCheck_3552_ == 0)
{
v___x_3547_ = v___x_3542_;
v_isShared_3548_ = v_isSharedCheck_3552_;
goto v_resetjp_3546_;
}
else
{
lean_inc(v_a_3545_);
lean_dec(v___x_3542_);
v___x_3547_ = lean_box(0);
v_isShared_3548_ = v_isSharedCheck_3552_;
goto v_resetjp_3546_;
}
v_resetjp_3546_:
{
lean_object* v___x_3550_; 
if (v_isShared_3548_ == 0)
{
v___x_3550_ = v___x_3547_;
goto v_reusejp_3549_;
}
else
{
lean_object* v_reuseFailAlloc_3551_; 
v_reuseFailAlloc_3551_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3551_, 0, v_a_3545_);
v___x_3550_ = v_reuseFailAlloc_3551_;
goto v_reusejp_3549_;
}
v_reusejp_3549_:
{
return v___x_3550_;
}
}
}
}
else
{
lean_object* v_a_3553_; lean_object* v___x_3555_; uint8_t v_isShared_3556_; uint8_t v_isSharedCheck_3560_; 
lean_dec_ref(v_as_3514_);
lean_dec(v_i_3513_);
v_a_3553_ = lean_ctor_get(v___x_3540_, 0);
v_isSharedCheck_3560_ = !lean_is_exclusive(v___x_3540_);
if (v_isSharedCheck_3560_ == 0)
{
v___x_3555_ = v___x_3540_;
v_isShared_3556_ = v_isSharedCheck_3560_;
goto v_resetjp_3554_;
}
else
{
lean_inc(v_a_3553_);
lean_dec(v___x_3540_);
v___x_3555_ = lean_box(0);
v_isShared_3556_ = v_isSharedCheck_3560_;
goto v_resetjp_3554_;
}
v_resetjp_3554_:
{
lean_object* v___x_3558_; 
if (v_isShared_3556_ == 0)
{
v___x_3558_ = v___x_3555_;
goto v_reusejp_3557_;
}
else
{
lean_object* v_reuseFailAlloc_3559_; 
v_reuseFailAlloc_3559_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3559_, 0, v_a_3553_);
v___x_3558_ = v_reuseFailAlloc_3559_;
goto v_reusejp_3557_;
}
v_reusejp_3557_:
{
return v___x_3558_;
}
}
}
}
case 1:
{
lean_object* v_code_3561_; lean_object* v___x_3562_; 
v_code_3561_ = lean_ctor_get(v_a_3525_, 1);
lean_inc_ref(v_code_3561_);
v___x_3562_ = l_Lean_Compiler_LCNF_normCodeImp(v_pu_3511_, v_t_3512_, v_code_3561_, v___y_3515_, v___y_3516_, v___y_3517_, v___y_3518_, v___y_3519_);
if (lean_obj_tag(v___x_3562_) == 0)
{
lean_object* v_a_3563_; lean_object* v___x_3564_; 
v_a_3563_ = lean_ctor_get(v___x_3562_, 0);
lean_inc(v_a_3563_);
lean_dec_ref_known(v___x_3562_, 1);
lean_inc_ref(v_a_3525_);
v___x_3564_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_3525_, v_a_3563_);
v_a_3527_ = v___x_3564_;
goto v___jp_3526_;
}
else
{
lean_object* v_a_3565_; lean_object* v___x_3567_; uint8_t v_isShared_3568_; uint8_t v_isSharedCheck_3572_; 
lean_dec_ref(v_as_3514_);
lean_dec(v_i_3513_);
v_a_3565_ = lean_ctor_get(v___x_3562_, 0);
v_isSharedCheck_3572_ = !lean_is_exclusive(v___x_3562_);
if (v_isSharedCheck_3572_ == 0)
{
v___x_3567_ = v___x_3562_;
v_isShared_3568_ = v_isSharedCheck_3572_;
goto v_resetjp_3566_;
}
else
{
lean_inc(v_a_3565_);
lean_dec(v___x_3562_);
v___x_3567_ = lean_box(0);
v_isShared_3568_ = v_isSharedCheck_3572_;
goto v_resetjp_3566_;
}
v_resetjp_3566_:
{
lean_object* v___x_3570_; 
if (v_isShared_3568_ == 0)
{
v___x_3570_ = v___x_3567_;
goto v_reusejp_3569_;
}
else
{
lean_object* v_reuseFailAlloc_3571_; 
v_reuseFailAlloc_3571_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3571_, 0, v_a_3565_);
v___x_3570_ = v_reuseFailAlloc_3571_;
goto v_reusejp_3569_;
}
v_reusejp_3569_:
{
return v___x_3570_;
}
}
}
}
default: 
{
lean_object* v_code_3573_; lean_object* v___x_3574_; 
v_code_3573_ = lean_ctor_get(v_a_3525_, 0);
lean_inc_ref(v_code_3573_);
v___x_3574_ = l_Lean_Compiler_LCNF_normCodeImp(v_pu_3511_, v_t_3512_, v_code_3573_, v___y_3515_, v___y_3516_, v___y_3517_, v___y_3518_, v___y_3519_);
if (lean_obj_tag(v___x_3574_) == 0)
{
lean_object* v_a_3575_; lean_object* v___x_3576_; 
v_a_3575_ = lean_ctor_get(v___x_3574_, 0);
lean_inc(v_a_3575_);
lean_dec_ref_known(v___x_3574_, 1);
lean_inc_ref(v_a_3525_);
v___x_3576_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_3525_, v_a_3575_);
v_a_3527_ = v___x_3576_;
goto v___jp_3526_;
}
else
{
lean_object* v_a_3577_; lean_object* v___x_3579_; uint8_t v_isShared_3580_; uint8_t v_isSharedCheck_3584_; 
lean_dec_ref(v_as_3514_);
lean_dec(v_i_3513_);
v_a_3577_ = lean_ctor_get(v___x_3574_, 0);
v_isSharedCheck_3584_ = !lean_is_exclusive(v___x_3574_);
if (v_isSharedCheck_3584_ == 0)
{
v___x_3579_ = v___x_3574_;
v_isShared_3580_ = v_isSharedCheck_3584_;
goto v_resetjp_3578_;
}
else
{
lean_inc(v_a_3577_);
lean_dec(v___x_3574_);
v___x_3579_ = lean_box(0);
v_isShared_3580_ = v_isSharedCheck_3584_;
goto v_resetjp_3578_;
}
v_resetjp_3578_:
{
lean_object* v___x_3582_; 
if (v_isShared_3580_ == 0)
{
v___x_3582_ = v___x_3579_;
goto v_reusejp_3581_;
}
else
{
lean_object* v_reuseFailAlloc_3583_; 
v_reuseFailAlloc_3583_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3583_, 0, v_a_3577_);
v___x_3582_ = v_reuseFailAlloc_3583_;
goto v_reusejp_3581_;
}
v_reusejp_3581_:
{
return v___x_3582_;
}
}
}
}
}
v___jp_3526_:
{
size_t v___x_3528_; size_t v___x_3529_; uint8_t v___x_3530_; 
v___x_3528_ = lean_ptr_addr(v_a_3525_);
v___x_3529_ = lean_ptr_addr(v_a_3527_);
v___x_3530_ = lean_usize_dec_eq(v___x_3528_, v___x_3529_);
if (v___x_3530_ == 0)
{
lean_object* v___x_3531_; lean_object* v___x_3532_; lean_object* v___x_3533_; 
v___x_3531_ = lean_unsigned_to_nat(1u);
v___x_3532_ = lean_nat_add(v_i_3513_, v___x_3531_);
v___x_3533_ = lean_array_fset(v_as_3514_, v_i_3513_, v_a_3527_);
lean_dec(v_i_3513_);
v_i_3513_ = v___x_3532_;
v_as_3514_ = v___x_3533_;
goto _start;
}
else
{
lean_object* v___x_3535_; lean_object* v___x_3536_; 
lean_dec_ref(v_a_3527_);
v___x_3535_ = lean_unsigned_to_nat(1u);
v___x_3536_ = lean_nat_add(v_i_3513_, v___x_3535_);
lean_dec(v_i_3513_);
v_i_3513_ = v___x_3536_;
goto _start;
}
}
}
}
else
{
size_t v___x_3585_; lean_object* v___x_3586_; 
v___x_3585_ = lean_usize_of_nat(v_i_3513_);
lean_dec(v_i_3513_);
v___x_3586_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normCodeImp_spec__4___usize(v_pu_3511_, v_t_3512_, v___x_3585_, v_as_3514_, v___y_3515_, v___y_3516_, v___y_3517_, v___y_3518_, v___y_3519_);
return v___x_3586_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normCodeImp(uint8_t v_pu_3587_, uint8_t v_t_3588_, lean_object* v_code_3589_, lean_object* v_a_3590_, lean_object* v_a_3591_, lean_object* v_a_3592_, lean_object* v_a_3593_, lean_object* v_a_3594_){
_start:
{
switch(lean_obj_tag(v_code_3589_))
{
case 0:
{
lean_object* v_decl_3596_; lean_object* v_k_3597_; lean_object* v___x_3598_; 
v_decl_3596_ = lean_ctor_get(v_code_3589_, 0);
v_k_3597_ = lean_ctor_get(v_code_3589_, 1);
lean_inc_ref(v_decl_3596_);
v___x_3598_ = l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_normCodeImp_spec__2___redArg(v_pu_3587_, v_t_3588_, v_decl_3596_, v_a_3590_, v_a_3592_);
if (lean_obj_tag(v___x_3598_) == 0)
{
lean_object* v_a_3599_; lean_object* v___x_3600_; 
v_a_3599_ = lean_ctor_get(v___x_3598_, 0);
lean_inc(v_a_3599_);
lean_dec_ref_known(v___x_3598_, 1);
lean_inc_ref(v_k_3597_);
v___x_3600_ = l_Lean_Compiler_LCNF_normCodeImp(v_pu_3587_, v_t_3588_, v_k_3597_, v_a_3590_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
if (lean_obj_tag(v___x_3600_) == 0)
{
lean_object* v_a_3601_; lean_object* v___x_3603_; uint8_t v_isShared_3604_; uint8_t v_isSharedCheck_3638_; 
v_a_3601_ = lean_ctor_get(v___x_3600_, 0);
v_isSharedCheck_3638_ = !lean_is_exclusive(v___x_3600_);
if (v_isSharedCheck_3638_ == 0)
{
v___x_3603_ = v___x_3600_;
v_isShared_3604_ = v_isSharedCheck_3638_;
goto v_resetjp_3602_;
}
else
{
lean_inc(v_a_3601_);
lean_dec(v___x_3600_);
v___x_3603_ = lean_box(0);
v_isShared_3604_ = v_isSharedCheck_3638_;
goto v_resetjp_3602_;
}
v_resetjp_3602_:
{
size_t v___x_3605_; size_t v___x_3606_; uint8_t v___x_3607_; 
v___x_3605_ = lean_ptr_addr(v_k_3597_);
v___x_3606_ = lean_ptr_addr(v_a_3601_);
v___x_3607_ = lean_usize_dec_eq(v___x_3605_, v___x_3606_);
if (v___x_3607_ == 0)
{
lean_object* v___x_3609_; uint8_t v_isShared_3610_; uint8_t v_isSharedCheck_3617_; 
v_isSharedCheck_3617_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_3617_ == 0)
{
lean_object* v_unused_3618_; lean_object* v_unused_3619_; 
v_unused_3618_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_3618_);
v_unused_3619_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_3619_);
v___x_3609_ = v_code_3589_;
v_isShared_3610_ = v_isSharedCheck_3617_;
goto v_resetjp_3608_;
}
else
{
lean_dec(v_code_3589_);
v___x_3609_ = lean_box(0);
v_isShared_3610_ = v_isSharedCheck_3617_;
goto v_resetjp_3608_;
}
v_resetjp_3608_:
{
lean_object* v___x_3612_; 
if (v_isShared_3610_ == 0)
{
lean_ctor_set(v___x_3609_, 1, v_a_3601_);
lean_ctor_set(v___x_3609_, 0, v_a_3599_);
v___x_3612_ = v___x_3609_;
goto v_reusejp_3611_;
}
else
{
lean_object* v_reuseFailAlloc_3616_; 
v_reuseFailAlloc_3616_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3616_, 0, v_a_3599_);
lean_ctor_set(v_reuseFailAlloc_3616_, 1, v_a_3601_);
v___x_3612_ = v_reuseFailAlloc_3616_;
goto v_reusejp_3611_;
}
v_reusejp_3611_:
{
lean_object* v___x_3614_; 
if (v_isShared_3604_ == 0)
{
lean_ctor_set(v___x_3603_, 0, v___x_3612_);
v___x_3614_ = v___x_3603_;
goto v_reusejp_3613_;
}
else
{
lean_object* v_reuseFailAlloc_3615_; 
v_reuseFailAlloc_3615_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3615_, 0, v___x_3612_);
v___x_3614_ = v_reuseFailAlloc_3615_;
goto v_reusejp_3613_;
}
v_reusejp_3613_:
{
return v___x_3614_;
}
}
}
}
else
{
size_t v___x_3620_; size_t v___x_3621_; uint8_t v___x_3622_; 
v___x_3620_ = lean_ptr_addr(v_decl_3596_);
v___x_3621_ = lean_ptr_addr(v_a_3599_);
v___x_3622_ = lean_usize_dec_eq(v___x_3620_, v___x_3621_);
if (v___x_3622_ == 0)
{
lean_object* v___x_3624_; uint8_t v_isShared_3625_; uint8_t v_isSharedCheck_3632_; 
v_isSharedCheck_3632_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_3632_ == 0)
{
lean_object* v_unused_3633_; lean_object* v_unused_3634_; 
v_unused_3633_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_3633_);
v_unused_3634_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_3634_);
v___x_3624_ = v_code_3589_;
v_isShared_3625_ = v_isSharedCheck_3632_;
goto v_resetjp_3623_;
}
else
{
lean_dec(v_code_3589_);
v___x_3624_ = lean_box(0);
v_isShared_3625_ = v_isSharedCheck_3632_;
goto v_resetjp_3623_;
}
v_resetjp_3623_:
{
lean_object* v___x_3627_; 
if (v_isShared_3625_ == 0)
{
lean_ctor_set(v___x_3624_, 1, v_a_3601_);
lean_ctor_set(v___x_3624_, 0, v_a_3599_);
v___x_3627_ = v___x_3624_;
goto v_reusejp_3626_;
}
else
{
lean_object* v_reuseFailAlloc_3631_; 
v_reuseFailAlloc_3631_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3631_, 0, v_a_3599_);
lean_ctor_set(v_reuseFailAlloc_3631_, 1, v_a_3601_);
v___x_3627_ = v_reuseFailAlloc_3631_;
goto v_reusejp_3626_;
}
v_reusejp_3626_:
{
lean_object* v___x_3629_; 
if (v_isShared_3604_ == 0)
{
lean_ctor_set(v___x_3603_, 0, v___x_3627_);
v___x_3629_ = v___x_3603_;
goto v_reusejp_3628_;
}
else
{
lean_object* v_reuseFailAlloc_3630_; 
v_reuseFailAlloc_3630_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3630_, 0, v___x_3627_);
v___x_3629_ = v_reuseFailAlloc_3630_;
goto v_reusejp_3628_;
}
v_reusejp_3628_:
{
return v___x_3629_;
}
}
}
}
else
{
lean_object* v___x_3636_; 
lean_dec(v_a_3601_);
lean_dec(v_a_3599_);
if (v_isShared_3604_ == 0)
{
lean_ctor_set(v___x_3603_, 0, v_code_3589_);
v___x_3636_ = v___x_3603_;
goto v_reusejp_3635_;
}
else
{
lean_object* v_reuseFailAlloc_3637_; 
v_reuseFailAlloc_3637_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3637_, 0, v_code_3589_);
v___x_3636_ = v_reuseFailAlloc_3637_;
goto v_reusejp_3635_;
}
v_reusejp_3635_:
{
return v___x_3636_;
}
}
}
}
}
else
{
lean_dec(v_a_3599_);
lean_dec_ref_known(v_code_3589_, 2);
return v___x_3600_;
}
}
else
{
lean_object* v_a_3639_; lean_object* v___x_3641_; uint8_t v_isShared_3642_; uint8_t v_isSharedCheck_3646_; 
lean_dec_ref_known(v_code_3589_, 2);
v_a_3639_ = lean_ctor_get(v___x_3598_, 0);
v_isSharedCheck_3646_ = !lean_is_exclusive(v___x_3598_);
if (v_isSharedCheck_3646_ == 0)
{
v___x_3641_ = v___x_3598_;
v_isShared_3642_ = v_isSharedCheck_3646_;
goto v_resetjp_3640_;
}
else
{
lean_inc(v_a_3639_);
lean_dec(v___x_3598_);
v___x_3641_ = lean_box(0);
v_isShared_3642_ = v_isSharedCheck_3646_;
goto v_resetjp_3640_;
}
v_resetjp_3640_:
{
lean_object* v___x_3644_; 
if (v_isShared_3642_ == 0)
{
v___x_3644_ = v___x_3641_;
goto v_reusejp_3643_;
}
else
{
lean_object* v_reuseFailAlloc_3645_; 
v_reuseFailAlloc_3645_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3645_, 0, v_a_3639_);
v___x_3644_ = v_reuseFailAlloc_3645_;
goto v_reusejp_3643_;
}
v_reusejp_3643_:
{
return v___x_3644_;
}
}
}
}
case 1:
{
lean_object* v_decl_3647_; lean_object* v_k_3648_; lean_object* v___x_3649_; 
v_decl_3647_ = lean_ctor_get(v_code_3589_, 0);
v_k_3648_ = lean_ctor_get(v_code_3589_, 1);
lean_inc_ref(v_decl_3647_);
v___x_3649_ = l_Lean_Compiler_LCNF_normFunDeclImp(v_pu_3587_, v_t_3588_, v_decl_3647_, v_a_3590_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
if (lean_obj_tag(v___x_3649_) == 0)
{
lean_object* v_a_3650_; lean_object* v___x_3651_; 
v_a_3650_ = lean_ctor_get(v___x_3649_, 0);
lean_inc(v_a_3650_);
lean_dec_ref_known(v___x_3649_, 1);
lean_inc_ref(v_k_3648_);
v___x_3651_ = l_Lean_Compiler_LCNF_normCodeImp(v_pu_3587_, v_t_3588_, v_k_3648_, v_a_3590_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
if (lean_obj_tag(v___x_3651_) == 0)
{
lean_object* v_a_3652_; lean_object* v___x_3654_; uint8_t v_isShared_3655_; uint8_t v_isSharedCheck_3689_; 
v_a_3652_ = lean_ctor_get(v___x_3651_, 0);
v_isSharedCheck_3689_ = !lean_is_exclusive(v___x_3651_);
if (v_isSharedCheck_3689_ == 0)
{
v___x_3654_ = v___x_3651_;
v_isShared_3655_ = v_isSharedCheck_3689_;
goto v_resetjp_3653_;
}
else
{
lean_inc(v_a_3652_);
lean_dec(v___x_3651_);
v___x_3654_ = lean_box(0);
v_isShared_3655_ = v_isSharedCheck_3689_;
goto v_resetjp_3653_;
}
v_resetjp_3653_:
{
size_t v___x_3656_; size_t v___x_3657_; uint8_t v___x_3658_; 
v___x_3656_ = lean_ptr_addr(v_k_3648_);
v___x_3657_ = lean_ptr_addr(v_a_3652_);
v___x_3658_ = lean_usize_dec_eq(v___x_3656_, v___x_3657_);
if (v___x_3658_ == 0)
{
lean_object* v___x_3660_; uint8_t v_isShared_3661_; uint8_t v_isSharedCheck_3668_; 
v_isSharedCheck_3668_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_3668_ == 0)
{
lean_object* v_unused_3669_; lean_object* v_unused_3670_; 
v_unused_3669_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_3669_);
v_unused_3670_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_3670_);
v___x_3660_ = v_code_3589_;
v_isShared_3661_ = v_isSharedCheck_3668_;
goto v_resetjp_3659_;
}
else
{
lean_dec(v_code_3589_);
v___x_3660_ = lean_box(0);
v_isShared_3661_ = v_isSharedCheck_3668_;
goto v_resetjp_3659_;
}
v_resetjp_3659_:
{
lean_object* v___x_3663_; 
if (v_isShared_3661_ == 0)
{
lean_ctor_set(v___x_3660_, 1, v_a_3652_);
lean_ctor_set(v___x_3660_, 0, v_a_3650_);
v___x_3663_ = v___x_3660_;
goto v_reusejp_3662_;
}
else
{
lean_object* v_reuseFailAlloc_3667_; 
v_reuseFailAlloc_3667_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3667_, 0, v_a_3650_);
lean_ctor_set(v_reuseFailAlloc_3667_, 1, v_a_3652_);
v___x_3663_ = v_reuseFailAlloc_3667_;
goto v_reusejp_3662_;
}
v_reusejp_3662_:
{
lean_object* v___x_3665_; 
if (v_isShared_3655_ == 0)
{
lean_ctor_set(v___x_3654_, 0, v___x_3663_);
v___x_3665_ = v___x_3654_;
goto v_reusejp_3664_;
}
else
{
lean_object* v_reuseFailAlloc_3666_; 
v_reuseFailAlloc_3666_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3666_, 0, v___x_3663_);
v___x_3665_ = v_reuseFailAlloc_3666_;
goto v_reusejp_3664_;
}
v_reusejp_3664_:
{
return v___x_3665_;
}
}
}
}
else
{
size_t v___x_3671_; size_t v___x_3672_; uint8_t v___x_3673_; 
v___x_3671_ = lean_ptr_addr(v_decl_3647_);
v___x_3672_ = lean_ptr_addr(v_a_3650_);
v___x_3673_ = lean_usize_dec_eq(v___x_3671_, v___x_3672_);
if (v___x_3673_ == 0)
{
lean_object* v___x_3675_; uint8_t v_isShared_3676_; uint8_t v_isSharedCheck_3683_; 
v_isSharedCheck_3683_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_3683_ == 0)
{
lean_object* v_unused_3684_; lean_object* v_unused_3685_; 
v_unused_3684_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_3684_);
v_unused_3685_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_3685_);
v___x_3675_ = v_code_3589_;
v_isShared_3676_ = v_isSharedCheck_3683_;
goto v_resetjp_3674_;
}
else
{
lean_dec(v_code_3589_);
v___x_3675_ = lean_box(0);
v_isShared_3676_ = v_isSharedCheck_3683_;
goto v_resetjp_3674_;
}
v_resetjp_3674_:
{
lean_object* v___x_3678_; 
if (v_isShared_3676_ == 0)
{
lean_ctor_set(v___x_3675_, 1, v_a_3652_);
lean_ctor_set(v___x_3675_, 0, v_a_3650_);
v___x_3678_ = v___x_3675_;
goto v_reusejp_3677_;
}
else
{
lean_object* v_reuseFailAlloc_3682_; 
v_reuseFailAlloc_3682_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3682_, 0, v_a_3650_);
lean_ctor_set(v_reuseFailAlloc_3682_, 1, v_a_3652_);
v___x_3678_ = v_reuseFailAlloc_3682_;
goto v_reusejp_3677_;
}
v_reusejp_3677_:
{
lean_object* v___x_3680_; 
if (v_isShared_3655_ == 0)
{
lean_ctor_set(v___x_3654_, 0, v___x_3678_);
v___x_3680_ = v___x_3654_;
goto v_reusejp_3679_;
}
else
{
lean_object* v_reuseFailAlloc_3681_; 
v_reuseFailAlloc_3681_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3681_, 0, v___x_3678_);
v___x_3680_ = v_reuseFailAlloc_3681_;
goto v_reusejp_3679_;
}
v_reusejp_3679_:
{
return v___x_3680_;
}
}
}
}
else
{
lean_object* v___x_3687_; 
lean_dec(v_a_3652_);
lean_dec(v_a_3650_);
if (v_isShared_3655_ == 0)
{
lean_ctor_set(v___x_3654_, 0, v_code_3589_);
v___x_3687_ = v___x_3654_;
goto v_reusejp_3686_;
}
else
{
lean_object* v_reuseFailAlloc_3688_; 
v_reuseFailAlloc_3688_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3688_, 0, v_code_3589_);
v___x_3687_ = v_reuseFailAlloc_3688_;
goto v_reusejp_3686_;
}
v_reusejp_3686_:
{
return v___x_3687_;
}
}
}
}
}
else
{
lean_dec(v_a_3650_);
lean_dec_ref_known(v_code_3589_, 2);
return v___x_3651_;
}
}
else
{
lean_object* v_a_3690_; lean_object* v___x_3692_; uint8_t v_isShared_3693_; uint8_t v_isSharedCheck_3697_; 
lean_dec_ref_known(v_code_3589_, 2);
v_a_3690_ = lean_ctor_get(v___x_3649_, 0);
v_isSharedCheck_3697_ = !lean_is_exclusive(v___x_3649_);
if (v_isSharedCheck_3697_ == 0)
{
v___x_3692_ = v___x_3649_;
v_isShared_3693_ = v_isSharedCheck_3697_;
goto v_resetjp_3691_;
}
else
{
lean_inc(v_a_3690_);
lean_dec(v___x_3649_);
v___x_3692_ = lean_box(0);
v_isShared_3693_ = v_isSharedCheck_3697_;
goto v_resetjp_3691_;
}
v_resetjp_3691_:
{
lean_object* v___x_3695_; 
if (v_isShared_3693_ == 0)
{
v___x_3695_ = v___x_3692_;
goto v_reusejp_3694_;
}
else
{
lean_object* v_reuseFailAlloc_3696_; 
v_reuseFailAlloc_3696_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3696_, 0, v_a_3690_);
v___x_3695_ = v_reuseFailAlloc_3696_;
goto v_reusejp_3694_;
}
v_reusejp_3694_:
{
return v___x_3695_;
}
}
}
}
case 2:
{
lean_object* v_decl_3698_; lean_object* v_k_3699_; lean_object* v___x_3700_; 
v_decl_3698_ = lean_ctor_get(v_code_3589_, 0);
v_k_3699_ = lean_ctor_get(v_code_3589_, 1);
lean_inc_ref(v_decl_3698_);
v___x_3700_ = l_Lean_Compiler_LCNF_normFunDeclImp(v_pu_3587_, v_t_3588_, v_decl_3698_, v_a_3590_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
if (lean_obj_tag(v___x_3700_) == 0)
{
lean_object* v_a_3701_; lean_object* v___x_3702_; 
v_a_3701_ = lean_ctor_get(v___x_3700_, 0);
lean_inc(v_a_3701_);
lean_dec_ref_known(v___x_3700_, 1);
lean_inc_ref(v_k_3699_);
v___x_3702_ = l_Lean_Compiler_LCNF_normCodeImp(v_pu_3587_, v_t_3588_, v_k_3699_, v_a_3590_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
if (lean_obj_tag(v___x_3702_) == 0)
{
lean_object* v_a_3703_; lean_object* v___x_3705_; uint8_t v_isShared_3706_; uint8_t v_isSharedCheck_3740_; 
v_a_3703_ = lean_ctor_get(v___x_3702_, 0);
v_isSharedCheck_3740_ = !lean_is_exclusive(v___x_3702_);
if (v_isSharedCheck_3740_ == 0)
{
v___x_3705_ = v___x_3702_;
v_isShared_3706_ = v_isSharedCheck_3740_;
goto v_resetjp_3704_;
}
else
{
lean_inc(v_a_3703_);
lean_dec(v___x_3702_);
v___x_3705_ = lean_box(0);
v_isShared_3706_ = v_isSharedCheck_3740_;
goto v_resetjp_3704_;
}
v_resetjp_3704_:
{
size_t v___x_3707_; size_t v___x_3708_; uint8_t v___x_3709_; 
v___x_3707_ = lean_ptr_addr(v_k_3699_);
v___x_3708_ = lean_ptr_addr(v_a_3703_);
v___x_3709_ = lean_usize_dec_eq(v___x_3707_, v___x_3708_);
if (v___x_3709_ == 0)
{
lean_object* v___x_3711_; uint8_t v_isShared_3712_; uint8_t v_isSharedCheck_3719_; 
v_isSharedCheck_3719_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_3719_ == 0)
{
lean_object* v_unused_3720_; lean_object* v_unused_3721_; 
v_unused_3720_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_3720_);
v_unused_3721_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_3721_);
v___x_3711_ = v_code_3589_;
v_isShared_3712_ = v_isSharedCheck_3719_;
goto v_resetjp_3710_;
}
else
{
lean_dec(v_code_3589_);
v___x_3711_ = lean_box(0);
v_isShared_3712_ = v_isSharedCheck_3719_;
goto v_resetjp_3710_;
}
v_resetjp_3710_:
{
lean_object* v___x_3714_; 
if (v_isShared_3712_ == 0)
{
lean_ctor_set(v___x_3711_, 1, v_a_3703_);
lean_ctor_set(v___x_3711_, 0, v_a_3701_);
v___x_3714_ = v___x_3711_;
goto v_reusejp_3713_;
}
else
{
lean_object* v_reuseFailAlloc_3718_; 
v_reuseFailAlloc_3718_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3718_, 0, v_a_3701_);
lean_ctor_set(v_reuseFailAlloc_3718_, 1, v_a_3703_);
v___x_3714_ = v_reuseFailAlloc_3718_;
goto v_reusejp_3713_;
}
v_reusejp_3713_:
{
lean_object* v___x_3716_; 
if (v_isShared_3706_ == 0)
{
lean_ctor_set(v___x_3705_, 0, v___x_3714_);
v___x_3716_ = v___x_3705_;
goto v_reusejp_3715_;
}
else
{
lean_object* v_reuseFailAlloc_3717_; 
v_reuseFailAlloc_3717_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3717_, 0, v___x_3714_);
v___x_3716_ = v_reuseFailAlloc_3717_;
goto v_reusejp_3715_;
}
v_reusejp_3715_:
{
return v___x_3716_;
}
}
}
}
else
{
size_t v___x_3722_; size_t v___x_3723_; uint8_t v___x_3724_; 
v___x_3722_ = lean_ptr_addr(v_decl_3698_);
v___x_3723_ = lean_ptr_addr(v_a_3701_);
v___x_3724_ = lean_usize_dec_eq(v___x_3722_, v___x_3723_);
if (v___x_3724_ == 0)
{
lean_object* v___x_3726_; uint8_t v_isShared_3727_; uint8_t v_isSharedCheck_3734_; 
v_isSharedCheck_3734_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_3734_ == 0)
{
lean_object* v_unused_3735_; lean_object* v_unused_3736_; 
v_unused_3735_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_3735_);
v_unused_3736_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_3736_);
v___x_3726_ = v_code_3589_;
v_isShared_3727_ = v_isSharedCheck_3734_;
goto v_resetjp_3725_;
}
else
{
lean_dec(v_code_3589_);
v___x_3726_ = lean_box(0);
v_isShared_3727_ = v_isSharedCheck_3734_;
goto v_resetjp_3725_;
}
v_resetjp_3725_:
{
lean_object* v___x_3729_; 
if (v_isShared_3727_ == 0)
{
lean_ctor_set(v___x_3726_, 1, v_a_3703_);
lean_ctor_set(v___x_3726_, 0, v_a_3701_);
v___x_3729_ = v___x_3726_;
goto v_reusejp_3728_;
}
else
{
lean_object* v_reuseFailAlloc_3733_; 
v_reuseFailAlloc_3733_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3733_, 0, v_a_3701_);
lean_ctor_set(v_reuseFailAlloc_3733_, 1, v_a_3703_);
v___x_3729_ = v_reuseFailAlloc_3733_;
goto v_reusejp_3728_;
}
v_reusejp_3728_:
{
lean_object* v___x_3731_; 
if (v_isShared_3706_ == 0)
{
lean_ctor_set(v___x_3705_, 0, v___x_3729_);
v___x_3731_ = v___x_3705_;
goto v_reusejp_3730_;
}
else
{
lean_object* v_reuseFailAlloc_3732_; 
v_reuseFailAlloc_3732_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3732_, 0, v___x_3729_);
v___x_3731_ = v_reuseFailAlloc_3732_;
goto v_reusejp_3730_;
}
v_reusejp_3730_:
{
return v___x_3731_;
}
}
}
}
else
{
lean_object* v___x_3738_; 
lean_dec(v_a_3703_);
lean_dec(v_a_3701_);
if (v_isShared_3706_ == 0)
{
lean_ctor_set(v___x_3705_, 0, v_code_3589_);
v___x_3738_ = v___x_3705_;
goto v_reusejp_3737_;
}
else
{
lean_object* v_reuseFailAlloc_3739_; 
v_reuseFailAlloc_3739_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3739_, 0, v_code_3589_);
v___x_3738_ = v_reuseFailAlloc_3739_;
goto v_reusejp_3737_;
}
v_reusejp_3737_:
{
return v___x_3738_;
}
}
}
}
}
else
{
lean_dec(v_a_3701_);
lean_dec_ref_known(v_code_3589_, 2);
return v___x_3702_;
}
}
else
{
lean_object* v_a_3741_; lean_object* v___x_3743_; uint8_t v_isShared_3744_; uint8_t v_isSharedCheck_3748_; 
lean_dec_ref_known(v_code_3589_, 2);
v_a_3741_ = lean_ctor_get(v___x_3700_, 0);
v_isSharedCheck_3748_ = !lean_is_exclusive(v___x_3700_);
if (v_isSharedCheck_3748_ == 0)
{
v___x_3743_ = v___x_3700_;
v_isShared_3744_ = v_isSharedCheck_3748_;
goto v_resetjp_3742_;
}
else
{
lean_inc(v_a_3741_);
lean_dec(v___x_3700_);
v___x_3743_ = lean_box(0);
v_isShared_3744_ = v_isSharedCheck_3748_;
goto v_resetjp_3742_;
}
v_resetjp_3742_:
{
lean_object* v___x_3746_; 
if (v_isShared_3744_ == 0)
{
v___x_3746_ = v___x_3743_;
goto v_reusejp_3745_;
}
else
{
lean_object* v_reuseFailAlloc_3747_; 
v_reuseFailAlloc_3747_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3747_, 0, v_a_3741_);
v___x_3746_ = v_reuseFailAlloc_3747_;
goto v_reusejp_3745_;
}
v_reusejp_3745_:
{
return v___x_3746_;
}
}
}
}
case 3:
{
lean_object* v_fvarId_3749_; lean_object* v_args_3750_; lean_object* v___x_3751_; 
v_fvarId_3749_ = lean_ctor_get(v_code_3589_, 0);
v_args_3750_ = lean_ctor_get(v_code_3589_, 1);
lean_inc(v_fvarId_3749_);
v___x_3751_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_a_3590_, v_fvarId_3749_, v_t_3588_);
if (lean_obj_tag(v___x_3751_) == 0)
{
lean_object* v_fvarId_3752_; lean_object* v___x_3753_; 
v_fvarId_3752_ = lean_ctor_get(v___x_3751_, 0);
lean_inc(v_fvarId_3752_);
lean_dec_ref_known(v___x_3751_, 1);
lean_inc_ref(v_args_3750_);
v___x_3753_ = l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_normCodeImp_spec__3___redArg(v_pu_3587_, v_t_3588_, v_args_3750_, v_a_3590_);
if (lean_obj_tag(v___x_3753_) == 0)
{
lean_object* v_a_3754_; lean_object* v___x_3756_; uint8_t v_isShared_3757_; uint8_t v_isSharedCheck_3789_; 
v_a_3754_ = lean_ctor_get(v___x_3753_, 0);
v_isSharedCheck_3789_ = !lean_is_exclusive(v___x_3753_);
if (v_isSharedCheck_3789_ == 0)
{
v___x_3756_ = v___x_3753_;
v_isShared_3757_ = v_isSharedCheck_3789_;
goto v_resetjp_3755_;
}
else
{
lean_inc(v_a_3754_);
lean_dec(v___x_3753_);
v___x_3756_ = lean_box(0);
v_isShared_3757_ = v_isSharedCheck_3789_;
goto v_resetjp_3755_;
}
v_resetjp_3755_:
{
uint8_t v___x_3758_; 
v___x_3758_ = l_Lean_instBEqFVarId_beq(v_fvarId_3749_, v_fvarId_3752_);
if (v___x_3758_ == 0)
{
lean_object* v___x_3760_; uint8_t v_isShared_3761_; uint8_t v_isSharedCheck_3768_; 
v_isSharedCheck_3768_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_3768_ == 0)
{
lean_object* v_unused_3769_; lean_object* v_unused_3770_; 
v_unused_3769_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_3769_);
v_unused_3770_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_3770_);
v___x_3760_ = v_code_3589_;
v_isShared_3761_ = v_isSharedCheck_3768_;
goto v_resetjp_3759_;
}
else
{
lean_dec(v_code_3589_);
v___x_3760_ = lean_box(0);
v_isShared_3761_ = v_isSharedCheck_3768_;
goto v_resetjp_3759_;
}
v_resetjp_3759_:
{
lean_object* v___x_3763_; 
if (v_isShared_3761_ == 0)
{
lean_ctor_set(v___x_3760_, 1, v_a_3754_);
lean_ctor_set(v___x_3760_, 0, v_fvarId_3752_);
v___x_3763_ = v___x_3760_;
goto v_reusejp_3762_;
}
else
{
lean_object* v_reuseFailAlloc_3767_; 
v_reuseFailAlloc_3767_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3767_, 0, v_fvarId_3752_);
lean_ctor_set(v_reuseFailAlloc_3767_, 1, v_a_3754_);
v___x_3763_ = v_reuseFailAlloc_3767_;
goto v_reusejp_3762_;
}
v_reusejp_3762_:
{
lean_object* v___x_3765_; 
if (v_isShared_3757_ == 0)
{
lean_ctor_set(v___x_3756_, 0, v___x_3763_);
v___x_3765_ = v___x_3756_;
goto v_reusejp_3764_;
}
else
{
lean_object* v_reuseFailAlloc_3766_; 
v_reuseFailAlloc_3766_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3766_, 0, v___x_3763_);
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
else
{
size_t v___x_3771_; size_t v___x_3772_; uint8_t v___x_3773_; 
v___x_3771_ = lean_ptr_addr(v_args_3750_);
v___x_3772_ = lean_ptr_addr(v_a_3754_);
v___x_3773_ = lean_usize_dec_eq(v___x_3771_, v___x_3772_);
if (v___x_3773_ == 0)
{
lean_object* v___x_3775_; uint8_t v_isShared_3776_; uint8_t v_isSharedCheck_3783_; 
v_isSharedCheck_3783_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_3783_ == 0)
{
lean_object* v_unused_3784_; lean_object* v_unused_3785_; 
v_unused_3784_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_3784_);
v_unused_3785_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_3785_);
v___x_3775_ = v_code_3589_;
v_isShared_3776_ = v_isSharedCheck_3783_;
goto v_resetjp_3774_;
}
else
{
lean_dec(v_code_3589_);
v___x_3775_ = lean_box(0);
v_isShared_3776_ = v_isSharedCheck_3783_;
goto v_resetjp_3774_;
}
v_resetjp_3774_:
{
lean_object* v___x_3778_; 
if (v_isShared_3776_ == 0)
{
lean_ctor_set(v___x_3775_, 1, v_a_3754_);
lean_ctor_set(v___x_3775_, 0, v_fvarId_3752_);
v___x_3778_ = v___x_3775_;
goto v_reusejp_3777_;
}
else
{
lean_object* v_reuseFailAlloc_3782_; 
v_reuseFailAlloc_3782_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3782_, 0, v_fvarId_3752_);
lean_ctor_set(v_reuseFailAlloc_3782_, 1, v_a_3754_);
v___x_3778_ = v_reuseFailAlloc_3782_;
goto v_reusejp_3777_;
}
v_reusejp_3777_:
{
lean_object* v___x_3780_; 
if (v_isShared_3757_ == 0)
{
lean_ctor_set(v___x_3756_, 0, v___x_3778_);
v___x_3780_ = v___x_3756_;
goto v_reusejp_3779_;
}
else
{
lean_object* v_reuseFailAlloc_3781_; 
v_reuseFailAlloc_3781_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3781_, 0, v___x_3778_);
v___x_3780_ = v_reuseFailAlloc_3781_;
goto v_reusejp_3779_;
}
v_reusejp_3779_:
{
return v___x_3780_;
}
}
}
}
else
{
lean_object* v___x_3787_; 
lean_dec(v_a_3754_);
lean_dec(v_fvarId_3752_);
if (v_isShared_3757_ == 0)
{
lean_ctor_set(v___x_3756_, 0, v_code_3589_);
v___x_3787_ = v___x_3756_;
goto v_reusejp_3786_;
}
else
{
lean_object* v_reuseFailAlloc_3788_; 
v_reuseFailAlloc_3788_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3788_, 0, v_code_3589_);
v___x_3787_ = v_reuseFailAlloc_3788_;
goto v_reusejp_3786_;
}
v_reusejp_3786_:
{
return v___x_3787_;
}
}
}
}
}
else
{
lean_object* v_a_3790_; lean_object* v___x_3792_; uint8_t v_isShared_3793_; uint8_t v_isSharedCheck_3797_; 
lean_dec(v_fvarId_3752_);
lean_dec_ref_known(v_code_3589_, 2);
v_a_3790_ = lean_ctor_get(v___x_3753_, 0);
v_isSharedCheck_3797_ = !lean_is_exclusive(v___x_3753_);
if (v_isSharedCheck_3797_ == 0)
{
v___x_3792_ = v___x_3753_;
v_isShared_3793_ = v_isSharedCheck_3797_;
goto v_resetjp_3791_;
}
else
{
lean_inc(v_a_3790_);
lean_dec(v___x_3753_);
v___x_3792_ = lean_box(0);
v_isShared_3793_ = v_isSharedCheck_3797_;
goto v_resetjp_3791_;
}
v_resetjp_3791_:
{
lean_object* v___x_3795_; 
if (v_isShared_3793_ == 0)
{
v___x_3795_ = v___x_3792_;
goto v_reusejp_3794_;
}
else
{
lean_object* v_reuseFailAlloc_3796_; 
v_reuseFailAlloc_3796_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3796_, 0, v_a_3790_);
v___x_3795_ = v_reuseFailAlloc_3796_;
goto v_reusejp_3794_;
}
v_reusejp_3794_:
{
return v___x_3795_;
}
}
}
}
else
{
lean_object* v___x_3798_; 
lean_dec_ref_known(v_code_3589_, 2);
v___x_3798_ = l_Lean_Compiler_LCNF_mkReturnErased(v_pu_3587_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
return v___x_3798_;
}
}
case 4:
{
lean_object* v_cases_3799_; lean_object* v_typeName_3800_; lean_object* v_resultType_3801_; lean_object* v_discr_3802_; lean_object* v_alts_3803_; lean_object* v___x_3805_; uint8_t v_isShared_3806_; uint8_t v_isSharedCheck_3848_; 
v_cases_3799_ = lean_ctor_get(v_code_3589_, 0);
lean_inc_ref(v_cases_3799_);
v_typeName_3800_ = lean_ctor_get(v_cases_3799_, 0);
v_resultType_3801_ = lean_ctor_get(v_cases_3799_, 1);
v_discr_3802_ = lean_ctor_get(v_cases_3799_, 2);
v_alts_3803_ = lean_ctor_get(v_cases_3799_, 3);
v_isSharedCheck_3848_ = !lean_is_exclusive(v_cases_3799_);
if (v_isSharedCheck_3848_ == 0)
{
v___x_3805_ = v_cases_3799_;
v_isShared_3806_ = v_isSharedCheck_3848_;
goto v_resetjp_3804_;
}
else
{
lean_inc(v_alts_3803_);
lean_inc(v_discr_3802_);
lean_inc(v_resultType_3801_);
lean_inc(v_typeName_3800_);
lean_dec(v_cases_3799_);
v___x_3805_ = lean_box(0);
v_isShared_3806_ = v_isSharedCheck_3848_;
goto v_resetjp_3804_;
}
v_resetjp_3804_:
{
lean_object* v___x_3807_; lean_object* v___x_3808_; 
lean_inc_ref(v_resultType_3801_);
v___x_3807_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_3587_, v_a_3590_, v_t_3588_, v_resultType_3801_);
lean_inc(v_discr_3802_);
v___x_3808_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_a_3590_, v_discr_3802_, v_t_3588_);
if (lean_obj_tag(v___x_3808_) == 0)
{
lean_object* v_fvarId_3809_; lean_object* v___x_3811_; uint8_t v_isShared_3812_; uint8_t v_isSharedCheck_3846_; 
v_fvarId_3809_ = lean_ctor_get(v___x_3808_, 0);
v_isSharedCheck_3846_ = !lean_is_exclusive(v___x_3808_);
if (v_isSharedCheck_3846_ == 0)
{
v___x_3811_ = v___x_3808_;
v_isShared_3812_ = v_isSharedCheck_3846_;
goto v_resetjp_3810_;
}
else
{
lean_inc(v_fvarId_3809_);
lean_dec(v___x_3808_);
v___x_3811_ = lean_box(0);
v_isShared_3812_ = v_isSharedCheck_3846_;
goto v_resetjp_3810_;
}
v_resetjp_3810_:
{
lean_object* v___x_3813_; lean_object* v___x_3814_; 
v___x_3813_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_alts_3803_);
v___x_3814_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normCodeImp_spec__4(v_pu_3587_, v_t_3588_, v___x_3813_, v_alts_3803_, v_a_3590_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
if (lean_obj_tag(v___x_3814_) == 0)
{
lean_object* v_a_3815_; lean_object* v___x_3817_; uint8_t v_isShared_3818_; uint8_t v_isSharedCheck_3837_; 
v_a_3815_ = lean_ctor_get(v___x_3814_, 0);
v_isSharedCheck_3837_ = !lean_is_exclusive(v___x_3814_);
if (v_isSharedCheck_3837_ == 0)
{
v___x_3817_ = v___x_3814_;
v_isShared_3818_ = v_isSharedCheck_3837_;
goto v_resetjp_3816_;
}
else
{
lean_inc(v_a_3815_);
lean_dec(v___x_3814_);
v___x_3817_ = lean_box(0);
v_isShared_3818_ = v_isSharedCheck_3837_;
goto v_resetjp_3816_;
}
v_resetjp_3816_:
{
size_t v___x_3829_; size_t v___x_3830_; uint8_t v___x_3831_; 
v___x_3829_ = lean_ptr_addr(v_alts_3803_);
lean_dec_ref(v_alts_3803_);
v___x_3830_ = lean_ptr_addr(v_a_3815_);
v___x_3831_ = lean_usize_dec_eq(v___x_3829_, v___x_3830_);
if (v___x_3831_ == 0)
{
lean_dec(v_discr_3802_);
lean_dec_ref(v_resultType_3801_);
lean_dec_ref_known(v_code_3589_, 1);
goto v___jp_3819_;
}
else
{
size_t v___x_3832_; size_t v___x_3833_; uint8_t v___x_3834_; 
v___x_3832_ = lean_ptr_addr(v_resultType_3801_);
lean_dec_ref(v_resultType_3801_);
v___x_3833_ = lean_ptr_addr(v___x_3807_);
v___x_3834_ = lean_usize_dec_eq(v___x_3832_, v___x_3833_);
if (v___x_3834_ == 0)
{
lean_dec(v_discr_3802_);
lean_dec_ref_known(v_code_3589_, 1);
goto v___jp_3819_;
}
else
{
uint8_t v___x_3835_; 
v___x_3835_ = l_Lean_instBEqFVarId_beq(v_discr_3802_, v_fvarId_3809_);
lean_dec(v_discr_3802_);
if (v___x_3835_ == 0)
{
lean_dec_ref_known(v_code_3589_, 1);
goto v___jp_3819_;
}
else
{
lean_object* v___x_3836_; 
lean_del_object(v___x_3817_);
lean_dec(v_a_3815_);
lean_del_object(v___x_3811_);
lean_dec(v_fvarId_3809_);
lean_dec_ref(v___x_3807_);
lean_del_object(v___x_3805_);
lean_dec(v_typeName_3800_);
v___x_3836_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3836_, 0, v_code_3589_);
return v___x_3836_;
}
}
}
v___jp_3819_:
{
lean_object* v___x_3821_; 
if (v_isShared_3806_ == 0)
{
lean_ctor_set(v___x_3805_, 3, v_a_3815_);
lean_ctor_set(v___x_3805_, 2, v_fvarId_3809_);
lean_ctor_set(v___x_3805_, 1, v___x_3807_);
v___x_3821_ = v___x_3805_;
goto v_reusejp_3820_;
}
else
{
lean_object* v_reuseFailAlloc_3828_; 
v_reuseFailAlloc_3828_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3828_, 0, v_typeName_3800_);
lean_ctor_set(v_reuseFailAlloc_3828_, 1, v___x_3807_);
lean_ctor_set(v_reuseFailAlloc_3828_, 2, v_fvarId_3809_);
lean_ctor_set(v_reuseFailAlloc_3828_, 3, v_a_3815_);
v___x_3821_ = v_reuseFailAlloc_3828_;
goto v_reusejp_3820_;
}
v_reusejp_3820_:
{
lean_object* v___x_3823_; 
if (v_isShared_3812_ == 0)
{
lean_ctor_set_tag(v___x_3811_, 4);
lean_ctor_set(v___x_3811_, 0, v___x_3821_);
v___x_3823_ = v___x_3811_;
goto v_reusejp_3822_;
}
else
{
lean_object* v_reuseFailAlloc_3827_; 
v_reuseFailAlloc_3827_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3827_, 0, v___x_3821_);
v___x_3823_ = v_reuseFailAlloc_3827_;
goto v_reusejp_3822_;
}
v_reusejp_3822_:
{
lean_object* v___x_3825_; 
if (v_isShared_3818_ == 0)
{
lean_ctor_set(v___x_3817_, 0, v___x_3823_);
v___x_3825_ = v___x_3817_;
goto v_reusejp_3824_;
}
else
{
lean_object* v_reuseFailAlloc_3826_; 
v_reuseFailAlloc_3826_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3826_, 0, v___x_3823_);
v___x_3825_ = v_reuseFailAlloc_3826_;
goto v_reusejp_3824_;
}
v_reusejp_3824_:
{
return v___x_3825_;
}
}
}
}
}
}
else
{
lean_object* v_a_3838_; lean_object* v___x_3840_; uint8_t v_isShared_3841_; uint8_t v_isSharedCheck_3845_; 
lean_del_object(v___x_3811_);
lean_dec(v_fvarId_3809_);
lean_dec_ref(v___x_3807_);
lean_del_object(v___x_3805_);
lean_dec_ref(v_alts_3803_);
lean_dec(v_discr_3802_);
lean_dec_ref(v_resultType_3801_);
lean_dec(v_typeName_3800_);
lean_dec_ref_known(v_code_3589_, 1);
v_a_3838_ = lean_ctor_get(v___x_3814_, 0);
v_isSharedCheck_3845_ = !lean_is_exclusive(v___x_3814_);
if (v_isSharedCheck_3845_ == 0)
{
v___x_3840_ = v___x_3814_;
v_isShared_3841_ = v_isSharedCheck_3845_;
goto v_resetjp_3839_;
}
else
{
lean_inc(v_a_3838_);
lean_dec(v___x_3814_);
v___x_3840_ = lean_box(0);
v_isShared_3841_ = v_isSharedCheck_3845_;
goto v_resetjp_3839_;
}
v_resetjp_3839_:
{
lean_object* v___x_3843_; 
if (v_isShared_3841_ == 0)
{
v___x_3843_ = v___x_3840_;
goto v_reusejp_3842_;
}
else
{
lean_object* v_reuseFailAlloc_3844_; 
v_reuseFailAlloc_3844_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3844_, 0, v_a_3838_);
v___x_3843_ = v_reuseFailAlloc_3844_;
goto v_reusejp_3842_;
}
v_reusejp_3842_:
{
return v___x_3843_;
}
}
}
}
}
else
{
lean_object* v___x_3847_; 
lean_dec_ref(v___x_3807_);
lean_del_object(v___x_3805_);
lean_dec_ref(v_alts_3803_);
lean_dec(v_discr_3802_);
lean_dec_ref(v_resultType_3801_);
lean_dec(v_typeName_3800_);
lean_dec_ref_known(v_code_3589_, 1);
v___x_3847_ = l_Lean_Compiler_LCNF_mkReturnErased(v_pu_3587_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
return v___x_3847_;
}
}
}
case 5:
{
lean_object* v_fvarId_3849_; lean_object* v___x_3850_; 
v_fvarId_3849_ = lean_ctor_get(v_code_3589_, 0);
lean_inc(v_fvarId_3849_);
v___x_3850_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_a_3590_, v_fvarId_3849_, v_t_3588_);
if (lean_obj_tag(v___x_3850_) == 0)
{
lean_object* v_fvarId_3851_; lean_object* v___x_3853_; uint8_t v_isShared_3854_; uint8_t v_isSharedCheck_3870_; 
v_fvarId_3851_ = lean_ctor_get(v___x_3850_, 0);
v_isSharedCheck_3870_ = !lean_is_exclusive(v___x_3850_);
if (v_isSharedCheck_3870_ == 0)
{
v___x_3853_ = v___x_3850_;
v_isShared_3854_ = v_isSharedCheck_3870_;
goto v_resetjp_3852_;
}
else
{
lean_inc(v_fvarId_3851_);
lean_dec(v___x_3850_);
v___x_3853_ = lean_box(0);
v_isShared_3854_ = v_isSharedCheck_3870_;
goto v_resetjp_3852_;
}
v_resetjp_3852_:
{
uint8_t v___x_3855_; 
v___x_3855_ = l_Lean_instBEqFVarId_beq(v_fvarId_3849_, v_fvarId_3851_);
if (v___x_3855_ == 0)
{
lean_object* v___x_3857_; uint8_t v_isShared_3858_; uint8_t v_isSharedCheck_3865_; 
v_isSharedCheck_3865_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_3865_ == 0)
{
lean_object* v_unused_3866_; 
v_unused_3866_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_3866_);
v___x_3857_ = v_code_3589_;
v_isShared_3858_ = v_isSharedCheck_3865_;
goto v_resetjp_3856_;
}
else
{
lean_dec(v_code_3589_);
v___x_3857_ = lean_box(0);
v_isShared_3858_ = v_isSharedCheck_3865_;
goto v_resetjp_3856_;
}
v_resetjp_3856_:
{
lean_object* v___x_3860_; 
if (v_isShared_3858_ == 0)
{
lean_ctor_set(v___x_3857_, 0, v_fvarId_3851_);
v___x_3860_ = v___x_3857_;
goto v_reusejp_3859_;
}
else
{
lean_object* v_reuseFailAlloc_3864_; 
v_reuseFailAlloc_3864_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3864_, 0, v_fvarId_3851_);
v___x_3860_ = v_reuseFailAlloc_3864_;
goto v_reusejp_3859_;
}
v_reusejp_3859_:
{
lean_object* v___x_3862_; 
if (v_isShared_3854_ == 0)
{
lean_ctor_set(v___x_3853_, 0, v___x_3860_);
v___x_3862_ = v___x_3853_;
goto v_reusejp_3861_;
}
else
{
lean_object* v_reuseFailAlloc_3863_; 
v_reuseFailAlloc_3863_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3863_, 0, v___x_3860_);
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
else
{
lean_object* v___x_3868_; 
lean_dec(v_fvarId_3851_);
if (v_isShared_3854_ == 0)
{
lean_ctor_set(v___x_3853_, 0, v_code_3589_);
v___x_3868_ = v___x_3853_;
goto v_reusejp_3867_;
}
else
{
lean_object* v_reuseFailAlloc_3869_; 
v_reuseFailAlloc_3869_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3869_, 0, v_code_3589_);
v___x_3868_ = v_reuseFailAlloc_3869_;
goto v_reusejp_3867_;
}
v_reusejp_3867_:
{
return v___x_3868_;
}
}
}
}
else
{
lean_object* v___x_3871_; 
lean_dec_ref_known(v_code_3589_, 1);
v___x_3871_ = l_Lean_Compiler_LCNF_mkReturnErased(v_pu_3587_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
return v___x_3871_;
}
}
case 6:
{
lean_object* v_type_3872_; lean_object* v___x_3873_; size_t v___x_3874_; size_t v___x_3875_; uint8_t v___x_3876_; 
v_type_3872_ = lean_ctor_get(v_code_3589_, 0);
lean_inc_ref(v_type_3872_);
v___x_3873_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_3587_, v_a_3590_, v_t_3588_, v_type_3872_);
v___x_3874_ = lean_ptr_addr(v_type_3872_);
v___x_3875_ = lean_ptr_addr(v___x_3873_);
v___x_3876_ = lean_usize_dec_eq(v___x_3874_, v___x_3875_);
if (v___x_3876_ == 0)
{
lean_object* v___x_3878_; uint8_t v_isShared_3879_; uint8_t v_isSharedCheck_3884_; 
v_isSharedCheck_3884_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_3884_ == 0)
{
lean_object* v_unused_3885_; 
v_unused_3885_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_3885_);
v___x_3878_ = v_code_3589_;
v_isShared_3879_ = v_isSharedCheck_3884_;
goto v_resetjp_3877_;
}
else
{
lean_dec(v_code_3589_);
v___x_3878_ = lean_box(0);
v_isShared_3879_ = v_isSharedCheck_3884_;
goto v_resetjp_3877_;
}
v_resetjp_3877_:
{
lean_object* v___x_3881_; 
if (v_isShared_3879_ == 0)
{
lean_ctor_set(v___x_3878_, 0, v___x_3873_);
v___x_3881_ = v___x_3878_;
goto v_reusejp_3880_;
}
else
{
lean_object* v_reuseFailAlloc_3883_; 
v_reuseFailAlloc_3883_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3883_, 0, v___x_3873_);
v___x_3881_ = v_reuseFailAlloc_3883_;
goto v_reusejp_3880_;
}
v_reusejp_3880_:
{
lean_object* v___x_3882_; 
v___x_3882_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3882_, 0, v___x_3881_);
return v___x_3882_;
}
}
}
else
{
lean_object* v___x_3886_; 
lean_dec_ref(v___x_3873_);
v___x_3886_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3886_, 0, v_code_3589_);
return v___x_3886_;
}
}
case 7:
{
lean_object* v_fvarId_3887_; lean_object* v_i_3888_; lean_object* v_y_3889_; lean_object* v_k_3890_; lean_object* v___x_3891_; 
v_fvarId_3887_ = lean_ctor_get(v_code_3589_, 0);
v_i_3888_ = lean_ctor_get(v_code_3589_, 1);
v_y_3889_ = lean_ctor_get(v_code_3589_, 2);
v_k_3890_ = lean_ctor_get(v_code_3589_, 3);
lean_inc(v_fvarId_3887_);
v___x_3891_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_a_3590_, v_fvarId_3887_, v_t_3588_);
if (lean_obj_tag(v___x_3891_) == 0)
{
lean_object* v_fvarId_3892_; lean_object* v___x_3893_; lean_object* v___x_3894_; 
v_fvarId_3892_ = lean_ctor_get(v___x_3891_, 0);
lean_inc(v_fvarId_3892_);
lean_dec_ref_known(v___x_3891_, 1);
lean_inc(v_y_3889_);
v___x_3893_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normArgImp(v_pu_3587_, v_a_3590_, v_y_3889_, v_t_3588_);
lean_inc_ref(v_k_3890_);
v___x_3894_ = l_Lean_Compiler_LCNF_normCodeImp(v_pu_3587_, v_t_3588_, v_k_3890_, v_a_3590_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
if (lean_obj_tag(v___x_3894_) == 0)
{
lean_object* v_a_3895_; lean_object* v___x_3897_; uint8_t v_isShared_3898_; uint8_t v_isSharedCheck_3968_; 
v_a_3895_ = lean_ctor_get(v___x_3894_, 0);
v_isSharedCheck_3968_ = !lean_is_exclusive(v___x_3894_);
if (v_isSharedCheck_3968_ == 0)
{
v___x_3897_ = v___x_3894_;
v_isShared_3898_ = v_isSharedCheck_3968_;
goto v_resetjp_3896_;
}
else
{
lean_inc(v_a_3895_);
lean_dec(v___x_3894_);
v___x_3897_ = lean_box(0);
v_isShared_3898_ = v_isSharedCheck_3968_;
goto v_resetjp_3896_;
}
v_resetjp_3896_:
{
size_t v___x_3899_; size_t v___x_3900_; uint8_t v___x_3901_; 
v___x_3899_ = lean_ptr_addr(v_fvarId_3887_);
v___x_3900_ = lean_ptr_addr(v_fvarId_3892_);
v___x_3901_ = lean_usize_dec_eq(v___x_3899_, v___x_3900_);
if (v___x_3901_ == 0)
{
lean_object* v___x_3903_; uint8_t v_isShared_3904_; uint8_t v_isSharedCheck_3911_; 
lean_inc(v_i_3888_);
v_isSharedCheck_3911_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_3911_ == 0)
{
lean_object* v_unused_3912_; lean_object* v_unused_3913_; lean_object* v_unused_3914_; lean_object* v_unused_3915_; 
v_unused_3912_ = lean_ctor_get(v_code_3589_, 3);
lean_dec(v_unused_3912_);
v_unused_3913_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_3913_);
v_unused_3914_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_3914_);
v_unused_3915_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_3915_);
v___x_3903_ = v_code_3589_;
v_isShared_3904_ = v_isSharedCheck_3911_;
goto v_resetjp_3902_;
}
else
{
lean_dec(v_code_3589_);
v___x_3903_ = lean_box(0);
v_isShared_3904_ = v_isSharedCheck_3911_;
goto v_resetjp_3902_;
}
v_resetjp_3902_:
{
lean_object* v___x_3906_; 
if (v_isShared_3904_ == 0)
{
lean_ctor_set(v___x_3903_, 3, v_a_3895_);
lean_ctor_set(v___x_3903_, 2, v___x_3893_);
lean_ctor_set(v___x_3903_, 0, v_fvarId_3892_);
v___x_3906_ = v___x_3903_;
goto v_reusejp_3905_;
}
else
{
lean_object* v_reuseFailAlloc_3910_; 
v_reuseFailAlloc_3910_ = lean_alloc_ctor(7, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3910_, 0, v_fvarId_3892_);
lean_ctor_set(v_reuseFailAlloc_3910_, 1, v_i_3888_);
lean_ctor_set(v_reuseFailAlloc_3910_, 2, v___x_3893_);
lean_ctor_set(v_reuseFailAlloc_3910_, 3, v_a_3895_);
v___x_3906_ = v_reuseFailAlloc_3910_;
goto v_reusejp_3905_;
}
v_reusejp_3905_:
{
lean_object* v___x_3908_; 
if (v_isShared_3898_ == 0)
{
lean_ctor_set(v___x_3897_, 0, v___x_3906_);
v___x_3908_ = v___x_3897_;
goto v_reusejp_3907_;
}
else
{
lean_object* v_reuseFailAlloc_3909_; 
v_reuseFailAlloc_3909_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3909_, 0, v___x_3906_);
v___x_3908_ = v_reuseFailAlloc_3909_;
goto v_reusejp_3907_;
}
v_reusejp_3907_:
{
return v___x_3908_;
}
}
}
}
else
{
uint8_t v___x_3916_; 
v___x_3916_ = lean_nat_dec_eq(v_i_3888_, v_i_3888_);
if (v___x_3916_ == 0)
{
lean_object* v___x_3918_; uint8_t v_isShared_3919_; uint8_t v_isSharedCheck_3926_; 
lean_inc(v_i_3888_);
v_isSharedCheck_3926_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_3926_ == 0)
{
lean_object* v_unused_3927_; lean_object* v_unused_3928_; lean_object* v_unused_3929_; lean_object* v_unused_3930_; 
v_unused_3927_ = lean_ctor_get(v_code_3589_, 3);
lean_dec(v_unused_3927_);
v_unused_3928_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_3928_);
v_unused_3929_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_3929_);
v_unused_3930_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_3930_);
v___x_3918_ = v_code_3589_;
v_isShared_3919_ = v_isSharedCheck_3926_;
goto v_resetjp_3917_;
}
else
{
lean_dec(v_code_3589_);
v___x_3918_ = lean_box(0);
v_isShared_3919_ = v_isSharedCheck_3926_;
goto v_resetjp_3917_;
}
v_resetjp_3917_:
{
lean_object* v___x_3921_; 
if (v_isShared_3919_ == 0)
{
lean_ctor_set(v___x_3918_, 3, v_a_3895_);
lean_ctor_set(v___x_3918_, 2, v___x_3893_);
lean_ctor_set(v___x_3918_, 0, v_fvarId_3892_);
v___x_3921_ = v___x_3918_;
goto v_reusejp_3920_;
}
else
{
lean_object* v_reuseFailAlloc_3925_; 
v_reuseFailAlloc_3925_ = lean_alloc_ctor(7, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3925_, 0, v_fvarId_3892_);
lean_ctor_set(v_reuseFailAlloc_3925_, 1, v_i_3888_);
lean_ctor_set(v_reuseFailAlloc_3925_, 2, v___x_3893_);
lean_ctor_set(v_reuseFailAlloc_3925_, 3, v_a_3895_);
v___x_3921_ = v_reuseFailAlloc_3925_;
goto v_reusejp_3920_;
}
v_reusejp_3920_:
{
lean_object* v___x_3923_; 
if (v_isShared_3898_ == 0)
{
lean_ctor_set(v___x_3897_, 0, v___x_3921_);
v___x_3923_ = v___x_3897_;
goto v_reusejp_3922_;
}
else
{
lean_object* v_reuseFailAlloc_3924_; 
v_reuseFailAlloc_3924_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3924_, 0, v___x_3921_);
v___x_3923_ = v_reuseFailAlloc_3924_;
goto v_reusejp_3922_;
}
v_reusejp_3922_:
{
return v___x_3923_;
}
}
}
}
else
{
size_t v___x_3931_; size_t v___x_3932_; uint8_t v___x_3933_; 
v___x_3931_ = lean_ptr_addr(v_y_3889_);
v___x_3932_ = lean_ptr_addr(v___x_3893_);
v___x_3933_ = lean_usize_dec_eq(v___x_3931_, v___x_3932_);
if (v___x_3933_ == 0)
{
lean_object* v___x_3935_; uint8_t v_isShared_3936_; uint8_t v_isSharedCheck_3943_; 
lean_inc(v_i_3888_);
v_isSharedCheck_3943_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_3943_ == 0)
{
lean_object* v_unused_3944_; lean_object* v_unused_3945_; lean_object* v_unused_3946_; lean_object* v_unused_3947_; 
v_unused_3944_ = lean_ctor_get(v_code_3589_, 3);
lean_dec(v_unused_3944_);
v_unused_3945_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_3945_);
v_unused_3946_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_3946_);
v_unused_3947_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_3947_);
v___x_3935_ = v_code_3589_;
v_isShared_3936_ = v_isSharedCheck_3943_;
goto v_resetjp_3934_;
}
else
{
lean_dec(v_code_3589_);
v___x_3935_ = lean_box(0);
v_isShared_3936_ = v_isSharedCheck_3943_;
goto v_resetjp_3934_;
}
v_resetjp_3934_:
{
lean_object* v___x_3938_; 
if (v_isShared_3936_ == 0)
{
lean_ctor_set(v___x_3935_, 3, v_a_3895_);
lean_ctor_set(v___x_3935_, 2, v___x_3893_);
lean_ctor_set(v___x_3935_, 0, v_fvarId_3892_);
v___x_3938_ = v___x_3935_;
goto v_reusejp_3937_;
}
else
{
lean_object* v_reuseFailAlloc_3942_; 
v_reuseFailAlloc_3942_ = lean_alloc_ctor(7, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3942_, 0, v_fvarId_3892_);
lean_ctor_set(v_reuseFailAlloc_3942_, 1, v_i_3888_);
lean_ctor_set(v_reuseFailAlloc_3942_, 2, v___x_3893_);
lean_ctor_set(v_reuseFailAlloc_3942_, 3, v_a_3895_);
v___x_3938_ = v_reuseFailAlloc_3942_;
goto v_reusejp_3937_;
}
v_reusejp_3937_:
{
lean_object* v___x_3940_; 
if (v_isShared_3898_ == 0)
{
lean_ctor_set(v___x_3897_, 0, v___x_3938_);
v___x_3940_ = v___x_3897_;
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
else
{
size_t v___x_3948_; size_t v___x_3949_; uint8_t v___x_3950_; 
v___x_3948_ = lean_ptr_addr(v_k_3890_);
v___x_3949_ = lean_ptr_addr(v_a_3895_);
v___x_3950_ = lean_usize_dec_eq(v___x_3948_, v___x_3949_);
if (v___x_3950_ == 0)
{
lean_object* v___x_3952_; uint8_t v_isShared_3953_; uint8_t v_isSharedCheck_3960_; 
lean_inc(v_i_3888_);
v_isSharedCheck_3960_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_3960_ == 0)
{
lean_object* v_unused_3961_; lean_object* v_unused_3962_; lean_object* v_unused_3963_; lean_object* v_unused_3964_; 
v_unused_3961_ = lean_ctor_get(v_code_3589_, 3);
lean_dec(v_unused_3961_);
v_unused_3962_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_3962_);
v_unused_3963_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_3963_);
v_unused_3964_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_3964_);
v___x_3952_ = v_code_3589_;
v_isShared_3953_ = v_isSharedCheck_3960_;
goto v_resetjp_3951_;
}
else
{
lean_dec(v_code_3589_);
v___x_3952_ = lean_box(0);
v_isShared_3953_ = v_isSharedCheck_3960_;
goto v_resetjp_3951_;
}
v_resetjp_3951_:
{
lean_object* v___x_3955_; 
if (v_isShared_3953_ == 0)
{
lean_ctor_set(v___x_3952_, 3, v_a_3895_);
lean_ctor_set(v___x_3952_, 2, v___x_3893_);
lean_ctor_set(v___x_3952_, 0, v_fvarId_3892_);
v___x_3955_ = v___x_3952_;
goto v_reusejp_3954_;
}
else
{
lean_object* v_reuseFailAlloc_3959_; 
v_reuseFailAlloc_3959_ = lean_alloc_ctor(7, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3959_, 0, v_fvarId_3892_);
lean_ctor_set(v_reuseFailAlloc_3959_, 1, v_i_3888_);
lean_ctor_set(v_reuseFailAlloc_3959_, 2, v___x_3893_);
lean_ctor_set(v_reuseFailAlloc_3959_, 3, v_a_3895_);
v___x_3955_ = v_reuseFailAlloc_3959_;
goto v_reusejp_3954_;
}
v_reusejp_3954_:
{
lean_object* v___x_3957_; 
if (v_isShared_3898_ == 0)
{
lean_ctor_set(v___x_3897_, 0, v___x_3955_);
v___x_3957_ = v___x_3897_;
goto v_reusejp_3956_;
}
else
{
lean_object* v_reuseFailAlloc_3958_; 
v_reuseFailAlloc_3958_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3958_, 0, v___x_3955_);
v___x_3957_ = v_reuseFailAlloc_3958_;
goto v_reusejp_3956_;
}
v_reusejp_3956_:
{
return v___x_3957_;
}
}
}
}
else
{
lean_object* v___x_3966_; 
lean_dec(v_a_3895_);
lean_dec(v___x_3893_);
lean_dec(v_fvarId_3892_);
if (v_isShared_3898_ == 0)
{
lean_ctor_set(v___x_3897_, 0, v_code_3589_);
v___x_3966_ = v___x_3897_;
goto v_reusejp_3965_;
}
else
{
lean_object* v_reuseFailAlloc_3967_; 
v_reuseFailAlloc_3967_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3967_, 0, v_code_3589_);
v___x_3966_ = v_reuseFailAlloc_3967_;
goto v_reusejp_3965_;
}
v_reusejp_3965_:
{
return v___x_3966_;
}
}
}
}
}
}
}
else
{
lean_dec(v___x_3893_);
lean_dec(v_fvarId_3892_);
lean_dec_ref_known(v_code_3589_, 4);
return v___x_3894_;
}
}
else
{
lean_object* v___x_3969_; 
lean_dec_ref_known(v_code_3589_, 4);
v___x_3969_ = l_Lean_Compiler_LCNF_mkReturnErased(v_pu_3587_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
return v___x_3969_;
}
}
case 8:
{
lean_object* v_fvarId_3970_; lean_object* v_i_3971_; lean_object* v_y_3972_; lean_object* v_k_3973_; lean_object* v___x_3974_; 
v_fvarId_3970_ = lean_ctor_get(v_code_3589_, 0);
v_i_3971_ = lean_ctor_get(v_code_3589_, 1);
v_y_3972_ = lean_ctor_get(v_code_3589_, 2);
v_k_3973_ = lean_ctor_get(v_code_3589_, 3);
lean_inc(v_fvarId_3970_);
v___x_3974_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_a_3590_, v_fvarId_3970_, v_t_3588_);
if (lean_obj_tag(v___x_3974_) == 0)
{
lean_object* v_fvarId_3975_; lean_object* v___x_3976_; 
v_fvarId_3975_ = lean_ctor_get(v___x_3974_, 0);
lean_inc(v_fvarId_3975_);
lean_dec_ref_known(v___x_3974_, 1);
lean_inc(v_y_3972_);
v___x_3976_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_a_3590_, v_y_3972_, v_t_3588_);
if (lean_obj_tag(v___x_3976_) == 0)
{
lean_object* v_fvarId_3977_; lean_object* v___x_3978_; 
v_fvarId_3977_ = lean_ctor_get(v___x_3976_, 0);
lean_inc(v_fvarId_3977_);
lean_dec_ref_known(v___x_3976_, 1);
lean_inc_ref(v_k_3973_);
v___x_3978_ = l_Lean_Compiler_LCNF_normCodeImp(v_pu_3587_, v_t_3588_, v_k_3973_, v_a_3590_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
if (lean_obj_tag(v___x_3978_) == 0)
{
lean_object* v_a_3979_; lean_object* v___x_3981_; uint8_t v_isShared_3982_; uint8_t v_isSharedCheck_4052_; 
v_a_3979_ = lean_ctor_get(v___x_3978_, 0);
v_isSharedCheck_4052_ = !lean_is_exclusive(v___x_3978_);
if (v_isSharedCheck_4052_ == 0)
{
v___x_3981_ = v___x_3978_;
v_isShared_3982_ = v_isSharedCheck_4052_;
goto v_resetjp_3980_;
}
else
{
lean_inc(v_a_3979_);
lean_dec(v___x_3978_);
v___x_3981_ = lean_box(0);
v_isShared_3982_ = v_isSharedCheck_4052_;
goto v_resetjp_3980_;
}
v_resetjp_3980_:
{
size_t v___x_3983_; size_t v___x_3984_; uint8_t v___x_3985_; 
v___x_3983_ = lean_ptr_addr(v_fvarId_3970_);
v___x_3984_ = lean_ptr_addr(v_fvarId_3975_);
v___x_3985_ = lean_usize_dec_eq(v___x_3983_, v___x_3984_);
if (v___x_3985_ == 0)
{
lean_object* v___x_3987_; uint8_t v_isShared_3988_; uint8_t v_isSharedCheck_3995_; 
lean_inc(v_i_3971_);
v_isSharedCheck_3995_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_3995_ == 0)
{
lean_object* v_unused_3996_; lean_object* v_unused_3997_; lean_object* v_unused_3998_; lean_object* v_unused_3999_; 
v_unused_3996_ = lean_ctor_get(v_code_3589_, 3);
lean_dec(v_unused_3996_);
v_unused_3997_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_3997_);
v_unused_3998_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_3998_);
v_unused_3999_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_3999_);
v___x_3987_ = v_code_3589_;
v_isShared_3988_ = v_isSharedCheck_3995_;
goto v_resetjp_3986_;
}
else
{
lean_dec(v_code_3589_);
v___x_3987_ = lean_box(0);
v_isShared_3988_ = v_isSharedCheck_3995_;
goto v_resetjp_3986_;
}
v_resetjp_3986_:
{
lean_object* v___x_3990_; 
if (v_isShared_3988_ == 0)
{
lean_ctor_set(v___x_3987_, 3, v_a_3979_);
lean_ctor_set(v___x_3987_, 2, v_fvarId_3977_);
lean_ctor_set(v___x_3987_, 0, v_fvarId_3975_);
v___x_3990_ = v___x_3987_;
goto v_reusejp_3989_;
}
else
{
lean_object* v_reuseFailAlloc_3994_; 
v_reuseFailAlloc_3994_ = lean_alloc_ctor(8, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3994_, 0, v_fvarId_3975_);
lean_ctor_set(v_reuseFailAlloc_3994_, 1, v_i_3971_);
lean_ctor_set(v_reuseFailAlloc_3994_, 2, v_fvarId_3977_);
lean_ctor_set(v_reuseFailAlloc_3994_, 3, v_a_3979_);
v___x_3990_ = v_reuseFailAlloc_3994_;
goto v_reusejp_3989_;
}
v_reusejp_3989_:
{
lean_object* v___x_3992_; 
if (v_isShared_3982_ == 0)
{
lean_ctor_set(v___x_3981_, 0, v___x_3990_);
v___x_3992_ = v___x_3981_;
goto v_reusejp_3991_;
}
else
{
lean_object* v_reuseFailAlloc_3993_; 
v_reuseFailAlloc_3993_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3993_, 0, v___x_3990_);
v___x_3992_ = v_reuseFailAlloc_3993_;
goto v_reusejp_3991_;
}
v_reusejp_3991_:
{
return v___x_3992_;
}
}
}
}
else
{
uint8_t v___x_4000_; 
v___x_4000_ = lean_nat_dec_eq(v_i_3971_, v_i_3971_);
if (v___x_4000_ == 0)
{
lean_object* v___x_4002_; uint8_t v_isShared_4003_; uint8_t v_isSharedCheck_4010_; 
lean_inc(v_i_3971_);
v_isSharedCheck_4010_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_4010_ == 0)
{
lean_object* v_unused_4011_; lean_object* v_unused_4012_; lean_object* v_unused_4013_; lean_object* v_unused_4014_; 
v_unused_4011_ = lean_ctor_get(v_code_3589_, 3);
lean_dec(v_unused_4011_);
v_unused_4012_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_4012_);
v_unused_4013_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_4013_);
v_unused_4014_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_4014_);
v___x_4002_ = v_code_3589_;
v_isShared_4003_ = v_isSharedCheck_4010_;
goto v_resetjp_4001_;
}
else
{
lean_dec(v_code_3589_);
v___x_4002_ = lean_box(0);
v_isShared_4003_ = v_isSharedCheck_4010_;
goto v_resetjp_4001_;
}
v_resetjp_4001_:
{
lean_object* v___x_4005_; 
if (v_isShared_4003_ == 0)
{
lean_ctor_set(v___x_4002_, 3, v_a_3979_);
lean_ctor_set(v___x_4002_, 2, v_fvarId_3977_);
lean_ctor_set(v___x_4002_, 0, v_fvarId_3975_);
v___x_4005_ = v___x_4002_;
goto v_reusejp_4004_;
}
else
{
lean_object* v_reuseFailAlloc_4009_; 
v_reuseFailAlloc_4009_ = lean_alloc_ctor(8, 4, 0);
lean_ctor_set(v_reuseFailAlloc_4009_, 0, v_fvarId_3975_);
lean_ctor_set(v_reuseFailAlloc_4009_, 1, v_i_3971_);
lean_ctor_set(v_reuseFailAlloc_4009_, 2, v_fvarId_3977_);
lean_ctor_set(v_reuseFailAlloc_4009_, 3, v_a_3979_);
v___x_4005_ = v_reuseFailAlloc_4009_;
goto v_reusejp_4004_;
}
v_reusejp_4004_:
{
lean_object* v___x_4007_; 
if (v_isShared_3982_ == 0)
{
lean_ctor_set(v___x_3981_, 0, v___x_4005_);
v___x_4007_ = v___x_3981_;
goto v_reusejp_4006_;
}
else
{
lean_object* v_reuseFailAlloc_4008_; 
v_reuseFailAlloc_4008_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4008_, 0, v___x_4005_);
v___x_4007_ = v_reuseFailAlloc_4008_;
goto v_reusejp_4006_;
}
v_reusejp_4006_:
{
return v___x_4007_;
}
}
}
}
else
{
size_t v___x_4015_; size_t v___x_4016_; uint8_t v___x_4017_; 
v___x_4015_ = lean_ptr_addr(v_y_3972_);
v___x_4016_ = lean_ptr_addr(v_fvarId_3977_);
v___x_4017_ = lean_usize_dec_eq(v___x_4015_, v___x_4016_);
if (v___x_4017_ == 0)
{
lean_object* v___x_4019_; uint8_t v_isShared_4020_; uint8_t v_isSharedCheck_4027_; 
lean_inc(v_i_3971_);
v_isSharedCheck_4027_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_4027_ == 0)
{
lean_object* v_unused_4028_; lean_object* v_unused_4029_; lean_object* v_unused_4030_; lean_object* v_unused_4031_; 
v_unused_4028_ = lean_ctor_get(v_code_3589_, 3);
lean_dec(v_unused_4028_);
v_unused_4029_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_4029_);
v_unused_4030_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_4030_);
v_unused_4031_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_4031_);
v___x_4019_ = v_code_3589_;
v_isShared_4020_ = v_isSharedCheck_4027_;
goto v_resetjp_4018_;
}
else
{
lean_dec(v_code_3589_);
v___x_4019_ = lean_box(0);
v_isShared_4020_ = v_isSharedCheck_4027_;
goto v_resetjp_4018_;
}
v_resetjp_4018_:
{
lean_object* v___x_4022_; 
if (v_isShared_4020_ == 0)
{
lean_ctor_set(v___x_4019_, 3, v_a_3979_);
lean_ctor_set(v___x_4019_, 2, v_fvarId_3977_);
lean_ctor_set(v___x_4019_, 0, v_fvarId_3975_);
v___x_4022_ = v___x_4019_;
goto v_reusejp_4021_;
}
else
{
lean_object* v_reuseFailAlloc_4026_; 
v_reuseFailAlloc_4026_ = lean_alloc_ctor(8, 4, 0);
lean_ctor_set(v_reuseFailAlloc_4026_, 0, v_fvarId_3975_);
lean_ctor_set(v_reuseFailAlloc_4026_, 1, v_i_3971_);
lean_ctor_set(v_reuseFailAlloc_4026_, 2, v_fvarId_3977_);
lean_ctor_set(v_reuseFailAlloc_4026_, 3, v_a_3979_);
v___x_4022_ = v_reuseFailAlloc_4026_;
goto v_reusejp_4021_;
}
v_reusejp_4021_:
{
lean_object* v___x_4024_; 
if (v_isShared_3982_ == 0)
{
lean_ctor_set(v___x_3981_, 0, v___x_4022_);
v___x_4024_ = v___x_3981_;
goto v_reusejp_4023_;
}
else
{
lean_object* v_reuseFailAlloc_4025_; 
v_reuseFailAlloc_4025_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4025_, 0, v___x_4022_);
v___x_4024_ = v_reuseFailAlloc_4025_;
goto v_reusejp_4023_;
}
v_reusejp_4023_:
{
return v___x_4024_;
}
}
}
}
else
{
size_t v___x_4032_; size_t v___x_4033_; uint8_t v___x_4034_; 
v___x_4032_ = lean_ptr_addr(v_k_3973_);
v___x_4033_ = lean_ptr_addr(v_a_3979_);
v___x_4034_ = lean_usize_dec_eq(v___x_4032_, v___x_4033_);
if (v___x_4034_ == 0)
{
lean_object* v___x_4036_; uint8_t v_isShared_4037_; uint8_t v_isSharedCheck_4044_; 
lean_inc(v_i_3971_);
v_isSharedCheck_4044_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_4044_ == 0)
{
lean_object* v_unused_4045_; lean_object* v_unused_4046_; lean_object* v_unused_4047_; lean_object* v_unused_4048_; 
v_unused_4045_ = lean_ctor_get(v_code_3589_, 3);
lean_dec(v_unused_4045_);
v_unused_4046_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_4046_);
v_unused_4047_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_4047_);
v_unused_4048_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_4048_);
v___x_4036_ = v_code_3589_;
v_isShared_4037_ = v_isSharedCheck_4044_;
goto v_resetjp_4035_;
}
else
{
lean_dec(v_code_3589_);
v___x_4036_ = lean_box(0);
v_isShared_4037_ = v_isSharedCheck_4044_;
goto v_resetjp_4035_;
}
v_resetjp_4035_:
{
lean_object* v___x_4039_; 
if (v_isShared_4037_ == 0)
{
lean_ctor_set(v___x_4036_, 3, v_a_3979_);
lean_ctor_set(v___x_4036_, 2, v_fvarId_3977_);
lean_ctor_set(v___x_4036_, 0, v_fvarId_3975_);
v___x_4039_ = v___x_4036_;
goto v_reusejp_4038_;
}
else
{
lean_object* v_reuseFailAlloc_4043_; 
v_reuseFailAlloc_4043_ = lean_alloc_ctor(8, 4, 0);
lean_ctor_set(v_reuseFailAlloc_4043_, 0, v_fvarId_3975_);
lean_ctor_set(v_reuseFailAlloc_4043_, 1, v_i_3971_);
lean_ctor_set(v_reuseFailAlloc_4043_, 2, v_fvarId_3977_);
lean_ctor_set(v_reuseFailAlloc_4043_, 3, v_a_3979_);
v___x_4039_ = v_reuseFailAlloc_4043_;
goto v_reusejp_4038_;
}
v_reusejp_4038_:
{
lean_object* v___x_4041_; 
if (v_isShared_3982_ == 0)
{
lean_ctor_set(v___x_3981_, 0, v___x_4039_);
v___x_4041_ = v___x_3981_;
goto v_reusejp_4040_;
}
else
{
lean_object* v_reuseFailAlloc_4042_; 
v_reuseFailAlloc_4042_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4042_, 0, v___x_4039_);
v___x_4041_ = v_reuseFailAlloc_4042_;
goto v_reusejp_4040_;
}
v_reusejp_4040_:
{
return v___x_4041_;
}
}
}
}
else
{
lean_object* v___x_4050_; 
lean_dec(v_a_3979_);
lean_dec(v_fvarId_3977_);
lean_dec(v_fvarId_3975_);
if (v_isShared_3982_ == 0)
{
lean_ctor_set(v___x_3981_, 0, v_code_3589_);
v___x_4050_ = v___x_3981_;
goto v_reusejp_4049_;
}
else
{
lean_object* v_reuseFailAlloc_4051_; 
v_reuseFailAlloc_4051_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4051_, 0, v_code_3589_);
v___x_4050_ = v_reuseFailAlloc_4051_;
goto v_reusejp_4049_;
}
v_reusejp_4049_:
{
return v___x_4050_;
}
}
}
}
}
}
}
else
{
lean_dec(v_fvarId_3977_);
lean_dec(v_fvarId_3975_);
lean_dec_ref_known(v_code_3589_, 4);
return v___x_3978_;
}
}
else
{
lean_object* v___x_4053_; 
lean_dec(v_fvarId_3975_);
lean_dec_ref_known(v_code_3589_, 4);
v___x_4053_ = l_Lean_Compiler_LCNF_mkReturnErased(v_pu_3587_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
return v___x_4053_;
}
}
else
{
lean_object* v___x_4054_; 
lean_dec_ref_known(v_code_3589_, 4);
v___x_4054_ = l_Lean_Compiler_LCNF_mkReturnErased(v_pu_3587_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
return v___x_4054_;
}
}
case 9:
{
lean_object* v_fvarId_4055_; lean_object* v_i_4056_; lean_object* v_offset_4057_; lean_object* v_y_4058_; lean_object* v_ty_4059_; lean_object* v_k_4060_; lean_object* v___x_4061_; 
v_fvarId_4055_ = lean_ctor_get(v_code_3589_, 0);
v_i_4056_ = lean_ctor_get(v_code_3589_, 1);
v_offset_4057_ = lean_ctor_get(v_code_3589_, 2);
v_y_4058_ = lean_ctor_get(v_code_3589_, 3);
v_ty_4059_ = lean_ctor_get(v_code_3589_, 4);
v_k_4060_ = lean_ctor_get(v_code_3589_, 5);
lean_inc(v_fvarId_4055_);
v___x_4061_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_a_3590_, v_fvarId_4055_, v_t_3588_);
if (lean_obj_tag(v___x_4061_) == 0)
{
lean_object* v_fvarId_4062_; lean_object* v___x_4063_; 
v_fvarId_4062_ = lean_ctor_get(v___x_4061_, 0);
lean_inc(v_fvarId_4062_);
lean_dec_ref_known(v___x_4061_, 1);
lean_inc(v_y_4058_);
v___x_4063_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_a_3590_, v_y_4058_, v_t_3588_);
if (lean_obj_tag(v___x_4063_) == 0)
{
lean_object* v_fvarId_4064_; lean_object* v___x_4065_; lean_object* v___x_4066_; 
v_fvarId_4064_ = lean_ctor_get(v___x_4063_, 0);
lean_inc(v_fvarId_4064_);
lean_dec_ref_known(v___x_4063_, 1);
lean_inc_ref(v_ty_4059_);
v___x_4065_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_3587_, v_a_3590_, v_t_3588_, v_ty_4059_);
lean_inc_ref(v_k_4060_);
v___x_4066_ = l_Lean_Compiler_LCNF_normCodeImp(v_pu_3587_, v_t_3588_, v_k_4060_, v_a_3590_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
if (lean_obj_tag(v___x_4066_) == 0)
{
lean_object* v_a_4067_; lean_object* v___x_4069_; uint8_t v_isShared_4070_; uint8_t v_isSharedCheck_4184_; 
v_a_4067_ = lean_ctor_get(v___x_4066_, 0);
v_isSharedCheck_4184_ = !lean_is_exclusive(v___x_4066_);
if (v_isSharedCheck_4184_ == 0)
{
v___x_4069_ = v___x_4066_;
v_isShared_4070_ = v_isSharedCheck_4184_;
goto v_resetjp_4068_;
}
else
{
lean_inc(v_a_4067_);
lean_dec(v___x_4066_);
v___x_4069_ = lean_box(0);
v_isShared_4070_ = v_isSharedCheck_4184_;
goto v_resetjp_4068_;
}
v_resetjp_4068_:
{
size_t v___x_4071_; size_t v___x_4072_; uint8_t v___x_4073_; 
v___x_4071_ = lean_ptr_addr(v_fvarId_4055_);
v___x_4072_ = lean_ptr_addr(v_fvarId_4062_);
v___x_4073_ = lean_usize_dec_eq(v___x_4071_, v___x_4072_);
if (v___x_4073_ == 0)
{
lean_object* v___x_4075_; uint8_t v_isShared_4076_; uint8_t v_isSharedCheck_4083_; 
lean_inc(v_offset_4057_);
lean_inc(v_i_4056_);
v_isSharedCheck_4083_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_4083_ == 0)
{
lean_object* v_unused_4084_; lean_object* v_unused_4085_; lean_object* v_unused_4086_; lean_object* v_unused_4087_; lean_object* v_unused_4088_; lean_object* v_unused_4089_; 
v_unused_4084_ = lean_ctor_get(v_code_3589_, 5);
lean_dec(v_unused_4084_);
v_unused_4085_ = lean_ctor_get(v_code_3589_, 4);
lean_dec(v_unused_4085_);
v_unused_4086_ = lean_ctor_get(v_code_3589_, 3);
lean_dec(v_unused_4086_);
v_unused_4087_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_4087_);
v_unused_4088_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_4088_);
v_unused_4089_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_4089_);
v___x_4075_ = v_code_3589_;
v_isShared_4076_ = v_isSharedCheck_4083_;
goto v_resetjp_4074_;
}
else
{
lean_dec(v_code_3589_);
v___x_4075_ = lean_box(0);
v_isShared_4076_ = v_isSharedCheck_4083_;
goto v_resetjp_4074_;
}
v_resetjp_4074_:
{
lean_object* v___x_4078_; 
if (v_isShared_4076_ == 0)
{
lean_ctor_set(v___x_4075_, 5, v_a_4067_);
lean_ctor_set(v___x_4075_, 4, v___x_4065_);
lean_ctor_set(v___x_4075_, 3, v_fvarId_4064_);
lean_ctor_set(v___x_4075_, 0, v_fvarId_4062_);
v___x_4078_ = v___x_4075_;
goto v_reusejp_4077_;
}
else
{
lean_object* v_reuseFailAlloc_4082_; 
v_reuseFailAlloc_4082_ = lean_alloc_ctor(9, 6, 0);
lean_ctor_set(v_reuseFailAlloc_4082_, 0, v_fvarId_4062_);
lean_ctor_set(v_reuseFailAlloc_4082_, 1, v_i_4056_);
lean_ctor_set(v_reuseFailAlloc_4082_, 2, v_offset_4057_);
lean_ctor_set(v_reuseFailAlloc_4082_, 3, v_fvarId_4064_);
lean_ctor_set(v_reuseFailAlloc_4082_, 4, v___x_4065_);
lean_ctor_set(v_reuseFailAlloc_4082_, 5, v_a_4067_);
v___x_4078_ = v_reuseFailAlloc_4082_;
goto v_reusejp_4077_;
}
v_reusejp_4077_:
{
lean_object* v___x_4080_; 
if (v_isShared_4070_ == 0)
{
lean_ctor_set(v___x_4069_, 0, v___x_4078_);
v___x_4080_ = v___x_4069_;
goto v_reusejp_4079_;
}
else
{
lean_object* v_reuseFailAlloc_4081_; 
v_reuseFailAlloc_4081_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4081_, 0, v___x_4078_);
v___x_4080_ = v_reuseFailAlloc_4081_;
goto v_reusejp_4079_;
}
v_reusejp_4079_:
{
return v___x_4080_;
}
}
}
}
else
{
uint8_t v___x_4090_; 
v___x_4090_ = lean_nat_dec_eq(v_i_4056_, v_i_4056_);
if (v___x_4090_ == 0)
{
lean_object* v___x_4092_; uint8_t v_isShared_4093_; uint8_t v_isSharedCheck_4100_; 
lean_inc(v_offset_4057_);
lean_inc(v_i_4056_);
v_isSharedCheck_4100_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_4100_ == 0)
{
lean_object* v_unused_4101_; lean_object* v_unused_4102_; lean_object* v_unused_4103_; lean_object* v_unused_4104_; lean_object* v_unused_4105_; lean_object* v_unused_4106_; 
v_unused_4101_ = lean_ctor_get(v_code_3589_, 5);
lean_dec(v_unused_4101_);
v_unused_4102_ = lean_ctor_get(v_code_3589_, 4);
lean_dec(v_unused_4102_);
v_unused_4103_ = lean_ctor_get(v_code_3589_, 3);
lean_dec(v_unused_4103_);
v_unused_4104_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_4104_);
v_unused_4105_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_4105_);
v_unused_4106_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_4106_);
v___x_4092_ = v_code_3589_;
v_isShared_4093_ = v_isSharedCheck_4100_;
goto v_resetjp_4091_;
}
else
{
lean_dec(v_code_3589_);
v___x_4092_ = lean_box(0);
v_isShared_4093_ = v_isSharedCheck_4100_;
goto v_resetjp_4091_;
}
v_resetjp_4091_:
{
lean_object* v___x_4095_; 
if (v_isShared_4093_ == 0)
{
lean_ctor_set(v___x_4092_, 5, v_a_4067_);
lean_ctor_set(v___x_4092_, 4, v___x_4065_);
lean_ctor_set(v___x_4092_, 3, v_fvarId_4064_);
lean_ctor_set(v___x_4092_, 0, v_fvarId_4062_);
v___x_4095_ = v___x_4092_;
goto v_reusejp_4094_;
}
else
{
lean_object* v_reuseFailAlloc_4099_; 
v_reuseFailAlloc_4099_ = lean_alloc_ctor(9, 6, 0);
lean_ctor_set(v_reuseFailAlloc_4099_, 0, v_fvarId_4062_);
lean_ctor_set(v_reuseFailAlloc_4099_, 1, v_i_4056_);
lean_ctor_set(v_reuseFailAlloc_4099_, 2, v_offset_4057_);
lean_ctor_set(v_reuseFailAlloc_4099_, 3, v_fvarId_4064_);
lean_ctor_set(v_reuseFailAlloc_4099_, 4, v___x_4065_);
lean_ctor_set(v_reuseFailAlloc_4099_, 5, v_a_4067_);
v___x_4095_ = v_reuseFailAlloc_4099_;
goto v_reusejp_4094_;
}
v_reusejp_4094_:
{
lean_object* v___x_4097_; 
if (v_isShared_4070_ == 0)
{
lean_ctor_set(v___x_4069_, 0, v___x_4095_);
v___x_4097_ = v___x_4069_;
goto v_reusejp_4096_;
}
else
{
lean_object* v_reuseFailAlloc_4098_; 
v_reuseFailAlloc_4098_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4098_, 0, v___x_4095_);
v___x_4097_ = v_reuseFailAlloc_4098_;
goto v_reusejp_4096_;
}
v_reusejp_4096_:
{
return v___x_4097_;
}
}
}
}
else
{
uint8_t v___x_4107_; 
v___x_4107_ = lean_nat_dec_eq(v_offset_4057_, v_offset_4057_);
if (v___x_4107_ == 0)
{
lean_object* v___x_4109_; uint8_t v_isShared_4110_; uint8_t v_isSharedCheck_4117_; 
lean_inc(v_offset_4057_);
lean_inc(v_i_4056_);
v_isSharedCheck_4117_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_4117_ == 0)
{
lean_object* v_unused_4118_; lean_object* v_unused_4119_; lean_object* v_unused_4120_; lean_object* v_unused_4121_; lean_object* v_unused_4122_; lean_object* v_unused_4123_; 
v_unused_4118_ = lean_ctor_get(v_code_3589_, 5);
lean_dec(v_unused_4118_);
v_unused_4119_ = lean_ctor_get(v_code_3589_, 4);
lean_dec(v_unused_4119_);
v_unused_4120_ = lean_ctor_get(v_code_3589_, 3);
lean_dec(v_unused_4120_);
v_unused_4121_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_4121_);
v_unused_4122_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_4122_);
v_unused_4123_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_4123_);
v___x_4109_ = v_code_3589_;
v_isShared_4110_ = v_isSharedCheck_4117_;
goto v_resetjp_4108_;
}
else
{
lean_dec(v_code_3589_);
v___x_4109_ = lean_box(0);
v_isShared_4110_ = v_isSharedCheck_4117_;
goto v_resetjp_4108_;
}
v_resetjp_4108_:
{
lean_object* v___x_4112_; 
if (v_isShared_4110_ == 0)
{
lean_ctor_set(v___x_4109_, 5, v_a_4067_);
lean_ctor_set(v___x_4109_, 4, v___x_4065_);
lean_ctor_set(v___x_4109_, 3, v_fvarId_4064_);
lean_ctor_set(v___x_4109_, 0, v_fvarId_4062_);
v___x_4112_ = v___x_4109_;
goto v_reusejp_4111_;
}
else
{
lean_object* v_reuseFailAlloc_4116_; 
v_reuseFailAlloc_4116_ = lean_alloc_ctor(9, 6, 0);
lean_ctor_set(v_reuseFailAlloc_4116_, 0, v_fvarId_4062_);
lean_ctor_set(v_reuseFailAlloc_4116_, 1, v_i_4056_);
lean_ctor_set(v_reuseFailAlloc_4116_, 2, v_offset_4057_);
lean_ctor_set(v_reuseFailAlloc_4116_, 3, v_fvarId_4064_);
lean_ctor_set(v_reuseFailAlloc_4116_, 4, v___x_4065_);
lean_ctor_set(v_reuseFailAlloc_4116_, 5, v_a_4067_);
v___x_4112_ = v_reuseFailAlloc_4116_;
goto v_reusejp_4111_;
}
v_reusejp_4111_:
{
lean_object* v___x_4114_; 
if (v_isShared_4070_ == 0)
{
lean_ctor_set(v___x_4069_, 0, v___x_4112_);
v___x_4114_ = v___x_4069_;
goto v_reusejp_4113_;
}
else
{
lean_object* v_reuseFailAlloc_4115_; 
v_reuseFailAlloc_4115_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4115_, 0, v___x_4112_);
v___x_4114_ = v_reuseFailAlloc_4115_;
goto v_reusejp_4113_;
}
v_reusejp_4113_:
{
return v___x_4114_;
}
}
}
}
else
{
size_t v___x_4124_; size_t v___x_4125_; uint8_t v___x_4126_; 
v___x_4124_ = lean_ptr_addr(v_y_4058_);
v___x_4125_ = lean_ptr_addr(v_fvarId_4064_);
v___x_4126_ = lean_usize_dec_eq(v___x_4124_, v___x_4125_);
if (v___x_4126_ == 0)
{
lean_object* v___x_4128_; uint8_t v_isShared_4129_; uint8_t v_isSharedCheck_4136_; 
lean_inc(v_offset_4057_);
lean_inc(v_i_4056_);
v_isSharedCheck_4136_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_4136_ == 0)
{
lean_object* v_unused_4137_; lean_object* v_unused_4138_; lean_object* v_unused_4139_; lean_object* v_unused_4140_; lean_object* v_unused_4141_; lean_object* v_unused_4142_; 
v_unused_4137_ = lean_ctor_get(v_code_3589_, 5);
lean_dec(v_unused_4137_);
v_unused_4138_ = lean_ctor_get(v_code_3589_, 4);
lean_dec(v_unused_4138_);
v_unused_4139_ = lean_ctor_get(v_code_3589_, 3);
lean_dec(v_unused_4139_);
v_unused_4140_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_4140_);
v_unused_4141_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_4141_);
v_unused_4142_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_4142_);
v___x_4128_ = v_code_3589_;
v_isShared_4129_ = v_isSharedCheck_4136_;
goto v_resetjp_4127_;
}
else
{
lean_dec(v_code_3589_);
v___x_4128_ = lean_box(0);
v_isShared_4129_ = v_isSharedCheck_4136_;
goto v_resetjp_4127_;
}
v_resetjp_4127_:
{
lean_object* v___x_4131_; 
if (v_isShared_4129_ == 0)
{
lean_ctor_set(v___x_4128_, 5, v_a_4067_);
lean_ctor_set(v___x_4128_, 4, v___x_4065_);
lean_ctor_set(v___x_4128_, 3, v_fvarId_4064_);
lean_ctor_set(v___x_4128_, 0, v_fvarId_4062_);
v___x_4131_ = v___x_4128_;
goto v_reusejp_4130_;
}
else
{
lean_object* v_reuseFailAlloc_4135_; 
v_reuseFailAlloc_4135_ = lean_alloc_ctor(9, 6, 0);
lean_ctor_set(v_reuseFailAlloc_4135_, 0, v_fvarId_4062_);
lean_ctor_set(v_reuseFailAlloc_4135_, 1, v_i_4056_);
lean_ctor_set(v_reuseFailAlloc_4135_, 2, v_offset_4057_);
lean_ctor_set(v_reuseFailAlloc_4135_, 3, v_fvarId_4064_);
lean_ctor_set(v_reuseFailAlloc_4135_, 4, v___x_4065_);
lean_ctor_set(v_reuseFailAlloc_4135_, 5, v_a_4067_);
v___x_4131_ = v_reuseFailAlloc_4135_;
goto v_reusejp_4130_;
}
v_reusejp_4130_:
{
lean_object* v___x_4133_; 
if (v_isShared_4070_ == 0)
{
lean_ctor_set(v___x_4069_, 0, v___x_4131_);
v___x_4133_ = v___x_4069_;
goto v_reusejp_4132_;
}
else
{
lean_object* v_reuseFailAlloc_4134_; 
v_reuseFailAlloc_4134_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4134_, 0, v___x_4131_);
v___x_4133_ = v_reuseFailAlloc_4134_;
goto v_reusejp_4132_;
}
v_reusejp_4132_:
{
return v___x_4133_;
}
}
}
}
else
{
size_t v___x_4143_; size_t v___x_4144_; uint8_t v___x_4145_; 
v___x_4143_ = lean_ptr_addr(v_ty_4059_);
v___x_4144_ = lean_ptr_addr(v___x_4065_);
v___x_4145_ = lean_usize_dec_eq(v___x_4143_, v___x_4144_);
if (v___x_4145_ == 0)
{
lean_object* v___x_4147_; uint8_t v_isShared_4148_; uint8_t v_isSharedCheck_4155_; 
lean_inc(v_offset_4057_);
lean_inc(v_i_4056_);
v_isSharedCheck_4155_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_4155_ == 0)
{
lean_object* v_unused_4156_; lean_object* v_unused_4157_; lean_object* v_unused_4158_; lean_object* v_unused_4159_; lean_object* v_unused_4160_; lean_object* v_unused_4161_; 
v_unused_4156_ = lean_ctor_get(v_code_3589_, 5);
lean_dec(v_unused_4156_);
v_unused_4157_ = lean_ctor_get(v_code_3589_, 4);
lean_dec(v_unused_4157_);
v_unused_4158_ = lean_ctor_get(v_code_3589_, 3);
lean_dec(v_unused_4158_);
v_unused_4159_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_4159_);
v_unused_4160_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_4160_);
v_unused_4161_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_4161_);
v___x_4147_ = v_code_3589_;
v_isShared_4148_ = v_isSharedCheck_4155_;
goto v_resetjp_4146_;
}
else
{
lean_dec(v_code_3589_);
v___x_4147_ = lean_box(0);
v_isShared_4148_ = v_isSharedCheck_4155_;
goto v_resetjp_4146_;
}
v_resetjp_4146_:
{
lean_object* v___x_4150_; 
if (v_isShared_4148_ == 0)
{
lean_ctor_set(v___x_4147_, 5, v_a_4067_);
lean_ctor_set(v___x_4147_, 4, v___x_4065_);
lean_ctor_set(v___x_4147_, 3, v_fvarId_4064_);
lean_ctor_set(v___x_4147_, 0, v_fvarId_4062_);
v___x_4150_ = v___x_4147_;
goto v_reusejp_4149_;
}
else
{
lean_object* v_reuseFailAlloc_4154_; 
v_reuseFailAlloc_4154_ = lean_alloc_ctor(9, 6, 0);
lean_ctor_set(v_reuseFailAlloc_4154_, 0, v_fvarId_4062_);
lean_ctor_set(v_reuseFailAlloc_4154_, 1, v_i_4056_);
lean_ctor_set(v_reuseFailAlloc_4154_, 2, v_offset_4057_);
lean_ctor_set(v_reuseFailAlloc_4154_, 3, v_fvarId_4064_);
lean_ctor_set(v_reuseFailAlloc_4154_, 4, v___x_4065_);
lean_ctor_set(v_reuseFailAlloc_4154_, 5, v_a_4067_);
v___x_4150_ = v_reuseFailAlloc_4154_;
goto v_reusejp_4149_;
}
v_reusejp_4149_:
{
lean_object* v___x_4152_; 
if (v_isShared_4070_ == 0)
{
lean_ctor_set(v___x_4069_, 0, v___x_4150_);
v___x_4152_ = v___x_4069_;
goto v_reusejp_4151_;
}
else
{
lean_object* v_reuseFailAlloc_4153_; 
v_reuseFailAlloc_4153_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4153_, 0, v___x_4150_);
v___x_4152_ = v_reuseFailAlloc_4153_;
goto v_reusejp_4151_;
}
v_reusejp_4151_:
{
return v___x_4152_;
}
}
}
}
else
{
size_t v___x_4162_; size_t v___x_4163_; uint8_t v___x_4164_; 
v___x_4162_ = lean_ptr_addr(v_k_4060_);
v___x_4163_ = lean_ptr_addr(v_a_4067_);
v___x_4164_ = lean_usize_dec_eq(v___x_4162_, v___x_4163_);
if (v___x_4164_ == 0)
{
lean_object* v___x_4166_; uint8_t v_isShared_4167_; uint8_t v_isSharedCheck_4174_; 
lean_inc(v_offset_4057_);
lean_inc(v_i_4056_);
v_isSharedCheck_4174_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_4174_ == 0)
{
lean_object* v_unused_4175_; lean_object* v_unused_4176_; lean_object* v_unused_4177_; lean_object* v_unused_4178_; lean_object* v_unused_4179_; lean_object* v_unused_4180_; 
v_unused_4175_ = lean_ctor_get(v_code_3589_, 5);
lean_dec(v_unused_4175_);
v_unused_4176_ = lean_ctor_get(v_code_3589_, 4);
lean_dec(v_unused_4176_);
v_unused_4177_ = lean_ctor_get(v_code_3589_, 3);
lean_dec(v_unused_4177_);
v_unused_4178_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_4178_);
v_unused_4179_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_4179_);
v_unused_4180_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_4180_);
v___x_4166_ = v_code_3589_;
v_isShared_4167_ = v_isSharedCheck_4174_;
goto v_resetjp_4165_;
}
else
{
lean_dec(v_code_3589_);
v___x_4166_ = lean_box(0);
v_isShared_4167_ = v_isSharedCheck_4174_;
goto v_resetjp_4165_;
}
v_resetjp_4165_:
{
lean_object* v___x_4169_; 
if (v_isShared_4167_ == 0)
{
lean_ctor_set(v___x_4166_, 5, v_a_4067_);
lean_ctor_set(v___x_4166_, 4, v___x_4065_);
lean_ctor_set(v___x_4166_, 3, v_fvarId_4064_);
lean_ctor_set(v___x_4166_, 0, v_fvarId_4062_);
v___x_4169_ = v___x_4166_;
goto v_reusejp_4168_;
}
else
{
lean_object* v_reuseFailAlloc_4173_; 
v_reuseFailAlloc_4173_ = lean_alloc_ctor(9, 6, 0);
lean_ctor_set(v_reuseFailAlloc_4173_, 0, v_fvarId_4062_);
lean_ctor_set(v_reuseFailAlloc_4173_, 1, v_i_4056_);
lean_ctor_set(v_reuseFailAlloc_4173_, 2, v_offset_4057_);
lean_ctor_set(v_reuseFailAlloc_4173_, 3, v_fvarId_4064_);
lean_ctor_set(v_reuseFailAlloc_4173_, 4, v___x_4065_);
lean_ctor_set(v_reuseFailAlloc_4173_, 5, v_a_4067_);
v___x_4169_ = v_reuseFailAlloc_4173_;
goto v_reusejp_4168_;
}
v_reusejp_4168_:
{
lean_object* v___x_4171_; 
if (v_isShared_4070_ == 0)
{
lean_ctor_set(v___x_4069_, 0, v___x_4169_);
v___x_4171_ = v___x_4069_;
goto v_reusejp_4170_;
}
else
{
lean_object* v_reuseFailAlloc_4172_; 
v_reuseFailAlloc_4172_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4172_, 0, v___x_4169_);
v___x_4171_ = v_reuseFailAlloc_4172_;
goto v_reusejp_4170_;
}
v_reusejp_4170_:
{
return v___x_4171_;
}
}
}
}
else
{
lean_object* v___x_4182_; 
lean_dec(v_a_4067_);
lean_dec_ref(v___x_4065_);
lean_dec(v_fvarId_4064_);
lean_dec(v_fvarId_4062_);
if (v_isShared_4070_ == 0)
{
lean_ctor_set(v___x_4069_, 0, v_code_3589_);
v___x_4182_ = v___x_4069_;
goto v_reusejp_4181_;
}
else
{
lean_object* v_reuseFailAlloc_4183_; 
v_reuseFailAlloc_4183_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4183_, 0, v_code_3589_);
v___x_4182_ = v_reuseFailAlloc_4183_;
goto v_reusejp_4181_;
}
v_reusejp_4181_:
{
return v___x_4182_;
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
lean_dec_ref(v___x_4065_);
lean_dec(v_fvarId_4064_);
lean_dec(v_fvarId_4062_);
lean_dec_ref_known(v_code_3589_, 6);
return v___x_4066_;
}
}
else
{
lean_object* v___x_4185_; 
lean_dec(v_fvarId_4062_);
lean_dec_ref_known(v_code_3589_, 6);
v___x_4185_ = l_Lean_Compiler_LCNF_mkReturnErased(v_pu_3587_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
return v___x_4185_;
}
}
else
{
lean_object* v___x_4186_; 
lean_dec_ref_known(v_code_3589_, 6);
v___x_4186_ = l_Lean_Compiler_LCNF_mkReturnErased(v_pu_3587_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
return v___x_4186_;
}
}
case 10:
{
lean_object* v_fvarId_4187_; lean_object* v_cidx_4188_; lean_object* v_k_4189_; lean_object* v___x_4190_; 
v_fvarId_4187_ = lean_ctor_get(v_code_3589_, 0);
v_cidx_4188_ = lean_ctor_get(v_code_3589_, 1);
v_k_4189_ = lean_ctor_get(v_code_3589_, 2);
lean_inc(v_fvarId_4187_);
v___x_4190_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_a_3590_, v_fvarId_4187_, v_t_3588_);
if (lean_obj_tag(v___x_4190_) == 0)
{
lean_object* v_fvarId_4191_; lean_object* v___x_4192_; 
v_fvarId_4191_ = lean_ctor_get(v___x_4190_, 0);
lean_inc(v_fvarId_4191_);
lean_dec_ref_known(v___x_4190_, 1);
lean_inc_ref(v_k_4189_);
v___x_4192_ = l_Lean_Compiler_LCNF_normCodeImp(v_pu_3587_, v_t_3588_, v_k_4189_, v_a_3590_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
if (lean_obj_tag(v___x_4192_) == 0)
{
lean_object* v_a_4193_; lean_object* v___x_4195_; uint8_t v_isShared_4196_; uint8_t v_isSharedCheck_4246_; 
v_a_4193_ = lean_ctor_get(v___x_4192_, 0);
v_isSharedCheck_4246_ = !lean_is_exclusive(v___x_4192_);
if (v_isSharedCheck_4246_ == 0)
{
v___x_4195_ = v___x_4192_;
v_isShared_4196_ = v_isSharedCheck_4246_;
goto v_resetjp_4194_;
}
else
{
lean_inc(v_a_4193_);
lean_dec(v___x_4192_);
v___x_4195_ = lean_box(0);
v_isShared_4196_ = v_isSharedCheck_4246_;
goto v_resetjp_4194_;
}
v_resetjp_4194_:
{
size_t v___x_4197_; size_t v___x_4198_; uint8_t v___x_4199_; 
v___x_4197_ = lean_ptr_addr(v_fvarId_4187_);
v___x_4198_ = lean_ptr_addr(v_fvarId_4191_);
v___x_4199_ = lean_usize_dec_eq(v___x_4197_, v___x_4198_);
if (v___x_4199_ == 0)
{
lean_object* v___x_4201_; uint8_t v_isShared_4202_; uint8_t v_isSharedCheck_4209_; 
lean_inc(v_cidx_4188_);
v_isSharedCheck_4209_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_4209_ == 0)
{
lean_object* v_unused_4210_; lean_object* v_unused_4211_; lean_object* v_unused_4212_; 
v_unused_4210_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_4210_);
v_unused_4211_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_4211_);
v_unused_4212_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_4212_);
v___x_4201_ = v_code_3589_;
v_isShared_4202_ = v_isSharedCheck_4209_;
goto v_resetjp_4200_;
}
else
{
lean_dec(v_code_3589_);
v___x_4201_ = lean_box(0);
v_isShared_4202_ = v_isSharedCheck_4209_;
goto v_resetjp_4200_;
}
v_resetjp_4200_:
{
lean_object* v___x_4204_; 
if (v_isShared_4202_ == 0)
{
lean_ctor_set(v___x_4201_, 2, v_a_4193_);
lean_ctor_set(v___x_4201_, 0, v_fvarId_4191_);
v___x_4204_ = v___x_4201_;
goto v_reusejp_4203_;
}
else
{
lean_object* v_reuseFailAlloc_4208_; 
v_reuseFailAlloc_4208_ = lean_alloc_ctor(10, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4208_, 0, v_fvarId_4191_);
lean_ctor_set(v_reuseFailAlloc_4208_, 1, v_cidx_4188_);
lean_ctor_set(v_reuseFailAlloc_4208_, 2, v_a_4193_);
v___x_4204_ = v_reuseFailAlloc_4208_;
goto v_reusejp_4203_;
}
v_reusejp_4203_:
{
lean_object* v___x_4206_; 
if (v_isShared_4196_ == 0)
{
lean_ctor_set(v___x_4195_, 0, v___x_4204_);
v___x_4206_ = v___x_4195_;
goto v_reusejp_4205_;
}
else
{
lean_object* v_reuseFailAlloc_4207_; 
v_reuseFailAlloc_4207_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4207_, 0, v___x_4204_);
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
else
{
uint8_t v___x_4213_; 
v___x_4213_ = lean_nat_dec_eq(v_cidx_4188_, v_cidx_4188_);
if (v___x_4213_ == 0)
{
lean_object* v___x_4215_; uint8_t v_isShared_4216_; uint8_t v_isSharedCheck_4223_; 
lean_inc(v_cidx_4188_);
v_isSharedCheck_4223_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_4223_ == 0)
{
lean_object* v_unused_4224_; lean_object* v_unused_4225_; lean_object* v_unused_4226_; 
v_unused_4224_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_4224_);
v_unused_4225_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_4225_);
v_unused_4226_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_4226_);
v___x_4215_ = v_code_3589_;
v_isShared_4216_ = v_isSharedCheck_4223_;
goto v_resetjp_4214_;
}
else
{
lean_dec(v_code_3589_);
v___x_4215_ = lean_box(0);
v_isShared_4216_ = v_isSharedCheck_4223_;
goto v_resetjp_4214_;
}
v_resetjp_4214_:
{
lean_object* v___x_4218_; 
if (v_isShared_4216_ == 0)
{
lean_ctor_set(v___x_4215_, 2, v_a_4193_);
lean_ctor_set(v___x_4215_, 0, v_fvarId_4191_);
v___x_4218_ = v___x_4215_;
goto v_reusejp_4217_;
}
else
{
lean_object* v_reuseFailAlloc_4222_; 
v_reuseFailAlloc_4222_ = lean_alloc_ctor(10, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4222_, 0, v_fvarId_4191_);
lean_ctor_set(v_reuseFailAlloc_4222_, 1, v_cidx_4188_);
lean_ctor_set(v_reuseFailAlloc_4222_, 2, v_a_4193_);
v___x_4218_ = v_reuseFailAlloc_4222_;
goto v_reusejp_4217_;
}
v_reusejp_4217_:
{
lean_object* v___x_4220_; 
if (v_isShared_4196_ == 0)
{
lean_ctor_set(v___x_4195_, 0, v___x_4218_);
v___x_4220_ = v___x_4195_;
goto v_reusejp_4219_;
}
else
{
lean_object* v_reuseFailAlloc_4221_; 
v_reuseFailAlloc_4221_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4221_, 0, v___x_4218_);
v___x_4220_ = v_reuseFailAlloc_4221_;
goto v_reusejp_4219_;
}
v_reusejp_4219_:
{
return v___x_4220_;
}
}
}
}
else
{
size_t v___x_4227_; size_t v___x_4228_; uint8_t v___x_4229_; 
v___x_4227_ = lean_ptr_addr(v_k_4189_);
v___x_4228_ = lean_ptr_addr(v_a_4193_);
v___x_4229_ = lean_usize_dec_eq(v___x_4227_, v___x_4228_);
if (v___x_4229_ == 0)
{
lean_object* v___x_4231_; uint8_t v_isShared_4232_; uint8_t v_isSharedCheck_4239_; 
lean_inc(v_cidx_4188_);
v_isSharedCheck_4239_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_4239_ == 0)
{
lean_object* v_unused_4240_; lean_object* v_unused_4241_; lean_object* v_unused_4242_; 
v_unused_4240_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_4240_);
v_unused_4241_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_4241_);
v_unused_4242_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_4242_);
v___x_4231_ = v_code_3589_;
v_isShared_4232_ = v_isSharedCheck_4239_;
goto v_resetjp_4230_;
}
else
{
lean_dec(v_code_3589_);
v___x_4231_ = lean_box(0);
v_isShared_4232_ = v_isSharedCheck_4239_;
goto v_resetjp_4230_;
}
v_resetjp_4230_:
{
lean_object* v___x_4234_; 
if (v_isShared_4232_ == 0)
{
lean_ctor_set(v___x_4231_, 2, v_a_4193_);
lean_ctor_set(v___x_4231_, 0, v_fvarId_4191_);
v___x_4234_ = v___x_4231_;
goto v_reusejp_4233_;
}
else
{
lean_object* v_reuseFailAlloc_4238_; 
v_reuseFailAlloc_4238_ = lean_alloc_ctor(10, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4238_, 0, v_fvarId_4191_);
lean_ctor_set(v_reuseFailAlloc_4238_, 1, v_cidx_4188_);
lean_ctor_set(v_reuseFailAlloc_4238_, 2, v_a_4193_);
v___x_4234_ = v_reuseFailAlloc_4238_;
goto v_reusejp_4233_;
}
v_reusejp_4233_:
{
lean_object* v___x_4236_; 
if (v_isShared_4196_ == 0)
{
lean_ctor_set(v___x_4195_, 0, v___x_4234_);
v___x_4236_ = v___x_4195_;
goto v_reusejp_4235_;
}
else
{
lean_object* v_reuseFailAlloc_4237_; 
v_reuseFailAlloc_4237_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4237_, 0, v___x_4234_);
v___x_4236_ = v_reuseFailAlloc_4237_;
goto v_reusejp_4235_;
}
v_reusejp_4235_:
{
return v___x_4236_;
}
}
}
}
else
{
lean_object* v___x_4244_; 
lean_dec(v_a_4193_);
lean_dec(v_fvarId_4191_);
if (v_isShared_4196_ == 0)
{
lean_ctor_set(v___x_4195_, 0, v_code_3589_);
v___x_4244_ = v___x_4195_;
goto v_reusejp_4243_;
}
else
{
lean_object* v_reuseFailAlloc_4245_; 
v_reuseFailAlloc_4245_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4245_, 0, v_code_3589_);
v___x_4244_ = v_reuseFailAlloc_4245_;
goto v_reusejp_4243_;
}
v_reusejp_4243_:
{
return v___x_4244_;
}
}
}
}
}
}
else
{
lean_dec(v_fvarId_4191_);
lean_dec_ref_known(v_code_3589_, 3);
return v___x_4192_;
}
}
else
{
lean_object* v___x_4247_; 
lean_dec_ref_known(v_code_3589_, 3);
v___x_4247_ = l_Lean_Compiler_LCNF_mkReturnErased(v_pu_3587_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
return v___x_4247_;
}
}
case 11:
{
lean_object* v_fvarId_4248_; lean_object* v_n_4249_; uint8_t v_check_4250_; uint8_t v_persistent_4251_; lean_object* v_k_4252_; lean_object* v___x_4253_; 
v_fvarId_4248_ = lean_ctor_get(v_code_3589_, 0);
v_n_4249_ = lean_ctor_get(v_code_3589_, 1);
v_check_4250_ = lean_ctor_get_uint8(v_code_3589_, sizeof(void*)*3);
v_persistent_4251_ = lean_ctor_get_uint8(v_code_3589_, sizeof(void*)*3 + 1);
v_k_4252_ = lean_ctor_get(v_code_3589_, 2);
lean_inc(v_fvarId_4248_);
v___x_4253_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_a_3590_, v_fvarId_4248_, v_t_3588_);
if (lean_obj_tag(v___x_4253_) == 0)
{
lean_object* v_fvarId_4254_; lean_object* v___x_4255_; 
v_fvarId_4254_ = lean_ctor_get(v___x_4253_, 0);
lean_inc(v_fvarId_4254_);
lean_dec_ref_known(v___x_4253_, 1);
lean_inc_ref(v_k_4252_);
v___x_4255_ = l_Lean_Compiler_LCNF_normCodeImp(v_pu_3587_, v_t_3588_, v_k_4252_, v_a_3590_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
if (lean_obj_tag(v___x_4255_) == 0)
{
lean_object* v_a_4256_; lean_object* v___x_4258_; uint8_t v_isShared_4259_; uint8_t v_isSharedCheck_4309_; 
v_a_4256_ = lean_ctor_get(v___x_4255_, 0);
v_isSharedCheck_4309_ = !lean_is_exclusive(v___x_4255_);
if (v_isSharedCheck_4309_ == 0)
{
v___x_4258_ = v___x_4255_;
v_isShared_4259_ = v_isSharedCheck_4309_;
goto v_resetjp_4257_;
}
else
{
lean_inc(v_a_4256_);
lean_dec(v___x_4255_);
v___x_4258_ = lean_box(0);
v_isShared_4259_ = v_isSharedCheck_4309_;
goto v_resetjp_4257_;
}
v_resetjp_4257_:
{
size_t v___x_4260_; size_t v___x_4261_; uint8_t v___x_4262_; 
v___x_4260_ = lean_ptr_addr(v_fvarId_4248_);
v___x_4261_ = lean_ptr_addr(v_fvarId_4254_);
v___x_4262_ = lean_usize_dec_eq(v___x_4260_, v___x_4261_);
if (v___x_4262_ == 0)
{
lean_object* v___x_4264_; uint8_t v_isShared_4265_; uint8_t v_isSharedCheck_4272_; 
lean_inc(v_n_4249_);
v_isSharedCheck_4272_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_4272_ == 0)
{
lean_object* v_unused_4273_; lean_object* v_unused_4274_; lean_object* v_unused_4275_; 
v_unused_4273_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_4273_);
v_unused_4274_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_4274_);
v_unused_4275_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_4275_);
v___x_4264_ = v_code_3589_;
v_isShared_4265_ = v_isSharedCheck_4272_;
goto v_resetjp_4263_;
}
else
{
lean_dec(v_code_3589_);
v___x_4264_ = lean_box(0);
v_isShared_4265_ = v_isSharedCheck_4272_;
goto v_resetjp_4263_;
}
v_resetjp_4263_:
{
lean_object* v___x_4267_; 
if (v_isShared_4265_ == 0)
{
lean_ctor_set(v___x_4264_, 2, v_a_4256_);
lean_ctor_set(v___x_4264_, 0, v_fvarId_4254_);
v___x_4267_ = v___x_4264_;
goto v_reusejp_4266_;
}
else
{
lean_object* v_reuseFailAlloc_4271_; 
v_reuseFailAlloc_4271_ = lean_alloc_ctor(11, 3, 2);
lean_ctor_set(v_reuseFailAlloc_4271_, 0, v_fvarId_4254_);
lean_ctor_set(v_reuseFailAlloc_4271_, 1, v_n_4249_);
lean_ctor_set(v_reuseFailAlloc_4271_, 2, v_a_4256_);
lean_ctor_set_uint8(v_reuseFailAlloc_4271_, sizeof(void*)*3, v_check_4250_);
lean_ctor_set_uint8(v_reuseFailAlloc_4271_, sizeof(void*)*3 + 1, v_persistent_4251_);
v___x_4267_ = v_reuseFailAlloc_4271_;
goto v_reusejp_4266_;
}
v_reusejp_4266_:
{
lean_object* v___x_4269_; 
if (v_isShared_4259_ == 0)
{
lean_ctor_set(v___x_4258_, 0, v___x_4267_);
v___x_4269_ = v___x_4258_;
goto v_reusejp_4268_;
}
else
{
lean_object* v_reuseFailAlloc_4270_; 
v_reuseFailAlloc_4270_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4270_, 0, v___x_4267_);
v___x_4269_ = v_reuseFailAlloc_4270_;
goto v_reusejp_4268_;
}
v_reusejp_4268_:
{
return v___x_4269_;
}
}
}
}
else
{
uint8_t v___x_4276_; 
v___x_4276_ = lean_nat_dec_eq(v_n_4249_, v_n_4249_);
if (v___x_4276_ == 0)
{
lean_object* v___x_4278_; uint8_t v_isShared_4279_; uint8_t v_isSharedCheck_4286_; 
lean_inc(v_n_4249_);
v_isSharedCheck_4286_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_4286_ == 0)
{
lean_object* v_unused_4287_; lean_object* v_unused_4288_; lean_object* v_unused_4289_; 
v_unused_4287_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_4287_);
v_unused_4288_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_4288_);
v_unused_4289_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_4289_);
v___x_4278_ = v_code_3589_;
v_isShared_4279_ = v_isSharedCheck_4286_;
goto v_resetjp_4277_;
}
else
{
lean_dec(v_code_3589_);
v___x_4278_ = lean_box(0);
v_isShared_4279_ = v_isSharedCheck_4286_;
goto v_resetjp_4277_;
}
v_resetjp_4277_:
{
lean_object* v___x_4281_; 
if (v_isShared_4279_ == 0)
{
lean_ctor_set(v___x_4278_, 2, v_a_4256_);
lean_ctor_set(v___x_4278_, 0, v_fvarId_4254_);
v___x_4281_ = v___x_4278_;
goto v_reusejp_4280_;
}
else
{
lean_object* v_reuseFailAlloc_4285_; 
v_reuseFailAlloc_4285_ = lean_alloc_ctor(11, 3, 2);
lean_ctor_set(v_reuseFailAlloc_4285_, 0, v_fvarId_4254_);
lean_ctor_set(v_reuseFailAlloc_4285_, 1, v_n_4249_);
lean_ctor_set(v_reuseFailAlloc_4285_, 2, v_a_4256_);
lean_ctor_set_uint8(v_reuseFailAlloc_4285_, sizeof(void*)*3, v_check_4250_);
lean_ctor_set_uint8(v_reuseFailAlloc_4285_, sizeof(void*)*3 + 1, v_persistent_4251_);
v___x_4281_ = v_reuseFailAlloc_4285_;
goto v_reusejp_4280_;
}
v_reusejp_4280_:
{
lean_object* v___x_4283_; 
if (v_isShared_4259_ == 0)
{
lean_ctor_set(v___x_4258_, 0, v___x_4281_);
v___x_4283_ = v___x_4258_;
goto v_reusejp_4282_;
}
else
{
lean_object* v_reuseFailAlloc_4284_; 
v_reuseFailAlloc_4284_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4284_, 0, v___x_4281_);
v___x_4283_ = v_reuseFailAlloc_4284_;
goto v_reusejp_4282_;
}
v_reusejp_4282_:
{
return v___x_4283_;
}
}
}
}
else
{
size_t v___x_4290_; size_t v___x_4291_; uint8_t v___x_4292_; 
v___x_4290_ = lean_ptr_addr(v_k_4252_);
v___x_4291_ = lean_ptr_addr(v_a_4256_);
v___x_4292_ = lean_usize_dec_eq(v___x_4290_, v___x_4291_);
if (v___x_4292_ == 0)
{
lean_object* v___x_4294_; uint8_t v_isShared_4295_; uint8_t v_isSharedCheck_4302_; 
lean_inc(v_n_4249_);
v_isSharedCheck_4302_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_4302_ == 0)
{
lean_object* v_unused_4303_; lean_object* v_unused_4304_; lean_object* v_unused_4305_; 
v_unused_4303_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_4303_);
v_unused_4304_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_4304_);
v_unused_4305_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_4305_);
v___x_4294_ = v_code_3589_;
v_isShared_4295_ = v_isSharedCheck_4302_;
goto v_resetjp_4293_;
}
else
{
lean_dec(v_code_3589_);
v___x_4294_ = lean_box(0);
v_isShared_4295_ = v_isSharedCheck_4302_;
goto v_resetjp_4293_;
}
v_resetjp_4293_:
{
lean_object* v___x_4297_; 
if (v_isShared_4295_ == 0)
{
lean_ctor_set(v___x_4294_, 2, v_a_4256_);
lean_ctor_set(v___x_4294_, 0, v_fvarId_4254_);
v___x_4297_ = v___x_4294_;
goto v_reusejp_4296_;
}
else
{
lean_object* v_reuseFailAlloc_4301_; 
v_reuseFailAlloc_4301_ = lean_alloc_ctor(11, 3, 2);
lean_ctor_set(v_reuseFailAlloc_4301_, 0, v_fvarId_4254_);
lean_ctor_set(v_reuseFailAlloc_4301_, 1, v_n_4249_);
lean_ctor_set(v_reuseFailAlloc_4301_, 2, v_a_4256_);
lean_ctor_set_uint8(v_reuseFailAlloc_4301_, sizeof(void*)*3, v_check_4250_);
lean_ctor_set_uint8(v_reuseFailAlloc_4301_, sizeof(void*)*3 + 1, v_persistent_4251_);
v___x_4297_ = v_reuseFailAlloc_4301_;
goto v_reusejp_4296_;
}
v_reusejp_4296_:
{
lean_object* v___x_4299_; 
if (v_isShared_4259_ == 0)
{
lean_ctor_set(v___x_4258_, 0, v___x_4297_);
v___x_4299_ = v___x_4258_;
goto v_reusejp_4298_;
}
else
{
lean_object* v_reuseFailAlloc_4300_; 
v_reuseFailAlloc_4300_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4300_, 0, v___x_4297_);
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
else
{
lean_object* v___x_4307_; 
lean_dec(v_a_4256_);
lean_dec(v_fvarId_4254_);
if (v_isShared_4259_ == 0)
{
lean_ctor_set(v___x_4258_, 0, v_code_3589_);
v___x_4307_ = v___x_4258_;
goto v_reusejp_4306_;
}
else
{
lean_object* v_reuseFailAlloc_4308_; 
v_reuseFailAlloc_4308_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4308_, 0, v_code_3589_);
v___x_4307_ = v_reuseFailAlloc_4308_;
goto v_reusejp_4306_;
}
v_reusejp_4306_:
{
return v___x_4307_;
}
}
}
}
}
}
else
{
lean_dec(v_fvarId_4254_);
lean_dec_ref_known(v_code_3589_, 3);
return v___x_4255_;
}
}
else
{
lean_object* v___x_4310_; 
lean_dec_ref_known(v_code_3589_, 3);
v___x_4310_ = l_Lean_Compiler_LCNF_mkReturnErased(v_pu_3587_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
return v___x_4310_;
}
}
case 12:
{
lean_object* v_fvarId_4311_; lean_object* v_n_4312_; uint8_t v_check_4313_; uint8_t v_persistent_4314_; lean_object* v_objs_x3f_4315_; lean_object* v_k_4316_; lean_object* v___x_4317_; 
v_fvarId_4311_ = lean_ctor_get(v_code_3589_, 0);
v_n_4312_ = lean_ctor_get(v_code_3589_, 1);
v_check_4313_ = lean_ctor_get_uint8(v_code_3589_, sizeof(void*)*4);
v_persistent_4314_ = lean_ctor_get_uint8(v_code_3589_, sizeof(void*)*4 + 1);
v_objs_x3f_4315_ = lean_ctor_get(v_code_3589_, 2);
v_k_4316_ = lean_ctor_get(v_code_3589_, 3);
lean_inc(v_fvarId_4311_);
v___x_4317_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_a_3590_, v_fvarId_4311_, v_t_3588_);
if (lean_obj_tag(v___x_4317_) == 0)
{
lean_object* v_fvarId_4318_; lean_object* v___x_4319_; 
v_fvarId_4318_ = lean_ctor_get(v___x_4317_, 0);
lean_inc(v_fvarId_4318_);
lean_dec_ref_known(v___x_4317_, 1);
lean_inc_ref(v_k_4316_);
v___x_4319_ = l_Lean_Compiler_LCNF_normCodeImp(v_pu_3587_, v_t_3588_, v_k_4316_, v_a_3590_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
if (lean_obj_tag(v___x_4319_) == 0)
{
lean_object* v_a_4320_; lean_object* v___x_4322_; uint8_t v_isShared_4323_; uint8_t v_isSharedCheck_4393_; 
v_a_4320_ = lean_ctor_get(v___x_4319_, 0);
v_isSharedCheck_4393_ = !lean_is_exclusive(v___x_4319_);
if (v_isSharedCheck_4393_ == 0)
{
v___x_4322_ = v___x_4319_;
v_isShared_4323_ = v_isSharedCheck_4393_;
goto v_resetjp_4321_;
}
else
{
lean_inc(v_a_4320_);
lean_dec(v___x_4319_);
v___x_4322_ = lean_box(0);
v_isShared_4323_ = v_isSharedCheck_4393_;
goto v_resetjp_4321_;
}
v_resetjp_4321_:
{
size_t v___x_4324_; size_t v___x_4325_; uint8_t v___x_4326_; 
v___x_4324_ = lean_ptr_addr(v_fvarId_4311_);
v___x_4325_ = lean_ptr_addr(v_fvarId_4318_);
v___x_4326_ = lean_usize_dec_eq(v___x_4324_, v___x_4325_);
if (v___x_4326_ == 0)
{
lean_object* v___x_4328_; uint8_t v_isShared_4329_; uint8_t v_isSharedCheck_4336_; 
lean_inc(v_objs_x3f_4315_);
lean_inc(v_n_4312_);
v_isSharedCheck_4336_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_4336_ == 0)
{
lean_object* v_unused_4337_; lean_object* v_unused_4338_; lean_object* v_unused_4339_; lean_object* v_unused_4340_; 
v_unused_4337_ = lean_ctor_get(v_code_3589_, 3);
lean_dec(v_unused_4337_);
v_unused_4338_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_4338_);
v_unused_4339_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_4339_);
v_unused_4340_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_4340_);
v___x_4328_ = v_code_3589_;
v_isShared_4329_ = v_isSharedCheck_4336_;
goto v_resetjp_4327_;
}
else
{
lean_dec(v_code_3589_);
v___x_4328_ = lean_box(0);
v_isShared_4329_ = v_isSharedCheck_4336_;
goto v_resetjp_4327_;
}
v_resetjp_4327_:
{
lean_object* v___x_4331_; 
if (v_isShared_4329_ == 0)
{
lean_ctor_set(v___x_4328_, 3, v_a_4320_);
lean_ctor_set(v___x_4328_, 0, v_fvarId_4318_);
v___x_4331_ = v___x_4328_;
goto v_reusejp_4330_;
}
else
{
lean_object* v_reuseFailAlloc_4335_; 
v_reuseFailAlloc_4335_ = lean_alloc_ctor(12, 4, 2);
lean_ctor_set(v_reuseFailAlloc_4335_, 0, v_fvarId_4318_);
lean_ctor_set(v_reuseFailAlloc_4335_, 1, v_n_4312_);
lean_ctor_set(v_reuseFailAlloc_4335_, 2, v_objs_x3f_4315_);
lean_ctor_set(v_reuseFailAlloc_4335_, 3, v_a_4320_);
lean_ctor_set_uint8(v_reuseFailAlloc_4335_, sizeof(void*)*4, v_check_4313_);
lean_ctor_set_uint8(v_reuseFailAlloc_4335_, sizeof(void*)*4 + 1, v_persistent_4314_);
v___x_4331_ = v_reuseFailAlloc_4335_;
goto v_reusejp_4330_;
}
v_reusejp_4330_:
{
lean_object* v___x_4333_; 
if (v_isShared_4323_ == 0)
{
lean_ctor_set(v___x_4322_, 0, v___x_4331_);
v___x_4333_ = v___x_4322_;
goto v_reusejp_4332_;
}
else
{
lean_object* v_reuseFailAlloc_4334_; 
v_reuseFailAlloc_4334_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4334_, 0, v___x_4331_);
v___x_4333_ = v_reuseFailAlloc_4334_;
goto v_reusejp_4332_;
}
v_reusejp_4332_:
{
return v___x_4333_;
}
}
}
}
else
{
uint8_t v___x_4341_; 
v___x_4341_ = lean_nat_dec_eq(v_n_4312_, v_n_4312_);
if (v___x_4341_ == 0)
{
lean_object* v___x_4343_; uint8_t v_isShared_4344_; uint8_t v_isSharedCheck_4351_; 
lean_inc(v_objs_x3f_4315_);
lean_inc(v_n_4312_);
v_isSharedCheck_4351_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_4351_ == 0)
{
lean_object* v_unused_4352_; lean_object* v_unused_4353_; lean_object* v_unused_4354_; lean_object* v_unused_4355_; 
v_unused_4352_ = lean_ctor_get(v_code_3589_, 3);
lean_dec(v_unused_4352_);
v_unused_4353_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_4353_);
v_unused_4354_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_4354_);
v_unused_4355_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_4355_);
v___x_4343_ = v_code_3589_;
v_isShared_4344_ = v_isSharedCheck_4351_;
goto v_resetjp_4342_;
}
else
{
lean_dec(v_code_3589_);
v___x_4343_ = lean_box(0);
v_isShared_4344_ = v_isSharedCheck_4351_;
goto v_resetjp_4342_;
}
v_resetjp_4342_:
{
lean_object* v___x_4346_; 
if (v_isShared_4344_ == 0)
{
lean_ctor_set(v___x_4343_, 3, v_a_4320_);
lean_ctor_set(v___x_4343_, 0, v_fvarId_4318_);
v___x_4346_ = v___x_4343_;
goto v_reusejp_4345_;
}
else
{
lean_object* v_reuseFailAlloc_4350_; 
v_reuseFailAlloc_4350_ = lean_alloc_ctor(12, 4, 2);
lean_ctor_set(v_reuseFailAlloc_4350_, 0, v_fvarId_4318_);
lean_ctor_set(v_reuseFailAlloc_4350_, 1, v_n_4312_);
lean_ctor_set(v_reuseFailAlloc_4350_, 2, v_objs_x3f_4315_);
lean_ctor_set(v_reuseFailAlloc_4350_, 3, v_a_4320_);
lean_ctor_set_uint8(v_reuseFailAlloc_4350_, sizeof(void*)*4, v_check_4313_);
lean_ctor_set_uint8(v_reuseFailAlloc_4350_, sizeof(void*)*4 + 1, v_persistent_4314_);
v___x_4346_ = v_reuseFailAlloc_4350_;
goto v_reusejp_4345_;
}
v_reusejp_4345_:
{
lean_object* v___x_4348_; 
if (v_isShared_4323_ == 0)
{
lean_ctor_set(v___x_4322_, 0, v___x_4346_);
v___x_4348_ = v___x_4322_;
goto v_reusejp_4347_;
}
else
{
lean_object* v_reuseFailAlloc_4349_; 
v_reuseFailAlloc_4349_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4349_, 0, v___x_4346_);
v___x_4348_ = v_reuseFailAlloc_4349_;
goto v_reusejp_4347_;
}
v_reusejp_4347_:
{
return v___x_4348_;
}
}
}
}
else
{
size_t v___x_4356_; size_t v___x_4357_; uint8_t v___x_4358_; 
v___x_4356_ = lean_ptr_addr(v_objs_x3f_4315_);
v___x_4357_ = lean_ptr_addr(v_objs_x3f_4315_);
v___x_4358_ = lean_usize_dec_eq(v___x_4356_, v___x_4357_);
if (v___x_4358_ == 0)
{
lean_object* v___x_4360_; uint8_t v_isShared_4361_; uint8_t v_isSharedCheck_4368_; 
lean_inc(v_objs_x3f_4315_);
lean_inc(v_n_4312_);
v_isSharedCheck_4368_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_4368_ == 0)
{
lean_object* v_unused_4369_; lean_object* v_unused_4370_; lean_object* v_unused_4371_; lean_object* v_unused_4372_; 
v_unused_4369_ = lean_ctor_get(v_code_3589_, 3);
lean_dec(v_unused_4369_);
v_unused_4370_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_4370_);
v_unused_4371_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_4371_);
v_unused_4372_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_4372_);
v___x_4360_ = v_code_3589_;
v_isShared_4361_ = v_isSharedCheck_4368_;
goto v_resetjp_4359_;
}
else
{
lean_dec(v_code_3589_);
v___x_4360_ = lean_box(0);
v_isShared_4361_ = v_isSharedCheck_4368_;
goto v_resetjp_4359_;
}
v_resetjp_4359_:
{
lean_object* v___x_4363_; 
if (v_isShared_4361_ == 0)
{
lean_ctor_set(v___x_4360_, 3, v_a_4320_);
lean_ctor_set(v___x_4360_, 0, v_fvarId_4318_);
v___x_4363_ = v___x_4360_;
goto v_reusejp_4362_;
}
else
{
lean_object* v_reuseFailAlloc_4367_; 
v_reuseFailAlloc_4367_ = lean_alloc_ctor(12, 4, 2);
lean_ctor_set(v_reuseFailAlloc_4367_, 0, v_fvarId_4318_);
lean_ctor_set(v_reuseFailAlloc_4367_, 1, v_n_4312_);
lean_ctor_set(v_reuseFailAlloc_4367_, 2, v_objs_x3f_4315_);
lean_ctor_set(v_reuseFailAlloc_4367_, 3, v_a_4320_);
lean_ctor_set_uint8(v_reuseFailAlloc_4367_, sizeof(void*)*4, v_check_4313_);
lean_ctor_set_uint8(v_reuseFailAlloc_4367_, sizeof(void*)*4 + 1, v_persistent_4314_);
v___x_4363_ = v_reuseFailAlloc_4367_;
goto v_reusejp_4362_;
}
v_reusejp_4362_:
{
lean_object* v___x_4365_; 
if (v_isShared_4323_ == 0)
{
lean_ctor_set(v___x_4322_, 0, v___x_4363_);
v___x_4365_ = v___x_4322_;
goto v_reusejp_4364_;
}
else
{
lean_object* v_reuseFailAlloc_4366_; 
v_reuseFailAlloc_4366_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4366_, 0, v___x_4363_);
v___x_4365_ = v_reuseFailAlloc_4366_;
goto v_reusejp_4364_;
}
v_reusejp_4364_:
{
return v___x_4365_;
}
}
}
}
else
{
size_t v___x_4373_; size_t v___x_4374_; uint8_t v___x_4375_; 
v___x_4373_ = lean_ptr_addr(v_k_4316_);
v___x_4374_ = lean_ptr_addr(v_a_4320_);
v___x_4375_ = lean_usize_dec_eq(v___x_4373_, v___x_4374_);
if (v___x_4375_ == 0)
{
lean_object* v___x_4377_; uint8_t v_isShared_4378_; uint8_t v_isSharedCheck_4385_; 
lean_inc(v_objs_x3f_4315_);
lean_inc(v_n_4312_);
v_isSharedCheck_4385_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_4385_ == 0)
{
lean_object* v_unused_4386_; lean_object* v_unused_4387_; lean_object* v_unused_4388_; lean_object* v_unused_4389_; 
v_unused_4386_ = lean_ctor_get(v_code_3589_, 3);
lean_dec(v_unused_4386_);
v_unused_4387_ = lean_ctor_get(v_code_3589_, 2);
lean_dec(v_unused_4387_);
v_unused_4388_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_4388_);
v_unused_4389_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_4389_);
v___x_4377_ = v_code_3589_;
v_isShared_4378_ = v_isSharedCheck_4385_;
goto v_resetjp_4376_;
}
else
{
lean_dec(v_code_3589_);
v___x_4377_ = lean_box(0);
v_isShared_4378_ = v_isSharedCheck_4385_;
goto v_resetjp_4376_;
}
v_resetjp_4376_:
{
lean_object* v___x_4380_; 
if (v_isShared_4378_ == 0)
{
lean_ctor_set(v___x_4377_, 3, v_a_4320_);
lean_ctor_set(v___x_4377_, 0, v_fvarId_4318_);
v___x_4380_ = v___x_4377_;
goto v_reusejp_4379_;
}
else
{
lean_object* v_reuseFailAlloc_4384_; 
v_reuseFailAlloc_4384_ = lean_alloc_ctor(12, 4, 2);
lean_ctor_set(v_reuseFailAlloc_4384_, 0, v_fvarId_4318_);
lean_ctor_set(v_reuseFailAlloc_4384_, 1, v_n_4312_);
lean_ctor_set(v_reuseFailAlloc_4384_, 2, v_objs_x3f_4315_);
lean_ctor_set(v_reuseFailAlloc_4384_, 3, v_a_4320_);
lean_ctor_set_uint8(v_reuseFailAlloc_4384_, sizeof(void*)*4, v_check_4313_);
lean_ctor_set_uint8(v_reuseFailAlloc_4384_, sizeof(void*)*4 + 1, v_persistent_4314_);
v___x_4380_ = v_reuseFailAlloc_4384_;
goto v_reusejp_4379_;
}
v_reusejp_4379_:
{
lean_object* v___x_4382_; 
if (v_isShared_4323_ == 0)
{
lean_ctor_set(v___x_4322_, 0, v___x_4380_);
v___x_4382_ = v___x_4322_;
goto v_reusejp_4381_;
}
else
{
lean_object* v_reuseFailAlloc_4383_; 
v_reuseFailAlloc_4383_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4383_, 0, v___x_4380_);
v___x_4382_ = v_reuseFailAlloc_4383_;
goto v_reusejp_4381_;
}
v_reusejp_4381_:
{
return v___x_4382_;
}
}
}
}
else
{
lean_object* v___x_4391_; 
lean_dec(v_a_4320_);
lean_dec(v_fvarId_4318_);
if (v_isShared_4323_ == 0)
{
lean_ctor_set(v___x_4322_, 0, v_code_3589_);
v___x_4391_ = v___x_4322_;
goto v_reusejp_4390_;
}
else
{
lean_object* v_reuseFailAlloc_4392_; 
v_reuseFailAlloc_4392_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4392_, 0, v_code_3589_);
v___x_4391_ = v_reuseFailAlloc_4392_;
goto v_reusejp_4390_;
}
v_reusejp_4390_:
{
return v___x_4391_;
}
}
}
}
}
}
}
else
{
lean_dec(v_fvarId_4318_);
lean_dec_ref_known(v_code_3589_, 4);
return v___x_4319_;
}
}
else
{
lean_object* v___x_4394_; 
lean_dec_ref_known(v_code_3589_, 4);
v___x_4394_ = l_Lean_Compiler_LCNF_mkReturnErased(v_pu_3587_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
return v___x_4394_;
}
}
default: 
{
lean_object* v_fvarId_4395_; lean_object* v_k_4396_; lean_object* v___x_4397_; 
v_fvarId_4395_ = lean_ctor_get(v_code_3589_, 0);
v_k_4396_ = lean_ctor_get(v_code_3589_, 1);
lean_inc(v_fvarId_4395_);
v___x_4397_ = l_Lean_Compiler_LCNF_normFVarImp___redArg(v_a_3590_, v_fvarId_4395_, v_t_3588_);
if (lean_obj_tag(v___x_4397_) == 0)
{
lean_object* v_fvarId_4398_; lean_object* v___x_4399_; 
v_fvarId_4398_ = lean_ctor_get(v___x_4397_, 0);
lean_inc(v_fvarId_4398_);
lean_dec_ref_known(v___x_4397_, 1);
lean_inc_ref(v_k_4396_);
v___x_4399_ = l_Lean_Compiler_LCNF_normCodeImp(v_pu_3587_, v_t_3588_, v_k_4396_, v_a_3590_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
if (lean_obj_tag(v___x_4399_) == 0)
{
lean_object* v_a_4400_; lean_object* v___x_4402_; uint8_t v_isShared_4403_; uint8_t v_isSharedCheck_4437_; 
v_a_4400_ = lean_ctor_get(v___x_4399_, 0);
v_isSharedCheck_4437_ = !lean_is_exclusive(v___x_4399_);
if (v_isSharedCheck_4437_ == 0)
{
v___x_4402_ = v___x_4399_;
v_isShared_4403_ = v_isSharedCheck_4437_;
goto v_resetjp_4401_;
}
else
{
lean_inc(v_a_4400_);
lean_dec(v___x_4399_);
v___x_4402_ = lean_box(0);
v_isShared_4403_ = v_isSharedCheck_4437_;
goto v_resetjp_4401_;
}
v_resetjp_4401_:
{
size_t v___x_4404_; size_t v___x_4405_; uint8_t v___x_4406_; 
v___x_4404_ = lean_ptr_addr(v_fvarId_4395_);
v___x_4405_ = lean_ptr_addr(v_fvarId_4398_);
v___x_4406_ = lean_usize_dec_eq(v___x_4404_, v___x_4405_);
if (v___x_4406_ == 0)
{
lean_object* v___x_4408_; uint8_t v_isShared_4409_; uint8_t v_isSharedCheck_4416_; 
v_isSharedCheck_4416_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_4416_ == 0)
{
lean_object* v_unused_4417_; lean_object* v_unused_4418_; 
v_unused_4417_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_4417_);
v_unused_4418_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_4418_);
v___x_4408_ = v_code_3589_;
v_isShared_4409_ = v_isSharedCheck_4416_;
goto v_resetjp_4407_;
}
else
{
lean_dec(v_code_3589_);
v___x_4408_ = lean_box(0);
v_isShared_4409_ = v_isSharedCheck_4416_;
goto v_resetjp_4407_;
}
v_resetjp_4407_:
{
lean_object* v___x_4411_; 
if (v_isShared_4409_ == 0)
{
lean_ctor_set(v___x_4408_, 1, v_a_4400_);
lean_ctor_set(v___x_4408_, 0, v_fvarId_4398_);
v___x_4411_ = v___x_4408_;
goto v_reusejp_4410_;
}
else
{
lean_object* v_reuseFailAlloc_4415_; 
v_reuseFailAlloc_4415_ = lean_alloc_ctor(13, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4415_, 0, v_fvarId_4398_);
lean_ctor_set(v_reuseFailAlloc_4415_, 1, v_a_4400_);
v___x_4411_ = v_reuseFailAlloc_4415_;
goto v_reusejp_4410_;
}
v_reusejp_4410_:
{
lean_object* v___x_4413_; 
if (v_isShared_4403_ == 0)
{
lean_ctor_set(v___x_4402_, 0, v___x_4411_);
v___x_4413_ = v___x_4402_;
goto v_reusejp_4412_;
}
else
{
lean_object* v_reuseFailAlloc_4414_; 
v_reuseFailAlloc_4414_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4414_, 0, v___x_4411_);
v___x_4413_ = v_reuseFailAlloc_4414_;
goto v_reusejp_4412_;
}
v_reusejp_4412_:
{
return v___x_4413_;
}
}
}
}
else
{
size_t v___x_4419_; size_t v___x_4420_; uint8_t v___x_4421_; 
v___x_4419_ = lean_ptr_addr(v_k_4396_);
v___x_4420_ = lean_ptr_addr(v_a_4400_);
v___x_4421_ = lean_usize_dec_eq(v___x_4419_, v___x_4420_);
if (v___x_4421_ == 0)
{
lean_object* v___x_4423_; uint8_t v_isShared_4424_; uint8_t v_isSharedCheck_4431_; 
v_isSharedCheck_4431_ = !lean_is_exclusive(v_code_3589_);
if (v_isSharedCheck_4431_ == 0)
{
lean_object* v_unused_4432_; lean_object* v_unused_4433_; 
v_unused_4432_ = lean_ctor_get(v_code_3589_, 1);
lean_dec(v_unused_4432_);
v_unused_4433_ = lean_ctor_get(v_code_3589_, 0);
lean_dec(v_unused_4433_);
v___x_4423_ = v_code_3589_;
v_isShared_4424_ = v_isSharedCheck_4431_;
goto v_resetjp_4422_;
}
else
{
lean_dec(v_code_3589_);
v___x_4423_ = lean_box(0);
v_isShared_4424_ = v_isSharedCheck_4431_;
goto v_resetjp_4422_;
}
v_resetjp_4422_:
{
lean_object* v___x_4426_; 
if (v_isShared_4424_ == 0)
{
lean_ctor_set(v___x_4423_, 1, v_a_4400_);
lean_ctor_set(v___x_4423_, 0, v_fvarId_4398_);
v___x_4426_ = v___x_4423_;
goto v_reusejp_4425_;
}
else
{
lean_object* v_reuseFailAlloc_4430_; 
v_reuseFailAlloc_4430_ = lean_alloc_ctor(13, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4430_, 0, v_fvarId_4398_);
lean_ctor_set(v_reuseFailAlloc_4430_, 1, v_a_4400_);
v___x_4426_ = v_reuseFailAlloc_4430_;
goto v_reusejp_4425_;
}
v_reusejp_4425_:
{
lean_object* v___x_4428_; 
if (v_isShared_4403_ == 0)
{
lean_ctor_set(v___x_4402_, 0, v___x_4426_);
v___x_4428_ = v___x_4402_;
goto v_reusejp_4427_;
}
else
{
lean_object* v_reuseFailAlloc_4429_; 
v_reuseFailAlloc_4429_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4429_, 0, v___x_4426_);
v___x_4428_ = v_reuseFailAlloc_4429_;
goto v_reusejp_4427_;
}
v_reusejp_4427_:
{
return v___x_4428_;
}
}
}
}
else
{
lean_object* v___x_4435_; 
lean_dec(v_a_4400_);
lean_dec(v_fvarId_4398_);
if (v_isShared_4403_ == 0)
{
lean_ctor_set(v___x_4402_, 0, v_code_3589_);
v___x_4435_ = v___x_4402_;
goto v_reusejp_4434_;
}
else
{
lean_object* v_reuseFailAlloc_4436_; 
v_reuseFailAlloc_4436_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4436_, 0, v_code_3589_);
v___x_4435_ = v_reuseFailAlloc_4436_;
goto v_reusejp_4434_;
}
v_reusejp_4434_:
{
return v___x_4435_;
}
}
}
}
}
else
{
lean_dec(v_fvarId_4398_);
lean_dec_ref_known(v_code_3589_, 2);
return v___x_4399_;
}
}
else
{
lean_object* v___x_4438_; 
lean_dec_ref_known(v_code_3589_, 2);
v___x_4438_ = l_Lean_Compiler_LCNF_mkReturnErased(v_pu_3587_, v_a_3591_, v_a_3592_, v_a_3593_, v_a_3594_);
return v___x_4438_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFunDeclImp(uint8_t v_pu_4439_, uint8_t v_t_4440_, lean_object* v_decl_4441_, lean_object* v_a_4442_, lean_object* v_a_4443_, lean_object* v_a_4444_, lean_object* v_a_4445_, lean_object* v_a_4446_){
_start:
{
lean_object* v_params_4448_; lean_object* v_type_4449_; lean_object* v_value_4450_; lean_object* v___x_4451_; lean_object* v___x_4452_; 
v_params_4448_ = lean_ctor_get(v_decl_4441_, 2);
v_type_4449_ = lean_ctor_get(v_decl_4441_, 3);
v_value_4450_ = lean_ctor_get(v_decl_4441_, 4);
lean_inc_ref(v_type_4449_);
v___x_4451_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_4439_, v_a_4442_, v_t_4440_, v_type_4449_);
lean_inc_ref(v_params_4448_);
v___x_4452_ = l_Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0___redArg(v_pu_4439_, v_t_4440_, v_params_4448_, v_a_4442_, v_a_4443_, v_a_4444_, v_a_4445_, v_a_4446_);
if (lean_obj_tag(v___x_4452_) == 0)
{
lean_object* v_a_4453_; lean_object* v___x_4454_; 
v_a_4453_ = lean_ctor_get(v___x_4452_, 0);
lean_inc(v_a_4453_);
lean_dec_ref_known(v___x_4452_, 1);
lean_inc_ref(v_value_4450_);
v___x_4454_ = l_Lean_Compiler_LCNF_normCodeImp(v_pu_4439_, v_t_4440_, v_value_4450_, v_a_4442_, v_a_4443_, v_a_4444_, v_a_4445_, v_a_4446_);
if (lean_obj_tag(v___x_4454_) == 0)
{
lean_object* v_a_4455_; lean_object* v___x_4456_; 
v_a_4455_ = lean_ctor_get(v___x_4454_, 0);
lean_inc(v_a_4455_);
lean_dec_ref_known(v___x_4454_, 1);
v___x_4456_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v_pu_4439_, v_decl_4441_, v___x_4451_, v_a_4453_, v_a_4455_, v_a_4444_);
return v___x_4456_;
}
else
{
lean_object* v_a_4457_; lean_object* v___x_4459_; uint8_t v_isShared_4460_; uint8_t v_isSharedCheck_4464_; 
lean_dec(v_a_4453_);
lean_dec_ref(v___x_4451_);
lean_dec_ref(v_decl_4441_);
v_a_4457_ = lean_ctor_get(v___x_4454_, 0);
v_isSharedCheck_4464_ = !lean_is_exclusive(v___x_4454_);
if (v_isSharedCheck_4464_ == 0)
{
v___x_4459_ = v___x_4454_;
v_isShared_4460_ = v_isSharedCheck_4464_;
goto v_resetjp_4458_;
}
else
{
lean_inc(v_a_4457_);
lean_dec(v___x_4454_);
v___x_4459_ = lean_box(0);
v_isShared_4460_ = v_isSharedCheck_4464_;
goto v_resetjp_4458_;
}
v_resetjp_4458_:
{
lean_object* v___x_4462_; 
if (v_isShared_4460_ == 0)
{
v___x_4462_ = v___x_4459_;
goto v_reusejp_4461_;
}
else
{
lean_object* v_reuseFailAlloc_4463_; 
v_reuseFailAlloc_4463_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4463_, 0, v_a_4457_);
v___x_4462_ = v_reuseFailAlloc_4463_;
goto v_reusejp_4461_;
}
v_reusejp_4461_:
{
return v___x_4462_;
}
}
}
}
else
{
lean_object* v_a_4465_; lean_object* v___x_4467_; uint8_t v_isShared_4468_; uint8_t v_isSharedCheck_4472_; 
lean_dec_ref(v___x_4451_);
lean_dec_ref(v_decl_4441_);
v_a_4465_ = lean_ctor_get(v___x_4452_, 0);
v_isSharedCheck_4472_ = !lean_is_exclusive(v___x_4452_);
if (v_isSharedCheck_4472_ == 0)
{
v___x_4467_ = v___x_4452_;
v_isShared_4468_ = v_isSharedCheck_4472_;
goto v_resetjp_4466_;
}
else
{
lean_inc(v_a_4465_);
lean_dec(v___x_4452_);
v___x_4467_ = lean_box(0);
v_isShared_4468_ = v_isSharedCheck_4472_;
goto v_resetjp_4466_;
}
v_resetjp_4466_:
{
lean_object* v___x_4470_; 
if (v_isShared_4468_ == 0)
{
v___x_4470_ = v___x_4467_;
goto v_reusejp_4469_;
}
else
{
lean_object* v_reuseFailAlloc_4471_; 
v_reuseFailAlloc_4471_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4471_, 0, v_a_4465_);
v___x_4470_ = v_reuseFailAlloc_4471_;
goto v_reusejp_4469_;
}
v_reusejp_4469_:
{
return v___x_4470_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFunDeclImp___boxed(lean_object* v_pu_4473_, lean_object* v_t_4474_, lean_object* v_decl_4475_, lean_object* v_a_4476_, lean_object* v_a_4477_, lean_object* v_a_4478_, lean_object* v_a_4479_, lean_object* v_a_4480_, lean_object* v_a_4481_){
_start:
{
uint8_t v_pu_boxed_4482_; uint8_t v_t_boxed_4483_; lean_object* v_res_4484_; 
v_pu_boxed_4482_ = lean_unbox(v_pu_4473_);
v_t_boxed_4483_ = lean_unbox(v_t_4474_);
v_res_4484_ = l_Lean_Compiler_LCNF_normFunDeclImp(v_pu_boxed_4482_, v_t_boxed_4483_, v_decl_4475_, v_a_4476_, v_a_4477_, v_a_4478_, v_a_4479_, v_a_4480_);
lean_dec(v_a_4480_);
lean_dec_ref(v_a_4479_);
lean_dec(v_a_4478_);
lean_dec_ref(v_a_4477_);
lean_dec_ref(v_a_4476_);
return v_res_4484_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normCodeImp_spec__4___usize___boxed(lean_object* v_pu_4485_, lean_object* v_t_4486_, lean_object* v_i_4487_, lean_object* v_as_4488_, lean_object* v___y_4489_, lean_object* v___y_4490_, lean_object* v___y_4491_, lean_object* v___y_4492_, lean_object* v___y_4493_, lean_object* v___y_4494_){
_start:
{
uint8_t v_pu_boxed_4495_; uint8_t v_t_boxed_4496_; size_t v_i_boxed_4497_; lean_object* v_res_4498_; 
v_pu_boxed_4495_ = lean_unbox(v_pu_4485_);
v_t_boxed_4496_ = lean_unbox(v_t_4486_);
v_i_boxed_4497_ = lean_unbox_usize(v_i_4487_);
lean_dec(v_i_4487_);
v_res_4498_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normCodeImp_spec__4___usize(v_pu_boxed_4495_, v_t_boxed_4496_, v_i_boxed_4497_, v_as_4488_, v___y_4489_, v___y_4490_, v___y_4491_, v___y_4492_, v___y_4493_);
lean_dec(v___y_4493_);
lean_dec_ref(v___y_4492_);
lean_dec(v___y_4491_);
lean_dec_ref(v___y_4490_);
lean_dec_ref(v___y_4489_);
return v_res_4498_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normCodeImp_spec__4___boxed(lean_object* v_pu_4499_, lean_object* v_t_4500_, lean_object* v_i_4501_, lean_object* v_as_4502_, lean_object* v___y_4503_, lean_object* v___y_4504_, lean_object* v___y_4505_, lean_object* v___y_4506_, lean_object* v___y_4507_, lean_object* v___y_4508_){
_start:
{
uint8_t v_pu_boxed_4509_; uint8_t v_t_boxed_4510_; lean_object* v_res_4511_; 
v_pu_boxed_4509_ = lean_unbox(v_pu_4499_);
v_t_boxed_4510_ = lean_unbox(v_t_4500_);
v_res_4511_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normCodeImp_spec__4(v_pu_boxed_4509_, v_t_boxed_4510_, v_i_4501_, v_as_4502_, v___y_4503_, v___y_4504_, v___y_4505_, v___y_4506_, v___y_4507_);
lean_dec(v___y_4507_);
lean_dec_ref(v___y_4506_);
lean_dec(v___y_4505_);
lean_dec_ref(v___y_4504_);
lean_dec_ref(v___y_4503_);
return v_res_4511_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normCodeImp___boxed(lean_object* v_pu_4512_, lean_object* v_t_4513_, lean_object* v_code_4514_, lean_object* v_a_4515_, lean_object* v_a_4516_, lean_object* v_a_4517_, lean_object* v_a_4518_, lean_object* v_a_4519_, lean_object* v_a_4520_){
_start:
{
uint8_t v_pu_boxed_4521_; uint8_t v_t_boxed_4522_; lean_object* v_res_4523_; 
v_pu_boxed_4521_ = lean_unbox(v_pu_4512_);
v_t_boxed_4522_ = lean_unbox(v_t_4513_);
v_res_4523_ = l_Lean_Compiler_LCNF_normCodeImp(v_pu_boxed_4521_, v_t_boxed_4522_, v_code_4514_, v_a_4515_, v_a_4516_, v_a_4517_, v_a_4518_, v_a_4519_);
lean_dec(v_a_4519_);
lean_dec_ref(v_a_4518_);
lean_dec(v_a_4517_);
lean_dec_ref(v_a_4516_);
lean_dec_ref(v_a_4515_);
return v_res_4523_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_normCodeImp_spec__2(uint8_t v_pu_4524_, uint8_t v_t_4525_, uint8_t v_pu_4526_, uint8_t v_t_4527_, lean_object* v_decl_4528_, lean_object* v___y_4529_, lean_object* v___y_4530_, lean_object* v___y_4531_, lean_object* v___y_4532_, lean_object* v___y_4533_){
_start:
{
lean_object* v___x_4535_; 
v___x_4535_ = l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_normCodeImp_spec__2___redArg(v_pu_4526_, v_t_4527_, v_decl_4528_, v___y_4529_, v___y_4531_);
return v___x_4535_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_normCodeImp_spec__2___boxed(lean_object* v_pu_4536_, lean_object* v_t_4537_, lean_object* v_pu_4538_, lean_object* v_t_4539_, lean_object* v_decl_4540_, lean_object* v___y_4541_, lean_object* v___y_4542_, lean_object* v___y_4543_, lean_object* v___y_4544_, lean_object* v___y_4545_, lean_object* v___y_4546_){
_start:
{
uint8_t v_pu_boxed_4547_; uint8_t v_t_boxed_4548_; uint8_t v_pu_boxed_4549_; uint8_t v_t_boxed_4550_; lean_object* v_res_4551_; 
v_pu_boxed_4547_ = lean_unbox(v_pu_4536_);
v_t_boxed_4548_ = lean_unbox(v_t_4537_);
v_pu_boxed_4549_ = lean_unbox(v_pu_4538_);
v_t_boxed_4550_ = lean_unbox(v_t_4539_);
v_res_4551_ = l_Lean_Compiler_LCNF_normLetDecl___at___00Lean_Compiler_LCNF_normCodeImp_spec__2(v_pu_boxed_4547_, v_t_boxed_4548_, v_pu_boxed_4549_, v_t_boxed_4550_, v_decl_4540_, v___y_4541_, v___y_4542_, v___y_4543_, v___y_4544_, v___y_4545_);
lean_dec(v___y_4545_);
lean_dec_ref(v___y_4544_);
lean_dec(v___y_4543_);
lean_dec_ref(v___y_4542_);
lean_dec_ref(v___y_4541_);
return v_res_4551_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_normCodeImp_spec__3(uint8_t v_pu_4552_, uint8_t v_t_4553_, uint8_t v_pu_4554_, uint8_t v_t_4555_, lean_object* v_args_4556_, lean_object* v___y_4557_, lean_object* v___y_4558_, lean_object* v___y_4559_, lean_object* v___y_4560_, lean_object* v___y_4561_){
_start:
{
lean_object* v___x_4563_; 
v___x_4563_ = l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_normCodeImp_spec__3___redArg(v_pu_4554_, v_t_4555_, v_args_4556_, v___y_4557_);
return v___x_4563_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_normCodeImp_spec__3___boxed(lean_object* v_pu_4564_, lean_object* v_t_4565_, lean_object* v_pu_4566_, lean_object* v_t_4567_, lean_object* v_args_4568_, lean_object* v___y_4569_, lean_object* v___y_4570_, lean_object* v___y_4571_, lean_object* v___y_4572_, lean_object* v___y_4573_, lean_object* v___y_4574_){
_start:
{
uint8_t v_pu_boxed_4575_; uint8_t v_t_boxed_4576_; uint8_t v_pu_boxed_4577_; uint8_t v_t_boxed_4578_; lean_object* v_res_4579_; 
v_pu_boxed_4575_ = lean_unbox(v_pu_4564_);
v_t_boxed_4576_ = lean_unbox(v_t_4565_);
v_pu_boxed_4577_ = lean_unbox(v_pu_4566_);
v_t_boxed_4578_ = lean_unbox(v_t_4567_);
v_res_4579_ = l_Lean_Compiler_LCNF_normArgs___at___00Lean_Compiler_LCNF_normCodeImp_spec__3(v_pu_boxed_4575_, v_t_boxed_4576_, v_pu_boxed_4577_, v_t_boxed_4578_, v_args_4568_, v___y_4569_, v___y_4570_, v___y_4571_, v___y_4572_, v___y_4573_);
lean_dec(v___y_4573_);
lean_dec_ref(v___y_4572_);
lean_dec(v___y_4571_);
lean_dec_ref(v___y_4570_);
lean_dec_ref(v___y_4569_);
return v_res_4579_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0(uint8_t v_pu_4580_, uint8_t v_t_4581_, uint8_t v_pu_4582_, uint8_t v_t_4583_, lean_object* v_ps_4584_, lean_object* v___y_4585_, lean_object* v___y_4586_, lean_object* v___y_4587_, lean_object* v___y_4588_, lean_object* v___y_4589_){
_start:
{
lean_object* v___x_4591_; 
v___x_4591_ = l_Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0___redArg(v_pu_4582_, v_t_4583_, v_ps_4584_, v___y_4585_, v___y_4586_, v___y_4587_, v___y_4588_, v___y_4589_);
return v___x_4591_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0___boxed(lean_object* v_pu_4592_, lean_object* v_t_4593_, lean_object* v_pu_4594_, lean_object* v_t_4595_, lean_object* v_ps_4596_, lean_object* v___y_4597_, lean_object* v___y_4598_, lean_object* v___y_4599_, lean_object* v___y_4600_, lean_object* v___y_4601_, lean_object* v___y_4602_){
_start:
{
uint8_t v_pu_boxed_4603_; uint8_t v_t_boxed_4604_; uint8_t v_pu_boxed_4605_; uint8_t v_t_boxed_4606_; lean_object* v_res_4607_; 
v_pu_boxed_4603_ = lean_unbox(v_pu_4592_);
v_t_boxed_4604_ = lean_unbox(v_t_4593_);
v_pu_boxed_4605_ = lean_unbox(v_pu_4594_);
v_t_boxed_4606_ = lean_unbox(v_t_4595_);
v_res_4607_ = l_Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0(v_pu_boxed_4603_, v_t_boxed_4604_, v_pu_boxed_4605_, v_t_boxed_4606_, v_ps_4596_, v___y_4597_, v___y_4598_, v___y_4599_, v___y_4600_, v___y_4601_);
lean_dec(v___y_4601_);
lean_dec_ref(v___y_4600_);
lean_dec(v___y_4599_);
lean_dec_ref(v___y_4598_);
lean_dec_ref(v___y_4597_);
return v_res_4607_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0_spec__0(uint8_t v_pu_4608_, uint8_t v_t_4609_, lean_object* v_i_4610_, lean_object* v_as_4611_, lean_object* v___y_4612_, lean_object* v___y_4613_, lean_object* v___y_4614_, lean_object* v___y_4615_, lean_object* v___y_4616_){
_start:
{
lean_object* v___x_4618_; 
v___x_4618_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0_spec__0___redArg(v_pu_4608_, v_t_4609_, v_i_4610_, v_as_4611_, v___y_4612_, v___y_4614_);
return v___x_4618_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0_spec__0___boxed(lean_object* v_pu_4619_, lean_object* v_t_4620_, lean_object* v_i_4621_, lean_object* v_as_4622_, lean_object* v___y_4623_, lean_object* v___y_4624_, lean_object* v___y_4625_, lean_object* v___y_4626_, lean_object* v___y_4627_, lean_object* v___y_4628_){
_start:
{
uint8_t v_pu_boxed_4629_; uint8_t v_t_boxed_4630_; lean_object* v_res_4631_; 
v_pu_boxed_4629_ = lean_unbox(v_pu_4619_);
v_t_boxed_4630_ = lean_unbox(v_t_4620_);
v_res_4631_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_normParams___at___00Lean_Compiler_LCNF_normFunDeclImp_spec__0_spec__0(v_pu_boxed_4629_, v_t_boxed_4630_, v_i_4621_, v_as_4622_, v___y_4623_, v___y_4624_, v___y_4625_, v___y_4626_, v___y_4627_);
lean_dec(v___y_4627_);
lean_dec_ref(v___y_4626_);
lean_dec(v___y_4625_);
lean_dec_ref(v___y_4624_);
lean_dec_ref(v___y_4623_);
return v_res_4631_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFunDecl___redArg___lam__0(uint8_t v_pu_4632_, uint8_t v_t_4633_, lean_object* v_decl_4634_, lean_object* v_inst_4635_, lean_object* v_____do__lift_4636_){
_start:
{
lean_object* v___x_4637_; lean_object* v___x_4638_; lean_object* v___x_4639_; lean_object* v___x_4640_; 
v___x_4637_ = lean_box(v_pu_4632_);
v___x_4638_ = lean_box(v_t_4633_);
v___x_4639_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normFunDeclImp___boxed), 9, 4);
lean_closure_set(v___x_4639_, 0, v___x_4637_);
lean_closure_set(v___x_4639_, 1, v___x_4638_);
lean_closure_set(v___x_4639_, 2, v_decl_4634_);
lean_closure_set(v___x_4639_, 3, v_____do__lift_4636_);
v___x_4640_ = lean_apply_2(v_inst_4635_, lean_box(0), v___x_4639_);
return v___x_4640_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFunDecl___redArg___lam__0___boxed(lean_object* v_pu_4641_, lean_object* v_t_4642_, lean_object* v_decl_4643_, lean_object* v_inst_4644_, lean_object* v_____do__lift_4645_){
_start:
{
uint8_t v_pu_boxed_4646_; uint8_t v_t_boxed_4647_; lean_object* v_res_4648_; 
v_pu_boxed_4646_ = lean_unbox(v_pu_4641_);
v_t_boxed_4647_ = lean_unbox(v_t_4642_);
v_res_4648_ = l_Lean_Compiler_LCNF_normFunDecl___redArg___lam__0(v_pu_boxed_4646_, v_t_boxed_4647_, v_decl_4643_, v_inst_4644_, v_____do__lift_4645_);
return v_res_4648_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFunDecl___redArg(uint8_t v_pu_4649_, uint8_t v_t_4650_, lean_object* v_inst_4651_, lean_object* v_inst_4652_, lean_object* v_inst_4653_, lean_object* v_decl_4654_){
_start:
{
lean_object* v_toBind_4655_; lean_object* v___x_4656_; lean_object* v___x_4657_; lean_object* v___f_4658_; lean_object* v___x_4659_; 
v_toBind_4655_ = lean_ctor_get(v_inst_4652_, 1);
lean_inc(v_toBind_4655_);
lean_dec_ref(v_inst_4652_);
v___x_4656_ = lean_box(v_pu_4649_);
v___x_4657_ = lean_box(v_t_4650_);
v___f_4658_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normFunDecl___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_4658_, 0, v___x_4656_);
lean_closure_set(v___f_4658_, 1, v___x_4657_);
lean_closure_set(v___f_4658_, 2, v_decl_4654_);
lean_closure_set(v___f_4658_, 3, v_inst_4651_);
v___x_4659_ = lean_apply_4(v_toBind_4655_, lean_box(0), lean_box(0), v_inst_4653_, v___f_4658_);
return v___x_4659_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFunDecl___redArg___boxed(lean_object* v_pu_4660_, lean_object* v_t_4661_, lean_object* v_inst_4662_, lean_object* v_inst_4663_, lean_object* v_inst_4664_, lean_object* v_decl_4665_){
_start:
{
uint8_t v_pu_boxed_4666_; uint8_t v_t_boxed_4667_; lean_object* v_res_4668_; 
v_pu_boxed_4666_ = lean_unbox(v_pu_4660_);
v_t_boxed_4667_ = lean_unbox(v_t_4661_);
v_res_4668_ = l_Lean_Compiler_LCNF_normFunDecl___redArg(v_pu_boxed_4666_, v_t_boxed_4667_, v_inst_4662_, v_inst_4663_, v_inst_4664_, v_decl_4665_);
return v_res_4668_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFunDecl(lean_object* v_m_4669_, uint8_t v_pu_4670_, uint8_t v_t_4671_, lean_object* v_inst_4672_, lean_object* v_inst_4673_, lean_object* v_inst_4674_, lean_object* v_decl_4675_){
_start:
{
lean_object* v_toBind_4676_; lean_object* v___x_4677_; lean_object* v___x_4678_; lean_object* v___f_4679_; lean_object* v___x_4680_; 
v_toBind_4676_ = lean_ctor_get(v_inst_4673_, 1);
lean_inc(v_toBind_4676_);
lean_dec_ref(v_inst_4673_);
v___x_4677_ = lean_box(v_pu_4670_);
v___x_4678_ = lean_box(v_t_4671_);
v___f_4679_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normFunDecl___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_4679_, 0, v___x_4677_);
lean_closure_set(v___f_4679_, 1, v___x_4678_);
lean_closure_set(v___f_4679_, 2, v_decl_4675_);
lean_closure_set(v___f_4679_, 3, v_inst_4672_);
v___x_4680_ = lean_apply_4(v_toBind_4676_, lean_box(0), lean_box(0), v_inst_4674_, v___f_4679_);
return v___x_4680_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normFunDecl___boxed(lean_object* v_m_4681_, lean_object* v_pu_4682_, lean_object* v_t_4683_, lean_object* v_inst_4684_, lean_object* v_inst_4685_, lean_object* v_inst_4686_, lean_object* v_decl_4687_){
_start:
{
uint8_t v_pu_boxed_4688_; uint8_t v_t_boxed_4689_; lean_object* v_res_4690_; 
v_pu_boxed_4688_ = lean_unbox(v_pu_4682_);
v_t_boxed_4689_ = lean_unbox(v_t_4683_);
v_res_4690_ = l_Lean_Compiler_LCNF_normFunDecl(v_m_4681_, v_pu_boxed_4688_, v_t_boxed_4689_, v_inst_4684_, v_inst_4685_, v_inst_4686_, v_decl_4687_);
return v_res_4690_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normCode___redArg___lam__0(uint8_t v_pu_4691_, uint8_t v_t_4692_, lean_object* v_code_4693_, lean_object* v_inst_4694_, lean_object* v_____do__lift_4695_){
_start:
{
lean_object* v___x_4696_; lean_object* v___x_4697_; lean_object* v___x_4698_; lean_object* v___x_4699_; 
v___x_4696_ = lean_box(v_pu_4691_);
v___x_4697_ = lean_box(v_t_4692_);
v___x_4698_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normCodeImp___boxed), 9, 4);
lean_closure_set(v___x_4698_, 0, v___x_4696_);
lean_closure_set(v___x_4698_, 1, v___x_4697_);
lean_closure_set(v___x_4698_, 2, v_code_4693_);
lean_closure_set(v___x_4698_, 3, v_____do__lift_4695_);
v___x_4699_ = lean_apply_2(v_inst_4694_, lean_box(0), v___x_4698_);
return v___x_4699_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normCode___redArg___lam__0___boxed(lean_object* v_pu_4700_, lean_object* v_t_4701_, lean_object* v_code_4702_, lean_object* v_inst_4703_, lean_object* v_____do__lift_4704_){
_start:
{
uint8_t v_pu_boxed_4705_; uint8_t v_t_boxed_4706_; lean_object* v_res_4707_; 
v_pu_boxed_4705_ = lean_unbox(v_pu_4700_);
v_t_boxed_4706_ = lean_unbox(v_t_4701_);
v_res_4707_ = l_Lean_Compiler_LCNF_normCode___redArg___lam__0(v_pu_boxed_4705_, v_t_boxed_4706_, v_code_4702_, v_inst_4703_, v_____do__lift_4704_);
return v_res_4707_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normCode___redArg(uint8_t v_pu_4708_, uint8_t v_t_4709_, lean_object* v_inst_4710_, lean_object* v_inst_4711_, lean_object* v_inst_4712_, lean_object* v_code_4713_){
_start:
{
lean_object* v_toBind_4714_; lean_object* v___x_4715_; lean_object* v___x_4716_; lean_object* v___f_4717_; lean_object* v___x_4718_; 
v_toBind_4714_ = lean_ctor_get(v_inst_4711_, 1);
lean_inc(v_toBind_4714_);
lean_dec_ref(v_inst_4711_);
v___x_4715_ = lean_box(v_pu_4708_);
v___x_4716_ = lean_box(v_t_4709_);
v___f_4717_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normCode___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_4717_, 0, v___x_4715_);
lean_closure_set(v___f_4717_, 1, v___x_4716_);
lean_closure_set(v___f_4717_, 2, v_code_4713_);
lean_closure_set(v___f_4717_, 3, v_inst_4710_);
v___x_4718_ = lean_apply_4(v_toBind_4714_, lean_box(0), lean_box(0), v_inst_4712_, v___f_4717_);
return v___x_4718_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normCode___redArg___boxed(lean_object* v_pu_4719_, lean_object* v_t_4720_, lean_object* v_inst_4721_, lean_object* v_inst_4722_, lean_object* v_inst_4723_, lean_object* v_code_4724_){
_start:
{
uint8_t v_pu_boxed_4725_; uint8_t v_t_boxed_4726_; lean_object* v_res_4727_; 
v_pu_boxed_4725_ = lean_unbox(v_pu_4719_);
v_t_boxed_4726_ = lean_unbox(v_t_4720_);
v_res_4727_ = l_Lean_Compiler_LCNF_normCode___redArg(v_pu_boxed_4725_, v_t_boxed_4726_, v_inst_4721_, v_inst_4722_, v_inst_4723_, v_code_4724_);
return v_res_4727_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normCode(lean_object* v_m_4728_, uint8_t v_pu_4729_, uint8_t v_t_4730_, lean_object* v_inst_4731_, lean_object* v_inst_4732_, lean_object* v_inst_4733_, lean_object* v_code_4734_){
_start:
{
lean_object* v_toBind_4735_; lean_object* v___x_4736_; lean_object* v___x_4737_; lean_object* v___f_4738_; lean_object* v___x_4739_; 
v_toBind_4735_ = lean_ctor_get(v_inst_4732_, 1);
lean_inc(v_toBind_4735_);
lean_dec_ref(v_inst_4732_);
v___x_4736_ = lean_box(v_pu_4729_);
v___x_4737_ = lean_box(v_t_4730_);
v___f_4738_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_normCode___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_4738_, 0, v___x_4736_);
lean_closure_set(v___f_4738_, 1, v___x_4737_);
lean_closure_set(v___f_4738_, 2, v_code_4734_);
lean_closure_set(v___f_4738_, 3, v_inst_4731_);
v___x_4739_ = lean_apply_4(v_toBind_4735_, lean_box(0), lean_box(0), v_inst_4733_, v___f_4738_);
return v___x_4739_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normCode___boxed(lean_object* v_m_4740_, lean_object* v_pu_4741_, lean_object* v_t_4742_, lean_object* v_inst_4743_, lean_object* v_inst_4744_, lean_object* v_inst_4745_, lean_object* v_code_4746_){
_start:
{
uint8_t v_pu_boxed_4747_; uint8_t v_t_boxed_4748_; lean_object* v_res_4749_; 
v_pu_boxed_4747_ = lean_unbox(v_pu_4741_);
v_t_boxed_4748_ = lean_unbox(v_t_4742_);
v_res_4749_ = l_Lean_Compiler_LCNF_normCode(v_m_4740_, v_pu_boxed_4747_, v_t_boxed_4748_, v_inst_4743_, v_inst_4744_, v_inst_4745_, v_code_4746_);
return v_res_4749_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_replaceExprFVars___redArg(uint8_t v_pu_4750_, lean_object* v_e_4751_, lean_object* v_s_4752_, uint8_t v_translator_4753_){
_start:
{
lean_object* v___x_4755_; lean_object* v___x_4756_; 
v___x_4755_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_normExprImp_go(v_pu_4750_, v_s_4752_, v_translator_4753_, v_e_4751_);
v___x_4756_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4756_, 0, v___x_4755_);
return v___x_4756_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_replaceExprFVars___redArg___boxed(lean_object* v_pu_4757_, lean_object* v_e_4758_, lean_object* v_s_4759_, lean_object* v_translator_4760_, lean_object* v_a_4761_){
_start:
{
uint8_t v_pu_boxed_4762_; uint8_t v_translator_boxed_4763_; lean_object* v_res_4764_; 
v_pu_boxed_4762_ = lean_unbox(v_pu_4757_);
v_translator_boxed_4763_ = lean_unbox(v_translator_4760_);
v_res_4764_ = l_Lean_Compiler_LCNF_replaceExprFVars___redArg(v_pu_boxed_4762_, v_e_4758_, v_s_4759_, v_translator_boxed_4763_);
lean_dec_ref(v_s_4759_);
return v_res_4764_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_replaceExprFVars(uint8_t v_pu_4765_, lean_object* v_e_4766_, lean_object* v_s_4767_, uint8_t v_translator_4768_, lean_object* v_a_4769_, lean_object* v_a_4770_, lean_object* v_a_4771_, lean_object* v_a_4772_){
_start:
{
lean_object* v___x_4774_; 
v___x_4774_ = l_Lean_Compiler_LCNF_replaceExprFVars___redArg(v_pu_4765_, v_e_4766_, v_s_4767_, v_translator_4768_);
return v___x_4774_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_replaceExprFVars___boxed(lean_object* v_pu_4775_, lean_object* v_e_4776_, lean_object* v_s_4777_, lean_object* v_translator_4778_, lean_object* v_a_4779_, lean_object* v_a_4780_, lean_object* v_a_4781_, lean_object* v_a_4782_, lean_object* v_a_4783_){
_start:
{
uint8_t v_pu_boxed_4784_; uint8_t v_translator_boxed_4785_; lean_object* v_res_4786_; 
v_pu_boxed_4784_ = lean_unbox(v_pu_4775_);
v_translator_boxed_4785_ = lean_unbox(v_translator_4778_);
v_res_4786_ = l_Lean_Compiler_LCNF_replaceExprFVars(v_pu_boxed_4784_, v_e_4776_, v_s_4777_, v_translator_boxed_4785_, v_a_4779_, v_a_4780_, v_a_4781_, v_a_4782_);
lean_dec(v_a_4782_);
lean_dec_ref(v_a_4781_);
lean_dec(v_a_4780_);
lean_dec_ref(v_a_4779_);
lean_dec_ref(v_s_4777_);
return v_res_4786_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_replaceFVars(uint8_t v_pu_4787_, lean_object* v_code_4788_, lean_object* v_s_4789_, uint8_t v_translator_4790_, lean_object* v_a_4791_, lean_object* v_a_4792_, lean_object* v_a_4793_, lean_object* v_a_4794_){
_start:
{
lean_object* v___x_4796_; 
v___x_4796_ = l_Lean_Compiler_LCNF_normCodeImp(v_pu_4787_, v_translator_4790_, v_code_4788_, v_s_4789_, v_a_4791_, v_a_4792_, v_a_4793_, v_a_4794_);
return v___x_4796_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_replaceFVars___boxed(lean_object* v_pu_4797_, lean_object* v_code_4798_, lean_object* v_s_4799_, lean_object* v_translator_4800_, lean_object* v_a_4801_, lean_object* v_a_4802_, lean_object* v_a_4803_, lean_object* v_a_4804_, lean_object* v_a_4805_){
_start:
{
uint8_t v_pu_boxed_4806_; uint8_t v_translator_boxed_4807_; lean_object* v_res_4808_; 
v_pu_boxed_4806_ = lean_unbox(v_pu_4797_);
v_translator_boxed_4807_ = lean_unbox(v_translator_4800_);
v_res_4808_ = l_Lean_Compiler_LCNF_replaceFVars(v_pu_boxed_4806_, v_code_4798_, v_s_4799_, v_translator_boxed_4807_, v_a_4801_, v_a_4802_, v_a_4803_, v_a_4804_);
lean_dec(v_a_4804_);
lean_dec_ref(v_a_4803_);
lean_dec(v_a_4802_);
lean_dec_ref(v_a_4801_);
lean_dec_ref(v_s_4799_);
return v_res_4808_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFreshJpName___redArg(lean_object* v_a_4812_){
_start:
{
lean_object* v___x_4814_; lean_object* v___x_4815_; 
v___x_4814_ = ((lean_object*)(l_Lean_Compiler_LCNF_mkFreshJpName___redArg___closed__1));
v___x_4815_ = l_Lean_Compiler_LCNF_mkFreshBinderName___redArg(v___x_4814_, v_a_4812_);
return v___x_4815_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFreshJpName___redArg___boxed(lean_object* v_a_4816_, lean_object* v_a_4817_){
_start:
{
lean_object* v_res_4818_; 
v_res_4818_ = l_Lean_Compiler_LCNF_mkFreshJpName___redArg(v_a_4816_);
lean_dec(v_a_4816_);
return v_res_4818_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFreshJpName(lean_object* v_a_4819_, lean_object* v_a_4820_, lean_object* v_a_4821_, lean_object* v_a_4822_){
_start:
{
lean_object* v___x_4824_; 
v___x_4824_ = l_Lean_Compiler_LCNF_mkFreshJpName___redArg(v_a_4820_);
return v___x_4824_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFreshJpName___boxed(lean_object* v_a_4825_, lean_object* v_a_4826_, lean_object* v_a_4827_, lean_object* v_a_4828_, lean_object* v_a_4829_){
_start:
{
lean_object* v_res_4830_; 
v_res_4830_ = l_Lean_Compiler_LCNF_mkFreshJpName(v_a_4825_, v_a_4826_, v_a_4827_, v_a_4828_);
lean_dec(v_a_4828_);
lean_dec_ref(v_a_4827_);
lean_dec(v_a_4826_);
lean_dec_ref(v_a_4825_);
return v_res_4830_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkAuxParam(uint8_t v_pu_4831_, lean_object* v_type_4832_, uint8_t v_borrow_4833_, lean_object* v_a_4834_, lean_object* v_a_4835_, lean_object* v_a_4836_, lean_object* v_a_4837_){
_start:
{
lean_object* v___x_4839_; lean_object* v___x_4840_; lean_object* v_a_4841_; lean_object* v___x_4842_; 
v___x_4839_ = ((lean_object*)(l_Lean_Compiler_LCNF_mkParam___closed__1));
v___x_4840_ = l_Lean_Compiler_LCNF_mkFreshBinderName___redArg(v___x_4839_, v_a_4835_);
v_a_4841_ = lean_ctor_get(v___x_4840_, 0);
lean_inc(v_a_4841_);
lean_dec_ref(v___x_4840_);
v___x_4842_ = l_Lean_Compiler_LCNF_mkParam(v_pu_4831_, v_a_4841_, v_type_4832_, v_borrow_4833_, v_a_4834_, v_a_4835_, v_a_4836_, v_a_4837_);
return v___x_4842_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkAuxParam___boxed(lean_object* v_pu_4843_, lean_object* v_type_4844_, lean_object* v_borrow_4845_, lean_object* v_a_4846_, lean_object* v_a_4847_, lean_object* v_a_4848_, lean_object* v_a_4849_, lean_object* v_a_4850_){
_start:
{
uint8_t v_pu_boxed_4851_; uint8_t v_borrow_boxed_4852_; lean_object* v_res_4853_; 
v_pu_boxed_4851_ = lean_unbox(v_pu_4843_);
v_borrow_boxed_4852_ = lean_unbox(v_borrow_4845_);
v_res_4853_ = l_Lean_Compiler_LCNF_mkAuxParam(v_pu_boxed_4851_, v_type_4844_, v_borrow_boxed_4852_, v_a_4846_, v_a_4847_, v_a_4848_, v_a_4849_);
lean_dec(v_a_4849_);
lean_dec_ref(v_a_4848_);
lean_dec(v_a_4847_);
lean_dec_ref(v_a_4846_);
return v_res_4853_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getConfig___redArg(lean_object* v_a_4854_){
_start:
{
lean_object* v_config_4856_; lean_object* v___x_4857_; 
v_config_4856_ = lean_ctor_get(v_a_4854_, 0);
lean_inc_ref(v_config_4856_);
v___x_4857_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4857_, 0, v_config_4856_);
return v___x_4857_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getConfig___redArg___boxed(lean_object* v_a_4858_, lean_object* v_a_4859_){
_start:
{
lean_object* v_res_4860_; 
v_res_4860_ = l_Lean_Compiler_LCNF_getConfig___redArg(v_a_4858_);
lean_dec_ref(v_a_4858_);
return v_res_4860_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getConfig(lean_object* v_a_4861_, lean_object* v_a_4862_, lean_object* v_a_4863_, lean_object* v_a_4864_){
_start:
{
lean_object* v___x_4866_; 
v___x_4866_ = l_Lean_Compiler_LCNF_getConfig___redArg(v_a_4861_);
return v___x_4866_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getConfig___boxed(lean_object* v_a_4867_, lean_object* v_a_4868_, lean_object* v_a_4869_, lean_object* v_a_4870_, lean_object* v_a_4871_){
_start:
{
lean_object* v_res_4872_; 
v_res_4872_ = l_Lean_Compiler_LCNF_getConfig(v_a_4867_, v_a_4868_, v_a_4869_, v_a_4870_);
lean_dec(v_a_4870_);
lean_dec_ref(v_a_4869_);
lean_dec(v_a_4868_);
lean_dec_ref(v_a_4867_);
return v_res_4872_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CompilerM_run___redArg(lean_object* v_x_4873_, lean_object* v_s_4874_, uint8_t v_phase_4875_, lean_object* v_a_4876_, lean_object* v_a_4877_){
_start:
{
lean_object* v___x_4879_; lean_object* v___x_4880_; lean_object* v___x_4881_; lean_object* v___x_4882_; lean_object* v___x_4883_; 
v___x_4879_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v_a_4876_);
v___x_4880_ = l_Lean_Compiler_LCNF_toConfigOptions(v___x_4879_);
lean_dec_ref(v___x_4879_);
v___x_4881_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4881_, 0, v___x_4880_);
lean_ctor_set_uint8(v___x_4881_, sizeof(void*)*1, v_phase_4875_);
v___x_4882_ = lean_st_mk_ref(v_s_4874_);
lean_inc(v_a_4877_);
lean_inc_ref(v_a_4876_);
lean_inc(v___x_4882_);
v___x_4883_ = lean_apply_5(v_x_4873_, v___x_4881_, v___x_4882_, v_a_4876_, v_a_4877_, lean_box(0));
if (lean_obj_tag(v___x_4883_) == 0)
{
lean_object* v_a_4884_; lean_object* v___x_4886_; uint8_t v_isShared_4887_; uint8_t v_isSharedCheck_4892_; 
v_a_4884_ = lean_ctor_get(v___x_4883_, 0);
v_isSharedCheck_4892_ = !lean_is_exclusive(v___x_4883_);
if (v_isSharedCheck_4892_ == 0)
{
v___x_4886_ = v___x_4883_;
v_isShared_4887_ = v_isSharedCheck_4892_;
goto v_resetjp_4885_;
}
else
{
lean_inc(v_a_4884_);
lean_dec(v___x_4883_);
v___x_4886_ = lean_box(0);
v_isShared_4887_ = v_isSharedCheck_4892_;
goto v_resetjp_4885_;
}
v_resetjp_4885_:
{
lean_object* v___x_4888_; lean_object* v___x_4890_; 
v___x_4888_ = lean_st_ref_get(v___x_4882_);
lean_dec(v___x_4882_);
lean_dec(v___x_4888_);
if (v_isShared_4887_ == 0)
{
v___x_4890_ = v___x_4886_;
goto v_reusejp_4889_;
}
else
{
lean_object* v_reuseFailAlloc_4891_; 
v_reuseFailAlloc_4891_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4891_, 0, v_a_4884_);
v___x_4890_ = v_reuseFailAlloc_4891_;
goto v_reusejp_4889_;
}
v_reusejp_4889_:
{
return v___x_4890_;
}
}
}
else
{
lean_dec(v___x_4882_);
return v___x_4883_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CompilerM_run___redArg___boxed(lean_object* v_x_4893_, lean_object* v_s_4894_, lean_object* v_phase_4895_, lean_object* v_a_4896_, lean_object* v_a_4897_, lean_object* v_a_4898_){
_start:
{
uint8_t v_phase_boxed_4899_; lean_object* v_res_4900_; 
v_phase_boxed_4899_ = lean_unbox(v_phase_4895_);
v_res_4900_ = l_Lean_Compiler_LCNF_CompilerM_run___redArg(v_x_4893_, v_s_4894_, v_phase_boxed_4899_, v_a_4896_, v_a_4897_);
lean_dec(v_a_4897_);
lean_dec_ref(v_a_4896_);
return v_res_4900_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CompilerM_run(lean_object* v_00_u03b1_4901_, lean_object* v_x_4902_, lean_object* v_s_4903_, uint8_t v_phase_4904_, lean_object* v_a_4905_, lean_object* v_a_4906_){
_start:
{
lean_object* v___x_4908_; 
v___x_4908_ = l_Lean_Compiler_LCNF_CompilerM_run___redArg(v_x_4902_, v_s_4903_, v_phase_4904_, v_a_4905_, v_a_4906_);
return v___x_4908_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CompilerM_run___boxed(lean_object* v_00_u03b1_4909_, lean_object* v_x_4910_, lean_object* v_s_4911_, lean_object* v_phase_4912_, lean_object* v_a_4913_, lean_object* v_a_4914_, lean_object* v_a_4915_){
_start:
{
uint8_t v_phase_boxed_4916_; lean_object* v_res_4917_; 
v_phase_boxed_4916_ = lean_unbox(v_phase_4912_);
v_res_4917_ = l_Lean_Compiler_LCNF_CompilerM_run(v_00_u03b1_4909_, v_x_4910_, v_s_4911_, v_phase_boxed_4916_, v_a_4913_, v_a_4914_);
lean_dec(v_a_4914_);
lean_dec_ref(v_a_4913_);
return v_res_4917_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg___closed__0(void){
_start:
{
lean_object* v___x_4918_; 
v___x_4918_ = l_Lean_instInhabitedEnvExtension_default___redArg();
return v___x_4918_;
}
}
LEAN_EXPORT lean_struct_o_o_o_o_o_o_u8 l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg___unboxed(){
_start:
{
lean_object* v___x_4920_; lean_object* v___f_4921_; lean_object* v___f_4922_; lean_object* v___f_4923_; lean_object* v___f_4924_; lean_object* v___f_4925_; lean_object* v___f_4926_; uint8_t v___f_4927_; lean_struct_o_o_o_o_o_o_u8 v___s_4928_; 
v___x_4920_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg___closed__0, &l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg___closed__0_once, _init_l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg___closed__0);
v___f_4921_ = lean_ctor_get(v___x_4920_, 0);
v___f_4922_ = lean_ctor_get(v___x_4920_, 1);
v___f_4923_ = lean_ctor_get(v___x_4920_, 2);
v___f_4924_ = lean_ctor_get(v___x_4920_, 3);
v___f_4925_ = lean_ctor_get(v___x_4920_, 4);
v___f_4926_ = lean_ctor_get(v___x_4920_, 5);
v___f_4927_ = lean_ctor_get_uint8(v___x_4920_, sizeof(void*)*6);
lean_inc(v___f_4926_);
lean_inc(v___f_4925_);
lean_inc(v___f_4924_);
lean_inc(v___f_4923_);
lean_inc_ref(v___f_4922_);
lean_inc(v___f_4921_);
v___s_4928_.f0 = v___f_4921_;
v___s_4928_.f1 = v___f_4922_;
v___s_4928_.f2 = v___f_4923_;
v___s_4928_.f3 = v___f_4924_;
v___s_4928_.f4 = v___f_4925_;
v___s_4928_.f5 = v___f_4926_;
v___s_4928_.f6 = v___f_4927_;
return v___s_4928_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg(){
_start:
{
lean_struct_o_o_o_o_o_o_u8 v___r_4930_; lean_object* v___f_4931_; lean_object* v___f_4932_; lean_object* v___f_4933_; lean_object* v___f_4934_; lean_object* v___f_4935_; lean_object* v___f_4936_; uint8_t v___f_4937_; lean_object* v___y_4938_; 
v___r_4930_ = l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg___unboxed();
v___f_4931_ = v___r_4930_.f0;
v___f_4932_ = v___r_4930_.f1;
v___f_4933_ = v___r_4930_.f2;
v___f_4934_ = v___r_4930_.f3;
v___f_4935_ = v___r_4930_.f4;
v___f_4936_ = v___r_4930_.f5;
v___f_4937_ = v___r_4930_.f6;
v___y_4938_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v___y_4938_, 0, v___f_4931_);
lean_ctor_set(v___y_4938_, 1, v___f_4932_);
lean_ctor_set(v___y_4938_, 2, v___f_4933_);
lean_ctor_set(v___y_4938_, 3, v___f_4934_);
lean_ctor_set(v___y_4938_, 4, v___f_4935_);
lean_ctor_set(v___y_4938_, 5, v___f_4936_);
lean_ctor_set_uint8(v___y_4938_, sizeof(void*)*6, v___f_4937_);
return v___y_4938_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg___unboxed___boxed(lean_object* v___dummy_4939_){
_start:
{
lean_struct_o_o_o_o_o_o_u8 v_res_4940_; lean_object* v_r_4941_; 
v_res_4940_ = l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg___unboxed();
v_r_4941_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_r_4941_, 0, v_res_4940_.f0);
lean_ctor_set(v_r_4941_, 1, v_res_4940_.f1);
lean_ctor_set(v_r_4941_, 2, v_res_4940_.f2);
lean_ctor_set(v_r_4941_, 3, v_res_4940_.f3);
lean_ctor_set(v_r_4941_, 4, v_res_4940_.f4);
lean_ctor_set(v_r_4941_, 5, v_res_4940_.f5);
lean_ctor_set(v_r_4941_, 6, lean_box(v_res_4940_.f6));
return v_r_4941_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg___boxed(lean_object* v___dummy_4942_){
_start:
{
lean_object* v_res_4943_; 
v_res_4943_ = l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg();
return v_res_4943_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default(lean_object* v_00_u03b1_4944_, lean_object* v_00_u03b2_4945_, lean_object* v_inst_4946_, lean_object* v_inst_4947_){
_start:
{
lean_object* v___x_4948_; 
v___x_4948_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg___closed__0, &l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg___closed__0_once, _init_l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg___closed__0);
return v___x_4948_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___boxed(lean_object* v_00_u03b1_4949_, lean_object* v_00_u03b2_4950_, lean_object* v_inst_4951_, lean_object* v_inst_4952_){
_start:
{
lean_object* v_res_4953_; 
v_res_4953_ = l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default(v_00_u03b1_4949_, v_00_u03b2_4950_, v_inst_4951_, v_inst_4952_);
lean_dec_ref(v_inst_4952_);
lean_dec_ref(v_inst_4951_);
return v_res_4953_;
}
}
LEAN_EXPORT lean_struct_o_o_o_o_o_o_u8 l_Lean_Compiler_LCNF_instInhabitedCacheExtension___redArg___unboxed(){
_start:
{
lean_object* v___x_4955_; lean_object* v___f_4956_; lean_object* v___f_4957_; lean_object* v___f_4958_; lean_object* v___f_4959_; lean_object* v___f_4960_; lean_object* v___f_4961_; uint8_t v___f_4962_; lean_struct_o_o_o_o_o_o_u8 v___s_4963_; 
v___x_4955_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg___closed__0, &l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg___closed__0_once, _init_l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg___closed__0);
v___f_4956_ = lean_ctor_get(v___x_4955_, 0);
v___f_4957_ = lean_ctor_get(v___x_4955_, 1);
v___f_4958_ = lean_ctor_get(v___x_4955_, 2);
v___f_4959_ = lean_ctor_get(v___x_4955_, 3);
v___f_4960_ = lean_ctor_get(v___x_4955_, 4);
v___f_4961_ = lean_ctor_get(v___x_4955_, 5);
v___f_4962_ = lean_ctor_get_uint8(v___x_4955_, sizeof(void*)*6);
lean_inc(v___f_4961_);
lean_inc(v___f_4960_);
lean_inc(v___f_4959_);
lean_inc(v___f_4958_);
lean_inc_ref(v___f_4957_);
lean_inc(v___f_4956_);
v___s_4963_.f0 = v___f_4956_;
v___s_4963_.f1 = v___f_4957_;
v___s_4963_.f2 = v___f_4958_;
v___s_4963_.f3 = v___f_4959_;
v___s_4963_.f4 = v___f_4960_;
v___s_4963_.f5 = v___f_4961_;
v___s_4963_.f6 = v___f_4962_;
return v___s_4963_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedCacheExtension___redArg(){
_start:
{
lean_struct_o_o_o_o_o_o_u8 v___r_4965_; lean_object* v___f_4966_; lean_object* v___f_4967_; lean_object* v___f_4968_; lean_object* v___f_4969_; lean_object* v___f_4970_; lean_object* v___f_4971_; uint8_t v___f_4972_; lean_object* v___y_4973_; 
v___r_4965_ = l_Lean_Compiler_LCNF_instInhabitedCacheExtension___redArg___unboxed();
v___f_4966_ = v___r_4965_.f0;
v___f_4967_ = v___r_4965_.f1;
v___f_4968_ = v___r_4965_.f2;
v___f_4969_ = v___r_4965_.f3;
v___f_4970_ = v___r_4965_.f4;
v___f_4971_ = v___r_4965_.f5;
v___f_4972_ = v___r_4965_.f6;
v___y_4973_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v___y_4973_, 0, v___f_4966_);
lean_ctor_set(v___y_4973_, 1, v___f_4967_);
lean_ctor_set(v___y_4973_, 2, v___f_4968_);
lean_ctor_set(v___y_4973_, 3, v___f_4969_);
lean_ctor_set(v___y_4973_, 4, v___f_4970_);
lean_ctor_set(v___y_4973_, 5, v___f_4971_);
lean_ctor_set_uint8(v___y_4973_, sizeof(void*)*6, v___f_4972_);
return v___y_4973_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedCacheExtension___redArg___unboxed___boxed(lean_object* v___dummy_4974_){
_start:
{
lean_struct_o_o_o_o_o_o_u8 v_res_4975_; lean_object* v_r_4976_; 
v_res_4975_ = l_Lean_Compiler_LCNF_instInhabitedCacheExtension___redArg___unboxed();
v_r_4976_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_r_4976_, 0, v_res_4975_.f0);
lean_ctor_set(v_r_4976_, 1, v_res_4975_.f1);
lean_ctor_set(v_r_4976_, 2, v_res_4975_.f2);
lean_ctor_set(v_r_4976_, 3, v_res_4975_.f3);
lean_ctor_set(v_r_4976_, 4, v_res_4975_.f4);
lean_ctor_set(v_r_4976_, 5, v_res_4975_.f5);
lean_ctor_set(v_r_4976_, 6, lean_box(v_res_4975_.f6));
return v_r_4976_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedCacheExtension___redArg___boxed(lean_object* v___dummy_4977_){
_start:
{
lean_object* v_res_4978_; 
v_res_4978_ = l_Lean_Compiler_LCNF_instInhabitedCacheExtension___redArg();
return v_res_4978_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedCacheExtension(lean_object* v_a_4979_, lean_object* v_a_4980_, lean_object* v_a_4981_, lean_object* v_a_4982_){
_start:
{
lean_object* v___x_4983_; 
v___x_4983_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg___closed__0, &l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg___closed__0_once, _init_l_Lean_Compiler_LCNF_instInhabitedCacheExtension_default___redArg___closed__0);
return v___x_4983_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedCacheExtension___boxed(lean_object* v_a_4984_, lean_object* v_a_4985_, lean_object* v_a_4986_, lean_object* v_a_4987_){
_start:
{
lean_object* v_res_4988_; 
v_res_4988_ = l_Lean_Compiler_LCNF_instInhabitedCacheExtension(v_a_4984_, v_a_4985_, v_a_4986_, v_a_4987_);
lean_dec_ref(v_a_4987_);
lean_dec_ref(v_a_4986_);
return v_res_4988_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0___closed__3(void){
_start:
{
lean_object* v___x_4992_; lean_object* v___x_4993_; lean_object* v___x_4994_; lean_object* v___x_4995_; lean_object* v___x_4996_; lean_object* v___x_4997_; 
v___x_4992_ = ((lean_object*)(l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0___closed__2));
v___x_4993_ = lean_unsigned_to_nat(14u);
v___x_4994_ = lean_unsigned_to_nat(178u);
v___x_4995_ = ((lean_object*)(l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0___closed__1));
v___x_4996_ = ((lean_object*)(l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0___closed__0));
v___x_4997_ = l_mkPanicMessageWithDecl(v___x_4996_, v___x_4995_, v___x_4994_, v___x_4993_, v___x_4992_);
return v___x_4997_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0(lean_object* v_inst_4998_, lean_object* v_inst_4999_, lean_object* v_snd_5000_, lean_object* v_inst_5001_, lean_object* v_s_5002_, lean_object* v_e_5003_){
_start:
{
lean_object* v_fst_5004_; lean_object* v_snd_5005_; lean_object* v___x_5007_; uint8_t v_isShared_5008_; uint8_t v_isSharedCheck_5020_; 
v_fst_5004_ = lean_ctor_get(v_s_5002_, 0);
v_snd_5005_ = lean_ctor_get(v_s_5002_, 1);
v_isSharedCheck_5020_ = !lean_is_exclusive(v_s_5002_);
if (v_isSharedCheck_5020_ == 0)
{
v___x_5007_ = v_s_5002_;
v_isShared_5008_ = v_isSharedCheck_5020_;
goto v_resetjp_5006_;
}
else
{
lean_inc(v_snd_5005_);
lean_inc(v_fst_5004_);
lean_dec(v_s_5002_);
v___x_5007_ = lean_box(0);
v_isShared_5008_ = v_isSharedCheck_5020_;
goto v_resetjp_5006_;
}
v_resetjp_5006_:
{
lean_object* v___x_5009_; lean_object* v___y_5011_; lean_object* v___x_5016_; 
lean_inc_n(v_e_5003_, 2);
v___x_5009_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5009_, 0, v_e_5003_);
lean_ctor_set(v___x_5009_, 1, v_fst_5004_);
lean_inc_ref(v_inst_4999_);
lean_inc_ref(v_inst_4998_);
v___x_5016_ = l_Lean_PersistentHashMap_find_x3f___redArg(v_inst_4998_, v_inst_4999_, v_snd_5000_, v_e_5003_);
if (lean_obj_tag(v___x_5016_) == 0)
{
lean_object* v___x_5017_; lean_object* v___x_5018_; 
v___x_5017_ = lean_obj_once(&l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0___closed__3, &l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0___closed__3_once, _init_l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0___closed__3);
v___x_5018_ = l_panic___redArg(v_inst_5001_, v___x_5017_);
v___y_5011_ = v___x_5018_;
goto v___jp_5010_;
}
else
{
lean_object* v_val_5019_; 
v_val_5019_ = lean_ctor_get(v___x_5016_, 0);
lean_inc(v_val_5019_);
lean_dec_ref_known(v___x_5016_, 1);
v___y_5011_ = v_val_5019_;
goto v___jp_5010_;
}
v___jp_5010_:
{
lean_object* v___x_5012_; lean_object* v___x_5014_; 
v___x_5012_ = l_Lean_PersistentHashMap_insert___redArg(v_inst_4998_, v_inst_4999_, v_snd_5005_, v_e_5003_, v___y_5011_);
if (v_isShared_5008_ == 0)
{
lean_ctor_set(v___x_5007_, 1, v___x_5012_);
lean_ctor_set(v___x_5007_, 0, v___x_5009_);
v___x_5014_ = v___x_5007_;
goto v_reusejp_5013_;
}
else
{
lean_object* v_reuseFailAlloc_5015_; 
v_reuseFailAlloc_5015_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5015_, 0, v___x_5009_);
lean_ctor_set(v_reuseFailAlloc_5015_, 1, v___x_5012_);
v___x_5014_ = v_reuseFailAlloc_5015_;
goto v_reusejp_5013_;
}
v_reusejp_5013_:
{
return v___x_5014_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0___boxed(lean_object* v_inst_5021_, lean_object* v_inst_5022_, lean_object* v_snd_5023_, lean_object* v_inst_5024_, lean_object* v_s_5025_, lean_object* v_e_5026_){
_start:
{
lean_object* v_res_5027_; 
v_res_5027_ = l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0(v_inst_5021_, v_inst_5022_, v_snd_5023_, v_inst_5024_, v_s_5025_, v_e_5026_);
lean_dec(v_inst_5024_);
lean_dec(v_snd_5023_);
return v_res_5027_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__1(lean_object* v_inst_5028_, lean_object* v_inst_5029_, lean_object* v_inst_5030_, lean_object* v_oldState_5031_, lean_object* v_newState_5032_, lean_object* v_x_5033_, lean_object* v_s_5034_){
_start:
{
lean_object* v_fst_5035_; lean_object* v_snd_5036_; lean_object* v_fst_5037_; lean_object* v___f_5038_; lean_object* v_newEntries_5039_; lean_object* v___x_5040_; 
v_fst_5035_ = lean_ctor_get(v_newState_5032_, 0);
lean_inc(v_fst_5035_);
v_snd_5036_ = lean_ctor_get(v_newState_5032_, 1);
lean_inc(v_snd_5036_);
lean_dec_ref(v_newState_5032_);
v_fst_5037_ = lean_ctor_get(v_oldState_5031_, 0);
v___f_5038_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__0___boxed), 6, 4);
lean_closure_set(v___f_5038_, 0, v_inst_5028_);
lean_closure_set(v___f_5038_, 1, v_inst_5029_);
lean_closure_set(v___f_5038_, 2, v_snd_5036_);
lean_closure_set(v___f_5038_, 3, v_inst_5030_);
v_newEntries_5039_ = l_Lean_takeNewEntries___redArg(v_fst_5035_, v_fst_5037_);
v___x_5040_ = l_List_foldl___redArg(v___f_5038_, v_s_5034_, v_newEntries_5039_);
return v___x_5040_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__1___boxed(lean_object* v_inst_5041_, lean_object* v_inst_5042_, lean_object* v_inst_5043_, lean_object* v_oldState_5044_, lean_object* v_newState_5045_, lean_object* v_x_5046_, lean_object* v_s_5047_){
_start:
{
lean_object* v_res_5048_; 
v_res_5048_ = l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__1(v_inst_5041_, v_inst_5042_, v_inst_5043_, v_oldState_5044_, v_newState_5045_, v_x_5046_, v_s_5047_);
lean_dec(v_x_5046_);
lean_dec_ref(v_oldState_5044_);
return v_res_5048_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__0(void){
_start:
{
lean_object* v___x_5049_; lean_object* v___x_5050_; 
v___x_5049_ = lean_obj_once(&l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__0, &l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__0_once, _init_l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__0);
v___x_5050_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5050_, 0, v___x_5049_);
return v___x_5050_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__1(void){
_start:
{
lean_object* v___x_5051_; lean_object* v___x_5052_; lean_object* v___x_5053_; 
v___x_5051_ = lean_obj_once(&l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__0, &l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__0_once, _init_l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__0);
v___x_5052_ = lean_box(0);
v___x_5053_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5053_, 0, v___x_5052_);
lean_ctor_set(v___x_5053_, 1, v___x_5051_);
return v___x_5053_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__2(void){
_start:
{
lean_object* v___x_5054_; lean_object* v___x_5055_; 
v___x_5054_ = lean_obj_once(&l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__1, &l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__1);
v___x_5055_ = lean_alloc_closure((void*)(l_instMonadEIO___aux__5___boxed), 4, 3);
lean_closure_set(v___x_5055_, 0, lean_box(0));
lean_closure_set(v___x_5055_, 1, lean_box(0));
lean_closure_set(v___x_5055_, 2, v___x_5054_);
return v___x_5055_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg(lean_object* v_inst_5067_, lean_object* v_inst_5068_, lean_object* v_inst_5069_){
_start:
{
lean_object* v___f_5071_; lean_object* v___x_5072_; lean_object* v___x_5073_; lean_object* v___x_5074_; lean_object* v___x_5075_; uint8_t v___x_5076_; lean_object* v___x_5077_; 
v___f_5071_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_CacheExtension_register___redArg___lam__1___boxed), 7, 3);
lean_closure_set(v___f_5071_, 0, v_inst_5067_);
lean_closure_set(v___f_5071_, 1, v_inst_5068_);
lean_closure_set(v___f_5071_, 2, v_inst_5069_);
v___x_5072_ = lean_obj_once(&l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__2, &l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__2_once, _init_l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__2);
v___x_5073_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5073_, 0, v___f_5071_);
v___x_5074_ = lean_box(0);
v___x_5075_ = ((lean_object*)(l_Lean_Compiler_LCNF_CacheExtension_register___redArg___closed__8));
v___x_5076_ = 0;
v___x_5077_ = l_Lean_registerEnvExtension___redArg(v___x_5072_, v___x_5073_, v___x_5074_, v___x_5075_, v___x_5076_, v___x_5076_);
if (lean_obj_tag(v___x_5077_) == 0)
{
lean_object* v_a_5078_; lean_object* v___x_5080_; uint8_t v_isShared_5081_; uint8_t v_isSharedCheck_5085_; 
v_a_5078_ = lean_ctor_get(v___x_5077_, 0);
v_isSharedCheck_5085_ = !lean_is_exclusive(v___x_5077_);
if (v_isSharedCheck_5085_ == 0)
{
v___x_5080_ = v___x_5077_;
v_isShared_5081_ = v_isSharedCheck_5085_;
goto v_resetjp_5079_;
}
else
{
lean_inc(v_a_5078_);
lean_dec(v___x_5077_);
v___x_5080_ = lean_box(0);
v_isShared_5081_ = v_isSharedCheck_5085_;
goto v_resetjp_5079_;
}
v_resetjp_5079_:
{
lean_object* v___x_5083_; 
if (v_isShared_5081_ == 0)
{
v___x_5083_ = v___x_5080_;
goto v_reusejp_5082_;
}
else
{
lean_object* v_reuseFailAlloc_5084_; 
v_reuseFailAlloc_5084_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5084_, 0, v_a_5078_);
v___x_5083_ = v_reuseFailAlloc_5084_;
goto v_reusejp_5082_;
}
v_reusejp_5082_:
{
return v___x_5083_;
}
}
}
else
{
lean_object* v_a_5086_; lean_object* v___x_5088_; uint8_t v_isShared_5089_; uint8_t v_isSharedCheck_5093_; 
v_a_5086_ = lean_ctor_get(v___x_5077_, 0);
v_isSharedCheck_5093_ = !lean_is_exclusive(v___x_5077_);
if (v_isSharedCheck_5093_ == 0)
{
v___x_5088_ = v___x_5077_;
v_isShared_5089_ = v_isSharedCheck_5093_;
goto v_resetjp_5087_;
}
else
{
lean_inc(v_a_5086_);
lean_dec(v___x_5077_);
v___x_5088_ = lean_box(0);
v_isShared_5089_ = v_isSharedCheck_5093_;
goto v_resetjp_5087_;
}
v_resetjp_5087_:
{
lean_object* v___x_5091_; 
if (v_isShared_5089_ == 0)
{
v___x_5091_ = v___x_5088_;
goto v_reusejp_5090_;
}
else
{
lean_object* v_reuseFailAlloc_5092_; 
v_reuseFailAlloc_5092_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5092_, 0, v_a_5086_);
v___x_5091_ = v_reuseFailAlloc_5092_;
goto v_reusejp_5090_;
}
v_reusejp_5090_:
{
return v___x_5091_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___redArg___boxed(lean_object* v_inst_5094_, lean_object* v_inst_5095_, lean_object* v_inst_5096_, lean_object* v_a_5097_){
_start:
{
lean_object* v_res_5098_; 
v_res_5098_ = l_Lean_Compiler_LCNF_CacheExtension_register___redArg(v_inst_5094_, v_inst_5095_, v_inst_5096_);
return v_res_5098_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_register(lean_object* v_00_u03b1_5099_, lean_object* v_00_u03b2_5100_, lean_object* v_inst_5101_, lean_object* v_inst_5102_, lean_object* v_inst_5103_){
_start:
{
lean_object* v___x_5105_; 
v___x_5105_ = l_Lean_Compiler_LCNF_CacheExtension_register___redArg(v_inst_5101_, v_inst_5102_, v_inst_5103_);
return v___x_5105_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_register___boxed(lean_object* v_00_u03b1_5106_, lean_object* v_00_u03b2_5107_, lean_object* v_inst_5108_, lean_object* v_inst_5109_, lean_object* v_inst_5110_, lean_object* v_a_5111_){
_start:
{
lean_object* v_res_5112_; 
v_res_5112_ = l_Lean_Compiler_LCNF_CacheExtension_register(v_00_u03b1_5106_, v_00_u03b2_5107_, v_inst_5108_, v_inst_5109_, v_inst_5110_);
return v_res_5112_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_insert___redArg___lam__0(lean_object* v_a_5113_, lean_object* v_inst_5114_, lean_object* v_inst_5115_, lean_object* v_b_5116_, lean_object* v_x_5117_){
_start:
{
lean_object* v_fst_5118_; lean_object* v_snd_5119_; lean_object* v___x_5121_; uint8_t v_isShared_5122_; uint8_t v_isSharedCheck_5128_; 
v_fst_5118_ = lean_ctor_get(v_x_5117_, 0);
v_snd_5119_ = lean_ctor_get(v_x_5117_, 1);
v_isSharedCheck_5128_ = !lean_is_exclusive(v_x_5117_);
if (v_isSharedCheck_5128_ == 0)
{
v___x_5121_ = v_x_5117_;
v_isShared_5122_ = v_isSharedCheck_5128_;
goto v_resetjp_5120_;
}
else
{
lean_inc(v_snd_5119_);
lean_inc(v_fst_5118_);
lean_dec(v_x_5117_);
v___x_5121_ = lean_box(0);
v_isShared_5122_ = v_isSharedCheck_5128_;
goto v_resetjp_5120_;
}
v_resetjp_5120_:
{
lean_object* v___x_5123_; lean_object* v___x_5124_; lean_object* v___x_5126_; 
lean_inc(v_a_5113_);
v___x_5123_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5123_, 0, v_a_5113_);
lean_ctor_set(v___x_5123_, 1, v_fst_5118_);
v___x_5124_ = l_Lean_PersistentHashMap_insert___redArg(v_inst_5114_, v_inst_5115_, v_snd_5119_, v_a_5113_, v_b_5116_);
if (v_isShared_5122_ == 0)
{
lean_ctor_set(v___x_5121_, 1, v___x_5124_);
lean_ctor_set(v___x_5121_, 0, v___x_5123_);
v___x_5126_ = v___x_5121_;
goto v_reusejp_5125_;
}
else
{
lean_object* v_reuseFailAlloc_5127_; 
v_reuseFailAlloc_5127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5127_, 0, v___x_5123_);
lean_ctor_set(v_reuseFailAlloc_5127_, 1, v___x_5124_);
v___x_5126_ = v_reuseFailAlloc_5127_;
goto v_reusejp_5125_;
}
v_reusejp_5125_:
{
return v___x_5126_;
}
}
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CacheExtension_insert___redArg___closed__0(void){
_start:
{
lean_object* v___x_5129_; lean_object* v___x_5130_; 
v___x_5129_ = lean_obj_once(&l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__0, &l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__0_once, _init_l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___closed__0);
v___x_5130_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5130_, 0, v___x_5129_);
return v___x_5130_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CacheExtension_insert___redArg___closed__1(void){
_start:
{
lean_object* v___x_5131_; lean_object* v___x_5132_; 
v___x_5131_ = lean_obj_once(&l_Lean_Compiler_LCNF_CacheExtension_insert___redArg___closed__0, &l_Lean_Compiler_LCNF_CacheExtension_insert___redArg___closed__0_once, _init_l_Lean_Compiler_LCNF_CacheExtension_insert___redArg___closed__0);
v___x_5132_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5132_, 0, v___x_5131_);
lean_ctor_set(v___x_5132_, 1, v___x_5131_);
return v___x_5132_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_insert___redArg(lean_object* v_inst_5133_, lean_object* v_inst_5134_, lean_object* v_ext_5135_, lean_object* v_a_5136_, lean_object* v_b_5137_, lean_object* v_a_5138_){
_start:
{
lean_object* v___f_5140_; lean_object* v___x_5141_; lean_object* v_env_5142_; lean_object* v_nextMacroScope_5143_; lean_object* v_ngen_5144_; lean_object* v_auxDeclNGen_5145_; lean_object* v_traceState_5146_; lean_object* v_recordedDeps_5147_; lean_object* v_messages_5148_; lean_object* v_infoState_5149_; lean_object* v_snapshotTasks_5150_; lean_object* v___x_5152_; uint8_t v_isShared_5153_; uint8_t v_isSharedCheck_5170_; 
v___f_5140_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_CacheExtension_insert___redArg___lam__0), 5, 4);
lean_closure_set(v___f_5140_, 0, v_a_5136_);
lean_closure_set(v___f_5140_, 1, v_inst_5133_);
lean_closure_set(v___f_5140_, 2, v_inst_5134_);
lean_closure_set(v___f_5140_, 3, v_b_5137_);
v___x_5141_ = lean_st_ref_take(v_a_5138_);
v_env_5142_ = lean_ctor_get(v___x_5141_, 0);
v_nextMacroScope_5143_ = lean_ctor_get(v___x_5141_, 1);
v_ngen_5144_ = lean_ctor_get(v___x_5141_, 2);
v_auxDeclNGen_5145_ = lean_ctor_get(v___x_5141_, 3);
v_traceState_5146_ = lean_ctor_get(v___x_5141_, 4);
v_recordedDeps_5147_ = lean_ctor_get(v___x_5141_, 6);
v_messages_5148_ = lean_ctor_get(v___x_5141_, 7);
v_infoState_5149_ = lean_ctor_get(v___x_5141_, 8);
v_snapshotTasks_5150_ = lean_ctor_get(v___x_5141_, 9);
v_isSharedCheck_5170_ = !lean_is_exclusive(v___x_5141_);
if (v_isSharedCheck_5170_ == 0)
{
lean_object* v_unused_5171_; 
v_unused_5171_ = lean_ctor_get(v___x_5141_, 5);
lean_dec(v_unused_5171_);
v___x_5152_ = v___x_5141_;
v_isShared_5153_ = v_isSharedCheck_5170_;
goto v_resetjp_5151_;
}
else
{
lean_inc(v_snapshotTasks_5150_);
lean_inc(v_infoState_5149_);
lean_inc(v_messages_5148_);
lean_inc(v_recordedDeps_5147_);
lean_inc(v_traceState_5146_);
lean_inc(v_auxDeclNGen_5145_);
lean_inc(v_ngen_5144_);
lean_inc(v_nextMacroScope_5143_);
lean_inc(v_env_5142_);
lean_dec(v___x_5141_);
v___x_5152_ = lean_box(0);
v_isShared_5153_ = v_isSharedCheck_5170_;
goto v_resetjp_5151_;
}
v_resetjp_5151_:
{
lean_object* v_asyncMode_5154_; uint8_t v_logWrites_5155_; lean_object* v___x_5156_; lean_object* v___y_5158_; lean_object* v___x_5165_; uint8_t v___x_5166_; 
v_asyncMode_5154_ = lean_ctor_get(v_ext_5135_, 2);
lean_inc(v_asyncMode_5154_);
v_logWrites_5155_ = lean_ctor_get_uint8(v_ext_5135_, sizeof(void*)*6);
v___x_5156_ = lean_box(0);
v___x_5165_ = lean_box(0);
v___x_5166_ = 1;
if (v_logWrites_5155_ == 0)
{
lean_object* v___x_5167_; 
v___x_5167_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_ext_5135_, v_env_5142_, v___f_5140_, v_asyncMode_5154_, v___x_5165_, v___x_5166_);
lean_dec(v_asyncMode_5154_);
v___y_5158_ = v___x_5167_;
goto v___jp_5157_;
}
else
{
lean_object* v___x_5168_; lean_object* v___x_5169_; 
lean_inc_ref(v_ext_5135_);
v___x_5168_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_ext_5135_, v_env_5142_);
lean_dec_ref(v_env_5142_);
v___x_5169_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_ext_5135_, v___x_5168_, v___f_5140_, v_asyncMode_5154_, v___x_5165_, v___x_5166_);
lean_dec(v_asyncMode_5154_);
v___y_5158_ = v___x_5169_;
goto v___jp_5157_;
}
v___jp_5157_:
{
lean_object* v___x_5159_; lean_object* v___x_5161_; 
v___x_5159_ = lean_obj_once(&l_Lean_Compiler_LCNF_CacheExtension_insert___redArg___closed__1, &l_Lean_Compiler_LCNF_CacheExtension_insert___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_CacheExtension_insert___redArg___closed__1);
if (v_isShared_5153_ == 0)
{
lean_ctor_set(v___x_5152_, 5, v___x_5159_);
lean_ctor_set(v___x_5152_, 0, v___y_5158_);
v___x_5161_ = v___x_5152_;
goto v_reusejp_5160_;
}
else
{
lean_object* v_reuseFailAlloc_5164_; 
v_reuseFailAlloc_5164_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_5164_, 0, v___y_5158_);
lean_ctor_set(v_reuseFailAlloc_5164_, 1, v_nextMacroScope_5143_);
lean_ctor_set(v_reuseFailAlloc_5164_, 2, v_ngen_5144_);
lean_ctor_set(v_reuseFailAlloc_5164_, 3, v_auxDeclNGen_5145_);
lean_ctor_set(v_reuseFailAlloc_5164_, 4, v_traceState_5146_);
lean_ctor_set(v_reuseFailAlloc_5164_, 5, v___x_5159_);
lean_ctor_set(v_reuseFailAlloc_5164_, 6, v_recordedDeps_5147_);
lean_ctor_set(v_reuseFailAlloc_5164_, 7, v_messages_5148_);
lean_ctor_set(v_reuseFailAlloc_5164_, 8, v_infoState_5149_);
lean_ctor_set(v_reuseFailAlloc_5164_, 9, v_snapshotTasks_5150_);
v___x_5161_ = v_reuseFailAlloc_5164_;
goto v_reusejp_5160_;
}
v_reusejp_5160_:
{
lean_object* v___x_5162_; lean_object* v___x_5163_; 
v___x_5162_ = lean_st_ref_put(v_a_5138_, v___x_5161_);
v___x_5163_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5163_, 0, v___x_5156_);
return v___x_5163_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_insert___redArg___boxed(lean_object* v_inst_5172_, lean_object* v_inst_5173_, lean_object* v_ext_5174_, lean_object* v_a_5175_, lean_object* v_b_5176_, lean_object* v_a_5177_, lean_object* v_a_5178_){
_start:
{
lean_object* v_res_5179_; 
v_res_5179_ = l_Lean_Compiler_LCNF_CacheExtension_insert___redArg(v_inst_5172_, v_inst_5173_, v_ext_5174_, v_a_5175_, v_b_5176_, v_a_5177_);
lean_dec(v_a_5177_);
return v_res_5179_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_insert(lean_object* v_00_u03b1_5180_, lean_object* v_00_u03b2_5181_, lean_object* v_inst_5182_, lean_object* v_inst_5183_, lean_object* v_inst_5184_, lean_object* v_ext_5185_, lean_object* v_a_5186_, lean_object* v_b_5187_, lean_object* v_a_5188_, lean_object* v_a_5189_){
_start:
{
lean_object* v___x_5191_; 
v___x_5191_ = l_Lean_Compiler_LCNF_CacheExtension_insert___redArg(v_inst_5182_, v_inst_5183_, v_ext_5185_, v_a_5186_, v_b_5187_, v_a_5189_);
return v___x_5191_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_insert___boxed(lean_object* v_00_u03b1_5192_, lean_object* v_00_u03b2_5193_, lean_object* v_inst_5194_, lean_object* v_inst_5195_, lean_object* v_inst_5196_, lean_object* v_ext_5197_, lean_object* v_a_5198_, lean_object* v_b_5199_, lean_object* v_a_5200_, lean_object* v_a_5201_, lean_object* v_a_5202_){
_start:
{
lean_object* v_res_5203_; 
v_res_5203_ = l_Lean_Compiler_LCNF_CacheExtension_insert(v_00_u03b1_5192_, v_00_u03b2_5193_, v_inst_5194_, v_inst_5195_, v_inst_5196_, v_ext_5197_, v_a_5198_, v_b_5199_, v_a_5200_, v_a_5201_);
lean_dec(v_a_5201_);
lean_dec_ref(v_a_5200_);
lean_dec(v_inst_5196_);
return v_res_5203_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CacheExtension_find_x3f___redArg___closed__0(void){
_start:
{
lean_object* v___x_5204_; 
v___x_5204_ = l_Lean_PersistentHashMap_instInhabited___redArg();
return v___x_5204_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CacheExtension_find_x3f___redArg___closed__1(void){
_start:
{
lean_object* v___x_5205_; lean_object* v___x_5206_; lean_object* v___x_5207_; 
v___x_5205_ = lean_obj_once(&l_Lean_Compiler_LCNF_CacheExtension_find_x3f___redArg___closed__0, &l_Lean_Compiler_LCNF_CacheExtension_find_x3f___redArg___closed__0_once, _init_l_Lean_Compiler_LCNF_CacheExtension_find_x3f___redArg___closed__0);
v___x_5206_ = lean_box(0);
v___x_5207_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5207_, 0, v___x_5206_);
lean_ctor_set(v___x_5207_, 1, v___x_5205_);
return v___x_5207_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_find_x3f___redArg(lean_object* v_inst_5208_, lean_object* v_inst_5209_, lean_object* v_ext_5210_, lean_object* v_a_5211_, lean_object* v_a_5212_){
_start:
{
lean_object* v___x_5214_; lean_object* v___x_5215_; lean_object* v_env_5216_; lean_object* v_asyncMode_5217_; lean_object* v___x_5218_; uint8_t v___x_5219_; lean_object* v___x_5220_; lean_object* v_snd_5221_; lean_object* v___x_5222_; lean_object* v___x_5223_; 
v___x_5214_ = lean_obj_once(&l_Lean_Compiler_LCNF_CacheExtension_find_x3f___redArg___closed__1, &l_Lean_Compiler_LCNF_CacheExtension_find_x3f___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_CacheExtension_find_x3f___redArg___closed__1);
v___x_5215_ = lean_st_ref_get(v_a_5212_);
v_env_5216_ = lean_ctor_get(v___x_5215_, 0);
lean_inc_ref(v_env_5216_);
lean_dec(v___x_5215_);
v_asyncMode_5217_ = lean_ctor_get(v_ext_5210_, 2);
v___x_5218_ = lean_box(0);
v___x_5219_ = 0;
v___x_5220_ = l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(v___x_5214_, v_ext_5210_, v_env_5216_, v_asyncMode_5217_, v___x_5218_, v___x_5219_);
v_snd_5221_ = lean_ctor_get(v___x_5220_, 1);
lean_inc(v_snd_5221_);
lean_dec(v___x_5220_);
v___x_5222_ = l_Lean_PersistentHashMap_find_x3f___redArg(v_inst_5208_, v_inst_5209_, v_snd_5221_, v_a_5211_);
lean_dec(v_snd_5221_);
v___x_5223_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5223_, 0, v___x_5222_);
return v___x_5223_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_find_x3f___redArg___boxed(lean_object* v_inst_5224_, lean_object* v_inst_5225_, lean_object* v_ext_5226_, lean_object* v_a_5227_, lean_object* v_a_5228_, lean_object* v_a_5229_){
_start:
{
lean_object* v_res_5230_; 
v_res_5230_ = l_Lean_Compiler_LCNF_CacheExtension_find_x3f___redArg(v_inst_5224_, v_inst_5225_, v_ext_5226_, v_a_5227_, v_a_5228_);
lean_dec(v_a_5228_);
lean_dec_ref(v_ext_5226_);
return v_res_5230_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_find_x3f(lean_object* v_00_u03b1_5231_, lean_object* v_00_u03b2_5232_, lean_object* v_inst_5233_, lean_object* v_inst_5234_, lean_object* v_inst_5235_, lean_object* v_ext_5236_, lean_object* v_a_5237_, lean_object* v_a_5238_, lean_object* v_a_5239_){
_start:
{
lean_object* v___x_5241_; 
v___x_5241_ = l_Lean_Compiler_LCNF_CacheExtension_find_x3f___redArg(v_inst_5233_, v_inst_5234_, v_ext_5236_, v_a_5237_, v_a_5239_);
return v___x_5241_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CacheExtension_find_x3f___boxed(lean_object* v_00_u03b1_5242_, lean_object* v_00_u03b2_5243_, lean_object* v_inst_5244_, lean_object* v_inst_5245_, lean_object* v_inst_5246_, lean_object* v_ext_5247_, lean_object* v_a_5248_, lean_object* v_a_5249_, lean_object* v_a_5250_, lean_object* v_a_5251_){
_start:
{
lean_object* v_res_5252_; 
v_res_5252_ = l_Lean_Compiler_LCNF_CacheExtension_find_x3f(v_00_u03b1_5242_, v_00_u03b2_5243_, v_inst_5244_, v_inst_5245_, v_inst_5246_, v_ext_5247_, v_a_5248_, v_a_5249_, v_a_5250_);
lean_dec(v_a_5250_);
lean_dec_ref(v_a_5249_);
lean_dec_ref(v_ext_5247_);
lean_dec(v_inst_5246_);
return v_res_5252_;
}
}
lean_object* runtime_initialize_Lean_Compiler_LCNF_LCtx(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_ConfigOptions(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_LCNF_CompilerM(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_LCNF_LCtx(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_ConfigOptions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Compiler_LCNF_instInhabitedPhase_default = _init_l_Lean_Compiler_LCNF_instInhabitedPhase_default();
l_Lean_Compiler_LCNF_instInhabitedPhase = _init_l_Lean_Compiler_LCNF_instInhabitedPhase();
l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default = _init_l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default();
lean_mark_persistent(l_Lean_Compiler_LCNF_CompilerM_instInhabitedState_default);
l_Lean_Compiler_LCNF_CompilerM_instInhabitedState = _init_l_Lean_Compiler_LCNF_CompilerM_instInhabitedState();
lean_mark_persistent(l_Lean_Compiler_LCNF_CompilerM_instInhabitedState);
l_Lean_Compiler_LCNF_CompilerM_instInhabitedContext_default = _init_l_Lean_Compiler_LCNF_CompilerM_instInhabitedContext_default();
lean_mark_persistent(l_Lean_Compiler_LCNF_CompilerM_instInhabitedContext_default);
l_Lean_Compiler_LCNF_CompilerM_instInhabitedContext = _init_l_Lean_Compiler_LCNF_CompilerM_instInhabitedContext();
lean_mark_persistent(l_Lean_Compiler_LCNF_CompilerM_instInhabitedContext);
l_Lean_Compiler_LCNF_instMonadCompilerM = _init_l_Lean_Compiler_LCNF_instMonadCompilerM();
lean_mark_persistent(l_Lean_Compiler_LCNF_instMonadCompilerM);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_LCNF_CompilerM(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_LCNF_LCtx(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_ConfigOptions(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_LCNF_CompilerM(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_LCNF_LCtx(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_ConfigOptions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_LCNF_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_LCNF_CompilerM(builtin);
}
#ifdef __cplusplus
}
#endif
