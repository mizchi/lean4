// Lean compiler output
// Module: Lean.Compiler.LCNF.ExplicitRC
// Imports: public import Lean.Compiler.LCNF.CompilerM public import Lean.Compiler.LCNF.PassManager import Lean.Compiler.LCNF.PhaseExt import Lean.Compiler.LCNF.PrettyPrinter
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
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint64_t l_Lean_instHashableFVarId_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_instBEqFVarId_beq___boxed(lean_object*, lean_object*);
lean_object* l_Lean_instHashableFVarId_hash___boxed(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instInhabitedCode_default__1___redArg();
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t l_Lean_Compiler_LCNF_instBEqArg_beq___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instInhabitedParam_default___redArg();
uint8_t l_Lean_Compiler_LCNF_CtorInfo_isRef(lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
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
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_instInhabitedReaderT___redArg___lam__0___boxed(lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
extern lean_object* l_Lean_instEmptyCollectionFVarIdHashSet;
extern lean_object* l_Lean_instInhabitedFVarIdHashSet;
lean_object* lean_st_mk_ref(lean_object*);
uint8_t l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_isPossibleRef(lean_object*);
uint8_t l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_isDefiniteRef(lean_object*);
uint8_t l_Lean_Compiler_LCNF_LetValue_isPersistent(lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
lean_object* l_Lean_Compiler_LCNF_getImpureSignature_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instInhabitedSignature_default___redArg();
uint8_t l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_isStruct(lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_findFunDecl_x3f___redArg(uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instInhabitedFunDecl_default__1___redArg();
lean_object* l_Lean_Compiler_LCNF_getType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_structFields(lean_object*);
lean_object* l_List_range(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Array_reverse___redArg(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkLetDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_attachCodeDecls___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instInhabitedCodeDecl_default___redArg();
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
lean_object* l_List_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_registerTraceClass(lean_object*, uint8_t, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Pass_mkPerDeclaration(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__2(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__1_spec__3_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__2 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__2_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 83, .m_capacity = 83, .m_length = 82, .m_data = "_private.Lean.Compiler.LCNF.ExplicitRC.0.Lean.Compiler.LCNF.collectResetTargets.go"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__1 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__1_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Lean.Compiler.LCNF.ExplicitRC"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__0_value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__1_spec__3_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets(lean_object*);
static const lean_ctor_object l_Lean_Compiler_LCNF_instInhabitedVarInfo_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Compiler_LCNF_instInhabitedVarInfo_default___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_instInhabitedVarInfo_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_instInhabitedVarInfo_default = (const lean_object*)&l_Lean_Compiler_LCNF_instInhabitedVarInfo_default___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_instInhabitedVarInfo = (const lean_object*)&l_Lean_Compiler_LCNF_instInhabitedVarInfo_default___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__0;
static lean_once_cell_t l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__1;
static lean_once_cell_t l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedLiveVars_default;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_instInhabitedLiveVars;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__0_value;
static const lean_closure_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__1 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__1_value;
static const lean_closure_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__2 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__2_value;
static const lean_closure_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__3 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__3_value;
static const lean_closure_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__4 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__4_value;
static const lean_closure_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__5 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__5_value;
static const lean_closure_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__6 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__6_value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__0_value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__1_value)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__7 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__7_value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__7_value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__2_value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__3_value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__4_value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__5_value)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__8 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__8_value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__8_value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__6_value)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__9 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__9_value;
static const lean_closure_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqFVarId_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__10 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__10_value;
static const lean_closure_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instHashableFVarId_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__11 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__11_value;
static const lean_closure_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___lam__0, .m_arity = 5, .m_num_fixed = 2, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__10_value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__11_value)} };
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__12 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__12_value;
static const lean_closure_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg___lam__2, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__9_value)} };
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__13 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__13_value;
static const lean_closure_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___lam__1, .m_arity = 5, .m_num_fixed = 2, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__9_value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__12_value)} };
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__14 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__14_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_erase(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_insertBorrow(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_insertLive(lean_object*, lean_object*);
static const lean_array_object l_Lean_Compiler_LCNF_instInhabitedDerivedValInfo_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_instInhabitedDerivedValInfo_default___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_instInhabitedDerivedValInfo_default___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_instInhabitedDerivedValInfo_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_instInhabitedDerivedValInfo_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_instInhabitedDerivedValInfo_default___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_instInhabitedDerivedValInfo_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_instInhabitedDerivedValInfo_default = (const lean_object*)&l_Lean_Compiler_LCNF_instInhabitedDerivedValInfo_default___closed__1_value;
LEAN_EXPORT const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_instInhabitedDerivedValInfo = (const lean_object*)&l_Lean_Compiler_LCNF_instInhabitedDerivedValInfo_default___closed__1_value;
static const lean_closure_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getVarInfo___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getVarInfo___redArg___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getVarInfo___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getVarInfo___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getVarInfo___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getVarInfo(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getVarInfo___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getJpLiveVars___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getJpLiveVars___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getJpLiveVars(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getJpLiveVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isLive___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isLive___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isLive(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isLive___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowed___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowed___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_modifyLive___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_modifyLive___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_modifyLive(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_modifyLive___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addUnconditionalBorrow(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Array"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl___closed__0_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "getInternal"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl___closed__1 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl___closed__1_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "get!Internal"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl___closed__2 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl___closed__2_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "uget"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl___closed__3 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withParams___redArg___lam__0(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withParams___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withParams___redArg___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withParams___redArg___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withParams___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withParams___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withParams___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withParams(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withParams___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withLetDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withLetDecl___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withLetDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withLetDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withCtorAlt___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withCtorAlt___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withCtorAlt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withCtorAlt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withCollectLiveVars___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withCollectLiveVars___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withCollectLiveVars(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withCollectLiveVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__3(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2_spec__4(lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Std.Data.DTreeMap.Internal.Queries"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Std.DTreeMap.Internal.Impl.Const.get!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Key is not present in map"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__2_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__3;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__4_spec__7(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__4(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__4_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__0;
static const lean_closure_object l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__1 = (const lean_object*)&l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__1_value;
static const lean_closure_object l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__2 = (const lean_object*)&l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__2_value;
static const lean_closure_object l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_instMonadCompilerM___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__3 = (const lean_object*)&l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__3_value;
static const lean_closure_object l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_instMonadCompilerM___lam__1___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__4 = (const lean_object*)&l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__4_value;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0_spec__2_spec__3(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0_spec__2(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 72, .m_capacity = 72, .m_length = 71, .m_data = "_private.Lean.Compiler.LCNF.ExplicitRC.0.Lean.Compiler.LCNF.useLetValue"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue___closed__0_value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_bindVar___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_bindVar___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_bindVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_bindVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_setRetLiveVars___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_setRetLiveVars___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_setRetLiveVars(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_setRetLiveVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addInc___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addInc___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addInc(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addInc___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__4___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__2___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt___closed__0_value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt___closed__0_value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt___closed__0_value)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt___closed__1 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__4(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isFirstOcc_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isFirstOcc_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isFirstOcc(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isFirstOcc___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isFirstOcc_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isFirstOcc_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Nat_Fold_0__Nat_anyTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParamAux_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_anyTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParamAux_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParamAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParamAux___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Nat_Fold_0__Nat_anyTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParamAux_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_anyTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParamAux_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParam___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParam___lam__0___closed__0;
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParam___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParam___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParam(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParam___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getNumConsumptions_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getNumConsumptions_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getNumConsumptions(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getNumConsumptions___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getNumConsumptions_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getNumConsumptions_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux_spec__0___redArg___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBefore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBefore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeConsumeAll___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeConsumeAll___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeConsumeAll___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeConsumeAll___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeConsumeAll___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeConsumeAll___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeConsumeAll(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeConsumeAll___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecAfterFullApp_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecAfterFullApp_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecAfterFullApp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecAfterFullApp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecAfterFullApp_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecAfterFullApp_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecIfNeeded___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecIfNeeded___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecIfNeeded(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecIfNeeded___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__1___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__0___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__0(lean_object*);
static lean_once_cell_t l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__1___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lean.Compiler.LCNF.Basic"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__0_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "_private.Lean.Compiler.LCNF.Basic.0.Lean.Compiler.LCNF.updateLetImp"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__1 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__1_value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "ugetBorrowed"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__3 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__3_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "get!InternalBorrowed"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__4 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__4_value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl___closed__0_value),LEAN_SCALAR_PTR_LITERAL(81, 46, 193, 1, 46, 43, 107, 121)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl___closed__1_value),LEAN_SCALAR_PTR_LITERAL(91, 223, 205, 20, 178, 155, 84, 168)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__5 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__5_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "getInternalBorrowed"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__6 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__6_value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl___closed__0_value),LEAN_SCALAR_PTR_LITERAL(81, 46, 193, 1, 46, 43, 107, 121)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__7_value_aux_0),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__6_value),LEAN_SCALAR_PTR_LITERAL(109, 149, 133, 58, 23, 222, 178, 51)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__7 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__7_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__8 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__8_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__9 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__9_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__10 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__10_value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__11;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 79, .m_capacity = 79, .m_length = 78, .m_data = "_private.Lean.Compiler.LCNF.ExplicitRC.0.Lean.Compiler.LCNF.LetDecl.explicitRc"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__12 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__12_value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__13;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__5___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__5___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__8(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__4_spec__7(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__7(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 76, .m_capacity = 76, .m_length = 75, .m_data = "_private.Lean.Compiler.LCNF.ExplicitRC.0.Lean.Compiler.LCNF.Code.explicitRc"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc___closed__0_value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__6(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_collect(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Alt_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Alt_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Alt_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Alt_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__8(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5_spec__6___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6_spec__8_spec__9_spec__12___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6_spec__8_spec__9___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6_spec__8___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__7___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__7___redArg___closed__0;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__7___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_f"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___closed__0_value),LEAN_SCALAR_PTR_LITERAL(253, 65, 185, 154, 193, 83, 240, 170)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "obj"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___closed__2_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___closed__2_value),LEAN_SCALAR_PTR_LITERAL(240, 235, 44, 74, 242, 121, 239, 90)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___closed__3_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___closed__4;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc___closed__0_value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc___closed__1;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__1___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6_spec__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6_spec__8_spec__9(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6_spec__8_spec__9_spec__12(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc_spec__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_runExplicitRc_spec__0(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_runExplicitRc_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_runExplicitRc(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_runExplicitRc___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_explicitRc___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "explicitRc"};
static const lean_object* l_Lean_Compiler_LCNF_explicitRc___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_explicitRc___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_explicitRc___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_explicitRc___closed__0_value),LEAN_SCALAR_PTR_LITERAL(9, 173, 65, 140, 38, 197, 53, 106)}};
static const lean_object* l_Lean_Compiler_LCNF_explicitRc___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_explicitRc___closed__1_value;
static const lean_closure_object l_Lean_Compiler_LCNF_explicitRc___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_explicitRc___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_explicitRc___closed__2_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_explicitRc___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_explicitRc___closed__3;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_explicitRc;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Compiler"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(253, 55, 142, 128, 91, 63, 88, 28)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_explicitRc___closed__0_value),LEAN_SCALAR_PTR_LITERAL(31, 132, 102, 171, 122, 154, 149, 18)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(72, 245, 227, 28, 172, 102, 215, 20)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LCNF"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(225, 25, 15, 1, 146, 18, 87, 58)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "ExplicitRC"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(87, 164, 3, 212, 141, 65, 76, 246)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(234, 211, 142, 143, 107, 33, 215, 207)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(107, 250, 223, 192, 104, 128, 184, 149)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(141, 253, 97, 148, 179, 46, 109, 198)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(184, 97, 91, 211, 31, 209, 125, 32)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(245, 202, 70, 178, 192, 164, 153, 156)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(8, 238, 44, 6, 75, 144, 17, 52)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(225, 123, 124, 125, 95, 169, 195, 145)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(143, 99, 255, 139, 23, 91, 187, 231)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(226, 146, 98, 9, 226, 177, 155, 125)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(152, 80, 138, 101, 161, 95, 63, 48)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__2(lean_object* v_msg_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = l_Lean_instInhabitedFVarIdHashSet;
v___x_3_ = lean_panic_fn_borrowed(v___x_2_, v_msg_1_);
return v___x_3_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__0___redArg(lean_object* v_a_4_, lean_object* v_x_5_){
_start:
{
if (lean_obj_tag(v_x_5_) == 0)
{
uint8_t v___x_6_; 
v___x_6_ = 0;
return v___x_6_;
}
else
{
lean_object* v_key_7_; lean_object* v_tail_8_; uint8_t v___x_9_; 
v_key_7_ = lean_ctor_get(v_x_5_, 0);
v_tail_8_ = lean_ctor_get(v_x_5_, 2);
v___x_9_ = l_Lean_instBEqFVarId_beq(v_key_7_, v_a_4_);
if (v___x_9_ == 0)
{
v_x_5_ = v_tail_8_;
goto _start;
}
else
{
return v___x_9_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__0___redArg___boxed(lean_object* v_a_11_, lean_object* v_x_12_){
_start:
{
uint8_t v_res_13_; lean_object* v_r_14_; 
v_res_13_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__0___redArg(v_a_11_, v_x_12_);
lean_dec(v_x_12_);
lean_dec(v_a_11_);
v_r_14_ = lean_box(v_res_13_);
return v_r_14_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__1_spec__3_spec__5___redArg(lean_object* v_x_15_, lean_object* v_x_16_){
_start:
{
if (lean_obj_tag(v_x_16_) == 0)
{
return v_x_15_;
}
else
{
lean_object* v_key_17_; lean_object* v_value_18_; lean_object* v_tail_19_; lean_object* v___x_21_; uint8_t v_isShared_22_; uint8_t v_isSharedCheck_42_; 
v_key_17_ = lean_ctor_get(v_x_16_, 0);
v_value_18_ = lean_ctor_get(v_x_16_, 1);
v_tail_19_ = lean_ctor_get(v_x_16_, 2);
v_isSharedCheck_42_ = !lean_is_exclusive(v_x_16_);
if (v_isSharedCheck_42_ == 0)
{
v___x_21_ = v_x_16_;
v_isShared_22_ = v_isSharedCheck_42_;
goto v_resetjp_20_;
}
else
{
lean_inc(v_tail_19_);
lean_inc(v_value_18_);
lean_inc(v_key_17_);
lean_dec(v_x_16_);
v___x_21_ = lean_box(0);
v_isShared_22_ = v_isSharedCheck_42_;
goto v_resetjp_20_;
}
v_resetjp_20_:
{
lean_object* v___x_23_; uint64_t v___x_24_; uint64_t v___x_25_; uint64_t v___x_26_; uint64_t v_fold_27_; uint64_t v___x_28_; uint64_t v___x_29_; uint64_t v___x_30_; size_t v___x_31_; size_t v___x_32_; size_t v___x_33_; size_t v___x_34_; size_t v___x_35_; lean_object* v___x_36_; lean_object* v___x_38_; 
v___x_23_ = lean_array_get_size(v_x_15_);
v___x_24_ = l_Lean_instHashableFVarId_hash(v_key_17_);
v___x_25_ = 32ULL;
v___x_26_ = lean_uint64_shift_right(v___x_24_, v___x_25_);
v_fold_27_ = lean_uint64_xor(v___x_24_, v___x_26_);
v___x_28_ = 16ULL;
v___x_29_ = lean_uint64_shift_right(v_fold_27_, v___x_28_);
v___x_30_ = lean_uint64_xor(v_fold_27_, v___x_29_);
v___x_31_ = lean_uint64_to_usize(v___x_30_);
v___x_32_ = lean_usize_of_nat(v___x_23_);
v___x_33_ = ((size_t)1ULL);
v___x_34_ = lean_usize_sub(v___x_32_, v___x_33_);
v___x_35_ = lean_usize_land(v___x_31_, v___x_34_);
v___x_36_ = lean_array_uget_borrowed(v_x_15_, v___x_35_);
lean_inc(v___x_36_);
if (v_isShared_22_ == 0)
{
lean_ctor_set(v___x_21_, 2, v___x_36_);
v___x_38_ = v___x_21_;
goto v_reusejp_37_;
}
else
{
lean_object* v_reuseFailAlloc_41_; 
v_reuseFailAlloc_41_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_41_, 0, v_key_17_);
lean_ctor_set(v_reuseFailAlloc_41_, 1, v_value_18_);
lean_ctor_set(v_reuseFailAlloc_41_, 2, v___x_36_);
v___x_38_ = v_reuseFailAlloc_41_;
goto v_reusejp_37_;
}
v_reusejp_37_:
{
lean_object* v___x_39_; 
v___x_39_ = lean_array_uset(v_x_15_, v___x_35_, v___x_38_);
v_x_15_ = v___x_39_;
v_x_16_ = v_tail_19_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__1_spec__3___redArg(lean_object* v_i_43_, lean_object* v_source_44_, lean_object* v_target_45_){
_start:
{
lean_object* v___x_46_; uint8_t v___x_47_; 
v___x_46_ = lean_array_get_size(v_source_44_);
v___x_47_ = lean_nat_dec_lt(v_i_43_, v___x_46_);
if (v___x_47_ == 0)
{
lean_dec_ref(v_source_44_);
lean_dec(v_i_43_);
return v_target_45_;
}
else
{
lean_object* v_es_48_; lean_object* v___x_49_; lean_object* v_source_50_; lean_object* v_target_51_; lean_object* v___x_52_; lean_object* v___x_53_; 
v_es_48_ = lean_array_fget(v_source_44_, v_i_43_);
v___x_49_ = lean_box(0);
v_source_50_ = lean_array_fset(v_source_44_, v_i_43_, v___x_49_);
v_target_51_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__1_spec__3_spec__5___redArg(v_target_45_, v_es_48_);
v___x_52_ = lean_unsigned_to_nat(1u);
v___x_53_ = lean_nat_add(v_i_43_, v___x_52_);
lean_dec(v_i_43_);
v_i_43_ = v___x_53_;
v_source_44_ = v_source_50_;
v_target_45_ = v_target_51_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__1___redArg(lean_object* v_data_55_){
_start:
{
lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v_nbuckets_58_; lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; 
v___x_56_ = lean_array_get_size(v_data_55_);
v___x_57_ = lean_unsigned_to_nat(2u);
v_nbuckets_58_ = lean_nat_mul(v___x_56_, v___x_57_);
v___x_59_ = lean_unsigned_to_nat(0u);
v___x_60_ = lean_box(0);
v___x_61_ = lean_mk_array(v_nbuckets_58_, v___x_60_);
v___x_62_ = lean_array_propagate_mark(v_data_55_, v___x_61_);
v___x_63_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__1_spec__3___redArg(v___x_59_, v_data_55_, v___x_62_);
return v___x_63_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0___redArg(lean_object* v_m_64_, lean_object* v_a_65_, lean_object* v_b_66_){
_start:
{
lean_object* v_size_67_; lean_object* v_buckets_68_; lean_object* v___x_69_; uint64_t v___x_70_; uint64_t v___x_71_; uint64_t v___x_72_; uint64_t v_fold_73_; uint64_t v___x_74_; uint64_t v___x_75_; uint64_t v___x_76_; size_t v___x_77_; size_t v___x_78_; size_t v___x_79_; size_t v___x_80_; size_t v___x_81_; lean_object* v_bkt_82_; uint8_t v___x_83_; 
v_size_67_ = lean_ctor_get(v_m_64_, 0);
v_buckets_68_ = lean_ctor_get(v_m_64_, 1);
v___x_69_ = lean_array_get_size(v_buckets_68_);
v___x_70_ = l_Lean_instHashableFVarId_hash(v_a_65_);
v___x_71_ = 32ULL;
v___x_72_ = lean_uint64_shift_right(v___x_70_, v___x_71_);
v_fold_73_ = lean_uint64_xor(v___x_70_, v___x_72_);
v___x_74_ = 16ULL;
v___x_75_ = lean_uint64_shift_right(v_fold_73_, v___x_74_);
v___x_76_ = lean_uint64_xor(v_fold_73_, v___x_75_);
v___x_77_ = lean_uint64_to_usize(v___x_76_);
v___x_78_ = lean_usize_of_nat(v___x_69_);
v___x_79_ = ((size_t)1ULL);
v___x_80_ = lean_usize_sub(v___x_78_, v___x_79_);
v___x_81_ = lean_usize_land(v___x_77_, v___x_80_);
v_bkt_82_ = lean_array_uget_borrowed(v_buckets_68_, v___x_81_);
v___x_83_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__0___redArg(v_a_65_, v_bkt_82_);
if (v___x_83_ == 0)
{
lean_object* v___x_85_; uint8_t v_isShared_86_; uint8_t v_isSharedCheck_104_; 
lean_inc_ref(v_buckets_68_);
lean_inc(v_size_67_);
v_isSharedCheck_104_ = !lean_is_exclusive(v_m_64_);
if (v_isSharedCheck_104_ == 0)
{
lean_object* v_unused_105_; lean_object* v_unused_106_; 
v_unused_105_ = lean_ctor_get(v_m_64_, 1);
lean_dec(v_unused_105_);
v_unused_106_ = lean_ctor_get(v_m_64_, 0);
lean_dec(v_unused_106_);
v___x_85_ = v_m_64_;
v_isShared_86_ = v_isSharedCheck_104_;
goto v_resetjp_84_;
}
else
{
lean_dec(v_m_64_);
v___x_85_ = lean_box(0);
v_isShared_86_ = v_isSharedCheck_104_;
goto v_resetjp_84_;
}
v_resetjp_84_:
{
lean_object* v___x_87_; lean_object* v_size_x27_88_; lean_object* v___x_89_; lean_object* v_buckets_x27_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; uint8_t v___x_96_; 
v___x_87_ = lean_unsigned_to_nat(1u);
v_size_x27_88_ = lean_nat_add(v_size_67_, v___x_87_);
lean_dec(v_size_67_);
lean_inc(v_bkt_82_);
v___x_89_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_89_, 0, v_a_65_);
lean_ctor_set(v___x_89_, 1, v_b_66_);
lean_ctor_set(v___x_89_, 2, v_bkt_82_);
v_buckets_x27_90_ = lean_array_uset(v_buckets_68_, v___x_81_, v___x_89_);
v___x_91_ = lean_unsigned_to_nat(4u);
v___x_92_ = lean_nat_mul(v_size_x27_88_, v___x_91_);
v___x_93_ = lean_unsigned_to_nat(3u);
v___x_94_ = lean_nat_div(v___x_92_, v___x_93_);
lean_dec(v___x_92_);
v___x_95_ = lean_array_get_size(v_buckets_x27_90_);
v___x_96_ = lean_nat_dec_le(v___x_94_, v___x_95_);
lean_dec(v___x_94_);
if (v___x_96_ == 0)
{
lean_object* v_val_97_; lean_object* v___x_99_; 
v_val_97_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__1___redArg(v_buckets_x27_90_);
if (v_isShared_86_ == 0)
{
lean_ctor_set(v___x_85_, 1, v_val_97_);
lean_ctor_set(v___x_85_, 0, v_size_x27_88_);
v___x_99_ = v___x_85_;
goto v_reusejp_98_;
}
else
{
lean_object* v_reuseFailAlloc_100_; 
v_reuseFailAlloc_100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_100_, 0, v_size_x27_88_);
lean_ctor_set(v_reuseFailAlloc_100_, 1, v_val_97_);
v___x_99_ = v_reuseFailAlloc_100_;
goto v_reusejp_98_;
}
v_reusejp_98_:
{
return v___x_99_;
}
}
else
{
lean_object* v___x_102_; 
if (v_isShared_86_ == 0)
{
lean_ctor_set(v___x_85_, 1, v_buckets_x27_90_);
lean_ctor_set(v___x_85_, 0, v_size_x27_88_);
v___x_102_ = v___x_85_;
goto v_reusejp_101_;
}
else
{
lean_object* v_reuseFailAlloc_103_; 
v_reuseFailAlloc_103_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_103_, 0, v_size_x27_88_);
lean_ctor_set(v_reuseFailAlloc_103_, 1, v_buckets_x27_90_);
v___x_102_ = v_reuseFailAlloc_103_;
goto v_reusejp_101_;
}
v_reusejp_101_:
{
return v___x_102_;
}
}
}
}
else
{
lean_dec(v_b_66_);
lean_dec(v_a_65_);
return v_m_64_;
}
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__3(void){
_start:
{
lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; 
v___x_110_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__2));
v___x_111_ = lean_unsigned_to_nat(61u);
v___x_112_ = lean_unsigned_to_nat(49u);
v___x_113_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__1));
v___x_114_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__0));
v___x_115_ = l_mkPanicMessageWithDecl(v___x_114_, v___x_113_, v___x_112_, v___x_111_, v___x_110_);
return v___x_115_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go(lean_object* v_code_116_, lean_object* v_s_117_){
_start:
{
switch(lean_obj_tag(v_code_116_))
{
case 0:
{
lean_object* v_decl_118_; lean_object* v_value_119_; 
v_decl_118_ = lean_ctor_get(v_code_116_, 0);
v_value_119_ = lean_ctor_get(v_decl_118_, 3);
if (lean_obj_tag(v_value_119_) == 11)
{
lean_object* v_k_120_; lean_object* v_var_121_; lean_object* v___x_122_; lean_object* v___x_123_; 
lean_inc_ref(v_value_119_);
v_k_120_ = lean_ctor_get(v_code_116_, 1);
lean_inc_ref(v_k_120_);
lean_dec_ref_known(v_code_116_, 2);
v_var_121_ = lean_ctor_get(v_value_119_, 1);
lean_inc(v_var_121_);
lean_dec_ref_known(v_value_119_, 2);
v___x_122_ = lean_box(0);
v___x_123_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0___redArg(v_s_117_, v_var_121_, v___x_122_);
v_code_116_ = v_k_120_;
v_s_117_ = v___x_123_;
goto _start;
}
else
{
lean_object* v_k_125_; 
v_k_125_ = lean_ctor_get(v_code_116_, 1);
lean_inc_ref(v_k_125_);
lean_dec_ref_known(v_code_116_, 2);
v_code_116_ = v_k_125_;
goto _start;
}
}
case 2:
{
lean_object* v_decl_127_; lean_object* v_k_128_; lean_object* v_value_129_; lean_object* v___x_130_; 
v_decl_127_ = lean_ctor_get(v_code_116_, 0);
lean_inc_ref(v_decl_127_);
v_k_128_ = lean_ctor_get(v_code_116_, 1);
lean_inc_ref(v_k_128_);
lean_dec_ref_known(v_code_116_, 2);
v_value_129_ = lean_ctor_get(v_decl_127_, 4);
lean_inc_ref(v_value_129_);
lean_dec_ref(v_decl_127_);
v___x_130_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go(v_value_129_, v_s_117_);
v_code_116_ = v_k_128_;
v_s_117_ = v___x_130_;
goto _start;
}
case 3:
{
lean_dec_ref_known(v_code_116_, 2);
return v_s_117_;
}
case 4:
{
lean_object* v_cases_132_; lean_object* v_alts_133_; lean_object* v___x_134_; lean_object* v___x_135_; uint8_t v___x_136_; 
v_cases_132_ = lean_ctor_get(v_code_116_, 0);
lean_inc_ref(v_cases_132_);
lean_dec_ref_known(v_code_116_, 1);
v_alts_133_ = lean_ctor_get(v_cases_132_, 3);
lean_inc_ref(v_alts_133_);
lean_dec_ref(v_cases_132_);
v___x_134_ = lean_unsigned_to_nat(0u);
v___x_135_ = lean_array_get_size(v_alts_133_);
v___x_136_ = lean_nat_dec_lt(v___x_134_, v___x_135_);
if (v___x_136_ == 0)
{
lean_dec_ref(v_alts_133_);
return v_s_117_;
}
else
{
size_t v___x_137_; size_t v___x_138_; lean_object* v___x_139_; 
v___x_137_ = ((size_t)0ULL);
v___x_138_ = lean_usize_of_nat(v___x_135_);
v___x_139_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__1(v_alts_133_, v___x_137_, v___x_138_, v_s_117_);
lean_dec_ref(v_alts_133_);
return v___x_139_;
}
}
case 5:
{
lean_dec_ref_known(v_code_116_, 1);
return v_s_117_;
}
case 6:
{
lean_dec_ref_known(v_code_116_, 1);
return v_s_117_;
}
case 8:
{
lean_object* v_k_140_; 
v_k_140_ = lean_ctor_get(v_code_116_, 3);
lean_inc_ref(v_k_140_);
lean_dec_ref_known(v_code_116_, 4);
v_code_116_ = v_k_140_;
goto _start;
}
case 9:
{
lean_object* v_k_142_; 
v_k_142_ = lean_ctor_get(v_code_116_, 5);
lean_inc_ref(v_k_142_);
lean_dec_ref_known(v_code_116_, 6);
v_code_116_ = v_k_142_;
goto _start;
}
default: 
{
lean_object* v___x_144_; lean_object* v___x_145_; 
lean_dec_ref(v_s_117_);
lean_dec_ref(v_code_116_);
v___x_144_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__3, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__3_once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__3);
v___x_145_ = l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__2(v___x_144_);
return v___x_145_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__1(lean_object* v_as_146_, size_t v_i_147_, size_t v_stop_148_, lean_object* v_b_149_){
_start:
{
lean_object* v___y_151_; uint8_t v___x_156_; 
v___x_156_ = lean_usize_dec_eq(v_i_147_, v_stop_148_);
if (v___x_156_ == 0)
{
lean_object* v___x_157_; 
v___x_157_ = lean_array_uget_borrowed(v_as_146_, v_i_147_);
switch(lean_obj_tag(v___x_157_))
{
case 0:
{
lean_object* v_code_158_; 
v_code_158_ = lean_ctor_get(v___x_157_, 2);
lean_inc_ref(v_code_158_);
v___y_151_ = v_code_158_;
goto v___jp_150_;
}
case 1:
{
lean_object* v_code_159_; 
v_code_159_ = lean_ctor_get(v___x_157_, 1);
lean_inc_ref(v_code_159_);
v___y_151_ = v_code_159_;
goto v___jp_150_;
}
default: 
{
lean_object* v_code_160_; 
v_code_160_ = lean_ctor_get(v___x_157_, 0);
lean_inc_ref(v_code_160_);
v___y_151_ = v_code_160_;
goto v___jp_150_;
}
}
}
else
{
return v_b_149_;
}
v___jp_150_:
{
lean_object* v___x_152_; size_t v___x_153_; size_t v___x_154_; 
v___x_152_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go(v___y_151_, v_b_149_);
v___x_153_ = ((size_t)1ULL);
v___x_154_ = lean_usize_add(v_i_147_, v___x_153_);
v_i_147_ = v___x_154_;
v_b_149_ = v___x_152_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__1___boxed(lean_object* v_as_161_, lean_object* v_i_162_, lean_object* v_stop_163_, lean_object* v_b_164_){
_start:
{
size_t v_i_boxed_165_; size_t v_stop_boxed_166_; lean_object* v_res_167_; 
v_i_boxed_165_ = lean_unbox_usize(v_i_162_);
lean_dec(v_i_162_);
v_stop_boxed_166_ = lean_unbox_usize(v_stop_163_);
lean_dec(v_stop_163_);
v_res_167_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__1(v_as_161_, v_i_boxed_165_, v_stop_boxed_166_, v_b_164_);
lean_dec_ref(v_as_161_);
return v_res_167_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0(lean_object* v_00_u03b2_168_, lean_object* v_m_169_, lean_object* v_a_170_, lean_object* v_b_171_){
_start:
{
lean_object* v___x_172_; 
v___x_172_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0___redArg(v_m_169_, v_a_170_, v_b_171_);
return v___x_172_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__0(lean_object* v_00_u03b2_173_, lean_object* v_a_174_, lean_object* v_x_175_){
_start:
{
uint8_t v___x_176_; 
v___x_176_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__0___redArg(v_a_174_, v_x_175_);
return v___x_176_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__0___boxed(lean_object* v_00_u03b2_177_, lean_object* v_a_178_, lean_object* v_x_179_){
_start:
{
uint8_t v_res_180_; lean_object* v_r_181_; 
v_res_180_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__0(v_00_u03b2_177_, v_a_178_, v_x_179_);
lean_dec(v_x_179_);
lean_dec(v_a_178_);
v_r_181_ = lean_box(v_res_180_);
return v_r_181_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__1(lean_object* v_00_u03b2_182_, lean_object* v_data_183_){
_start:
{
lean_object* v___x_184_; 
v___x_184_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__1___redArg(v_data_183_);
return v___x_184_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_185_, lean_object* v_i_186_, lean_object* v_source_187_, lean_object* v_target_188_){
_start:
{
lean_object* v___x_189_; 
v___x_189_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__1_spec__3___redArg(v_i_186_, v_source_187_, v_target_188_);
return v___x_189_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__1_spec__3_spec__5(lean_object* v_00_u03b2_190_, lean_object* v_x_191_, lean_object* v_x_192_){
_start:
{
lean_object* v___x_193_; 
v___x_193_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__1_spec__3_spec__5___redArg(v_x_191_, v_x_192_);
return v___x_193_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets(lean_object* v_code_194_){
_start:
{
lean_object* v___x_195_; lean_object* v___x_196_; 
v___x_195_ = l_Lean_instEmptyCollectionFVarIdHashSet;
v___x_196_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go(v_code_194_, v___x_195_);
return v___x_196_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__0(void){
_start:
{
lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; 
v___x_203_ = lean_box(0);
v___x_204_ = lean_unsigned_to_nat(16u);
v___x_205_ = lean_mk_array(v___x_204_, v___x_203_);
return v___x_205_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__1(void){
_start:
{
lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_208_; 
v___x_206_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__0, &l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__0_once, _init_l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__0);
v___x_207_ = lean_unsigned_to_nat(0u);
v___x_208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_208_, 0, v___x_207_);
lean_ctor_set(v___x_208_, 1, v___x_206_);
return v___x_208_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2(void){
_start:
{
lean_object* v___x_209_; lean_object* v___x_210_; 
v___x_209_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__1, &l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__1_once, _init_l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__1);
v___x_210_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_210_, 0, v___x_209_);
lean_ctor_set(v___x_210_, 1, v___x_209_);
return v___x_210_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instInhabitedLiveVars_default(void){
_start:
{
lean_object* v___x_211_; 
v___x_211_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2, &l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2_once, _init_l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2);
return v___x_211_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_instInhabitedLiveVars(void){
_start:
{
lean_object* v___x_212_; 
v___x_212_ = l_Lean_Compiler_LCNF_instInhabitedLiveVars_default;
return v___x_212_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___lam__0(lean_object* v___x_213_, lean_object* v___x_214_, lean_object* v_a_215_, lean_object* v_b_216_, lean_object* v_acc_217_){
_start:
{
lean_object* v_r_218_; lean_object* v___x_219_; 
v_r_218_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v___x_213_, v___x_214_, v_acc_217_, v_a_215_, v_b_216_);
v___x_219_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_219_, 0, v_r_218_);
return v___x_219_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___lam__1(lean_object* v___x_220_, lean_object* v___f_221_, lean_object* v_a_222_, lean_object* v_x_223_, lean_object* v___y_224_){
_start:
{
lean_object* v___x_225_; 
v___x_225_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_box(0), lean_box(0), lean_box(0), lean_box(0), v___x_220_, v___f_221_, v_a_222_, v___y_224_);
return v___x_225_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union(lean_object* v_liveVars1_255_, lean_object* v_liveVars2_256_){
_start:
{
lean_object* v_vars_257_; lean_object* v_borrows_258_; lean_object* v_vars_259_; lean_object* v_borrows_260_; lean_object* v___x_262_; uint8_t v_isShared_263_; uint8_t v_isSharedCheck_295_; 
v_vars_257_ = lean_ctor_get(v_liveVars1_255_, 0);
lean_inc_ref(v_vars_257_);
v_borrows_258_ = lean_ctor_get(v_liveVars1_255_, 1);
lean_inc_ref(v_borrows_258_);
lean_dec_ref(v_liveVars1_255_);
v_vars_259_ = lean_ctor_get(v_liveVars2_256_, 0);
v_borrows_260_ = lean_ctor_get(v_liveVars2_256_, 1);
v_isSharedCheck_295_ = !lean_is_exclusive(v_liveVars2_256_);
if (v_isSharedCheck_295_ == 0)
{
v___x_262_ = v_liveVars2_256_;
v_isShared_263_ = v_isSharedCheck_295_;
goto v_resetjp_261_;
}
else
{
lean_inc(v_borrows_260_);
lean_inc(v_vars_259_);
lean_dec(v_liveVars2_256_);
v___x_262_ = lean_box(0);
v_isShared_263_ = v_isSharedCheck_295_;
goto v_resetjp_261_;
}
v_resetjp_261_:
{
lean_object* v___x_264_; lean_object* v_size_265_; lean_object* v_buckets_266_; lean_object* v_size_267_; lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___y_271_; uint8_t v___x_288_; 
v___x_264_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__9));
v_size_265_ = lean_ctor_get(v_vars_257_, 0);
v_buckets_266_ = lean_ctor_get(v_vars_257_, 1);
v_size_267_ = lean_ctor_get(v_vars_259_, 0);
v___x_268_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__10));
v___x_269_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__11));
v___x_288_ = lean_nat_dec_le(v_size_265_, v_size_267_);
if (v___x_288_ == 0)
{
lean_object* v___f_289_; lean_object* v___x_290_; 
v___f_289_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__13));
v___x_290_ = l_Std_DHashMap_Internal_Raw_u2080_insertMany___redArg(v___f_289_, v___x_268_, v___x_269_, v_vars_257_, v_vars_259_);
v___y_271_ = v___x_290_;
goto v___jp_270_;
}
else
{
lean_object* v___f_291_; size_t v_sz_292_; size_t v___x_293_; lean_object* v___x_294_; 
lean_inc_ref(v_buckets_266_);
lean_dec_ref(v_vars_257_);
v___f_291_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__14));
v_sz_292_ = lean_array_size(v_buckets_266_);
v___x_293_ = ((size_t)0ULL);
v___x_294_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_264_, v_buckets_266_, v___f_291_, v_sz_292_, v___x_293_, v_vars_259_);
v___y_271_ = v___x_294_;
goto v___jp_270_;
}
v___jp_270_:
{
lean_object* v_size_272_; lean_object* v_buckets_273_; lean_object* v_size_274_; uint8_t v___x_275_; 
v_size_272_ = lean_ctor_get(v_borrows_258_, 0);
v_buckets_273_ = lean_ctor_get(v_borrows_258_, 1);
v_size_274_ = lean_ctor_get(v_borrows_260_, 0);
v___x_275_ = lean_nat_dec_le(v_size_272_, v_size_274_);
if (v___x_275_ == 0)
{
lean_object* v___f_276_; lean_object* v___x_277_; lean_object* v___x_279_; 
v___f_276_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__13));
v___x_277_ = l_Std_DHashMap_Internal_Raw_u2080_insertMany___redArg(v___f_276_, v___x_268_, v___x_269_, v_borrows_258_, v_borrows_260_);
if (v_isShared_263_ == 0)
{
lean_ctor_set(v___x_262_, 1, v___x_277_);
lean_ctor_set(v___x_262_, 0, v___y_271_);
v___x_279_ = v___x_262_;
goto v_reusejp_278_;
}
else
{
lean_object* v_reuseFailAlloc_280_; 
v_reuseFailAlloc_280_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_280_, 0, v___y_271_);
lean_ctor_set(v_reuseFailAlloc_280_, 1, v___x_277_);
v___x_279_ = v_reuseFailAlloc_280_;
goto v_reusejp_278_;
}
v_reusejp_278_:
{
return v___x_279_;
}
}
else
{
lean_object* v___f_281_; size_t v_sz_282_; size_t v___x_283_; lean_object* v___x_284_; lean_object* v___x_286_; 
lean_inc_ref(v_buckets_273_);
lean_dec_ref(v_borrows_258_);
v___f_281_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__14));
v_sz_282_ = lean_array_size(v_buckets_273_);
v___x_283_ = ((size_t)0ULL);
v___x_284_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_264_, v_buckets_273_, v___f_281_, v_sz_282_, v___x_283_, v_borrows_260_);
if (v_isShared_263_ == 0)
{
lean_ctor_set(v___x_262_, 1, v___x_284_);
lean_ctor_set(v___x_262_, 0, v___y_271_);
v___x_286_ = v___x_262_;
goto v_reusejp_285_;
}
else
{
lean_object* v_reuseFailAlloc_287_; 
v_reuseFailAlloc_287_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_287_, 0, v___y_271_);
lean_ctor_set(v_reuseFailAlloc_287_, 1, v___x_284_);
v___x_286_ = v_reuseFailAlloc_287_;
goto v_reusejp_285_;
}
v_reusejp_285_:
{
return v___x_286_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_erase(lean_object* v_liveVars_296_, lean_object* v_fvarId_297_){
_start:
{
lean_object* v_vars_298_; lean_object* v_borrows_299_; lean_object* v___x_301_; uint8_t v_isShared_302_; uint8_t v_isSharedCheck_310_; 
v_vars_298_ = lean_ctor_get(v_liveVars_296_, 0);
v_borrows_299_ = lean_ctor_get(v_liveVars_296_, 1);
v_isSharedCheck_310_ = !lean_is_exclusive(v_liveVars_296_);
if (v_isSharedCheck_310_ == 0)
{
v___x_301_ = v_liveVars_296_;
v_isShared_302_ = v_isSharedCheck_310_;
goto v_resetjp_300_;
}
else
{
lean_inc(v_borrows_299_);
lean_inc(v_vars_298_);
lean_dec(v_liveVars_296_);
v___x_301_ = lean_box(0);
v_isShared_302_ = v_isSharedCheck_310_;
goto v_resetjp_300_;
}
v_resetjp_300_:
{
lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v_vars_305_; lean_object* v_borrows_306_; lean_object* v___x_308_; 
v___x_303_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__10));
v___x_304_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__11));
lean_inc(v_fvarId_297_);
v_vars_305_ = l_Std_DHashMap_Internal_Raw_u2080_erase___redArg(v___x_303_, v___x_304_, v_vars_298_, v_fvarId_297_);
v_borrows_306_ = l_Std_DHashMap_Internal_Raw_u2080_erase___redArg(v___x_303_, v___x_304_, v_borrows_299_, v_fvarId_297_);
if (v_isShared_302_ == 0)
{
lean_ctor_set(v___x_301_, 1, v_borrows_306_);
lean_ctor_set(v___x_301_, 0, v_vars_305_);
v___x_308_ = v___x_301_;
goto v_reusejp_307_;
}
else
{
lean_object* v_reuseFailAlloc_309_; 
v_reuseFailAlloc_309_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_309_, 0, v_vars_305_);
lean_ctor_set(v_reuseFailAlloc_309_, 1, v_borrows_306_);
v___x_308_ = v_reuseFailAlloc_309_;
goto v_reusejp_307_;
}
v_reusejp_307_:
{
return v___x_308_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_insertBorrow(lean_object* v_liveVars_311_, lean_object* v_fvarId_312_){
_start:
{
lean_object* v_vars_313_; lean_object* v_borrows_314_; lean_object* v___x_316_; uint8_t v_isShared_317_; uint8_t v_isSharedCheck_325_; 
v_vars_313_ = lean_ctor_get(v_liveVars_311_, 0);
v_borrows_314_ = lean_ctor_get(v_liveVars_311_, 1);
v_isSharedCheck_325_ = !lean_is_exclusive(v_liveVars_311_);
if (v_isSharedCheck_325_ == 0)
{
v___x_316_ = v_liveVars_311_;
v_isShared_317_ = v_isSharedCheck_325_;
goto v_resetjp_315_;
}
else
{
lean_inc(v_borrows_314_);
lean_inc(v_vars_313_);
lean_dec(v_liveVars_311_);
v___x_316_ = lean_box(0);
v_isShared_317_ = v_isSharedCheck_325_;
goto v_resetjp_315_;
}
v_resetjp_315_:
{
lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; lean_object* v___x_323_; 
v___x_318_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__10));
v___x_319_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__11));
v___x_320_ = lean_box(0);
v___x_321_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v___x_318_, v___x_319_, v_borrows_314_, v_fvarId_312_, v___x_320_);
if (v_isShared_317_ == 0)
{
lean_ctor_set(v___x_316_, 1, v___x_321_);
v___x_323_ = v___x_316_;
goto v_reusejp_322_;
}
else
{
lean_object* v_reuseFailAlloc_324_; 
v_reuseFailAlloc_324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_324_, 0, v_vars_313_);
lean_ctor_set(v_reuseFailAlloc_324_, 1, v___x_321_);
v___x_323_ = v_reuseFailAlloc_324_;
goto v_reusejp_322_;
}
v_reusejp_322_:
{
return v___x_323_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_insertLive(lean_object* v_liveVars_326_, lean_object* v_fvarId_327_){
_start:
{
lean_object* v_vars_328_; lean_object* v_borrows_329_; lean_object* v___x_331_; uint8_t v_isShared_332_; uint8_t v_isSharedCheck_340_; 
v_vars_328_ = lean_ctor_get(v_liveVars_326_, 0);
v_borrows_329_ = lean_ctor_get(v_liveVars_326_, 1);
v_isSharedCheck_340_ = !lean_is_exclusive(v_liveVars_326_);
if (v_isSharedCheck_340_ == 0)
{
v___x_331_ = v_liveVars_326_;
v_isShared_332_ = v_isSharedCheck_340_;
goto v_resetjp_330_;
}
else
{
lean_inc(v_borrows_329_);
lean_inc(v_vars_328_);
lean_dec(v_liveVars_326_);
v___x_331_ = lean_box(0);
v_isShared_332_ = v_isSharedCheck_340_;
goto v_resetjp_330_;
}
v_resetjp_330_:
{
lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_338_; 
v___x_333_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__10));
v___x_334_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__11));
v___x_335_ = lean_box(0);
v___x_336_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v___x_333_, v___x_334_, v_vars_328_, v_fvarId_327_, v___x_335_);
if (v_isShared_332_ == 0)
{
lean_ctor_set(v___x_331_, 0, v___x_336_);
v___x_338_ = v___x_331_;
goto v_reusejp_337_;
}
else
{
lean_object* v_reuseFailAlloc_339_; 
v_reuseFailAlloc_339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_339_, 0, v___x_336_);
lean_ctor_set(v_reuseFailAlloc_339_, 1, v_borrows_329_);
v___x_338_ = v_reuseFailAlloc_339_;
goto v_reusejp_337_;
}
v_reusejp_337_:
{
return v___x_338_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getVarInfo___redArg(lean_object* v_fvarId_349_, lean_object* v_a_350_){
_start:
{
lean_object* v_varMap_352_; lean_object* v___f_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; 
v_varMap_352_ = lean_ctor_get(v_a_350_, 3);
v___f_353_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getVarInfo___redArg___closed__0));
v___x_354_ = ((lean_object*)(l_Lean_Compiler_LCNF_instInhabitedVarInfo_default));
lean_inc(v_varMap_352_);
v___x_355_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v___f_353_, v___x_354_, v_varMap_352_, v_fvarId_349_);
v___x_356_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_356_, 0, v___x_355_);
return v___x_356_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getVarInfo___redArg___boxed(lean_object* v_fvarId_357_, lean_object* v_a_358_, lean_object* v_a_359_){
_start:
{
lean_object* v_res_360_; 
v_res_360_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getVarInfo___redArg(v_fvarId_357_, v_a_358_);
lean_dec_ref(v_a_358_);
return v_res_360_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getVarInfo(lean_object* v_fvarId_361_, lean_object* v_a_362_, lean_object* v_a_363_, lean_object* v_a_364_, lean_object* v_a_365_, lean_object* v_a_366_, lean_object* v_a_367_){
_start:
{
lean_object* v_varMap_369_; lean_object* v___f_370_; lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; 
v_varMap_369_ = lean_ctor_get(v_a_362_, 3);
v___f_370_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getVarInfo___redArg___closed__0));
v___x_371_ = ((lean_object*)(l_Lean_Compiler_LCNF_instInhabitedVarInfo_default));
lean_inc(v_varMap_369_);
v___x_372_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v___f_370_, v___x_371_, v_varMap_369_, v_fvarId_361_);
v___x_373_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_373_, 0, v___x_372_);
return v___x_373_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getVarInfo___boxed(lean_object* v_fvarId_374_, lean_object* v_a_375_, lean_object* v_a_376_, lean_object* v_a_377_, lean_object* v_a_378_, lean_object* v_a_379_, lean_object* v_a_380_, lean_object* v_a_381_){
_start:
{
lean_object* v_res_382_; 
v_res_382_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getVarInfo(v_fvarId_374_, v_a_375_, v_a_376_, v_a_377_, v_a_378_, v_a_379_, v_a_380_);
lean_dec(v_a_380_);
lean_dec_ref(v_a_379_);
lean_dec(v_a_378_);
lean_dec_ref(v_a_377_);
lean_dec(v_a_376_);
lean_dec_ref(v_a_375_);
return v_res_382_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getJpLiveVars___redArg(lean_object* v_fvarId_383_, lean_object* v_a_384_){
_start:
{
lean_object* v_jpLiveVarMap_386_; lean_object* v___f_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; 
v_jpLiveVarMap_386_ = lean_ctor_get(v_a_384_, 4);
v___f_387_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getVarInfo___redArg___closed__0));
v___x_388_ = l_Lean_Compiler_LCNF_instInhabitedLiveVars_default;
lean_inc(v_jpLiveVarMap_386_);
v___x_389_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v___f_387_, v___x_388_, v_jpLiveVarMap_386_, v_fvarId_383_);
v___x_390_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_390_, 0, v___x_389_);
return v___x_390_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getJpLiveVars___redArg___boxed(lean_object* v_fvarId_391_, lean_object* v_a_392_, lean_object* v_a_393_){
_start:
{
lean_object* v_res_394_; 
v_res_394_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getJpLiveVars___redArg(v_fvarId_391_, v_a_392_);
lean_dec_ref(v_a_392_);
return v_res_394_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getJpLiveVars(lean_object* v_fvarId_395_, lean_object* v_a_396_, lean_object* v_a_397_, lean_object* v_a_398_, lean_object* v_a_399_, lean_object* v_a_400_, lean_object* v_a_401_){
_start:
{
lean_object* v_jpLiveVarMap_403_; lean_object* v___f_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; 
v_jpLiveVarMap_403_ = lean_ctor_get(v_a_396_, 4);
v___f_404_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getVarInfo___redArg___closed__0));
v___x_405_ = l_Lean_Compiler_LCNF_instInhabitedLiveVars_default;
lean_inc(v_jpLiveVarMap_403_);
v___x_406_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v___f_404_, v___x_405_, v_jpLiveVarMap_403_, v_fvarId_395_);
v___x_407_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_407_, 0, v___x_406_);
return v___x_407_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getJpLiveVars___boxed(lean_object* v_fvarId_408_, lean_object* v_a_409_, lean_object* v_a_410_, lean_object* v_a_411_, lean_object* v_a_412_, lean_object* v_a_413_, lean_object* v_a_414_, lean_object* v_a_415_){
_start:
{
lean_object* v_res_416_; 
v_res_416_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getJpLiveVars(v_fvarId_408_, v_a_409_, v_a_410_, v_a_411_, v_a_412_, v_a_413_, v_a_414_);
lean_dec(v_a_414_);
lean_dec_ref(v_a_413_);
lean_dec(v_a_412_);
lean_dec_ref(v_a_411_);
lean_dec(v_a_410_);
lean_dec_ref(v_a_409_);
return v_res_416_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isLive___redArg(lean_object* v_fvarId_417_, lean_object* v_a_418_){
_start:
{
lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v_vars_423_; uint8_t v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; 
v___x_420_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__10));
v___x_421_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__11));
v___x_422_ = lean_st_ref_get(v_a_418_);
v_vars_423_ = lean_ctor_get(v___x_422_, 0);
lean_inc_ref(v_vars_423_);
lean_dec(v___x_422_);
v___x_424_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v___x_420_, v___x_421_, v_vars_423_, v_fvarId_417_);
lean_dec_ref(v_vars_423_);
v___x_425_ = lean_box(v___x_424_);
v___x_426_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_426_, 0, v___x_425_);
return v___x_426_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isLive___redArg___boxed(lean_object* v_fvarId_427_, lean_object* v_a_428_, lean_object* v_a_429_){
_start:
{
lean_object* v_res_430_; 
v_res_430_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isLive___redArg(v_fvarId_427_, v_a_428_);
lean_dec(v_a_428_);
return v_res_430_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isLive(lean_object* v_fvarId_431_, lean_object* v_a_432_, lean_object* v_a_433_, lean_object* v_a_434_, lean_object* v_a_435_, lean_object* v_a_436_, lean_object* v_a_437_){
_start:
{
lean_object* v___x_439_; lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v_vars_442_; uint8_t v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; 
v___x_439_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__10));
v___x_440_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__11));
v___x_441_ = lean_st_ref_get(v_a_433_);
v_vars_442_ = lean_ctor_get(v___x_441_, 0);
lean_inc_ref(v_vars_442_);
lean_dec(v___x_441_);
v___x_443_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v___x_439_, v___x_440_, v_vars_442_, v_fvarId_431_);
lean_dec_ref(v_vars_442_);
v___x_444_ = lean_box(v___x_443_);
v___x_445_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_445_, 0, v___x_444_);
return v___x_445_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isLive___boxed(lean_object* v_fvarId_446_, lean_object* v_a_447_, lean_object* v_a_448_, lean_object* v_a_449_, lean_object* v_a_450_, lean_object* v_a_451_, lean_object* v_a_452_, lean_object* v_a_453_){
_start:
{
lean_object* v_res_454_; 
v_res_454_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isLive(v_fvarId_446_, v_a_447_, v_a_448_, v_a_449_, v_a_450_, v_a_451_, v_a_452_);
lean_dec(v_a_452_);
lean_dec_ref(v_a_451_);
lean_dec(v_a_450_);
lean_dec_ref(v_a_449_);
lean_dec(v_a_448_);
lean_dec_ref(v_a_447_);
return v_res_454_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowed___redArg(lean_object* v_fvarId_455_, lean_object* v_a_456_){
_start:
{
lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v_borrows_461_; uint8_t v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; 
v___x_458_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__10));
v___x_459_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__11));
v___x_460_ = lean_st_ref_get(v_a_456_);
v_borrows_461_ = lean_ctor_get(v___x_460_, 1);
lean_inc_ref(v_borrows_461_);
lean_dec(v___x_460_);
v___x_462_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v___x_458_, v___x_459_, v_borrows_461_, v_fvarId_455_);
lean_dec_ref(v_borrows_461_);
v___x_463_ = lean_box(v___x_462_);
v___x_464_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_464_, 0, v___x_463_);
return v___x_464_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowed___redArg___boxed(lean_object* v_fvarId_465_, lean_object* v_a_466_, lean_object* v_a_467_){
_start:
{
lean_object* v_res_468_; 
v_res_468_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowed___redArg(v_fvarId_465_, v_a_466_);
lean_dec(v_a_466_);
return v_res_468_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowed(lean_object* v_fvarId_469_, lean_object* v_a_470_, lean_object* v_a_471_, lean_object* v_a_472_, lean_object* v_a_473_, lean_object* v_a_474_, lean_object* v_a_475_){
_start:
{
lean_object* v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v_borrows_480_; uint8_t v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; 
v___x_477_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__10));
v___x_478_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__11));
v___x_479_ = lean_st_ref_get(v_a_471_);
v_borrows_480_ = lean_ctor_get(v___x_479_, 1);
lean_inc_ref(v_borrows_480_);
lean_dec(v___x_479_);
v___x_481_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v___x_477_, v___x_478_, v_borrows_480_, v_fvarId_469_);
lean_dec_ref(v_borrows_480_);
v___x_482_ = lean_box(v___x_481_);
v___x_483_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_483_, 0, v___x_482_);
return v___x_483_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowed___boxed(lean_object* v_fvarId_484_, lean_object* v_a_485_, lean_object* v_a_486_, lean_object* v_a_487_, lean_object* v_a_488_, lean_object* v_a_489_, lean_object* v_a_490_, lean_object* v_a_491_){
_start:
{
lean_object* v_res_492_; 
v_res_492_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowed(v_fvarId_484_, v_a_485_, v_a_486_, v_a_487_, v_a_488_, v_a_489_, v_a_490_);
lean_dec(v_a_490_);
lean_dec_ref(v_a_489_);
lean_dec(v_a_488_);
lean_dec_ref(v_a_487_);
lean_dec(v_a_486_);
lean_dec_ref(v_a_485_);
return v_res_492_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_modifyLive___redArg(lean_object* v_f_493_, lean_object* v_a_494_){
_start:
{
lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; 
v___x_496_ = lean_st_ref_take(v_a_494_);
v___x_497_ = lean_box(0);
v___x_498_ = lean_apply_1(v_f_493_, v___x_496_);
v___x_499_ = lean_st_ref_put(v_a_494_, v___x_498_);
v___x_500_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_500_, 0, v___x_497_);
return v___x_500_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_modifyLive___redArg___boxed(lean_object* v_f_501_, lean_object* v_a_502_, lean_object* v_a_503_){
_start:
{
lean_object* v_res_504_; 
v_res_504_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_modifyLive___redArg(v_f_501_, v_a_502_);
lean_dec(v_a_502_);
return v_res_504_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_modifyLive(lean_object* v_f_505_, lean_object* v_a_506_, lean_object* v_a_507_, lean_object* v_a_508_, lean_object* v_a_509_, lean_object* v_a_510_, lean_object* v_a_511_){
_start:
{
lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; lean_object* v___x_517_; 
v___x_513_ = lean_st_ref_take(v_a_507_);
v___x_514_ = lean_box(0);
v___x_515_ = lean_apply_1(v_f_505_, v___x_513_);
v___x_516_ = lean_st_ref_put(v_a_507_, v___x_515_);
v___x_517_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_517_, 0, v___x_514_);
return v___x_517_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_modifyLive___boxed(lean_object* v_f_518_, lean_object* v_a_519_, lean_object* v_a_520_, lean_object* v_a_521_, lean_object* v_a_522_, lean_object* v_a_523_, lean_object* v_a_524_, lean_object* v_a_525_){
_start:
{
lean_object* v_res_526_; 
v_res_526_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_modifyLive(v_f_518_, v_a_519_, v_a_520_, v_a_521_, v_a_522_, v_a_523_, v_a_524_);
lean_dec(v_a_524_);
lean_dec_ref(v_a_523_);
lean_dec(v_a_522_);
lean_dec_ref(v_a_521_);
lean_dec(v_a_520_);
lean_dec_ref(v_a_519_);
return v_res_526_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__0(lean_object* v_child_527_, lean_object* v_k_528_, lean_object* v_t_529_){
_start:
{
if (lean_obj_tag(v_t_529_) == 0)
{
lean_object* v_size_530_; lean_object* v_k_531_; lean_object* v_v_532_; lean_object* v_l_533_; lean_object* v_r_534_; lean_object* v___x_536_; uint8_t v_isShared_537_; uint8_t v_isSharedCheck_560_; 
v_size_530_ = lean_ctor_get(v_t_529_, 0);
v_k_531_ = lean_ctor_get(v_t_529_, 1);
v_v_532_ = lean_ctor_get(v_t_529_, 2);
v_l_533_ = lean_ctor_get(v_t_529_, 3);
v_r_534_ = lean_ctor_get(v_t_529_, 4);
v_isSharedCheck_560_ = !lean_is_exclusive(v_t_529_);
if (v_isSharedCheck_560_ == 0)
{
v___x_536_ = v_t_529_;
v_isShared_537_ = v_isSharedCheck_560_;
goto v_resetjp_535_;
}
else
{
lean_inc(v_r_534_);
lean_inc(v_l_533_);
lean_inc(v_v_532_);
lean_inc(v_k_531_);
lean_inc(v_size_530_);
lean_dec(v_t_529_);
v___x_536_ = lean_box(0);
v_isShared_537_ = v_isSharedCheck_560_;
goto v_resetjp_535_;
}
v_resetjp_535_:
{
uint8_t v___x_538_; 
v___x_538_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_528_, v_k_531_);
switch(v___x_538_)
{
case 0:
{
lean_object* v___x_539_; lean_object* v___x_541_; 
v___x_539_ = l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__0(v_child_527_, v_k_528_, v_l_533_);
if (v_isShared_537_ == 0)
{
lean_ctor_set(v___x_536_, 3, v___x_539_);
v___x_541_ = v___x_536_;
goto v_reusejp_540_;
}
else
{
lean_object* v_reuseFailAlloc_542_; 
v_reuseFailAlloc_542_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_542_, 0, v_size_530_);
lean_ctor_set(v_reuseFailAlloc_542_, 1, v_k_531_);
lean_ctor_set(v_reuseFailAlloc_542_, 2, v_v_532_);
lean_ctor_set(v_reuseFailAlloc_542_, 3, v___x_539_);
lean_ctor_set(v_reuseFailAlloc_542_, 4, v_r_534_);
v___x_541_ = v_reuseFailAlloc_542_;
goto v_reusejp_540_;
}
v_reusejp_540_:
{
return v___x_541_;
}
}
case 1:
{
lean_object* v_parents_543_; lean_object* v_children_544_; lean_object* v___x_546_; uint8_t v_isShared_547_; uint8_t v_isSharedCheck_555_; 
lean_dec(v_k_531_);
v_parents_543_ = lean_ctor_get(v_v_532_, 0);
v_children_544_ = lean_ctor_get(v_v_532_, 1);
v_isSharedCheck_555_ = !lean_is_exclusive(v_v_532_);
if (v_isSharedCheck_555_ == 0)
{
v___x_546_ = v_v_532_;
v_isShared_547_ = v_isSharedCheck_555_;
goto v_resetjp_545_;
}
else
{
lean_inc(v_children_544_);
lean_inc(v_parents_543_);
lean_dec(v_v_532_);
v___x_546_ = lean_box(0);
v_isShared_547_ = v_isSharedCheck_555_;
goto v_resetjp_545_;
}
v_resetjp_545_:
{
lean_object* v___x_548_; lean_object* v___x_550_; 
v___x_548_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_548_, 0, v_child_527_);
lean_ctor_set(v___x_548_, 1, v_children_544_);
if (v_isShared_547_ == 0)
{
lean_ctor_set(v___x_546_, 1, v___x_548_);
v___x_550_ = v___x_546_;
goto v_reusejp_549_;
}
else
{
lean_object* v_reuseFailAlloc_554_; 
v_reuseFailAlloc_554_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_554_, 0, v_parents_543_);
lean_ctor_set(v_reuseFailAlloc_554_, 1, v___x_548_);
v___x_550_ = v_reuseFailAlloc_554_;
goto v_reusejp_549_;
}
v_reusejp_549_:
{
lean_object* v___x_552_; 
if (v_isShared_537_ == 0)
{
lean_ctor_set(v___x_536_, 2, v___x_550_);
lean_ctor_set(v___x_536_, 1, v_k_528_);
v___x_552_ = v___x_536_;
goto v_reusejp_551_;
}
else
{
lean_object* v_reuseFailAlloc_553_; 
v_reuseFailAlloc_553_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_553_, 0, v_size_530_);
lean_ctor_set(v_reuseFailAlloc_553_, 1, v_k_528_);
lean_ctor_set(v_reuseFailAlloc_553_, 2, v___x_550_);
lean_ctor_set(v_reuseFailAlloc_553_, 3, v_l_533_);
lean_ctor_set(v_reuseFailAlloc_553_, 4, v_r_534_);
v___x_552_ = v_reuseFailAlloc_553_;
goto v_reusejp_551_;
}
v_reusejp_551_:
{
return v___x_552_;
}
}
}
}
default: 
{
lean_object* v___x_556_; lean_object* v___x_558_; 
v___x_556_ = l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__0(v_child_527_, v_k_528_, v_r_534_);
if (v_isShared_537_ == 0)
{
lean_ctor_set(v___x_536_, 4, v___x_556_);
v___x_558_ = v___x_536_;
goto v_reusejp_557_;
}
else
{
lean_object* v_reuseFailAlloc_559_; 
v_reuseFailAlloc_559_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_559_, 0, v_size_530_);
lean_ctor_set(v_reuseFailAlloc_559_, 1, v_k_531_);
lean_ctor_set(v_reuseFailAlloc_559_, 2, v_v_532_);
lean_ctor_set(v_reuseFailAlloc_559_, 3, v_l_533_);
lean_ctor_set(v_reuseFailAlloc_559_, 4, v___x_556_);
v___x_558_ = v_reuseFailAlloc_559_;
goto v_reusejp_557_;
}
v_reusejp_557_:
{
return v___x_558_;
}
}
}
}
}
else
{
lean_dec(v_k_528_);
lean_dec(v_child_527_);
return v_t_529_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__3(lean_object* v_child_561_, lean_object* v_as_562_, size_t v_i_563_, size_t v_stop_564_, lean_object* v_b_565_){
_start:
{
uint8_t v___x_566_; 
v___x_566_ = lean_usize_dec_eq(v_i_563_, v_stop_564_);
if (v___x_566_ == 0)
{
lean_object* v___x_567_; lean_object* v___x_568_; size_t v___x_569_; size_t v___x_570_; 
v___x_567_ = lean_array_uget_borrowed(v_as_562_, v_i_563_);
lean_inc(v___x_567_);
lean_inc(v_child_561_);
v___x_568_ = l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__0(v_child_561_, v___x_567_, v_b_565_);
v___x_569_ = ((size_t)1ULL);
v___x_570_ = lean_usize_add(v_i_563_, v___x_569_);
v_i_563_ = v___x_570_;
v_b_565_ = v___x_568_;
goto _start;
}
else
{
lean_dec(v_child_561_);
return v_b_565_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__3___boxed(lean_object* v_child_572_, lean_object* v_as_573_, lean_object* v_i_574_, lean_object* v_stop_575_, lean_object* v_b_576_){
_start:
{
size_t v_i_boxed_577_; size_t v_stop_boxed_578_; lean_object* v_res_579_; 
v_i_boxed_577_ = lean_unbox_usize(v_i_574_);
lean_dec(v_i_574_);
v_stop_boxed_578_ = lean_unbox_usize(v_stop_575_);
lean_dec(v_stop_575_);
v_res_579_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__3(v_child_572_, v_as_573_, v_i_boxed_577_, v_stop_boxed_578_, v_b_576_);
lean_dec_ref(v_as_573_);
return v_res_579_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__1___redArg(lean_object* v_k_580_, lean_object* v_v_581_, lean_object* v_t_582_){
_start:
{
if (lean_obj_tag(v_t_582_) == 0)
{
lean_object* v_size_583_; lean_object* v_k_584_; lean_object* v_v_585_; lean_object* v_l_586_; lean_object* v_r_587_; lean_object* v___x_589_; uint8_t v_isShared_590_; uint8_t v_isSharedCheck_867_; 
v_size_583_ = lean_ctor_get(v_t_582_, 0);
v_k_584_ = lean_ctor_get(v_t_582_, 1);
v_v_585_ = lean_ctor_get(v_t_582_, 2);
v_l_586_ = lean_ctor_get(v_t_582_, 3);
v_r_587_ = lean_ctor_get(v_t_582_, 4);
v_isSharedCheck_867_ = !lean_is_exclusive(v_t_582_);
if (v_isSharedCheck_867_ == 0)
{
v___x_589_ = v_t_582_;
v_isShared_590_ = v_isSharedCheck_867_;
goto v_resetjp_588_;
}
else
{
lean_inc(v_r_587_);
lean_inc(v_l_586_);
lean_inc(v_v_585_);
lean_inc(v_k_584_);
lean_inc(v_size_583_);
lean_dec(v_t_582_);
v___x_589_ = lean_box(0);
v_isShared_590_ = v_isSharedCheck_867_;
goto v_resetjp_588_;
}
v_resetjp_588_:
{
uint8_t v___x_591_; 
v___x_591_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_580_, v_k_584_);
switch(v___x_591_)
{
case 0:
{
lean_object* v_impl_592_; lean_object* v___x_593_; 
lean_dec(v_size_583_);
v_impl_592_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__1___redArg(v_k_580_, v_v_581_, v_l_586_);
v___x_593_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_587_) == 0)
{
lean_object* v_size_594_; lean_object* v_size_595_; lean_object* v_k_596_; lean_object* v_v_597_; lean_object* v_l_598_; lean_object* v_r_599_; lean_object* v___x_600_; lean_object* v___x_601_; uint8_t v___x_602_; 
v_size_594_ = lean_ctor_get(v_r_587_, 0);
v_size_595_ = lean_ctor_get(v_impl_592_, 0);
v_k_596_ = lean_ctor_get(v_impl_592_, 1);
v_v_597_ = lean_ctor_get(v_impl_592_, 2);
v_l_598_ = lean_ctor_get(v_impl_592_, 3);
v_r_599_ = lean_ctor_get(v_impl_592_, 4);
lean_inc(v_r_599_);
v___x_600_ = lean_unsigned_to_nat(3u);
v___x_601_ = lean_nat_mul(v___x_600_, v_size_594_);
v___x_602_ = lean_nat_dec_lt(v___x_601_, v_size_595_);
lean_dec(v___x_601_);
if (v___x_602_ == 0)
{
lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_606_; 
lean_dec(v_r_599_);
v___x_603_ = lean_nat_add(v___x_593_, v_size_595_);
v___x_604_ = lean_nat_add(v___x_603_, v_size_594_);
lean_dec(v___x_603_);
if (v_isShared_590_ == 0)
{
lean_ctor_set(v___x_589_, 3, v_impl_592_);
lean_ctor_set(v___x_589_, 0, v___x_604_);
v___x_606_ = v___x_589_;
goto v_reusejp_605_;
}
else
{
lean_object* v_reuseFailAlloc_607_; 
v_reuseFailAlloc_607_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_607_, 0, v___x_604_);
lean_ctor_set(v_reuseFailAlloc_607_, 1, v_k_584_);
lean_ctor_set(v_reuseFailAlloc_607_, 2, v_v_585_);
lean_ctor_set(v_reuseFailAlloc_607_, 3, v_impl_592_);
lean_ctor_set(v_reuseFailAlloc_607_, 4, v_r_587_);
v___x_606_ = v_reuseFailAlloc_607_;
goto v_reusejp_605_;
}
v_reusejp_605_:
{
return v___x_606_;
}
}
else
{
lean_object* v___x_609_; uint8_t v_isShared_610_; uint8_t v_isSharedCheck_673_; 
lean_inc(v_l_598_);
lean_inc(v_v_597_);
lean_inc(v_k_596_);
lean_inc(v_size_595_);
v_isSharedCheck_673_ = !lean_is_exclusive(v_impl_592_);
if (v_isSharedCheck_673_ == 0)
{
lean_object* v_unused_674_; lean_object* v_unused_675_; lean_object* v_unused_676_; lean_object* v_unused_677_; lean_object* v_unused_678_; 
v_unused_674_ = lean_ctor_get(v_impl_592_, 4);
lean_dec(v_unused_674_);
v_unused_675_ = lean_ctor_get(v_impl_592_, 3);
lean_dec(v_unused_675_);
v_unused_676_ = lean_ctor_get(v_impl_592_, 2);
lean_dec(v_unused_676_);
v_unused_677_ = lean_ctor_get(v_impl_592_, 1);
lean_dec(v_unused_677_);
v_unused_678_ = lean_ctor_get(v_impl_592_, 0);
lean_dec(v_unused_678_);
v___x_609_ = v_impl_592_;
v_isShared_610_ = v_isSharedCheck_673_;
goto v_resetjp_608_;
}
else
{
lean_dec(v_impl_592_);
v___x_609_ = lean_box(0);
v_isShared_610_ = v_isSharedCheck_673_;
goto v_resetjp_608_;
}
v_resetjp_608_:
{
lean_object* v_size_611_; lean_object* v_size_612_; lean_object* v_k_613_; lean_object* v_v_614_; lean_object* v_l_615_; lean_object* v_r_616_; lean_object* v___x_617_; lean_object* v___x_618_; uint8_t v___x_619_; 
v_size_611_ = lean_ctor_get(v_l_598_, 0);
v_size_612_ = lean_ctor_get(v_r_599_, 0);
v_k_613_ = lean_ctor_get(v_r_599_, 1);
v_v_614_ = lean_ctor_get(v_r_599_, 2);
v_l_615_ = lean_ctor_get(v_r_599_, 3);
v_r_616_ = lean_ctor_get(v_r_599_, 4);
v___x_617_ = lean_unsigned_to_nat(2u);
v___x_618_ = lean_nat_mul(v___x_617_, v_size_611_);
v___x_619_ = lean_nat_dec_lt(v_size_612_, v___x_618_);
lean_dec(v___x_618_);
if (v___x_619_ == 0)
{
lean_object* v___x_621_; uint8_t v_isShared_622_; uint8_t v_isSharedCheck_648_; 
lean_inc(v_r_616_);
lean_inc(v_l_615_);
lean_inc(v_v_614_);
lean_inc(v_k_613_);
v_isSharedCheck_648_ = !lean_is_exclusive(v_r_599_);
if (v_isSharedCheck_648_ == 0)
{
lean_object* v_unused_649_; lean_object* v_unused_650_; lean_object* v_unused_651_; lean_object* v_unused_652_; lean_object* v_unused_653_; 
v_unused_649_ = lean_ctor_get(v_r_599_, 4);
lean_dec(v_unused_649_);
v_unused_650_ = lean_ctor_get(v_r_599_, 3);
lean_dec(v_unused_650_);
v_unused_651_ = lean_ctor_get(v_r_599_, 2);
lean_dec(v_unused_651_);
v_unused_652_ = lean_ctor_get(v_r_599_, 1);
lean_dec(v_unused_652_);
v_unused_653_ = lean_ctor_get(v_r_599_, 0);
lean_dec(v_unused_653_);
v___x_621_ = v_r_599_;
v_isShared_622_ = v_isSharedCheck_648_;
goto v_resetjp_620_;
}
else
{
lean_dec(v_r_599_);
v___x_621_ = lean_box(0);
v_isShared_622_ = v_isSharedCheck_648_;
goto v_resetjp_620_;
}
v_resetjp_620_:
{
lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___y_626_; lean_object* v___y_627_; lean_object* v___y_628_; lean_object* v___x_636_; lean_object* v___y_638_; 
v___x_623_ = lean_nat_add(v___x_593_, v_size_595_);
lean_dec(v_size_595_);
v___x_624_ = lean_nat_add(v___x_623_, v_size_594_);
lean_dec(v___x_623_);
v___x_636_ = lean_nat_add(v___x_593_, v_size_611_);
if (lean_obj_tag(v_l_615_) == 0)
{
lean_object* v_size_646_; 
v_size_646_ = lean_ctor_get(v_l_615_, 0);
lean_inc(v_size_646_);
v___y_638_ = v_size_646_;
goto v___jp_637_;
}
else
{
lean_object* v___x_647_; 
v___x_647_ = lean_unsigned_to_nat(0u);
v___y_638_ = v___x_647_;
goto v___jp_637_;
}
v___jp_625_:
{
lean_object* v___x_629_; lean_object* v___x_631_; 
v___x_629_ = lean_nat_add(v___y_626_, v___y_628_);
lean_dec(v___y_628_);
lean_dec(v___y_626_);
if (v_isShared_622_ == 0)
{
lean_ctor_set(v___x_621_, 4, v_r_587_);
lean_ctor_set(v___x_621_, 3, v_r_616_);
lean_ctor_set(v___x_621_, 2, v_v_585_);
lean_ctor_set(v___x_621_, 1, v_k_584_);
lean_ctor_set(v___x_621_, 0, v___x_629_);
v___x_631_ = v___x_621_;
goto v_reusejp_630_;
}
else
{
lean_object* v_reuseFailAlloc_635_; 
v_reuseFailAlloc_635_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_635_, 0, v___x_629_);
lean_ctor_set(v_reuseFailAlloc_635_, 1, v_k_584_);
lean_ctor_set(v_reuseFailAlloc_635_, 2, v_v_585_);
lean_ctor_set(v_reuseFailAlloc_635_, 3, v_r_616_);
lean_ctor_set(v_reuseFailAlloc_635_, 4, v_r_587_);
v___x_631_ = v_reuseFailAlloc_635_;
goto v_reusejp_630_;
}
v_reusejp_630_:
{
lean_object* v___x_633_; 
if (v_isShared_610_ == 0)
{
lean_ctor_set(v___x_609_, 4, v___x_631_);
lean_ctor_set(v___x_609_, 3, v___y_627_);
lean_ctor_set(v___x_609_, 2, v_v_614_);
lean_ctor_set(v___x_609_, 1, v_k_613_);
lean_ctor_set(v___x_609_, 0, v___x_624_);
v___x_633_ = v___x_609_;
goto v_reusejp_632_;
}
else
{
lean_object* v_reuseFailAlloc_634_; 
v_reuseFailAlloc_634_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_634_, 0, v___x_624_);
lean_ctor_set(v_reuseFailAlloc_634_, 1, v_k_613_);
lean_ctor_set(v_reuseFailAlloc_634_, 2, v_v_614_);
lean_ctor_set(v_reuseFailAlloc_634_, 3, v___y_627_);
lean_ctor_set(v_reuseFailAlloc_634_, 4, v___x_631_);
v___x_633_ = v_reuseFailAlloc_634_;
goto v_reusejp_632_;
}
v_reusejp_632_:
{
return v___x_633_;
}
}
}
v___jp_637_:
{
lean_object* v___x_639_; lean_object* v___x_641_; 
v___x_639_ = lean_nat_add(v___x_636_, v___y_638_);
lean_dec(v___y_638_);
lean_dec(v___x_636_);
if (v_isShared_590_ == 0)
{
lean_ctor_set(v___x_589_, 4, v_l_615_);
lean_ctor_set(v___x_589_, 3, v_l_598_);
lean_ctor_set(v___x_589_, 2, v_v_597_);
lean_ctor_set(v___x_589_, 1, v_k_596_);
lean_ctor_set(v___x_589_, 0, v___x_639_);
v___x_641_ = v___x_589_;
goto v_reusejp_640_;
}
else
{
lean_object* v_reuseFailAlloc_645_; 
v_reuseFailAlloc_645_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_645_, 0, v___x_639_);
lean_ctor_set(v_reuseFailAlloc_645_, 1, v_k_596_);
lean_ctor_set(v_reuseFailAlloc_645_, 2, v_v_597_);
lean_ctor_set(v_reuseFailAlloc_645_, 3, v_l_598_);
lean_ctor_set(v_reuseFailAlloc_645_, 4, v_l_615_);
v___x_641_ = v_reuseFailAlloc_645_;
goto v_reusejp_640_;
}
v_reusejp_640_:
{
lean_object* v___x_642_; 
v___x_642_ = lean_nat_add(v___x_593_, v_size_594_);
if (lean_obj_tag(v_r_616_) == 0)
{
lean_object* v_size_643_; 
v_size_643_ = lean_ctor_get(v_r_616_, 0);
lean_inc(v_size_643_);
v___y_626_ = v___x_642_;
v___y_627_ = v___x_641_;
v___y_628_ = v_size_643_;
goto v___jp_625_;
}
else
{
lean_object* v___x_644_; 
v___x_644_ = lean_unsigned_to_nat(0u);
v___y_626_ = v___x_642_;
v___y_627_ = v___x_641_;
v___y_628_ = v___x_644_;
goto v___jp_625_;
}
}
}
}
}
else
{
lean_object* v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_659_; 
lean_del_object(v___x_589_);
v___x_654_ = lean_nat_add(v___x_593_, v_size_595_);
lean_dec(v_size_595_);
v___x_655_ = lean_nat_add(v___x_654_, v_size_594_);
lean_dec(v___x_654_);
v___x_656_ = lean_nat_add(v___x_593_, v_size_594_);
v___x_657_ = lean_nat_add(v___x_656_, v_size_612_);
lean_dec(v___x_656_);
lean_inc_ref(v_r_587_);
if (v_isShared_610_ == 0)
{
lean_ctor_set(v___x_609_, 4, v_r_587_);
lean_ctor_set(v___x_609_, 3, v_r_599_);
lean_ctor_set(v___x_609_, 2, v_v_585_);
lean_ctor_set(v___x_609_, 1, v_k_584_);
lean_ctor_set(v___x_609_, 0, v___x_657_);
v___x_659_ = v___x_609_;
goto v_reusejp_658_;
}
else
{
lean_object* v_reuseFailAlloc_672_; 
v_reuseFailAlloc_672_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_672_, 0, v___x_657_);
lean_ctor_set(v_reuseFailAlloc_672_, 1, v_k_584_);
lean_ctor_set(v_reuseFailAlloc_672_, 2, v_v_585_);
lean_ctor_set(v_reuseFailAlloc_672_, 3, v_r_599_);
lean_ctor_set(v_reuseFailAlloc_672_, 4, v_r_587_);
v___x_659_ = v_reuseFailAlloc_672_;
goto v_reusejp_658_;
}
v_reusejp_658_:
{
lean_object* v___x_661_; uint8_t v_isShared_662_; uint8_t v_isSharedCheck_666_; 
v_isSharedCheck_666_ = !lean_is_exclusive(v_r_587_);
if (v_isSharedCheck_666_ == 0)
{
lean_object* v_unused_667_; lean_object* v_unused_668_; lean_object* v_unused_669_; lean_object* v_unused_670_; lean_object* v_unused_671_; 
v_unused_667_ = lean_ctor_get(v_r_587_, 4);
lean_dec(v_unused_667_);
v_unused_668_ = lean_ctor_get(v_r_587_, 3);
lean_dec(v_unused_668_);
v_unused_669_ = lean_ctor_get(v_r_587_, 2);
lean_dec(v_unused_669_);
v_unused_670_ = lean_ctor_get(v_r_587_, 1);
lean_dec(v_unused_670_);
v_unused_671_ = lean_ctor_get(v_r_587_, 0);
lean_dec(v_unused_671_);
v___x_661_ = v_r_587_;
v_isShared_662_ = v_isSharedCheck_666_;
goto v_resetjp_660_;
}
else
{
lean_dec(v_r_587_);
v___x_661_ = lean_box(0);
v_isShared_662_ = v_isSharedCheck_666_;
goto v_resetjp_660_;
}
v_resetjp_660_:
{
lean_object* v___x_664_; 
if (v_isShared_662_ == 0)
{
lean_ctor_set(v___x_661_, 4, v___x_659_);
lean_ctor_set(v___x_661_, 3, v_l_598_);
lean_ctor_set(v___x_661_, 2, v_v_597_);
lean_ctor_set(v___x_661_, 1, v_k_596_);
lean_ctor_set(v___x_661_, 0, v___x_655_);
v___x_664_ = v___x_661_;
goto v_reusejp_663_;
}
else
{
lean_object* v_reuseFailAlloc_665_; 
v_reuseFailAlloc_665_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_665_, 0, v___x_655_);
lean_ctor_set(v_reuseFailAlloc_665_, 1, v_k_596_);
lean_ctor_set(v_reuseFailAlloc_665_, 2, v_v_597_);
lean_ctor_set(v_reuseFailAlloc_665_, 3, v_l_598_);
lean_ctor_set(v_reuseFailAlloc_665_, 4, v___x_659_);
v___x_664_ = v_reuseFailAlloc_665_;
goto v_reusejp_663_;
}
v_reusejp_663_:
{
return v___x_664_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_679_; 
v_l_679_ = lean_ctor_get(v_impl_592_, 3);
if (lean_obj_tag(v_l_679_) == 0)
{
lean_object* v_r_680_; lean_object* v_k_681_; lean_object* v_v_682_; lean_object* v___x_684_; uint8_t v_isShared_685_; uint8_t v_isSharedCheck_693_; 
lean_inc_ref(v_l_679_);
v_r_680_ = lean_ctor_get(v_impl_592_, 4);
v_k_681_ = lean_ctor_get(v_impl_592_, 1);
v_v_682_ = lean_ctor_get(v_impl_592_, 2);
v_isSharedCheck_693_ = !lean_is_exclusive(v_impl_592_);
if (v_isSharedCheck_693_ == 0)
{
lean_object* v_unused_694_; lean_object* v_unused_695_; 
v_unused_694_ = lean_ctor_get(v_impl_592_, 3);
lean_dec(v_unused_694_);
v_unused_695_ = lean_ctor_get(v_impl_592_, 0);
lean_dec(v_unused_695_);
v___x_684_ = v_impl_592_;
v_isShared_685_ = v_isSharedCheck_693_;
goto v_resetjp_683_;
}
else
{
lean_inc(v_r_680_);
lean_inc(v_v_682_);
lean_inc(v_k_681_);
lean_dec(v_impl_592_);
v___x_684_ = lean_box(0);
v_isShared_685_ = v_isSharedCheck_693_;
goto v_resetjp_683_;
}
v_resetjp_683_:
{
lean_object* v___x_686_; lean_object* v___x_688_; 
v___x_686_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_680_);
if (v_isShared_685_ == 0)
{
lean_ctor_set(v___x_684_, 3, v_r_680_);
lean_ctor_set(v___x_684_, 2, v_v_585_);
lean_ctor_set(v___x_684_, 1, v_k_584_);
lean_ctor_set(v___x_684_, 0, v___x_593_);
v___x_688_ = v___x_684_;
goto v_reusejp_687_;
}
else
{
lean_object* v_reuseFailAlloc_692_; 
v_reuseFailAlloc_692_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_692_, 0, v___x_593_);
lean_ctor_set(v_reuseFailAlloc_692_, 1, v_k_584_);
lean_ctor_set(v_reuseFailAlloc_692_, 2, v_v_585_);
lean_ctor_set(v_reuseFailAlloc_692_, 3, v_r_680_);
lean_ctor_set(v_reuseFailAlloc_692_, 4, v_r_680_);
v___x_688_ = v_reuseFailAlloc_692_;
goto v_reusejp_687_;
}
v_reusejp_687_:
{
lean_object* v___x_690_; 
if (v_isShared_590_ == 0)
{
lean_ctor_set(v___x_589_, 4, v___x_688_);
lean_ctor_set(v___x_589_, 3, v_l_679_);
lean_ctor_set(v___x_589_, 2, v_v_682_);
lean_ctor_set(v___x_589_, 1, v_k_681_);
lean_ctor_set(v___x_589_, 0, v___x_686_);
v___x_690_ = v___x_589_;
goto v_reusejp_689_;
}
else
{
lean_object* v_reuseFailAlloc_691_; 
v_reuseFailAlloc_691_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_691_, 0, v___x_686_);
lean_ctor_set(v_reuseFailAlloc_691_, 1, v_k_681_);
lean_ctor_set(v_reuseFailAlloc_691_, 2, v_v_682_);
lean_ctor_set(v_reuseFailAlloc_691_, 3, v_l_679_);
lean_ctor_set(v_reuseFailAlloc_691_, 4, v___x_688_);
v___x_690_ = v_reuseFailAlloc_691_;
goto v_reusejp_689_;
}
v_reusejp_689_:
{
return v___x_690_;
}
}
}
}
else
{
lean_object* v_r_696_; 
v_r_696_ = lean_ctor_get(v_impl_592_, 4);
lean_inc(v_r_696_);
if (lean_obj_tag(v_r_696_) == 0)
{
lean_object* v_k_697_; lean_object* v_v_698_; lean_object* v___x_700_; uint8_t v_isShared_701_; uint8_t v_isSharedCheck_721_; 
lean_inc(v_l_679_);
v_k_697_ = lean_ctor_get(v_impl_592_, 1);
v_v_698_ = lean_ctor_get(v_impl_592_, 2);
v_isSharedCheck_721_ = !lean_is_exclusive(v_impl_592_);
if (v_isSharedCheck_721_ == 0)
{
lean_object* v_unused_722_; lean_object* v_unused_723_; lean_object* v_unused_724_; 
v_unused_722_ = lean_ctor_get(v_impl_592_, 4);
lean_dec(v_unused_722_);
v_unused_723_ = lean_ctor_get(v_impl_592_, 3);
lean_dec(v_unused_723_);
v_unused_724_ = lean_ctor_get(v_impl_592_, 0);
lean_dec(v_unused_724_);
v___x_700_ = v_impl_592_;
v_isShared_701_ = v_isSharedCheck_721_;
goto v_resetjp_699_;
}
else
{
lean_inc(v_v_698_);
lean_inc(v_k_697_);
lean_dec(v_impl_592_);
v___x_700_ = lean_box(0);
v_isShared_701_ = v_isSharedCheck_721_;
goto v_resetjp_699_;
}
v_resetjp_699_:
{
lean_object* v_k_702_; lean_object* v_v_703_; lean_object* v___x_705_; uint8_t v_isShared_706_; uint8_t v_isSharedCheck_717_; 
v_k_702_ = lean_ctor_get(v_r_696_, 1);
v_v_703_ = lean_ctor_get(v_r_696_, 2);
v_isSharedCheck_717_ = !lean_is_exclusive(v_r_696_);
if (v_isSharedCheck_717_ == 0)
{
lean_object* v_unused_718_; lean_object* v_unused_719_; lean_object* v_unused_720_; 
v_unused_718_ = lean_ctor_get(v_r_696_, 4);
lean_dec(v_unused_718_);
v_unused_719_ = lean_ctor_get(v_r_696_, 3);
lean_dec(v_unused_719_);
v_unused_720_ = lean_ctor_get(v_r_696_, 0);
lean_dec(v_unused_720_);
v___x_705_ = v_r_696_;
v_isShared_706_ = v_isSharedCheck_717_;
goto v_resetjp_704_;
}
else
{
lean_inc(v_v_703_);
lean_inc(v_k_702_);
lean_dec(v_r_696_);
v___x_705_ = lean_box(0);
v_isShared_706_ = v_isSharedCheck_717_;
goto v_resetjp_704_;
}
v_resetjp_704_:
{
lean_object* v___x_707_; lean_object* v___x_709_; 
v___x_707_ = lean_unsigned_to_nat(3u);
if (v_isShared_706_ == 0)
{
lean_ctor_set(v___x_705_, 4, v_l_679_);
lean_ctor_set(v___x_705_, 3, v_l_679_);
lean_ctor_set(v___x_705_, 2, v_v_698_);
lean_ctor_set(v___x_705_, 1, v_k_697_);
lean_ctor_set(v___x_705_, 0, v___x_593_);
v___x_709_ = v___x_705_;
goto v_reusejp_708_;
}
else
{
lean_object* v_reuseFailAlloc_716_; 
v_reuseFailAlloc_716_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_716_, 0, v___x_593_);
lean_ctor_set(v_reuseFailAlloc_716_, 1, v_k_697_);
lean_ctor_set(v_reuseFailAlloc_716_, 2, v_v_698_);
lean_ctor_set(v_reuseFailAlloc_716_, 3, v_l_679_);
lean_ctor_set(v_reuseFailAlloc_716_, 4, v_l_679_);
v___x_709_ = v_reuseFailAlloc_716_;
goto v_reusejp_708_;
}
v_reusejp_708_:
{
lean_object* v___x_711_; 
if (v_isShared_701_ == 0)
{
lean_ctor_set(v___x_700_, 4, v_l_679_);
lean_ctor_set(v___x_700_, 2, v_v_585_);
lean_ctor_set(v___x_700_, 1, v_k_584_);
lean_ctor_set(v___x_700_, 0, v___x_593_);
v___x_711_ = v___x_700_;
goto v_reusejp_710_;
}
else
{
lean_object* v_reuseFailAlloc_715_; 
v_reuseFailAlloc_715_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_715_, 0, v___x_593_);
lean_ctor_set(v_reuseFailAlloc_715_, 1, v_k_584_);
lean_ctor_set(v_reuseFailAlloc_715_, 2, v_v_585_);
lean_ctor_set(v_reuseFailAlloc_715_, 3, v_l_679_);
lean_ctor_set(v_reuseFailAlloc_715_, 4, v_l_679_);
v___x_711_ = v_reuseFailAlloc_715_;
goto v_reusejp_710_;
}
v_reusejp_710_:
{
lean_object* v___x_713_; 
if (v_isShared_590_ == 0)
{
lean_ctor_set(v___x_589_, 4, v___x_711_);
lean_ctor_set(v___x_589_, 3, v___x_709_);
lean_ctor_set(v___x_589_, 2, v_v_703_);
lean_ctor_set(v___x_589_, 1, v_k_702_);
lean_ctor_set(v___x_589_, 0, v___x_707_);
v___x_713_ = v___x_589_;
goto v_reusejp_712_;
}
else
{
lean_object* v_reuseFailAlloc_714_; 
v_reuseFailAlloc_714_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_714_, 0, v___x_707_);
lean_ctor_set(v_reuseFailAlloc_714_, 1, v_k_702_);
lean_ctor_set(v_reuseFailAlloc_714_, 2, v_v_703_);
lean_ctor_set(v_reuseFailAlloc_714_, 3, v___x_709_);
lean_ctor_set(v_reuseFailAlloc_714_, 4, v___x_711_);
v___x_713_ = v_reuseFailAlloc_714_;
goto v_reusejp_712_;
}
v_reusejp_712_:
{
return v___x_713_;
}
}
}
}
}
}
else
{
lean_object* v___x_725_; lean_object* v___x_727_; 
v___x_725_ = lean_unsigned_to_nat(2u);
if (v_isShared_590_ == 0)
{
lean_ctor_set(v___x_589_, 4, v_r_696_);
lean_ctor_set(v___x_589_, 3, v_impl_592_);
lean_ctor_set(v___x_589_, 0, v___x_725_);
v___x_727_ = v___x_589_;
goto v_reusejp_726_;
}
else
{
lean_object* v_reuseFailAlloc_728_; 
v_reuseFailAlloc_728_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_728_, 0, v___x_725_);
lean_ctor_set(v_reuseFailAlloc_728_, 1, v_k_584_);
lean_ctor_set(v_reuseFailAlloc_728_, 2, v_v_585_);
lean_ctor_set(v_reuseFailAlloc_728_, 3, v_impl_592_);
lean_ctor_set(v_reuseFailAlloc_728_, 4, v_r_696_);
v___x_727_ = v_reuseFailAlloc_728_;
goto v_reusejp_726_;
}
v_reusejp_726_:
{
return v___x_727_;
}
}
}
}
}
case 1:
{
lean_object* v___x_730_; 
lean_dec(v_v_585_);
lean_dec(v_k_584_);
if (v_isShared_590_ == 0)
{
lean_ctor_set(v___x_589_, 2, v_v_581_);
lean_ctor_set(v___x_589_, 1, v_k_580_);
v___x_730_ = v___x_589_;
goto v_reusejp_729_;
}
else
{
lean_object* v_reuseFailAlloc_731_; 
v_reuseFailAlloc_731_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_731_, 0, v_size_583_);
lean_ctor_set(v_reuseFailAlloc_731_, 1, v_k_580_);
lean_ctor_set(v_reuseFailAlloc_731_, 2, v_v_581_);
lean_ctor_set(v_reuseFailAlloc_731_, 3, v_l_586_);
lean_ctor_set(v_reuseFailAlloc_731_, 4, v_r_587_);
v___x_730_ = v_reuseFailAlloc_731_;
goto v_reusejp_729_;
}
v_reusejp_729_:
{
return v___x_730_;
}
}
default: 
{
lean_object* v_impl_732_; lean_object* v___x_733_; 
lean_dec(v_size_583_);
v_impl_732_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__1___redArg(v_k_580_, v_v_581_, v_r_587_);
v___x_733_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_586_) == 0)
{
lean_object* v_size_734_; lean_object* v_size_735_; lean_object* v_k_736_; lean_object* v_v_737_; lean_object* v_l_738_; lean_object* v_r_739_; lean_object* v___x_740_; lean_object* v___x_741_; uint8_t v___x_742_; 
v_size_734_ = lean_ctor_get(v_l_586_, 0);
v_size_735_ = lean_ctor_get(v_impl_732_, 0);
v_k_736_ = lean_ctor_get(v_impl_732_, 1);
v_v_737_ = lean_ctor_get(v_impl_732_, 2);
v_l_738_ = lean_ctor_get(v_impl_732_, 3);
lean_inc(v_l_738_);
v_r_739_ = lean_ctor_get(v_impl_732_, 4);
v___x_740_ = lean_unsigned_to_nat(3u);
v___x_741_ = lean_nat_mul(v___x_740_, v_size_734_);
v___x_742_ = lean_nat_dec_lt(v___x_741_, v_size_735_);
lean_dec(v___x_741_);
if (v___x_742_ == 0)
{
lean_object* v___x_743_; lean_object* v___x_744_; lean_object* v___x_746_; 
lean_dec(v_l_738_);
v___x_743_ = lean_nat_add(v___x_733_, v_size_734_);
v___x_744_ = lean_nat_add(v___x_743_, v_size_735_);
lean_dec(v___x_743_);
if (v_isShared_590_ == 0)
{
lean_ctor_set(v___x_589_, 4, v_impl_732_);
lean_ctor_set(v___x_589_, 0, v___x_744_);
v___x_746_ = v___x_589_;
goto v_reusejp_745_;
}
else
{
lean_object* v_reuseFailAlloc_747_; 
v_reuseFailAlloc_747_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_747_, 0, v___x_744_);
lean_ctor_set(v_reuseFailAlloc_747_, 1, v_k_584_);
lean_ctor_set(v_reuseFailAlloc_747_, 2, v_v_585_);
lean_ctor_set(v_reuseFailAlloc_747_, 3, v_l_586_);
lean_ctor_set(v_reuseFailAlloc_747_, 4, v_impl_732_);
v___x_746_ = v_reuseFailAlloc_747_;
goto v_reusejp_745_;
}
v_reusejp_745_:
{
return v___x_746_;
}
}
else
{
lean_object* v___x_749_; uint8_t v_isShared_750_; uint8_t v_isSharedCheck_811_; 
lean_inc(v_r_739_);
lean_inc(v_v_737_);
lean_inc(v_k_736_);
lean_inc(v_size_735_);
v_isSharedCheck_811_ = !lean_is_exclusive(v_impl_732_);
if (v_isSharedCheck_811_ == 0)
{
lean_object* v_unused_812_; lean_object* v_unused_813_; lean_object* v_unused_814_; lean_object* v_unused_815_; lean_object* v_unused_816_; 
v_unused_812_ = lean_ctor_get(v_impl_732_, 4);
lean_dec(v_unused_812_);
v_unused_813_ = lean_ctor_get(v_impl_732_, 3);
lean_dec(v_unused_813_);
v_unused_814_ = lean_ctor_get(v_impl_732_, 2);
lean_dec(v_unused_814_);
v_unused_815_ = lean_ctor_get(v_impl_732_, 1);
lean_dec(v_unused_815_);
v_unused_816_ = lean_ctor_get(v_impl_732_, 0);
lean_dec(v_unused_816_);
v___x_749_ = v_impl_732_;
v_isShared_750_ = v_isSharedCheck_811_;
goto v_resetjp_748_;
}
else
{
lean_dec(v_impl_732_);
v___x_749_ = lean_box(0);
v_isShared_750_ = v_isSharedCheck_811_;
goto v_resetjp_748_;
}
v_resetjp_748_:
{
lean_object* v_size_751_; lean_object* v_k_752_; lean_object* v_v_753_; lean_object* v_l_754_; lean_object* v_r_755_; lean_object* v_size_756_; lean_object* v___x_757_; lean_object* v___x_758_; uint8_t v___x_759_; 
v_size_751_ = lean_ctor_get(v_l_738_, 0);
v_k_752_ = lean_ctor_get(v_l_738_, 1);
v_v_753_ = lean_ctor_get(v_l_738_, 2);
v_l_754_ = lean_ctor_get(v_l_738_, 3);
v_r_755_ = lean_ctor_get(v_l_738_, 4);
v_size_756_ = lean_ctor_get(v_r_739_, 0);
v___x_757_ = lean_unsigned_to_nat(2u);
v___x_758_ = lean_nat_mul(v___x_757_, v_size_756_);
v___x_759_ = lean_nat_dec_lt(v_size_751_, v___x_758_);
lean_dec(v___x_758_);
if (v___x_759_ == 0)
{
lean_object* v___x_761_; uint8_t v_isShared_762_; uint8_t v_isSharedCheck_787_; 
lean_inc(v_r_755_);
lean_inc(v_l_754_);
lean_inc(v_v_753_);
lean_inc(v_k_752_);
v_isSharedCheck_787_ = !lean_is_exclusive(v_l_738_);
if (v_isSharedCheck_787_ == 0)
{
lean_object* v_unused_788_; lean_object* v_unused_789_; lean_object* v_unused_790_; lean_object* v_unused_791_; lean_object* v_unused_792_; 
v_unused_788_ = lean_ctor_get(v_l_738_, 4);
lean_dec(v_unused_788_);
v_unused_789_ = lean_ctor_get(v_l_738_, 3);
lean_dec(v_unused_789_);
v_unused_790_ = lean_ctor_get(v_l_738_, 2);
lean_dec(v_unused_790_);
v_unused_791_ = lean_ctor_get(v_l_738_, 1);
lean_dec(v_unused_791_);
v_unused_792_ = lean_ctor_get(v_l_738_, 0);
lean_dec(v_unused_792_);
v___x_761_ = v_l_738_;
v_isShared_762_ = v_isSharedCheck_787_;
goto v_resetjp_760_;
}
else
{
lean_dec(v_l_738_);
v___x_761_ = lean_box(0);
v_isShared_762_ = v_isSharedCheck_787_;
goto v_resetjp_760_;
}
v_resetjp_760_:
{
lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v___y_766_; lean_object* v___y_767_; lean_object* v___y_768_; lean_object* v___y_777_; 
v___x_763_ = lean_nat_add(v___x_733_, v_size_734_);
v___x_764_ = lean_nat_add(v___x_763_, v_size_735_);
lean_dec(v_size_735_);
if (lean_obj_tag(v_l_754_) == 0)
{
lean_object* v_size_785_; 
v_size_785_ = lean_ctor_get(v_l_754_, 0);
lean_inc(v_size_785_);
v___y_777_ = v_size_785_;
goto v___jp_776_;
}
else
{
lean_object* v___x_786_; 
v___x_786_ = lean_unsigned_to_nat(0u);
v___y_777_ = v___x_786_;
goto v___jp_776_;
}
v___jp_765_:
{
lean_object* v___x_769_; lean_object* v___x_771_; 
v___x_769_ = lean_nat_add(v___y_766_, v___y_768_);
lean_dec(v___y_768_);
lean_dec(v___y_766_);
if (v_isShared_762_ == 0)
{
lean_ctor_set(v___x_761_, 4, v_r_739_);
lean_ctor_set(v___x_761_, 3, v_r_755_);
lean_ctor_set(v___x_761_, 2, v_v_737_);
lean_ctor_set(v___x_761_, 1, v_k_736_);
lean_ctor_set(v___x_761_, 0, v___x_769_);
v___x_771_ = v___x_761_;
goto v_reusejp_770_;
}
else
{
lean_object* v_reuseFailAlloc_775_; 
v_reuseFailAlloc_775_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_775_, 0, v___x_769_);
lean_ctor_set(v_reuseFailAlloc_775_, 1, v_k_736_);
lean_ctor_set(v_reuseFailAlloc_775_, 2, v_v_737_);
lean_ctor_set(v_reuseFailAlloc_775_, 3, v_r_755_);
lean_ctor_set(v_reuseFailAlloc_775_, 4, v_r_739_);
v___x_771_ = v_reuseFailAlloc_775_;
goto v_reusejp_770_;
}
v_reusejp_770_:
{
lean_object* v___x_773_; 
if (v_isShared_750_ == 0)
{
lean_ctor_set(v___x_749_, 4, v___x_771_);
lean_ctor_set(v___x_749_, 3, v___y_767_);
lean_ctor_set(v___x_749_, 2, v_v_753_);
lean_ctor_set(v___x_749_, 1, v_k_752_);
lean_ctor_set(v___x_749_, 0, v___x_764_);
v___x_773_ = v___x_749_;
goto v_reusejp_772_;
}
else
{
lean_object* v_reuseFailAlloc_774_; 
v_reuseFailAlloc_774_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_774_, 0, v___x_764_);
lean_ctor_set(v_reuseFailAlloc_774_, 1, v_k_752_);
lean_ctor_set(v_reuseFailAlloc_774_, 2, v_v_753_);
lean_ctor_set(v_reuseFailAlloc_774_, 3, v___y_767_);
lean_ctor_set(v_reuseFailAlloc_774_, 4, v___x_771_);
v___x_773_ = v_reuseFailAlloc_774_;
goto v_reusejp_772_;
}
v_reusejp_772_:
{
return v___x_773_;
}
}
}
v___jp_776_:
{
lean_object* v___x_778_; lean_object* v___x_780_; 
v___x_778_ = lean_nat_add(v___x_763_, v___y_777_);
lean_dec(v___y_777_);
lean_dec(v___x_763_);
if (v_isShared_590_ == 0)
{
lean_ctor_set(v___x_589_, 4, v_l_754_);
lean_ctor_set(v___x_589_, 0, v___x_778_);
v___x_780_ = v___x_589_;
goto v_reusejp_779_;
}
else
{
lean_object* v_reuseFailAlloc_784_; 
v_reuseFailAlloc_784_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_784_, 0, v___x_778_);
lean_ctor_set(v_reuseFailAlloc_784_, 1, v_k_584_);
lean_ctor_set(v_reuseFailAlloc_784_, 2, v_v_585_);
lean_ctor_set(v_reuseFailAlloc_784_, 3, v_l_586_);
lean_ctor_set(v_reuseFailAlloc_784_, 4, v_l_754_);
v___x_780_ = v_reuseFailAlloc_784_;
goto v_reusejp_779_;
}
v_reusejp_779_:
{
lean_object* v___x_781_; 
v___x_781_ = lean_nat_add(v___x_733_, v_size_756_);
if (lean_obj_tag(v_r_755_) == 0)
{
lean_object* v_size_782_; 
v_size_782_ = lean_ctor_get(v_r_755_, 0);
lean_inc(v_size_782_);
v___y_766_ = v___x_781_;
v___y_767_ = v___x_780_;
v___y_768_ = v_size_782_;
goto v___jp_765_;
}
else
{
lean_object* v___x_783_; 
v___x_783_ = lean_unsigned_to_nat(0u);
v___y_766_ = v___x_781_;
v___y_767_ = v___x_780_;
v___y_768_ = v___x_783_;
goto v___jp_765_;
}
}
}
}
}
else
{
lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_797_; 
lean_del_object(v___x_589_);
v___x_793_ = lean_nat_add(v___x_733_, v_size_734_);
v___x_794_ = lean_nat_add(v___x_793_, v_size_735_);
lean_dec(v_size_735_);
v___x_795_ = lean_nat_add(v___x_793_, v_size_751_);
lean_dec(v___x_793_);
lean_inc_ref(v_l_586_);
if (v_isShared_750_ == 0)
{
lean_ctor_set(v___x_749_, 4, v_l_738_);
lean_ctor_set(v___x_749_, 3, v_l_586_);
lean_ctor_set(v___x_749_, 2, v_v_585_);
lean_ctor_set(v___x_749_, 1, v_k_584_);
lean_ctor_set(v___x_749_, 0, v___x_795_);
v___x_797_ = v___x_749_;
goto v_reusejp_796_;
}
else
{
lean_object* v_reuseFailAlloc_810_; 
v_reuseFailAlloc_810_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_810_, 0, v___x_795_);
lean_ctor_set(v_reuseFailAlloc_810_, 1, v_k_584_);
lean_ctor_set(v_reuseFailAlloc_810_, 2, v_v_585_);
lean_ctor_set(v_reuseFailAlloc_810_, 3, v_l_586_);
lean_ctor_set(v_reuseFailAlloc_810_, 4, v_l_738_);
v___x_797_ = v_reuseFailAlloc_810_;
goto v_reusejp_796_;
}
v_reusejp_796_:
{
lean_object* v___x_799_; uint8_t v_isShared_800_; uint8_t v_isSharedCheck_804_; 
v_isSharedCheck_804_ = !lean_is_exclusive(v_l_586_);
if (v_isSharedCheck_804_ == 0)
{
lean_object* v_unused_805_; lean_object* v_unused_806_; lean_object* v_unused_807_; lean_object* v_unused_808_; lean_object* v_unused_809_; 
v_unused_805_ = lean_ctor_get(v_l_586_, 4);
lean_dec(v_unused_805_);
v_unused_806_ = lean_ctor_get(v_l_586_, 3);
lean_dec(v_unused_806_);
v_unused_807_ = lean_ctor_get(v_l_586_, 2);
lean_dec(v_unused_807_);
v_unused_808_ = lean_ctor_get(v_l_586_, 1);
lean_dec(v_unused_808_);
v_unused_809_ = lean_ctor_get(v_l_586_, 0);
lean_dec(v_unused_809_);
v___x_799_ = v_l_586_;
v_isShared_800_ = v_isSharedCheck_804_;
goto v_resetjp_798_;
}
else
{
lean_dec(v_l_586_);
v___x_799_ = lean_box(0);
v_isShared_800_ = v_isSharedCheck_804_;
goto v_resetjp_798_;
}
v_resetjp_798_:
{
lean_object* v___x_802_; 
if (v_isShared_800_ == 0)
{
lean_ctor_set(v___x_799_, 4, v_r_739_);
lean_ctor_set(v___x_799_, 3, v___x_797_);
lean_ctor_set(v___x_799_, 2, v_v_737_);
lean_ctor_set(v___x_799_, 1, v_k_736_);
lean_ctor_set(v___x_799_, 0, v___x_794_);
v___x_802_ = v___x_799_;
goto v_reusejp_801_;
}
else
{
lean_object* v_reuseFailAlloc_803_; 
v_reuseFailAlloc_803_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_803_, 0, v___x_794_);
lean_ctor_set(v_reuseFailAlloc_803_, 1, v_k_736_);
lean_ctor_set(v_reuseFailAlloc_803_, 2, v_v_737_);
lean_ctor_set(v_reuseFailAlloc_803_, 3, v___x_797_);
lean_ctor_set(v_reuseFailAlloc_803_, 4, v_r_739_);
v___x_802_ = v_reuseFailAlloc_803_;
goto v_reusejp_801_;
}
v_reusejp_801_:
{
return v___x_802_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_817_; 
v_l_817_ = lean_ctor_get(v_impl_732_, 3);
lean_inc(v_l_817_);
if (lean_obj_tag(v_l_817_) == 0)
{
lean_object* v_r_818_; lean_object* v_k_819_; lean_object* v_v_820_; lean_object* v___x_822_; uint8_t v_isShared_823_; uint8_t v_isSharedCheck_843_; 
v_r_818_ = lean_ctor_get(v_impl_732_, 4);
v_k_819_ = lean_ctor_get(v_impl_732_, 1);
v_v_820_ = lean_ctor_get(v_impl_732_, 2);
v_isSharedCheck_843_ = !lean_is_exclusive(v_impl_732_);
if (v_isSharedCheck_843_ == 0)
{
lean_object* v_unused_844_; lean_object* v_unused_845_; 
v_unused_844_ = lean_ctor_get(v_impl_732_, 3);
lean_dec(v_unused_844_);
v_unused_845_ = lean_ctor_get(v_impl_732_, 0);
lean_dec(v_unused_845_);
v___x_822_ = v_impl_732_;
v_isShared_823_ = v_isSharedCheck_843_;
goto v_resetjp_821_;
}
else
{
lean_inc(v_r_818_);
lean_inc(v_v_820_);
lean_inc(v_k_819_);
lean_dec(v_impl_732_);
v___x_822_ = lean_box(0);
v_isShared_823_ = v_isSharedCheck_843_;
goto v_resetjp_821_;
}
v_resetjp_821_:
{
lean_object* v_k_824_; lean_object* v_v_825_; lean_object* v___x_827_; uint8_t v_isShared_828_; uint8_t v_isSharedCheck_839_; 
v_k_824_ = lean_ctor_get(v_l_817_, 1);
v_v_825_ = lean_ctor_get(v_l_817_, 2);
v_isSharedCheck_839_ = !lean_is_exclusive(v_l_817_);
if (v_isSharedCheck_839_ == 0)
{
lean_object* v_unused_840_; lean_object* v_unused_841_; lean_object* v_unused_842_; 
v_unused_840_ = lean_ctor_get(v_l_817_, 4);
lean_dec(v_unused_840_);
v_unused_841_ = lean_ctor_get(v_l_817_, 3);
lean_dec(v_unused_841_);
v_unused_842_ = lean_ctor_get(v_l_817_, 0);
lean_dec(v_unused_842_);
v___x_827_ = v_l_817_;
v_isShared_828_ = v_isSharedCheck_839_;
goto v_resetjp_826_;
}
else
{
lean_inc(v_v_825_);
lean_inc(v_k_824_);
lean_dec(v_l_817_);
v___x_827_ = lean_box(0);
v_isShared_828_ = v_isSharedCheck_839_;
goto v_resetjp_826_;
}
v_resetjp_826_:
{
lean_object* v___x_829_; lean_object* v___x_831_; 
v___x_829_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_818_, 2);
if (v_isShared_828_ == 0)
{
lean_ctor_set(v___x_827_, 4, v_r_818_);
lean_ctor_set(v___x_827_, 3, v_r_818_);
lean_ctor_set(v___x_827_, 2, v_v_585_);
lean_ctor_set(v___x_827_, 1, v_k_584_);
lean_ctor_set(v___x_827_, 0, v___x_733_);
v___x_831_ = v___x_827_;
goto v_reusejp_830_;
}
else
{
lean_object* v_reuseFailAlloc_838_; 
v_reuseFailAlloc_838_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_838_, 0, v___x_733_);
lean_ctor_set(v_reuseFailAlloc_838_, 1, v_k_584_);
lean_ctor_set(v_reuseFailAlloc_838_, 2, v_v_585_);
lean_ctor_set(v_reuseFailAlloc_838_, 3, v_r_818_);
lean_ctor_set(v_reuseFailAlloc_838_, 4, v_r_818_);
v___x_831_ = v_reuseFailAlloc_838_;
goto v_reusejp_830_;
}
v_reusejp_830_:
{
lean_object* v___x_833_; 
lean_inc(v_r_818_);
if (v_isShared_823_ == 0)
{
lean_ctor_set(v___x_822_, 3, v_r_818_);
lean_ctor_set(v___x_822_, 0, v___x_733_);
v___x_833_ = v___x_822_;
goto v_reusejp_832_;
}
else
{
lean_object* v_reuseFailAlloc_837_; 
v_reuseFailAlloc_837_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_837_, 0, v___x_733_);
lean_ctor_set(v_reuseFailAlloc_837_, 1, v_k_819_);
lean_ctor_set(v_reuseFailAlloc_837_, 2, v_v_820_);
lean_ctor_set(v_reuseFailAlloc_837_, 3, v_r_818_);
lean_ctor_set(v_reuseFailAlloc_837_, 4, v_r_818_);
v___x_833_ = v_reuseFailAlloc_837_;
goto v_reusejp_832_;
}
v_reusejp_832_:
{
lean_object* v___x_835_; 
if (v_isShared_590_ == 0)
{
lean_ctor_set(v___x_589_, 4, v___x_833_);
lean_ctor_set(v___x_589_, 3, v___x_831_);
lean_ctor_set(v___x_589_, 2, v_v_825_);
lean_ctor_set(v___x_589_, 1, v_k_824_);
lean_ctor_set(v___x_589_, 0, v___x_829_);
v___x_835_ = v___x_589_;
goto v_reusejp_834_;
}
else
{
lean_object* v_reuseFailAlloc_836_; 
v_reuseFailAlloc_836_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_836_, 0, v___x_829_);
lean_ctor_set(v_reuseFailAlloc_836_, 1, v_k_824_);
lean_ctor_set(v_reuseFailAlloc_836_, 2, v_v_825_);
lean_ctor_set(v_reuseFailAlloc_836_, 3, v___x_831_);
lean_ctor_set(v_reuseFailAlloc_836_, 4, v___x_833_);
v___x_835_ = v_reuseFailAlloc_836_;
goto v_reusejp_834_;
}
v_reusejp_834_:
{
return v___x_835_;
}
}
}
}
}
}
else
{
lean_object* v_r_846_; 
v_r_846_ = lean_ctor_get(v_impl_732_, 4);
lean_inc(v_r_846_);
if (lean_obj_tag(v_r_846_) == 0)
{
lean_object* v_k_847_; lean_object* v_v_848_; lean_object* v___x_850_; uint8_t v_isShared_851_; uint8_t v_isSharedCheck_859_; 
v_k_847_ = lean_ctor_get(v_impl_732_, 1);
v_v_848_ = lean_ctor_get(v_impl_732_, 2);
v_isSharedCheck_859_ = !lean_is_exclusive(v_impl_732_);
if (v_isSharedCheck_859_ == 0)
{
lean_object* v_unused_860_; lean_object* v_unused_861_; lean_object* v_unused_862_; 
v_unused_860_ = lean_ctor_get(v_impl_732_, 4);
lean_dec(v_unused_860_);
v_unused_861_ = lean_ctor_get(v_impl_732_, 3);
lean_dec(v_unused_861_);
v_unused_862_ = lean_ctor_get(v_impl_732_, 0);
lean_dec(v_unused_862_);
v___x_850_ = v_impl_732_;
v_isShared_851_ = v_isSharedCheck_859_;
goto v_resetjp_849_;
}
else
{
lean_inc(v_v_848_);
lean_inc(v_k_847_);
lean_dec(v_impl_732_);
v___x_850_ = lean_box(0);
v_isShared_851_ = v_isSharedCheck_859_;
goto v_resetjp_849_;
}
v_resetjp_849_:
{
lean_object* v___x_852_; lean_object* v___x_854_; 
v___x_852_ = lean_unsigned_to_nat(3u);
if (v_isShared_851_ == 0)
{
lean_ctor_set(v___x_850_, 4, v_l_817_);
lean_ctor_set(v___x_850_, 2, v_v_585_);
lean_ctor_set(v___x_850_, 1, v_k_584_);
lean_ctor_set(v___x_850_, 0, v___x_733_);
v___x_854_ = v___x_850_;
goto v_reusejp_853_;
}
else
{
lean_object* v_reuseFailAlloc_858_; 
v_reuseFailAlloc_858_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_858_, 0, v___x_733_);
lean_ctor_set(v_reuseFailAlloc_858_, 1, v_k_584_);
lean_ctor_set(v_reuseFailAlloc_858_, 2, v_v_585_);
lean_ctor_set(v_reuseFailAlloc_858_, 3, v_l_817_);
lean_ctor_set(v_reuseFailAlloc_858_, 4, v_l_817_);
v___x_854_ = v_reuseFailAlloc_858_;
goto v_reusejp_853_;
}
v_reusejp_853_:
{
lean_object* v___x_856_; 
if (v_isShared_590_ == 0)
{
lean_ctor_set(v___x_589_, 4, v_r_846_);
lean_ctor_set(v___x_589_, 3, v___x_854_);
lean_ctor_set(v___x_589_, 2, v_v_848_);
lean_ctor_set(v___x_589_, 1, v_k_847_);
lean_ctor_set(v___x_589_, 0, v___x_852_);
v___x_856_ = v___x_589_;
goto v_reusejp_855_;
}
else
{
lean_object* v_reuseFailAlloc_857_; 
v_reuseFailAlloc_857_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_857_, 0, v___x_852_);
lean_ctor_set(v_reuseFailAlloc_857_, 1, v_k_847_);
lean_ctor_set(v_reuseFailAlloc_857_, 2, v_v_848_);
lean_ctor_set(v_reuseFailAlloc_857_, 3, v___x_854_);
lean_ctor_set(v_reuseFailAlloc_857_, 4, v_r_846_);
v___x_856_ = v_reuseFailAlloc_857_;
goto v_reusejp_855_;
}
v_reusejp_855_:
{
return v___x_856_;
}
}
}
}
else
{
lean_object* v___x_863_; lean_object* v___x_865_; 
v___x_863_ = lean_unsigned_to_nat(2u);
if (v_isShared_590_ == 0)
{
lean_ctor_set(v___x_589_, 4, v_impl_732_);
lean_ctor_set(v___x_589_, 3, v_r_846_);
lean_ctor_set(v___x_589_, 0, v___x_863_);
v___x_865_ = v___x_589_;
goto v_reusejp_864_;
}
else
{
lean_object* v_reuseFailAlloc_866_; 
v_reuseFailAlloc_866_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_866_, 0, v___x_863_);
lean_ctor_set(v_reuseFailAlloc_866_, 1, v_k_584_);
lean_ctor_set(v_reuseFailAlloc_866_, 2, v_v_585_);
lean_ctor_set(v_reuseFailAlloc_866_, 3, v_r_846_);
lean_ctor_set(v_reuseFailAlloc_866_, 4, v_impl_732_);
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
}
}
}
else
{
lean_object* v___x_868_; lean_object* v___x_869_; 
v___x_868_ = lean_unsigned_to_nat(1u);
v___x_869_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_869_, 0, v___x_868_);
lean_ctor_set(v___x_869_, 1, v_k_580_);
lean_ctor_set(v___x_869_, 2, v_v_581_);
lean_ctor_set(v___x_869_, 3, v_t_582_);
lean_ctor_set(v___x_869_, 4, v_t_582_);
return v___x_869_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(lean_object* v_m_870_, lean_object* v_a_871_){
_start:
{
lean_object* v_buckets_872_; lean_object* v___x_873_; uint64_t v___x_874_; uint64_t v___x_875_; uint64_t v___x_876_; uint64_t v_fold_877_; uint64_t v___x_878_; uint64_t v___x_879_; uint64_t v___x_880_; size_t v___x_881_; size_t v___x_882_; size_t v___x_883_; size_t v___x_884_; size_t v___x_885_; lean_object* v___x_886_; uint8_t v___x_887_; 
v_buckets_872_ = lean_ctor_get(v_m_870_, 1);
v___x_873_ = lean_array_get_size(v_buckets_872_);
v___x_874_ = l_Lean_instHashableFVarId_hash(v_a_871_);
v___x_875_ = 32ULL;
v___x_876_ = lean_uint64_shift_right(v___x_874_, v___x_875_);
v_fold_877_ = lean_uint64_xor(v___x_874_, v___x_876_);
v___x_878_ = 16ULL;
v___x_879_ = lean_uint64_shift_right(v_fold_877_, v___x_878_);
v___x_880_ = lean_uint64_xor(v_fold_877_, v___x_879_);
v___x_881_ = lean_uint64_to_usize(v___x_880_);
v___x_882_ = lean_usize_of_nat(v___x_873_);
v___x_883_ = ((size_t)1ULL);
v___x_884_ = lean_usize_sub(v___x_882_, v___x_883_);
v___x_885_ = lean_usize_land(v___x_881_, v___x_884_);
v___x_886_ = lean_array_uget_borrowed(v_buckets_872_, v___x_885_);
v___x_887_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__0___redArg(v_a_871_, v___x_886_);
return v___x_887_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg___boxed(lean_object* v_m_888_, lean_object* v_a_889_){
_start:
{
uint8_t v_res_890_; lean_object* v_r_891_; 
v_res_890_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_m_888_, v_a_889_);
lean_dec(v_a_889_);
lean_dec_ref(v_m_888_);
v_r_891_ = lean_box(v_res_890_);
return v_r_891_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue(lean_object* v_ctx_892_, lean_object* v_parents_893_, lean_object* v_child_894_){
_start:
{
lean_object* v_resetTargets_895_; lean_object* v_unconditionalBorrows_896_; lean_object* v_derivedValMap_897_; lean_object* v_varMap_898_; lean_object* v_jpLiveVarMap_899_; lean_object* v_idx_900_; lean_object* v___x_902_; uint8_t v_isShared_903_; uint8_t v_isSharedCheck_923_; 
v_resetTargets_895_ = lean_ctor_get(v_ctx_892_, 0);
v_unconditionalBorrows_896_ = lean_ctor_get(v_ctx_892_, 1);
v_derivedValMap_897_ = lean_ctor_get(v_ctx_892_, 2);
v_varMap_898_ = lean_ctor_get(v_ctx_892_, 3);
v_jpLiveVarMap_899_ = lean_ctor_get(v_ctx_892_, 4);
v_idx_900_ = lean_ctor_get(v_ctx_892_, 5);
v_isSharedCheck_923_ = !lean_is_exclusive(v_ctx_892_);
if (v_isSharedCheck_923_ == 0)
{
v___x_902_ = v_ctx_892_;
v_isShared_903_ = v_isSharedCheck_923_;
goto v_resetjp_901_;
}
else
{
lean_inc(v_idx_900_);
lean_inc(v_jpLiveVarMap_899_);
lean_inc(v_varMap_898_);
lean_inc(v_derivedValMap_897_);
lean_inc(v_unconditionalBorrows_896_);
lean_inc(v_resetTargets_895_);
lean_dec(v_ctx_892_);
v___x_902_ = lean_box(0);
v_isShared_903_ = v_isSharedCheck_923_;
goto v_resetjp_901_;
}
v_resetjp_901_:
{
lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v_derivedValMap_906_; uint8_t v___x_907_; 
v___x_904_ = lean_box(0);
lean_inc_ref(v_parents_893_);
v___x_905_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_905_, 0, v_parents_893_);
lean_ctor_set(v___x_905_, 1, v___x_904_);
lean_inc(v_child_894_);
v_derivedValMap_906_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__1___redArg(v_child_894_, v___x_905_, v_derivedValMap_897_);
v___x_907_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_resetTargets_895_, v_child_894_);
if (v___x_907_ == 0)
{
lean_object* v___x_908_; lean_object* v___x_909_; uint8_t v___x_910_; 
v___x_908_ = lean_unsigned_to_nat(0u);
v___x_909_ = lean_array_get_size(v_parents_893_);
v___x_910_ = lean_nat_dec_lt(v___x_908_, v___x_909_);
if (v___x_910_ == 0)
{
lean_object* v___x_912_; 
lean_dec(v_child_894_);
lean_dec_ref(v_parents_893_);
if (v_isShared_903_ == 0)
{
lean_ctor_set(v___x_902_, 2, v_derivedValMap_906_);
v___x_912_ = v___x_902_;
goto v_reusejp_911_;
}
else
{
lean_object* v_reuseFailAlloc_913_; 
v_reuseFailAlloc_913_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_913_, 0, v_resetTargets_895_);
lean_ctor_set(v_reuseFailAlloc_913_, 1, v_unconditionalBorrows_896_);
lean_ctor_set(v_reuseFailAlloc_913_, 2, v_derivedValMap_906_);
lean_ctor_set(v_reuseFailAlloc_913_, 3, v_varMap_898_);
lean_ctor_set(v_reuseFailAlloc_913_, 4, v_jpLiveVarMap_899_);
lean_ctor_set(v_reuseFailAlloc_913_, 5, v_idx_900_);
v___x_912_ = v_reuseFailAlloc_913_;
goto v_reusejp_911_;
}
v_reusejp_911_:
{
return v___x_912_;
}
}
else
{
size_t v___x_914_; size_t v___x_915_; lean_object* v___x_916_; lean_object* v___x_918_; 
v___x_914_ = ((size_t)0ULL);
v___x_915_ = lean_usize_of_nat(v___x_909_);
v___x_916_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__3(v_child_894_, v_parents_893_, v___x_914_, v___x_915_, v_derivedValMap_906_);
lean_dec_ref(v_parents_893_);
if (v_isShared_903_ == 0)
{
lean_ctor_set(v___x_902_, 2, v___x_916_);
v___x_918_ = v___x_902_;
goto v_reusejp_917_;
}
else
{
lean_object* v_reuseFailAlloc_919_; 
v_reuseFailAlloc_919_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_919_, 0, v_resetTargets_895_);
lean_ctor_set(v_reuseFailAlloc_919_, 1, v_unconditionalBorrows_896_);
lean_ctor_set(v_reuseFailAlloc_919_, 2, v___x_916_);
lean_ctor_set(v_reuseFailAlloc_919_, 3, v_varMap_898_);
lean_ctor_set(v_reuseFailAlloc_919_, 4, v_jpLiveVarMap_899_);
lean_ctor_set(v_reuseFailAlloc_919_, 5, v_idx_900_);
v___x_918_ = v_reuseFailAlloc_919_;
goto v_reusejp_917_;
}
v_reusejp_917_:
{
return v___x_918_;
}
}
}
else
{
lean_object* v___x_921_; 
lean_dec(v_child_894_);
lean_dec_ref(v_parents_893_);
if (v_isShared_903_ == 0)
{
lean_ctor_set(v___x_902_, 2, v_derivedValMap_906_);
v___x_921_ = v___x_902_;
goto v_reusejp_920_;
}
else
{
lean_object* v_reuseFailAlloc_922_; 
v_reuseFailAlloc_922_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_922_, 0, v_resetTargets_895_);
lean_ctor_set(v_reuseFailAlloc_922_, 1, v_unconditionalBorrows_896_);
lean_ctor_set(v_reuseFailAlloc_922_, 2, v_derivedValMap_906_);
lean_ctor_set(v_reuseFailAlloc_922_, 3, v_varMap_898_);
lean_ctor_set(v_reuseFailAlloc_922_, 4, v_jpLiveVarMap_899_);
lean_ctor_set(v_reuseFailAlloc_922_, 5, v_idx_900_);
v___x_921_ = v_reuseFailAlloc_922_;
goto v_reusejp_920_;
}
v_reusejp_920_:
{
return v___x_921_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__1(lean_object* v_00_u03b2_924_, lean_object* v_k_925_, lean_object* v_v_926_, lean_object* v_t_927_, lean_object* v_hl_928_){
_start:
{
lean_object* v___x_929_; 
v___x_929_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__1___redArg(v_k_925_, v_v_926_, v_t_927_);
return v___x_929_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2(lean_object* v_00_u03b2_930_, lean_object* v_m_931_, lean_object* v_a_932_){
_start:
{
uint8_t v___x_933_; 
v___x_933_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_m_931_, v_a_932_);
return v___x_933_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___boxed(lean_object* v_00_u03b2_934_, lean_object* v_m_935_, lean_object* v_a_936_){
_start:
{
uint8_t v_res_937_; lean_object* v_r_938_; 
v_res_937_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2(v_00_u03b2_934_, v_m_935_, v_a_936_);
lean_dec(v_a_936_);
lean_dec_ref(v_m_935_);
v_r_938_ = lean_box(v_res_937_);
return v_r_938_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addUnconditionalBorrow(lean_object* v_ctx_939_, lean_object* v_fvarId_940_){
_start:
{
lean_object* v_resetTargets_941_; lean_object* v_unconditionalBorrows_942_; lean_object* v_derivedValMap_943_; lean_object* v_varMap_944_; lean_object* v_jpLiveVarMap_945_; lean_object* v_idx_946_; lean_object* v___x_948_; uint8_t v_isShared_949_; uint8_t v_isSharedCheck_954_; 
v_resetTargets_941_ = lean_ctor_get(v_ctx_939_, 0);
v_unconditionalBorrows_942_ = lean_ctor_get(v_ctx_939_, 1);
v_derivedValMap_943_ = lean_ctor_get(v_ctx_939_, 2);
v_varMap_944_ = lean_ctor_get(v_ctx_939_, 3);
v_jpLiveVarMap_945_ = lean_ctor_get(v_ctx_939_, 4);
v_idx_946_ = lean_ctor_get(v_ctx_939_, 5);
v_isSharedCheck_954_ = !lean_is_exclusive(v_ctx_939_);
if (v_isSharedCheck_954_ == 0)
{
v___x_948_ = v_ctx_939_;
v_isShared_949_ = v_isSharedCheck_954_;
goto v_resetjp_947_;
}
else
{
lean_inc(v_idx_946_);
lean_inc(v_jpLiveVarMap_945_);
lean_inc(v_varMap_944_);
lean_inc(v_derivedValMap_943_);
lean_inc(v_unconditionalBorrows_942_);
lean_inc(v_resetTargets_941_);
lean_dec(v_ctx_939_);
v___x_948_ = lean_box(0);
v_isShared_949_ = v_isSharedCheck_954_;
goto v_resetjp_947_;
}
v_resetjp_947_:
{
lean_object* v___x_950_; lean_object* v___x_952_; 
v___x_950_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_950_, 0, v_fvarId_940_);
lean_ctor_set(v___x_950_, 1, v_unconditionalBorrows_942_);
if (v_isShared_949_ == 0)
{
lean_ctor_set(v___x_948_, 1, v___x_950_);
v___x_952_ = v___x_948_;
goto v_reusejp_951_;
}
else
{
lean_object* v_reuseFailAlloc_953_; 
v_reuseFailAlloc_953_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_953_, 0, v_resetTargets_941_);
lean_ctor_set(v_reuseFailAlloc_953_, 1, v___x_950_);
lean_ctor_set(v_reuseFailAlloc_953_, 2, v_derivedValMap_943_);
lean_ctor_set(v_reuseFailAlloc_953_, 3, v_varMap_944_);
lean_ctor_set(v_reuseFailAlloc_953_, 4, v_jpLiveVarMap_945_);
lean_ctor_set(v_reuseFailAlloc_953_, 5, v_idx_946_);
v___x_952_ = v_reuseFailAlloc_953_;
goto v_reusejp_951_;
}
v_reusejp_951_:
{
return v___x_952_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue_spec__0___redArg(lean_object* v_t_955_, lean_object* v_k_956_){
_start:
{
if (lean_obj_tag(v_t_955_) == 0)
{
lean_object* v_k_957_; lean_object* v_v_958_; lean_object* v_l_959_; lean_object* v_r_960_; uint8_t v___x_961_; 
v_k_957_ = lean_ctor_get(v_t_955_, 1);
v_v_958_ = lean_ctor_get(v_t_955_, 2);
v_l_959_ = lean_ctor_get(v_t_955_, 3);
v_r_960_ = lean_ctor_get(v_t_955_, 4);
v___x_961_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_956_, v_k_957_);
switch(v___x_961_)
{
case 0:
{
v_t_955_ = v_l_959_;
goto _start;
}
case 1:
{
lean_object* v___x_963_; 
lean_inc(v_v_958_);
v___x_963_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_963_, 0, v_v_958_);
return v___x_963_;
}
default: 
{
v_t_955_ = v_r_960_;
goto _start;
}
}
}
else
{
lean_object* v___x_965_; 
v___x_965_ = lean_box(0);
return v___x_965_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue_spec__0___redArg___boxed(lean_object* v_t_966_, lean_object* v_k_967_){
_start:
{
lean_object* v_res_968_; 
v_res_968_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue_spec__0___redArg(v_t_966_, v_k_967_);
lean_dec(v_k_967_);
lean_dec(v_t_966_);
return v_res_968_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue_spec__1(lean_object* v_ctx_969_, lean_object* v_as_970_, size_t v_i_971_, size_t v_stop_972_, lean_object* v_b_973_){
_start:
{
lean_object* v___y_975_; uint8_t v___x_979_; 
v___x_979_ = lean_usize_dec_eq(v_i_971_, v_stop_972_);
if (v___x_979_ == 0)
{
lean_object* v_varMap_980_; lean_object* v___x_981_; lean_object* v___x_982_; 
v_varMap_980_ = lean_ctor_get(v_ctx_969_, 3);
v___x_981_ = lean_array_uget_borrowed(v_as_970_, v_i_971_);
v___x_982_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue_spec__0___redArg(v_varMap_980_, v___x_981_);
if (lean_obj_tag(v___x_982_) == 0)
{
v___y_975_ = v_b_973_;
goto v___jp_974_;
}
else
{
lean_object* v_val_983_; uint8_t v_isPossibleRef_984_; 
v_val_983_ = lean_ctor_get(v___x_982_, 0);
lean_inc(v_val_983_);
lean_dec_ref_known(v___x_982_, 1);
v_isPossibleRef_984_ = lean_ctor_get_uint8(v_val_983_, sizeof(void*)*2);
lean_dec(v_val_983_);
if (v_isPossibleRef_984_ == 0)
{
v___y_975_ = v_b_973_;
goto v___jp_974_;
}
else
{
lean_object* v___x_985_; 
lean_inc(v___x_981_);
v___x_985_ = lean_array_push(v_b_973_, v___x_981_);
v___y_975_ = v___x_985_;
goto v___jp_974_;
}
}
}
else
{
return v_b_973_;
}
v___jp_974_:
{
size_t v___x_976_; size_t v___x_977_; 
v___x_976_ = ((size_t)1ULL);
v___x_977_ = lean_usize_add(v_i_971_, v___x_976_);
v_i_971_ = v___x_977_;
v_b_973_ = v___y_975_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue_spec__1___boxed(lean_object* v_ctx_986_, lean_object* v_as_987_, lean_object* v_i_988_, lean_object* v_stop_989_, lean_object* v_b_990_){
_start:
{
size_t v_i_boxed_991_; size_t v_stop_boxed_992_; lean_object* v_res_993_; 
v_i_boxed_991_ = lean_unbox_usize(v_i_988_);
lean_dec(v_i_988_);
v_stop_boxed_992_ = lean_unbox_usize(v_stop_989_);
lean_dec(v_stop_989_);
v_res_993_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue_spec__1(v_ctx_986_, v_as_987_, v_i_boxed_991_, v_stop_boxed_992_, v_b_990_);
lean_dec_ref(v_as_987_);
lean_dec_ref(v_ctx_986_);
return v_res_993_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue(lean_object* v_ctx_996_, lean_object* v_parents_997_, lean_object* v_decl_998_){
_start:
{
lean_object* v_fvarId_999_; lean_object* v_type_1000_; uint8_t v___x_1001_; 
v_fvarId_999_ = lean_ctor_get(v_decl_998_, 0);
lean_inc(v_fvarId_999_);
v_type_1000_ = lean_ctor_get(v_decl_998_, 2);
lean_inc_ref(v_type_1000_);
lean_dec_ref(v_decl_998_);
v___x_1001_ = l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_isPossibleRef(v_type_1000_);
if (v___x_1001_ == 0)
{
lean_dec(v_fvarId_999_);
return v_ctx_996_;
}
else
{
lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; uint8_t v___x_1005_; 
v___x_1002_ = lean_unsigned_to_nat(0u);
v___x_1003_ = lean_array_get_size(v_parents_997_);
v___x_1004_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue___closed__0));
v___x_1005_ = lean_nat_dec_lt(v___x_1002_, v___x_1003_);
if (v___x_1005_ == 0)
{
lean_object* v___x_1006_; 
v___x_1006_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue(v_ctx_996_, v___x_1004_, v_fvarId_999_);
return v___x_1006_;
}
else
{
size_t v___x_1007_; size_t v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; 
v___x_1007_ = ((size_t)0ULL);
v___x_1008_ = lean_usize_of_nat(v___x_1003_);
v___x_1009_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue_spec__1(v_ctx_996_, v_parents_997_, v___x_1007_, v___x_1008_, v___x_1004_);
v___x_1010_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue(v_ctx_996_, v___x_1009_, v_fvarId_999_);
return v___x_1010_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue___boxed(lean_object* v_ctx_1011_, lean_object* v_parents_1012_, lean_object* v_decl_1013_){
_start:
{
lean_object* v_res_1014_; 
v_res_1014_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue(v_ctx_1011_, v_parents_1012_, v_decl_1013_);
lean_dec_ref(v_parents_1012_);
return v_res_1014_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue_spec__0(lean_object* v_00_u03b4_1015_, lean_object* v_t_1016_, lean_object* v_k_1017_){
_start:
{
lean_object* v___x_1018_; 
v___x_1018_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue_spec__0___redArg(v_t_1016_, v_k_1017_);
return v___x_1018_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue_spec__0___boxed(lean_object* v_00_u03b4_1019_, lean_object* v_t_1020_, lean_object* v_k_1021_){
_start:
{
lean_object* v_res_1022_; 
v_res_1022_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue_spec__0(v_00_u03b4_1019_, v_t_1020_, v_k_1021_);
lean_dec(v_k_1021_);
lean_dec(v_t_1020_);
return v_res_1022_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl_spec__0_spec__0(lean_object* v_as_1023_, size_t v_i_1024_, size_t v_stop_1025_, lean_object* v_b_1026_){
_start:
{
lean_object* v___y_1028_; uint8_t v___x_1032_; 
v___x_1032_ = lean_usize_dec_eq(v_i_1024_, v_stop_1025_);
if (v___x_1032_ == 0)
{
lean_object* v___x_1033_; 
v___x_1033_ = lean_array_uget_borrowed(v_as_1023_, v_i_1024_);
if (lean_obj_tag(v___x_1033_) == 0)
{
v___y_1028_ = v_b_1026_;
goto v___jp_1027_;
}
else
{
lean_object* v_fvarId_1034_; lean_object* v___x_1035_; 
v_fvarId_1034_ = lean_ctor_get(v___x_1033_, 0);
lean_inc(v_fvarId_1034_);
v___x_1035_ = lean_array_push(v_b_1026_, v_fvarId_1034_);
v___y_1028_ = v___x_1035_;
goto v___jp_1027_;
}
}
else
{
return v_b_1026_;
}
v___jp_1027_:
{
size_t v___x_1029_; size_t v___x_1030_; 
v___x_1029_ = ((size_t)1ULL);
v___x_1030_ = lean_usize_add(v_i_1024_, v___x_1029_);
v_i_1024_ = v___x_1030_;
v_b_1026_ = v___y_1028_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl_spec__0_spec__0___boxed(lean_object* v_as_1036_, lean_object* v_i_1037_, lean_object* v_stop_1038_, lean_object* v_b_1039_){
_start:
{
size_t v_i_boxed_1040_; size_t v_stop_boxed_1041_; lean_object* v_res_1042_; 
v_i_boxed_1040_ = lean_unbox_usize(v_i_1037_);
lean_dec(v_i_1037_);
v_stop_boxed_1041_ = lean_unbox_usize(v_stop_1038_);
lean_dec(v_stop_1038_);
v_res_1042_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl_spec__0_spec__0(v_as_1036_, v_i_boxed_1040_, v_stop_boxed_1041_, v_b_1039_);
lean_dec_ref(v_as_1036_);
return v_res_1042_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl_spec__0(lean_object* v_as_1043_, lean_object* v_start_1044_, lean_object* v_stop_1045_){
_start:
{
lean_object* v___x_1046_; uint8_t v___x_1047_; 
v___x_1046_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue___closed__0));
v___x_1047_ = lean_nat_dec_lt(v_start_1044_, v_stop_1045_);
if (v___x_1047_ == 0)
{
return v___x_1046_;
}
else
{
lean_object* v___x_1048_; uint8_t v___x_1049_; 
v___x_1048_ = lean_array_get_size(v_as_1043_);
v___x_1049_ = lean_nat_dec_le(v_stop_1045_, v___x_1048_);
if (v___x_1049_ == 0)
{
uint8_t v___x_1050_; 
v___x_1050_ = lean_nat_dec_lt(v_start_1044_, v___x_1048_);
if (v___x_1050_ == 0)
{
return v___x_1046_;
}
else
{
size_t v___x_1051_; size_t v___x_1052_; lean_object* v___x_1053_; 
v___x_1051_ = lean_usize_of_nat(v_start_1044_);
v___x_1052_ = lean_usize_of_nat(v___x_1048_);
v___x_1053_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl_spec__0_spec__0(v_as_1043_, v___x_1051_, v___x_1052_, v___x_1046_);
return v___x_1053_;
}
}
else
{
size_t v___x_1054_; size_t v___x_1055_; lean_object* v___x_1056_; 
v___x_1054_ = lean_usize_of_nat(v_start_1044_);
v___x_1055_ = lean_usize_of_nat(v_stop_1045_);
v___x_1056_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl_spec__0_spec__0(v_as_1043_, v___x_1054_, v___x_1055_, v___x_1046_);
return v___x_1056_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl_spec__0___boxed(lean_object* v_as_1057_, lean_object* v_start_1058_, lean_object* v_stop_1059_){
_start:
{
lean_object* v_res_1060_; 
v_res_1060_ = l_Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl_spec__0(v_as_1057_, v_start_1058_, v_stop_1059_);
lean_dec(v_stop_1059_);
lean_dec(v_start_1058_);
lean_dec_ref(v_as_1057_);
return v_res_1060_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl(lean_object* v_ctx_1065_, lean_object* v_decl_1066_){
_start:
{
lean_object* v_args_1068_; lean_object* v_fvarId_1079_; lean_object* v_value_1080_; 
v_fvarId_1079_ = lean_ctor_get(v_decl_1066_, 0);
v_value_1080_ = lean_ctor_get(v_decl_1066_, 3);
switch(lean_obj_tag(v_value_1080_))
{
case 6:
{
lean_object* v_var_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; 
v_var_1085_ = lean_ctor_get(v_value_1080_, 1);
v___x_1086_ = lean_unsigned_to_nat(1u);
v___x_1087_ = lean_mk_empty_array_with_capacity(v___x_1086_);
lean_inc(v_var_1085_);
v___x_1088_ = lean_array_push(v___x_1087_, v_var_1085_);
v___x_1089_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue(v_ctx_1065_, v___x_1088_, v_decl_1066_);
lean_dec_ref(v___x_1088_);
return v___x_1089_;
}
case 9:
{
lean_object* v_fn_1090_; 
v_fn_1090_ = lean_ctor_get(v_value_1080_, 0);
if (lean_obj_tag(v_fn_1090_) == 1)
{
lean_object* v_pre_1091_; 
v_pre_1091_ = lean_ctor_get(v_fn_1090_, 0);
if (lean_obj_tag(v_pre_1091_) == 1)
{
lean_object* v_pre_1092_; 
v_pre_1092_ = lean_ctor_get(v_pre_1091_, 0);
if (lean_obj_tag(v_pre_1092_) == 0)
{
lean_object* v_args_1093_; lean_object* v_str_1094_; lean_object* v_str_1095_; lean_object* v___x_1096_; uint8_t v___x_1097_; 
v_args_1093_ = lean_ctor_get(v_value_1080_, 1);
v_str_1094_ = lean_ctor_get(v_fn_1090_, 1);
v_str_1095_ = lean_ctor_get(v_pre_1091_, 1);
v___x_1096_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl___closed__0));
v___x_1097_ = lean_string_dec_eq(v_str_1095_, v___x_1096_);
if (v___x_1097_ == 0)
{
lean_object* v___x_1098_; lean_object* v___x_1099_; uint8_t v___x_1100_; 
v___x_1098_ = lean_array_get_size(v_args_1093_);
v___x_1099_ = lean_unsigned_to_nat(0u);
v___x_1100_ = lean_nat_dec_eq(v___x_1098_, v___x_1099_);
if (v___x_1100_ == 0)
{
goto v___jp_1076_;
}
else
{
lean_inc(v_fvarId_1079_);
goto v___jp_1081_;
}
}
else
{
lean_object* v___x_1101_; uint8_t v___x_1102_; 
v___x_1101_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl___closed__1));
v___x_1102_ = lean_string_dec_eq(v_str_1094_, v___x_1101_);
if (v___x_1102_ == 0)
{
lean_object* v___x_1103_; uint8_t v___x_1104_; 
v___x_1103_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl___closed__2));
v___x_1104_ = lean_string_dec_eq(v_str_1094_, v___x_1103_);
if (v___x_1104_ == 0)
{
lean_object* v___x_1105_; uint8_t v___x_1106_; 
v___x_1105_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl___closed__3));
v___x_1106_ = lean_string_dec_eq(v_str_1094_, v___x_1105_);
if (v___x_1106_ == 0)
{
lean_object* v___x_1107_; lean_object* v___x_1108_; uint8_t v___x_1109_; 
v___x_1107_ = lean_array_get_size(v_args_1093_);
v___x_1108_ = lean_unsigned_to_nat(0u);
v___x_1109_ = lean_nat_dec_eq(v___x_1107_, v___x_1108_);
if (v___x_1109_ == 0)
{
goto v___jp_1076_;
}
else
{
lean_inc(v_fvarId_1079_);
goto v___jp_1081_;
}
}
else
{
lean_inc_ref(v_args_1093_);
v_args_1068_ = v_args_1093_;
goto v___jp_1067_;
}
}
else
{
lean_object* v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; lean_object* v___x_1115_; lean_object* v___x_1116_; lean_object* v___x_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; lean_object* v_parents_1120_; lean_object* v___x_1121_; 
v___x_1110_ = lean_box(0);
v___x_1111_ = lean_unsigned_to_nat(1u);
v___x_1112_ = lean_array_get_borrowed(v___x_1110_, v_args_1093_, v___x_1111_);
v___x_1113_ = lean_unsigned_to_nat(2u);
v___x_1114_ = lean_array_get_borrowed(v___x_1110_, v_args_1093_, v___x_1113_);
v___x_1115_ = lean_mk_empty_array_with_capacity(v___x_1113_);
lean_inc(v___x_1112_);
v___x_1116_ = lean_array_push(v___x_1115_, v___x_1112_);
lean_inc(v___x_1114_);
v___x_1117_ = lean_array_push(v___x_1116_, v___x_1114_);
v___x_1118_ = lean_unsigned_to_nat(0u);
v___x_1119_ = lean_array_get_size(v___x_1117_);
v_parents_1120_ = l_Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl_spec__0(v___x_1117_, v___x_1118_, v___x_1119_);
lean_dec_ref(v___x_1117_);
v___x_1121_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue(v_ctx_1065_, v_parents_1120_, v_decl_1066_);
lean_dec_ref(v_parents_1120_);
return v___x_1121_;
}
}
else
{
lean_inc_ref(v_args_1093_);
v_args_1068_ = v_args_1093_;
goto v___jp_1067_;
}
}
}
else
{
lean_object* v_args_1122_; lean_object* v___x_1123_; lean_object* v___x_1124_; uint8_t v___x_1125_; 
v_args_1122_ = lean_ctor_get(v_value_1080_, 1);
v___x_1123_ = lean_array_get_size(v_args_1122_);
v___x_1124_ = lean_unsigned_to_nat(0u);
v___x_1125_ = lean_nat_dec_eq(v___x_1123_, v___x_1124_);
if (v___x_1125_ == 0)
{
goto v___jp_1076_;
}
else
{
lean_inc(v_fvarId_1079_);
goto v___jp_1081_;
}
}
}
else
{
lean_object* v_args_1126_; lean_object* v___x_1127_; lean_object* v___x_1128_; uint8_t v___x_1129_; 
v_args_1126_ = lean_ctor_get(v_value_1080_, 1);
v___x_1127_ = lean_array_get_size(v_args_1126_);
v___x_1128_ = lean_unsigned_to_nat(0u);
v___x_1129_ = lean_nat_dec_eq(v___x_1127_, v___x_1128_);
if (v___x_1129_ == 0)
{
goto v___jp_1076_;
}
else
{
lean_inc(v_fvarId_1079_);
goto v___jp_1081_;
}
}
}
else
{
lean_object* v_args_1130_; lean_object* v___x_1131_; lean_object* v___x_1132_; uint8_t v___x_1133_; 
v_args_1130_ = lean_ctor_get(v_value_1080_, 1);
v___x_1131_ = lean_array_get_size(v_args_1130_);
v___x_1132_ = lean_unsigned_to_nat(0u);
v___x_1133_ = lean_nat_dec_eq(v___x_1131_, v___x_1132_);
if (v___x_1133_ == 0)
{
goto v___jp_1076_;
}
else
{
lean_inc(v_fvarId_1079_);
goto v___jp_1081_;
}
}
}
case 5:
{
lean_object* v___x_1134_; lean_object* v___x_1135_; 
v___x_1134_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue___closed__0));
v___x_1135_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue(v_ctx_1065_, v___x_1134_, v_decl_1066_);
return v___x_1135_;
}
case 12:
{
lean_object* v___x_1136_; lean_object* v___x_1137_; 
v___x_1136_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue___closed__0));
v___x_1137_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue(v_ctx_1065_, v___x_1136_, v_decl_1066_);
return v___x_1137_;
}
default: 
{
lean_dec_ref(v_decl_1066_);
return v_ctx_1065_;
}
}
v___jp_1067_:
{
lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; 
v___x_1069_ = lean_box(0);
v___x_1070_ = lean_unsigned_to_nat(1u);
v___x_1071_ = lean_array_get(v___x_1069_, v_args_1068_, v___x_1070_);
lean_dec_ref(v_args_1068_);
if (lean_obj_tag(v___x_1071_) == 1)
{
lean_object* v_fvarId_1072_; lean_object* v___x_1073_; lean_object* v___x_1074_; lean_object* v___x_1075_; 
v_fvarId_1072_ = lean_ctor_get(v___x_1071_, 0);
lean_inc(v_fvarId_1072_);
lean_dec_ref_known(v___x_1071_, 1);
v___x_1073_ = lean_mk_empty_array_with_capacity(v___x_1070_);
v___x_1074_ = lean_array_push(v___x_1073_, v_fvarId_1072_);
v___x_1075_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue(v_ctx_1065_, v___x_1074_, v_decl_1066_);
lean_dec_ref(v___x_1074_);
return v___x_1075_;
}
else
{
lean_dec(v___x_1071_);
lean_dec_ref(v_decl_1066_);
return v_ctx_1065_;
}
}
v___jp_1076_:
{
lean_object* v___x_1077_; lean_object* v___x_1078_; 
v___x_1077_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue___closed__0));
v___x_1078_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue(v_ctx_1065_, v___x_1077_, v_decl_1066_);
return v___x_1078_;
}
v___jp_1081_:
{
lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; 
v___x_1082_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue___closed__0));
v___x_1083_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue(v_ctx_1065_, v___x_1082_, v_decl_1066_);
v___x_1084_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addUnconditionalBorrow(v___x_1083_, v_fvarId_1079_);
return v___x_1084_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withParams___redArg___lam__0(lean_object* v_x1_1138_, lean_object* v_x2_1139_){
_start:
{
lean_object* v_resetTargets_1140_; lean_object* v_unconditionalBorrows_1141_; lean_object* v_derivedValMap_1142_; lean_object* v_varMap_1143_; lean_object* v_jpLiveVarMap_1144_; lean_object* v_idx_1145_; lean_object* v___x_1147_; uint8_t v_isShared_1148_; uint8_t v_isSharedCheck_1166_; 
v_resetTargets_1140_ = lean_ctor_get(v_x1_1138_, 0);
v_unconditionalBorrows_1141_ = lean_ctor_get(v_x1_1138_, 1);
v_derivedValMap_1142_ = lean_ctor_get(v_x1_1138_, 2);
v_varMap_1143_ = lean_ctor_get(v_x1_1138_, 3);
v_jpLiveVarMap_1144_ = lean_ctor_get(v_x1_1138_, 4);
v_idx_1145_ = lean_ctor_get(v_x1_1138_, 5);
v_isSharedCheck_1166_ = !lean_is_exclusive(v_x1_1138_);
if (v_isSharedCheck_1166_ == 0)
{
v___x_1147_ = v_x1_1138_;
v_isShared_1148_ = v_isSharedCheck_1166_;
goto v_resetjp_1146_;
}
else
{
lean_inc(v_idx_1145_);
lean_inc(v_jpLiveVarMap_1144_);
lean_inc(v_varMap_1143_);
lean_inc(v_derivedValMap_1142_);
lean_inc(v_unconditionalBorrows_1141_);
lean_inc(v_resetTargets_1140_);
lean_dec(v_x1_1138_);
v___x_1147_ = lean_box(0);
v_isShared_1148_ = v_isSharedCheck_1166_;
goto v_resetjp_1146_;
}
v_resetjp_1146_:
{
lean_object* v_fvarId_1149_; lean_object* v_type_1150_; uint8_t v_borrow_1151_; uint8_t v___x_1152_; uint8_t v___x_1153_; uint8_t v___x_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; lean_object* v_varMap_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v_ctx_1161_; 
v_fvarId_1149_ = lean_ctor_get(v_x2_1139_, 0);
lean_inc_n(v_fvarId_1149_, 2);
v_type_1150_ = lean_ctor_get(v_x2_1139_, 2);
lean_inc_ref_n(v_type_1150_, 2);
v_borrow_1151_ = lean_ctor_get_uint8(v_x2_1139_, sizeof(void*)*3);
lean_dec_ref(v_x2_1139_);
v___x_1152_ = l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_isPossibleRef(v_type_1150_);
v___x_1153_ = l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_isDefiniteRef(v_type_1150_);
lean_dec_ref(v_type_1150_);
v___x_1154_ = 0;
v___x_1155_ = lean_box(0);
lean_inc(v_idx_1145_);
v___x_1156_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v___x_1156_, 0, v_idx_1145_);
lean_ctor_set(v___x_1156_, 1, v___x_1155_);
lean_ctor_set_uint8(v___x_1156_, sizeof(void*)*2, v___x_1152_);
lean_ctor_set_uint8(v___x_1156_, sizeof(void*)*2 + 1, v___x_1153_);
lean_ctor_set_uint8(v___x_1156_, sizeof(void*)*2 + 2, v___x_1154_);
v_varMap_1157_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_1149_, v___x_1156_, v_varMap_1143_);
v___x_1158_ = lean_unsigned_to_nat(1u);
v___x_1159_ = lean_nat_add(v_idx_1145_, v___x_1158_);
lean_dec(v_idx_1145_);
if (v_isShared_1148_ == 0)
{
lean_ctor_set(v___x_1147_, 5, v___x_1159_);
lean_ctor_set(v___x_1147_, 3, v_varMap_1157_);
v_ctx_1161_ = v___x_1147_;
goto v_reusejp_1160_;
}
else
{
lean_object* v_reuseFailAlloc_1165_; 
v_reuseFailAlloc_1165_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1165_, 0, v_resetTargets_1140_);
lean_ctor_set(v_reuseFailAlloc_1165_, 1, v_unconditionalBorrows_1141_);
lean_ctor_set(v_reuseFailAlloc_1165_, 2, v_derivedValMap_1142_);
lean_ctor_set(v_reuseFailAlloc_1165_, 3, v_varMap_1157_);
lean_ctor_set(v_reuseFailAlloc_1165_, 4, v_jpLiveVarMap_1144_);
lean_ctor_set(v_reuseFailAlloc_1165_, 5, v___x_1159_);
v_ctx_1161_ = v_reuseFailAlloc_1165_;
goto v_reusejp_1160_;
}
v_reusejp_1160_:
{
lean_object* v___x_1162_; lean_object* v_ctx_1163_; 
v___x_1162_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue___closed__0));
lean_inc(v_fvarId_1149_);
v_ctx_1163_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue(v_ctx_1161_, v___x_1162_, v_fvarId_1149_);
if (v_borrow_1151_ == 0)
{
lean_dec(v_fvarId_1149_);
return v_ctx_1163_;
}
else
{
if (v___x_1152_ == 0)
{
lean_dec(v_fvarId_1149_);
return v_ctx_1163_;
}
else
{
lean_object* v___x_1164_; 
v___x_1164_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addUnconditionalBorrow(v_ctx_1163_, v_fvarId_1149_);
return v___x_1164_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withParams___redArg(lean_object* v_ps_1168_, lean_object* v_x_1169_, lean_object* v_a_1170_, lean_object* v_a_1171_, lean_object* v_a_1172_, lean_object* v_a_1173_, lean_object* v_a_1174_, lean_object* v_a_1175_){
_start:
{
lean_object* v___x_1177_; lean_object* v___x_1178_; lean_object* v___x_1179_; uint8_t v___x_1180_; 
v___x_1177_ = lean_unsigned_to_nat(0u);
v___x_1178_ = lean_array_get_size(v_ps_1168_);
v___x_1179_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__9));
v___x_1180_ = lean_nat_dec_lt(v___x_1177_, v___x_1178_);
if (v___x_1180_ == 0)
{
lean_object* v___x_1181_; 
lean_dec_ref(v_ps_1168_);
lean_inc(v_a_1175_);
lean_inc_ref(v_a_1174_);
lean_inc(v_a_1173_);
lean_inc_ref(v_a_1172_);
lean_inc(v_a_1171_);
lean_inc_ref(v_a_1170_);
v___x_1181_ = lean_apply_7(v_x_1169_, v_a_1170_, v_a_1171_, v_a_1172_, v_a_1173_, v_a_1174_, v_a_1175_, lean_box(0));
return v___x_1181_;
}
else
{
lean_object* v___f_1182_; size_t v___x_1183_; size_t v___x_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; 
v___f_1182_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withParams___redArg___closed__0));
v___x_1183_ = ((size_t)0ULL);
v___x_1184_ = lean_usize_of_nat(v___x_1178_);
lean_inc_ref(v_a_1170_);
v___x_1185_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1179_, v___f_1182_, v_ps_1168_, v___x_1183_, v___x_1184_, v_a_1170_);
lean_inc(v_a_1175_);
lean_inc_ref(v_a_1174_);
lean_inc(v_a_1173_);
lean_inc_ref(v_a_1172_);
lean_inc(v_a_1171_);
v___x_1186_ = lean_apply_7(v_x_1169_, v___x_1185_, v_a_1171_, v_a_1172_, v_a_1173_, v_a_1174_, v_a_1175_, lean_box(0));
return v___x_1186_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withParams___redArg___boxed(lean_object* v_ps_1187_, lean_object* v_x_1188_, lean_object* v_a_1189_, lean_object* v_a_1190_, lean_object* v_a_1191_, lean_object* v_a_1192_, lean_object* v_a_1193_, lean_object* v_a_1194_, lean_object* v_a_1195_){
_start:
{
lean_object* v_res_1196_; 
v_res_1196_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withParams___redArg(v_ps_1187_, v_x_1188_, v_a_1189_, v_a_1190_, v_a_1191_, v_a_1192_, v_a_1193_, v_a_1194_);
lean_dec(v_a_1194_);
lean_dec_ref(v_a_1193_);
lean_dec(v_a_1192_);
lean_dec_ref(v_a_1191_);
lean_dec(v_a_1190_);
lean_dec_ref(v_a_1189_);
return v_res_1196_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withParams(lean_object* v_00_u03b1_1197_, lean_object* v_ps_1198_, lean_object* v_x_1199_, lean_object* v_a_1200_, lean_object* v_a_1201_, lean_object* v_a_1202_, lean_object* v_a_1203_, lean_object* v_a_1204_, lean_object* v_a_1205_){
_start:
{
lean_object* v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; uint8_t v___x_1210_; 
v___x_1207_ = lean_unsigned_to_nat(0u);
v___x_1208_ = lean_array_get_size(v_ps_1198_);
v___x_1209_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__9));
v___x_1210_ = lean_nat_dec_lt(v___x_1207_, v___x_1208_);
if (v___x_1210_ == 0)
{
lean_object* v___x_1211_; 
lean_dec_ref(v_ps_1198_);
lean_inc(v_a_1205_);
lean_inc_ref(v_a_1204_);
lean_inc(v_a_1203_);
lean_inc_ref(v_a_1202_);
lean_inc(v_a_1201_);
lean_inc_ref(v_a_1200_);
v___x_1211_ = lean_apply_7(v_x_1199_, v_a_1200_, v_a_1201_, v_a_1202_, v_a_1203_, v_a_1204_, v_a_1205_, lean_box(0));
return v___x_1211_;
}
else
{
lean_object* v___f_1212_; size_t v___x_1213_; size_t v___x_1214_; lean_object* v___x_1215_; lean_object* v___x_1216_; 
v___f_1212_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withParams___redArg___closed__0));
v___x_1213_ = ((size_t)0ULL);
v___x_1214_ = lean_usize_of_nat(v___x_1208_);
lean_inc_ref(v_a_1200_);
v___x_1215_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1209_, v___f_1212_, v_ps_1198_, v___x_1213_, v___x_1214_, v_a_1200_);
lean_inc(v_a_1205_);
lean_inc_ref(v_a_1204_);
lean_inc(v_a_1203_);
lean_inc_ref(v_a_1202_);
lean_inc(v_a_1201_);
v___x_1216_ = lean_apply_7(v_x_1199_, v___x_1215_, v_a_1201_, v_a_1202_, v_a_1203_, v_a_1204_, v_a_1205_, lean_box(0));
return v___x_1216_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withParams___boxed(lean_object* v_00_u03b1_1217_, lean_object* v_ps_1218_, lean_object* v_x_1219_, lean_object* v_a_1220_, lean_object* v_a_1221_, lean_object* v_a_1222_, lean_object* v_a_1223_, lean_object* v_a_1224_, lean_object* v_a_1225_, lean_object* v_a_1226_){
_start:
{
lean_object* v_res_1227_; 
v_res_1227_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withParams(v_00_u03b1_1217_, v_ps_1218_, v_x_1219_, v_a_1220_, v_a_1221_, v_a_1222_, v_a_1223_, v_a_1224_, v_a_1225_);
lean_dec(v_a_1225_);
lean_dec_ref(v_a_1224_);
lean_dec(v_a_1223_);
lean_dec_ref(v_a_1222_);
lean_dec(v_a_1221_);
lean_dec_ref(v_a_1220_);
return v_res_1227_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withLetDecl___redArg(lean_object* v_decl_1228_, lean_object* v_x_1229_, lean_object* v_a_1230_, lean_object* v_a_1231_, lean_object* v_a_1232_, lean_object* v_a_1233_, lean_object* v_a_1234_, lean_object* v_a_1235_){
_start:
{
lean_object* v_fvarId_1237_; lean_object* v_type_1238_; lean_object* v_value_1239_; lean_object* v___y_1241_; 
v_fvarId_1237_ = lean_ctor_get(v_decl_1228_, 0);
v_type_1238_ = lean_ctor_get(v_decl_1228_, 2);
v_value_1239_ = lean_ctor_get(v_decl_1228_, 3);
if (lean_obj_tag(v_value_1239_) == 5)
{
lean_object* v_i_1258_; uint8_t v___x_1259_; 
v_i_1258_ = lean_ctor_get(v_value_1239_, 0);
v___x_1259_ = l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_isStruct(v_type_1238_);
if (v___x_1259_ == 0)
{
lean_object* v___x_1260_; 
lean_inc_ref(v_i_1258_);
v___x_1260_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1260_, 0, v_i_1258_);
v___y_1241_ = v___x_1260_;
goto v___jp_1240_;
}
else
{
lean_object* v___x_1261_; 
v___x_1261_ = lean_box(0);
v___y_1241_ = v___x_1261_;
goto v___jp_1240_;
}
}
else
{
lean_object* v___x_1262_; 
v___x_1262_ = lean_box(0);
v___y_1241_ = v___x_1262_;
goto v___jp_1240_;
}
v___jp_1240_:
{
lean_object* v_resetTargets_1242_; lean_object* v_unconditionalBorrows_1243_; lean_object* v_derivedValMap_1244_; lean_object* v_varMap_1245_; lean_object* v_jpLiveVarMap_1246_; lean_object* v_idx_1247_; uint8_t v___x_1248_; uint8_t v___x_1249_; uint8_t v___x_1250_; lean_object* v_varInfo_1251_; lean_object* v___x_1252_; lean_object* v___x_1253_; lean_object* v___x_1254_; lean_object* v_ctx_1255_; lean_object* v___x_1256_; lean_object* v___x_1257_; 
v_resetTargets_1242_ = lean_ctor_get(v_a_1230_, 0);
v_unconditionalBorrows_1243_ = lean_ctor_get(v_a_1230_, 1);
v_derivedValMap_1244_ = lean_ctor_get(v_a_1230_, 2);
v_varMap_1245_ = lean_ctor_get(v_a_1230_, 3);
v_jpLiveVarMap_1246_ = lean_ctor_get(v_a_1230_, 4);
v_idx_1247_ = lean_ctor_get(v_a_1230_, 5);
lean_inc_ref(v_type_1238_);
v___x_1248_ = l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_isPossibleRef(v_type_1238_);
v___x_1249_ = l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_isDefiniteRef(v_type_1238_);
v___x_1250_ = l_Lean_Compiler_LCNF_LetValue_isPersistent(v_value_1239_);
lean_inc(v_idx_1247_);
v_varInfo_1251_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v_varInfo_1251_, 0, v_idx_1247_);
lean_ctor_set(v_varInfo_1251_, 1, v___y_1241_);
lean_ctor_set_uint8(v_varInfo_1251_, sizeof(void*)*2, v___x_1248_);
lean_ctor_set_uint8(v_varInfo_1251_, sizeof(void*)*2 + 1, v___x_1249_);
lean_ctor_set_uint8(v_varInfo_1251_, sizeof(void*)*2 + 2, v___x_1250_);
lean_inc(v_varMap_1245_);
lean_inc(v_fvarId_1237_);
v___x_1252_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_1237_, v_varInfo_1251_, v_varMap_1245_);
v___x_1253_ = lean_unsigned_to_nat(1u);
v___x_1254_ = lean_nat_add(v_idx_1247_, v___x_1253_);
lean_inc(v_jpLiveVarMap_1246_);
lean_inc(v_derivedValMap_1244_);
lean_inc(v_unconditionalBorrows_1243_);
lean_inc_ref(v_resetTargets_1242_);
v_ctx_1255_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_ctx_1255_, 0, v_resetTargets_1242_);
lean_ctor_set(v_ctx_1255_, 1, v_unconditionalBorrows_1243_);
lean_ctor_set(v_ctx_1255_, 2, v_derivedValMap_1244_);
lean_ctor_set(v_ctx_1255_, 3, v___x_1252_);
lean_ctor_set(v_ctx_1255_, 4, v_jpLiveVarMap_1246_);
lean_ctor_set(v_ctx_1255_, 5, v___x_1254_);
v___x_1256_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl(v_ctx_1255_, v_decl_1228_);
lean_inc(v_a_1235_);
lean_inc_ref(v_a_1234_);
lean_inc(v_a_1233_);
lean_inc_ref(v_a_1232_);
lean_inc(v_a_1231_);
v___x_1257_ = lean_apply_7(v_x_1229_, v___x_1256_, v_a_1231_, v_a_1232_, v_a_1233_, v_a_1234_, v_a_1235_, lean_box(0));
return v___x_1257_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withLetDecl___redArg___boxed(lean_object* v_decl_1263_, lean_object* v_x_1264_, lean_object* v_a_1265_, lean_object* v_a_1266_, lean_object* v_a_1267_, lean_object* v_a_1268_, lean_object* v_a_1269_, lean_object* v_a_1270_, lean_object* v_a_1271_){
_start:
{
lean_object* v_res_1272_; 
v_res_1272_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withLetDecl___redArg(v_decl_1263_, v_x_1264_, v_a_1265_, v_a_1266_, v_a_1267_, v_a_1268_, v_a_1269_, v_a_1270_);
lean_dec(v_a_1270_);
lean_dec_ref(v_a_1269_);
lean_dec(v_a_1268_);
lean_dec_ref(v_a_1267_);
lean_dec(v_a_1266_);
lean_dec_ref(v_a_1265_);
return v_res_1272_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withLetDecl(lean_object* v_00_u03b1_1273_, lean_object* v_decl_1274_, lean_object* v_x_1275_, lean_object* v_a_1276_, lean_object* v_a_1277_, lean_object* v_a_1278_, lean_object* v_a_1279_, lean_object* v_a_1280_, lean_object* v_a_1281_){
_start:
{
lean_object* v_fvarId_1283_; lean_object* v_type_1284_; lean_object* v_value_1285_; lean_object* v___y_1287_; 
v_fvarId_1283_ = lean_ctor_get(v_decl_1274_, 0);
v_type_1284_ = lean_ctor_get(v_decl_1274_, 2);
v_value_1285_ = lean_ctor_get(v_decl_1274_, 3);
if (lean_obj_tag(v_value_1285_) == 5)
{
lean_object* v_i_1304_; uint8_t v___x_1305_; 
v_i_1304_ = lean_ctor_get(v_value_1285_, 0);
v___x_1305_ = l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_isStruct(v_type_1284_);
if (v___x_1305_ == 0)
{
lean_object* v___x_1306_; 
lean_inc_ref(v_i_1304_);
v___x_1306_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1306_, 0, v_i_1304_);
v___y_1287_ = v___x_1306_;
goto v___jp_1286_;
}
else
{
lean_object* v___x_1307_; 
v___x_1307_ = lean_box(0);
v___y_1287_ = v___x_1307_;
goto v___jp_1286_;
}
}
else
{
lean_object* v___x_1308_; 
v___x_1308_ = lean_box(0);
v___y_1287_ = v___x_1308_;
goto v___jp_1286_;
}
v___jp_1286_:
{
lean_object* v_resetTargets_1288_; lean_object* v_unconditionalBorrows_1289_; lean_object* v_derivedValMap_1290_; lean_object* v_varMap_1291_; lean_object* v_jpLiveVarMap_1292_; lean_object* v_idx_1293_; uint8_t v___x_1294_; uint8_t v___x_1295_; uint8_t v___x_1296_; lean_object* v_varInfo_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v_ctx_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; 
v_resetTargets_1288_ = lean_ctor_get(v_a_1276_, 0);
v_unconditionalBorrows_1289_ = lean_ctor_get(v_a_1276_, 1);
v_derivedValMap_1290_ = lean_ctor_get(v_a_1276_, 2);
v_varMap_1291_ = lean_ctor_get(v_a_1276_, 3);
v_jpLiveVarMap_1292_ = lean_ctor_get(v_a_1276_, 4);
v_idx_1293_ = lean_ctor_get(v_a_1276_, 5);
lean_inc_ref(v_type_1284_);
v___x_1294_ = l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_isPossibleRef(v_type_1284_);
v___x_1295_ = l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_isDefiniteRef(v_type_1284_);
v___x_1296_ = l_Lean_Compiler_LCNF_LetValue_isPersistent(v_value_1285_);
lean_inc(v_idx_1293_);
v_varInfo_1297_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v_varInfo_1297_, 0, v_idx_1293_);
lean_ctor_set(v_varInfo_1297_, 1, v___y_1287_);
lean_ctor_set_uint8(v_varInfo_1297_, sizeof(void*)*2, v___x_1294_);
lean_ctor_set_uint8(v_varInfo_1297_, sizeof(void*)*2 + 1, v___x_1295_);
lean_ctor_set_uint8(v_varInfo_1297_, sizeof(void*)*2 + 2, v___x_1296_);
lean_inc(v_varMap_1291_);
lean_inc(v_fvarId_1283_);
v___x_1298_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_1283_, v_varInfo_1297_, v_varMap_1291_);
v___x_1299_ = lean_unsigned_to_nat(1u);
v___x_1300_ = lean_nat_add(v_idx_1293_, v___x_1299_);
lean_inc(v_jpLiveVarMap_1292_);
lean_inc(v_derivedValMap_1290_);
lean_inc(v_unconditionalBorrows_1289_);
lean_inc_ref(v_resetTargets_1288_);
v_ctx_1301_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_ctx_1301_, 0, v_resetTargets_1288_);
lean_ctor_set(v_ctx_1301_, 1, v_unconditionalBorrows_1289_);
lean_ctor_set(v_ctx_1301_, 2, v_derivedValMap_1290_);
lean_ctor_set(v_ctx_1301_, 3, v___x_1298_);
lean_ctor_set(v_ctx_1301_, 4, v_jpLiveVarMap_1292_);
lean_ctor_set(v_ctx_1301_, 5, v___x_1300_);
v___x_1302_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl(v_ctx_1301_, v_decl_1274_);
lean_inc(v_a_1281_);
lean_inc_ref(v_a_1280_);
lean_inc(v_a_1279_);
lean_inc_ref(v_a_1278_);
lean_inc(v_a_1277_);
v___x_1303_ = lean_apply_7(v_x_1275_, v___x_1302_, v_a_1277_, v_a_1278_, v_a_1279_, v_a_1280_, v_a_1281_, lean_box(0));
return v___x_1303_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withLetDecl___boxed(lean_object* v_00_u03b1_1309_, lean_object* v_decl_1310_, lean_object* v_x_1311_, lean_object* v_a_1312_, lean_object* v_a_1313_, lean_object* v_a_1314_, lean_object* v_a_1315_, lean_object* v_a_1316_, lean_object* v_a_1317_, lean_object* v_a_1318_){
_start:
{
lean_object* v_res_1319_; 
v_res_1319_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withLetDecl(v_00_u03b1_1309_, v_decl_1310_, v_x_1311_, v_a_1312_, v_a_1313_, v_a_1314_, v_a_1315_, v_a_1316_, v_a_1317_);
lean_dec(v_a_1317_);
lean_dec_ref(v_a_1316_);
lean_dec(v_a_1315_);
lean_dec_ref(v_a_1314_);
lean_dec(v_a_1313_);
lean_dec_ref(v_a_1312_);
return v_res_1319_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withCtorAlt___redArg(lean_object* v_discr_1320_, lean_object* v_c_1321_, lean_object* v_x_1322_, lean_object* v_a_1323_, lean_object* v_a_1324_, lean_object* v_a_1325_, lean_object* v_a_1326_, lean_object* v_a_1327_, lean_object* v_a_1328_){
_start:
{
lean_object* v_resetTargets_1330_; lean_object* v_unconditionalBorrows_1331_; lean_object* v_derivedValMap_1332_; lean_object* v_varMap_1333_; lean_object* v_jpLiveVarMap_1334_; lean_object* v_idx_1335_; lean_object* v___y_1337_; lean_object* v___f_1342_; lean_object* v___x_1343_; 
v_resetTargets_1330_ = lean_ctor_get(v_a_1323_, 0);
v_unconditionalBorrows_1331_ = lean_ctor_get(v_a_1323_, 1);
v_derivedValMap_1332_ = lean_ctor_get(v_a_1323_, 2);
v_varMap_1333_ = lean_ctor_get(v_a_1323_, 3);
v_jpLiveVarMap_1334_ = lean_ctor_get(v_a_1323_, 4);
v_idx_1335_ = lean_ctor_get(v_a_1323_, 5);
v___f_1342_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getVarInfo___redArg___closed__0));
lean_inc(v_discr_1320_);
lean_inc(v_varMap_1333_);
v___x_1343_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v___f_1342_, v_varMap_1333_, v_discr_1320_);
if (lean_obj_tag(v___x_1343_) == 0)
{
lean_dec_ref(v_c_1321_);
lean_dec(v_discr_1320_);
lean_inc(v_varMap_1333_);
v___y_1337_ = v_varMap_1333_;
goto v___jp_1336_;
}
else
{
lean_object* v_val_1344_; lean_object* v___x_1346_; uint8_t v_isShared_1347_; uint8_t v_isSharedCheck_1365_; 
v_val_1344_ = lean_ctor_get(v___x_1343_, 0);
v_isSharedCheck_1365_ = !lean_is_exclusive(v___x_1343_);
if (v_isSharedCheck_1365_ == 0)
{
v___x_1346_ = v___x_1343_;
v_isShared_1347_ = v_isSharedCheck_1365_;
goto v_resetjp_1345_;
}
else
{
lean_inc(v_val_1344_);
lean_dec(v___x_1343_);
v___x_1346_ = lean_box(0);
v_isShared_1347_ = v_isSharedCheck_1365_;
goto v_resetjp_1345_;
}
v_resetjp_1345_:
{
uint8_t v_persistent_1348_; lean_object* v___x_1350_; uint8_t v_isShared_1351_; uint8_t v_isSharedCheck_1362_; 
v_persistent_1348_ = lean_ctor_get_uint8(v_val_1344_, sizeof(void*)*2 + 2);
v_isSharedCheck_1362_ = !lean_is_exclusive(v_val_1344_);
if (v_isSharedCheck_1362_ == 0)
{
lean_object* v_unused_1363_; lean_object* v_unused_1364_; 
v_unused_1363_ = lean_ctor_get(v_val_1344_, 1);
lean_dec(v_unused_1363_);
v_unused_1364_ = lean_ctor_get(v_val_1344_, 0);
lean_dec(v_unused_1364_);
v___x_1350_ = v_val_1344_;
v_isShared_1351_ = v_isSharedCheck_1362_;
goto v_resetjp_1349_;
}
else
{
lean_dec(v_val_1344_);
v___x_1350_ = lean_box(0);
v_isShared_1351_ = v_isSharedCheck_1362_;
goto v_resetjp_1349_;
}
v_resetjp_1349_:
{
uint8_t v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; lean_object* v___x_1356_; 
v___x_1352_ = l_Lean_Compiler_LCNF_CtorInfo_isRef(v_c_1321_);
v___x_1353_ = lean_unsigned_to_nat(1u);
v___x_1354_ = lean_nat_add(v_idx_1335_, v___x_1353_);
if (v_isShared_1347_ == 0)
{
lean_ctor_set(v___x_1346_, 0, v_c_1321_);
v___x_1356_ = v___x_1346_;
goto v_reusejp_1355_;
}
else
{
lean_object* v_reuseFailAlloc_1361_; 
v_reuseFailAlloc_1361_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1361_, 0, v_c_1321_);
v___x_1356_ = v_reuseFailAlloc_1361_;
goto v_reusejp_1355_;
}
v_reusejp_1355_:
{
lean_object* v___x_1358_; 
if (v_isShared_1351_ == 0)
{
lean_ctor_set(v___x_1350_, 1, v___x_1356_);
lean_ctor_set(v___x_1350_, 0, v___x_1354_);
v___x_1358_ = v___x_1350_;
goto v_reusejp_1357_;
}
else
{
lean_object* v_reuseFailAlloc_1360_; 
v_reuseFailAlloc_1360_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v_reuseFailAlloc_1360_, 0, v___x_1354_);
lean_ctor_set(v_reuseFailAlloc_1360_, 1, v___x_1356_);
lean_ctor_set_uint8(v_reuseFailAlloc_1360_, sizeof(void*)*2 + 2, v_persistent_1348_);
v___x_1358_ = v_reuseFailAlloc_1360_;
goto v_reusejp_1357_;
}
v_reusejp_1357_:
{
lean_object* v___x_1359_; 
lean_ctor_set_uint8(v___x_1358_, sizeof(void*)*2, v___x_1352_);
lean_ctor_set_uint8(v___x_1358_, sizeof(void*)*2 + 1, v___x_1352_);
lean_inc(v_varMap_1333_);
v___x_1359_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_discr_1320_, v___x_1358_, v_varMap_1333_);
v___y_1337_ = v___x_1359_;
goto v___jp_1336_;
}
}
}
}
}
v___jp_1336_:
{
lean_object* v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; 
v___x_1338_ = lean_unsigned_to_nat(1u);
v___x_1339_ = lean_nat_add(v_idx_1335_, v___x_1338_);
lean_inc(v_jpLiveVarMap_1334_);
lean_inc(v_derivedValMap_1332_);
lean_inc(v_unconditionalBorrows_1331_);
lean_inc_ref(v_resetTargets_1330_);
v___x_1340_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_1340_, 0, v_resetTargets_1330_);
lean_ctor_set(v___x_1340_, 1, v_unconditionalBorrows_1331_);
lean_ctor_set(v___x_1340_, 2, v_derivedValMap_1332_);
lean_ctor_set(v___x_1340_, 3, v___y_1337_);
lean_ctor_set(v___x_1340_, 4, v_jpLiveVarMap_1334_);
lean_ctor_set(v___x_1340_, 5, v___x_1339_);
lean_inc(v_a_1328_);
lean_inc_ref(v_a_1327_);
lean_inc(v_a_1326_);
lean_inc_ref(v_a_1325_);
lean_inc(v_a_1324_);
v___x_1341_ = lean_apply_7(v_x_1322_, v___x_1340_, v_a_1324_, v_a_1325_, v_a_1326_, v_a_1327_, v_a_1328_, lean_box(0));
return v___x_1341_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withCtorAlt___redArg___boxed(lean_object* v_discr_1366_, lean_object* v_c_1367_, lean_object* v_x_1368_, lean_object* v_a_1369_, lean_object* v_a_1370_, lean_object* v_a_1371_, lean_object* v_a_1372_, lean_object* v_a_1373_, lean_object* v_a_1374_, lean_object* v_a_1375_){
_start:
{
lean_object* v_res_1376_; 
v_res_1376_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withCtorAlt___redArg(v_discr_1366_, v_c_1367_, v_x_1368_, v_a_1369_, v_a_1370_, v_a_1371_, v_a_1372_, v_a_1373_, v_a_1374_);
lean_dec(v_a_1374_);
lean_dec_ref(v_a_1373_);
lean_dec(v_a_1372_);
lean_dec_ref(v_a_1371_);
lean_dec(v_a_1370_);
lean_dec_ref(v_a_1369_);
return v_res_1376_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withCtorAlt(lean_object* v_00_u03b1_1377_, lean_object* v_discr_1378_, lean_object* v_c_1379_, lean_object* v_x_1380_, lean_object* v_a_1381_, lean_object* v_a_1382_, lean_object* v_a_1383_, lean_object* v_a_1384_, lean_object* v_a_1385_, lean_object* v_a_1386_){
_start:
{
lean_object* v_resetTargets_1388_; lean_object* v_unconditionalBorrows_1389_; lean_object* v_derivedValMap_1390_; lean_object* v_varMap_1391_; lean_object* v_jpLiveVarMap_1392_; lean_object* v_idx_1393_; lean_object* v___y_1395_; lean_object* v___f_1400_; lean_object* v___x_1401_; 
v_resetTargets_1388_ = lean_ctor_get(v_a_1381_, 0);
v_unconditionalBorrows_1389_ = lean_ctor_get(v_a_1381_, 1);
v_derivedValMap_1390_ = lean_ctor_get(v_a_1381_, 2);
v_varMap_1391_ = lean_ctor_get(v_a_1381_, 3);
v_jpLiveVarMap_1392_ = lean_ctor_get(v_a_1381_, 4);
v_idx_1393_ = lean_ctor_get(v_a_1381_, 5);
v___f_1400_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getVarInfo___redArg___closed__0));
lean_inc(v_discr_1378_);
lean_inc(v_varMap_1391_);
v___x_1401_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v___f_1400_, v_varMap_1391_, v_discr_1378_);
if (lean_obj_tag(v___x_1401_) == 0)
{
lean_dec_ref(v_c_1379_);
lean_dec(v_discr_1378_);
lean_inc(v_varMap_1391_);
v___y_1395_ = v_varMap_1391_;
goto v___jp_1394_;
}
else
{
lean_object* v_val_1402_; lean_object* v___x_1404_; uint8_t v_isShared_1405_; uint8_t v_isSharedCheck_1423_; 
v_val_1402_ = lean_ctor_get(v___x_1401_, 0);
v_isSharedCheck_1423_ = !lean_is_exclusive(v___x_1401_);
if (v_isSharedCheck_1423_ == 0)
{
v___x_1404_ = v___x_1401_;
v_isShared_1405_ = v_isSharedCheck_1423_;
goto v_resetjp_1403_;
}
else
{
lean_inc(v_val_1402_);
lean_dec(v___x_1401_);
v___x_1404_ = lean_box(0);
v_isShared_1405_ = v_isSharedCheck_1423_;
goto v_resetjp_1403_;
}
v_resetjp_1403_:
{
uint8_t v_persistent_1406_; lean_object* v___x_1408_; uint8_t v_isShared_1409_; uint8_t v_isSharedCheck_1420_; 
v_persistent_1406_ = lean_ctor_get_uint8(v_val_1402_, sizeof(void*)*2 + 2);
v_isSharedCheck_1420_ = !lean_is_exclusive(v_val_1402_);
if (v_isSharedCheck_1420_ == 0)
{
lean_object* v_unused_1421_; lean_object* v_unused_1422_; 
v_unused_1421_ = lean_ctor_get(v_val_1402_, 1);
lean_dec(v_unused_1421_);
v_unused_1422_ = lean_ctor_get(v_val_1402_, 0);
lean_dec(v_unused_1422_);
v___x_1408_ = v_val_1402_;
v_isShared_1409_ = v_isSharedCheck_1420_;
goto v_resetjp_1407_;
}
else
{
lean_dec(v_val_1402_);
v___x_1408_ = lean_box(0);
v_isShared_1409_ = v_isSharedCheck_1420_;
goto v_resetjp_1407_;
}
v_resetjp_1407_:
{
uint8_t v___x_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; lean_object* v___x_1414_; 
v___x_1410_ = l_Lean_Compiler_LCNF_CtorInfo_isRef(v_c_1379_);
v___x_1411_ = lean_unsigned_to_nat(1u);
v___x_1412_ = lean_nat_add(v_idx_1393_, v___x_1411_);
if (v_isShared_1405_ == 0)
{
lean_ctor_set(v___x_1404_, 0, v_c_1379_);
v___x_1414_ = v___x_1404_;
goto v_reusejp_1413_;
}
else
{
lean_object* v_reuseFailAlloc_1419_; 
v_reuseFailAlloc_1419_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1419_, 0, v_c_1379_);
v___x_1414_ = v_reuseFailAlloc_1419_;
goto v_reusejp_1413_;
}
v_reusejp_1413_:
{
lean_object* v___x_1416_; 
if (v_isShared_1409_ == 0)
{
lean_ctor_set(v___x_1408_, 1, v___x_1414_);
lean_ctor_set(v___x_1408_, 0, v___x_1412_);
v___x_1416_ = v___x_1408_;
goto v_reusejp_1415_;
}
else
{
lean_object* v_reuseFailAlloc_1418_; 
v_reuseFailAlloc_1418_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v_reuseFailAlloc_1418_, 0, v___x_1412_);
lean_ctor_set(v_reuseFailAlloc_1418_, 1, v___x_1414_);
lean_ctor_set_uint8(v_reuseFailAlloc_1418_, sizeof(void*)*2 + 2, v_persistent_1406_);
v___x_1416_ = v_reuseFailAlloc_1418_;
goto v_reusejp_1415_;
}
v_reusejp_1415_:
{
lean_object* v___x_1417_; 
lean_ctor_set_uint8(v___x_1416_, sizeof(void*)*2, v___x_1410_);
lean_ctor_set_uint8(v___x_1416_, sizeof(void*)*2 + 1, v___x_1410_);
lean_inc(v_varMap_1391_);
v___x_1417_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_discr_1378_, v___x_1416_, v_varMap_1391_);
v___y_1395_ = v___x_1417_;
goto v___jp_1394_;
}
}
}
}
}
v___jp_1394_:
{
lean_object* v___x_1396_; lean_object* v___x_1397_; lean_object* v___x_1398_; lean_object* v___x_1399_; 
v___x_1396_ = lean_unsigned_to_nat(1u);
v___x_1397_ = lean_nat_add(v_idx_1393_, v___x_1396_);
lean_inc(v_jpLiveVarMap_1392_);
lean_inc(v_derivedValMap_1390_);
lean_inc(v_unconditionalBorrows_1389_);
lean_inc_ref(v_resetTargets_1388_);
v___x_1398_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_1398_, 0, v_resetTargets_1388_);
lean_ctor_set(v___x_1398_, 1, v_unconditionalBorrows_1389_);
lean_ctor_set(v___x_1398_, 2, v_derivedValMap_1390_);
lean_ctor_set(v___x_1398_, 3, v___y_1395_);
lean_ctor_set(v___x_1398_, 4, v_jpLiveVarMap_1392_);
lean_ctor_set(v___x_1398_, 5, v___x_1397_);
lean_inc(v_a_1386_);
lean_inc_ref(v_a_1385_);
lean_inc(v_a_1384_);
lean_inc_ref(v_a_1383_);
lean_inc(v_a_1382_);
v___x_1399_ = lean_apply_7(v_x_1380_, v___x_1398_, v_a_1382_, v_a_1383_, v_a_1384_, v_a_1385_, v_a_1386_, lean_box(0));
return v___x_1399_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withCtorAlt___boxed(lean_object* v_00_u03b1_1424_, lean_object* v_discr_1425_, lean_object* v_c_1426_, lean_object* v_x_1427_, lean_object* v_a_1428_, lean_object* v_a_1429_, lean_object* v_a_1430_, lean_object* v_a_1431_, lean_object* v_a_1432_, lean_object* v_a_1433_, lean_object* v_a_1434_){
_start:
{
lean_object* v_res_1435_; 
v_res_1435_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withCtorAlt(v_00_u03b1_1424_, v_discr_1425_, v_c_1426_, v_x_1427_, v_a_1428_, v_a_1429_, v_a_1430_, v_a_1431_, v_a_1432_, v_a_1433_);
lean_dec(v_a_1433_);
lean_dec_ref(v_a_1432_);
lean_dec(v_a_1431_);
lean_dec_ref(v_a_1430_);
lean_dec(v_a_1429_);
lean_dec_ref(v_a_1428_);
return v_res_1435_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withCollectLiveVars___redArg(lean_object* v_x_1436_, lean_object* v_a_1437_, lean_object* v_a_1438_, lean_object* v_a_1439_, lean_object* v_a_1440_, lean_object* v_a_1441_, lean_object* v_a_1442_){
_start:
{
lean_object* v___x_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; lean_object* v___x_1447_; lean_object* v___x_1448_; 
v___x_1444_ = lean_st_ref_get(v_a_1438_);
v___x_1445_ = lean_st_ref_take(v_a_1438_);
lean_dec(v___x_1445_);
v___x_1446_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2, &l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2_once, _init_l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2);
v___x_1447_ = lean_st_ref_put(v_a_1438_, v___x_1446_);
lean_inc(v_a_1442_);
lean_inc_ref(v_a_1441_);
lean_inc(v_a_1440_);
lean_inc_ref(v_a_1439_);
lean_inc(v_a_1438_);
lean_inc_ref(v_a_1437_);
v___x_1448_ = lean_apply_7(v_x_1436_, v_a_1437_, v_a_1438_, v_a_1439_, v_a_1440_, v_a_1441_, v_a_1442_, lean_box(0));
if (lean_obj_tag(v___x_1448_) == 0)
{
lean_object* v_a_1449_; lean_object* v___x_1451_; uint8_t v_isShared_1452_; uint8_t v_isSharedCheck_1460_; 
v_a_1449_ = lean_ctor_get(v___x_1448_, 0);
v_isSharedCheck_1460_ = !lean_is_exclusive(v___x_1448_);
if (v_isSharedCheck_1460_ == 0)
{
v___x_1451_ = v___x_1448_;
v_isShared_1452_ = v_isSharedCheck_1460_;
goto v_resetjp_1450_;
}
else
{
lean_inc(v_a_1449_);
lean_dec(v___x_1448_);
v___x_1451_ = lean_box(0);
v_isShared_1452_ = v_isSharedCheck_1460_;
goto v_resetjp_1450_;
}
v_resetjp_1450_:
{
lean_object* v___x_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; lean_object* v___x_1456_; lean_object* v___x_1458_; 
v___x_1453_ = lean_st_ref_get(v_a_1438_);
v___x_1454_ = lean_st_ref_take(v_a_1438_);
lean_dec(v___x_1454_);
v___x_1455_ = lean_st_ref_put(v_a_1438_, v___x_1444_);
v___x_1456_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1456_, 0, v_a_1449_);
lean_ctor_set(v___x_1456_, 1, v___x_1453_);
if (v_isShared_1452_ == 0)
{
lean_ctor_set(v___x_1451_, 0, v___x_1456_);
v___x_1458_ = v___x_1451_;
goto v_reusejp_1457_;
}
else
{
lean_object* v_reuseFailAlloc_1459_; 
v_reuseFailAlloc_1459_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1459_, 0, v___x_1456_);
v___x_1458_ = v_reuseFailAlloc_1459_;
goto v_reusejp_1457_;
}
v_reusejp_1457_:
{
return v___x_1458_;
}
}
}
else
{
lean_object* v_a_1461_; lean_object* v___x_1463_; uint8_t v_isShared_1464_; uint8_t v_isSharedCheck_1468_; 
lean_dec(v___x_1444_);
v_a_1461_ = lean_ctor_get(v___x_1448_, 0);
v_isSharedCheck_1468_ = !lean_is_exclusive(v___x_1448_);
if (v_isSharedCheck_1468_ == 0)
{
v___x_1463_ = v___x_1448_;
v_isShared_1464_ = v_isSharedCheck_1468_;
goto v_resetjp_1462_;
}
else
{
lean_inc(v_a_1461_);
lean_dec(v___x_1448_);
v___x_1463_ = lean_box(0);
v_isShared_1464_ = v_isSharedCheck_1468_;
goto v_resetjp_1462_;
}
v_resetjp_1462_:
{
lean_object* v___x_1466_; 
if (v_isShared_1464_ == 0)
{
v___x_1466_ = v___x_1463_;
goto v_reusejp_1465_;
}
else
{
lean_object* v_reuseFailAlloc_1467_; 
v_reuseFailAlloc_1467_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1467_, 0, v_a_1461_);
v___x_1466_ = v_reuseFailAlloc_1467_;
goto v_reusejp_1465_;
}
v_reusejp_1465_:
{
return v___x_1466_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withCollectLiveVars___redArg___boxed(lean_object* v_x_1469_, lean_object* v_a_1470_, lean_object* v_a_1471_, lean_object* v_a_1472_, lean_object* v_a_1473_, lean_object* v_a_1474_, lean_object* v_a_1475_, lean_object* v_a_1476_){
_start:
{
lean_object* v_res_1477_; 
v_res_1477_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withCollectLiveVars___redArg(v_x_1469_, v_a_1470_, v_a_1471_, v_a_1472_, v_a_1473_, v_a_1474_, v_a_1475_);
lean_dec(v_a_1475_);
lean_dec_ref(v_a_1474_);
lean_dec(v_a_1473_);
lean_dec_ref(v_a_1472_);
lean_dec(v_a_1471_);
lean_dec_ref(v_a_1470_);
return v_res_1477_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withCollectLiveVars(lean_object* v_00_u03b1_1478_, lean_object* v_x_1479_, lean_object* v_a_1480_, lean_object* v_a_1481_, lean_object* v_a_1482_, lean_object* v_a_1483_, lean_object* v_a_1484_, lean_object* v_a_1485_){
_start:
{
lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; lean_object* v___x_1490_; lean_object* v___x_1491_; 
v___x_1487_ = lean_st_ref_get(v_a_1481_);
v___x_1488_ = lean_st_ref_take(v_a_1481_);
lean_dec(v___x_1488_);
v___x_1489_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2, &l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2_once, _init_l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2);
v___x_1490_ = lean_st_ref_put(v_a_1481_, v___x_1489_);
lean_inc(v_a_1485_);
lean_inc_ref(v_a_1484_);
lean_inc(v_a_1483_);
lean_inc_ref(v_a_1482_);
lean_inc(v_a_1481_);
lean_inc_ref(v_a_1480_);
v___x_1491_ = lean_apply_7(v_x_1479_, v_a_1480_, v_a_1481_, v_a_1482_, v_a_1483_, v_a_1484_, v_a_1485_, lean_box(0));
if (lean_obj_tag(v___x_1491_) == 0)
{
lean_object* v_a_1492_; lean_object* v___x_1494_; uint8_t v_isShared_1495_; uint8_t v_isSharedCheck_1503_; 
v_a_1492_ = lean_ctor_get(v___x_1491_, 0);
v_isSharedCheck_1503_ = !lean_is_exclusive(v___x_1491_);
if (v_isSharedCheck_1503_ == 0)
{
v___x_1494_ = v___x_1491_;
v_isShared_1495_ = v_isSharedCheck_1503_;
goto v_resetjp_1493_;
}
else
{
lean_inc(v_a_1492_);
lean_dec(v___x_1491_);
v___x_1494_ = lean_box(0);
v_isShared_1495_ = v_isSharedCheck_1503_;
goto v_resetjp_1493_;
}
v_resetjp_1493_:
{
lean_object* v___x_1496_; lean_object* v___x_1497_; lean_object* v___x_1498_; lean_object* v___x_1499_; lean_object* v___x_1501_; 
v___x_1496_ = lean_st_ref_get(v_a_1481_);
v___x_1497_ = lean_st_ref_take(v_a_1481_);
lean_dec(v___x_1497_);
v___x_1498_ = lean_st_ref_put(v_a_1481_, v___x_1487_);
v___x_1499_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1499_, 0, v_a_1492_);
lean_ctor_set(v___x_1499_, 1, v___x_1496_);
if (v_isShared_1495_ == 0)
{
lean_ctor_set(v___x_1494_, 0, v___x_1499_);
v___x_1501_ = v___x_1494_;
goto v_reusejp_1500_;
}
else
{
lean_object* v_reuseFailAlloc_1502_; 
v_reuseFailAlloc_1502_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1502_, 0, v___x_1499_);
v___x_1501_ = v_reuseFailAlloc_1502_;
goto v_reusejp_1500_;
}
v_reusejp_1500_:
{
return v___x_1501_;
}
}
}
else
{
lean_object* v_a_1504_; lean_object* v___x_1506_; uint8_t v_isShared_1507_; uint8_t v_isSharedCheck_1511_; 
lean_dec(v___x_1487_);
v_a_1504_ = lean_ctor_get(v___x_1491_, 0);
v_isSharedCheck_1511_ = !lean_is_exclusive(v___x_1491_);
if (v_isSharedCheck_1511_ == 0)
{
v___x_1506_ = v___x_1491_;
v_isShared_1507_ = v_isSharedCheck_1511_;
goto v_resetjp_1505_;
}
else
{
lean_inc(v_a_1504_);
lean_dec(v___x_1491_);
v___x_1506_ = lean_box(0);
v_isShared_1507_ = v_isSharedCheck_1511_;
goto v_resetjp_1505_;
}
v_resetjp_1505_:
{
lean_object* v___x_1509_; 
if (v_isShared_1507_ == 0)
{
v___x_1509_ = v___x_1506_;
goto v_reusejp_1508_;
}
else
{
lean_object* v_reuseFailAlloc_1510_; 
v_reuseFailAlloc_1510_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1510_, 0, v_a_1504_);
v___x_1509_ = v_reuseFailAlloc_1510_;
goto v_reusejp_1508_;
}
v_reusejp_1508_:
{
return v___x_1509_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withCollectLiveVars___boxed(lean_object* v_00_u03b1_1512_, lean_object* v_x_1513_, lean_object* v_a_1514_, lean_object* v_a_1515_, lean_object* v_a_1516_, lean_object* v_a_1517_, lean_object* v_a_1518_, lean_object* v_a_1519_, lean_object* v_a_1520_){
_start:
{
lean_object* v_res_1521_; 
v_res_1521_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_withCollectLiveVars(v_00_u03b1_1512_, v_x_1513_, v_a_1514_, v_a_1515_, v_a_1516_, v_a_1517_, v_a_1518_, v_a_1519_);
lean_dec(v_a_1519_);
lean_dec_ref(v_a_1518_);
lean_dec(v_a_1517_);
lean_dec_ref(v_a_1516_);
lean_dec(v_a_1515_);
lean_dec_ref(v_a_1514_);
return v_res_1521_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___lam__0(lean_object* v_liveVars_1522_, lean_object* v___x_1523_, lean_object* v___x_1524_, uint8_t v___x_1525_, lean_object* v_v_1526_){
_start:
{
lean_object* v_vars_1527_; lean_object* v_borrows_1528_; uint8_t v___x_1529_; 
v_vars_1527_ = lean_ctor_get(v_liveVars_1522_, 0);
v_borrows_1528_ = lean_ctor_get(v_liveVars_1522_, 1);
lean_inc(v_v_1526_);
lean_inc_ref(v___x_1524_);
lean_inc_ref(v___x_1523_);
v___x_1529_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v___x_1523_, v___x_1524_, v_vars_1527_, v_v_1526_);
if (v___x_1529_ == 0)
{
uint8_t v___x_1530_; 
v___x_1530_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v___x_1523_, v___x_1524_, v_borrows_1528_, v_v_1526_);
if (v___x_1530_ == 0)
{
return v___x_1525_;
}
else
{
return v___x_1529_;
}
}
else
{
uint8_t v___x_1531_; 
lean_dec(v_v_1526_);
lean_dec_ref(v___x_1524_);
lean_dec_ref(v___x_1523_);
v___x_1531_ = 0;
return v___x_1531_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___lam__0___boxed(lean_object* v_liveVars_1532_, lean_object* v___x_1533_, lean_object* v___x_1534_, lean_object* v___x_1535_, lean_object* v_v_1536_){
_start:
{
uint8_t v___x_367__boxed_1537_; uint8_t v_res_1538_; lean_object* v_r_1539_; 
v___x_367__boxed_1537_ = lean_unbox(v___x_1535_);
v_res_1538_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___lam__0(v_liveVars_1532_, v___x_1533_, v___x_1534_, v___x_367__boxed_1537_, v_v_1536_);
lean_dec_ref(v_liveVars_1532_);
v_r_1539_ = lean_box(v_res_1538_);
return v_r_1539_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___lam__1(lean_object* v___f_1540_, lean_object* v___x_1541_, lean_object* v_derivedValMap_1542_, lean_object* v_shouldAdd_1543_, lean_object* v___x_1544_, lean_object* v___x_1545_, lean_object* v_liveVars_1546_, lean_object* v_child_1547_){
_start:
{
lean_object* v_cinfo_1564_; lean_object* v_parents_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; uint8_t v___x_1569_; 
lean_inc(v_child_1547_);
lean_inc(v_derivedValMap_1542_);
v_cinfo_1564_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v___f_1540_, v___x_1541_, v_derivedValMap_1542_, v_child_1547_);
v_parents_1565_ = lean_ctor_get(v_cinfo_1564_, 0);
lean_inc_ref(v_parents_1565_);
lean_dec(v_cinfo_1564_);
v___x_1566_ = lean_unsigned_to_nat(0u);
v___x_1567_ = lean_array_get_size(v_parents_1565_);
v___x_1568_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__9));
v___x_1569_ = lean_nat_dec_lt(v___x_1566_, v___x_1567_);
if (v___x_1569_ == 0)
{
lean_dec_ref(v_parents_1565_);
goto v___jp_1548_;
}
else
{
if (v___x_1569_ == 0)
{
lean_dec_ref(v_parents_1565_);
goto v___jp_1548_;
}
else
{
lean_object* v___x_1570_; lean_object* v___f_1571_; size_t v___x_1572_; size_t v___x_1573_; lean_object* v___x_1574_; uint8_t v___x_1575_; 
v___x_1570_ = lean_box(v___x_1569_);
lean_inc_ref(v___x_1545_);
lean_inc_ref(v___x_1544_);
lean_inc_ref(v_liveVars_1546_);
v___f_1571_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1571_, 0, v_liveVars_1546_);
lean_closure_set(v___f_1571_, 1, v___x_1544_);
lean_closure_set(v___f_1571_, 2, v___x_1545_);
lean_closure_set(v___f_1571_, 3, v___x_1570_);
v___x_1572_ = ((size_t)0ULL);
v___x_1573_ = lean_usize_of_nat(v___x_1567_);
v___x_1574_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_1568_, v___f_1571_, v_parents_1565_, v___x_1572_, v___x_1573_);
v___x_1575_ = lean_unbox(v___x_1574_);
lean_dec(v___x_1574_);
if (v___x_1575_ == 0)
{
goto v___jp_1548_;
}
else
{
lean_object* v___x_1576_; 
lean_dec_ref(v___x_1545_);
lean_dec_ref(v___x_1544_);
v___x_1576_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants(v_child_1547_, v_derivedValMap_1542_, v_liveVars_1546_, v_shouldAdd_1543_);
return v___x_1576_;
}
}
}
v___jp_1548_:
{
lean_object* v___x_1549_; uint8_t v___x_1550_; 
lean_inc_ref(v_shouldAdd_1543_);
lean_inc(v_child_1547_);
v___x_1549_ = lean_apply_1(v_shouldAdd_1543_, v_child_1547_);
v___x_1550_ = lean_unbox(v___x_1549_);
if (v___x_1550_ == 0)
{
lean_object* v___x_1551_; 
lean_dec_ref(v___x_1545_);
lean_dec_ref(v___x_1544_);
v___x_1551_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants(v_child_1547_, v_derivedValMap_1542_, v_liveVars_1546_, v_shouldAdd_1543_);
return v___x_1551_;
}
else
{
lean_object* v_vars_1552_; lean_object* v_borrows_1553_; lean_object* v___x_1555_; uint8_t v_isShared_1556_; uint8_t v_isSharedCheck_1563_; 
v_vars_1552_ = lean_ctor_get(v_liveVars_1546_, 0);
v_borrows_1553_ = lean_ctor_get(v_liveVars_1546_, 1);
v_isSharedCheck_1563_ = !lean_is_exclusive(v_liveVars_1546_);
if (v_isSharedCheck_1563_ == 0)
{
v___x_1555_ = v_liveVars_1546_;
v_isShared_1556_ = v_isSharedCheck_1563_;
goto v_resetjp_1554_;
}
else
{
lean_inc(v_borrows_1553_);
lean_inc(v_vars_1552_);
lean_dec(v_liveVars_1546_);
v___x_1555_ = lean_box(0);
v_isShared_1556_ = v_isSharedCheck_1563_;
goto v_resetjp_1554_;
}
v_resetjp_1554_:
{
lean_object* v___x_1557_; lean_object* v___x_1558_; lean_object* v___x_1560_; 
v___x_1557_ = lean_box(0);
lean_inc(v_child_1547_);
v___x_1558_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v___x_1544_, v___x_1545_, v_borrows_1553_, v_child_1547_, v___x_1557_);
if (v_isShared_1556_ == 0)
{
lean_ctor_set(v___x_1555_, 1, v___x_1558_);
v___x_1560_ = v___x_1555_;
goto v_reusejp_1559_;
}
else
{
lean_object* v_reuseFailAlloc_1562_; 
v_reuseFailAlloc_1562_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1562_, 0, v_vars_1552_);
lean_ctor_set(v_reuseFailAlloc_1562_, 1, v___x_1558_);
v___x_1560_ = v_reuseFailAlloc_1562_;
goto v_reusejp_1559_;
}
v_reusejp_1559_:
{
lean_object* v___x_1561_; 
v___x_1561_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants(v_child_1547_, v_derivedValMap_1542_, v___x_1560_, v_shouldAdd_1543_);
return v___x_1561_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___lam__1___boxed(lean_object* v___f_1577_, lean_object* v___x_1578_, lean_object* v_derivedValMap_1579_, lean_object* v_shouldAdd_1580_, lean_object* v___x_1581_, lean_object* v___x_1582_, lean_object* v_liveVars_1583_, lean_object* v_child_1584_){
_start:
{
lean_object* v_res_1585_; 
v_res_1585_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___lam__1(v___f_1577_, v___x_1578_, v_derivedValMap_1579_, v_shouldAdd_1580_, v___x_1581_, v___x_1582_, v_liveVars_1583_, v_child_1584_);
lean_dec_ref(v___x_1578_);
return v_res_1585_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants(lean_object* v_fvarId_1586_, lean_object* v_derivedValMap_1587_, lean_object* v_liveVars_1588_, lean_object* v_shouldAdd_1589_){
_start:
{
lean_object* v___f_1590_; lean_object* v___x_1591_; 
v___f_1590_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getVarInfo___redArg___closed__0));
lean_inc(v_derivedValMap_1587_);
v___x_1591_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v___f_1590_, v_derivedValMap_1587_, v_fvarId_1586_);
if (lean_obj_tag(v___x_1591_) == 1)
{
lean_object* v_val_1592_; lean_object* v_children_1593_; lean_object* v___x_1594_; lean_object* v___x_1595_; lean_object* v___x_1596_; lean_object* v___f_1597_; lean_object* v___x_1598_; 
v_val_1592_ = lean_ctor_get(v___x_1591_, 0);
lean_inc(v_val_1592_);
lean_dec_ref_known(v___x_1591_, 1);
v_children_1593_ = lean_ctor_get(v_val_1592_, 1);
lean_inc(v_children_1593_);
lean_dec(v_val_1592_);
v___x_1594_ = ((lean_object*)(l_Lean_Compiler_LCNF_instInhabitedDerivedValInfo_default));
v___x_1595_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__10));
v___x_1596_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__11));
v___f_1597_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___lam__1___boxed), 8, 6);
lean_closure_set(v___f_1597_, 0, v___f_1590_);
lean_closure_set(v___f_1597_, 1, v___x_1594_);
lean_closure_set(v___f_1597_, 2, v_derivedValMap_1587_);
lean_closure_set(v___f_1597_, 3, v_shouldAdd_1589_);
lean_closure_set(v___f_1597_, 4, v___x_1595_);
lean_closure_set(v___f_1597_, 5, v___x_1596_);
v___x_1598_ = l_List_foldl___redArg(v___f_1597_, v_liveVars_1588_, v_children_1593_);
return v___x_1598_;
}
else
{
lean_dec(v___x_1591_);
lean_dec_ref(v_shouldAdd_1589_);
lean_dec(v_derivedValMap_1587_);
return v_liveVars_1588_;
}
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___redArg___lam__0(lean_object* v_val_1599_, lean_object* v___x_1600_, lean_object* v___x_1601_, lean_object* v_shouldBorrow_1602_, uint8_t v___x_1603_, lean_object* v_y_1604_){
_start:
{
lean_object* v_vars_1605_; uint8_t v___x_1606_; 
v_vars_1605_ = lean_ctor_get(v_val_1599_, 0);
lean_inc(v_y_1604_);
v___x_1606_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v___x_1600_, v___x_1601_, v_vars_1605_, v_y_1604_);
if (v___x_1606_ == 0)
{
lean_object* v___x_1607_; uint8_t v___x_1608_; 
v___x_1607_ = lean_apply_1(v_shouldBorrow_1602_, v_y_1604_);
v___x_1608_ = lean_unbox(v___x_1607_);
return v___x_1608_;
}
else
{
lean_dec(v_y_1604_);
lean_dec_ref(v_shouldBorrow_1602_);
return v___x_1603_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___redArg___lam__0___boxed(lean_object* v_val_1609_, lean_object* v___x_1610_, lean_object* v___x_1611_, lean_object* v_shouldBorrow_1612_, lean_object* v___x_1613_, lean_object* v_y_1614_){
_start:
{
uint8_t v___x_1972__boxed_1615_; uint8_t v_res_1616_; lean_object* v_r_1617_; 
v___x_1972__boxed_1615_ = lean_unbox(v___x_1613_);
v_res_1616_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___redArg___lam__0(v_val_1609_, v___x_1610_, v___x_1611_, v_shouldBorrow_1612_, v___x_1972__boxed_1615_, v_y_1614_);
lean_dec_ref(v_val_1609_);
v_r_1617_ = lean_box(v_res_1616_);
return v_r_1617_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___redArg(lean_object* v_fvarId_1618_, lean_object* v_shouldBorrow_1619_, lean_object* v_a_1620_, lean_object* v_a_1621_){
_start:
{
lean_object* v___x_1623_; lean_object* v___x_1624_; lean_object* v___x_1625_; lean_object* v_vars_1626_; uint8_t v___x_1627_; 
v___x_1623_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__10));
v___x_1624_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__11));
v___x_1625_ = lean_st_ref_get(v_a_1621_);
v_vars_1626_ = lean_ctor_get(v___x_1625_, 0);
lean_inc_ref(v_vars_1626_);
lean_dec(v___x_1625_);
lean_inc(v_fvarId_1618_);
v___x_1627_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v___x_1623_, v___x_1624_, v_vars_1626_, v_fvarId_1618_);
lean_dec_ref(v_vars_1626_);
if (v___x_1627_ == 0)
{
lean_object* v_derivedValMap_1628_; lean_object* v___x_1629_; lean_object* v_vars_1630_; lean_object* v_borrows_1631_; lean_object* v___x_1633_; uint8_t v_isShared_1634_; uint8_t v_isSharedCheck_1647_; 
v_derivedValMap_1628_ = lean_ctor_get(v_a_1620_, 2);
v___x_1629_ = lean_st_ref_take(v_a_1621_);
v_vars_1630_ = lean_ctor_get(v___x_1629_, 0);
v_borrows_1631_ = lean_ctor_get(v___x_1629_, 1);
v_isSharedCheck_1647_ = !lean_is_exclusive(v___x_1629_);
if (v_isSharedCheck_1647_ == 0)
{
v___x_1633_ = v___x_1629_;
v_isShared_1634_ = v_isSharedCheck_1647_;
goto v_resetjp_1632_;
}
else
{
lean_inc(v_borrows_1631_);
lean_inc(v_vars_1630_);
lean_dec(v___x_1629_);
v___x_1633_ = lean_box(0);
v_isShared_1634_ = v_isSharedCheck_1647_;
goto v_resetjp_1632_;
}
v_resetjp_1632_:
{
lean_object* v___x_1635_; lean_object* v___x_1636_; lean_object* v___x_1638_; 
v___x_1635_ = lean_box(0);
lean_inc(v_fvarId_1618_);
v___x_1636_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v___x_1623_, v___x_1624_, v_vars_1630_, v_fvarId_1618_, v___x_1635_);
if (v_isShared_1634_ == 0)
{
lean_ctor_set(v___x_1633_, 0, v___x_1636_);
v___x_1638_ = v___x_1633_;
goto v_reusejp_1637_;
}
else
{
lean_object* v_reuseFailAlloc_1646_; 
v_reuseFailAlloc_1646_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1646_, 0, v___x_1636_);
lean_ctor_set(v_reuseFailAlloc_1646_, 1, v_borrows_1631_);
v___x_1638_ = v_reuseFailAlloc_1646_;
goto v_reusejp_1637_;
}
v_reusejp_1637_:
{
lean_object* v___x_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___f_1642_; lean_object* v___x_1643_; lean_object* v___x_1644_; lean_object* v___x_1645_; 
v___x_1639_ = lean_st_ref_put(v_a_1621_, v___x_1638_);
v___x_1640_ = lean_st_ref_take(v_a_1621_);
v___x_1641_ = lean_box(v___x_1627_);
lean_inc(v___x_1640_);
v___f_1642_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_1642_, 0, v___x_1640_);
lean_closure_set(v___f_1642_, 1, v___x_1623_);
lean_closure_set(v___f_1642_, 2, v___x_1624_);
lean_closure_set(v___f_1642_, 3, v_shouldBorrow_1619_);
lean_closure_set(v___f_1642_, 4, v___x_1641_);
lean_inc(v_derivedValMap_1628_);
v___x_1643_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants(v_fvarId_1618_, v_derivedValMap_1628_, v___x_1640_, v___f_1642_);
v___x_1644_ = lean_st_ref_put(v_a_1621_, v___x_1643_);
v___x_1645_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1645_, 0, v___x_1635_);
return v___x_1645_;
}
}
}
else
{
lean_object* v___x_1648_; lean_object* v___x_1649_; 
lean_dec_ref(v_shouldBorrow_1619_);
lean_dec(v_fvarId_1618_);
v___x_1648_ = lean_box(0);
v___x_1649_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1649_, 0, v___x_1648_);
return v___x_1649_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___redArg___boxed(lean_object* v_fvarId_1650_, lean_object* v_shouldBorrow_1651_, lean_object* v_a_1652_, lean_object* v_a_1653_, lean_object* v_a_1654_){
_start:
{
lean_object* v_res_1655_; 
v_res_1655_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___redArg(v_fvarId_1650_, v_shouldBorrow_1651_, v_a_1652_, v_a_1653_);
lean_dec(v_a_1653_);
lean_dec_ref(v_a_1652_);
return v_res_1655_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar(lean_object* v_fvarId_1656_, lean_object* v_shouldBorrow_1657_, lean_object* v_a_1658_, lean_object* v_a_1659_, lean_object* v_a_1660_, lean_object* v_a_1661_, lean_object* v_a_1662_, lean_object* v_a_1663_){
_start:
{
lean_object* v___x_1665_; 
v___x_1665_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___redArg(v_fvarId_1656_, v_shouldBorrow_1657_, v_a_1658_, v_a_1659_);
return v___x_1665_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___boxed(lean_object* v_fvarId_1666_, lean_object* v_shouldBorrow_1667_, lean_object* v_a_1668_, lean_object* v_a_1669_, lean_object* v_a_1670_, lean_object* v_a_1671_, lean_object* v_a_1672_, lean_object* v_a_1673_, lean_object* v_a_1674_){
_start:
{
lean_object* v_res_1675_; 
v_res_1675_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar(v_fvarId_1666_, v_shouldBorrow_1667_, v_a_1668_, v_a_1669_, v_a_1670_, v_a_1671_, v_a_1672_, v_a_1673_);
lean_dec(v_a_1673_);
lean_dec_ref(v_a_1672_);
lean_dec(v_a_1671_);
lean_dec_ref(v_a_1670_);
lean_dec(v_a_1669_);
lean_dec_ref(v_a_1668_);
return v_res_1675_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__3(lean_object* v_liveVars_1676_, lean_object* v_as_1677_, size_t v_i_1678_, size_t v_stop_1679_){
_start:
{
uint8_t v___x_1684_; 
v___x_1684_ = lean_usize_dec_eq(v_i_1678_, v_stop_1679_);
if (v___x_1684_ == 0)
{
lean_object* v_vars_1685_; lean_object* v_borrows_1686_; lean_object* v___x_1687_; uint8_t v___x_1688_; 
v_vars_1685_ = lean_ctor_get(v_liveVars_1676_, 0);
v_borrows_1686_ = lean_ctor_get(v_liveVars_1676_, 1);
v___x_1687_ = lean_array_uget_borrowed(v_as_1677_, v_i_1678_);
v___x_1688_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_vars_1685_, v___x_1687_);
if (v___x_1688_ == 0)
{
uint8_t v___x_1689_; 
v___x_1689_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_borrows_1686_, v___x_1687_);
if (v___x_1689_ == 0)
{
uint8_t v___x_1690_; 
v___x_1690_ = 1;
return v___x_1690_;
}
else
{
goto v___jp_1680_;
}
}
else
{
goto v___jp_1680_;
}
}
else
{
uint8_t v___x_1691_; 
v___x_1691_ = 0;
return v___x_1691_;
}
v___jp_1680_:
{
size_t v___x_1681_; size_t v___x_1682_; 
v___x_1681_ = ((size_t)1ULL);
v___x_1682_ = lean_usize_add(v_i_1678_, v___x_1681_);
v_i_1678_ = v___x_1682_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__3___boxed(lean_object* v_liveVars_1692_, lean_object* v_as_1693_, lean_object* v_i_1694_, lean_object* v_stop_1695_){
_start:
{
size_t v_i_boxed_1696_; size_t v_stop_boxed_1697_; uint8_t v_res_1698_; lean_object* v_r_1699_; 
v_i_boxed_1696_ = lean_unbox_usize(v_i_1694_);
lean_dec(v_i_1694_);
v_stop_boxed_1697_ = lean_unbox_usize(v_stop_1695_);
lean_dec(v_stop_1695_);
v_res_1698_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__3(v_liveVars_1692_, v_as_1693_, v_i_boxed_1696_, v_stop_boxed_1697_);
lean_dec_ref(v_as_1693_);
lean_dec_ref(v_liveVars_1692_);
v_r_1699_ = lean_box(v_res_1698_);
return v_r_1699_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__0(lean_object* v_y_1700_, lean_object* v_as_1701_, size_t v_i_1702_, size_t v_stop_1703_){
_start:
{
uint8_t v___x_1708_; 
v___x_1708_ = lean_usize_dec_eq(v_i_1702_, v_stop_1703_);
if (v___x_1708_ == 0)
{
lean_object* v___x_1709_; 
v___x_1709_ = lean_array_uget_borrowed(v_as_1701_, v_i_1702_);
if (lean_obj_tag(v___x_1709_) == 0)
{
goto v___jp_1704_;
}
else
{
lean_object* v_fvarId_1710_; uint8_t v___x_1711_; 
v_fvarId_1710_ = lean_ctor_get(v___x_1709_, 0);
v___x_1711_ = l_Lean_instBEqFVarId_beq(v_y_1700_, v_fvarId_1710_);
if (v___x_1711_ == 0)
{
goto v___jp_1704_;
}
else
{
return v___x_1711_;
}
}
}
else
{
uint8_t v___x_1712_; 
v___x_1712_ = 0;
return v___x_1712_;
}
v___jp_1704_:
{
size_t v___x_1705_; size_t v___x_1706_; 
v___x_1705_ = ((size_t)1ULL);
v___x_1706_ = lean_usize_add(v_i_1702_, v___x_1705_);
v_i_1702_ = v___x_1706_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__0___boxed(lean_object* v_y_1713_, lean_object* v_as_1714_, lean_object* v_i_1715_, lean_object* v_stop_1716_){
_start:
{
size_t v_i_boxed_1717_; size_t v_stop_boxed_1718_; uint8_t v_res_1719_; lean_object* v_r_1720_; 
v_i_boxed_1717_ = lean_unbox_usize(v_i_1715_);
lean_dec(v_i_1715_);
v_stop_boxed_1718_ = lean_unbox_usize(v_stop_1716_);
lean_dec(v_stop_1716_);
v_res_1719_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__0(v_y_1713_, v_as_1714_, v_i_boxed_1717_, v_stop_boxed_1718_);
lean_dec_ref(v_as_1714_);
lean_dec(v_y_1713_);
v_r_1720_ = lean_box(v_res_1719_);
return v_r_1720_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2_spec__4(lean_object* v_msg_1721_){
_start:
{
lean_object* v___x_1722_; lean_object* v___x_1723_; 
v___x_1722_ = ((lean_object*)(l_Lean_Compiler_LCNF_instInhabitedDerivedValInfo_default));
v___x_1723_ = lean_panic_fn_borrowed(v___x_1722_, v_msg_1721_);
return v___x_1723_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__3(void){
_start:
{
lean_object* v___x_1727_; lean_object* v___x_1728_; lean_object* v___x_1729_; lean_object* v___x_1730_; lean_object* v___x_1731_; lean_object* v___x_1732_; 
v___x_1727_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__2));
v___x_1728_ = lean_unsigned_to_nat(13u);
v___x_1729_ = lean_unsigned_to_nat(227u);
v___x_1730_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__1));
v___x_1731_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__0));
v___x_1732_ = l_mkPanicMessageWithDecl(v___x_1731_, v___x_1730_, v___x_1729_, v___x_1728_, v___x_1727_);
return v___x_1732_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2(lean_object* v_t_1733_, lean_object* v_k_1734_){
_start:
{
if (lean_obj_tag(v_t_1733_) == 0)
{
lean_object* v_k_1735_; lean_object* v_v_1736_; lean_object* v_l_1737_; lean_object* v_r_1738_; uint8_t v___x_1739_; 
v_k_1735_ = lean_ctor_get(v_t_1733_, 1);
v_v_1736_ = lean_ctor_get(v_t_1733_, 2);
v_l_1737_ = lean_ctor_get(v_t_1733_, 3);
v_r_1738_ = lean_ctor_get(v_t_1733_, 4);
v___x_1739_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_1734_, v_k_1735_);
switch(v___x_1739_)
{
case 0:
{
v_t_1733_ = v_l_1737_;
goto _start;
}
case 1:
{
lean_inc(v_v_1736_);
return v_v_1736_;
}
default: 
{
v_t_1733_ = v_r_1738_;
goto _start;
}
}
}
else
{
lean_object* v___x_1742_; lean_object* v___x_1743_; 
v___x_1742_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__3, &l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__3);
v___x_1743_ = l_panic___at___00Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2_spec__4(v___x_1742_);
return v___x_1743_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___boxed(lean_object* v_t_1744_, lean_object* v_k_1745_){
_start:
{
lean_object* v_res_1746_; 
v_res_1746_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2(v_t_1744_, v_k_1745_);
lean_dec(v_k_1745_);
lean_dec(v_t_1744_);
return v_res_1746_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__4_spec__7(lean_object* v___x_1747_, lean_object* v_args_1748_, uint8_t v___x_1749_, lean_object* v_derivedValMap_1750_, lean_object* v_x_1751_, lean_object* v_x_1752_){
_start:
{
if (lean_obj_tag(v_x_1752_) == 0)
{
return v_x_1751_;
}
else
{
lean_object* v_head_1753_; lean_object* v_tail_1754_; lean_object* v_cinfo_1782_; lean_object* v_parents_1783_; lean_object* v___x_1784_; lean_object* v___x_1785_; uint8_t v___x_1786_; 
v_head_1753_ = lean_ctor_get(v_x_1752_, 0);
lean_inc(v_head_1753_);
v_tail_1754_ = lean_ctor_get(v_x_1752_, 1);
lean_inc(v_tail_1754_);
lean_dec_ref_known(v_x_1752_, 2);
v_cinfo_1782_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2(v_derivedValMap_1750_, v_head_1753_);
v_parents_1783_ = lean_ctor_get(v_cinfo_1782_, 0);
lean_inc_ref(v_parents_1783_);
lean_dec_ref(v_cinfo_1782_);
v___x_1784_ = lean_unsigned_to_nat(0u);
v___x_1785_ = lean_array_get_size(v_parents_1783_);
v___x_1786_ = lean_nat_dec_lt(v___x_1784_, v___x_1785_);
if (v___x_1786_ == 0)
{
lean_dec_ref(v_parents_1783_);
goto v___jp_1769_;
}
else
{
size_t v___x_1787_; size_t v___x_1788_; uint8_t v___x_1789_; 
v___x_1787_ = ((size_t)0ULL);
v___x_1788_ = lean_usize_of_nat(v___x_1785_);
v___x_1789_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__3(v_x_1751_, v_parents_1783_, v___x_1787_, v___x_1788_);
lean_dec_ref(v_parents_1783_);
if (v___x_1789_ == 0)
{
goto v___jp_1769_;
}
else
{
lean_object* v___x_1790_; 
v___x_1790_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1(v___x_1747_, v_args_1748_, v___x_1749_, v_head_1753_, v_derivedValMap_1750_, v_x_1751_);
lean_dec(v_head_1753_);
v_x_1751_ = v___x_1790_;
v_x_1752_ = v_tail_1754_;
goto _start;
}
}
v___jp_1755_:
{
lean_object* v_vars_1756_; lean_object* v_borrows_1757_; lean_object* v___x_1759_; uint8_t v_isShared_1760_; uint8_t v_isSharedCheck_1768_; 
v_vars_1756_ = lean_ctor_get(v_x_1751_, 0);
v_borrows_1757_ = lean_ctor_get(v_x_1751_, 1);
v_isSharedCheck_1768_ = !lean_is_exclusive(v_x_1751_);
if (v_isSharedCheck_1768_ == 0)
{
v___x_1759_ = v_x_1751_;
v_isShared_1760_ = v_isSharedCheck_1768_;
goto v_resetjp_1758_;
}
else
{
lean_inc(v_borrows_1757_);
lean_inc(v_vars_1756_);
lean_dec(v_x_1751_);
v___x_1759_ = lean_box(0);
v_isShared_1760_ = v_isSharedCheck_1768_;
goto v_resetjp_1758_;
}
v_resetjp_1758_:
{
lean_object* v___x_1761_; lean_object* v___x_1762_; lean_object* v___x_1764_; 
v___x_1761_ = lean_box(0);
lean_inc(v_head_1753_);
v___x_1762_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0___redArg(v_borrows_1757_, v_head_1753_, v___x_1761_);
if (v_isShared_1760_ == 0)
{
lean_ctor_set(v___x_1759_, 1, v___x_1762_);
v___x_1764_ = v___x_1759_;
goto v_reusejp_1763_;
}
else
{
lean_object* v_reuseFailAlloc_1767_; 
v_reuseFailAlloc_1767_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1767_, 0, v_vars_1756_);
lean_ctor_set(v_reuseFailAlloc_1767_, 1, v___x_1762_);
v___x_1764_ = v_reuseFailAlloc_1767_;
goto v_reusejp_1763_;
}
v_reusejp_1763_:
{
lean_object* v___x_1765_; 
v___x_1765_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1(v___x_1747_, v_args_1748_, v___x_1749_, v_head_1753_, v_derivedValMap_1750_, v___x_1764_);
lean_dec(v_head_1753_);
v_x_1751_ = v___x_1765_;
v_x_1752_ = v_tail_1754_;
goto _start;
}
}
}
v___jp_1769_:
{
lean_object* v_vars_1770_; uint8_t v___x_1771_; 
v_vars_1770_ = lean_ctor_get(v___x_1747_, 0);
v___x_1771_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_vars_1770_, v_head_1753_);
if (v___x_1771_ == 0)
{
lean_object* v___x_1772_; lean_object* v___x_1773_; uint8_t v___x_1774_; 
v___x_1772_ = lean_unsigned_to_nat(0u);
v___x_1773_ = lean_array_get_size(v_args_1748_);
v___x_1774_ = lean_nat_dec_lt(v___x_1772_, v___x_1773_);
if (v___x_1774_ == 0)
{
goto v___jp_1755_;
}
else
{
if (v___x_1774_ == 0)
{
goto v___jp_1755_;
}
else
{
size_t v___x_1775_; size_t v___x_1776_; uint8_t v___x_1777_; 
v___x_1775_ = ((size_t)0ULL);
v___x_1776_ = lean_usize_of_nat(v___x_1773_);
v___x_1777_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__0(v_head_1753_, v_args_1748_, v___x_1775_, v___x_1776_);
if (v___x_1777_ == 0)
{
goto v___jp_1755_;
}
else
{
lean_object* v___x_1778_; 
v___x_1778_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1(v___x_1747_, v_args_1748_, v___x_1749_, v_head_1753_, v_derivedValMap_1750_, v_x_1751_);
lean_dec(v_head_1753_);
v_x_1751_ = v___x_1778_;
v_x_1752_ = v_tail_1754_;
goto _start;
}
}
}
}
else
{
if (v___x_1749_ == 0)
{
lean_object* v___x_1780_; 
v___x_1780_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1(v___x_1747_, v_args_1748_, v___x_1749_, v_head_1753_, v_derivedValMap_1750_, v_x_1751_);
lean_dec(v_head_1753_);
v_x_1751_ = v___x_1780_;
v_x_1752_ = v_tail_1754_;
goto _start;
}
else
{
goto v___jp_1755_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__4(lean_object* v___x_1792_, lean_object* v_args_1793_, uint8_t v___x_1794_, lean_object* v_derivedValMap_1795_, lean_object* v_x_1796_, lean_object* v_x_1797_){
_start:
{
if (lean_obj_tag(v_x_1797_) == 0)
{
return v_x_1796_;
}
else
{
lean_object* v_head_1798_; lean_object* v_tail_1799_; lean_object* v_cinfo_1827_; lean_object* v_parents_1828_; lean_object* v___x_1829_; lean_object* v___x_1830_; uint8_t v___x_1831_; 
v_head_1798_ = lean_ctor_get(v_x_1797_, 0);
lean_inc(v_head_1798_);
v_tail_1799_ = lean_ctor_get(v_x_1797_, 1);
lean_inc(v_tail_1799_);
lean_dec_ref_known(v_x_1797_, 2);
v_cinfo_1827_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2(v_derivedValMap_1795_, v_head_1798_);
v_parents_1828_ = lean_ctor_get(v_cinfo_1827_, 0);
lean_inc_ref(v_parents_1828_);
lean_dec_ref(v_cinfo_1827_);
v___x_1829_ = lean_unsigned_to_nat(0u);
v___x_1830_ = lean_array_get_size(v_parents_1828_);
v___x_1831_ = lean_nat_dec_lt(v___x_1829_, v___x_1830_);
if (v___x_1831_ == 0)
{
lean_dec_ref(v_parents_1828_);
goto v___jp_1814_;
}
else
{
size_t v___x_1832_; size_t v___x_1833_; uint8_t v___x_1834_; 
v___x_1832_ = ((size_t)0ULL);
v___x_1833_ = lean_usize_of_nat(v___x_1830_);
v___x_1834_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__3(v_x_1796_, v_parents_1828_, v___x_1832_, v___x_1833_);
lean_dec_ref(v_parents_1828_);
if (v___x_1834_ == 0)
{
goto v___jp_1814_;
}
else
{
lean_object* v___x_1835_; lean_object* v___x_1836_; 
v___x_1835_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1(v___x_1792_, v_args_1793_, v___x_1794_, v_head_1798_, v_derivedValMap_1795_, v_x_1796_);
lean_dec(v_head_1798_);
v___x_1836_ = l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__4_spec__7(v___x_1792_, v_args_1793_, v___x_1794_, v_derivedValMap_1795_, v___x_1835_, v_tail_1799_);
return v___x_1836_;
}
}
v___jp_1800_:
{
lean_object* v_vars_1801_; lean_object* v_borrows_1802_; lean_object* v___x_1804_; uint8_t v_isShared_1805_; uint8_t v_isSharedCheck_1813_; 
v_vars_1801_ = lean_ctor_get(v_x_1796_, 0);
v_borrows_1802_ = lean_ctor_get(v_x_1796_, 1);
v_isSharedCheck_1813_ = !lean_is_exclusive(v_x_1796_);
if (v_isSharedCheck_1813_ == 0)
{
v___x_1804_ = v_x_1796_;
v_isShared_1805_ = v_isSharedCheck_1813_;
goto v_resetjp_1803_;
}
else
{
lean_inc(v_borrows_1802_);
lean_inc(v_vars_1801_);
lean_dec(v_x_1796_);
v___x_1804_ = lean_box(0);
v_isShared_1805_ = v_isSharedCheck_1813_;
goto v_resetjp_1803_;
}
v_resetjp_1803_:
{
lean_object* v___x_1806_; lean_object* v___x_1807_; lean_object* v___x_1809_; 
v___x_1806_ = lean_box(0);
lean_inc(v_head_1798_);
v___x_1807_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0___redArg(v_borrows_1802_, v_head_1798_, v___x_1806_);
if (v_isShared_1805_ == 0)
{
lean_ctor_set(v___x_1804_, 1, v___x_1807_);
v___x_1809_ = v___x_1804_;
goto v_reusejp_1808_;
}
else
{
lean_object* v_reuseFailAlloc_1812_; 
v_reuseFailAlloc_1812_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1812_, 0, v_vars_1801_);
lean_ctor_set(v_reuseFailAlloc_1812_, 1, v___x_1807_);
v___x_1809_ = v_reuseFailAlloc_1812_;
goto v_reusejp_1808_;
}
v_reusejp_1808_:
{
lean_object* v___x_1810_; lean_object* v___x_1811_; 
v___x_1810_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1(v___x_1792_, v_args_1793_, v___x_1794_, v_head_1798_, v_derivedValMap_1795_, v___x_1809_);
lean_dec(v_head_1798_);
v___x_1811_ = l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__4_spec__7(v___x_1792_, v_args_1793_, v___x_1794_, v_derivedValMap_1795_, v___x_1810_, v_tail_1799_);
return v___x_1811_;
}
}
}
v___jp_1814_:
{
lean_object* v_vars_1815_; uint8_t v___x_1816_; 
v_vars_1815_ = lean_ctor_get(v___x_1792_, 0);
v___x_1816_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_vars_1815_, v_head_1798_);
if (v___x_1816_ == 0)
{
lean_object* v___x_1817_; lean_object* v___x_1818_; uint8_t v___x_1819_; 
v___x_1817_ = lean_unsigned_to_nat(0u);
v___x_1818_ = lean_array_get_size(v_args_1793_);
v___x_1819_ = lean_nat_dec_lt(v___x_1817_, v___x_1818_);
if (v___x_1819_ == 0)
{
goto v___jp_1800_;
}
else
{
if (v___x_1819_ == 0)
{
goto v___jp_1800_;
}
else
{
size_t v___x_1820_; size_t v___x_1821_; uint8_t v___x_1822_; 
v___x_1820_ = ((size_t)0ULL);
v___x_1821_ = lean_usize_of_nat(v___x_1818_);
v___x_1822_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__0(v_head_1798_, v_args_1793_, v___x_1820_, v___x_1821_);
if (v___x_1822_ == 0)
{
goto v___jp_1800_;
}
else
{
lean_object* v___x_1823_; lean_object* v___x_1824_; 
v___x_1823_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1(v___x_1792_, v_args_1793_, v___x_1794_, v_head_1798_, v_derivedValMap_1795_, v_x_1796_);
lean_dec(v_head_1798_);
v___x_1824_ = l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__4_spec__7(v___x_1792_, v_args_1793_, v___x_1794_, v_derivedValMap_1795_, v___x_1823_, v_tail_1799_);
return v___x_1824_;
}
}
}
}
else
{
if (v___x_1794_ == 0)
{
lean_object* v___x_1825_; lean_object* v___x_1826_; 
v___x_1825_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1(v___x_1792_, v_args_1793_, v___x_1794_, v_head_1798_, v_derivedValMap_1795_, v_x_1796_);
lean_dec(v_head_1798_);
v___x_1826_ = l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__4_spec__7(v___x_1792_, v_args_1793_, v___x_1794_, v_derivedValMap_1795_, v___x_1825_, v_tail_1799_);
return v___x_1826_;
}
else
{
goto v___jp_1800_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1(lean_object* v___x_1837_, lean_object* v_args_1838_, uint8_t v___x_1839_, lean_object* v_fvarId_1840_, lean_object* v_derivedValMap_1841_, lean_object* v_liveVars_1842_){
_start:
{
lean_object* v___x_1843_; 
v___x_1843_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue_spec__0___redArg(v_derivedValMap_1841_, v_fvarId_1840_);
if (lean_obj_tag(v___x_1843_) == 1)
{
lean_object* v_val_1844_; lean_object* v_children_1845_; lean_object* v___x_1846_; 
v_val_1844_ = lean_ctor_get(v___x_1843_, 0);
lean_inc(v_val_1844_);
lean_dec_ref_known(v___x_1843_, 1);
v_children_1845_ = lean_ctor_get(v_val_1844_, 1);
lean_inc(v_children_1845_);
lean_dec(v_val_1844_);
v___x_1846_ = l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__4(v___x_1837_, v_args_1838_, v___x_1839_, v_derivedValMap_1841_, v_liveVars_1842_, v_children_1845_);
return v___x_1846_;
}
else
{
lean_dec(v___x_1843_);
return v_liveVars_1842_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1___boxed(lean_object* v___x_1847_, lean_object* v_args_1848_, lean_object* v___x_1849_, lean_object* v_fvarId_1850_, lean_object* v_derivedValMap_1851_, lean_object* v_liveVars_1852_){
_start:
{
uint8_t v___x_2261__boxed_1853_; lean_object* v_res_1854_; 
v___x_2261__boxed_1853_ = lean_unbox(v___x_1849_);
v_res_1854_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1(v___x_1847_, v_args_1848_, v___x_2261__boxed_1853_, v_fvarId_1850_, v_derivedValMap_1851_, v_liveVars_1852_);
lean_dec(v_derivedValMap_1851_);
lean_dec(v_fvarId_1850_);
lean_dec_ref(v_args_1848_);
lean_dec_ref(v___x_1847_);
return v_res_1854_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__4_spec__7___boxed(lean_object* v___x_1855_, lean_object* v_args_1856_, lean_object* v___x_1857_, lean_object* v_derivedValMap_1858_, lean_object* v_x_1859_, lean_object* v_x_1860_){
_start:
{
uint8_t v___x_2266__boxed_1861_; lean_object* v_res_1862_; 
v___x_2266__boxed_1861_ = lean_unbox(v___x_1857_);
v_res_1862_ = l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__4_spec__7(v___x_1855_, v_args_1856_, v___x_2266__boxed_1861_, v_derivedValMap_1858_, v_x_1859_, v_x_1860_);
lean_dec(v_derivedValMap_1858_);
lean_dec_ref(v_args_1856_);
lean_dec_ref(v___x_1855_);
return v_res_1862_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__4___boxed(lean_object* v___x_1863_, lean_object* v_args_1864_, lean_object* v___x_1865_, lean_object* v_derivedValMap_1866_, lean_object* v_x_1867_, lean_object* v_x_1868_){
_start:
{
uint8_t v___x_2298__boxed_1869_; lean_object* v_res_1870_; 
v___x_2298__boxed_1869_ = lean_unbox(v___x_1865_);
v_res_1870_ = l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__4(v___x_1863_, v_args_1864_, v___x_2298__boxed_1869_, v_derivedValMap_1866_, v_x_1867_, v_x_1868_);
lean_dec(v_derivedValMap_1866_);
lean_dec_ref(v_args_1864_);
lean_dec_ref(v___x_1863_);
return v_res_1870_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1___redArg(lean_object* v_args_1871_, lean_object* v_fvarId_1872_, lean_object* v_a_1873_, lean_object* v_a_1874_){
_start:
{
lean_object* v___x_1876_; lean_object* v_vars_1877_; uint8_t v___x_1878_; 
v___x_1876_ = lean_st_ref_get(v_a_1874_);
v_vars_1877_ = lean_ctor_get(v___x_1876_, 0);
lean_inc_ref(v_vars_1877_);
lean_dec(v___x_1876_);
v___x_1878_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_vars_1877_, v_fvarId_1872_);
lean_dec_ref(v_vars_1877_);
if (v___x_1878_ == 0)
{
lean_object* v_derivedValMap_1879_; lean_object* v___x_1880_; lean_object* v_vars_1881_; lean_object* v_borrows_1882_; lean_object* v___x_1884_; uint8_t v_isShared_1885_; uint8_t v_isSharedCheck_1896_; 
v_derivedValMap_1879_ = lean_ctor_get(v_a_1873_, 2);
v___x_1880_ = lean_st_ref_take(v_a_1874_);
v_vars_1881_ = lean_ctor_get(v___x_1880_, 0);
v_borrows_1882_ = lean_ctor_get(v___x_1880_, 1);
v_isSharedCheck_1896_ = !lean_is_exclusive(v___x_1880_);
if (v_isSharedCheck_1896_ == 0)
{
v___x_1884_ = v___x_1880_;
v_isShared_1885_ = v_isSharedCheck_1896_;
goto v_resetjp_1883_;
}
else
{
lean_inc(v_borrows_1882_);
lean_inc(v_vars_1881_);
lean_dec(v___x_1880_);
v___x_1884_ = lean_box(0);
v_isShared_1885_ = v_isSharedCheck_1896_;
goto v_resetjp_1883_;
}
v_resetjp_1883_:
{
lean_object* v___x_1886_; lean_object* v___x_1887_; lean_object* v___x_1889_; 
v___x_1886_ = lean_box(0);
lean_inc(v_fvarId_1872_);
v___x_1887_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0___redArg(v_vars_1881_, v_fvarId_1872_, v___x_1886_);
if (v_isShared_1885_ == 0)
{
lean_ctor_set(v___x_1884_, 0, v___x_1887_);
v___x_1889_ = v___x_1884_;
goto v_reusejp_1888_;
}
else
{
lean_object* v_reuseFailAlloc_1895_; 
v_reuseFailAlloc_1895_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1895_, 0, v___x_1887_);
lean_ctor_set(v_reuseFailAlloc_1895_, 1, v_borrows_1882_);
v___x_1889_ = v_reuseFailAlloc_1895_;
goto v_reusejp_1888_;
}
v_reusejp_1888_:
{
lean_object* v___x_1890_; lean_object* v___x_1891_; lean_object* v___x_1892_; lean_object* v___x_1893_; lean_object* v___x_1894_; 
v___x_1890_ = lean_st_ref_put(v_a_1874_, v___x_1889_);
v___x_1891_ = lean_st_ref_take(v_a_1874_);
lean_inc(v___x_1891_);
v___x_1892_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1(v___x_1891_, v_args_1871_, v___x_1878_, v_fvarId_1872_, v_derivedValMap_1879_, v___x_1891_);
lean_dec(v_fvarId_1872_);
lean_dec(v___x_1891_);
v___x_1893_ = lean_st_ref_put(v_a_1874_, v___x_1892_);
v___x_1894_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1894_, 0, v___x_1886_);
return v___x_1894_;
}
}
}
else
{
lean_object* v___x_1897_; lean_object* v___x_1898_; 
lean_dec(v_fvarId_1872_);
v___x_1897_ = lean_box(0);
v___x_1898_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1898_, 0, v___x_1897_);
return v___x_1898_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1___redArg___boxed(lean_object* v_args_1899_, lean_object* v_fvarId_1900_, lean_object* v_a_1901_, lean_object* v_a_1902_, lean_object* v_a_1903_){
_start:
{
lean_object* v_res_1904_; 
v_res_1904_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1___redArg(v_args_1899_, v_fvarId_1900_, v_a_1901_, v_a_1902_);
lean_dec(v_a_1902_);
lean_dec_ref(v_a_1901_);
lean_dec_ref(v_args_1899_);
return v_res_1904_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__2(lean_object* v_args_1905_, lean_object* v_as_1906_, size_t v_i_1907_, size_t v_stop_1908_, lean_object* v_b_1909_, lean_object* v___y_1910_, lean_object* v___y_1911_, lean_object* v___y_1912_, lean_object* v___y_1913_, lean_object* v___y_1914_, lean_object* v___y_1915_){
_start:
{
lean_object* v_a_1918_; uint8_t v___x_1922_; 
v___x_1922_ = lean_usize_dec_eq(v_i_1907_, v_stop_1908_);
if (v___x_1922_ == 0)
{
lean_object* v___x_1923_; 
v___x_1923_ = lean_array_uget_borrowed(v_as_1906_, v_i_1907_);
if (lean_obj_tag(v___x_1923_) == 0)
{
lean_object* v___x_1924_; 
v___x_1924_ = lean_box(0);
v_a_1918_ = v___x_1924_;
goto v___jp_1917_;
}
else
{
lean_object* v_fvarId_1925_; lean_object* v___x_1926_; 
v_fvarId_1925_ = lean_ctor_get(v___x_1923_, 0);
lean_inc(v_fvarId_1925_);
v___x_1926_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1___redArg(v_args_1905_, v_fvarId_1925_, v___y_1910_, v___y_1911_);
if (lean_obj_tag(v___x_1926_) == 0)
{
lean_object* v_a_1927_; 
v_a_1927_ = lean_ctor_get(v___x_1926_, 0);
lean_inc(v_a_1927_);
lean_dec_ref_known(v___x_1926_, 1);
v_a_1918_ = v_a_1927_;
goto v___jp_1917_;
}
else
{
return v___x_1926_;
}
}
}
else
{
lean_object* v___x_1928_; 
v___x_1928_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1928_, 0, v_b_1909_);
return v___x_1928_;
}
v___jp_1917_:
{
size_t v___x_1919_; size_t v___x_1920_; 
v___x_1919_ = ((size_t)1ULL);
v___x_1920_ = lean_usize_add(v_i_1907_, v___x_1919_);
v_i_1907_ = v___x_1920_;
v_b_1909_ = v_a_1918_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__2___boxed(lean_object* v_args_1929_, lean_object* v_as_1930_, lean_object* v_i_1931_, lean_object* v_stop_1932_, lean_object* v_b_1933_, lean_object* v___y_1934_, lean_object* v___y_1935_, lean_object* v___y_1936_, lean_object* v___y_1937_, lean_object* v___y_1938_, lean_object* v___y_1939_, lean_object* v___y_1940_){
_start:
{
size_t v_i_boxed_1941_; size_t v_stop_boxed_1942_; lean_object* v_res_1943_; 
v_i_boxed_1941_ = lean_unbox_usize(v_i_1931_);
lean_dec(v_i_1931_);
v_stop_boxed_1942_ = lean_unbox_usize(v_stop_1932_);
lean_dec(v_stop_1932_);
v_res_1943_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__2(v_args_1929_, v_as_1930_, v_i_boxed_1941_, v_stop_boxed_1942_, v_b_1933_, v___y_1934_, v___y_1935_, v___y_1936_, v___y_1937_, v___y_1938_, v___y_1939_);
lean_dec(v___y_1939_);
lean_dec_ref(v___y_1938_);
lean_dec(v___y_1937_);
lean_dec_ref(v___y_1936_);
lean_dec(v___y_1935_);
lean_dec_ref(v___y_1934_);
lean_dec_ref(v_as_1930_);
lean_dec_ref(v_args_1929_);
return v_res_1943_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs(lean_object* v_args_1944_, lean_object* v_a_1945_, lean_object* v_a_1946_, lean_object* v_a_1947_, lean_object* v_a_1948_, lean_object* v_a_1949_, lean_object* v_a_1950_){
_start:
{
lean_object* v___x_1952_; lean_object* v___x_1953_; lean_object* v___x_1954_; uint8_t v___x_1955_; 
v___x_1952_ = lean_unsigned_to_nat(0u);
v___x_1953_ = lean_array_get_size(v_args_1944_);
v___x_1954_ = lean_box(0);
v___x_1955_ = lean_nat_dec_lt(v___x_1952_, v___x_1953_);
if (v___x_1955_ == 0)
{
lean_object* v___x_1956_; 
v___x_1956_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1956_, 0, v___x_1954_);
return v___x_1956_;
}
else
{
size_t v___x_1957_; size_t v___x_1958_; lean_object* v___x_1959_; 
v___x_1957_ = ((size_t)0ULL);
v___x_1958_ = lean_usize_of_nat(v___x_1953_);
v___x_1959_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__2(v_args_1944_, v_args_1944_, v___x_1957_, v___x_1958_, v___x_1954_, v_a_1945_, v_a_1946_, v_a_1947_, v_a_1948_, v_a_1949_, v_a_1950_);
return v___x_1959_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs___boxed(lean_object* v_args_1960_, lean_object* v_a_1961_, lean_object* v_a_1962_, lean_object* v_a_1963_, lean_object* v_a_1964_, lean_object* v_a_1965_, lean_object* v_a_1966_, lean_object* v_a_1967_){
_start:
{
lean_object* v_res_1968_; 
v_res_1968_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs(v_args_1960_, v_a_1961_, v_a_1962_, v_a_1963_, v_a_1964_, v_a_1965_, v_a_1966_);
lean_dec(v_a_1966_);
lean_dec_ref(v_a_1965_);
lean_dec(v_a_1964_);
lean_dec_ref(v_a_1963_);
lean_dec(v_a_1962_);
lean_dec_ref(v_a_1961_);
lean_dec_ref(v_args_1960_);
return v_res_1968_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1(lean_object* v_args_1969_, lean_object* v_fvarId_1970_, lean_object* v_a_1971_, lean_object* v_a_1972_, lean_object* v_a_1973_, lean_object* v_a_1974_, lean_object* v_a_1975_, lean_object* v_a_1976_){
_start:
{
lean_object* v___x_1978_; 
v___x_1978_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1___redArg(v_args_1969_, v_fvarId_1970_, v_a_1971_, v_a_1972_);
return v___x_1978_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1___boxed(lean_object* v_args_1979_, lean_object* v_fvarId_1980_, lean_object* v_a_1981_, lean_object* v_a_1982_, lean_object* v_a_1983_, lean_object* v_a_1984_, lean_object* v_a_1985_, lean_object* v_a_1986_, lean_object* v_a_1987_){
_start:
{
lean_object* v_res_1988_; 
v_res_1988_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1(v_args_1979_, v_fvarId_1980_, v_a_1981_, v_a_1982_, v_a_1983_, v_a_1984_, v_a_1985_, v_a_1986_);
lean_dec(v_a_1986_);
lean_dec_ref(v_a_1985_);
lean_dec(v_a_1984_);
lean_dec_ref(v_a_1983_);
lean_dec(v_a_1982_);
lean_dec_ref(v_a_1981_);
lean_dec_ref(v_args_1979_);
return v_res_1988_;
}
}
static lean_object* _init_l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__0(void){
_start:
{
lean_object* v___x_1989_; 
v___x_1989_ = l_instMonadEIO___redArg();
return v___x_1989_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1(lean_object* v_msg_1994_, lean_object* v___y_1995_, lean_object* v___y_1996_, lean_object* v___y_1997_, lean_object* v___y_1998_, lean_object* v___y_1999_, lean_object* v___y_2000_){
_start:
{
lean_object* v___x_2002_; lean_object* v___x_2003_; lean_object* v_toApplicative_2004_; lean_object* v___x_2006_; uint8_t v_isShared_2007_; uint8_t v_isSharedCheck_2067_; 
v___x_2002_ = lean_obj_once(&l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__0, &l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__0_once, _init_l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__0);
v___x_2003_ = l_StateRefT_x27_instMonad___redArg(v___x_2002_);
v_toApplicative_2004_ = lean_ctor_get(v___x_2003_, 0);
v_isSharedCheck_2067_ = !lean_is_exclusive(v___x_2003_);
if (v_isSharedCheck_2067_ == 0)
{
lean_object* v_unused_2068_; 
v_unused_2068_ = lean_ctor_get(v___x_2003_, 1);
lean_dec(v_unused_2068_);
v___x_2006_ = v___x_2003_;
v_isShared_2007_ = v_isSharedCheck_2067_;
goto v_resetjp_2005_;
}
else
{
lean_inc(v_toApplicative_2004_);
lean_dec(v___x_2003_);
v___x_2006_ = lean_box(0);
v_isShared_2007_ = v_isSharedCheck_2067_;
goto v_resetjp_2005_;
}
v_resetjp_2005_:
{
lean_object* v_toFunctor_2008_; lean_object* v_toSeq_2009_; lean_object* v_toSeqLeft_2010_; lean_object* v_toSeqRight_2011_; lean_object* v___x_2013_; uint8_t v_isShared_2014_; uint8_t v_isSharedCheck_2065_; 
v_toFunctor_2008_ = lean_ctor_get(v_toApplicative_2004_, 0);
v_toSeq_2009_ = lean_ctor_get(v_toApplicative_2004_, 2);
v_toSeqLeft_2010_ = lean_ctor_get(v_toApplicative_2004_, 3);
v_toSeqRight_2011_ = lean_ctor_get(v_toApplicative_2004_, 4);
v_isSharedCheck_2065_ = !lean_is_exclusive(v_toApplicative_2004_);
if (v_isSharedCheck_2065_ == 0)
{
lean_object* v_unused_2066_; 
v_unused_2066_ = lean_ctor_get(v_toApplicative_2004_, 1);
lean_dec(v_unused_2066_);
v___x_2013_ = v_toApplicative_2004_;
v_isShared_2014_ = v_isSharedCheck_2065_;
goto v_resetjp_2012_;
}
else
{
lean_inc(v_toSeqRight_2011_);
lean_inc(v_toSeqLeft_2010_);
lean_inc(v_toSeq_2009_);
lean_inc(v_toFunctor_2008_);
lean_dec(v_toApplicative_2004_);
v___x_2013_ = lean_box(0);
v_isShared_2014_ = v_isSharedCheck_2065_;
goto v_resetjp_2012_;
}
v_resetjp_2012_:
{
lean_object* v___f_2015_; lean_object* v___f_2016_; lean_object* v___f_2017_; lean_object* v___f_2018_; lean_object* v___x_2019_; lean_object* v___f_2020_; lean_object* v___f_2021_; lean_object* v___f_2022_; lean_object* v___x_2024_; 
v___f_2015_ = ((lean_object*)(l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__1));
v___f_2016_ = ((lean_object*)(l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__2));
lean_inc_ref(v_toFunctor_2008_);
v___f_2017_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2017_, 0, v_toFunctor_2008_);
v___f_2018_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2018_, 0, v_toFunctor_2008_);
v___x_2019_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2019_, 0, v___f_2017_);
lean_ctor_set(v___x_2019_, 1, v___f_2018_);
v___f_2020_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2020_, 0, v_toSeqRight_2011_);
v___f_2021_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2021_, 0, v_toSeqLeft_2010_);
v___f_2022_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2022_, 0, v_toSeq_2009_);
if (v_isShared_2014_ == 0)
{
lean_ctor_set(v___x_2013_, 4, v___f_2020_);
lean_ctor_set(v___x_2013_, 3, v___f_2021_);
lean_ctor_set(v___x_2013_, 2, v___f_2022_);
lean_ctor_set(v___x_2013_, 1, v___f_2015_);
lean_ctor_set(v___x_2013_, 0, v___x_2019_);
v___x_2024_ = v___x_2013_;
goto v_reusejp_2023_;
}
else
{
lean_object* v_reuseFailAlloc_2064_; 
v_reuseFailAlloc_2064_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2064_, 0, v___x_2019_);
lean_ctor_set(v_reuseFailAlloc_2064_, 1, v___f_2015_);
lean_ctor_set(v_reuseFailAlloc_2064_, 2, v___f_2022_);
lean_ctor_set(v_reuseFailAlloc_2064_, 3, v___f_2021_);
lean_ctor_set(v_reuseFailAlloc_2064_, 4, v___f_2020_);
v___x_2024_ = v_reuseFailAlloc_2064_;
goto v_reusejp_2023_;
}
v_reusejp_2023_:
{
lean_object* v___x_2026_; 
if (v_isShared_2007_ == 0)
{
lean_ctor_set(v___x_2006_, 1, v___f_2016_);
lean_ctor_set(v___x_2006_, 0, v___x_2024_);
v___x_2026_ = v___x_2006_;
goto v_reusejp_2025_;
}
else
{
lean_object* v_reuseFailAlloc_2063_; 
v_reuseFailAlloc_2063_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2063_, 0, v___x_2024_);
lean_ctor_set(v_reuseFailAlloc_2063_, 1, v___f_2016_);
v___x_2026_ = v_reuseFailAlloc_2063_;
goto v_reusejp_2025_;
}
v_reusejp_2025_:
{
lean_object* v___x_2027_; lean_object* v_toApplicative_2028_; lean_object* v___x_2030_; uint8_t v_isShared_2031_; uint8_t v_isSharedCheck_2061_; 
v___x_2027_ = l_StateRefT_x27_instMonad___redArg(v___x_2026_);
v_toApplicative_2028_ = lean_ctor_get(v___x_2027_, 0);
v_isSharedCheck_2061_ = !lean_is_exclusive(v___x_2027_);
if (v_isSharedCheck_2061_ == 0)
{
lean_object* v_unused_2062_; 
v_unused_2062_ = lean_ctor_get(v___x_2027_, 1);
lean_dec(v_unused_2062_);
v___x_2030_ = v___x_2027_;
v_isShared_2031_ = v_isSharedCheck_2061_;
goto v_resetjp_2029_;
}
else
{
lean_inc(v_toApplicative_2028_);
lean_dec(v___x_2027_);
v___x_2030_ = lean_box(0);
v_isShared_2031_ = v_isSharedCheck_2061_;
goto v_resetjp_2029_;
}
v_resetjp_2029_:
{
lean_object* v_toFunctor_2032_; lean_object* v_toSeq_2033_; lean_object* v_toSeqLeft_2034_; lean_object* v_toSeqRight_2035_; lean_object* v___x_2037_; uint8_t v_isShared_2038_; uint8_t v_isSharedCheck_2059_; 
v_toFunctor_2032_ = lean_ctor_get(v_toApplicative_2028_, 0);
v_toSeq_2033_ = lean_ctor_get(v_toApplicative_2028_, 2);
v_toSeqLeft_2034_ = lean_ctor_get(v_toApplicative_2028_, 3);
v_toSeqRight_2035_ = lean_ctor_get(v_toApplicative_2028_, 4);
v_isSharedCheck_2059_ = !lean_is_exclusive(v_toApplicative_2028_);
if (v_isSharedCheck_2059_ == 0)
{
lean_object* v_unused_2060_; 
v_unused_2060_ = lean_ctor_get(v_toApplicative_2028_, 1);
lean_dec(v_unused_2060_);
v___x_2037_ = v_toApplicative_2028_;
v_isShared_2038_ = v_isSharedCheck_2059_;
goto v_resetjp_2036_;
}
else
{
lean_inc(v_toSeqRight_2035_);
lean_inc(v_toSeqLeft_2034_);
lean_inc(v_toSeq_2033_);
lean_inc(v_toFunctor_2032_);
lean_dec(v_toApplicative_2028_);
v___x_2037_ = lean_box(0);
v_isShared_2038_ = v_isSharedCheck_2059_;
goto v_resetjp_2036_;
}
v_resetjp_2036_:
{
lean_object* v___f_2039_; lean_object* v___f_2040_; lean_object* v___f_2041_; lean_object* v___f_2042_; lean_object* v___x_2043_; lean_object* v___f_2044_; lean_object* v___f_2045_; lean_object* v___f_2046_; lean_object* v___x_2048_; 
v___f_2039_ = ((lean_object*)(l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__3));
v___f_2040_ = ((lean_object*)(l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__4));
lean_inc_ref(v_toFunctor_2032_);
v___f_2041_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2041_, 0, v_toFunctor_2032_);
v___f_2042_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2042_, 0, v_toFunctor_2032_);
v___x_2043_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2043_, 0, v___f_2041_);
lean_ctor_set(v___x_2043_, 1, v___f_2042_);
v___f_2044_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2044_, 0, v_toSeqRight_2035_);
v___f_2045_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2045_, 0, v_toSeqLeft_2034_);
v___f_2046_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2046_, 0, v_toSeq_2033_);
if (v_isShared_2038_ == 0)
{
lean_ctor_set(v___x_2037_, 4, v___f_2044_);
lean_ctor_set(v___x_2037_, 3, v___f_2045_);
lean_ctor_set(v___x_2037_, 2, v___f_2046_);
lean_ctor_set(v___x_2037_, 1, v___f_2039_);
lean_ctor_set(v___x_2037_, 0, v___x_2043_);
v___x_2048_ = v___x_2037_;
goto v_reusejp_2047_;
}
else
{
lean_object* v_reuseFailAlloc_2058_; 
v_reuseFailAlloc_2058_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2058_, 0, v___x_2043_);
lean_ctor_set(v_reuseFailAlloc_2058_, 1, v___f_2039_);
lean_ctor_set(v_reuseFailAlloc_2058_, 2, v___f_2046_);
lean_ctor_set(v_reuseFailAlloc_2058_, 3, v___f_2045_);
lean_ctor_set(v_reuseFailAlloc_2058_, 4, v___f_2044_);
v___x_2048_ = v_reuseFailAlloc_2058_;
goto v_reusejp_2047_;
}
v_reusejp_2047_:
{
lean_object* v___x_2050_; 
if (v_isShared_2031_ == 0)
{
lean_ctor_set(v___x_2030_, 1, v___f_2040_);
lean_ctor_set(v___x_2030_, 0, v___x_2048_);
v___x_2050_ = v___x_2030_;
goto v_reusejp_2049_;
}
else
{
lean_object* v_reuseFailAlloc_2057_; 
v_reuseFailAlloc_2057_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2057_, 0, v___x_2048_);
lean_ctor_set(v_reuseFailAlloc_2057_, 1, v___f_2040_);
v___x_2050_ = v_reuseFailAlloc_2057_;
goto v_reusejp_2049_;
}
v_reusejp_2049_:
{
lean_object* v___x_2051_; lean_object* v___x_2052_; lean_object* v___x_2053_; lean_object* v___f_2054_; lean_object* v___x_1110__overap_2055_; lean_object* v___x_2056_; 
v___x_2051_ = l_StateRefT_x27_instMonad___redArg(v___x_2050_);
v___x_2052_ = lean_box(0);
v___x_2053_ = l_instInhabitedOfMonad___redArg(v___x_2051_, v___x_2052_);
v___f_2054_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2054_, 0, v___x_2053_);
v___x_1110__overap_2055_ = lean_panic_fn_borrowed(v___f_2054_, v_msg_1994_);
lean_dec_ref(v___f_2054_);
lean_inc(v___y_2000_);
lean_inc_ref(v___y_1999_);
lean_inc(v___y_1998_);
lean_inc_ref(v___y_1997_);
lean_inc(v___y_1996_);
lean_inc_ref(v___y_1995_);
v___x_2056_ = lean_apply_7(v___x_1110__overap_2055_, v___y_1995_, v___y_1996_, v___y_1997_, v___y_1998_, v___y_1999_, v___y_2000_, lean_box(0));
return v___x_2056_;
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
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___boxed(lean_object* v_msg_2069_, lean_object* v___y_2070_, lean_object* v___y_2071_, lean_object* v___y_2072_, lean_object* v___y_2073_, lean_object* v___y_2074_, lean_object* v___y_2075_, lean_object* v___y_2076_){
_start:
{
lean_object* v_res_2077_; 
v_res_2077_ = l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1(v_msg_2069_, v___y_2070_, v___y_2071_, v___y_2072_, v___y_2073_, v___y_2074_, v___y_2075_);
lean_dec(v___y_2075_);
lean_dec_ref(v___y_2074_);
lean_dec(v___y_2073_);
lean_dec_ref(v___y_2072_);
lean_dec(v___y_2071_);
lean_dec_ref(v___y_2070_);
return v_res_2077_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0_spec__2_spec__3(lean_object* v___x_2078_, uint8_t v___x_2079_, lean_object* v_derivedValMap_2080_, lean_object* v_x_2081_, lean_object* v_x_2082_){
_start:
{
if (lean_obj_tag(v_x_2082_) == 0)
{
return v_x_2081_;
}
else
{
lean_object* v_head_2083_; lean_object* v_tail_2084_; lean_object* v_cinfo_2104_; lean_object* v_parents_2105_; lean_object* v___x_2106_; lean_object* v___x_2107_; uint8_t v___x_2108_; 
v_head_2083_ = lean_ctor_get(v_x_2082_, 0);
lean_inc(v_head_2083_);
v_tail_2084_ = lean_ctor_get(v_x_2082_, 1);
lean_inc(v_tail_2084_);
lean_dec_ref_known(v_x_2082_, 2);
v_cinfo_2104_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2(v_derivedValMap_2080_, v_head_2083_);
v_parents_2105_ = lean_ctor_get(v_cinfo_2104_, 0);
lean_inc_ref(v_parents_2105_);
lean_dec_ref(v_cinfo_2104_);
v___x_2106_ = lean_unsigned_to_nat(0u);
v___x_2107_ = lean_array_get_size(v_parents_2105_);
v___x_2108_ = lean_nat_dec_lt(v___x_2106_, v___x_2107_);
if (v___x_2108_ == 0)
{
lean_dec_ref(v_parents_2105_);
goto v___jp_2099_;
}
else
{
size_t v___x_2109_; size_t v___x_2110_; uint8_t v___x_2111_; 
v___x_2109_ = ((size_t)0ULL);
v___x_2110_ = lean_usize_of_nat(v___x_2107_);
v___x_2111_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__3(v_x_2081_, v_parents_2105_, v___x_2109_, v___x_2110_);
lean_dec_ref(v_parents_2105_);
if (v___x_2111_ == 0)
{
goto v___jp_2099_;
}
else
{
lean_object* v___x_2112_; 
v___x_2112_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0(v___x_2078_, v___x_2079_, v_head_2083_, v_derivedValMap_2080_, v_x_2081_);
lean_dec(v_head_2083_);
v_x_2081_ = v___x_2112_;
v_x_2082_ = v_tail_2084_;
goto _start;
}
}
v___jp_2085_:
{
lean_object* v_vars_2086_; lean_object* v_borrows_2087_; lean_object* v___x_2089_; uint8_t v_isShared_2090_; uint8_t v_isSharedCheck_2098_; 
v_vars_2086_ = lean_ctor_get(v_x_2081_, 0);
v_borrows_2087_ = lean_ctor_get(v_x_2081_, 1);
v_isSharedCheck_2098_ = !lean_is_exclusive(v_x_2081_);
if (v_isSharedCheck_2098_ == 0)
{
v___x_2089_ = v_x_2081_;
v_isShared_2090_ = v_isSharedCheck_2098_;
goto v_resetjp_2088_;
}
else
{
lean_inc(v_borrows_2087_);
lean_inc(v_vars_2086_);
lean_dec(v_x_2081_);
v___x_2089_ = lean_box(0);
v_isShared_2090_ = v_isSharedCheck_2098_;
goto v_resetjp_2088_;
}
v_resetjp_2088_:
{
lean_object* v___x_2091_; lean_object* v___x_2092_; lean_object* v___x_2094_; 
v___x_2091_ = lean_box(0);
lean_inc(v_head_2083_);
v___x_2092_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0___redArg(v_borrows_2087_, v_head_2083_, v___x_2091_);
if (v_isShared_2090_ == 0)
{
lean_ctor_set(v___x_2089_, 1, v___x_2092_);
v___x_2094_ = v___x_2089_;
goto v_reusejp_2093_;
}
else
{
lean_object* v_reuseFailAlloc_2097_; 
v_reuseFailAlloc_2097_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2097_, 0, v_vars_2086_);
lean_ctor_set(v_reuseFailAlloc_2097_, 1, v___x_2092_);
v___x_2094_ = v_reuseFailAlloc_2097_;
goto v_reusejp_2093_;
}
v_reusejp_2093_:
{
lean_object* v___x_2095_; 
v___x_2095_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0(v___x_2078_, v___x_2079_, v_head_2083_, v_derivedValMap_2080_, v___x_2094_);
lean_dec(v_head_2083_);
v_x_2081_ = v___x_2095_;
v_x_2082_ = v_tail_2084_;
goto _start;
}
}
}
v___jp_2099_:
{
lean_object* v_vars_2100_; uint8_t v___x_2101_; 
v_vars_2100_ = lean_ctor_get(v___x_2078_, 0);
v___x_2101_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_vars_2100_, v_head_2083_);
if (v___x_2101_ == 0)
{
goto v___jp_2085_;
}
else
{
if (v___x_2079_ == 0)
{
lean_object* v___x_2102_; 
v___x_2102_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0(v___x_2078_, v___x_2079_, v_head_2083_, v_derivedValMap_2080_, v_x_2081_);
lean_dec(v_head_2083_);
v_x_2081_ = v___x_2102_;
v_x_2082_ = v_tail_2084_;
goto _start;
}
else
{
goto v___jp_2085_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0_spec__2(lean_object* v___x_2114_, uint8_t v___x_2115_, lean_object* v_derivedValMap_2116_, lean_object* v_x_2117_, lean_object* v_x_2118_){
_start:
{
if (lean_obj_tag(v_x_2118_) == 0)
{
return v_x_2117_;
}
else
{
lean_object* v_head_2119_; lean_object* v_tail_2120_; lean_object* v_cinfo_2140_; lean_object* v_parents_2141_; lean_object* v___x_2142_; lean_object* v___x_2143_; uint8_t v___x_2144_; 
v_head_2119_ = lean_ctor_get(v_x_2118_, 0);
lean_inc(v_head_2119_);
v_tail_2120_ = lean_ctor_get(v_x_2118_, 1);
lean_inc(v_tail_2120_);
lean_dec_ref_known(v_x_2118_, 2);
v_cinfo_2140_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2(v_derivedValMap_2116_, v_head_2119_);
v_parents_2141_ = lean_ctor_get(v_cinfo_2140_, 0);
lean_inc_ref(v_parents_2141_);
lean_dec_ref(v_cinfo_2140_);
v___x_2142_ = lean_unsigned_to_nat(0u);
v___x_2143_ = lean_array_get_size(v_parents_2141_);
v___x_2144_ = lean_nat_dec_lt(v___x_2142_, v___x_2143_);
if (v___x_2144_ == 0)
{
lean_dec_ref(v_parents_2141_);
goto v___jp_2135_;
}
else
{
size_t v___x_2145_; size_t v___x_2146_; uint8_t v___x_2147_; 
v___x_2145_ = ((size_t)0ULL);
v___x_2146_ = lean_usize_of_nat(v___x_2143_);
v___x_2147_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__3(v_x_2117_, v_parents_2141_, v___x_2145_, v___x_2146_);
lean_dec_ref(v_parents_2141_);
if (v___x_2147_ == 0)
{
goto v___jp_2135_;
}
else
{
lean_object* v___x_2148_; lean_object* v___x_2149_; 
v___x_2148_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0(v___x_2114_, v___x_2115_, v_head_2119_, v_derivedValMap_2116_, v_x_2117_);
lean_dec(v_head_2119_);
v___x_2149_ = l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0_spec__2_spec__3(v___x_2114_, v___x_2115_, v_derivedValMap_2116_, v___x_2148_, v_tail_2120_);
return v___x_2149_;
}
}
v___jp_2121_:
{
lean_object* v_vars_2122_; lean_object* v_borrows_2123_; lean_object* v___x_2125_; uint8_t v_isShared_2126_; uint8_t v_isSharedCheck_2134_; 
v_vars_2122_ = lean_ctor_get(v_x_2117_, 0);
v_borrows_2123_ = lean_ctor_get(v_x_2117_, 1);
v_isSharedCheck_2134_ = !lean_is_exclusive(v_x_2117_);
if (v_isSharedCheck_2134_ == 0)
{
v___x_2125_ = v_x_2117_;
v_isShared_2126_ = v_isSharedCheck_2134_;
goto v_resetjp_2124_;
}
else
{
lean_inc(v_borrows_2123_);
lean_inc(v_vars_2122_);
lean_dec(v_x_2117_);
v___x_2125_ = lean_box(0);
v_isShared_2126_ = v_isSharedCheck_2134_;
goto v_resetjp_2124_;
}
v_resetjp_2124_:
{
lean_object* v___x_2127_; lean_object* v___x_2128_; lean_object* v___x_2130_; 
v___x_2127_ = lean_box(0);
lean_inc(v_head_2119_);
v___x_2128_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0___redArg(v_borrows_2123_, v_head_2119_, v___x_2127_);
if (v_isShared_2126_ == 0)
{
lean_ctor_set(v___x_2125_, 1, v___x_2128_);
v___x_2130_ = v___x_2125_;
goto v_reusejp_2129_;
}
else
{
lean_object* v_reuseFailAlloc_2133_; 
v_reuseFailAlloc_2133_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2133_, 0, v_vars_2122_);
lean_ctor_set(v_reuseFailAlloc_2133_, 1, v___x_2128_);
v___x_2130_ = v_reuseFailAlloc_2133_;
goto v_reusejp_2129_;
}
v_reusejp_2129_:
{
lean_object* v___x_2131_; lean_object* v___x_2132_; 
v___x_2131_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0(v___x_2114_, v___x_2115_, v_head_2119_, v_derivedValMap_2116_, v___x_2130_);
lean_dec(v_head_2119_);
v___x_2132_ = l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0_spec__2_spec__3(v___x_2114_, v___x_2115_, v_derivedValMap_2116_, v___x_2131_, v_tail_2120_);
return v___x_2132_;
}
}
}
v___jp_2135_:
{
lean_object* v_vars_2136_; uint8_t v___x_2137_; 
v_vars_2136_ = lean_ctor_get(v___x_2114_, 0);
v___x_2137_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_vars_2136_, v_head_2119_);
if (v___x_2137_ == 0)
{
goto v___jp_2121_;
}
else
{
if (v___x_2115_ == 0)
{
lean_object* v___x_2138_; lean_object* v___x_2139_; 
v___x_2138_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0(v___x_2114_, v___x_2115_, v_head_2119_, v_derivedValMap_2116_, v_x_2117_);
lean_dec(v_head_2119_);
v___x_2139_ = l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0_spec__2_spec__3(v___x_2114_, v___x_2115_, v_derivedValMap_2116_, v___x_2138_, v_tail_2120_);
return v___x_2139_;
}
else
{
goto v___jp_2121_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0(lean_object* v___x_2150_, uint8_t v___x_2151_, lean_object* v_fvarId_2152_, lean_object* v_derivedValMap_2153_, lean_object* v_liveVars_2154_){
_start:
{
lean_object* v___x_2155_; 
v___x_2155_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue_spec__0___redArg(v_derivedValMap_2153_, v_fvarId_2152_);
if (lean_obj_tag(v___x_2155_) == 1)
{
lean_object* v_val_2156_; lean_object* v_children_2157_; lean_object* v___x_2158_; 
v_val_2156_ = lean_ctor_get(v___x_2155_, 0);
lean_inc(v_val_2156_);
lean_dec_ref_known(v___x_2155_, 1);
v_children_2157_ = lean_ctor_get(v_val_2156_, 1);
lean_inc(v_children_2157_);
lean_dec(v_val_2156_);
v___x_2158_ = l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0_spec__2(v___x_2150_, v___x_2151_, v_derivedValMap_2153_, v_liveVars_2154_, v_children_2157_);
return v___x_2158_;
}
else
{
lean_dec(v___x_2155_);
return v_liveVars_2154_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0___boxed(lean_object* v___x_2159_, lean_object* v___x_2160_, lean_object* v_fvarId_2161_, lean_object* v_derivedValMap_2162_, lean_object* v_liveVars_2163_){
_start:
{
uint8_t v___x_1721__boxed_2164_; lean_object* v_res_2165_; 
v___x_1721__boxed_2164_ = lean_unbox(v___x_2160_);
v_res_2165_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0(v___x_2159_, v___x_1721__boxed_2164_, v_fvarId_2161_, v_derivedValMap_2162_, v_liveVars_2163_);
lean_dec(v_derivedValMap_2162_);
lean_dec(v_fvarId_2161_);
lean_dec_ref(v___x_2159_);
return v_res_2165_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0_spec__2_spec__3___boxed(lean_object* v___x_2166_, lean_object* v___x_2167_, lean_object* v_derivedValMap_2168_, lean_object* v_x_2169_, lean_object* v_x_2170_){
_start:
{
uint8_t v___x_1726__boxed_2171_; lean_object* v_res_2172_; 
v___x_1726__boxed_2171_ = lean_unbox(v___x_2167_);
v_res_2172_ = l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0_spec__2_spec__3(v___x_2166_, v___x_1726__boxed_2171_, v_derivedValMap_2168_, v_x_2169_, v_x_2170_);
lean_dec(v_derivedValMap_2168_);
lean_dec_ref(v___x_2166_);
return v_res_2172_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0_spec__2___boxed(lean_object* v___x_2173_, lean_object* v___x_2174_, lean_object* v_derivedValMap_2175_, lean_object* v_x_2176_, lean_object* v_x_2177_){
_start:
{
uint8_t v___x_1750__boxed_2178_; lean_object* v_res_2179_; 
v___x_1750__boxed_2178_ = lean_unbox(v___x_2174_);
v_res_2179_ = l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0_spec__2(v___x_2173_, v___x_1750__boxed_2178_, v_derivedValMap_2175_, v_x_2176_, v_x_2177_);
lean_dec(v_derivedValMap_2175_);
lean_dec_ref(v___x_2173_);
return v_res_2179_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0___redArg(lean_object* v_fvarId_2180_, lean_object* v_a_2181_, lean_object* v_a_2182_){
_start:
{
lean_object* v___x_2184_; lean_object* v_vars_2185_; uint8_t v___x_2186_; 
v___x_2184_ = lean_st_ref_get(v_a_2182_);
v_vars_2185_ = lean_ctor_get(v___x_2184_, 0);
lean_inc_ref(v_vars_2185_);
lean_dec(v___x_2184_);
v___x_2186_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_vars_2185_, v_fvarId_2180_);
lean_dec_ref(v_vars_2185_);
if (v___x_2186_ == 0)
{
lean_object* v_derivedValMap_2187_; lean_object* v___x_2188_; lean_object* v_vars_2189_; lean_object* v_borrows_2190_; lean_object* v___x_2192_; uint8_t v_isShared_2193_; uint8_t v_isSharedCheck_2204_; 
v_derivedValMap_2187_ = lean_ctor_get(v_a_2181_, 2);
v___x_2188_ = lean_st_ref_take(v_a_2182_);
v_vars_2189_ = lean_ctor_get(v___x_2188_, 0);
v_borrows_2190_ = lean_ctor_get(v___x_2188_, 1);
v_isSharedCheck_2204_ = !lean_is_exclusive(v___x_2188_);
if (v_isSharedCheck_2204_ == 0)
{
v___x_2192_ = v___x_2188_;
v_isShared_2193_ = v_isSharedCheck_2204_;
goto v_resetjp_2191_;
}
else
{
lean_inc(v_borrows_2190_);
lean_inc(v_vars_2189_);
lean_dec(v___x_2188_);
v___x_2192_ = lean_box(0);
v_isShared_2193_ = v_isSharedCheck_2204_;
goto v_resetjp_2191_;
}
v_resetjp_2191_:
{
lean_object* v___x_2194_; lean_object* v___x_2195_; lean_object* v___x_2197_; 
v___x_2194_ = lean_box(0);
lean_inc(v_fvarId_2180_);
v___x_2195_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0___redArg(v_vars_2189_, v_fvarId_2180_, v___x_2194_);
if (v_isShared_2193_ == 0)
{
lean_ctor_set(v___x_2192_, 0, v___x_2195_);
v___x_2197_ = v___x_2192_;
goto v_reusejp_2196_;
}
else
{
lean_object* v_reuseFailAlloc_2203_; 
v_reuseFailAlloc_2203_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2203_, 0, v___x_2195_);
lean_ctor_set(v_reuseFailAlloc_2203_, 1, v_borrows_2190_);
v___x_2197_ = v_reuseFailAlloc_2203_;
goto v_reusejp_2196_;
}
v_reusejp_2196_:
{
lean_object* v___x_2198_; lean_object* v___x_2199_; lean_object* v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; 
v___x_2198_ = lean_st_ref_put(v_a_2182_, v___x_2197_);
v___x_2199_ = lean_st_ref_take(v_a_2182_);
lean_inc(v___x_2199_);
v___x_2200_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0_spec__0(v___x_2199_, v___x_2186_, v_fvarId_2180_, v_derivedValMap_2187_, v___x_2199_);
lean_dec(v_fvarId_2180_);
lean_dec(v___x_2199_);
v___x_2201_ = lean_st_ref_put(v_a_2182_, v___x_2200_);
v___x_2202_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2202_, 0, v___x_2194_);
return v___x_2202_;
}
}
}
else
{
lean_object* v___x_2205_; lean_object* v___x_2206_; 
lean_dec(v_fvarId_2180_);
v___x_2205_ = lean_box(0);
v___x_2206_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2206_, 0, v___x_2205_);
return v___x_2206_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0___redArg___boxed(lean_object* v_fvarId_2207_, lean_object* v_a_2208_, lean_object* v_a_2209_, lean_object* v_a_2210_){
_start:
{
lean_object* v_res_2211_; 
v_res_2211_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0___redArg(v_fvarId_2207_, v_a_2208_, v_a_2209_);
lean_dec(v_a_2209_);
lean_dec_ref(v_a_2208_);
return v_res_2211_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue___closed__1(void){
_start:
{
lean_object* v___x_2213_; lean_object* v___x_2214_; lean_object* v___x_2215_; lean_object* v___x_2216_; lean_object* v___x_2217_; lean_object* v___x_2218_; 
v___x_2213_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__2));
v___x_2214_ = lean_unsigned_to_nat(20u);
v___x_2215_ = lean_unsigned_to_nat(343u);
v___x_2216_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue___closed__0));
v___x_2217_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__0));
v___x_2218_ = l_mkPanicMessageWithDecl(v___x_2217_, v___x_2216_, v___x_2215_, v___x_2214_, v___x_2213_);
return v___x_2218_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue(lean_object* v_value_2219_, lean_object* v_a_2220_, lean_object* v_a_2221_, lean_object* v_a_2222_, lean_object* v_a_2223_, lean_object* v_a_2224_, lean_object* v_a_2225_){
_start:
{
switch(lean_obj_tag(v_value_2219_))
{
case 4:
{
lean_object* v_fvarId_2227_; lean_object* v_args_2228_; lean_object* v___x_2229_; lean_object* v___x_2230_; 
v_fvarId_2227_ = lean_ctor_get(v_value_2219_, 0);
lean_inc(v_fvarId_2227_);
v_args_2228_ = lean_ctor_get(v_value_2219_, 1);
lean_inc_ref(v_args_2228_);
lean_dec_ref_known(v_value_2219_, 2);
v___x_2229_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0___redArg(v_fvarId_2227_, v_a_2220_, v_a_2221_);
lean_dec_ref(v___x_2229_);
v___x_2230_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs(v_args_2228_, v_a_2220_, v_a_2221_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_);
lean_dec_ref(v_args_2228_);
return v___x_2230_;
}
case 5:
{
lean_object* v_args_2231_; lean_object* v___x_2232_; 
v_args_2231_ = lean_ctor_get(v_value_2219_, 1);
lean_inc_ref(v_args_2231_);
lean_dec_ref_known(v_value_2219_, 2);
v___x_2232_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs(v_args_2231_, v_a_2220_, v_a_2221_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_);
lean_dec_ref(v_args_2231_);
return v___x_2232_;
}
case 6:
{
lean_object* v_var_2233_; lean_object* v___x_2234_; 
v_var_2233_ = lean_ctor_get(v_value_2219_, 1);
lean_inc(v_var_2233_);
lean_dec_ref_known(v_value_2219_, 2);
v___x_2234_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0___redArg(v_var_2233_, v_a_2220_, v_a_2221_);
return v___x_2234_;
}
case 7:
{
lean_object* v_var_2235_; lean_object* v___x_2236_; 
v_var_2235_ = lean_ctor_get(v_value_2219_, 1);
lean_inc(v_var_2235_);
lean_dec_ref_known(v_value_2219_, 2);
v___x_2236_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0___redArg(v_var_2235_, v_a_2220_, v_a_2221_);
return v___x_2236_;
}
case 8:
{
lean_object* v_var_2237_; lean_object* v___x_2238_; 
v_var_2237_ = lean_ctor_get(v_value_2219_, 2);
lean_inc(v_var_2237_);
lean_dec_ref_known(v_value_2219_, 3);
v___x_2238_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0___redArg(v_var_2237_, v_a_2220_, v_a_2221_);
return v___x_2238_;
}
case 9:
{
lean_object* v_args_2239_; lean_object* v___x_2240_; 
v_args_2239_ = lean_ctor_get(v_value_2219_, 1);
lean_inc_ref(v_args_2239_);
lean_dec_ref_known(v_value_2219_, 2);
v___x_2240_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs(v_args_2239_, v_a_2220_, v_a_2221_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_);
lean_dec_ref(v_args_2239_);
return v___x_2240_;
}
case 10:
{
lean_object* v_args_2241_; lean_object* v___x_2242_; 
v_args_2241_ = lean_ctor_get(v_value_2219_, 1);
lean_inc_ref(v_args_2241_);
lean_dec_ref_known(v_value_2219_, 2);
v___x_2242_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs(v_args_2241_, v_a_2220_, v_a_2221_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_);
lean_dec_ref(v_args_2241_);
return v___x_2242_;
}
case 11:
{
lean_object* v_var_2243_; lean_object* v___x_2244_; 
v_var_2243_ = lean_ctor_get(v_value_2219_, 1);
lean_inc(v_var_2243_);
lean_dec_ref_known(v_value_2219_, 2);
v___x_2244_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0___redArg(v_var_2243_, v_a_2220_, v_a_2221_);
return v___x_2244_;
}
case 12:
{
lean_object* v_var_2245_; lean_object* v_args_2246_; lean_object* v___x_2247_; lean_object* v___x_2248_; 
v_var_2245_ = lean_ctor_get(v_value_2219_, 0);
lean_inc(v_var_2245_);
v_args_2246_ = lean_ctor_get(v_value_2219_, 2);
lean_inc_ref(v_args_2246_);
lean_dec_ref_known(v_value_2219_, 3);
v___x_2247_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0___redArg(v_var_2245_, v_a_2220_, v_a_2221_);
lean_dec_ref(v___x_2247_);
v___x_2248_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs(v_args_2246_, v_a_2220_, v_a_2221_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_);
lean_dec_ref(v_args_2246_);
return v___x_2248_;
}
case 13:
{
lean_object* v_fvarId_2249_; lean_object* v___x_2250_; 
v_fvarId_2249_ = lean_ctor_get(v_value_2219_, 1);
lean_inc(v_fvarId_2249_);
lean_dec_ref_known(v_value_2219_, 2);
v___x_2250_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0___redArg(v_fvarId_2249_, v_a_2220_, v_a_2221_);
return v___x_2250_;
}
case 14:
{
lean_object* v_fvarId_2251_; lean_object* v___x_2252_; 
v_fvarId_2251_ = lean_ctor_get(v_value_2219_, 0);
lean_inc(v_fvarId_2251_);
lean_dec_ref_known(v_value_2219_, 1);
v___x_2252_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0___redArg(v_fvarId_2251_, v_a_2220_, v_a_2221_);
return v___x_2252_;
}
case 15:
{
lean_object* v___x_2253_; lean_object* v___x_2254_; 
lean_dec_ref_known(v_value_2219_, 1);
v___x_2253_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue___closed__1, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue___closed__1_once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue___closed__1);
v___x_2254_ = l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1(v___x_2253_, v_a_2220_, v_a_2221_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_);
return v___x_2254_;
}
default: 
{
lean_object* v___x_2255_; lean_object* v___x_2256_; 
lean_dec(v_value_2219_);
v___x_2255_ = lean_box(0);
v___x_2256_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2256_, 0, v___x_2255_);
return v___x_2256_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue___boxed(lean_object* v_value_2257_, lean_object* v_a_2258_, lean_object* v_a_2259_, lean_object* v_a_2260_, lean_object* v_a_2261_, lean_object* v_a_2262_, lean_object* v_a_2263_, lean_object* v_a_2264_){
_start:
{
lean_object* v_res_2265_; 
v_res_2265_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue(v_value_2257_, v_a_2258_, v_a_2259_, v_a_2260_, v_a_2261_, v_a_2262_, v_a_2263_);
lean_dec(v_a_2263_);
lean_dec_ref(v_a_2262_);
lean_dec(v_a_2261_);
lean_dec_ref(v_a_2260_);
lean_dec(v_a_2259_);
lean_dec_ref(v_a_2258_);
return v_res_2265_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0(lean_object* v_fvarId_2266_, lean_object* v_a_2267_, lean_object* v_a_2268_, lean_object* v_a_2269_, lean_object* v_a_2270_, lean_object* v_a_2271_, lean_object* v_a_2272_){
_start:
{
lean_object* v___x_2274_; 
v___x_2274_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0___redArg(v_fvarId_2266_, v_a_2267_, v_a_2268_);
return v___x_2274_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0___boxed(lean_object* v_fvarId_2275_, lean_object* v_a_2276_, lean_object* v_a_2277_, lean_object* v_a_2278_, lean_object* v_a_2279_, lean_object* v_a_2280_, lean_object* v_a_2281_, lean_object* v_a_2282_){
_start:
{
lean_object* v_res_2283_; 
v_res_2283_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0(v_fvarId_2275_, v_a_2276_, v_a_2277_, v_a_2278_, v_a_2279_, v_a_2280_, v_a_2281_);
lean_dec(v_a_2281_);
lean_dec_ref(v_a_2280_);
lean_dec(v_a_2279_);
lean_dec_ref(v_a_2278_);
lean_dec(v_a_2277_);
lean_dec_ref(v_a_2276_);
return v_res_2283_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_bindVar___redArg(lean_object* v_fvarId_2284_, lean_object* v_a_2285_){
_start:
{
lean_object* v___x_2287_; lean_object* v_vars_2288_; lean_object* v_borrows_2289_; lean_object* v___x_2291_; uint8_t v_isShared_2292_; uint8_t v_isSharedCheck_2303_; 
v___x_2287_ = lean_st_ref_take(v_a_2285_);
v_vars_2288_ = lean_ctor_get(v___x_2287_, 0);
v_borrows_2289_ = lean_ctor_get(v___x_2287_, 1);
v_isSharedCheck_2303_ = !lean_is_exclusive(v___x_2287_);
if (v_isSharedCheck_2303_ == 0)
{
v___x_2291_ = v___x_2287_;
v_isShared_2292_ = v_isSharedCheck_2303_;
goto v_resetjp_2290_;
}
else
{
lean_inc(v_borrows_2289_);
lean_inc(v_vars_2288_);
lean_dec(v___x_2287_);
v___x_2291_ = lean_box(0);
v_isShared_2292_ = v_isSharedCheck_2303_;
goto v_resetjp_2290_;
}
v_resetjp_2290_:
{
lean_object* v___x_2293_; lean_object* v___x_2294_; lean_object* v___x_2295_; lean_object* v_vars_2296_; lean_object* v_borrows_2297_; lean_object* v___x_2299_; 
v___x_2293_ = lean_box(0);
v___x_2294_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__10));
v___x_2295_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__11));
lean_inc(v_fvarId_2284_);
v_vars_2296_ = l_Std_DHashMap_Internal_Raw_u2080_erase___redArg(v___x_2294_, v___x_2295_, v_vars_2288_, v_fvarId_2284_);
v_borrows_2297_ = l_Std_DHashMap_Internal_Raw_u2080_erase___redArg(v___x_2294_, v___x_2295_, v_borrows_2289_, v_fvarId_2284_);
if (v_isShared_2292_ == 0)
{
lean_ctor_set(v___x_2291_, 1, v_borrows_2297_);
lean_ctor_set(v___x_2291_, 0, v_vars_2296_);
v___x_2299_ = v___x_2291_;
goto v_reusejp_2298_;
}
else
{
lean_object* v_reuseFailAlloc_2302_; 
v_reuseFailAlloc_2302_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2302_, 0, v_vars_2296_);
lean_ctor_set(v_reuseFailAlloc_2302_, 1, v_borrows_2297_);
v___x_2299_ = v_reuseFailAlloc_2302_;
goto v_reusejp_2298_;
}
v_reusejp_2298_:
{
lean_object* v___x_2300_; lean_object* v___x_2301_; 
v___x_2300_ = lean_st_ref_put(v_a_2285_, v___x_2299_);
v___x_2301_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2301_, 0, v___x_2293_);
return v___x_2301_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_bindVar___redArg___boxed(lean_object* v_fvarId_2304_, lean_object* v_a_2305_, lean_object* v_a_2306_){
_start:
{
lean_object* v_res_2307_; 
v_res_2307_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_bindVar___redArg(v_fvarId_2304_, v_a_2305_);
lean_dec(v_a_2305_);
return v_res_2307_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_bindVar(lean_object* v_fvarId_2308_, lean_object* v_a_2309_, lean_object* v_a_2310_, lean_object* v_a_2311_, lean_object* v_a_2312_, lean_object* v_a_2313_, lean_object* v_a_2314_){
_start:
{
lean_object* v___x_2316_; lean_object* v_vars_2317_; lean_object* v_borrows_2318_; lean_object* v___x_2320_; uint8_t v_isShared_2321_; uint8_t v_isSharedCheck_2332_; 
v___x_2316_ = lean_st_ref_take(v_a_2310_);
v_vars_2317_ = lean_ctor_get(v___x_2316_, 0);
v_borrows_2318_ = lean_ctor_get(v___x_2316_, 1);
v_isSharedCheck_2332_ = !lean_is_exclusive(v___x_2316_);
if (v_isSharedCheck_2332_ == 0)
{
v___x_2320_ = v___x_2316_;
v_isShared_2321_ = v_isSharedCheck_2332_;
goto v_resetjp_2319_;
}
else
{
lean_inc(v_borrows_2318_);
lean_inc(v_vars_2317_);
lean_dec(v___x_2316_);
v___x_2320_ = lean_box(0);
v_isShared_2321_ = v_isSharedCheck_2332_;
goto v_resetjp_2319_;
}
v_resetjp_2319_:
{
lean_object* v___x_2322_; lean_object* v___x_2323_; lean_object* v___x_2324_; lean_object* v_vars_2325_; lean_object* v_borrows_2326_; lean_object* v___x_2328_; 
v___x_2322_ = lean_box(0);
v___x_2323_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__10));
v___x_2324_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LiveVars_union___closed__11));
lean_inc(v_fvarId_2308_);
v_vars_2325_ = l_Std_DHashMap_Internal_Raw_u2080_erase___redArg(v___x_2323_, v___x_2324_, v_vars_2317_, v_fvarId_2308_);
v_borrows_2326_ = l_Std_DHashMap_Internal_Raw_u2080_erase___redArg(v___x_2323_, v___x_2324_, v_borrows_2318_, v_fvarId_2308_);
if (v_isShared_2321_ == 0)
{
lean_ctor_set(v___x_2320_, 1, v_borrows_2326_);
lean_ctor_set(v___x_2320_, 0, v_vars_2325_);
v___x_2328_ = v___x_2320_;
goto v_reusejp_2327_;
}
else
{
lean_object* v_reuseFailAlloc_2331_; 
v_reuseFailAlloc_2331_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2331_, 0, v_vars_2325_);
lean_ctor_set(v_reuseFailAlloc_2331_, 1, v_borrows_2326_);
v___x_2328_ = v_reuseFailAlloc_2331_;
goto v_reusejp_2327_;
}
v_reusejp_2327_:
{
lean_object* v___x_2329_; lean_object* v___x_2330_; 
v___x_2329_ = lean_st_ref_put(v_a_2310_, v___x_2328_);
v___x_2330_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2330_, 0, v___x_2322_);
return v___x_2330_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_bindVar___boxed(lean_object* v_fvarId_2333_, lean_object* v_a_2334_, lean_object* v_a_2335_, lean_object* v_a_2336_, lean_object* v_a_2337_, lean_object* v_a_2338_, lean_object* v_a_2339_, lean_object* v_a_2340_){
_start:
{
lean_object* v_res_2341_; 
v_res_2341_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_bindVar(v_fvarId_2333_, v_a_2334_, v_a_2335_, v_a_2336_, v_a_2337_, v_a_2338_, v_a_2339_);
lean_dec(v_a_2339_);
lean_dec_ref(v_a_2338_);
lean_dec(v_a_2337_);
lean_dec_ref(v_a_2336_);
lean_dec(v_a_2335_);
lean_dec_ref(v_a_2334_);
return v_res_2341_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0_spec__0_spec__1(lean_object* v_liveVars_2342_, lean_object* v_derivedValMap_2343_, lean_object* v_x_2344_, lean_object* v_x_2345_){
_start:
{
if (lean_obj_tag(v_x_2345_) == 0)
{
return v_x_2344_;
}
else
{
lean_object* v_head_2346_; lean_object* v_tail_2347_; lean_object* v_cinfo_2366_; lean_object* v_parents_2367_; lean_object* v___x_2368_; lean_object* v___x_2369_; uint8_t v___x_2370_; 
v_head_2346_ = lean_ctor_get(v_x_2345_, 0);
lean_inc(v_head_2346_);
v_tail_2347_ = lean_ctor_get(v_x_2345_, 1);
lean_inc(v_tail_2347_);
lean_dec_ref_known(v_x_2345_, 2);
v_cinfo_2366_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2(v_derivedValMap_2343_, v_head_2346_);
v_parents_2367_ = lean_ctor_get(v_cinfo_2366_, 0);
lean_inc_ref(v_parents_2367_);
lean_dec_ref(v_cinfo_2366_);
v___x_2368_ = lean_unsigned_to_nat(0u);
v___x_2369_ = lean_array_get_size(v_parents_2367_);
v___x_2370_ = lean_nat_dec_lt(v___x_2368_, v___x_2369_);
if (v___x_2370_ == 0)
{
lean_dec_ref(v_parents_2367_);
goto v___jp_2348_;
}
else
{
size_t v___x_2371_; size_t v___x_2372_; uint8_t v___x_2373_; 
v___x_2371_ = ((size_t)0ULL);
v___x_2372_ = lean_usize_of_nat(v___x_2369_);
v___x_2373_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__3(v_x_2344_, v_parents_2367_, v___x_2371_, v___x_2372_);
lean_dec_ref(v_parents_2367_);
if (v___x_2373_ == 0)
{
goto v___jp_2348_;
}
else
{
lean_object* v___x_2374_; 
v___x_2374_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0(v_liveVars_2342_, v_head_2346_, v_derivedValMap_2343_, v_x_2344_);
lean_dec(v_head_2346_);
v_x_2344_ = v___x_2374_;
v_x_2345_ = v_tail_2347_;
goto _start;
}
}
v___jp_2348_:
{
lean_object* v_vars_2349_; uint8_t v___x_2350_; 
v_vars_2349_ = lean_ctor_get(v_liveVars_2342_, 0);
v___x_2350_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_vars_2349_, v_head_2346_);
if (v___x_2350_ == 0)
{
lean_object* v_vars_2351_; lean_object* v_borrows_2352_; lean_object* v___x_2354_; uint8_t v_isShared_2355_; uint8_t v_isSharedCheck_2363_; 
v_vars_2351_ = lean_ctor_get(v_x_2344_, 0);
v_borrows_2352_ = lean_ctor_get(v_x_2344_, 1);
v_isSharedCheck_2363_ = !lean_is_exclusive(v_x_2344_);
if (v_isSharedCheck_2363_ == 0)
{
v___x_2354_ = v_x_2344_;
v_isShared_2355_ = v_isSharedCheck_2363_;
goto v_resetjp_2353_;
}
else
{
lean_inc(v_borrows_2352_);
lean_inc(v_vars_2351_);
lean_dec(v_x_2344_);
v___x_2354_ = lean_box(0);
v_isShared_2355_ = v_isSharedCheck_2363_;
goto v_resetjp_2353_;
}
v_resetjp_2353_:
{
lean_object* v___x_2356_; lean_object* v___x_2357_; lean_object* v___x_2359_; 
v___x_2356_ = lean_box(0);
lean_inc(v_head_2346_);
v___x_2357_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0___redArg(v_borrows_2352_, v_head_2346_, v___x_2356_);
if (v_isShared_2355_ == 0)
{
lean_ctor_set(v___x_2354_, 1, v___x_2357_);
v___x_2359_ = v___x_2354_;
goto v_reusejp_2358_;
}
else
{
lean_object* v_reuseFailAlloc_2362_; 
v_reuseFailAlloc_2362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2362_, 0, v_vars_2351_);
lean_ctor_set(v_reuseFailAlloc_2362_, 1, v___x_2357_);
v___x_2359_ = v_reuseFailAlloc_2362_;
goto v_reusejp_2358_;
}
v_reusejp_2358_:
{
lean_object* v___x_2360_; 
v___x_2360_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0(v_liveVars_2342_, v_head_2346_, v_derivedValMap_2343_, v___x_2359_);
lean_dec(v_head_2346_);
v_x_2344_ = v___x_2360_;
v_x_2345_ = v_tail_2347_;
goto _start;
}
}
}
else
{
lean_object* v___x_2364_; 
v___x_2364_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0(v_liveVars_2342_, v_head_2346_, v_derivedValMap_2343_, v_x_2344_);
lean_dec(v_head_2346_);
v_x_2344_ = v___x_2364_;
v_x_2345_ = v_tail_2347_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0_spec__0(lean_object* v_liveVars_2376_, lean_object* v_derivedValMap_2377_, lean_object* v_x_2378_, lean_object* v_x_2379_){
_start:
{
if (lean_obj_tag(v_x_2379_) == 0)
{
return v_x_2378_;
}
else
{
lean_object* v_head_2380_; lean_object* v_tail_2381_; lean_object* v_cinfo_2400_; lean_object* v_parents_2401_; lean_object* v___x_2402_; lean_object* v___x_2403_; uint8_t v___x_2404_; 
v_head_2380_ = lean_ctor_get(v_x_2379_, 0);
lean_inc(v_head_2380_);
v_tail_2381_ = lean_ctor_get(v_x_2379_, 1);
lean_inc(v_tail_2381_);
lean_dec_ref_known(v_x_2379_, 2);
v_cinfo_2400_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2(v_derivedValMap_2377_, v_head_2380_);
v_parents_2401_ = lean_ctor_get(v_cinfo_2400_, 0);
lean_inc_ref(v_parents_2401_);
lean_dec_ref(v_cinfo_2400_);
v___x_2402_ = lean_unsigned_to_nat(0u);
v___x_2403_ = lean_array_get_size(v_parents_2401_);
v___x_2404_ = lean_nat_dec_lt(v___x_2402_, v___x_2403_);
if (v___x_2404_ == 0)
{
lean_dec_ref(v_parents_2401_);
goto v___jp_2382_;
}
else
{
size_t v___x_2405_; size_t v___x_2406_; uint8_t v___x_2407_; 
v___x_2405_ = ((size_t)0ULL);
v___x_2406_ = lean_usize_of_nat(v___x_2403_);
v___x_2407_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__3(v_x_2378_, v_parents_2401_, v___x_2405_, v___x_2406_);
lean_dec_ref(v_parents_2401_);
if (v___x_2407_ == 0)
{
goto v___jp_2382_;
}
else
{
lean_object* v___x_2408_; lean_object* v___x_2409_; 
v___x_2408_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0(v_liveVars_2376_, v_head_2380_, v_derivedValMap_2377_, v_x_2378_);
lean_dec(v_head_2380_);
v___x_2409_ = l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0_spec__0_spec__1(v_liveVars_2376_, v_derivedValMap_2377_, v___x_2408_, v_tail_2381_);
return v___x_2409_;
}
}
v___jp_2382_:
{
lean_object* v_vars_2383_; uint8_t v___x_2384_; 
v_vars_2383_ = lean_ctor_get(v_liveVars_2376_, 0);
v___x_2384_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_vars_2383_, v_head_2380_);
if (v___x_2384_ == 0)
{
lean_object* v_vars_2385_; lean_object* v_borrows_2386_; lean_object* v___x_2388_; uint8_t v_isShared_2389_; uint8_t v_isSharedCheck_2397_; 
v_vars_2385_ = lean_ctor_get(v_x_2378_, 0);
v_borrows_2386_ = lean_ctor_get(v_x_2378_, 1);
v_isSharedCheck_2397_ = !lean_is_exclusive(v_x_2378_);
if (v_isSharedCheck_2397_ == 0)
{
v___x_2388_ = v_x_2378_;
v_isShared_2389_ = v_isSharedCheck_2397_;
goto v_resetjp_2387_;
}
else
{
lean_inc(v_borrows_2386_);
lean_inc(v_vars_2385_);
lean_dec(v_x_2378_);
v___x_2388_ = lean_box(0);
v_isShared_2389_ = v_isSharedCheck_2397_;
goto v_resetjp_2387_;
}
v_resetjp_2387_:
{
lean_object* v___x_2390_; lean_object* v___x_2391_; lean_object* v___x_2393_; 
v___x_2390_ = lean_box(0);
lean_inc(v_head_2380_);
v___x_2391_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0___redArg(v_borrows_2386_, v_head_2380_, v___x_2390_);
if (v_isShared_2389_ == 0)
{
lean_ctor_set(v___x_2388_, 1, v___x_2391_);
v___x_2393_ = v___x_2388_;
goto v_reusejp_2392_;
}
else
{
lean_object* v_reuseFailAlloc_2396_; 
v_reuseFailAlloc_2396_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2396_, 0, v_vars_2385_);
lean_ctor_set(v_reuseFailAlloc_2396_, 1, v___x_2391_);
v___x_2393_ = v_reuseFailAlloc_2396_;
goto v_reusejp_2392_;
}
v_reusejp_2392_:
{
lean_object* v___x_2394_; lean_object* v___x_2395_; 
v___x_2394_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0(v_liveVars_2376_, v_head_2380_, v_derivedValMap_2377_, v___x_2393_);
lean_dec(v_head_2380_);
v___x_2395_ = l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0_spec__0_spec__1(v_liveVars_2376_, v_derivedValMap_2377_, v___x_2394_, v_tail_2381_);
return v___x_2395_;
}
}
}
else
{
lean_object* v___x_2398_; lean_object* v___x_2399_; 
v___x_2398_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0(v_liveVars_2376_, v_head_2380_, v_derivedValMap_2377_, v_x_2378_);
lean_dec(v_head_2380_);
v___x_2399_ = l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0_spec__0_spec__1(v_liveVars_2376_, v_derivedValMap_2377_, v___x_2398_, v_tail_2381_);
return v___x_2399_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0(lean_object* v_liveVars_2410_, lean_object* v_fvarId_2411_, lean_object* v_derivedValMap_2412_, lean_object* v_liveVars_2413_){
_start:
{
lean_object* v___x_2414_; 
v___x_2414_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue_spec__0___redArg(v_derivedValMap_2412_, v_fvarId_2411_);
if (lean_obj_tag(v___x_2414_) == 1)
{
lean_object* v_val_2415_; lean_object* v_children_2416_; lean_object* v___x_2417_; 
v_val_2415_ = lean_ctor_get(v___x_2414_, 0);
lean_inc(v_val_2415_);
lean_dec_ref_known(v___x_2414_, 1);
v_children_2416_ = lean_ctor_get(v_val_2415_, 1);
lean_inc(v_children_2416_);
lean_dec(v_val_2415_);
v___x_2417_ = l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0_spec__0(v_liveVars_2410_, v_derivedValMap_2412_, v_liveVars_2413_, v_children_2416_);
return v___x_2417_;
}
else
{
lean_dec(v___x_2414_);
return v_liveVars_2413_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0___boxed(lean_object* v_liveVars_2418_, lean_object* v_fvarId_2419_, lean_object* v_derivedValMap_2420_, lean_object* v_liveVars_2421_){
_start:
{
lean_object* v_res_2422_; 
v_res_2422_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0(v_liveVars_2418_, v_fvarId_2419_, v_derivedValMap_2420_, v_liveVars_2421_);
lean_dec(v_derivedValMap_2420_);
lean_dec(v_fvarId_2419_);
lean_dec_ref(v_liveVars_2418_);
return v_res_2422_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0_spec__0_spec__1___boxed(lean_object* v_liveVars_2423_, lean_object* v_derivedValMap_2424_, lean_object* v_x_2425_, lean_object* v_x_2426_){
_start:
{
lean_object* v_res_2427_; 
v_res_2427_ = l_List_foldl___at___00List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0_spec__0_spec__1(v_liveVars_2423_, v_derivedValMap_2424_, v_x_2425_, v_x_2426_);
lean_dec(v_derivedValMap_2424_);
lean_dec_ref(v_liveVars_2423_);
return v_res_2427_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0_spec__0___boxed(lean_object* v_liveVars_2428_, lean_object* v_derivedValMap_2429_, lean_object* v_x_2430_, lean_object* v_x_2431_){
_start:
{
lean_object* v_res_2432_; 
v_res_2432_ = l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0_spec__0(v_liveVars_2428_, v_derivedValMap_2429_, v_x_2430_, v_x_2431_);
lean_dec(v_derivedValMap_2429_);
lean_dec_ref(v_liveVars_2428_);
return v_res_2432_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__1_spec__2(lean_object* v_a_2433_, lean_object* v_liveVars_2434_, lean_object* v_x_2435_, lean_object* v_x_2436_){
_start:
{
if (lean_obj_tag(v_x_2436_) == 0)
{
return v_x_2435_;
}
else
{
lean_object* v_key_2437_; lean_object* v_tail_2438_; lean_object* v_derivedValMap_2439_; lean_object* v___x_2440_; 
v_key_2437_ = lean_ctor_get(v_x_2436_, 0);
v_tail_2438_ = lean_ctor_get(v_x_2436_, 2);
v_derivedValMap_2439_ = lean_ctor_get(v_a_2433_, 2);
v___x_2440_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0(v_liveVars_2434_, v_key_2437_, v_derivedValMap_2439_, v_x_2435_);
v_x_2435_ = v___x_2440_;
v_x_2436_ = v_tail_2438_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__1_spec__2___boxed(lean_object* v_a_2442_, lean_object* v_liveVars_2443_, lean_object* v_x_2444_, lean_object* v_x_2445_){
_start:
{
lean_object* v_res_2446_; 
v_res_2446_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__1_spec__2(v_a_2442_, v_liveVars_2443_, v_x_2444_, v_x_2445_);
lean_dec(v_x_2445_);
lean_dec_ref(v_liveVars_2443_);
lean_dec_ref(v_a_2442_);
return v_res_2446_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__1(lean_object* v_a_2447_, lean_object* v_liveVars_2448_, lean_object* v_x_2449_, lean_object* v_x_2450_){
_start:
{
if (lean_obj_tag(v_x_2450_) == 0)
{
return v_x_2449_;
}
else
{
lean_object* v_key_2451_; lean_object* v_tail_2452_; lean_object* v_derivedValMap_2453_; lean_object* v___x_2454_; lean_object* v___x_2455_; 
v_key_2451_ = lean_ctor_get(v_x_2450_, 0);
v_tail_2452_ = lean_ctor_get(v_x_2450_, 2);
v_derivedValMap_2453_ = lean_ctor_get(v_a_2447_, 2);
v___x_2454_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0(v_liveVars_2448_, v_key_2451_, v_derivedValMap_2453_, v_x_2449_);
v___x_2455_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__1_spec__2(v_a_2447_, v_liveVars_2448_, v___x_2454_, v_tail_2452_);
return v___x_2455_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__1___boxed(lean_object* v_a_2456_, lean_object* v_liveVars_2457_, lean_object* v_x_2458_, lean_object* v_x_2459_){
_start:
{
lean_object* v_res_2460_; 
v_res_2460_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__1(v_a_2456_, v_liveVars_2457_, v_x_2458_, v_x_2459_);
lean_dec(v_x_2459_);
lean_dec_ref(v_liveVars_2457_);
lean_dec_ref(v_a_2456_);
return v_res_2460_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__2(lean_object* v_a_2461_, lean_object* v_liveVars_2462_, lean_object* v_as_2463_, size_t v_i_2464_, size_t v_stop_2465_, lean_object* v_b_2466_){
_start:
{
uint8_t v___x_2467_; 
v___x_2467_ = lean_usize_dec_eq(v_i_2464_, v_stop_2465_);
if (v___x_2467_ == 0)
{
lean_object* v___x_2468_; lean_object* v___x_2469_; size_t v___x_2470_; size_t v___x_2471_; 
v___x_2468_ = lean_array_uget_borrowed(v_as_2463_, v_i_2464_);
v___x_2469_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__1(v_a_2461_, v_liveVars_2462_, v_b_2466_, v___x_2468_);
v___x_2470_ = ((size_t)1ULL);
v___x_2471_ = lean_usize_add(v_i_2464_, v___x_2470_);
v_i_2464_ = v___x_2471_;
v_b_2466_ = v___x_2469_;
goto _start;
}
else
{
return v_b_2466_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__2___boxed(lean_object* v_a_2473_, lean_object* v_liveVars_2474_, lean_object* v_as_2475_, lean_object* v_i_2476_, lean_object* v_stop_2477_, lean_object* v_b_2478_){
_start:
{
size_t v_i_boxed_2479_; size_t v_stop_boxed_2480_; lean_object* v_res_2481_; 
v_i_boxed_2479_ = lean_unbox_usize(v_i_2476_);
lean_dec(v_i_2476_);
v_stop_boxed_2480_ = lean_unbox_usize(v_stop_2477_);
lean_dec(v_stop_2477_);
v_res_2481_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__2(v_a_2473_, v_liveVars_2474_, v_as_2475_, v_i_boxed_2479_, v_stop_boxed_2480_, v_b_2478_);
lean_dec_ref(v_as_2475_);
lean_dec_ref(v_liveVars_2474_);
lean_dec_ref(v_a_2473_);
return v_res_2481_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__3(lean_object* v_a_2482_, lean_object* v_liveVars_2483_, lean_object* v_x_2484_, lean_object* v_x_2485_){
_start:
{
if (lean_obj_tag(v_x_2485_) == 0)
{
return v_x_2484_;
}
else
{
lean_object* v_head_2486_; lean_object* v_tail_2487_; lean_object* v_derivedValMap_2488_; lean_object* v_vars_2489_; lean_object* v_borrows_2490_; lean_object* v___x_2492_; uint8_t v_isShared_2493_; uint8_t v_isSharedCheck_2501_; 
v_head_2486_ = lean_ctor_get(v_x_2485_, 0);
lean_inc(v_head_2486_);
v_tail_2487_ = lean_ctor_get(v_x_2485_, 1);
lean_inc(v_tail_2487_);
lean_dec_ref_known(v_x_2485_, 2);
v_derivedValMap_2488_ = lean_ctor_get(v_a_2482_, 2);
v_vars_2489_ = lean_ctor_get(v_x_2484_, 0);
v_borrows_2490_ = lean_ctor_get(v_x_2484_, 1);
v_isSharedCheck_2501_ = !lean_is_exclusive(v_x_2484_);
if (v_isSharedCheck_2501_ == 0)
{
v___x_2492_ = v_x_2484_;
v_isShared_2493_ = v_isSharedCheck_2501_;
goto v_resetjp_2491_;
}
else
{
lean_inc(v_borrows_2490_);
lean_inc(v_vars_2489_);
lean_dec(v_x_2484_);
v___x_2492_ = lean_box(0);
v_isShared_2493_ = v_isSharedCheck_2501_;
goto v_resetjp_2491_;
}
v_resetjp_2491_:
{
lean_object* v___x_2494_; lean_object* v___x_2495_; lean_object* v___x_2497_; 
v___x_2494_ = lean_box(0);
lean_inc(v_head_2486_);
v___x_2495_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0___redArg(v_borrows_2490_, v_head_2486_, v___x_2494_);
if (v_isShared_2493_ == 0)
{
lean_ctor_set(v___x_2492_, 1, v___x_2495_);
v___x_2497_ = v___x_2492_;
goto v_reusejp_2496_;
}
else
{
lean_object* v_reuseFailAlloc_2500_; 
v_reuseFailAlloc_2500_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2500_, 0, v_vars_2489_);
lean_ctor_set(v_reuseFailAlloc_2500_, 1, v___x_2495_);
v___x_2497_ = v_reuseFailAlloc_2500_;
goto v_reusejp_2496_;
}
v_reusejp_2496_:
{
lean_object* v___x_2498_; 
v___x_2498_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__0(v_liveVars_2483_, v_head_2486_, v_derivedValMap_2488_, v___x_2497_);
lean_dec(v_head_2486_);
v_x_2484_ = v___x_2498_;
v_x_2485_ = v_tail_2487_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__3___boxed(lean_object* v_a_2502_, lean_object* v_liveVars_2503_, lean_object* v_x_2504_, lean_object* v_x_2505_){
_start:
{
lean_object* v_res_2506_; 
v_res_2506_ = l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__3(v_a_2502_, v_liveVars_2503_, v_x_2504_, v_x_2505_);
lean_dec_ref(v_liveVars_2503_);
lean_dec_ref(v_a_2502_);
return v_res_2506_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows___redArg(lean_object* v_liveVars_2507_, lean_object* v_a_2508_){
_start:
{
lean_object* v___y_2511_; lean_object* v_unconditionalBorrows_2522_; lean_object* v___x_2523_; lean_object* v_vars_2524_; lean_object* v_buckets_2525_; lean_object* v___x_2526_; lean_object* v___x_2527_; uint8_t v___x_2528_; 
v_unconditionalBorrows_2522_ = lean_ctor_get(v_a_2508_, 1);
lean_inc(v_unconditionalBorrows_2522_);
lean_inc_ref(v_liveVars_2507_);
v___x_2523_ = l_List_foldl___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__3(v_a_2508_, v_liveVars_2507_, v_liveVars_2507_, v_unconditionalBorrows_2522_);
v_vars_2524_ = lean_ctor_get(v_liveVars_2507_, 0);
v_buckets_2525_ = lean_ctor_get(v_vars_2524_, 1);
v___x_2526_ = lean_unsigned_to_nat(0u);
v___x_2527_ = lean_array_get_size(v_buckets_2525_);
v___x_2528_ = lean_nat_dec_lt(v___x_2526_, v___x_2527_);
if (v___x_2528_ == 0)
{
v___y_2511_ = v___x_2523_;
goto v___jp_2510_;
}
else
{
size_t v___x_2529_; size_t v___x_2530_; lean_object* v___x_2531_; 
v___x_2529_ = ((size_t)0ULL);
v___x_2530_ = lean_usize_of_nat(v___x_2527_);
v___x_2531_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__2(v_a_2508_, v_liveVars_2507_, v_buckets_2525_, v___x_2529_, v___x_2530_, v___x_2523_);
v___y_2511_ = v___x_2531_;
goto v___jp_2510_;
}
v___jp_2510_:
{
lean_object* v_borrows_2512_; lean_object* v_buckets_2513_; lean_object* v___x_2514_; lean_object* v___x_2515_; uint8_t v___x_2516_; 
v_borrows_2512_ = lean_ctor_get(v___y_2511_, 1);
v_buckets_2513_ = lean_ctor_get(v_borrows_2512_, 1);
v___x_2514_ = lean_unsigned_to_nat(0u);
v___x_2515_ = lean_array_get_size(v_buckets_2513_);
v___x_2516_ = lean_nat_dec_lt(v___x_2514_, v___x_2515_);
if (v___x_2516_ == 0)
{
lean_object* v___x_2517_; 
lean_dec_ref(v_liveVars_2507_);
v___x_2517_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2517_, 0, v___y_2511_);
return v___x_2517_;
}
else
{
size_t v___x_2518_; size_t v___x_2519_; lean_object* v___x_2520_; lean_object* v___x_2521_; 
lean_inc_ref(v_buckets_2513_);
v___x_2518_ = ((size_t)0ULL);
v___x_2519_ = lean_usize_of_nat(v___x_2515_);
v___x_2520_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows_spec__2(v_a_2508_, v_liveVars_2507_, v_buckets_2513_, v___x_2518_, v___x_2519_, v___y_2511_);
lean_dec_ref(v_buckets_2513_);
lean_dec_ref(v_liveVars_2507_);
v___x_2521_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2521_, 0, v___x_2520_);
return v___x_2521_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows___redArg___boxed(lean_object* v_liveVars_2532_, lean_object* v_a_2533_, lean_object* v_a_2534_){
_start:
{
lean_object* v_res_2535_; 
v_res_2535_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows___redArg(v_liveVars_2532_, v_a_2533_);
lean_dec_ref(v_a_2533_);
return v_res_2535_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows(lean_object* v_liveVars_2536_, lean_object* v_a_2537_, lean_object* v_a_2538_, lean_object* v_a_2539_, lean_object* v_a_2540_, lean_object* v_a_2541_, lean_object* v_a_2542_){
_start:
{
lean_object* v___x_2544_; 
v___x_2544_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows___redArg(v_liveVars_2536_, v_a_2537_);
return v___x_2544_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows___boxed(lean_object* v_liveVars_2545_, lean_object* v_a_2546_, lean_object* v_a_2547_, lean_object* v_a_2548_, lean_object* v_a_2549_, lean_object* v_a_2550_, lean_object* v_a_2551_, lean_object* v_a_2552_){
_start:
{
lean_object* v_res_2553_; 
v_res_2553_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows(v_liveVars_2545_, v_a_2546_, v_a_2547_, v_a_2548_, v_a_2549_, v_a_2550_, v_a_2551_);
lean_dec(v_a_2551_);
lean_dec_ref(v_a_2550_);
lean_dec(v_a_2549_);
lean_dec_ref(v_a_2548_);
lean_dec(v_a_2547_);
lean_dec_ref(v_a_2546_);
return v_res_2553_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_setRetLiveVars___redArg(lean_object* v_a_2554_, lean_object* v_a_2555_){
_start:
{
lean_object* v___x_2557_; lean_object* v___x_2558_; lean_object* v_a_2559_; lean_object* v___x_2561_; uint8_t v_isShared_2562_; uint8_t v_isSharedCheck_2569_; 
v___x_2557_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2, &l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2_once, _init_l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2);
v___x_2558_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows___redArg(v___x_2557_, v_a_2554_);
v_a_2559_ = lean_ctor_get(v___x_2558_, 0);
v_isSharedCheck_2569_ = !lean_is_exclusive(v___x_2558_);
if (v_isSharedCheck_2569_ == 0)
{
v___x_2561_ = v___x_2558_;
v_isShared_2562_ = v_isSharedCheck_2569_;
goto v_resetjp_2560_;
}
else
{
lean_inc(v_a_2559_);
lean_dec(v___x_2558_);
v___x_2561_ = lean_box(0);
v_isShared_2562_ = v_isSharedCheck_2569_;
goto v_resetjp_2560_;
}
v_resetjp_2560_:
{
lean_object* v___x_2563_; lean_object* v___x_2564_; lean_object* v___x_2565_; lean_object* v___x_2567_; 
v___x_2563_ = lean_st_ref_take(v_a_2555_);
lean_dec(v___x_2563_);
v___x_2564_ = lean_box(0);
v___x_2565_ = lean_st_ref_put(v_a_2555_, v_a_2559_);
if (v_isShared_2562_ == 0)
{
lean_ctor_set(v___x_2561_, 0, v___x_2564_);
v___x_2567_ = v___x_2561_;
goto v_reusejp_2566_;
}
else
{
lean_object* v_reuseFailAlloc_2568_; 
v_reuseFailAlloc_2568_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2568_, 0, v___x_2564_);
v___x_2567_ = v_reuseFailAlloc_2568_;
goto v_reusejp_2566_;
}
v_reusejp_2566_:
{
return v___x_2567_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_setRetLiveVars___redArg___boxed(lean_object* v_a_2570_, lean_object* v_a_2571_, lean_object* v_a_2572_){
_start:
{
lean_object* v_res_2573_; 
v_res_2573_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_setRetLiveVars___redArg(v_a_2570_, v_a_2571_);
lean_dec(v_a_2571_);
lean_dec_ref(v_a_2570_);
return v_res_2573_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_setRetLiveVars(lean_object* v_a_2574_, lean_object* v_a_2575_, lean_object* v_a_2576_, lean_object* v_a_2577_, lean_object* v_a_2578_, lean_object* v_a_2579_){
_start:
{
lean_object* v___x_2581_; lean_object* v___x_2582_; lean_object* v_a_2583_; lean_object* v___x_2585_; uint8_t v_isShared_2586_; uint8_t v_isSharedCheck_2593_; 
v___x_2581_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2, &l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2_once, _init_l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2);
v___x_2582_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows___redArg(v___x_2581_, v_a_2574_);
v_a_2583_ = lean_ctor_get(v___x_2582_, 0);
v_isSharedCheck_2593_ = !lean_is_exclusive(v___x_2582_);
if (v_isSharedCheck_2593_ == 0)
{
v___x_2585_ = v___x_2582_;
v_isShared_2586_ = v_isSharedCheck_2593_;
goto v_resetjp_2584_;
}
else
{
lean_inc(v_a_2583_);
lean_dec(v___x_2582_);
v___x_2585_ = lean_box(0);
v_isShared_2586_ = v_isSharedCheck_2593_;
goto v_resetjp_2584_;
}
v_resetjp_2584_:
{
lean_object* v___x_2587_; lean_object* v___x_2588_; lean_object* v___x_2589_; lean_object* v___x_2591_; 
v___x_2587_ = lean_st_ref_take(v_a_2575_);
lean_dec(v___x_2587_);
v___x_2588_ = lean_box(0);
v___x_2589_ = lean_st_ref_put(v_a_2575_, v_a_2583_);
if (v_isShared_2586_ == 0)
{
lean_ctor_set(v___x_2585_, 0, v___x_2588_);
v___x_2591_ = v___x_2585_;
goto v_reusejp_2590_;
}
else
{
lean_object* v_reuseFailAlloc_2592_; 
v_reuseFailAlloc_2592_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2592_, 0, v___x_2588_);
v___x_2591_ = v_reuseFailAlloc_2592_;
goto v_reusejp_2590_;
}
v_reusejp_2590_:
{
return v___x_2591_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_setRetLiveVars___boxed(lean_object* v_a_2594_, lean_object* v_a_2595_, lean_object* v_a_2596_, lean_object* v_a_2597_, lean_object* v_a_2598_, lean_object* v_a_2599_, lean_object* v_a_2600_){
_start:
{
lean_object* v_res_2601_; 
v_res_2601_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_setRetLiveVars(v_a_2594_, v_a_2595_, v_a_2596_, v_a_2597_, v_a_2598_, v_a_2599_);
lean_dec(v_a_2599_);
lean_dec_ref(v_a_2598_);
lean_dec(v_a_2597_);
lean_dec_ref(v_a_2596_);
lean_dec(v_a_2595_);
lean_dec_ref(v_a_2594_);
return v_res_2601_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addInc___redArg(lean_object* v_fvarId_2602_, lean_object* v_k_2603_, lean_object* v_n_2604_, lean_object* v_a_2605_){
_start:
{
lean_object* v___x_2607_; uint8_t v___x_2608_; 
v___x_2607_ = lean_unsigned_to_nat(0u);
v___x_2608_ = lean_nat_dec_eq(v_n_2604_, v___x_2607_);
if (v___x_2608_ == 0)
{
lean_object* v_varMap_2609_; lean_object* v___f_2610_; lean_object* v___x_2611_; lean_object* v___x_2612_; uint8_t v_isDefiniteRef_2613_; uint8_t v_persistent_2614_; uint8_t v___y_2616_; 
v_varMap_2609_ = lean_ctor_get(v_a_2605_, 3);
v___f_2610_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getVarInfo___redArg___closed__0));
v___x_2611_ = ((lean_object*)(l_Lean_Compiler_LCNF_instInhabitedVarInfo_default));
lean_inc(v_fvarId_2602_);
lean_inc(v_varMap_2609_);
v___x_2612_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v___f_2610_, v___x_2611_, v_varMap_2609_, v_fvarId_2602_);
v_isDefiniteRef_2613_ = lean_ctor_get_uint8(v___x_2612_, sizeof(void*)*2 + 1);
v_persistent_2614_ = lean_ctor_get_uint8(v___x_2612_, sizeof(void*)*2 + 2);
lean_dec(v___x_2612_);
if (v_isDefiniteRef_2613_ == 0)
{
uint8_t v___x_2619_; 
v___x_2619_ = 1;
v___y_2616_ = v___x_2619_;
goto v___jp_2615_;
}
else
{
v___y_2616_ = v___x_2608_;
goto v___jp_2615_;
}
v___jp_2615_:
{
lean_object* v___x_2617_; lean_object* v___x_2618_; 
v___x_2617_ = lean_alloc_ctor(11, 3, 2);
lean_ctor_set(v___x_2617_, 0, v_fvarId_2602_);
lean_ctor_set(v___x_2617_, 1, v_n_2604_);
lean_ctor_set(v___x_2617_, 2, v_k_2603_);
lean_ctor_set_uint8(v___x_2617_, sizeof(void*)*3, v___y_2616_);
lean_ctor_set_uint8(v___x_2617_, sizeof(void*)*3 + 1, v_persistent_2614_);
v___x_2618_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2618_, 0, v___x_2617_);
return v___x_2618_;
}
}
else
{
lean_object* v___x_2620_; 
lean_dec(v_n_2604_);
lean_dec(v_fvarId_2602_);
v___x_2620_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2620_, 0, v_k_2603_);
return v___x_2620_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addInc___redArg___boxed(lean_object* v_fvarId_2621_, lean_object* v_k_2622_, lean_object* v_n_2623_, lean_object* v_a_2624_, lean_object* v_a_2625_){
_start:
{
lean_object* v_res_2626_; 
v_res_2626_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addInc___redArg(v_fvarId_2621_, v_k_2622_, v_n_2623_, v_a_2624_);
lean_dec_ref(v_a_2624_);
return v_res_2626_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addInc(lean_object* v_fvarId_2627_, lean_object* v_k_2628_, lean_object* v_n_2629_, lean_object* v_a_2630_, lean_object* v_a_2631_, lean_object* v_a_2632_, lean_object* v_a_2633_, lean_object* v_a_2634_, lean_object* v_a_2635_){
_start:
{
lean_object* v___x_2637_; uint8_t v___x_2638_; 
v___x_2637_ = lean_unsigned_to_nat(0u);
v___x_2638_ = lean_nat_dec_eq(v_n_2629_, v___x_2637_);
if (v___x_2638_ == 0)
{
lean_object* v_varMap_2639_; lean_object* v___f_2640_; lean_object* v___x_2641_; lean_object* v___x_2642_; uint8_t v_isDefiniteRef_2643_; uint8_t v_persistent_2644_; uint8_t v___y_2646_; 
v_varMap_2639_ = lean_ctor_get(v_a_2630_, 3);
v___f_2640_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getVarInfo___redArg___closed__0));
v___x_2641_ = ((lean_object*)(l_Lean_Compiler_LCNF_instInhabitedVarInfo_default));
lean_inc(v_fvarId_2627_);
lean_inc(v_varMap_2639_);
v___x_2642_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v___f_2640_, v___x_2641_, v_varMap_2639_, v_fvarId_2627_);
v_isDefiniteRef_2643_ = lean_ctor_get_uint8(v___x_2642_, sizeof(void*)*2 + 1);
v_persistent_2644_ = lean_ctor_get_uint8(v___x_2642_, sizeof(void*)*2 + 2);
lean_dec(v___x_2642_);
if (v_isDefiniteRef_2643_ == 0)
{
uint8_t v___x_2649_; 
v___x_2649_ = 1;
v___y_2646_ = v___x_2649_;
goto v___jp_2645_;
}
else
{
v___y_2646_ = v___x_2638_;
goto v___jp_2645_;
}
v___jp_2645_:
{
lean_object* v___x_2647_; lean_object* v___x_2648_; 
v___x_2647_ = lean_alloc_ctor(11, 3, 2);
lean_ctor_set(v___x_2647_, 0, v_fvarId_2627_);
lean_ctor_set(v___x_2647_, 1, v_n_2629_);
lean_ctor_set(v___x_2647_, 2, v_k_2628_);
lean_ctor_set_uint8(v___x_2647_, sizeof(void*)*3, v___y_2646_);
lean_ctor_set_uint8(v___x_2647_, sizeof(void*)*3 + 1, v_persistent_2644_);
v___x_2648_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2648_, 0, v___x_2647_);
return v___x_2648_;
}
}
else
{
lean_object* v___x_2650_; 
lean_dec(v_n_2629_);
lean_dec(v_fvarId_2627_);
v___x_2650_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2650_, 0, v_k_2628_);
return v___x_2650_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addInc___boxed(lean_object* v_fvarId_2651_, lean_object* v_k_2652_, lean_object* v_n_2653_, lean_object* v_a_2654_, lean_object* v_a_2655_, lean_object* v_a_2656_, lean_object* v_a_2657_, lean_object* v_a_2658_, lean_object* v_a_2659_, lean_object* v_a_2660_){
_start:
{
lean_object* v_res_2661_; 
v_res_2661_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addInc(v_fvarId_2651_, v_k_2652_, v_n_2653_, v_a_2654_, v_a_2655_, v_a_2656_, v_a_2657_, v_a_2658_, v_a_2659_);
lean_dec(v_a_2659_);
lean_dec_ref(v_a_2658_);
lean_dec(v_a_2657_);
lean_dec_ref(v_a_2656_);
lean_dec(v_a_2655_);
lean_dec_ref(v_a_2654_);
return v_res_2661_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec_spec__0_spec__0(lean_object* v_msg_2662_){
_start:
{
lean_object* v___x_2663_; lean_object* v___x_2664_; 
v___x_2663_ = ((lean_object*)(l_Lean_Compiler_LCNF_instInhabitedVarInfo_default));
v___x_2664_ = lean_panic_fn_borrowed(v___x_2663_, v_msg_2662_);
return v___x_2664_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec_spec__0(lean_object* v_t_2665_, lean_object* v_k_2666_){
_start:
{
if (lean_obj_tag(v_t_2665_) == 0)
{
lean_object* v_k_2667_; lean_object* v_v_2668_; lean_object* v_l_2669_; lean_object* v_r_2670_; uint8_t v___x_2671_; 
v_k_2667_ = lean_ctor_get(v_t_2665_, 1);
v_v_2668_ = lean_ctor_get(v_t_2665_, 2);
v_l_2669_ = lean_ctor_get(v_t_2665_, 3);
v_r_2670_ = lean_ctor_get(v_t_2665_, 4);
v___x_2671_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_2666_, v_k_2667_);
switch(v___x_2671_)
{
case 0:
{
v_t_2665_ = v_l_2669_;
goto _start;
}
case 1:
{
lean_inc(v_v_2668_);
return v_v_2668_;
}
default: 
{
v_t_2665_ = v_r_2670_;
goto _start;
}
}
}
else
{
lean_object* v___x_2674_; lean_object* v___x_2675_; 
v___x_2674_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__3, &l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__3);
v___x_2675_ = l_panic___at___00Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec_spec__0_spec__0(v___x_2674_);
return v___x_2675_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec_spec__0___boxed(lean_object* v_t_2676_, lean_object* v_k_2677_){
_start:
{
lean_object* v_res_2678_; 
v_res_2678_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec_spec__0(v_t_2676_, v_k_2677_);
lean_dec(v_k_2677_);
lean_dec(v_t_2676_);
return v_res_2678_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec___redArg(lean_object* v_fvarId_2679_, lean_object* v_k_2680_, lean_object* v_a_2681_){
_start:
{
lean_object* v_varMap_2683_; lean_object* v___x_2684_; lean_object* v_ctorInfo_2685_; 
v_varMap_2683_ = lean_ctor_get(v_a_2681_, 3);
v___x_2684_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec_spec__0(v_varMap_2683_, v_fvarId_2679_);
v_ctorInfo_2685_ = lean_ctor_get(v___x_2684_, 1);
lean_inc(v_ctorInfo_2685_);
if (lean_obj_tag(v_ctorInfo_2685_) == 0)
{
uint8_t v_isDefiniteRef_2686_; uint8_t v_persistent_2687_; lean_object* v___x_2688_; uint8_t v___y_2690_; 
v_isDefiniteRef_2686_ = lean_ctor_get_uint8(v___x_2684_, sizeof(void*)*2 + 1);
v_persistent_2687_ = lean_ctor_get_uint8(v___x_2684_, sizeof(void*)*2 + 2);
lean_dec_ref(v___x_2684_);
v___x_2688_ = lean_unsigned_to_nat(1u);
if (v_isDefiniteRef_2686_ == 0)
{
uint8_t v___x_2694_; 
v___x_2694_ = 1;
v___y_2690_ = v___x_2694_;
goto v___jp_2689_;
}
else
{
uint8_t v___x_2695_; 
v___x_2695_ = 0;
v___y_2690_ = v___x_2695_;
goto v___jp_2689_;
}
v___jp_2689_:
{
lean_object* v___x_2691_; lean_object* v___x_2692_; lean_object* v___x_2693_; 
v___x_2691_ = lean_box(0);
v___x_2692_ = lean_alloc_ctor(12, 4, 2);
lean_ctor_set(v___x_2692_, 0, v_fvarId_2679_);
lean_ctor_set(v___x_2692_, 1, v___x_2688_);
lean_ctor_set(v___x_2692_, 2, v___x_2691_);
lean_ctor_set(v___x_2692_, 3, v_k_2680_);
lean_ctor_set_uint8(v___x_2692_, sizeof(void*)*4, v___y_2690_);
lean_ctor_set_uint8(v___x_2692_, sizeof(void*)*4 + 1, v_persistent_2687_);
v___x_2693_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2693_, 0, v___x_2692_);
return v___x_2693_;
}
}
else
{
uint8_t v_persistent_2696_; lean_object* v_val_2697_; lean_object* v___x_2699_; uint8_t v_isShared_2700_; uint8_t v_isSharedCheck_2711_; 
v_persistent_2696_ = lean_ctor_get_uint8(v___x_2684_, sizeof(void*)*2 + 2);
lean_dec_ref(v___x_2684_);
v_val_2697_ = lean_ctor_get(v_ctorInfo_2685_, 0);
v_isSharedCheck_2711_ = !lean_is_exclusive(v_ctorInfo_2685_);
if (v_isSharedCheck_2711_ == 0)
{
v___x_2699_ = v_ctorInfo_2685_;
v_isShared_2700_ = v_isSharedCheck_2711_;
goto v_resetjp_2698_;
}
else
{
lean_inc(v_val_2697_);
lean_dec(v_ctorInfo_2685_);
v___x_2699_ = lean_box(0);
v_isShared_2700_ = v_isSharedCheck_2711_;
goto v_resetjp_2698_;
}
v_resetjp_2698_:
{
uint8_t v___x_2701_; 
v___x_2701_ = l_Lean_Compiler_LCNF_CtorInfo_isRef(v_val_2697_);
if (v___x_2701_ == 0)
{
lean_object* v___x_2702_; 
lean_del_object(v___x_2699_);
lean_dec(v_val_2697_);
lean_dec(v_fvarId_2679_);
v___x_2702_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2702_, 0, v_k_2680_);
return v___x_2702_;
}
else
{
lean_object* v_size_2703_; lean_object* v___x_2704_; uint8_t v___x_2705_; lean_object* v___x_2707_; 
v_size_2703_ = lean_ctor_get(v_val_2697_, 2);
lean_inc(v_size_2703_);
lean_dec(v_val_2697_);
v___x_2704_ = lean_unsigned_to_nat(1u);
v___x_2705_ = 0;
if (v_isShared_2700_ == 0)
{
lean_ctor_set(v___x_2699_, 0, v_size_2703_);
v___x_2707_ = v___x_2699_;
goto v_reusejp_2706_;
}
else
{
lean_object* v_reuseFailAlloc_2710_; 
v_reuseFailAlloc_2710_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2710_, 0, v_size_2703_);
v___x_2707_ = v_reuseFailAlloc_2710_;
goto v_reusejp_2706_;
}
v_reusejp_2706_:
{
lean_object* v___x_2708_; lean_object* v___x_2709_; 
v___x_2708_ = lean_alloc_ctor(12, 4, 2);
lean_ctor_set(v___x_2708_, 0, v_fvarId_2679_);
lean_ctor_set(v___x_2708_, 1, v___x_2704_);
lean_ctor_set(v___x_2708_, 2, v___x_2707_);
lean_ctor_set(v___x_2708_, 3, v_k_2680_);
lean_ctor_set_uint8(v___x_2708_, sizeof(void*)*4, v___x_2705_);
lean_ctor_set_uint8(v___x_2708_, sizeof(void*)*4 + 1, v_persistent_2696_);
v___x_2709_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2709_, 0, v___x_2708_);
return v___x_2709_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec___redArg___boxed(lean_object* v_fvarId_2712_, lean_object* v_k_2713_, lean_object* v_a_2714_, lean_object* v_a_2715_){
_start:
{
lean_object* v_res_2716_; 
v_res_2716_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec___redArg(v_fvarId_2712_, v_k_2713_, v_a_2714_);
lean_dec_ref(v_a_2714_);
return v_res_2716_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec(lean_object* v_fvarId_2717_, lean_object* v_k_2718_, lean_object* v_a_2719_, lean_object* v_a_2720_, lean_object* v_a_2721_, lean_object* v_a_2722_, lean_object* v_a_2723_, lean_object* v_a_2724_){
_start:
{
lean_object* v___x_2726_; 
v___x_2726_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec___redArg(v_fvarId_2717_, v_k_2718_, v_a_2719_);
return v___x_2726_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec___boxed(lean_object* v_fvarId_2727_, lean_object* v_k_2728_, lean_object* v_a_2729_, lean_object* v_a_2730_, lean_object* v_a_2731_, lean_object* v_a_2732_, lean_object* v_a_2733_, lean_object* v_a_2734_, lean_object* v_a_2735_){
_start:
{
lean_object* v_res_2736_; 
v_res_2736_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec(v_fvarId_2727_, v_k_2728_, v_a_2729_, v_a_2730_, v_a_2731_, v_a_2732_, v_a_2733_, v_a_2734_);
lean_dec(v_a_2734_);
lean_dec_ref(v_a_2733_);
lean_dec(v_a_2732_);
lean_dec_ref(v_a_2731_);
lean_dec(v_a_2730_);
lean_dec_ref(v_a_2729_);
return v_res_2736_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3___redArg___lam__0(lean_object* v_x_2737_, lean_object* v_x_2738_){
_start:
{
lean_object* v_snd_2739_; lean_object* v_snd_2740_; uint8_t v___x_2741_; 
v_snd_2739_ = lean_ctor_get(v_x_2737_, 1);
v_snd_2740_ = lean_ctor_get(v_x_2738_, 1);
v___x_2741_ = lean_nat_dec_lt(v_snd_2739_, v_snd_2740_);
return v___x_2741_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3___redArg___lam__0___boxed(lean_object* v_x_2742_, lean_object* v_x_2743_){
_start:
{
uint8_t v_res_2744_; lean_object* v_r_2745_; 
v_res_2744_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3___redArg___lam__0(v_x_2742_, v_x_2743_);
lean_dec_ref(v_x_2743_);
lean_dec_ref(v_x_2742_);
v_r_2745_ = lean_box(v_res_2744_);
return v_r_2745_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3_spec__3___redArg(lean_object* v_hi_2746_, lean_object* v_pivot_2747_, lean_object* v_as_2748_, lean_object* v_i_2749_, lean_object* v_k_2750_){
_start:
{
uint8_t v___x_2751_; 
v___x_2751_ = lean_nat_dec_lt(v_k_2750_, v_hi_2746_);
if (v___x_2751_ == 0)
{
lean_object* v___x_2752_; lean_object* v___x_2753_; 
lean_dec(v_k_2750_);
v___x_2752_ = lean_array_fswap(v_as_2748_, v_i_2749_, v_hi_2746_);
v___x_2753_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2753_, 0, v_i_2749_);
lean_ctor_set(v___x_2753_, 1, v___x_2752_);
return v___x_2753_;
}
else
{
lean_object* v___x_2754_; lean_object* v_snd_2755_; lean_object* v_snd_2756_; uint8_t v___x_2757_; 
v___x_2754_ = lean_array_fget_borrowed(v_as_2748_, v_k_2750_);
v_snd_2755_ = lean_ctor_get(v___x_2754_, 1);
v_snd_2756_ = lean_ctor_get(v_pivot_2747_, 1);
v___x_2757_ = lean_nat_dec_lt(v_snd_2755_, v_snd_2756_);
if (v___x_2757_ == 0)
{
lean_object* v___x_2758_; lean_object* v___x_2759_; 
v___x_2758_ = lean_unsigned_to_nat(1u);
v___x_2759_ = lean_nat_add(v_k_2750_, v___x_2758_);
lean_dec(v_k_2750_);
v_k_2750_ = v___x_2759_;
goto _start;
}
else
{
lean_object* v___x_2761_; lean_object* v___x_2762_; lean_object* v___x_2763_; lean_object* v___x_2764_; 
v___x_2761_ = lean_array_fswap(v_as_2748_, v_i_2749_, v_k_2750_);
v___x_2762_ = lean_unsigned_to_nat(1u);
v___x_2763_ = lean_nat_add(v_i_2749_, v___x_2762_);
lean_dec(v_i_2749_);
v___x_2764_ = lean_nat_add(v_k_2750_, v___x_2762_);
lean_dec(v_k_2750_);
v_as_2748_ = v___x_2761_;
v_i_2749_ = v___x_2763_;
v_k_2750_ = v___x_2764_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3_spec__3___redArg___boxed(lean_object* v_hi_2766_, lean_object* v_pivot_2767_, lean_object* v_as_2768_, lean_object* v_i_2769_, lean_object* v_k_2770_){
_start:
{
lean_object* v_res_2771_; 
v_res_2771_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3_spec__3___redArg(v_hi_2766_, v_pivot_2767_, v_as_2768_, v_i_2769_, v_k_2770_);
lean_dec_ref(v_pivot_2767_);
lean_dec(v_hi_2766_);
return v_res_2771_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3___redArg(lean_object* v_n_2772_, lean_object* v_as_2773_, lean_object* v_lo_2774_, lean_object* v_hi_2775_){
_start:
{
lean_object* v___y_2777_; uint8_t v___x_2787_; 
v___x_2787_ = lean_nat_dec_lt(v_lo_2774_, v_hi_2775_);
if (v___x_2787_ == 0)
{
lean_dec(v_lo_2774_);
return v_as_2773_;
}
else
{
lean_object* v___x_2788_; lean_object* v___x_2789_; lean_object* v_mid_2790_; lean_object* v___y_2792_; lean_object* v___y_2798_; lean_object* v___x_2803_; lean_object* v___x_2804_; uint8_t v___x_2805_; 
v___x_2788_ = lean_nat_add(v_lo_2774_, v_hi_2775_);
v___x_2789_ = lean_unsigned_to_nat(1u);
v_mid_2790_ = lean_nat_shiftr(v___x_2788_, v___x_2789_);
lean_dec(v___x_2788_);
v___x_2803_ = lean_array_fget_borrowed(v_as_2773_, v_mid_2790_);
v___x_2804_ = lean_array_fget_borrowed(v_as_2773_, v_lo_2774_);
v___x_2805_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3___redArg___lam__0(v___x_2803_, v___x_2804_);
if (v___x_2805_ == 0)
{
v___y_2798_ = v_as_2773_;
goto v___jp_2797_;
}
else
{
lean_object* v___x_2806_; 
v___x_2806_ = lean_array_fswap(v_as_2773_, v_lo_2774_, v_mid_2790_);
v___y_2798_ = v___x_2806_;
goto v___jp_2797_;
}
v___jp_2791_:
{
lean_object* v___x_2793_; lean_object* v___x_2794_; uint8_t v___x_2795_; 
v___x_2793_ = lean_array_fget_borrowed(v___y_2792_, v_mid_2790_);
v___x_2794_ = lean_array_fget_borrowed(v___y_2792_, v_hi_2775_);
v___x_2795_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3___redArg___lam__0(v___x_2793_, v___x_2794_);
if (v___x_2795_ == 0)
{
lean_dec(v_mid_2790_);
v___y_2777_ = v___y_2792_;
goto v___jp_2776_;
}
else
{
lean_object* v___x_2796_; 
v___x_2796_ = lean_array_fswap(v___y_2792_, v_mid_2790_, v_hi_2775_);
lean_dec(v_mid_2790_);
v___y_2777_ = v___x_2796_;
goto v___jp_2776_;
}
}
v___jp_2797_:
{
lean_object* v___x_2799_; lean_object* v___x_2800_; uint8_t v___x_2801_; 
v___x_2799_ = lean_array_fget_borrowed(v___y_2798_, v_hi_2775_);
v___x_2800_ = lean_array_fget_borrowed(v___y_2798_, v_lo_2774_);
v___x_2801_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3___redArg___lam__0(v___x_2799_, v___x_2800_);
if (v___x_2801_ == 0)
{
v___y_2792_ = v___y_2798_;
goto v___jp_2791_;
}
else
{
lean_object* v___x_2802_; 
v___x_2802_ = lean_array_fswap(v___y_2798_, v_lo_2774_, v_hi_2775_);
v___y_2792_ = v___x_2802_;
goto v___jp_2791_;
}
}
}
v___jp_2776_:
{
lean_object* v_pivot_2778_; lean_object* v___x_2779_; lean_object* v_fst_2780_; lean_object* v_snd_2781_; uint8_t v___x_2782_; 
v_pivot_2778_ = lean_array_fget(v___y_2777_, v_hi_2775_);
lean_inc_n(v_lo_2774_, 2);
v___x_2779_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3_spec__3___redArg(v_hi_2775_, v_pivot_2778_, v___y_2777_, v_lo_2774_, v_lo_2774_);
lean_dec(v_pivot_2778_);
v_fst_2780_ = lean_ctor_get(v___x_2779_, 0);
lean_inc(v_fst_2780_);
v_snd_2781_ = lean_ctor_get(v___x_2779_, 1);
lean_inc(v_snd_2781_);
lean_dec_ref(v___x_2779_);
v___x_2782_ = lean_nat_dec_le(v_hi_2775_, v_fst_2780_);
if (v___x_2782_ == 0)
{
lean_object* v___x_2783_; lean_object* v___x_2784_; lean_object* v___x_2785_; 
v___x_2783_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3___redArg(v_n_2772_, v_snd_2781_, v_lo_2774_, v_fst_2780_);
v___x_2784_ = lean_unsigned_to_nat(1u);
v___x_2785_ = lean_nat_add(v_fst_2780_, v___x_2784_);
lean_dec(v_fst_2780_);
v_as_2773_ = v___x_2783_;
v_lo_2774_ = v___x_2785_;
goto _start;
}
else
{
lean_dec(v_fst_2780_);
lean_dec(v_lo_2774_);
return v_snd_2781_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3___redArg___boxed(lean_object* v_n_2807_, lean_object* v_as_2808_, lean_object* v_lo_2809_, lean_object* v_hi_2810_){
_start:
{
lean_object* v_res_2811_; 
v_res_2811_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3___redArg(v_n_2807_, v_as_2808_, v_lo_2809_, v_hi_2810_);
lean_dec(v_hi_2810_);
lean_dec(v_n_2807_);
return v_res_2811_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__0___redArg(lean_object* v_altLiveVars_2812_, lean_object* v_a_2813_, lean_object* v_a_2814_, lean_object* v___y_2815_, lean_object* v___y_2816_){
_start:
{
if (lean_obj_tag(v_a_2813_) == 0)
{
lean_object* v___x_2818_; lean_object* v___x_2819_; 
v___x_2818_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2818_, 0, v_a_2814_);
v___x_2819_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2819_, 0, v___x_2818_);
return v___x_2819_;
}
else
{
lean_object* v_key_2820_; lean_object* v_tail_2821_; lean_object* v_fst_2822_; lean_object* v_snd_2823_; lean_object* v___x_2825_; uint8_t v_isShared_2826_; uint8_t v_isSharedCheck_2874_; 
v_key_2820_ = lean_ctor_get(v_a_2813_, 0);
v_tail_2821_ = lean_ctor_get(v_a_2813_, 2);
v_fst_2822_ = lean_ctor_get(v_a_2814_, 0);
v_snd_2823_ = lean_ctor_get(v_a_2814_, 1);
v_isSharedCheck_2874_ = !lean_is_exclusive(v_a_2814_);
if (v_isSharedCheck_2874_ == 0)
{
v___x_2825_ = v_a_2814_;
v_isShared_2826_ = v_isSharedCheck_2874_;
goto v_resetjp_2824_;
}
else
{
lean_inc(v_snd_2823_);
lean_inc(v_fst_2822_);
lean_dec(v_a_2814_);
v___x_2825_ = lean_box(0);
v_isShared_2826_ = v_isSharedCheck_2874_;
goto v_resetjp_2824_;
}
v_resetjp_2824_:
{
lean_object* v_varMap_2827_; lean_object* v_vars_2828_; lean_object* v_borrows_2829_; lean_object* v___x_2830_; uint8_t v___x_2831_; 
v_varMap_2827_ = lean_ctor_get(v___y_2815_, 3);
v_vars_2828_ = lean_ctor_get(v_altLiveVars_2812_, 0);
v_borrows_2829_ = lean_ctor_get(v_altLiveVars_2812_, 1);
v___x_2830_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec_spec__0(v_varMap_2827_, v_key_2820_);
v___x_2831_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_vars_2828_, v_key_2820_);
if (v___x_2831_ == 0)
{
lean_object* v___x_2832_; uint8_t v_isPossibleRef_2838_; 
v___x_2832_ = lean_st_ref_get(v___y_2816_);
v_isPossibleRef_2838_ = lean_ctor_get_uint8(v___x_2830_, sizeof(void*)*2);
if (v_isPossibleRef_2838_ == 0)
{
lean_dec(v___x_2832_);
lean_dec_ref(v___x_2830_);
goto v___jp_2833_;
}
else
{
lean_object* v_idx_2839_; lean_object* v_borrows_2840_; lean_object* v___x_2842_; uint8_t v_isShared_2843_; uint8_t v_isSharedCheck_2851_; 
v_idx_2839_ = lean_ctor_get(v___x_2830_, 0);
lean_inc(v_idx_2839_);
lean_dec_ref(v___x_2830_);
v_borrows_2840_ = lean_ctor_get(v___x_2832_, 1);
v_isSharedCheck_2851_ = !lean_is_exclusive(v___x_2832_);
if (v_isSharedCheck_2851_ == 0)
{
lean_object* v_unused_2852_; 
v_unused_2852_ = lean_ctor_get(v___x_2832_, 0);
lean_dec(v_unused_2852_);
v___x_2842_ = v___x_2832_;
v_isShared_2843_ = v_isSharedCheck_2851_;
goto v_resetjp_2841_;
}
else
{
lean_inc(v_borrows_2840_);
lean_dec(v___x_2832_);
v___x_2842_ = lean_box(0);
v_isShared_2843_ = v_isSharedCheck_2851_;
goto v_resetjp_2841_;
}
v_resetjp_2841_:
{
uint8_t v___x_2844_; 
v___x_2844_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_borrows_2840_, v_key_2820_);
lean_dec_ref(v_borrows_2840_);
if (v___x_2844_ == 0)
{
lean_object* v___x_2846_; 
lean_del_object(v___x_2825_);
lean_inc(v_key_2820_);
if (v_isShared_2843_ == 0)
{
lean_ctor_set(v___x_2842_, 1, v_idx_2839_);
lean_ctor_set(v___x_2842_, 0, v_key_2820_);
v___x_2846_ = v___x_2842_;
goto v_reusejp_2845_;
}
else
{
lean_object* v_reuseFailAlloc_2850_; 
v_reuseFailAlloc_2850_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2850_, 0, v_key_2820_);
lean_ctor_set(v_reuseFailAlloc_2850_, 1, v_idx_2839_);
v___x_2846_ = v_reuseFailAlloc_2850_;
goto v_reusejp_2845_;
}
v_reusejp_2845_:
{
lean_object* v___x_2847_; lean_object* v___x_2848_; 
v___x_2847_ = lean_array_push(v_snd_2823_, v___x_2846_);
v___x_2848_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2848_, 0, v_fst_2822_);
lean_ctor_set(v___x_2848_, 1, v___x_2847_);
v_a_2813_ = v_tail_2821_;
v_a_2814_ = v___x_2848_;
goto _start;
}
}
else
{
lean_del_object(v___x_2842_);
lean_dec(v_idx_2839_);
goto v___jp_2833_;
}
}
}
v___jp_2833_:
{
lean_object* v___x_2835_; 
if (v_isShared_2826_ == 0)
{
v___x_2835_ = v___x_2825_;
goto v_reusejp_2834_;
}
else
{
lean_object* v_reuseFailAlloc_2837_; 
v_reuseFailAlloc_2837_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2837_, 0, v_fst_2822_);
lean_ctor_set(v_reuseFailAlloc_2837_, 1, v_snd_2823_);
v___x_2835_ = v_reuseFailAlloc_2837_;
goto v_reusejp_2834_;
}
v_reusejp_2834_:
{
v_a_2813_ = v_tail_2821_;
v_a_2814_ = v___x_2835_;
goto _start;
}
}
}
else
{
lean_object* v___x_2853_; lean_object* v_borrows_2859_; lean_object* v___x_2861_; uint8_t v_isShared_2862_; uint8_t v_isSharedCheck_2872_; 
v___x_2853_ = lean_st_ref_get(v___y_2816_);
v_borrows_2859_ = lean_ctor_get(v___x_2853_, 1);
v_isSharedCheck_2872_ = !lean_is_exclusive(v___x_2853_);
if (v_isSharedCheck_2872_ == 0)
{
lean_object* v_unused_2873_; 
v_unused_2873_ = lean_ctor_get(v___x_2853_, 0);
lean_dec(v_unused_2873_);
v___x_2861_ = v___x_2853_;
v_isShared_2862_ = v_isSharedCheck_2872_;
goto v_resetjp_2860_;
}
else
{
lean_inc(v_borrows_2859_);
lean_dec(v___x_2853_);
v___x_2861_ = lean_box(0);
v_isShared_2862_ = v_isSharedCheck_2872_;
goto v_resetjp_2860_;
}
v___jp_2854_:
{
lean_object* v___x_2856_; 
if (v_isShared_2826_ == 0)
{
v___x_2856_ = v___x_2825_;
goto v_reusejp_2855_;
}
else
{
lean_object* v_reuseFailAlloc_2858_; 
v_reuseFailAlloc_2858_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2858_, 0, v_fst_2822_);
lean_ctor_set(v_reuseFailAlloc_2858_, 1, v_snd_2823_);
v___x_2856_ = v_reuseFailAlloc_2858_;
goto v_reusejp_2855_;
}
v_reusejp_2855_:
{
v_a_2813_ = v_tail_2821_;
v_a_2814_ = v___x_2856_;
goto _start;
}
}
v_resetjp_2860_:
{
uint8_t v___x_2863_; 
v___x_2863_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_borrows_2859_, v_key_2820_);
lean_dec_ref(v_borrows_2859_);
if (v___x_2863_ == 0)
{
lean_del_object(v___x_2861_);
lean_dec_ref(v___x_2830_);
goto v___jp_2854_;
}
else
{
uint8_t v___x_2864_; 
v___x_2864_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_borrows_2829_, v_key_2820_);
if (v___x_2864_ == 0)
{
lean_object* v_idx_2865_; lean_object* v___x_2867_; 
lean_del_object(v___x_2825_);
v_idx_2865_ = lean_ctor_get(v___x_2830_, 0);
lean_inc(v_idx_2865_);
lean_dec_ref(v___x_2830_);
lean_inc(v_key_2820_);
if (v_isShared_2862_ == 0)
{
lean_ctor_set(v___x_2861_, 1, v_idx_2865_);
lean_ctor_set(v___x_2861_, 0, v_key_2820_);
v___x_2867_ = v___x_2861_;
goto v_reusejp_2866_;
}
else
{
lean_object* v_reuseFailAlloc_2871_; 
v_reuseFailAlloc_2871_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2871_, 0, v_key_2820_);
lean_ctor_set(v_reuseFailAlloc_2871_, 1, v_idx_2865_);
v___x_2867_ = v_reuseFailAlloc_2871_;
goto v_reusejp_2866_;
}
v_reusejp_2866_:
{
lean_object* v___x_2868_; lean_object* v___x_2869_; 
v___x_2868_ = lean_array_push(v_fst_2822_, v___x_2867_);
v___x_2869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2869_, 0, v___x_2868_);
lean_ctor_set(v___x_2869_, 1, v_snd_2823_);
v_a_2813_ = v_tail_2821_;
v_a_2814_ = v___x_2869_;
goto _start;
}
}
else
{
lean_del_object(v___x_2861_);
lean_dec_ref(v___x_2830_);
goto v___jp_2854_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__0___redArg___boxed(lean_object* v_altLiveVars_2875_, lean_object* v_a_2876_, lean_object* v_a_2877_, lean_object* v___y_2878_, lean_object* v___y_2879_, lean_object* v___y_2880_){
_start:
{
lean_object* v_res_2881_; 
v_res_2881_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__0___redArg(v_altLiveVars_2875_, v_a_2876_, v_a_2877_, v___y_2878_, v___y_2879_);
lean_dec(v___y_2879_);
lean_dec_ref(v___y_2878_);
lean_dec(v_a_2876_);
lean_dec_ref(v_altLiveVars_2875_);
return v_res_2881_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__1(lean_object* v_altLiveVars_2882_, lean_object* v_as_2883_, size_t v_sz_2884_, size_t v_i_2885_, lean_object* v_b_2886_, lean_object* v___y_2887_, lean_object* v___y_2888_, lean_object* v___y_2889_, lean_object* v___y_2890_, lean_object* v___y_2891_, lean_object* v___y_2892_){
_start:
{
uint8_t v___x_2894_; 
v___x_2894_ = lean_usize_dec_lt(v_i_2885_, v_sz_2884_);
if (v___x_2894_ == 0)
{
lean_object* v___x_2895_; 
v___x_2895_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2895_, 0, v_b_2886_);
return v___x_2895_;
}
else
{
lean_object* v_a_2896_; lean_object* v___x_2897_; 
v_a_2896_ = lean_array_uget_borrowed(v_as_2883_, v_i_2885_);
v___x_2897_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__0___redArg(v_altLiveVars_2882_, v_a_2896_, v_b_2886_, v___y_2887_, v___y_2888_);
if (lean_obj_tag(v___x_2897_) == 0)
{
lean_object* v_a_2898_; lean_object* v___x_2900_; uint8_t v_isShared_2901_; uint8_t v_isSharedCheck_2910_; 
v_a_2898_ = lean_ctor_get(v___x_2897_, 0);
v_isSharedCheck_2910_ = !lean_is_exclusive(v___x_2897_);
if (v_isSharedCheck_2910_ == 0)
{
v___x_2900_ = v___x_2897_;
v_isShared_2901_ = v_isSharedCheck_2910_;
goto v_resetjp_2899_;
}
else
{
lean_inc(v_a_2898_);
lean_dec(v___x_2897_);
v___x_2900_ = lean_box(0);
v_isShared_2901_ = v_isSharedCheck_2910_;
goto v_resetjp_2899_;
}
v_resetjp_2899_:
{
if (lean_obj_tag(v_a_2898_) == 0)
{
lean_object* v_a_2902_; lean_object* v___x_2904_; 
v_a_2902_ = lean_ctor_get(v_a_2898_, 0);
lean_inc(v_a_2902_);
lean_dec_ref_known(v_a_2898_, 1);
if (v_isShared_2901_ == 0)
{
lean_ctor_set(v___x_2900_, 0, v_a_2902_);
v___x_2904_ = v___x_2900_;
goto v_reusejp_2903_;
}
else
{
lean_object* v_reuseFailAlloc_2905_; 
v_reuseFailAlloc_2905_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2905_, 0, v_a_2902_);
v___x_2904_ = v_reuseFailAlloc_2905_;
goto v_reusejp_2903_;
}
v_reusejp_2903_:
{
return v___x_2904_;
}
}
else
{
lean_object* v_a_2906_; size_t v___x_2907_; size_t v___x_2908_; 
lean_del_object(v___x_2900_);
v_a_2906_ = lean_ctor_get(v_a_2898_, 0);
lean_inc(v_a_2906_);
lean_dec_ref_known(v_a_2898_, 1);
v___x_2907_ = ((size_t)1ULL);
v___x_2908_ = lean_usize_add(v_i_2885_, v___x_2907_);
v_i_2885_ = v___x_2908_;
v_b_2886_ = v_a_2906_;
goto _start;
}
}
}
else
{
lean_object* v_a_2911_; lean_object* v___x_2913_; uint8_t v_isShared_2914_; uint8_t v_isSharedCheck_2918_; 
v_a_2911_ = lean_ctor_get(v___x_2897_, 0);
v_isSharedCheck_2918_ = !lean_is_exclusive(v___x_2897_);
if (v_isSharedCheck_2918_ == 0)
{
v___x_2913_ = v___x_2897_;
v_isShared_2914_ = v_isSharedCheck_2918_;
goto v_resetjp_2912_;
}
else
{
lean_inc(v_a_2911_);
lean_dec(v___x_2897_);
v___x_2913_ = lean_box(0);
v_isShared_2914_ = v_isSharedCheck_2918_;
goto v_resetjp_2912_;
}
v_resetjp_2912_:
{
lean_object* v___x_2916_; 
if (v_isShared_2914_ == 0)
{
v___x_2916_ = v___x_2913_;
goto v_reusejp_2915_;
}
else
{
lean_object* v_reuseFailAlloc_2917_; 
v_reuseFailAlloc_2917_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2917_, 0, v_a_2911_);
v___x_2916_ = v_reuseFailAlloc_2917_;
goto v_reusejp_2915_;
}
v_reusejp_2915_:
{
return v___x_2916_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__1___boxed(lean_object* v_altLiveVars_2919_, lean_object* v_as_2920_, lean_object* v_sz_2921_, lean_object* v_i_2922_, lean_object* v_b_2923_, lean_object* v___y_2924_, lean_object* v___y_2925_, lean_object* v___y_2926_, lean_object* v___y_2927_, lean_object* v___y_2928_, lean_object* v___y_2929_, lean_object* v___y_2930_){
_start:
{
size_t v_sz_boxed_2931_; size_t v_i_boxed_2932_; lean_object* v_res_2933_; 
v_sz_boxed_2931_ = lean_unbox_usize(v_sz_2921_);
lean_dec(v_sz_2921_);
v_i_boxed_2932_ = lean_unbox_usize(v_i_2922_);
lean_dec(v_i_2922_);
v_res_2933_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__1(v_altLiveVars_2919_, v_as_2920_, v_sz_boxed_2931_, v_i_boxed_2932_, v_b_2923_, v___y_2924_, v___y_2925_, v___y_2926_, v___y_2927_, v___y_2928_, v___y_2929_);
lean_dec(v___y_2929_);
lean_dec_ref(v___y_2928_);
lean_dec(v___y_2927_);
lean_dec_ref(v___y_2926_);
lean_dec(v___y_2925_);
lean_dec_ref(v___y_2924_);
lean_dec_ref(v_as_2920_);
lean_dec_ref(v_altLiveVars_2919_);
return v_res_2933_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__4___redArg(lean_object* v_as_2934_, size_t v_i_2935_, size_t v_stop_2936_, lean_object* v_b_2937_, lean_object* v___y_2938_){
_start:
{
uint8_t v___x_2940_; 
v___x_2940_ = lean_usize_dec_eq(v_i_2935_, v_stop_2936_);
if (v___x_2940_ == 0)
{
lean_object* v___x_2941_; lean_object* v_fst_2942_; lean_object* v___x_2943_; 
v___x_2941_ = lean_array_uget_borrowed(v_as_2934_, v_i_2935_);
v_fst_2942_ = lean_ctor_get(v___x_2941_, 0);
lean_inc(v_fst_2942_);
v___x_2943_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec___redArg(v_fst_2942_, v_b_2937_, v___y_2938_);
if (lean_obj_tag(v___x_2943_) == 0)
{
lean_object* v_a_2944_; size_t v___x_2945_; size_t v___x_2946_; 
v_a_2944_ = lean_ctor_get(v___x_2943_, 0);
lean_inc(v_a_2944_);
lean_dec_ref_known(v___x_2943_, 1);
v___x_2945_ = ((size_t)1ULL);
v___x_2946_ = lean_usize_add(v_i_2935_, v___x_2945_);
v_i_2935_ = v___x_2946_;
v_b_2937_ = v_a_2944_;
goto _start;
}
else
{
return v___x_2943_;
}
}
else
{
lean_object* v___x_2948_; 
v___x_2948_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2948_, 0, v_b_2937_);
return v___x_2948_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__4___redArg___boxed(lean_object* v_as_2949_, lean_object* v_i_2950_, lean_object* v_stop_2951_, lean_object* v_b_2952_, lean_object* v___y_2953_, lean_object* v___y_2954_){
_start:
{
size_t v_i_boxed_2955_; size_t v_stop_boxed_2956_; lean_object* v_res_2957_; 
v_i_boxed_2955_ = lean_unbox_usize(v_i_2950_);
lean_dec(v_i_2950_);
v_stop_boxed_2956_ = lean_unbox_usize(v_stop_2951_);
lean_dec(v_stop_2951_);
v_res_2957_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__4___redArg(v_as_2949_, v_i_boxed_2955_, v_stop_boxed_2956_, v_b_2952_, v___y_2953_);
lean_dec_ref(v___y_2953_);
lean_dec_ref(v_as_2949_);
return v_res_2957_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__2___redArg(lean_object* v_as_2958_, size_t v_i_2959_, size_t v_stop_2960_, lean_object* v_b_2961_, lean_object* v___y_2962_){
_start:
{
uint8_t v___x_2964_; 
v___x_2964_ = lean_usize_dec_eq(v_i_2959_, v_stop_2960_);
if (v___x_2964_ == 0)
{
lean_object* v___x_2965_; lean_object* v_fst_2966_; lean_object* v_varMap_2967_; lean_object* v___x_2968_; uint8_t v_isDefiniteRef_2969_; uint8_t v_persistent_2970_; lean_object* v___x_2971_; uint8_t v___y_2973_; 
v___x_2965_ = lean_array_uget_borrowed(v_as_2958_, v_i_2959_);
v_fst_2966_ = lean_ctor_get(v___x_2965_, 0);
v_varMap_2967_ = lean_ctor_get(v___y_2962_, 3);
v___x_2968_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec_spec__0(v_varMap_2967_, v_fst_2966_);
v_isDefiniteRef_2969_ = lean_ctor_get_uint8(v___x_2968_, sizeof(void*)*2 + 1);
v_persistent_2970_ = lean_ctor_get_uint8(v___x_2968_, sizeof(void*)*2 + 2);
lean_dec_ref(v___x_2968_);
v___x_2971_ = lean_unsigned_to_nat(1u);
if (v_isDefiniteRef_2969_ == 0)
{
uint8_t v___x_2978_; 
v___x_2978_ = 1;
v___y_2973_ = v___x_2978_;
goto v___jp_2972_;
}
else
{
v___y_2973_ = v___x_2964_;
goto v___jp_2972_;
}
v___jp_2972_:
{
lean_object* v___x_2974_; size_t v___x_2975_; size_t v___x_2976_; 
lean_inc(v_fst_2966_);
v___x_2974_ = lean_alloc_ctor(11, 3, 2);
lean_ctor_set(v___x_2974_, 0, v_fst_2966_);
lean_ctor_set(v___x_2974_, 1, v___x_2971_);
lean_ctor_set(v___x_2974_, 2, v_b_2961_);
lean_ctor_set_uint8(v___x_2974_, sizeof(void*)*3, v___y_2973_);
lean_ctor_set_uint8(v___x_2974_, sizeof(void*)*3 + 1, v_persistent_2970_);
v___x_2975_ = ((size_t)1ULL);
v___x_2976_ = lean_usize_add(v_i_2959_, v___x_2975_);
v_i_2959_ = v___x_2976_;
v_b_2961_ = v___x_2974_;
goto _start;
}
}
else
{
lean_object* v___x_2979_; 
v___x_2979_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2979_, 0, v_b_2961_);
return v___x_2979_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__2___redArg___boxed(lean_object* v_as_2980_, lean_object* v_i_2981_, lean_object* v_stop_2982_, lean_object* v_b_2983_, lean_object* v___y_2984_, lean_object* v___y_2985_){
_start:
{
size_t v_i_boxed_2986_; size_t v_stop_boxed_2987_; lean_object* v_res_2988_; 
v_i_boxed_2986_ = lean_unbox_usize(v_i_2981_);
lean_dec(v_i_2981_);
v_stop_boxed_2987_ = lean_unbox_usize(v_stop_2982_);
lean_dec(v_stop_2982_);
v_res_2988_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__2___redArg(v_as_2980_, v_i_boxed_2986_, v_stop_boxed_2987_, v_b_2983_, v___y_2984_);
lean_dec_ref(v___y_2984_);
lean_dec_ref(v_as_2980_);
return v_res_2988_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt(lean_object* v_altLiveVars_2993_, lean_object* v_k_2994_, lean_object* v_a_2995_, lean_object* v_a_2996_, lean_object* v_a_2997_, lean_object* v_a_2998_, lean_object* v_a_2999_, lean_object* v_a_3000_){
_start:
{
lean_object* v___x_3002_; lean_object* v___x_3003_; lean_object* v_vars_3004_; lean_object* v___x_3005_; lean_object* v_buckets_3006_; size_t v_sz_3007_; size_t v___x_3008_; lean_object* v___y_3010_; lean_object* v___y_3011_; lean_object* v___y_3012_; lean_object* v___x_3017_; 
v___x_3002_ = lean_unsigned_to_nat(0u);
v___x_3003_ = lean_st_ref_get(v_a_2996_);
v_vars_3004_ = lean_ctor_get(v___x_3003_, 0);
lean_inc_ref(v_vars_3004_);
lean_dec(v___x_3003_);
v___x_3005_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt___closed__1));
v_buckets_3006_ = lean_ctor_get(v_vars_3004_, 1);
lean_inc_ref(v_buckets_3006_);
lean_dec_ref(v_vars_3004_);
v_sz_3007_ = lean_array_size(v_buckets_3006_);
v___x_3008_ = ((size_t)0ULL);
v___x_3017_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__1(v_altLiveVars_2993_, v_buckets_3006_, v_sz_3007_, v___x_3008_, v___x_3005_, v_a_2995_, v_a_2996_, v_a_2997_, v_a_2998_, v_a_2999_, v_a_3000_);
lean_dec_ref(v_buckets_3006_);
if (lean_obj_tag(v___x_3017_) == 0)
{
lean_object* v_a_3018_; lean_object* v___x_3020_; uint8_t v_isShared_3021_; uint8_t v_isSharedCheck_3067_; 
v_a_3018_ = lean_ctor_get(v___x_3017_, 0);
v_isSharedCheck_3067_ = !lean_is_exclusive(v___x_3017_);
if (v_isSharedCheck_3067_ == 0)
{
v___x_3020_ = v___x_3017_;
v_isShared_3021_ = v_isSharedCheck_3067_;
goto v_resetjp_3019_;
}
else
{
lean_inc(v_a_3018_);
lean_dec(v___x_3017_);
v___x_3020_ = lean_box(0);
v_isShared_3021_ = v_isSharedCheck_3067_;
goto v_resetjp_3019_;
}
v_resetjp_3019_:
{
lean_object* v_fst_3022_; lean_object* v_snd_3023_; lean_object* v___y_3025_; lean_object* v___y_3026_; lean_object* v___y_3027_; lean_object* v___y_3028_; lean_object* v___y_3029_; lean_object* v___y_3032_; lean_object* v___y_3033_; lean_object* v___y_3034_; lean_object* v___y_3035_; lean_object* v___y_3036_; lean_object* v___x_3038_; lean_object* v___y_3040_; lean_object* v_a_3041_; lean_object* v___y_3047_; lean_object* v___x_3056_; lean_object* v___y_3058_; lean_object* v___y_3059_; uint8_t v___x_3061_; 
v_fst_3022_ = lean_ctor_get(v_a_3018_, 0);
lean_inc(v_fst_3022_);
v_snd_3023_ = lean_ctor_get(v_a_3018_, 1);
lean_inc(v_snd_3023_);
lean_dec(v_a_3018_);
v___x_3038_ = lean_unsigned_to_nat(1u);
v___x_3056_ = lean_array_get_size(v_snd_3023_);
v___x_3061_ = lean_nat_dec_eq(v___x_3056_, v___x_3002_);
if (v___x_3061_ == 0)
{
lean_object* v___x_3062_; lean_object* v___y_3064_; uint8_t v___x_3066_; 
v___x_3062_ = lean_nat_sub(v___x_3056_, v___x_3038_);
v___x_3066_ = lean_nat_dec_le(v___x_3002_, v___x_3062_);
if (v___x_3066_ == 0)
{
lean_inc(v___x_3062_);
v___y_3064_ = v___x_3062_;
goto v___jp_3063_;
}
else
{
v___y_3064_ = v___x_3002_;
goto v___jp_3063_;
}
v___jp_3063_:
{
uint8_t v___x_3065_; 
v___x_3065_ = lean_nat_dec_le(v___y_3064_, v___x_3062_);
if (v___x_3065_ == 0)
{
lean_dec(v___x_3062_);
lean_inc(v___y_3064_);
v___y_3058_ = v___y_3064_;
v___y_3059_ = v___y_3064_;
goto v___jp_3057_;
}
else
{
v___y_3058_ = v___y_3064_;
v___y_3059_ = v___x_3062_;
goto v___jp_3057_;
}
}
}
else
{
v___y_3047_ = v_snd_3023_;
goto v___jp_3046_;
}
v___jp_3024_:
{
lean_object* v___x_3030_; 
v___x_3030_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3___redArg(v___y_3027_, v_fst_3022_, v___y_3028_, v___y_3029_);
lean_dec(v___y_3029_);
lean_dec(v___y_3027_);
v___y_3010_ = v___y_3026_;
v___y_3011_ = v___y_3025_;
v___y_3012_ = v___x_3030_;
goto v___jp_3009_;
}
v___jp_3031_:
{
uint8_t v___x_3037_; 
v___x_3037_ = lean_nat_dec_le(v___y_3036_, v___y_3032_);
if (v___x_3037_ == 0)
{
lean_dec(v___y_3032_);
lean_inc(v___y_3036_);
v___y_3025_ = v___y_3034_;
v___y_3026_ = v___y_3033_;
v___y_3027_ = v___y_3035_;
v___y_3028_ = v___y_3036_;
v___y_3029_ = v___y_3036_;
goto v___jp_3024_;
}
else
{
v___y_3025_ = v___y_3034_;
v___y_3026_ = v___y_3033_;
v___y_3027_ = v___y_3035_;
v___y_3028_ = v___y_3036_;
v___y_3029_ = v___y_3032_;
goto v___jp_3024_;
}
}
v___jp_3039_:
{
lean_object* v___x_3042_; uint8_t v___x_3043_; 
v___x_3042_ = lean_array_get_size(v_fst_3022_);
v___x_3043_ = lean_nat_dec_eq(v___x_3042_, v___x_3002_);
if (v___x_3043_ == 0)
{
lean_object* v___x_3044_; uint8_t v___x_3045_; 
v___x_3044_ = lean_nat_sub(v___x_3042_, v___x_3038_);
v___x_3045_ = lean_nat_dec_le(v___x_3002_, v___x_3044_);
if (v___x_3045_ == 0)
{
lean_inc(v___x_3044_);
v___y_3032_ = v___x_3044_;
v___y_3033_ = v_a_3041_;
v___y_3034_ = v___y_3040_;
v___y_3035_ = v___x_3042_;
v___y_3036_ = v___x_3044_;
goto v___jp_3031_;
}
else
{
v___y_3032_ = v___x_3044_;
v___y_3033_ = v_a_3041_;
v___y_3034_ = v___y_3040_;
v___y_3035_ = v___x_3042_;
v___y_3036_ = v___x_3002_;
goto v___jp_3031_;
}
}
else
{
v___y_3010_ = v_a_3041_;
v___y_3011_ = v___y_3040_;
v___y_3012_ = v_fst_3022_;
goto v___jp_3009_;
}
}
v___jp_3046_:
{
lean_object* v___x_3048_; uint8_t v___x_3049_; 
v___x_3048_ = lean_array_get_size(v___y_3047_);
v___x_3049_ = lean_nat_dec_lt(v___x_3002_, v___x_3048_);
if (v___x_3049_ == 0)
{
lean_object* v___x_3051_; 
lean_dec_ref(v___y_3047_);
lean_inc_ref(v_k_2994_);
if (v_isShared_3021_ == 0)
{
lean_ctor_set(v___x_3020_, 0, v_k_2994_);
v___x_3051_ = v___x_3020_;
goto v_reusejp_3050_;
}
else
{
lean_object* v_reuseFailAlloc_3052_; 
v_reuseFailAlloc_3052_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3052_, 0, v_k_2994_);
v___x_3051_ = v_reuseFailAlloc_3052_;
goto v_reusejp_3050_;
}
v_reusejp_3050_:
{
v___y_3040_ = v___x_3051_;
v_a_3041_ = v_k_2994_;
goto v___jp_3039_;
}
}
else
{
size_t v___x_3053_; lean_object* v___x_3054_; 
lean_del_object(v___x_3020_);
v___x_3053_ = lean_usize_of_nat(v___x_3048_);
v___x_3054_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__4___redArg(v___y_3047_, v___x_3008_, v___x_3053_, v_k_2994_, v_a_2995_);
lean_dec_ref(v___y_3047_);
if (lean_obj_tag(v___x_3054_) == 0)
{
lean_object* v_a_3055_; 
v_a_3055_ = lean_ctor_get(v___x_3054_, 0);
lean_inc(v_a_3055_);
v___y_3040_ = v___x_3054_;
v_a_3041_ = v_a_3055_;
goto v___jp_3039_;
}
else
{
lean_dec(v_fst_3022_);
return v___x_3054_;
}
}
}
v___jp_3057_:
{
lean_object* v___x_3060_; 
v___x_3060_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3___redArg(v___x_3056_, v_snd_3023_, v___y_3058_, v___y_3059_);
lean_dec(v___y_3059_);
v___y_3047_ = v___x_3060_;
goto v___jp_3046_;
}
}
}
else
{
lean_object* v_a_3068_; lean_object* v___x_3070_; uint8_t v_isShared_3071_; uint8_t v_isSharedCheck_3075_; 
lean_dec_ref(v_k_2994_);
v_a_3068_ = lean_ctor_get(v___x_3017_, 0);
v_isSharedCheck_3075_ = !lean_is_exclusive(v___x_3017_);
if (v_isSharedCheck_3075_ == 0)
{
v___x_3070_ = v___x_3017_;
v_isShared_3071_ = v_isSharedCheck_3075_;
goto v_resetjp_3069_;
}
else
{
lean_inc(v_a_3068_);
lean_dec(v___x_3017_);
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
v___jp_3009_:
{
lean_object* v___x_3013_; uint8_t v___x_3014_; 
v___x_3013_ = lean_array_get_size(v___y_3012_);
v___x_3014_ = lean_nat_dec_lt(v___x_3002_, v___x_3013_);
if (v___x_3014_ == 0)
{
lean_dec_ref(v___y_3012_);
lean_dec_ref(v___y_3010_);
return v___y_3011_;
}
else
{
size_t v___x_3015_; lean_object* v___x_3016_; 
lean_dec_ref(v___y_3011_);
v___x_3015_ = lean_usize_of_nat(v___x_3013_);
v___x_3016_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__2___redArg(v___y_3012_, v___x_3008_, v___x_3015_, v___y_3010_, v_a_2995_);
lean_dec_ref(v___y_3012_);
return v___x_3016_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt___boxed(lean_object* v_altLiveVars_3076_, lean_object* v_k_3077_, lean_object* v_a_3078_, lean_object* v_a_3079_, lean_object* v_a_3080_, lean_object* v_a_3081_, lean_object* v_a_3082_, lean_object* v_a_3083_, lean_object* v_a_3084_){
_start:
{
lean_object* v_res_3085_; 
v_res_3085_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt(v_altLiveVars_3076_, v_k_3077_, v_a_3078_, v_a_3079_, v_a_3080_, v_a_3081_, v_a_3082_, v_a_3083_);
lean_dec(v_a_3083_);
lean_dec_ref(v_a_3082_);
lean_dec(v_a_3081_);
lean_dec_ref(v_a_3080_);
lean_dec(v_a_3079_);
lean_dec_ref(v_a_3078_);
lean_dec_ref(v_altLiveVars_3076_);
return v_res_3085_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__0(lean_object* v_altLiveVars_3086_, lean_object* v_a_3087_, lean_object* v_a_3088_, lean_object* v___y_3089_, lean_object* v___y_3090_, lean_object* v___y_3091_, lean_object* v___y_3092_, lean_object* v___y_3093_, lean_object* v___y_3094_){
_start:
{
lean_object* v___x_3096_; 
v___x_3096_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__0___redArg(v_altLiveVars_3086_, v_a_3087_, v_a_3088_, v___y_3089_, v___y_3090_);
return v___x_3096_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__0___boxed(lean_object* v_altLiveVars_3097_, lean_object* v_a_3098_, lean_object* v_a_3099_, lean_object* v___y_3100_, lean_object* v___y_3101_, lean_object* v___y_3102_, lean_object* v___y_3103_, lean_object* v___y_3104_, lean_object* v___y_3105_, lean_object* v___y_3106_){
_start:
{
lean_object* v_res_3107_; 
v_res_3107_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__0(v_altLiveVars_3097_, v_a_3098_, v_a_3099_, v___y_3100_, v___y_3101_, v___y_3102_, v___y_3103_, v___y_3104_, v___y_3105_);
lean_dec(v___y_3105_);
lean_dec_ref(v___y_3104_);
lean_dec(v___y_3103_);
lean_dec_ref(v___y_3102_);
lean_dec(v___y_3101_);
lean_dec_ref(v___y_3100_);
lean_dec(v_a_3098_);
lean_dec_ref(v_altLiveVars_3097_);
return v_res_3107_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__2(lean_object* v_as_3108_, size_t v_i_3109_, size_t v_stop_3110_, lean_object* v_b_3111_, lean_object* v___y_3112_, lean_object* v___y_3113_, lean_object* v___y_3114_, lean_object* v___y_3115_, lean_object* v___y_3116_, lean_object* v___y_3117_){
_start:
{
lean_object* v___x_3119_; 
v___x_3119_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__2___redArg(v_as_3108_, v_i_3109_, v_stop_3110_, v_b_3111_, v___y_3112_);
return v___x_3119_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__2___boxed(lean_object* v_as_3120_, lean_object* v_i_3121_, lean_object* v_stop_3122_, lean_object* v_b_3123_, lean_object* v___y_3124_, lean_object* v___y_3125_, lean_object* v___y_3126_, lean_object* v___y_3127_, lean_object* v___y_3128_, lean_object* v___y_3129_, lean_object* v___y_3130_){
_start:
{
size_t v_i_boxed_3131_; size_t v_stop_boxed_3132_; lean_object* v_res_3133_; 
v_i_boxed_3131_ = lean_unbox_usize(v_i_3121_);
lean_dec(v_i_3121_);
v_stop_boxed_3132_ = lean_unbox_usize(v_stop_3122_);
lean_dec(v_stop_3122_);
v_res_3133_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__2(v_as_3120_, v_i_boxed_3131_, v_stop_boxed_3132_, v_b_3123_, v___y_3124_, v___y_3125_, v___y_3126_, v___y_3127_, v___y_3128_, v___y_3129_);
lean_dec(v___y_3129_);
lean_dec_ref(v___y_3128_);
lean_dec(v___y_3127_);
lean_dec_ref(v___y_3126_);
lean_dec(v___y_3125_);
lean_dec_ref(v___y_3124_);
lean_dec_ref(v_as_3120_);
return v_res_3133_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3(lean_object* v_n_3134_, lean_object* v_as_3135_, lean_object* v_lo_3136_, lean_object* v_hi_3137_, lean_object* v_w_3138_, lean_object* v_hlo_3139_, lean_object* v_hhi_3140_){
_start:
{
lean_object* v___x_3141_; 
v___x_3141_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3___redArg(v_n_3134_, v_as_3135_, v_lo_3136_, v_hi_3137_);
return v___x_3141_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3___boxed(lean_object* v_n_3142_, lean_object* v_as_3143_, lean_object* v_lo_3144_, lean_object* v_hi_3145_, lean_object* v_w_3146_, lean_object* v_hlo_3147_, lean_object* v_hhi_3148_){
_start:
{
lean_object* v_res_3149_; 
v_res_3149_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3(v_n_3142_, v_as_3143_, v_lo_3144_, v_hi_3145_, v_w_3146_, v_hlo_3147_, v_hhi_3148_);
lean_dec(v_hi_3145_);
lean_dec(v_n_3142_);
return v_res_3149_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__4(lean_object* v_as_3150_, size_t v_i_3151_, size_t v_stop_3152_, lean_object* v_b_3153_, lean_object* v___y_3154_, lean_object* v___y_3155_, lean_object* v___y_3156_, lean_object* v___y_3157_, lean_object* v___y_3158_, lean_object* v___y_3159_){
_start:
{
lean_object* v___x_3161_; 
v___x_3161_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__4___redArg(v_as_3150_, v_i_3151_, v_stop_3152_, v_b_3153_, v___y_3154_);
return v___x_3161_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__4___boxed(lean_object* v_as_3162_, lean_object* v_i_3163_, lean_object* v_stop_3164_, lean_object* v_b_3165_, lean_object* v___y_3166_, lean_object* v___y_3167_, lean_object* v___y_3168_, lean_object* v___y_3169_, lean_object* v___y_3170_, lean_object* v___y_3171_, lean_object* v___y_3172_){
_start:
{
size_t v_i_boxed_3173_; size_t v_stop_boxed_3174_; lean_object* v_res_3175_; 
v_i_boxed_3173_ = lean_unbox_usize(v_i_3163_);
lean_dec(v_i_3163_);
v_stop_boxed_3174_ = lean_unbox_usize(v_stop_3164_);
lean_dec(v_stop_3164_);
v_res_3175_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__4(v_as_3162_, v_i_boxed_3173_, v_stop_boxed_3174_, v_b_3165_, v___y_3166_, v___y_3167_, v___y_3168_, v___y_3169_, v___y_3170_, v___y_3171_);
lean_dec(v___y_3171_);
lean_dec_ref(v___y_3170_);
lean_dec(v___y_3169_);
lean_dec_ref(v___y_3168_);
lean_dec(v___y_3167_);
lean_dec_ref(v___y_3166_);
lean_dec_ref(v_as_3162_);
return v_res_3175_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3_spec__3(lean_object* v_n_3176_, lean_object* v_lo_3177_, lean_object* v_hi_3178_, lean_object* v_hhi_3179_, lean_object* v_pivot_3180_, lean_object* v_as_3181_, lean_object* v_i_3182_, lean_object* v_k_3183_, lean_object* v_ilo_3184_, lean_object* v_ik_3185_, lean_object* v_w_3186_){
_start:
{
lean_object* v___x_3187_; 
v___x_3187_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3_spec__3___redArg(v_hi_3178_, v_pivot_3180_, v_as_3181_, v_i_3182_, v_k_3183_);
return v___x_3187_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3_spec__3___boxed(lean_object* v_n_3188_, lean_object* v_lo_3189_, lean_object* v_hi_3190_, lean_object* v_hhi_3191_, lean_object* v_pivot_3192_, lean_object* v_as_3193_, lean_object* v_i_3194_, lean_object* v_k_3195_, lean_object* v_ilo_3196_, lean_object* v_ik_3197_, lean_object* v_w_3198_){
_start:
{
lean_object* v_res_3199_; 
v_res_3199_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt_spec__3_spec__3(v_n_3188_, v_lo_3189_, v_hi_3190_, v_hhi_3191_, v_pivot_3192_, v_as_3193_, v_i_3194_, v_k_3195_, v_ilo_3196_, v_ik_3197_, v_w_3198_);
lean_dec_ref(v_pivot_3192_);
lean_dec(v_hi_3190_);
lean_dec(v_lo_3189_);
lean_dec(v_n_3188_);
return v_res_3199_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isFirstOcc_spec__0___redArg(lean_object* v_args_3200_, lean_object* v_x_3201_, lean_object* v_n_3202_, lean_object* v_i_3203_){
_start:
{
lean_object* v_zero_3204_; uint8_t v_isZero_3205_; 
v_zero_3204_ = lean_unsigned_to_nat(0u);
v_isZero_3205_ = lean_nat_dec_eq(v_i_3203_, v_zero_3204_);
if (v_isZero_3205_ == 1)
{
lean_dec(v_i_3203_);
return v_isZero_3205_;
}
else
{
lean_object* v___x_3206_; lean_object* v___x_3207_; lean_object* v___x_3208_; uint8_t v___x_3209_; 
v___x_3206_ = lean_box(0);
v___x_3207_ = lean_nat_sub(v_n_3202_, v_i_3203_);
v___x_3208_ = lean_array_get_borrowed(v___x_3206_, v_args_3200_, v___x_3207_);
lean_dec(v___x_3207_);
v___x_3209_ = l_Lean_Compiler_LCNF_instBEqArg_beq___redArg(v___x_3208_, v_x_3201_);
if (v___x_3209_ == 0)
{
lean_object* v_one_3210_; lean_object* v_n_3211_; 
v_one_3210_ = lean_unsigned_to_nat(1u);
v_n_3211_ = lean_nat_sub(v_i_3203_, v_one_3210_);
lean_dec(v_i_3203_);
v_i_3203_ = v_n_3211_;
goto _start;
}
else
{
lean_dec(v_i_3203_);
return v_isZero_3205_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isFirstOcc_spec__0___redArg___boxed(lean_object* v_args_3213_, lean_object* v_x_3214_, lean_object* v_n_3215_, lean_object* v_i_3216_){
_start:
{
uint8_t v_res_3217_; lean_object* v_r_3218_; 
v_res_3217_ = l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isFirstOcc_spec__0___redArg(v_args_3213_, v_x_3214_, v_n_3215_, v_i_3216_);
lean_dec(v_n_3215_);
lean_dec(v_x_3214_);
lean_dec_ref(v_args_3213_);
v_r_3218_ = lean_box(v_res_3217_);
return v_r_3218_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isFirstOcc(lean_object* v_args_3219_, lean_object* v_i_3220_){
_start:
{
lean_object* v___x_3221_; lean_object* v_x_3222_; uint8_t v___x_3223_; 
v___x_3221_ = lean_box(0);
v_x_3222_ = lean_array_get_borrowed(v___x_3221_, v_args_3219_, v_i_3220_);
lean_inc(v_i_3220_);
v___x_3223_ = l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isFirstOcc_spec__0___redArg(v_args_3219_, v_x_3222_, v_i_3220_, v_i_3220_);
lean_dec(v_i_3220_);
return v___x_3223_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isFirstOcc___boxed(lean_object* v_args_3224_, lean_object* v_i_3225_){
_start:
{
uint8_t v_res_3226_; lean_object* v_r_3227_; 
v_res_3226_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isFirstOcc(v_args_3224_, v_i_3225_);
lean_dec_ref(v_args_3224_);
v_r_3227_ = lean_box(v_res_3226_);
return v_r_3227_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isFirstOcc_spec__0(lean_object* v_args_3228_, lean_object* v_x_3229_, lean_object* v_n_3230_, lean_object* v_i_3231_, lean_object* v_a_3232_){
_start:
{
uint8_t v___x_3233_; 
v___x_3233_ = l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isFirstOcc_spec__0___redArg(v_args_3228_, v_x_3229_, v_n_3230_, v_i_3231_);
return v___x_3233_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isFirstOcc_spec__0___boxed(lean_object* v_args_3234_, lean_object* v_x_3235_, lean_object* v_n_3236_, lean_object* v_i_3237_, lean_object* v_a_3238_){
_start:
{
uint8_t v_res_3239_; lean_object* v_r_3240_; 
v_res_3239_ = l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isFirstOcc_spec__0(v_args_3234_, v_x_3235_, v_n_3236_, v_i_3237_, v_a_3238_);
lean_dec(v_n_3236_);
lean_dec(v_x_3235_);
lean_dec_ref(v_args_3234_);
v_r_3240_ = lean_box(v_res_3239_);
return v_r_3240_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Nat_Fold_0__Nat_anyTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParamAux_spec__0___redArg(lean_object* v_args_3241_, lean_object* v_arg_3242_, lean_object* v_consumeParamPred_3243_, lean_object* v_n_3244_, lean_object* v_i_3245_){
_start:
{
lean_object* v_zero_3246_; uint8_t v_isZero_3247_; 
v_zero_3246_ = lean_unsigned_to_nat(0u);
v_isZero_3247_ = lean_nat_dec_eq(v_i_3245_, v_zero_3246_);
if (v_isZero_3247_ == 1)
{
uint8_t v___x_3248_; 
lean_dec(v_i_3245_);
lean_dec_ref(v_consumeParamPred_3243_);
v___x_3248_ = 0;
return v___x_3248_;
}
else
{
lean_object* v_one_3249_; lean_object* v_n_3250_; lean_object* v___x_3251_; lean_object* v_arg_x27_3252_; 
v_one_3249_ = lean_unsigned_to_nat(1u);
v_n_3250_ = lean_nat_sub(v_i_3245_, v_one_3249_);
v___x_3251_ = lean_nat_sub(v_n_3244_, v_i_3245_);
lean_dec(v_i_3245_);
v_arg_x27_3252_ = lean_array_fget_borrowed(v_args_3241_, v___x_3251_);
if (lean_obj_tag(v_arg_x27_3252_) == 0)
{
lean_dec(v___x_3251_);
v_i_3245_ = v_n_3250_;
goto _start;
}
else
{
lean_object* v_fvarId_3254_; uint8_t v___x_3255_; 
v_fvarId_3254_ = lean_ctor_get(v_arg_x27_3252_, 0);
v___x_3255_ = l_Lean_instBEqFVarId_beq(v_arg_3242_, v_fvarId_3254_);
if (v___x_3255_ == 0)
{
lean_dec(v___x_3251_);
v_i_3245_ = v_n_3250_;
goto _start;
}
else
{
lean_object* v___x_3257_; uint8_t v___x_3258_; 
lean_inc_ref(v_consumeParamPred_3243_);
v___x_3257_ = lean_apply_1(v_consumeParamPred_3243_, v___x_3251_);
v___x_3258_ = lean_unbox(v___x_3257_);
if (v___x_3258_ == 0)
{
lean_dec(v_n_3250_);
lean_dec_ref(v_consumeParamPred_3243_);
return v___x_3255_;
}
else
{
v_i_3245_ = v_n_3250_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_anyTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParamAux_spec__0___redArg___boxed(lean_object* v_args_3260_, lean_object* v_arg_3261_, lean_object* v_consumeParamPred_3262_, lean_object* v_n_3263_, lean_object* v_i_3264_){
_start:
{
uint8_t v_res_3265_; lean_object* v_r_3266_; 
v_res_3265_ = l___private_Init_Data_Nat_Fold_0__Nat_anyTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParamAux_spec__0___redArg(v_args_3260_, v_arg_3261_, v_consumeParamPred_3262_, v_n_3263_, v_i_3264_);
lean_dec(v_n_3263_);
lean_dec(v_arg_3261_);
lean_dec_ref(v_args_3260_);
v_r_3266_ = lean_box(v_res_3265_);
return v_r_3266_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParamAux(lean_object* v_arg_3267_, lean_object* v_args_3268_, lean_object* v_consumeParamPred_3269_){
_start:
{
lean_object* v___x_3270_; uint8_t v___x_3271_; 
v___x_3270_ = lean_array_get_size(v_args_3268_);
v___x_3271_ = l___private_Init_Data_Nat_Fold_0__Nat_anyTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParamAux_spec__0___redArg(v_args_3268_, v_arg_3267_, v_consumeParamPred_3269_, v___x_3270_, v___x_3270_);
return v___x_3271_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParamAux___boxed(lean_object* v_arg_3272_, lean_object* v_args_3273_, lean_object* v_consumeParamPred_3274_){
_start:
{
uint8_t v_res_3275_; lean_object* v_r_3276_; 
v_res_3275_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParamAux(v_arg_3272_, v_args_3273_, v_consumeParamPred_3274_);
lean_dec_ref(v_args_3273_);
lean_dec(v_arg_3272_);
v_r_3276_ = lean_box(v_res_3275_);
return v_r_3276_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Nat_Fold_0__Nat_anyTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParamAux_spec__0(lean_object* v_args_3277_, lean_object* v_arg_3278_, lean_object* v_consumeParamPred_3279_, lean_object* v_n_3280_, lean_object* v_i_3281_, lean_object* v_a_3282_){
_start:
{
uint8_t v___x_3283_; 
v___x_3283_ = l___private_Init_Data_Nat_Fold_0__Nat_anyTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParamAux_spec__0___redArg(v_args_3277_, v_arg_3278_, v_consumeParamPred_3279_, v_n_3280_, v_i_3281_);
return v___x_3283_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_anyTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParamAux_spec__0___boxed(lean_object* v_args_3284_, lean_object* v_arg_3285_, lean_object* v_consumeParamPred_3286_, lean_object* v_n_3287_, lean_object* v_i_3288_, lean_object* v_a_3289_){
_start:
{
uint8_t v_res_3290_; lean_object* v_r_3291_; 
v_res_3290_ = l___private_Init_Data_Nat_Fold_0__Nat_anyTR_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParamAux_spec__0(v_args_3284_, v_arg_3285_, v_consumeParamPred_3286_, v_n_3287_, v_i_3288_, v_a_3289_);
lean_dec(v_n_3287_);
lean_dec(v_arg_3285_);
lean_dec_ref(v_args_3284_);
v_r_3291_ = lean_box(v_res_3290_);
return v_r_3291_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParam___lam__0___closed__0(void){
_start:
{
lean_object* v___x_3292_; 
v___x_3292_ = l_Lean_Compiler_LCNF_instInhabitedParam_default___redArg();
return v___x_3292_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParam___lam__0(lean_object* v_ps_3293_, lean_object* v_i_3294_){
_start:
{
lean_object* v___x_3295_; lean_object* v___x_3296_; uint8_t v_borrow_3297_; 
v___x_3295_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParam___lam__0___closed__0, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParam___lam__0___closed__0_once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParam___lam__0___closed__0);
v___x_3296_ = lean_array_get_borrowed(v___x_3295_, v_ps_3293_, v_i_3294_);
v_borrow_3297_ = lean_ctor_get_uint8(v___x_3296_, sizeof(void*)*3);
if (v_borrow_3297_ == 0)
{
uint8_t v___x_3298_; 
v___x_3298_ = 1;
return v___x_3298_;
}
else
{
uint8_t v___x_3299_; 
v___x_3299_ = 0;
return v___x_3299_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParam___lam__0___boxed(lean_object* v_ps_3300_, lean_object* v_i_3301_){
_start:
{
uint8_t v_res_3302_; lean_object* v_r_3303_; 
v_res_3302_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParam___lam__0(v_ps_3300_, v_i_3301_);
lean_dec(v_i_3301_);
lean_dec_ref(v_ps_3300_);
v_r_3303_ = lean_box(v_res_3302_);
return v_r_3303_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParam(lean_object* v_arg_3304_, lean_object* v_args_3305_, lean_object* v_ps_3306_){
_start:
{
lean_object* v___f_3307_; uint8_t v___x_3308_; 
v___f_3307_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParam___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3307_, 0, v_ps_3306_);
v___x_3308_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParamAux(v_arg_3304_, v_args_3305_, v___f_3307_);
return v___x_3308_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParam___boxed(lean_object* v_arg_3309_, lean_object* v_args_3310_, lean_object* v_ps_3311_){
_start:
{
uint8_t v_res_3312_; lean_object* v_r_3313_; 
v_res_3312_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParam(v_arg_3309_, v_args_3310_, v_ps_3311_);
lean_dec_ref(v_args_3310_);
lean_dec(v_arg_3309_);
v_r_3313_ = lean_box(v_res_3312_);
return v_r_3313_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getNumConsumptions_spec__0___redArg(lean_object* v_upperBound_3314_, lean_object* v_args_3315_, lean_object* v_arg_3316_, lean_object* v_consumeParamPred_3317_, lean_object* v_a_3318_, lean_object* v_b_3319_){
_start:
{
lean_object* v_a_3321_; uint8_t v___x_3325_; 
v___x_3325_ = lean_nat_dec_lt(v_a_3318_, v_upperBound_3314_);
if (v___x_3325_ == 0)
{
lean_dec(v_a_3318_);
lean_dec_ref(v_consumeParamPred_3317_);
return v_b_3319_;
}
else
{
lean_object* v___x_3326_; 
v___x_3326_ = lean_array_fget_borrowed(v_args_3315_, v_a_3318_);
if (lean_obj_tag(v___x_3326_) == 1)
{
lean_object* v_fvarId_3327_; uint8_t v___x_3328_; 
v_fvarId_3327_ = lean_ctor_get(v___x_3326_, 0);
v___x_3328_ = l_Lean_instBEqFVarId_beq(v_arg_3316_, v_fvarId_3327_);
if (v___x_3328_ == 0)
{
v_a_3321_ = v_b_3319_;
goto v___jp_3320_;
}
else
{
lean_object* v___x_3329_; uint8_t v___x_3330_; 
lean_inc_ref(v_consumeParamPred_3317_);
lean_inc(v_a_3318_);
v___x_3329_ = lean_apply_1(v_consumeParamPred_3317_, v_a_3318_);
v___x_3330_ = lean_unbox(v___x_3329_);
if (v___x_3330_ == 0)
{
v_a_3321_ = v_b_3319_;
goto v___jp_3320_;
}
else
{
lean_object* v___x_3331_; lean_object* v___x_3332_; 
v___x_3331_ = lean_unsigned_to_nat(1u);
v___x_3332_ = lean_nat_add(v_b_3319_, v___x_3331_);
lean_dec(v_b_3319_);
v_a_3321_ = v___x_3332_;
goto v___jp_3320_;
}
}
}
else
{
v_a_3321_ = v_b_3319_;
goto v___jp_3320_;
}
}
v___jp_3320_:
{
lean_object* v___x_3322_; lean_object* v___x_3323_; 
v___x_3322_ = lean_unsigned_to_nat(1u);
v___x_3323_ = lean_nat_add(v_a_3318_, v___x_3322_);
lean_dec(v_a_3318_);
v_a_3318_ = v___x_3323_;
v_b_3319_ = v_a_3321_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getNumConsumptions_spec__0___redArg___boxed(lean_object* v_upperBound_3333_, lean_object* v_args_3334_, lean_object* v_arg_3335_, lean_object* v_consumeParamPred_3336_, lean_object* v_a_3337_, lean_object* v_b_3338_){
_start:
{
lean_object* v_res_3339_; 
v_res_3339_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getNumConsumptions_spec__0___redArg(v_upperBound_3333_, v_args_3334_, v_arg_3335_, v_consumeParamPred_3336_, v_a_3337_, v_b_3338_);
lean_dec(v_arg_3335_);
lean_dec_ref(v_args_3334_);
lean_dec(v_upperBound_3333_);
return v_res_3339_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getNumConsumptions(lean_object* v_arg_3340_, lean_object* v_args_3341_, lean_object* v_consumeParamPred_3342_){
_start:
{
lean_object* v_num_3343_; lean_object* v___x_3344_; lean_object* v___x_3345_; 
v_num_3343_ = lean_unsigned_to_nat(0u);
v___x_3344_ = lean_array_get_size(v_args_3341_);
v___x_3345_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getNumConsumptions_spec__0___redArg(v___x_3344_, v_args_3341_, v_arg_3340_, v_consumeParamPred_3342_, v_num_3343_, v_num_3343_);
return v___x_3345_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getNumConsumptions___boxed(lean_object* v_arg_3346_, lean_object* v_args_3347_, lean_object* v_consumeParamPred_3348_){
_start:
{
lean_object* v_res_3349_; 
v_res_3349_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getNumConsumptions(v_arg_3346_, v_args_3347_, v_consumeParamPred_3348_);
lean_dec_ref(v_args_3347_);
lean_dec(v_arg_3346_);
return v_res_3349_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getNumConsumptions_spec__0(lean_object* v_upperBound_3350_, lean_object* v_args_3351_, lean_object* v_arg_3352_, lean_object* v_consumeParamPred_3353_, lean_object* v_inst_3354_, lean_object* v_R_3355_, lean_object* v_a_3356_, lean_object* v_b_3357_, lean_object* v_c_3358_){
_start:
{
lean_object* v___x_3359_; 
v___x_3359_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getNumConsumptions_spec__0___redArg(v_upperBound_3350_, v_args_3351_, v_arg_3352_, v_consumeParamPred_3353_, v_a_3356_, v_b_3357_);
return v___x_3359_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getNumConsumptions_spec__0___boxed(lean_object* v_upperBound_3360_, lean_object* v_args_3361_, lean_object* v_arg_3362_, lean_object* v_consumeParamPred_3363_, lean_object* v_inst_3364_, lean_object* v_R_3365_, lean_object* v_a_3366_, lean_object* v_b_3367_, lean_object* v_c_3368_){
_start:
{
lean_object* v_res_3369_; 
v_res_3369_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getNumConsumptions_spec__0(v_upperBound_3360_, v_args_3361_, v_arg_3362_, v_consumeParamPred_3363_, v_inst_3364_, v_R_3365_, v_a_3366_, v_b_3367_, v_c_3368_);
lean_dec(v_arg_3362_);
lean_dec_ref(v_args_3361_);
lean_dec(v_upperBound_3360_);
return v_res_3369_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux_spec__0___redArg___lam__0(lean_object* v_fvarId_3370_, lean_object* v_b_3371_, uint8_t v___x_3372_, lean_object* v_numIncs_3373_, lean_object* v___y_3374_, lean_object* v___y_3375_, lean_object* v___y_3376_, lean_object* v___y_3377_, lean_object* v___y_3378_, lean_object* v___y_3379_){
_start:
{
lean_object* v_a_3382_; lean_object* v___x_3385_; uint8_t v___x_3386_; 
v___x_3385_ = lean_unsigned_to_nat(0u);
v___x_3386_ = lean_nat_dec_eq(v_numIncs_3373_, v___x_3385_);
if (v___x_3386_ == 0)
{
lean_object* v_varMap_3387_; lean_object* v___x_3388_; uint8_t v_isDefiniteRef_3389_; uint8_t v_persistent_3390_; uint8_t v___y_3392_; 
v_varMap_3387_ = lean_ctor_get(v___y_3374_, 3);
v___x_3388_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec_spec__0(v_varMap_3387_, v_fvarId_3370_);
v_isDefiniteRef_3389_ = lean_ctor_get_uint8(v___x_3388_, sizeof(void*)*2 + 1);
v_persistent_3390_ = lean_ctor_get_uint8(v___x_3388_, sizeof(void*)*2 + 2);
lean_dec_ref(v___x_3388_);
if (v_isDefiniteRef_3389_ == 0)
{
v___y_3392_ = v___x_3372_;
goto v___jp_3391_;
}
else
{
v___y_3392_ = v___x_3386_;
goto v___jp_3391_;
}
v___jp_3391_:
{
lean_object* v___x_3393_; 
v___x_3393_ = lean_alloc_ctor(11, 3, 2);
lean_ctor_set(v___x_3393_, 0, v_fvarId_3370_);
lean_ctor_set(v___x_3393_, 1, v_numIncs_3373_);
lean_ctor_set(v___x_3393_, 2, v_b_3371_);
lean_ctor_set_uint8(v___x_3393_, sizeof(void*)*3, v___y_3392_);
lean_ctor_set_uint8(v___x_3393_, sizeof(void*)*3 + 1, v_persistent_3390_);
v_a_3382_ = v___x_3393_;
goto v___jp_3381_;
}
}
else
{
lean_dec(v_numIncs_3373_);
lean_dec(v_fvarId_3370_);
v_a_3382_ = v_b_3371_;
goto v___jp_3381_;
}
v___jp_3381_:
{
lean_object* v___x_3383_; lean_object* v___x_3384_; 
v___x_3383_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3383_, 0, v_a_3382_);
v___x_3384_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3384_, 0, v___x_3383_);
return v___x_3384_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux_spec__0___redArg___lam__0___boxed(lean_object* v_fvarId_3394_, lean_object* v_b_3395_, lean_object* v___x_3396_, lean_object* v_numIncs_3397_, lean_object* v___y_3398_, lean_object* v___y_3399_, lean_object* v___y_3400_, lean_object* v___y_3401_, lean_object* v___y_3402_, lean_object* v___y_3403_, lean_object* v___y_3404_){
_start:
{
uint8_t v___x_7166__boxed_3405_; lean_object* v_res_3406_; 
v___x_7166__boxed_3405_ = lean_unbox(v___x_3396_);
v_res_3406_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux_spec__0___redArg___lam__0(v_fvarId_3394_, v_b_3395_, v___x_7166__boxed_3405_, v_numIncs_3397_, v___y_3398_, v___y_3399_, v___y_3400_, v___y_3401_, v___y_3402_, v___y_3403_);
lean_dec(v___y_3403_);
lean_dec_ref(v___y_3402_);
lean_dec(v___y_3401_);
lean_dec_ref(v___y_3400_);
lean_dec(v___y_3399_);
lean_dec_ref(v___y_3398_);
return v_res_3406_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux_spec__0___redArg(lean_object* v_upperBound_3407_, lean_object* v_args_3408_, lean_object* v_consumeParamPred_3409_, lean_object* v_a_3410_, lean_object* v_b_3411_, lean_object* v___y_3412_, lean_object* v___y_3413_, lean_object* v___y_3414_, lean_object* v___y_3415_, lean_object* v___y_3416_, lean_object* v___y_3417_){
_start:
{
lean_object* v_a_3420_; lean_object* v___y_3425_; uint8_t v___x_3444_; 
v___x_3444_ = lean_nat_dec_lt(v_a_3410_, v_upperBound_3407_);
if (v___x_3444_ == 0)
{
lean_object* v___x_3445_; 
lean_dec(v_a_3410_);
lean_dec_ref(v_consumeParamPred_3409_);
v___x_3445_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3445_, 0, v_b_3411_);
return v___x_3445_;
}
else
{
lean_object* v___x_3446_; 
v___x_3446_ = lean_array_fget_borrowed(v_args_3408_, v_a_3410_);
if (lean_obj_tag(v___x_3446_) == 1)
{
lean_object* v_fvarId_3447_; lean_object* v_varMap_3448_; lean_object* v___x_3449_; uint8_t v_isPossibleRef_3450_; 
v_fvarId_3447_ = lean_ctor_get(v___x_3446_, 0);
v_varMap_3448_ = lean_ctor_get(v___y_3412_, 3);
v___x_3449_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec_spec__0(v_varMap_3448_, v_fvarId_3447_);
v_isPossibleRef_3450_ = lean_ctor_get_uint8(v___x_3449_, sizeof(void*)*2);
lean_dec_ref(v___x_3449_);
if (v_isPossibleRef_3450_ == 0)
{
v_a_3420_ = v_b_3411_;
goto v___jp_3419_;
}
else
{
uint8_t v___x_3451_; 
lean_inc(v_a_3410_);
v___x_3451_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isFirstOcc(v_args_3408_, v_a_3410_);
if (v___x_3451_ == 0)
{
v_a_3420_ = v_b_3411_;
goto v___jp_3419_;
}
else
{
lean_object* v___x_3452_; lean_object* v___x_3453_; lean_object* v_vars_3454_; uint8_t v___x_3455_; lean_object* v___x_3456_; 
lean_inc_ref(v_consumeParamPred_3409_);
v___x_3452_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_getNumConsumptions(v_fvarId_3447_, v_args_3408_, v_consumeParamPred_3409_);
v___x_3453_ = lean_st_ref_get(v___y_3413_);
v_vars_3454_ = lean_ctor_get(v___x_3453_, 0);
lean_inc_ref(v_vars_3454_);
lean_dec(v___x_3453_);
v___x_3455_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_vars_3454_, v_fvarId_3447_);
lean_dec_ref(v_vars_3454_);
v___x_3456_ = lean_st_ref_get(v___y_3413_);
if (v___x_3455_ == 0)
{
lean_object* v_borrows_3459_; uint8_t v___x_3460_; 
v_borrows_3459_ = lean_ctor_get(v___x_3456_, 1);
lean_inc_ref(v_borrows_3459_);
lean_dec(v___x_3456_);
v___x_3460_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_borrows_3459_, v_fvarId_3447_);
lean_dec_ref(v_borrows_3459_);
if (v___x_3460_ == 0)
{
uint8_t v___x_3461_; 
lean_inc_ref(v_consumeParamPred_3409_);
v___x_3461_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParamAux(v_fvarId_3447_, v_args_3408_, v_consumeParamPred_3409_);
if (v___x_3461_ == 0)
{
lean_object* v___x_3462_; lean_object* v___x_3463_; lean_object* v___x_3464_; 
v___x_3462_ = lean_unsigned_to_nat(1u);
v___x_3463_ = lean_nat_sub(v___x_3452_, v___x_3462_);
lean_dec(v___x_3452_);
lean_inc(v_fvarId_3447_);
v___x_3464_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux_spec__0___redArg___lam__0(v_fvarId_3447_, v_b_3411_, v___x_3444_, v___x_3463_, v___y_3412_, v___y_3413_, v___y_3414_, v___y_3415_, v___y_3416_, v___y_3417_);
v___y_3425_ = v___x_3464_;
goto v___jp_3424_;
}
else
{
goto v___jp_3457_;
}
}
else
{
goto v___jp_3457_;
}
}
else
{
lean_dec(v___x_3456_);
goto v___jp_3457_;
}
v___jp_3457_:
{
lean_object* v___x_3458_; 
lean_inc(v_fvarId_3447_);
v___x_3458_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux_spec__0___redArg___lam__0(v_fvarId_3447_, v_b_3411_, v___x_3444_, v___x_3452_, v___y_3412_, v___y_3413_, v___y_3414_, v___y_3415_, v___y_3416_, v___y_3417_);
v___y_3425_ = v___x_3458_;
goto v___jp_3424_;
}
}
}
}
else
{
v_a_3420_ = v_b_3411_;
goto v___jp_3419_;
}
}
v___jp_3419_:
{
lean_object* v___x_3421_; lean_object* v___x_3422_; 
v___x_3421_ = lean_unsigned_to_nat(1u);
v___x_3422_ = lean_nat_add(v_a_3410_, v___x_3421_);
lean_dec(v_a_3410_);
v_a_3410_ = v___x_3422_;
v_b_3411_ = v_a_3420_;
goto _start;
}
v___jp_3424_:
{
if (lean_obj_tag(v___y_3425_) == 0)
{
lean_object* v_a_3426_; lean_object* v___x_3428_; uint8_t v_isShared_3429_; uint8_t v_isSharedCheck_3435_; 
v_a_3426_ = lean_ctor_get(v___y_3425_, 0);
v_isSharedCheck_3435_ = !lean_is_exclusive(v___y_3425_);
if (v_isSharedCheck_3435_ == 0)
{
v___x_3428_ = v___y_3425_;
v_isShared_3429_ = v_isSharedCheck_3435_;
goto v_resetjp_3427_;
}
else
{
lean_inc(v_a_3426_);
lean_dec(v___y_3425_);
v___x_3428_ = lean_box(0);
v_isShared_3429_ = v_isSharedCheck_3435_;
goto v_resetjp_3427_;
}
v_resetjp_3427_:
{
if (lean_obj_tag(v_a_3426_) == 0)
{
lean_object* v_a_3430_; lean_object* v___x_3432_; 
lean_dec(v_a_3410_);
lean_dec_ref(v_consumeParamPred_3409_);
v_a_3430_ = lean_ctor_get(v_a_3426_, 0);
lean_inc(v_a_3430_);
lean_dec_ref_known(v_a_3426_, 1);
if (v_isShared_3429_ == 0)
{
lean_ctor_set(v___x_3428_, 0, v_a_3430_);
v___x_3432_ = v___x_3428_;
goto v_reusejp_3431_;
}
else
{
lean_object* v_reuseFailAlloc_3433_; 
v_reuseFailAlloc_3433_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3433_, 0, v_a_3430_);
v___x_3432_ = v_reuseFailAlloc_3433_;
goto v_reusejp_3431_;
}
v_reusejp_3431_:
{
return v___x_3432_;
}
}
else
{
lean_object* v_a_3434_; 
lean_del_object(v___x_3428_);
v_a_3434_ = lean_ctor_get(v_a_3426_, 0);
lean_inc(v_a_3434_);
lean_dec_ref_known(v_a_3426_, 1);
v_a_3420_ = v_a_3434_;
goto v___jp_3419_;
}
}
}
else
{
lean_object* v_a_3436_; lean_object* v___x_3438_; uint8_t v_isShared_3439_; uint8_t v_isSharedCheck_3443_; 
lean_dec(v_a_3410_);
lean_dec_ref(v_consumeParamPred_3409_);
v_a_3436_ = lean_ctor_get(v___y_3425_, 0);
v_isSharedCheck_3443_ = !lean_is_exclusive(v___y_3425_);
if (v_isSharedCheck_3443_ == 0)
{
v___x_3438_ = v___y_3425_;
v_isShared_3439_ = v_isSharedCheck_3443_;
goto v_resetjp_3437_;
}
else
{
lean_inc(v_a_3436_);
lean_dec(v___y_3425_);
v___x_3438_ = lean_box(0);
v_isShared_3439_ = v_isSharedCheck_3443_;
goto v_resetjp_3437_;
}
v_resetjp_3437_:
{
lean_object* v___x_3441_; 
if (v_isShared_3439_ == 0)
{
v___x_3441_ = v___x_3438_;
goto v_reusejp_3440_;
}
else
{
lean_object* v_reuseFailAlloc_3442_; 
v_reuseFailAlloc_3442_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3442_, 0, v_a_3436_);
v___x_3441_ = v_reuseFailAlloc_3442_;
goto v_reusejp_3440_;
}
v_reusejp_3440_:
{
return v___x_3441_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux_spec__0___redArg___boxed(lean_object* v_upperBound_3465_, lean_object* v_args_3466_, lean_object* v_consumeParamPred_3467_, lean_object* v_a_3468_, lean_object* v_b_3469_, lean_object* v___y_3470_, lean_object* v___y_3471_, lean_object* v___y_3472_, lean_object* v___y_3473_, lean_object* v___y_3474_, lean_object* v___y_3475_, lean_object* v___y_3476_){
_start:
{
lean_object* v_res_3477_; 
v_res_3477_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux_spec__0___redArg(v_upperBound_3465_, v_args_3466_, v_consumeParamPred_3467_, v_a_3468_, v_b_3469_, v___y_3470_, v___y_3471_, v___y_3472_, v___y_3473_, v___y_3474_, v___y_3475_);
lean_dec(v___y_3475_);
lean_dec_ref(v___y_3474_);
lean_dec(v___y_3473_);
lean_dec_ref(v___y_3472_);
lean_dec(v___y_3471_);
lean_dec_ref(v___y_3470_);
lean_dec_ref(v_args_3466_);
lean_dec(v_upperBound_3465_);
return v_res_3477_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux(lean_object* v_args_3478_, lean_object* v_consumeParamPred_3479_, lean_object* v_k_3480_, lean_object* v_a_3481_, lean_object* v_a_3482_, lean_object* v_a_3483_, lean_object* v_a_3484_, lean_object* v_a_3485_, lean_object* v_a_3486_){
_start:
{
lean_object* v___x_3488_; lean_object* v___x_3489_; lean_object* v___x_3490_; 
v___x_3488_ = lean_unsigned_to_nat(0u);
v___x_3489_ = lean_array_get_size(v_args_3478_);
v___x_3490_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux_spec__0___redArg(v___x_3489_, v_args_3478_, v_consumeParamPred_3479_, v___x_3488_, v_k_3480_, v_a_3481_, v_a_3482_, v_a_3483_, v_a_3484_, v_a_3485_, v_a_3486_);
return v___x_3490_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux___boxed(lean_object* v_args_3491_, lean_object* v_consumeParamPred_3492_, lean_object* v_k_3493_, lean_object* v_a_3494_, lean_object* v_a_3495_, lean_object* v_a_3496_, lean_object* v_a_3497_, lean_object* v_a_3498_, lean_object* v_a_3499_, lean_object* v_a_3500_){
_start:
{
lean_object* v_res_3501_; 
v_res_3501_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux(v_args_3491_, v_consumeParamPred_3492_, v_k_3493_, v_a_3494_, v_a_3495_, v_a_3496_, v_a_3497_, v_a_3498_, v_a_3499_);
lean_dec(v_a_3499_);
lean_dec_ref(v_a_3498_);
lean_dec(v_a_3497_);
lean_dec_ref(v_a_3496_);
lean_dec(v_a_3495_);
lean_dec_ref(v_a_3494_);
lean_dec_ref(v_args_3491_);
return v_res_3501_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux_spec__0(lean_object* v_upperBound_3502_, lean_object* v_args_3503_, lean_object* v_consumeParamPred_3504_, lean_object* v_inst_3505_, lean_object* v_R_3506_, lean_object* v_a_3507_, lean_object* v_b_3508_, lean_object* v_c_3509_, lean_object* v___y_3510_, lean_object* v___y_3511_, lean_object* v___y_3512_, lean_object* v___y_3513_, lean_object* v___y_3514_, lean_object* v___y_3515_){
_start:
{
lean_object* v___x_3517_; 
v___x_3517_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux_spec__0___redArg(v_upperBound_3502_, v_args_3503_, v_consumeParamPred_3504_, v_a_3507_, v_b_3508_, v___y_3510_, v___y_3511_, v___y_3512_, v___y_3513_, v___y_3514_, v___y_3515_);
return v___x_3517_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux_spec__0___boxed(lean_object* v_upperBound_3518_, lean_object* v_args_3519_, lean_object* v_consumeParamPred_3520_, lean_object* v_inst_3521_, lean_object* v_R_3522_, lean_object* v_a_3523_, lean_object* v_b_3524_, lean_object* v_c_3525_, lean_object* v___y_3526_, lean_object* v___y_3527_, lean_object* v___y_3528_, lean_object* v___y_3529_, lean_object* v___y_3530_, lean_object* v___y_3531_, lean_object* v___y_3532_){
_start:
{
lean_object* v_res_3533_; 
v_res_3533_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux_spec__0(v_upperBound_3518_, v_args_3519_, v_consumeParamPred_3520_, v_inst_3521_, v_R_3522_, v_a_3523_, v_b_3524_, v_c_3525_, v___y_3526_, v___y_3527_, v___y_3528_, v___y_3529_, v___y_3530_, v___y_3531_);
lean_dec(v___y_3531_);
lean_dec_ref(v___y_3530_);
lean_dec(v___y_3529_);
lean_dec_ref(v___y_3528_);
lean_dec(v___y_3527_);
lean_dec_ref(v___y_3526_);
lean_dec_ref(v_args_3519_);
lean_dec(v_upperBound_3518_);
return v_res_3533_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBefore(lean_object* v_args_3534_, lean_object* v_ps_3535_, lean_object* v_k_3536_, lean_object* v_a_3537_, lean_object* v_a_3538_, lean_object* v_a_3539_, lean_object* v_a_3540_, lean_object* v_a_3541_, lean_object* v_a_3542_){
_start:
{
lean_object* v___f_3544_; lean_object* v___x_3545_; 
v___f_3544_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParam___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3544_, 0, v_ps_3535_);
v___x_3545_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux(v_args_3534_, v___f_3544_, v_k_3536_, v_a_3537_, v_a_3538_, v_a_3539_, v_a_3540_, v_a_3541_, v_a_3542_);
return v___x_3545_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBefore___boxed(lean_object* v_args_3546_, lean_object* v_ps_3547_, lean_object* v_k_3548_, lean_object* v_a_3549_, lean_object* v_a_3550_, lean_object* v_a_3551_, lean_object* v_a_3552_, lean_object* v_a_3553_, lean_object* v_a_3554_, lean_object* v_a_3555_){
_start:
{
lean_object* v_res_3556_; 
v_res_3556_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBefore(v_args_3546_, v_ps_3547_, v_k_3548_, v_a_3549_, v_a_3550_, v_a_3551_, v_a_3552_, v_a_3553_, v_a_3554_);
lean_dec(v_a_3554_);
lean_dec_ref(v_a_3553_);
lean_dec(v_a_3552_);
lean_dec_ref(v_a_3551_);
lean_dec(v_a_3550_);
lean_dec_ref(v_a_3549_);
lean_dec_ref(v_args_3546_);
return v_res_3556_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeConsumeAll___lam__0(lean_object* v_x_3557_){
_start:
{
uint8_t v___x_3558_; 
v___x_3558_ = 1;
return v___x_3558_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeConsumeAll___lam__0___boxed(lean_object* v_x_3559_){
_start:
{
uint8_t v_res_3560_; lean_object* v_r_3561_; 
v_res_3560_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeConsumeAll___lam__0(v_x_3559_);
lean_dec(v_x_3559_);
v_r_3561_ = lean_box(v_res_3560_);
return v_r_3561_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeConsumeAll(lean_object* v_args_3563_, lean_object* v_k_3564_, lean_object* v_a_3565_, lean_object* v_a_3566_, lean_object* v_a_3567_, lean_object* v_a_3568_, lean_object* v_a_3569_, lean_object* v_a_3570_){
_start:
{
lean_object* v___f_3572_; lean_object* v___x_3573_; 
v___f_3572_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeConsumeAll___closed__0));
v___x_3573_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeAux(v_args_3563_, v___f_3572_, v_k_3564_, v_a_3565_, v_a_3566_, v_a_3567_, v_a_3568_, v_a_3569_, v_a_3570_);
return v___x_3573_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeConsumeAll___boxed(lean_object* v_args_3574_, lean_object* v_k_3575_, lean_object* v_a_3576_, lean_object* v_a_3577_, lean_object* v_a_3578_, lean_object* v_a_3579_, lean_object* v_a_3580_, lean_object* v_a_3581_, lean_object* v_a_3582_){
_start:
{
lean_object* v_res_3583_; 
v_res_3583_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeConsumeAll(v_args_3574_, v_k_3575_, v_a_3576_, v_a_3577_, v_a_3578_, v_a_3579_, v_a_3580_, v_a_3581_);
lean_dec(v_a_3581_);
lean_dec_ref(v_a_3580_);
lean_dec(v_a_3579_);
lean_dec_ref(v_a_3578_);
lean_dec(v_a_3577_);
lean_dec_ref(v_a_3576_);
lean_dec_ref(v_args_3574_);
return v_res_3583_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecAfterFullApp_spec__0___redArg(lean_object* v_upperBound_3584_, lean_object* v_args_3585_, lean_object* v_ps_3586_, lean_object* v_a_3587_, lean_object* v_b_3588_, lean_object* v___y_3589_, lean_object* v___y_3590_){
_start:
{
lean_object* v_a_3593_; uint8_t v___x_3597_; 
v___x_3597_ = lean_nat_dec_lt(v_a_3587_, v_upperBound_3584_);
if (v___x_3597_ == 0)
{
lean_object* v___x_3598_; 
lean_dec(v_a_3587_);
lean_dec_ref(v_ps_3586_);
v___x_3598_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3598_, 0, v_b_3588_);
return v___x_3598_;
}
else
{
lean_object* v___x_3599_; 
v___x_3599_ = lean_array_fget_borrowed(v_args_3585_, v_a_3587_);
if (lean_obj_tag(v___x_3599_) == 0)
{
v_a_3593_ = v_b_3588_;
goto v___jp_3592_;
}
else
{
lean_object* v_fvarId_3600_; lean_object* v_varMap_3601_; lean_object* v___x_3602_; lean_object* v___x_3603_; lean_object* v_vars_3604_; uint8_t v___x_3605_; lean_object* v___x_3606_; uint8_t v_isPossibleRef_3607_; 
v_fvarId_3600_ = lean_ctor_get(v___x_3599_, 0);
v_varMap_3601_ = lean_ctor_get(v___y_3589_, 3);
v___x_3602_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec_spec__0(v_varMap_3601_, v_fvarId_3600_);
v___x_3603_ = lean_st_ref_get(v___y_3590_);
v_vars_3604_ = lean_ctor_get(v___x_3603_, 0);
lean_inc_ref(v_vars_3604_);
lean_dec(v___x_3603_);
v___x_3605_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_vars_3604_, v_fvarId_3600_);
lean_dec_ref(v_vars_3604_);
v___x_3606_ = lean_st_ref_get(v___y_3590_);
v_isPossibleRef_3607_ = lean_ctor_get_uint8(v___x_3602_, sizeof(void*)*2);
lean_dec_ref(v___x_3602_);
if (v_isPossibleRef_3607_ == 0)
{
lean_dec(v___x_3606_);
v_a_3593_ = v_b_3588_;
goto v___jp_3592_;
}
else
{
uint8_t v___x_3608_; 
lean_inc(v_a_3587_);
v___x_3608_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isFirstOcc(v_args_3585_, v_a_3587_);
if (v___x_3608_ == 0)
{
lean_dec(v___x_3606_);
v_a_3593_ = v_b_3588_;
goto v___jp_3592_;
}
else
{
uint8_t v___x_3609_; 
lean_inc_ref(v_ps_3586_);
v___x_3609_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_isBorrowParam(v_fvarId_3600_, v_args_3585_, v_ps_3586_);
if (v___x_3609_ == 0)
{
lean_dec(v___x_3606_);
v_a_3593_ = v_b_3588_;
goto v___jp_3592_;
}
else
{
if (v___x_3605_ == 0)
{
lean_object* v_borrows_3610_; uint8_t v___x_3611_; 
v_borrows_3610_ = lean_ctor_get(v___x_3606_, 1);
lean_inc_ref(v_borrows_3610_);
lean_dec(v___x_3606_);
v___x_3611_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_borrows_3610_, v_fvarId_3600_);
lean_dec_ref(v_borrows_3610_);
if (v___x_3611_ == 0)
{
lean_object* v___x_3612_; 
lean_inc(v_fvarId_3600_);
v___x_3612_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec___redArg(v_fvarId_3600_, v_b_3588_, v___y_3589_);
if (lean_obj_tag(v___x_3612_) == 0)
{
lean_object* v_a_3613_; 
v_a_3613_ = lean_ctor_get(v___x_3612_, 0);
lean_inc(v_a_3613_);
lean_dec_ref_known(v___x_3612_, 1);
v_a_3593_ = v_a_3613_;
goto v___jp_3592_;
}
else
{
lean_dec(v_a_3587_);
lean_dec_ref(v_ps_3586_);
return v___x_3612_;
}
}
else
{
v_a_3593_ = v_b_3588_;
goto v___jp_3592_;
}
}
else
{
lean_dec(v___x_3606_);
v_a_3593_ = v_b_3588_;
goto v___jp_3592_;
}
}
}
}
}
}
v___jp_3592_:
{
lean_object* v___x_3594_; lean_object* v___x_3595_; 
v___x_3594_ = lean_unsigned_to_nat(1u);
v___x_3595_ = lean_nat_add(v_a_3587_, v___x_3594_);
lean_dec(v_a_3587_);
v_a_3587_ = v___x_3595_;
v_b_3588_ = v_a_3593_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecAfterFullApp_spec__0___redArg___boxed(lean_object* v_upperBound_3614_, lean_object* v_args_3615_, lean_object* v_ps_3616_, lean_object* v_a_3617_, lean_object* v_b_3618_, lean_object* v___y_3619_, lean_object* v___y_3620_, lean_object* v___y_3621_){
_start:
{
lean_object* v_res_3622_; 
v_res_3622_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecAfterFullApp_spec__0___redArg(v_upperBound_3614_, v_args_3615_, v_ps_3616_, v_a_3617_, v_b_3618_, v___y_3619_, v___y_3620_);
lean_dec(v___y_3620_);
lean_dec_ref(v___y_3619_);
lean_dec_ref(v_args_3615_);
lean_dec(v_upperBound_3614_);
return v_res_3622_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecAfterFullApp(lean_object* v_args_3623_, lean_object* v_ps_3624_, lean_object* v_k_3625_, lean_object* v_a_3626_, lean_object* v_a_3627_, lean_object* v_a_3628_, lean_object* v_a_3629_, lean_object* v_a_3630_, lean_object* v_a_3631_){
_start:
{
lean_object* v___x_3633_; lean_object* v___x_3634_; lean_object* v___x_3635_; 
v___x_3633_ = lean_unsigned_to_nat(0u);
v___x_3634_ = lean_array_get_size(v_args_3623_);
v___x_3635_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecAfterFullApp_spec__0___redArg(v___x_3634_, v_args_3623_, v_ps_3624_, v___x_3633_, v_k_3625_, v_a_3626_, v_a_3627_);
return v___x_3635_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecAfterFullApp___boxed(lean_object* v_args_3636_, lean_object* v_ps_3637_, lean_object* v_k_3638_, lean_object* v_a_3639_, lean_object* v_a_3640_, lean_object* v_a_3641_, lean_object* v_a_3642_, lean_object* v_a_3643_, lean_object* v_a_3644_, lean_object* v_a_3645_){
_start:
{
lean_object* v_res_3646_; 
v_res_3646_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecAfterFullApp(v_args_3636_, v_ps_3637_, v_k_3638_, v_a_3639_, v_a_3640_, v_a_3641_, v_a_3642_, v_a_3643_, v_a_3644_);
lean_dec(v_a_3644_);
lean_dec_ref(v_a_3643_);
lean_dec(v_a_3642_);
lean_dec_ref(v_a_3641_);
lean_dec(v_a_3640_);
lean_dec_ref(v_a_3639_);
lean_dec_ref(v_args_3636_);
return v_res_3646_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecAfterFullApp_spec__0(lean_object* v_upperBound_3647_, lean_object* v_args_3648_, lean_object* v_ps_3649_, lean_object* v_inst_3650_, lean_object* v_R_3651_, lean_object* v_a_3652_, lean_object* v_b_3653_, lean_object* v_c_3654_, lean_object* v___y_3655_, lean_object* v___y_3656_, lean_object* v___y_3657_, lean_object* v___y_3658_, lean_object* v___y_3659_, lean_object* v___y_3660_){
_start:
{
lean_object* v___x_3662_; 
v___x_3662_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecAfterFullApp_spec__0___redArg(v_upperBound_3647_, v_args_3648_, v_ps_3649_, v_a_3652_, v_b_3653_, v___y_3655_, v___y_3656_);
return v___x_3662_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecAfterFullApp_spec__0___boxed(lean_object* v_upperBound_3663_, lean_object* v_args_3664_, lean_object* v_ps_3665_, lean_object* v_inst_3666_, lean_object* v_R_3667_, lean_object* v_a_3668_, lean_object* v_b_3669_, lean_object* v_c_3670_, lean_object* v___y_3671_, lean_object* v___y_3672_, lean_object* v___y_3673_, lean_object* v___y_3674_, lean_object* v___y_3675_, lean_object* v___y_3676_, lean_object* v___y_3677_){
_start:
{
lean_object* v_res_3678_; 
v_res_3678_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecAfterFullApp_spec__0(v_upperBound_3663_, v_args_3664_, v_ps_3665_, v_inst_3666_, v_R_3667_, v_a_3668_, v_b_3669_, v_c_3670_, v___y_3671_, v___y_3672_, v___y_3673_, v___y_3674_, v___y_3675_, v___y_3676_);
lean_dec(v___y_3676_);
lean_dec_ref(v___y_3675_);
lean_dec(v___y_3674_);
lean_dec_ref(v___y_3673_);
lean_dec(v___y_3672_);
lean_dec_ref(v___y_3671_);
lean_dec_ref(v_args_3664_);
lean_dec(v_upperBound_3663_);
return v_res_3678_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecIfNeeded___redArg(lean_object* v_fvarId_3679_, lean_object* v_k_3680_, lean_object* v_a_3681_, lean_object* v_a_3682_){
_start:
{
lean_object* v_varMap_3684_; lean_object* v___x_3685_; lean_object* v___x_3686_; lean_object* v_borrows_3687_; uint8_t v___x_3688_; lean_object* v___x_3689_; uint8_t v_isPossibleRef_3690_; 
v_varMap_3684_ = lean_ctor_get(v_a_3681_, 3);
v___x_3685_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec_spec__0(v_varMap_3684_, v_fvarId_3679_);
v___x_3686_ = lean_st_ref_get(v_a_3682_);
v_borrows_3687_ = lean_ctor_get(v___x_3686_, 1);
lean_inc_ref(v_borrows_3687_);
lean_dec(v___x_3686_);
v___x_3688_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_borrows_3687_, v_fvarId_3679_);
lean_dec_ref(v_borrows_3687_);
v___x_3689_ = lean_st_ref_get(v_a_3682_);
v_isPossibleRef_3690_ = lean_ctor_get_uint8(v___x_3685_, sizeof(void*)*2);
lean_dec_ref(v___x_3685_);
if (v_isPossibleRef_3690_ == 0)
{
lean_object* v___x_3691_; 
lean_dec(v___x_3689_);
lean_dec(v_fvarId_3679_);
v___x_3691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3691_, 0, v_k_3680_);
return v___x_3691_;
}
else
{
if (v___x_3688_ == 0)
{
lean_object* v_vars_3692_; uint8_t v___x_3693_; 
v_vars_3692_ = lean_ctor_get(v___x_3689_, 0);
lean_inc_ref(v_vars_3692_);
lean_dec(v___x_3689_);
v___x_3693_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_vars_3692_, v_fvarId_3679_);
lean_dec_ref(v_vars_3692_);
if (v___x_3693_ == 0)
{
lean_object* v___x_3694_; 
v___x_3694_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec___redArg(v_fvarId_3679_, v_k_3680_, v_a_3681_);
return v___x_3694_;
}
else
{
lean_object* v___x_3695_; 
lean_dec(v_fvarId_3679_);
v___x_3695_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3695_, 0, v_k_3680_);
return v___x_3695_;
}
}
else
{
lean_object* v___x_3696_; 
lean_dec(v___x_3689_);
lean_dec(v_fvarId_3679_);
v___x_3696_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3696_, 0, v_k_3680_);
return v___x_3696_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecIfNeeded___redArg___boxed(lean_object* v_fvarId_3697_, lean_object* v_k_3698_, lean_object* v_a_3699_, lean_object* v_a_3700_, lean_object* v_a_3701_){
_start:
{
lean_object* v_res_3702_; 
v_res_3702_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecIfNeeded___redArg(v_fvarId_3697_, v_k_3698_, v_a_3699_, v_a_3700_);
lean_dec(v_a_3700_);
lean_dec_ref(v_a_3699_);
return v_res_3702_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecIfNeeded(lean_object* v_fvarId_3703_, lean_object* v_k_3704_, lean_object* v_a_3705_, lean_object* v_a_3706_, lean_object* v_a_3707_, lean_object* v_a_3708_, lean_object* v_a_3709_, lean_object* v_a_3710_){
_start:
{
lean_object* v___x_3712_; 
v___x_3712_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecIfNeeded___redArg(v_fvarId_3703_, v_k_3704_, v_a_3705_, v_a_3706_);
return v___x_3712_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecIfNeeded___boxed(lean_object* v_fvarId_3713_, lean_object* v_k_3714_, lean_object* v_a_3715_, lean_object* v_a_3716_, lean_object* v_a_3717_, lean_object* v_a_3718_, lean_object* v_a_3719_, lean_object* v_a_3720_, lean_object* v_a_3721_){
_start:
{
lean_object* v_res_3722_; 
v_res_3722_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecIfNeeded(v_fvarId_3713_, v_k_3714_, v_a_3715_, v_a_3716_, v_a_3717_, v_a_3718_, v_a_3719_, v_a_3720_);
lean_dec(v_a_3720_);
lean_dec_ref(v_a_3719_);
lean_dec(v_a_3718_);
lean_dec_ref(v_a_3717_);
lean_dec(v_a_3716_);
lean_dec_ref(v_a_3715_);
return v_res_3722_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0_spec__0___redArg(lean_object* v_a_3723_, lean_object* v_x_3724_){
_start:
{
if (lean_obj_tag(v_x_3724_) == 0)
{
return v_x_3724_;
}
else
{
lean_object* v_key_3725_; lean_object* v_value_3726_; lean_object* v_tail_3727_; lean_object* v___x_3729_; uint8_t v_isShared_3730_; uint8_t v_isSharedCheck_3736_; 
v_key_3725_ = lean_ctor_get(v_x_3724_, 0);
v_value_3726_ = lean_ctor_get(v_x_3724_, 1);
v_tail_3727_ = lean_ctor_get(v_x_3724_, 2);
v_isSharedCheck_3736_ = !lean_is_exclusive(v_x_3724_);
if (v_isSharedCheck_3736_ == 0)
{
v___x_3729_ = v_x_3724_;
v_isShared_3730_ = v_isSharedCheck_3736_;
goto v_resetjp_3728_;
}
else
{
lean_inc(v_tail_3727_);
lean_inc(v_value_3726_);
lean_inc(v_key_3725_);
lean_dec(v_x_3724_);
v___x_3729_ = lean_box(0);
v_isShared_3730_ = v_isSharedCheck_3736_;
goto v_resetjp_3728_;
}
v_resetjp_3728_:
{
uint8_t v___x_3731_; 
v___x_3731_ = l_Lean_instBEqFVarId_beq(v_key_3725_, v_a_3723_);
if (v___x_3731_ == 0)
{
lean_object* v___x_3732_; lean_object* v___x_3734_; 
v___x_3732_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0_spec__0___redArg(v_a_3723_, v_tail_3727_);
if (v_isShared_3730_ == 0)
{
lean_ctor_set(v___x_3729_, 2, v___x_3732_);
v___x_3734_ = v___x_3729_;
goto v_reusejp_3733_;
}
else
{
lean_object* v_reuseFailAlloc_3735_; 
v_reuseFailAlloc_3735_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3735_, 0, v_key_3725_);
lean_ctor_set(v_reuseFailAlloc_3735_, 1, v_value_3726_);
lean_ctor_set(v_reuseFailAlloc_3735_, 2, v___x_3732_);
v___x_3734_ = v_reuseFailAlloc_3735_;
goto v_reusejp_3733_;
}
v_reusejp_3733_:
{
return v___x_3734_;
}
}
else
{
lean_del_object(v___x_3729_);
lean_dec(v_value_3726_);
lean_dec(v_key_3725_);
return v_tail_3727_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0_spec__0___redArg___boxed(lean_object* v_a_3737_, lean_object* v_x_3738_){
_start:
{
lean_object* v_res_3739_; 
v_res_3739_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0_spec__0___redArg(v_a_3737_, v_x_3738_);
lean_dec(v_a_3737_);
return v_res_3739_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0___redArg(lean_object* v_m_3740_, lean_object* v_a_3741_){
_start:
{
lean_object* v_size_3742_; lean_object* v_buckets_3743_; lean_object* v___x_3744_; uint64_t v___x_3745_; uint64_t v___x_3746_; uint64_t v___x_3747_; uint64_t v_fold_3748_; uint64_t v___x_3749_; uint64_t v___x_3750_; uint64_t v___x_3751_; size_t v___x_3752_; size_t v___x_3753_; size_t v___x_3754_; size_t v___x_3755_; size_t v___x_3756_; lean_object* v_bkt_3757_; uint8_t v___x_3758_; 
v_size_3742_ = lean_ctor_get(v_m_3740_, 0);
v_buckets_3743_ = lean_ctor_get(v_m_3740_, 1);
v___x_3744_ = lean_array_get_size(v_buckets_3743_);
v___x_3745_ = l_Lean_instHashableFVarId_hash(v_a_3741_);
v___x_3746_ = 32ULL;
v___x_3747_ = lean_uint64_shift_right(v___x_3745_, v___x_3746_);
v_fold_3748_ = lean_uint64_xor(v___x_3745_, v___x_3747_);
v___x_3749_ = 16ULL;
v___x_3750_ = lean_uint64_shift_right(v_fold_3748_, v___x_3749_);
v___x_3751_ = lean_uint64_xor(v_fold_3748_, v___x_3750_);
v___x_3752_ = lean_uint64_to_usize(v___x_3751_);
v___x_3753_ = lean_usize_of_nat(v___x_3744_);
v___x_3754_ = ((size_t)1ULL);
v___x_3755_ = lean_usize_sub(v___x_3753_, v___x_3754_);
v___x_3756_ = lean_usize_land(v___x_3752_, v___x_3755_);
v_bkt_3757_ = lean_array_uget_borrowed(v_buckets_3743_, v___x_3756_);
v___x_3758_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__0___redArg(v_a_3741_, v_bkt_3757_);
if (v___x_3758_ == 0)
{
return v_m_3740_;
}
else
{
lean_object* v___x_3760_; uint8_t v_isShared_3761_; uint8_t v_isSharedCheck_3771_; 
lean_inc(v_bkt_3757_);
lean_inc_ref(v_buckets_3743_);
lean_inc(v_size_3742_);
v_isSharedCheck_3771_ = !lean_is_exclusive(v_m_3740_);
if (v_isSharedCheck_3771_ == 0)
{
lean_object* v_unused_3772_; lean_object* v_unused_3773_; 
v_unused_3772_ = lean_ctor_get(v_m_3740_, 1);
lean_dec(v_unused_3772_);
v_unused_3773_ = lean_ctor_get(v_m_3740_, 0);
lean_dec(v_unused_3773_);
v___x_3760_ = v_m_3740_;
v_isShared_3761_ = v_isSharedCheck_3771_;
goto v_resetjp_3759_;
}
else
{
lean_dec(v_m_3740_);
v___x_3760_ = lean_box(0);
v_isShared_3761_ = v_isSharedCheck_3771_;
goto v_resetjp_3759_;
}
v_resetjp_3759_:
{
lean_object* v___x_3762_; lean_object* v_buckets_x27_3763_; lean_object* v___x_3764_; lean_object* v___x_3765_; lean_object* v___x_3766_; lean_object* v___x_3767_; lean_object* v___x_3769_; 
v___x_3762_ = lean_box(0);
v_buckets_x27_3763_ = lean_array_uset(v_buckets_3743_, v___x_3756_, v___x_3762_);
v___x_3764_ = lean_unsigned_to_nat(1u);
v___x_3765_ = lean_nat_sub(v_size_3742_, v___x_3764_);
lean_dec(v_size_3742_);
v___x_3766_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0_spec__0___redArg(v_a_3741_, v_bkt_3757_);
v___x_3767_ = lean_array_uset(v_buckets_x27_3763_, v___x_3756_, v___x_3766_);
if (v_isShared_3761_ == 0)
{
lean_ctor_set(v___x_3760_, 1, v___x_3767_);
lean_ctor_set(v___x_3760_, 0, v___x_3765_);
v___x_3769_ = v___x_3760_;
goto v_reusejp_3768_;
}
else
{
lean_object* v_reuseFailAlloc_3770_; 
v_reuseFailAlloc_3770_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3770_, 0, v___x_3765_);
lean_ctor_set(v_reuseFailAlloc_3770_, 1, v___x_3767_);
v___x_3769_ = v_reuseFailAlloc_3770_;
goto v_reusejp_3768_;
}
v_reusejp_3768_:
{
return v___x_3769_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0___redArg___boxed(lean_object* v_m_3774_, lean_object* v_a_3775_){
_start:
{
lean_object* v_res_3776_; 
v_res_3776_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0___redArg(v_m_3774_, v_a_3775_);
lean_dec(v_a_3775_);
return v_res_3776_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__1___redArg(lean_object* v_as_3777_, size_t v_i_3778_, size_t v_stop_3779_, lean_object* v_b_3780_, lean_object* v___y_3781_, lean_object* v___y_3782_){
_start:
{
uint8_t v___x_3784_; 
v___x_3784_ = lean_usize_dec_eq(v_i_3778_, v_stop_3779_);
if (v___x_3784_ == 0)
{
lean_object* v___x_3785_; lean_object* v_fvarId_3786_; lean_object* v___x_3787_; 
v___x_3785_ = lean_array_uget_borrowed(v_as_3777_, v_i_3778_);
v_fvarId_3786_ = lean_ctor_get(v___x_3785_, 0);
lean_inc(v_fvarId_3786_);
v___x_3787_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecIfNeeded___redArg(v_fvarId_3786_, v_b_3780_, v___y_3781_, v___y_3782_);
if (lean_obj_tag(v___x_3787_) == 0)
{
lean_object* v_a_3788_; lean_object* v___x_3789_; lean_object* v_vars_3790_; lean_object* v_borrows_3791_; lean_object* v___x_3793_; uint8_t v_isShared_3794_; uint8_t v_isSharedCheck_3804_; 
v_a_3788_ = lean_ctor_get(v___x_3787_, 0);
lean_inc(v_a_3788_);
lean_dec_ref_known(v___x_3787_, 1);
v___x_3789_ = lean_st_ref_take(v___y_3782_);
v_vars_3790_ = lean_ctor_get(v___x_3789_, 0);
v_borrows_3791_ = lean_ctor_get(v___x_3789_, 1);
v_isSharedCheck_3804_ = !lean_is_exclusive(v___x_3789_);
if (v_isSharedCheck_3804_ == 0)
{
v___x_3793_ = v___x_3789_;
v_isShared_3794_ = v_isSharedCheck_3804_;
goto v_resetjp_3792_;
}
else
{
lean_inc(v_borrows_3791_);
lean_inc(v_vars_3790_);
lean_dec(v___x_3789_);
v___x_3793_ = lean_box(0);
v_isShared_3794_ = v_isSharedCheck_3804_;
goto v_resetjp_3792_;
}
v_resetjp_3792_:
{
lean_object* v_vars_3795_; lean_object* v_borrows_3796_; lean_object* v___x_3798_; 
v_vars_3795_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0___redArg(v_vars_3790_, v_fvarId_3786_);
v_borrows_3796_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0___redArg(v_borrows_3791_, v_fvarId_3786_);
if (v_isShared_3794_ == 0)
{
lean_ctor_set(v___x_3793_, 1, v_borrows_3796_);
lean_ctor_set(v___x_3793_, 0, v_vars_3795_);
v___x_3798_ = v___x_3793_;
goto v_reusejp_3797_;
}
else
{
lean_object* v_reuseFailAlloc_3803_; 
v_reuseFailAlloc_3803_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3803_, 0, v_vars_3795_);
lean_ctor_set(v_reuseFailAlloc_3803_, 1, v_borrows_3796_);
v___x_3798_ = v_reuseFailAlloc_3803_;
goto v_reusejp_3797_;
}
v_reusejp_3797_:
{
lean_object* v___x_3799_; size_t v___x_3800_; size_t v___x_3801_; 
v___x_3799_ = lean_st_ref_put(v___y_3782_, v___x_3798_);
v___x_3800_ = ((size_t)1ULL);
v___x_3801_ = lean_usize_add(v_i_3778_, v___x_3800_);
v_i_3778_ = v___x_3801_;
v_b_3780_ = v_a_3788_;
goto _start;
}
}
}
else
{
return v___x_3787_;
}
}
else
{
lean_object* v___x_3805_; 
v___x_3805_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3805_, 0, v_b_3780_);
return v___x_3805_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__1___redArg___boxed(lean_object* v_as_3806_, lean_object* v_i_3807_, lean_object* v_stop_3808_, lean_object* v_b_3809_, lean_object* v___y_3810_, lean_object* v___y_3811_, lean_object* v___y_3812_){
_start:
{
size_t v_i_boxed_3813_; size_t v_stop_boxed_3814_; lean_object* v_res_3815_; 
v_i_boxed_3813_ = lean_unbox_usize(v_i_3807_);
lean_dec(v_i_3807_);
v_stop_boxed_3814_ = lean_unbox_usize(v_stop_3808_);
lean_dec(v_stop_3808_);
v_res_3815_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__1___redArg(v_as_3806_, v_i_boxed_3813_, v_stop_boxed_3814_, v_b_3809_, v___y_3810_, v___y_3811_);
lean_dec(v___y_3811_);
lean_dec_ref(v___y_3810_);
lean_dec_ref(v_as_3806_);
return v_res_3815_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams(lean_object* v_ps_3816_, lean_object* v_k_3817_, lean_object* v_a_3818_, lean_object* v_a_3819_, lean_object* v_a_3820_, lean_object* v_a_3821_, lean_object* v_a_3822_, lean_object* v_a_3823_){
_start:
{
lean_object* v___x_3825_; lean_object* v___x_3826_; uint8_t v___x_3827_; 
v___x_3825_ = lean_unsigned_to_nat(0u);
v___x_3826_ = lean_array_get_size(v_ps_3816_);
v___x_3827_ = lean_nat_dec_lt(v___x_3825_, v___x_3826_);
if (v___x_3827_ == 0)
{
lean_object* v___x_3828_; 
v___x_3828_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3828_, 0, v_k_3817_);
return v___x_3828_;
}
else
{
size_t v___x_3829_; size_t v___x_3830_; lean_object* v___x_3831_; 
v___x_3829_ = ((size_t)0ULL);
v___x_3830_ = lean_usize_of_nat(v___x_3826_);
v___x_3831_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__1___redArg(v_ps_3816_, v___x_3829_, v___x_3830_, v_k_3817_, v_a_3818_, v_a_3819_);
return v___x_3831_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams___boxed(lean_object* v_ps_3832_, lean_object* v_k_3833_, lean_object* v_a_3834_, lean_object* v_a_3835_, lean_object* v_a_3836_, lean_object* v_a_3837_, lean_object* v_a_3838_, lean_object* v_a_3839_, lean_object* v_a_3840_){
_start:
{
lean_object* v_res_3841_; 
v_res_3841_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams(v_ps_3832_, v_k_3833_, v_a_3834_, v_a_3835_, v_a_3836_, v_a_3837_, v_a_3838_, v_a_3839_);
lean_dec(v_a_3839_);
lean_dec_ref(v_a_3838_);
lean_dec(v_a_3837_);
lean_dec_ref(v_a_3836_);
lean_dec(v_a_3835_);
lean_dec_ref(v_a_3834_);
lean_dec_ref(v_ps_3832_);
return v_res_3841_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0(lean_object* v_00_u03b2_3842_, lean_object* v_m_3843_, lean_object* v_a_3844_){
_start:
{
lean_object* v___x_3845_; 
v___x_3845_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0___redArg(v_m_3843_, v_a_3844_);
return v___x_3845_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0___boxed(lean_object* v_00_u03b2_3846_, lean_object* v_m_3847_, lean_object* v_a_3848_){
_start:
{
lean_object* v_res_3849_; 
v_res_3849_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0(v_00_u03b2_3846_, v_m_3847_, v_a_3848_);
lean_dec(v_a_3848_);
return v_res_3849_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__1(lean_object* v_as_3850_, size_t v_i_3851_, size_t v_stop_3852_, lean_object* v_b_3853_, lean_object* v___y_3854_, lean_object* v___y_3855_, lean_object* v___y_3856_, lean_object* v___y_3857_, lean_object* v___y_3858_, lean_object* v___y_3859_){
_start:
{
lean_object* v___x_3861_; 
v___x_3861_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__1___redArg(v_as_3850_, v_i_3851_, v_stop_3852_, v_b_3853_, v___y_3854_, v___y_3855_);
return v___x_3861_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__1___boxed(lean_object* v_as_3862_, lean_object* v_i_3863_, lean_object* v_stop_3864_, lean_object* v_b_3865_, lean_object* v___y_3866_, lean_object* v___y_3867_, lean_object* v___y_3868_, lean_object* v___y_3869_, lean_object* v___y_3870_, lean_object* v___y_3871_, lean_object* v___y_3872_){
_start:
{
size_t v_i_boxed_3873_; size_t v_stop_boxed_3874_; lean_object* v_res_3875_; 
v_i_boxed_3873_ = lean_unbox_usize(v_i_3863_);
lean_dec(v_i_3863_);
v_stop_boxed_3874_ = lean_unbox_usize(v_stop_3864_);
lean_dec(v_stop_3864_);
v_res_3875_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__1(v_as_3862_, v_i_boxed_3873_, v_stop_boxed_3874_, v_b_3865_, v___y_3866_, v___y_3867_, v___y_3868_, v___y_3869_, v___y_3870_, v___y_3871_);
lean_dec(v___y_3871_);
lean_dec_ref(v___y_3870_);
lean_dec(v___y_3869_);
lean_dec_ref(v___y_3868_);
lean_dec(v___y_3867_);
lean_dec_ref(v___y_3866_);
lean_dec_ref(v_as_3862_);
return v_res_3875_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0_spec__0(lean_object* v_00_u03b2_3876_, lean_object* v_a_3877_, lean_object* v_x_3878_){
_start:
{
lean_object* v___x_3879_; 
v___x_3879_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0_spec__0___redArg(v_a_3877_, v_x_3878_);
return v___x_3879_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0_spec__0___boxed(lean_object* v_00_u03b2_3880_, lean_object* v_a_3881_, lean_object* v_x_3882_){
_start:
{
lean_object* v_res_3883_; 
v_res_3883_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0_spec__0(v_00_u03b2_3880_, v_a_3881_, v_x_3882_);
lean_dec(v_a_3881_);
return v_res_3883_;
}
}
static lean_object* _init_l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__0___closed__0(void){
_start:
{
lean_object* v___x_3884_; 
v___x_3884_ = l_Lean_Compiler_LCNF_instInhabitedCode_default__1___redArg();
return v___x_3884_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__0(lean_object* v_msg_3885_){
_start:
{
lean_object* v___x_3886_; lean_object* v___x_3887_; 
v___x_3886_ = lean_obj_once(&l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__0___closed__0, &l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__0___closed__0_once, _init_l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__0___closed__0);
v___x_3887_ = lean_panic_fn_borrowed(v___x_3886_, v_msg_3885_);
return v___x_3887_;
}
}
static lean_object* _init_l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__1___closed__0(void){
_start:
{
lean_object* v___x_3888_; 
v___x_3888_ = l_Lean_Compiler_LCNF_instInhabitedSignature_default___redArg();
return v___x_3888_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__1(lean_object* v_msg_3889_){
_start:
{
lean_object* v___x_3890_; lean_object* v___x_3891_; 
v___x_3890_ = lean_obj_once(&l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__1___closed__0, &l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__1___closed__0_once, _init_l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__1___closed__0);
v___x_3891_ = lean_panic_fn_borrowed(v___x_3890_, v_msg_3889_);
return v___x_3891_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__2(lean_object* v_msg_3892_, lean_object* v___y_3893_, lean_object* v___y_3894_, lean_object* v___y_3895_, lean_object* v___y_3896_, lean_object* v___y_3897_, lean_object* v___y_3898_){
_start:
{
lean_object* v___x_3900_; lean_object* v___x_3901_; lean_object* v_toApplicative_3902_; lean_object* v___x_3904_; uint8_t v_isShared_3905_; uint8_t v_isSharedCheck_3965_; 
v___x_3900_ = lean_obj_once(&l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__0, &l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__0_once, _init_l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__0);
v___x_3901_ = l_StateRefT_x27_instMonad___redArg(v___x_3900_);
v_toApplicative_3902_ = lean_ctor_get(v___x_3901_, 0);
v_isSharedCheck_3965_ = !lean_is_exclusive(v___x_3901_);
if (v_isSharedCheck_3965_ == 0)
{
lean_object* v_unused_3966_; 
v_unused_3966_ = lean_ctor_get(v___x_3901_, 1);
lean_dec(v_unused_3966_);
v___x_3904_ = v___x_3901_;
v_isShared_3905_ = v_isSharedCheck_3965_;
goto v_resetjp_3903_;
}
else
{
lean_inc(v_toApplicative_3902_);
lean_dec(v___x_3901_);
v___x_3904_ = lean_box(0);
v_isShared_3905_ = v_isSharedCheck_3965_;
goto v_resetjp_3903_;
}
v_resetjp_3903_:
{
lean_object* v_toFunctor_3906_; lean_object* v_toSeq_3907_; lean_object* v_toSeqLeft_3908_; lean_object* v_toSeqRight_3909_; lean_object* v___x_3911_; uint8_t v_isShared_3912_; uint8_t v_isSharedCheck_3963_; 
v_toFunctor_3906_ = lean_ctor_get(v_toApplicative_3902_, 0);
v_toSeq_3907_ = lean_ctor_get(v_toApplicative_3902_, 2);
v_toSeqLeft_3908_ = lean_ctor_get(v_toApplicative_3902_, 3);
v_toSeqRight_3909_ = lean_ctor_get(v_toApplicative_3902_, 4);
v_isSharedCheck_3963_ = !lean_is_exclusive(v_toApplicative_3902_);
if (v_isSharedCheck_3963_ == 0)
{
lean_object* v_unused_3964_; 
v_unused_3964_ = lean_ctor_get(v_toApplicative_3902_, 1);
lean_dec(v_unused_3964_);
v___x_3911_ = v_toApplicative_3902_;
v_isShared_3912_ = v_isSharedCheck_3963_;
goto v_resetjp_3910_;
}
else
{
lean_inc(v_toSeqRight_3909_);
lean_inc(v_toSeqLeft_3908_);
lean_inc(v_toSeq_3907_);
lean_inc(v_toFunctor_3906_);
lean_dec(v_toApplicative_3902_);
v___x_3911_ = lean_box(0);
v_isShared_3912_ = v_isSharedCheck_3963_;
goto v_resetjp_3910_;
}
v_resetjp_3910_:
{
lean_object* v___f_3913_; lean_object* v___f_3914_; lean_object* v___f_3915_; lean_object* v___f_3916_; lean_object* v___x_3917_; lean_object* v___f_3918_; lean_object* v___f_3919_; lean_object* v___f_3920_; lean_object* v___x_3922_; 
v___f_3913_ = ((lean_object*)(l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__1));
v___f_3914_ = ((lean_object*)(l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__2));
lean_inc_ref(v_toFunctor_3906_);
v___f_3915_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3915_, 0, v_toFunctor_3906_);
v___f_3916_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3916_, 0, v_toFunctor_3906_);
v___x_3917_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3917_, 0, v___f_3915_);
lean_ctor_set(v___x_3917_, 1, v___f_3916_);
v___f_3918_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3918_, 0, v_toSeqRight_3909_);
v___f_3919_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3919_, 0, v_toSeqLeft_3908_);
v___f_3920_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3920_, 0, v_toSeq_3907_);
if (v_isShared_3912_ == 0)
{
lean_ctor_set(v___x_3911_, 4, v___f_3918_);
lean_ctor_set(v___x_3911_, 3, v___f_3919_);
lean_ctor_set(v___x_3911_, 2, v___f_3920_);
lean_ctor_set(v___x_3911_, 1, v___f_3913_);
lean_ctor_set(v___x_3911_, 0, v___x_3917_);
v___x_3922_ = v___x_3911_;
goto v_reusejp_3921_;
}
else
{
lean_object* v_reuseFailAlloc_3962_; 
v_reuseFailAlloc_3962_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3962_, 0, v___x_3917_);
lean_ctor_set(v_reuseFailAlloc_3962_, 1, v___f_3913_);
lean_ctor_set(v_reuseFailAlloc_3962_, 2, v___f_3920_);
lean_ctor_set(v_reuseFailAlloc_3962_, 3, v___f_3919_);
lean_ctor_set(v_reuseFailAlloc_3962_, 4, v___f_3918_);
v___x_3922_ = v_reuseFailAlloc_3962_;
goto v_reusejp_3921_;
}
v_reusejp_3921_:
{
lean_object* v___x_3924_; 
if (v_isShared_3905_ == 0)
{
lean_ctor_set(v___x_3904_, 1, v___f_3914_);
lean_ctor_set(v___x_3904_, 0, v___x_3922_);
v___x_3924_ = v___x_3904_;
goto v_reusejp_3923_;
}
else
{
lean_object* v_reuseFailAlloc_3961_; 
v_reuseFailAlloc_3961_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3961_, 0, v___x_3922_);
lean_ctor_set(v_reuseFailAlloc_3961_, 1, v___f_3914_);
v___x_3924_ = v_reuseFailAlloc_3961_;
goto v_reusejp_3923_;
}
v_reusejp_3923_:
{
lean_object* v___x_3925_; lean_object* v_toApplicative_3926_; lean_object* v___x_3928_; uint8_t v_isShared_3929_; uint8_t v_isSharedCheck_3959_; 
v___x_3925_ = l_StateRefT_x27_instMonad___redArg(v___x_3924_);
v_toApplicative_3926_ = lean_ctor_get(v___x_3925_, 0);
v_isSharedCheck_3959_ = !lean_is_exclusive(v___x_3925_);
if (v_isSharedCheck_3959_ == 0)
{
lean_object* v_unused_3960_; 
v_unused_3960_ = lean_ctor_get(v___x_3925_, 1);
lean_dec(v_unused_3960_);
v___x_3928_ = v___x_3925_;
v_isShared_3929_ = v_isSharedCheck_3959_;
goto v_resetjp_3927_;
}
else
{
lean_inc(v_toApplicative_3926_);
lean_dec(v___x_3925_);
v___x_3928_ = lean_box(0);
v_isShared_3929_ = v_isSharedCheck_3959_;
goto v_resetjp_3927_;
}
v_resetjp_3927_:
{
lean_object* v_toFunctor_3930_; lean_object* v_toSeq_3931_; lean_object* v_toSeqLeft_3932_; lean_object* v_toSeqRight_3933_; lean_object* v___x_3935_; uint8_t v_isShared_3936_; uint8_t v_isSharedCheck_3957_; 
v_toFunctor_3930_ = lean_ctor_get(v_toApplicative_3926_, 0);
v_toSeq_3931_ = lean_ctor_get(v_toApplicative_3926_, 2);
v_toSeqLeft_3932_ = lean_ctor_get(v_toApplicative_3926_, 3);
v_toSeqRight_3933_ = lean_ctor_get(v_toApplicative_3926_, 4);
v_isSharedCheck_3957_ = !lean_is_exclusive(v_toApplicative_3926_);
if (v_isSharedCheck_3957_ == 0)
{
lean_object* v_unused_3958_; 
v_unused_3958_ = lean_ctor_get(v_toApplicative_3926_, 1);
lean_dec(v_unused_3958_);
v___x_3935_ = v_toApplicative_3926_;
v_isShared_3936_ = v_isSharedCheck_3957_;
goto v_resetjp_3934_;
}
else
{
lean_inc(v_toSeqRight_3933_);
lean_inc(v_toSeqLeft_3932_);
lean_inc(v_toSeq_3931_);
lean_inc(v_toFunctor_3930_);
lean_dec(v_toApplicative_3926_);
v___x_3935_ = lean_box(0);
v_isShared_3936_ = v_isSharedCheck_3957_;
goto v_resetjp_3934_;
}
v_resetjp_3934_:
{
lean_object* v___f_3937_; lean_object* v___f_3938_; lean_object* v___f_3939_; lean_object* v___f_3940_; lean_object* v___x_3941_; lean_object* v___f_3942_; lean_object* v___f_3943_; lean_object* v___f_3944_; lean_object* v___x_3946_; 
v___f_3937_ = ((lean_object*)(l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__3));
v___f_3938_ = ((lean_object*)(l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__1___closed__4));
lean_inc_ref(v_toFunctor_3930_);
v___f_3939_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3939_, 0, v_toFunctor_3930_);
v___f_3940_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3940_, 0, v_toFunctor_3930_);
v___x_3941_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3941_, 0, v___f_3939_);
lean_ctor_set(v___x_3941_, 1, v___f_3940_);
v___f_3942_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3942_, 0, v_toSeqRight_3933_);
v___f_3943_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3943_, 0, v_toSeqLeft_3932_);
v___f_3944_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3944_, 0, v_toSeq_3931_);
if (v_isShared_3936_ == 0)
{
lean_ctor_set(v___x_3935_, 4, v___f_3942_);
lean_ctor_set(v___x_3935_, 3, v___f_3943_);
lean_ctor_set(v___x_3935_, 2, v___f_3944_);
lean_ctor_set(v___x_3935_, 1, v___f_3937_);
lean_ctor_set(v___x_3935_, 0, v___x_3941_);
v___x_3946_ = v___x_3935_;
goto v_reusejp_3945_;
}
else
{
lean_object* v_reuseFailAlloc_3956_; 
v_reuseFailAlloc_3956_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3956_, 0, v___x_3941_);
lean_ctor_set(v_reuseFailAlloc_3956_, 1, v___f_3937_);
lean_ctor_set(v_reuseFailAlloc_3956_, 2, v___f_3944_);
lean_ctor_set(v_reuseFailAlloc_3956_, 3, v___f_3943_);
lean_ctor_set(v_reuseFailAlloc_3956_, 4, v___f_3942_);
v___x_3946_ = v_reuseFailAlloc_3956_;
goto v_reusejp_3945_;
}
v_reusejp_3945_:
{
lean_object* v___x_3948_; 
if (v_isShared_3929_ == 0)
{
lean_ctor_set(v___x_3928_, 1, v___f_3938_);
lean_ctor_set(v___x_3928_, 0, v___x_3946_);
v___x_3948_ = v___x_3928_;
goto v_reusejp_3947_;
}
else
{
lean_object* v_reuseFailAlloc_3955_; 
v_reuseFailAlloc_3955_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3955_, 0, v___x_3946_);
lean_ctor_set(v_reuseFailAlloc_3955_, 1, v___f_3938_);
v___x_3948_ = v_reuseFailAlloc_3955_;
goto v_reusejp_3947_;
}
v_reusejp_3947_:
{
lean_object* v___x_3949_; lean_object* v___x_3950_; lean_object* v___x_3951_; lean_object* v___f_3952_; lean_object* v___x_16316__overap_3953_; lean_object* v___x_3954_; 
v___x_3949_ = l_StateRefT_x27_instMonad___redArg(v___x_3948_);
v___x_3950_ = lean_obj_once(&l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__0___closed__0, &l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__0___closed__0_once, _init_l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__0___closed__0);
v___x_3951_ = l_instInhabitedOfMonad___redArg(v___x_3949_, v___x_3950_);
v___f_3952_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3952_, 0, v___x_3951_);
v___x_16316__overap_3953_ = lean_panic_fn_borrowed(v___f_3952_, v_msg_3892_);
lean_dec_ref(v___f_3952_);
lean_inc(v___y_3898_);
lean_inc_ref(v___y_3897_);
lean_inc(v___y_3896_);
lean_inc_ref(v___y_3895_);
lean_inc(v___y_3894_);
lean_inc_ref(v___y_3893_);
v___x_3954_ = lean_apply_7(v___x_16316__overap_3953_, v___y_3893_, v___y_3894_, v___y_3895_, v___y_3896_, v___y_3897_, v___y_3898_, lean_box(0));
return v___x_3954_;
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
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__2___boxed(lean_object* v_msg_3967_, lean_object* v___y_3968_, lean_object* v___y_3969_, lean_object* v___y_3970_, lean_object* v___y_3971_, lean_object* v___y_3972_, lean_object* v___y_3973_, lean_object* v___y_3974_){
_start:
{
lean_object* v_res_3975_; 
v_res_3975_ = l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__2(v_msg_3967_, v___y_3968_, v___y_3969_, v___y_3970_, v___y_3971_, v___y_3972_, v___y_3973_);
lean_dec(v___y_3973_);
lean_dec_ref(v___y_3972_);
lean_dec(v___y_3971_);
lean_dec_ref(v___y_3970_);
lean_dec(v___y_3969_);
lean_dec_ref(v___y_3968_);
return v_res_3975_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2(void){
_start:
{
lean_object* v___x_3978_; lean_object* v___x_3979_; lean_object* v___x_3980_; lean_object* v___x_3981_; lean_object* v___x_3982_; lean_object* v___x_3983_; 
v___x_3978_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__2));
v___x_3979_ = lean_unsigned_to_nat(9u);
v___x_3980_ = lean_unsigned_to_nat(633u);
v___x_3981_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__1));
v___x_3982_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__0));
v___x_3983_ = l_mkPanicMessageWithDecl(v___x_3982_, v___x_3981_, v___x_3980_, v___x_3979_, v___x_3978_);
return v___x_3983_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__11(void){
_start:
{
lean_object* v___x_3996_; lean_object* v___x_3997_; lean_object* v___x_3998_; lean_object* v___x_3999_; lean_object* v___x_4000_; lean_object* v___x_4001_; 
v___x_3996_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__10));
v___x_3997_ = lean_unsigned_to_nat(14u);
v___x_3998_ = lean_unsigned_to_nat(22u);
v___x_3999_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__9));
v___x_4000_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__8));
v___x_4001_ = l_mkPanicMessageWithDecl(v___x_4000_, v___x_3999_, v___x_3998_, v___x_3997_, v___x_3996_);
return v___x_4001_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__13(void){
_start:
{
lean_object* v___x_4003_; lean_object* v___x_4004_; lean_object* v___x_4005_; lean_object* v___x_4006_; lean_object* v___x_4007_; lean_object* v___x_4008_; 
v___x_4003_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__2));
v___x_4004_ = lean_unsigned_to_nat(22u);
v___x_4005_ = lean_unsigned_to_nat(582u);
v___x_4006_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__12));
v___x_4007_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__0));
v___x_4008_ = l_mkPanicMessageWithDecl(v___x_4007_, v___x_4006_, v___x_4005_, v___x_4004_, v___x_4003_);
return v___x_4008_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc(lean_object* v_code_4009_, lean_object* v_decl_4010_, lean_object* v_k_4011_, lean_object* v_a_4012_, lean_object* v_a_4013_, lean_object* v_a_4014_, lean_object* v_a_4015_, lean_object* v_a_4016_, lean_object* v_a_4017_){
_start:
{
lean_object* v_fvarId_4019_; lean_object* v_type_4020_; lean_object* v_value_4021_; lean_object* v_k_4023_; lean_object* v___y_4024_; lean_object* v___y_4025_; lean_object* v___y_4026_; lean_object* v___y_4027_; lean_object* v___y_4028_; lean_object* v___y_4029_; lean_object* v_k_4061_; lean_object* v___y_4062_; lean_object* v___y_4063_; lean_object* v___y_4064_; lean_object* v___y_4065_; lean_object* v___y_4066_; lean_object* v___y_4067_; lean_object* v___x_4096_; 
v_fvarId_4019_ = lean_ctor_get(v_decl_4010_, 0);
lean_inc_n(v_fvarId_4019_, 2);
v_type_4020_ = lean_ctor_get(v_decl_4010_, 2);
v_value_4021_ = lean_ctor_get(v_decl_4010_, 3);
lean_inc(v_value_4021_);
v___x_4096_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecIfNeeded___redArg(v_fvarId_4019_, v_k_4011_, v_a_4012_, v_a_4013_);
switch(lean_obj_tag(v_value_4021_))
{
case 4:
{
lean_object* v_a_4097_; lean_object* v___x_4099_; uint8_t v_isShared_4100_; uint8_t v_isSharedCheck_4139_; 
v_a_4097_ = lean_ctor_get(v___x_4096_, 0);
v_isSharedCheck_4139_ = !lean_is_exclusive(v___x_4096_);
if (v_isSharedCheck_4139_ == 0)
{
v___x_4099_ = v___x_4096_;
v_isShared_4100_ = v_isSharedCheck_4139_;
goto v_resetjp_4098_;
}
else
{
lean_inc(v_a_4097_);
lean_dec(v___x_4096_);
v___x_4099_ = lean_box(0);
v_isShared_4100_ = v_isSharedCheck_4139_;
goto v_resetjp_4098_;
}
v_resetjp_4098_:
{
lean_object* v_fvarId_4101_; lean_object* v_args_4102_; lean_object* v___x_4104_; 
v_fvarId_4101_ = lean_ctor_get(v_value_4021_, 0);
v_args_4102_ = lean_ctor_get(v_value_4021_, 1);
lean_inc(v_fvarId_4101_);
if (v_isShared_4100_ == 0)
{
lean_ctor_set_tag(v___x_4099_, 1);
lean_ctor_set(v___x_4099_, 0, v_fvarId_4101_);
v___x_4104_ = v___x_4099_;
goto v_reusejp_4103_;
}
else
{
lean_object* v_reuseFailAlloc_4138_; 
v_reuseFailAlloc_4138_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4138_, 0, v_fvarId_4101_);
v___x_4104_ = v_reuseFailAlloc_4138_;
goto v_reusejp_4103_;
}
v_reusejp_4103_:
{
lean_object* v___x_4105_; lean_object* v___y_4107_; 
lean_inc_ref(v_args_4102_);
v___x_4105_ = lean_array_push(v_args_4102_, v___x_4104_);
if (lean_obj_tag(v_code_4009_) == 0)
{
lean_object* v_decl_4110_; lean_object* v_k_4111_; size_t v___x_4112_; size_t v___x_4113_; uint8_t v___x_4114_; 
v_decl_4110_ = lean_ctor_get(v_code_4009_, 0);
v_k_4111_ = lean_ctor_get(v_code_4009_, 1);
v___x_4112_ = lean_ptr_addr(v_k_4111_);
v___x_4113_ = lean_ptr_addr(v_a_4097_);
v___x_4114_ = lean_usize_dec_eq(v___x_4112_, v___x_4113_);
if (v___x_4114_ == 0)
{
lean_object* v___x_4116_; uint8_t v_isShared_4117_; uint8_t v_isSharedCheck_4121_; 
v_isSharedCheck_4121_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4121_ == 0)
{
lean_object* v_unused_4122_; lean_object* v_unused_4123_; 
v_unused_4122_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4122_);
v_unused_4123_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4123_);
v___x_4116_ = v_code_4009_;
v_isShared_4117_ = v_isSharedCheck_4121_;
goto v_resetjp_4115_;
}
else
{
lean_dec(v_code_4009_);
v___x_4116_ = lean_box(0);
v_isShared_4117_ = v_isSharedCheck_4121_;
goto v_resetjp_4115_;
}
v_resetjp_4115_:
{
lean_object* v___x_4119_; 
if (v_isShared_4117_ == 0)
{
lean_ctor_set(v___x_4116_, 1, v_a_4097_);
lean_ctor_set(v___x_4116_, 0, v_decl_4010_);
v___x_4119_ = v___x_4116_;
goto v_reusejp_4118_;
}
else
{
lean_object* v_reuseFailAlloc_4120_; 
v_reuseFailAlloc_4120_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4120_, 0, v_decl_4010_);
lean_ctor_set(v_reuseFailAlloc_4120_, 1, v_a_4097_);
v___x_4119_ = v_reuseFailAlloc_4120_;
goto v_reusejp_4118_;
}
v_reusejp_4118_:
{
v___y_4107_ = v___x_4119_;
goto v___jp_4106_;
}
}
}
else
{
size_t v___x_4124_; size_t v___x_4125_; uint8_t v___x_4126_; 
v___x_4124_ = lean_ptr_addr(v_decl_4110_);
v___x_4125_ = lean_ptr_addr(v_decl_4010_);
v___x_4126_ = lean_usize_dec_eq(v___x_4124_, v___x_4125_);
if (v___x_4126_ == 0)
{
lean_object* v___x_4128_; uint8_t v_isShared_4129_; uint8_t v_isSharedCheck_4133_; 
v_isSharedCheck_4133_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4133_ == 0)
{
lean_object* v_unused_4134_; lean_object* v_unused_4135_; 
v_unused_4134_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4134_);
v_unused_4135_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4135_);
v___x_4128_ = v_code_4009_;
v_isShared_4129_ = v_isSharedCheck_4133_;
goto v_resetjp_4127_;
}
else
{
lean_dec(v_code_4009_);
v___x_4128_ = lean_box(0);
v_isShared_4129_ = v_isSharedCheck_4133_;
goto v_resetjp_4127_;
}
v_resetjp_4127_:
{
lean_object* v___x_4131_; 
if (v_isShared_4129_ == 0)
{
lean_ctor_set(v___x_4128_, 1, v_a_4097_);
lean_ctor_set(v___x_4128_, 0, v_decl_4010_);
v___x_4131_ = v___x_4128_;
goto v_reusejp_4130_;
}
else
{
lean_object* v_reuseFailAlloc_4132_; 
v_reuseFailAlloc_4132_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4132_, 0, v_decl_4010_);
lean_ctor_set(v_reuseFailAlloc_4132_, 1, v_a_4097_);
v___x_4131_ = v_reuseFailAlloc_4132_;
goto v_reusejp_4130_;
}
v_reusejp_4130_:
{
v___y_4107_ = v___x_4131_;
goto v___jp_4106_;
}
}
}
else
{
lean_dec(v_a_4097_);
lean_dec_ref(v_decl_4010_);
v___y_4107_ = v_code_4009_;
goto v___jp_4106_;
}
}
}
else
{
lean_object* v___x_4136_; lean_object* v___x_4137_; 
lean_dec(v_a_4097_);
lean_dec_ref(v_decl_4010_);
lean_dec_ref(v_code_4009_);
v___x_4136_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2_once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2);
v___x_4137_ = l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__0(v___x_4136_);
v___y_4107_ = v___x_4137_;
goto v___jp_4106_;
}
v___jp_4106_:
{
lean_object* v___x_4108_; 
v___x_4108_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeConsumeAll(v___x_4105_, v___y_4107_, v_a_4012_, v_a_4013_, v_a_4014_, v_a_4015_, v_a_4016_, v_a_4017_);
lean_dec_ref(v___x_4105_);
if (lean_obj_tag(v___x_4108_) == 0)
{
lean_object* v_a_4109_; 
v_a_4109_ = lean_ctor_get(v___x_4108_, 0);
lean_inc(v_a_4109_);
lean_dec_ref_known(v___x_4108_, 1);
v_k_4023_ = v_a_4109_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
else
{
lean_dec_ref_known(v_value_4021_, 2);
lean_dec(v_fvarId_4019_);
return v___x_4108_;
}
}
}
}
}
case 5:
{
lean_object* v_a_4140_; lean_object* v_args_4141_; lean_object* v___y_4143_; 
v_a_4140_ = lean_ctor_get(v___x_4096_, 0);
lean_inc(v_a_4140_);
lean_dec_ref(v___x_4096_);
v_args_4141_ = lean_ctor_get(v_value_4021_, 1);
if (lean_obj_tag(v_code_4009_) == 0)
{
lean_object* v_decl_4146_; lean_object* v_k_4147_; size_t v___x_4148_; size_t v___x_4149_; uint8_t v___x_4150_; 
v_decl_4146_ = lean_ctor_get(v_code_4009_, 0);
v_k_4147_ = lean_ctor_get(v_code_4009_, 1);
v___x_4148_ = lean_ptr_addr(v_k_4147_);
v___x_4149_ = lean_ptr_addr(v_a_4140_);
v___x_4150_ = lean_usize_dec_eq(v___x_4148_, v___x_4149_);
if (v___x_4150_ == 0)
{
lean_object* v___x_4152_; uint8_t v_isShared_4153_; uint8_t v_isSharedCheck_4157_; 
v_isSharedCheck_4157_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4157_ == 0)
{
lean_object* v_unused_4158_; lean_object* v_unused_4159_; 
v_unused_4158_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4158_);
v_unused_4159_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4159_);
v___x_4152_ = v_code_4009_;
v_isShared_4153_ = v_isSharedCheck_4157_;
goto v_resetjp_4151_;
}
else
{
lean_dec(v_code_4009_);
v___x_4152_ = lean_box(0);
v_isShared_4153_ = v_isSharedCheck_4157_;
goto v_resetjp_4151_;
}
v_resetjp_4151_:
{
lean_object* v___x_4155_; 
if (v_isShared_4153_ == 0)
{
lean_ctor_set(v___x_4152_, 1, v_a_4140_);
lean_ctor_set(v___x_4152_, 0, v_decl_4010_);
v___x_4155_ = v___x_4152_;
goto v_reusejp_4154_;
}
else
{
lean_object* v_reuseFailAlloc_4156_; 
v_reuseFailAlloc_4156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4156_, 0, v_decl_4010_);
lean_ctor_set(v_reuseFailAlloc_4156_, 1, v_a_4140_);
v___x_4155_ = v_reuseFailAlloc_4156_;
goto v_reusejp_4154_;
}
v_reusejp_4154_:
{
v___y_4143_ = v___x_4155_;
goto v___jp_4142_;
}
}
}
else
{
size_t v___x_4160_; size_t v___x_4161_; uint8_t v___x_4162_; 
v___x_4160_ = lean_ptr_addr(v_decl_4146_);
v___x_4161_ = lean_ptr_addr(v_decl_4010_);
v___x_4162_ = lean_usize_dec_eq(v___x_4160_, v___x_4161_);
if (v___x_4162_ == 0)
{
lean_object* v___x_4164_; uint8_t v_isShared_4165_; uint8_t v_isSharedCheck_4169_; 
v_isSharedCheck_4169_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4169_ == 0)
{
lean_object* v_unused_4170_; lean_object* v_unused_4171_; 
v_unused_4170_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4170_);
v_unused_4171_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4171_);
v___x_4164_ = v_code_4009_;
v_isShared_4165_ = v_isSharedCheck_4169_;
goto v_resetjp_4163_;
}
else
{
lean_dec(v_code_4009_);
v___x_4164_ = lean_box(0);
v_isShared_4165_ = v_isSharedCheck_4169_;
goto v_resetjp_4163_;
}
v_resetjp_4163_:
{
lean_object* v___x_4167_; 
if (v_isShared_4165_ == 0)
{
lean_ctor_set(v___x_4164_, 1, v_a_4140_);
lean_ctor_set(v___x_4164_, 0, v_decl_4010_);
v___x_4167_ = v___x_4164_;
goto v_reusejp_4166_;
}
else
{
lean_object* v_reuseFailAlloc_4168_; 
v_reuseFailAlloc_4168_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4168_, 0, v_decl_4010_);
lean_ctor_set(v_reuseFailAlloc_4168_, 1, v_a_4140_);
v___x_4167_ = v_reuseFailAlloc_4168_;
goto v_reusejp_4166_;
}
v_reusejp_4166_:
{
v___y_4143_ = v___x_4167_;
goto v___jp_4142_;
}
}
}
else
{
lean_dec(v_a_4140_);
lean_dec_ref(v_decl_4010_);
v___y_4143_ = v_code_4009_;
goto v___jp_4142_;
}
}
}
else
{
lean_object* v___x_4172_; lean_object* v___x_4173_; 
lean_dec(v_a_4140_);
lean_dec_ref(v_decl_4010_);
lean_dec_ref(v_code_4009_);
v___x_4172_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2_once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2);
v___x_4173_ = l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__0(v___x_4172_);
v___y_4143_ = v___x_4173_;
goto v___jp_4142_;
}
v___jp_4142_:
{
lean_object* v___x_4144_; 
v___x_4144_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeConsumeAll(v_args_4141_, v___y_4143_, v_a_4012_, v_a_4013_, v_a_4014_, v_a_4015_, v_a_4016_, v_a_4017_);
if (lean_obj_tag(v___x_4144_) == 0)
{
lean_object* v_a_4145_; 
v_a_4145_ = lean_ctor_get(v___x_4144_, 0);
lean_inc(v_a_4145_);
lean_dec_ref_known(v___x_4144_, 1);
v_k_4023_ = v_a_4145_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
else
{
lean_dec_ref_known(v_value_4021_, 2);
lean_dec(v_fvarId_4019_);
return v___x_4144_;
}
}
}
case 6:
{
lean_object* v_a_4174_; lean_object* v_var_4175_; lean_object* v___x_4176_; lean_object* v_a_4177_; lean_object* v___x_4178_; uint8_t v___x_4179_; 
v_a_4174_ = lean_ctor_get(v___x_4096_, 0);
lean_inc(v_a_4174_);
lean_dec_ref(v___x_4096_);
v_var_4175_ = lean_ctor_get(v_value_4021_, 1);
lean_inc(v_var_4175_);
v___x_4176_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecIfNeeded___redArg(v_var_4175_, v_a_4174_, v_a_4012_, v_a_4013_);
v_a_4177_ = lean_ctor_get(v___x_4176_, 0);
lean_inc(v_a_4177_);
lean_dec_ref(v___x_4176_);
v___x_4178_ = lean_st_ref_get(v_a_4013_);
lean_inc_ref(v_type_4020_);
v___x_4179_ = l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_isPossibleRef(v_type_4020_);
if (v___x_4179_ == 0)
{
lean_dec(v___x_4178_);
v_k_4061_ = v_a_4177_;
v___y_4062_ = v_a_4012_;
v___y_4063_ = v_a_4013_;
v___y_4064_ = v_a_4014_;
v___y_4065_ = v_a_4015_;
v___y_4066_ = v_a_4016_;
v___y_4067_ = v_a_4017_;
goto v___jp_4060_;
}
else
{
lean_object* v_borrows_4180_; uint8_t v___x_4181_; 
v_borrows_4180_ = lean_ctor_get(v___x_4178_, 1);
lean_inc_ref(v_borrows_4180_);
lean_dec(v___x_4178_);
v___x_4181_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_borrows_4180_, v_fvarId_4019_);
lean_dec_ref(v_borrows_4180_);
if (v___x_4181_ == 0)
{
lean_object* v_varMap_4182_; lean_object* v___x_4183_; uint8_t v_isDefiniteRef_4184_; uint8_t v_persistent_4185_; lean_object* v___x_4186_; uint8_t v___y_4188_; 
v_varMap_4182_ = lean_ctor_get(v_a_4012_, 3);
v___x_4183_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec_spec__0(v_varMap_4182_, v_fvarId_4019_);
v_isDefiniteRef_4184_ = lean_ctor_get_uint8(v___x_4183_, sizeof(void*)*2 + 1);
v_persistent_4185_ = lean_ctor_get_uint8(v___x_4183_, sizeof(void*)*2 + 2);
lean_dec_ref(v___x_4183_);
v___x_4186_ = lean_unsigned_to_nat(1u);
if (v_isDefiniteRef_4184_ == 0)
{
v___y_4188_ = v___x_4179_;
goto v___jp_4187_;
}
else
{
v___y_4188_ = v___x_4181_;
goto v___jp_4187_;
}
v___jp_4187_:
{
lean_object* v___x_4189_; 
lean_inc(v_fvarId_4019_);
v___x_4189_ = lean_alloc_ctor(11, 3, 2);
lean_ctor_set(v___x_4189_, 0, v_fvarId_4019_);
lean_ctor_set(v___x_4189_, 1, v___x_4186_);
lean_ctor_set(v___x_4189_, 2, v_a_4177_);
lean_ctor_set_uint8(v___x_4189_, sizeof(void*)*3, v___y_4188_);
lean_ctor_set_uint8(v___x_4189_, sizeof(void*)*3 + 1, v_persistent_4185_);
v_k_4061_ = v___x_4189_;
v___y_4062_ = v_a_4012_;
v___y_4063_ = v_a_4013_;
v___y_4064_ = v_a_4014_;
v___y_4065_ = v_a_4015_;
v___y_4066_ = v_a_4016_;
v___y_4067_ = v_a_4017_;
goto v___jp_4060_;
}
}
else
{
v_k_4061_ = v_a_4177_;
v___y_4062_ = v_a_4012_;
v___y_4063_ = v_a_4013_;
v___y_4064_ = v_a_4014_;
v___y_4065_ = v_a_4015_;
v___y_4066_ = v_a_4016_;
v___y_4067_ = v_a_4017_;
goto v___jp_4060_;
}
}
}
case 7:
{
lean_object* v_a_4190_; lean_object* v_var_4191_; lean_object* v___x_4192_; 
v_a_4190_ = lean_ctor_get(v___x_4096_, 0);
lean_inc(v_a_4190_);
lean_dec_ref(v___x_4096_);
v_var_4191_ = lean_ctor_get(v_value_4021_, 1);
lean_inc(v_var_4191_);
v___x_4192_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecIfNeeded___redArg(v_var_4191_, v_a_4190_, v_a_4012_, v_a_4013_);
if (lean_obj_tag(v_code_4009_) == 0)
{
lean_object* v_a_4193_; lean_object* v_decl_4194_; lean_object* v_k_4195_; size_t v___x_4196_; size_t v___x_4197_; uint8_t v___x_4198_; 
v_a_4193_ = lean_ctor_get(v___x_4192_, 0);
lean_inc(v_a_4193_);
lean_dec_ref(v___x_4192_);
v_decl_4194_ = lean_ctor_get(v_code_4009_, 0);
v_k_4195_ = lean_ctor_get(v_code_4009_, 1);
v___x_4196_ = lean_ptr_addr(v_k_4195_);
v___x_4197_ = lean_ptr_addr(v_a_4193_);
v___x_4198_ = lean_usize_dec_eq(v___x_4196_, v___x_4197_);
if (v___x_4198_ == 0)
{
lean_object* v___x_4200_; uint8_t v_isShared_4201_; uint8_t v_isSharedCheck_4205_; 
v_isSharedCheck_4205_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4205_ == 0)
{
lean_object* v_unused_4206_; lean_object* v_unused_4207_; 
v_unused_4206_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4206_);
v_unused_4207_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4207_);
v___x_4200_ = v_code_4009_;
v_isShared_4201_ = v_isSharedCheck_4205_;
goto v_resetjp_4199_;
}
else
{
lean_dec(v_code_4009_);
v___x_4200_ = lean_box(0);
v_isShared_4201_ = v_isSharedCheck_4205_;
goto v_resetjp_4199_;
}
v_resetjp_4199_:
{
lean_object* v___x_4203_; 
if (v_isShared_4201_ == 0)
{
lean_ctor_set(v___x_4200_, 1, v_a_4193_);
lean_ctor_set(v___x_4200_, 0, v_decl_4010_);
v___x_4203_ = v___x_4200_;
goto v_reusejp_4202_;
}
else
{
lean_object* v_reuseFailAlloc_4204_; 
v_reuseFailAlloc_4204_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4204_, 0, v_decl_4010_);
lean_ctor_set(v_reuseFailAlloc_4204_, 1, v_a_4193_);
v___x_4203_ = v_reuseFailAlloc_4204_;
goto v_reusejp_4202_;
}
v_reusejp_4202_:
{
v_k_4023_ = v___x_4203_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
}
}
else
{
size_t v___x_4208_; size_t v___x_4209_; uint8_t v___x_4210_; 
v___x_4208_ = lean_ptr_addr(v_decl_4194_);
v___x_4209_ = lean_ptr_addr(v_decl_4010_);
v___x_4210_ = lean_usize_dec_eq(v___x_4208_, v___x_4209_);
if (v___x_4210_ == 0)
{
lean_object* v___x_4212_; uint8_t v_isShared_4213_; uint8_t v_isSharedCheck_4217_; 
v_isSharedCheck_4217_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4217_ == 0)
{
lean_object* v_unused_4218_; lean_object* v_unused_4219_; 
v_unused_4218_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4218_);
v_unused_4219_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4219_);
v___x_4212_ = v_code_4009_;
v_isShared_4213_ = v_isSharedCheck_4217_;
goto v_resetjp_4211_;
}
else
{
lean_dec(v_code_4009_);
v___x_4212_ = lean_box(0);
v_isShared_4213_ = v_isSharedCheck_4217_;
goto v_resetjp_4211_;
}
v_resetjp_4211_:
{
lean_object* v___x_4215_; 
if (v_isShared_4213_ == 0)
{
lean_ctor_set(v___x_4212_, 1, v_a_4193_);
lean_ctor_set(v___x_4212_, 0, v_decl_4010_);
v___x_4215_ = v___x_4212_;
goto v_reusejp_4214_;
}
else
{
lean_object* v_reuseFailAlloc_4216_; 
v_reuseFailAlloc_4216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4216_, 0, v_decl_4010_);
lean_ctor_set(v_reuseFailAlloc_4216_, 1, v_a_4193_);
v___x_4215_ = v_reuseFailAlloc_4216_;
goto v_reusejp_4214_;
}
v_reusejp_4214_:
{
v_k_4023_ = v___x_4215_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
}
}
else
{
lean_dec(v_a_4193_);
lean_dec_ref(v_decl_4010_);
v_k_4023_ = v_code_4009_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
}
}
else
{
lean_object* v___x_4220_; lean_object* v___x_4221_; 
lean_dec_ref(v___x_4192_);
lean_dec_ref(v_decl_4010_);
lean_dec_ref(v_code_4009_);
v___x_4220_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2_once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2);
v___x_4221_ = l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__0(v___x_4220_);
v_k_4023_ = v___x_4221_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
}
case 8:
{
lean_object* v_a_4222_; lean_object* v_var_4223_; lean_object* v___x_4224_; 
v_a_4222_ = lean_ctor_get(v___x_4096_, 0);
lean_inc(v_a_4222_);
lean_dec_ref(v___x_4096_);
v_var_4223_ = lean_ctor_get(v_value_4021_, 2);
lean_inc(v_var_4223_);
v___x_4224_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecIfNeeded___redArg(v_var_4223_, v_a_4222_, v_a_4012_, v_a_4013_);
if (lean_obj_tag(v_code_4009_) == 0)
{
lean_object* v_a_4225_; lean_object* v_decl_4226_; lean_object* v_k_4227_; size_t v___x_4228_; size_t v___x_4229_; uint8_t v___x_4230_; 
v_a_4225_ = lean_ctor_get(v___x_4224_, 0);
lean_inc(v_a_4225_);
lean_dec_ref(v___x_4224_);
v_decl_4226_ = lean_ctor_get(v_code_4009_, 0);
v_k_4227_ = lean_ctor_get(v_code_4009_, 1);
v___x_4228_ = lean_ptr_addr(v_k_4227_);
v___x_4229_ = lean_ptr_addr(v_a_4225_);
v___x_4230_ = lean_usize_dec_eq(v___x_4228_, v___x_4229_);
if (v___x_4230_ == 0)
{
lean_object* v___x_4232_; uint8_t v_isShared_4233_; uint8_t v_isSharedCheck_4237_; 
v_isSharedCheck_4237_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4237_ == 0)
{
lean_object* v_unused_4238_; lean_object* v_unused_4239_; 
v_unused_4238_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4238_);
v_unused_4239_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4239_);
v___x_4232_ = v_code_4009_;
v_isShared_4233_ = v_isSharedCheck_4237_;
goto v_resetjp_4231_;
}
else
{
lean_dec(v_code_4009_);
v___x_4232_ = lean_box(0);
v_isShared_4233_ = v_isSharedCheck_4237_;
goto v_resetjp_4231_;
}
v_resetjp_4231_:
{
lean_object* v___x_4235_; 
if (v_isShared_4233_ == 0)
{
lean_ctor_set(v___x_4232_, 1, v_a_4225_);
lean_ctor_set(v___x_4232_, 0, v_decl_4010_);
v___x_4235_ = v___x_4232_;
goto v_reusejp_4234_;
}
else
{
lean_object* v_reuseFailAlloc_4236_; 
v_reuseFailAlloc_4236_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4236_, 0, v_decl_4010_);
lean_ctor_set(v_reuseFailAlloc_4236_, 1, v_a_4225_);
v___x_4235_ = v_reuseFailAlloc_4236_;
goto v_reusejp_4234_;
}
v_reusejp_4234_:
{
v_k_4023_ = v___x_4235_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
}
}
else
{
size_t v___x_4240_; size_t v___x_4241_; uint8_t v___x_4242_; 
v___x_4240_ = lean_ptr_addr(v_decl_4226_);
v___x_4241_ = lean_ptr_addr(v_decl_4010_);
v___x_4242_ = lean_usize_dec_eq(v___x_4240_, v___x_4241_);
if (v___x_4242_ == 0)
{
lean_object* v___x_4244_; uint8_t v_isShared_4245_; uint8_t v_isSharedCheck_4249_; 
v_isSharedCheck_4249_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4249_ == 0)
{
lean_object* v_unused_4250_; lean_object* v_unused_4251_; 
v_unused_4250_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4250_);
v_unused_4251_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4251_);
v___x_4244_ = v_code_4009_;
v_isShared_4245_ = v_isSharedCheck_4249_;
goto v_resetjp_4243_;
}
else
{
lean_dec(v_code_4009_);
v___x_4244_ = lean_box(0);
v_isShared_4245_ = v_isSharedCheck_4249_;
goto v_resetjp_4243_;
}
v_resetjp_4243_:
{
lean_object* v___x_4247_; 
if (v_isShared_4245_ == 0)
{
lean_ctor_set(v___x_4244_, 1, v_a_4225_);
lean_ctor_set(v___x_4244_, 0, v_decl_4010_);
v___x_4247_ = v___x_4244_;
goto v_reusejp_4246_;
}
else
{
lean_object* v_reuseFailAlloc_4248_; 
v_reuseFailAlloc_4248_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4248_, 0, v_decl_4010_);
lean_ctor_set(v_reuseFailAlloc_4248_, 1, v_a_4225_);
v___x_4247_ = v_reuseFailAlloc_4248_;
goto v_reusejp_4246_;
}
v_reusejp_4246_:
{
v_k_4023_ = v___x_4247_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
}
}
else
{
lean_dec(v_a_4225_);
lean_dec_ref(v_decl_4010_);
v_k_4023_ = v_code_4009_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
}
}
else
{
lean_object* v___x_4252_; lean_object* v___x_4253_; 
lean_dec_ref(v___x_4224_);
lean_dec_ref(v_decl_4010_);
lean_dec_ref(v_code_4009_);
v___x_4252_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2_once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2);
v___x_4253_ = l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__0(v___x_4252_);
v_k_4023_ = v___x_4253_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
}
case 9:
{
lean_object* v_a_4254_; lean_object* v_fn_4255_; lean_object* v_args_4256_; lean_object* v___y_4258_; lean_object* v___y_4259_; lean_object* v___y_4260_; lean_object* v___y_4261_; lean_object* v___y_4262_; lean_object* v___y_4263_; lean_object* v___y_4264_; lean_object* v___y_4265_; lean_object* v___x_4268_; 
v_a_4254_ = lean_ctor_get(v___x_4096_, 0);
lean_inc(v_a_4254_);
lean_dec_ref(v___x_4096_);
v_fn_4255_ = lean_ctor_get(v_value_4021_, 0);
v_args_4256_ = lean_ctor_get(v_value_4021_, 1);
lean_inc(v_fn_4255_);
v___x_4268_ = l_Lean_Compiler_LCNF_getImpureSignature_x3f___redArg(v_fn_4255_, v_a_4017_);
if (lean_obj_tag(v___x_4268_) == 0)
{
lean_object* v_a_4269_; uint8_t v___x_4270_; lean_object* v___y_4272_; lean_object* v___y_4273_; lean_object* v_value_4274_; lean_object* v___y_4275_; lean_object* v___y_4276_; lean_object* v___y_4277_; lean_object* v___y_4278_; lean_object* v___y_4279_; lean_object* v___y_4280_; uint8_t v___y_4320_; lean_object* v___y_4321_; lean_object* v___y_4322_; lean_object* v___y_4323_; uint8_t v___y_4331_; uint8_t v___y_4332_; lean_object* v___y_4333_; lean_object* v___y_4334_; lean_object* v___y_4335_; lean_object* v___y_4343_; 
v_a_4269_ = lean_ctor_get(v___x_4268_, 0);
lean_inc(v_a_4269_);
lean_dec_ref_known(v___x_4268_, 1);
v___x_4270_ = 1;
if (lean_obj_tag(v_a_4269_) == 0)
{
lean_object* v___x_4368_; lean_object* v___x_4369_; 
v___x_4368_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__11, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__11_once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__11);
v___x_4369_ = l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__1(v___x_4368_);
v___y_4343_ = v___x_4369_;
goto v___jp_4342_;
}
else
{
lean_object* v_val_4370_; 
v_val_4370_ = lean_ctor_get(v_a_4269_, 0);
lean_inc(v_val_4370_);
lean_dec_ref_known(v_a_4269_, 1);
v___y_4343_ = v_val_4370_;
goto v___jp_4342_;
}
v___jp_4271_:
{
lean_object* v___x_4281_; 
v___x_4281_ = l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(v___x_4270_, v_decl_4010_, v_value_4274_, v___y_4278_);
if (lean_obj_tag(v___x_4281_) == 0)
{
if (lean_obj_tag(v_code_4009_) == 0)
{
lean_object* v_a_4282_; lean_object* v_decl_4283_; lean_object* v_k_4284_; size_t v___x_4285_; size_t v___x_4286_; uint8_t v___x_4287_; 
v_a_4282_ = lean_ctor_get(v___x_4281_, 0);
lean_inc(v_a_4282_);
lean_dec_ref_known(v___x_4281_, 1);
v_decl_4283_ = lean_ctor_get(v_code_4009_, 0);
v_k_4284_ = lean_ctor_get(v_code_4009_, 1);
v___x_4285_ = lean_ptr_addr(v_k_4284_);
v___x_4286_ = lean_ptr_addr(v___y_4272_);
v___x_4287_ = lean_usize_dec_eq(v___x_4285_, v___x_4286_);
if (v___x_4287_ == 0)
{
lean_object* v___x_4289_; uint8_t v_isShared_4290_; uint8_t v_isSharedCheck_4294_; 
v_isSharedCheck_4294_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4294_ == 0)
{
lean_object* v_unused_4295_; lean_object* v_unused_4296_; 
v_unused_4295_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4295_);
v_unused_4296_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4296_);
v___x_4289_ = v_code_4009_;
v_isShared_4290_ = v_isSharedCheck_4294_;
goto v_resetjp_4288_;
}
else
{
lean_dec(v_code_4009_);
v___x_4289_ = lean_box(0);
v_isShared_4290_ = v_isSharedCheck_4294_;
goto v_resetjp_4288_;
}
v_resetjp_4288_:
{
lean_object* v___x_4292_; 
if (v_isShared_4290_ == 0)
{
lean_ctor_set(v___x_4289_, 1, v___y_4272_);
lean_ctor_set(v___x_4289_, 0, v_a_4282_);
v___x_4292_ = v___x_4289_;
goto v_reusejp_4291_;
}
else
{
lean_object* v_reuseFailAlloc_4293_; 
v_reuseFailAlloc_4293_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4293_, 0, v_a_4282_);
lean_ctor_set(v_reuseFailAlloc_4293_, 1, v___y_4272_);
v___x_4292_ = v_reuseFailAlloc_4293_;
goto v_reusejp_4291_;
}
v_reusejp_4291_:
{
v___y_4258_ = v___y_4275_;
v___y_4259_ = v___y_4276_;
v___y_4260_ = v___y_4279_;
v___y_4261_ = v___y_4278_;
v___y_4262_ = v___y_4280_;
v___y_4263_ = v___y_4273_;
v___y_4264_ = v___y_4277_;
v___y_4265_ = v___x_4292_;
goto v___jp_4257_;
}
}
}
else
{
size_t v___x_4297_; size_t v___x_4298_; uint8_t v___x_4299_; 
v___x_4297_ = lean_ptr_addr(v_decl_4283_);
v___x_4298_ = lean_ptr_addr(v_a_4282_);
v___x_4299_ = lean_usize_dec_eq(v___x_4297_, v___x_4298_);
if (v___x_4299_ == 0)
{
lean_object* v___x_4301_; uint8_t v_isShared_4302_; uint8_t v_isSharedCheck_4306_; 
v_isSharedCheck_4306_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4306_ == 0)
{
lean_object* v_unused_4307_; lean_object* v_unused_4308_; 
v_unused_4307_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4307_);
v_unused_4308_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4308_);
v___x_4301_ = v_code_4009_;
v_isShared_4302_ = v_isSharedCheck_4306_;
goto v_resetjp_4300_;
}
else
{
lean_dec(v_code_4009_);
v___x_4301_ = lean_box(0);
v_isShared_4302_ = v_isSharedCheck_4306_;
goto v_resetjp_4300_;
}
v_resetjp_4300_:
{
lean_object* v___x_4304_; 
if (v_isShared_4302_ == 0)
{
lean_ctor_set(v___x_4301_, 1, v___y_4272_);
lean_ctor_set(v___x_4301_, 0, v_a_4282_);
v___x_4304_ = v___x_4301_;
goto v_reusejp_4303_;
}
else
{
lean_object* v_reuseFailAlloc_4305_; 
v_reuseFailAlloc_4305_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4305_, 0, v_a_4282_);
lean_ctor_set(v_reuseFailAlloc_4305_, 1, v___y_4272_);
v___x_4304_ = v_reuseFailAlloc_4305_;
goto v_reusejp_4303_;
}
v_reusejp_4303_:
{
v___y_4258_ = v___y_4275_;
v___y_4259_ = v___y_4276_;
v___y_4260_ = v___y_4279_;
v___y_4261_ = v___y_4278_;
v___y_4262_ = v___y_4280_;
v___y_4263_ = v___y_4273_;
v___y_4264_ = v___y_4277_;
v___y_4265_ = v___x_4304_;
goto v___jp_4257_;
}
}
}
else
{
lean_dec(v_a_4282_);
lean_dec_ref(v___y_4272_);
v___y_4258_ = v___y_4275_;
v___y_4259_ = v___y_4276_;
v___y_4260_ = v___y_4279_;
v___y_4261_ = v___y_4278_;
v___y_4262_ = v___y_4280_;
v___y_4263_ = v___y_4273_;
v___y_4264_ = v___y_4277_;
v___y_4265_ = v_code_4009_;
goto v___jp_4257_;
}
}
}
else
{
lean_object* v___x_4309_; lean_object* v___x_4310_; 
lean_dec_ref_known(v___x_4281_, 1);
lean_dec_ref(v___y_4272_);
lean_dec_ref(v_code_4009_);
v___x_4309_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2_once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2);
v___x_4310_ = l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__0(v___x_4309_);
v___y_4258_ = v___y_4275_;
v___y_4259_ = v___y_4276_;
v___y_4260_ = v___y_4279_;
v___y_4261_ = v___y_4278_;
v___y_4262_ = v___y_4280_;
v___y_4263_ = v___y_4273_;
v___y_4264_ = v___y_4277_;
v___y_4265_ = v___x_4310_;
goto v___jp_4257_;
}
}
else
{
lean_object* v_a_4311_; lean_object* v___x_4313_; uint8_t v_isShared_4314_; uint8_t v_isSharedCheck_4318_; 
lean_dec_ref(v___y_4273_);
lean_dec_ref(v___y_4272_);
lean_dec_ref_known(v_value_4021_, 2);
lean_dec(v_fvarId_4019_);
lean_dec_ref(v_code_4009_);
v_a_4311_ = lean_ctor_get(v___x_4281_, 0);
v_isSharedCheck_4318_ = !lean_is_exclusive(v___x_4281_);
if (v_isSharedCheck_4318_ == 0)
{
v___x_4313_ = v___x_4281_;
v_isShared_4314_ = v_isSharedCheck_4318_;
goto v_resetjp_4312_;
}
else
{
lean_inc(v_a_4311_);
lean_dec(v___x_4281_);
v___x_4313_ = lean_box(0);
v_isShared_4314_ = v_isSharedCheck_4318_;
goto v_resetjp_4312_;
}
v_resetjp_4312_:
{
lean_object* v___x_4316_; 
if (v_isShared_4314_ == 0)
{
v___x_4316_ = v___x_4313_;
goto v_reusejp_4315_;
}
else
{
lean_object* v_reuseFailAlloc_4317_; 
v_reuseFailAlloc_4317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4317_, 0, v_a_4311_);
v___x_4316_ = v_reuseFailAlloc_4317_;
goto v_reusejp_4315_;
}
v_reusejp_4315_:
{
return v___x_4316_;
}
}
}
}
v___jp_4319_:
{
lean_object* v___x_4324_; lean_object* v___x_4325_; uint8_t v___x_4326_; 
v___x_4324_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl___closed__3));
lean_inc_ref(v___y_4321_);
v___x_4325_ = l_Lean_Name_mkStr2(v___y_4321_, v___x_4324_);
v___x_4326_ = lean_name_eq(v_fn_4255_, v___x_4325_);
lean_dec(v___x_4325_);
if (v___x_4326_ == 0)
{
lean_inc_ref(v_value_4021_);
v___y_4272_ = v___y_4322_;
v___y_4273_ = v___y_4323_;
v_value_4274_ = v_value_4021_;
v___y_4275_ = v_a_4012_;
v___y_4276_ = v_a_4013_;
v___y_4277_ = v_a_4014_;
v___y_4278_ = v_a_4015_;
v___y_4279_ = v_a_4016_;
v___y_4280_ = v_a_4017_;
goto v___jp_4271_;
}
else
{
if (v___y_4320_ == 0)
{
lean_inc_ref(v_value_4021_);
v___y_4272_ = v___y_4322_;
v___y_4273_ = v___y_4323_;
v_value_4274_ = v_value_4021_;
v___y_4275_ = v_a_4012_;
v___y_4276_ = v_a_4013_;
v___y_4277_ = v_a_4014_;
v___y_4278_ = v_a_4015_;
v___y_4279_ = v_a_4016_;
v___y_4280_ = v_a_4017_;
goto v___jp_4271_;
}
else
{
lean_object* v___x_4327_; lean_object* v___x_4328_; lean_object* v___x_4329_; 
v___x_4327_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__3));
lean_inc_ref(v___y_4321_);
v___x_4328_ = l_Lean_Name_mkStr2(v___y_4321_, v___x_4327_);
lean_inc_ref(v_args_4256_);
v___x_4329_ = lean_alloc_ctor(9, 2, 0);
lean_ctor_set(v___x_4329_, 0, v___x_4328_);
lean_ctor_set(v___x_4329_, 1, v_args_4256_);
v___y_4272_ = v___y_4322_;
v___y_4273_ = v___y_4323_;
v_value_4274_ = v___x_4329_;
v___y_4275_ = v_a_4012_;
v___y_4276_ = v_a_4013_;
v___y_4277_ = v_a_4014_;
v___y_4278_ = v_a_4015_;
v___y_4279_ = v_a_4016_;
v___y_4280_ = v_a_4017_;
goto v___jp_4271_;
}
}
}
v___jp_4330_:
{
lean_object* v___x_4336_; lean_object* v___x_4337_; uint8_t v___x_4338_; 
v___x_4336_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl___closed__2));
lean_inc_ref(v___y_4333_);
v___x_4337_ = l_Lean_Name_mkStr2(v___y_4333_, v___x_4336_);
v___x_4338_ = lean_name_eq(v_fn_4255_, v___x_4337_);
lean_dec(v___x_4337_);
if (v___x_4338_ == 0)
{
v___y_4320_ = v___y_4331_;
v___y_4321_ = v___y_4333_;
v___y_4322_ = v___y_4334_;
v___y_4323_ = v___y_4335_;
goto v___jp_4319_;
}
else
{
if (v___y_4332_ == 0)
{
v___y_4320_ = v___y_4331_;
v___y_4321_ = v___y_4333_;
v___y_4322_ = v___y_4334_;
v___y_4323_ = v___y_4335_;
goto v___jp_4319_;
}
else
{
lean_object* v___x_4339_; lean_object* v___x_4340_; lean_object* v___x_4341_; 
v___x_4339_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__4));
lean_inc_ref(v___y_4333_);
v___x_4340_ = l_Lean_Name_mkStr2(v___y_4333_, v___x_4339_);
lean_inc_ref(v_args_4256_);
v___x_4341_ = lean_alloc_ctor(9, 2, 0);
lean_ctor_set(v___x_4341_, 0, v___x_4340_);
lean_ctor_set(v___x_4341_, 1, v_args_4256_);
v___y_4272_ = v___y_4334_;
v___y_4273_ = v___y_4335_;
v_value_4274_ = v___x_4341_;
v___y_4275_ = v_a_4012_;
v___y_4276_ = v_a_4013_;
v___y_4277_ = v_a_4014_;
v___y_4278_ = v_a_4015_;
v___y_4279_ = v_a_4016_;
v___y_4280_ = v_a_4017_;
goto v___jp_4271_;
}
}
}
v___jp_4342_:
{
lean_object* v_params_4344_; lean_object* v___x_4345_; 
v_params_4344_ = lean_ctor_get(v___y_4343_, 3);
lean_inc_ref_n(v_params_4344_, 2);
lean_dec_ref(v___y_4343_);
v___x_4345_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecAfterFullApp(v_args_4256_, v_params_4344_, v_a_4254_, v_a_4012_, v_a_4013_, v_a_4014_, v_a_4015_, v_a_4016_, v_a_4017_);
if (lean_obj_tag(v___x_4345_) == 0)
{
lean_object* v_a_4346_; lean_object* v___x_4347_; lean_object* v_borrows_4348_; uint8_t v___x_4349_; lean_object* v___x_4350_; lean_object* v_borrows_4351_; uint8_t v___x_4352_; lean_object* v___x_4353_; lean_object* v_borrows_4354_; lean_object* v___x_4356_; uint8_t v_isShared_4357_; uint8_t v_isSharedCheck_4366_; 
v_a_4346_ = lean_ctor_get(v___x_4345_, 0);
lean_inc(v_a_4346_);
lean_dec_ref_known(v___x_4345_, 1);
v___x_4347_ = lean_st_ref_get(v_a_4013_);
v_borrows_4348_ = lean_ctor_get(v___x_4347_, 1);
lean_inc_ref(v_borrows_4348_);
lean_dec(v___x_4347_);
v___x_4349_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_borrows_4348_, v_fvarId_4019_);
lean_dec_ref(v_borrows_4348_);
v___x_4350_ = lean_st_ref_get(v_a_4013_);
v_borrows_4351_ = lean_ctor_get(v___x_4350_, 1);
lean_inc_ref(v_borrows_4351_);
lean_dec(v___x_4350_);
v___x_4352_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_borrows_4351_, v_fvarId_4019_);
lean_dec_ref(v_borrows_4351_);
v___x_4353_ = lean_st_ref_get(v_a_4013_);
v_borrows_4354_ = lean_ctor_get(v___x_4353_, 1);
v_isSharedCheck_4366_ = !lean_is_exclusive(v___x_4353_);
if (v_isSharedCheck_4366_ == 0)
{
lean_object* v_unused_4367_; 
v_unused_4367_ = lean_ctor_get(v___x_4353_, 0);
lean_dec(v_unused_4367_);
v___x_4356_ = v___x_4353_;
v_isShared_4357_ = v_isSharedCheck_4366_;
goto v_resetjp_4355_;
}
else
{
lean_inc(v_borrows_4354_);
lean_dec(v___x_4353_);
v___x_4356_ = lean_box(0);
v_isShared_4357_ = v_isSharedCheck_4366_;
goto v_resetjp_4355_;
}
v_resetjp_4355_:
{
uint8_t v___x_4358_; lean_object* v___x_4359_; lean_object* v___x_4360_; uint8_t v___x_4361_; 
v___x_4358_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_borrows_4354_, v_fvarId_4019_);
lean_dec_ref(v_borrows_4354_);
v___x_4359_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl___closed__0));
v___x_4360_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__5));
v___x_4361_ = lean_name_eq(v_fn_4255_, v___x_4360_);
if (v___x_4361_ == 0)
{
lean_del_object(v___x_4356_);
v___y_4331_ = v___x_4358_;
v___y_4332_ = v___x_4352_;
v___y_4333_ = v___x_4359_;
v___y_4334_ = v_a_4346_;
v___y_4335_ = v_params_4344_;
goto v___jp_4330_;
}
else
{
if (v___x_4349_ == 0)
{
lean_del_object(v___x_4356_);
v___y_4331_ = v___x_4358_;
v___y_4332_ = v___x_4352_;
v___y_4333_ = v___x_4359_;
v___y_4334_ = v_a_4346_;
v___y_4335_ = v_params_4344_;
goto v___jp_4330_;
}
else
{
lean_object* v___x_4362_; lean_object* v___x_4364_; 
v___x_4362_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__7));
lean_inc_ref(v_args_4256_);
if (v_isShared_4357_ == 0)
{
lean_ctor_set_tag(v___x_4356_, 9);
lean_ctor_set(v___x_4356_, 1, v_args_4256_);
lean_ctor_set(v___x_4356_, 0, v___x_4362_);
v___x_4364_ = v___x_4356_;
goto v_reusejp_4363_;
}
else
{
lean_object* v_reuseFailAlloc_4365_; 
v_reuseFailAlloc_4365_ = lean_alloc_ctor(9, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4365_, 0, v___x_4362_);
lean_ctor_set(v_reuseFailAlloc_4365_, 1, v_args_4256_);
v___x_4364_ = v_reuseFailAlloc_4365_;
goto v_reusejp_4363_;
}
v_reusejp_4363_:
{
v___y_4272_ = v_a_4346_;
v___y_4273_ = v_params_4344_;
v_value_4274_ = v___x_4364_;
v___y_4275_ = v_a_4012_;
v___y_4276_ = v_a_4013_;
v___y_4277_ = v_a_4014_;
v___y_4278_ = v_a_4015_;
v___y_4279_ = v_a_4016_;
v___y_4280_ = v_a_4017_;
goto v___jp_4271_;
}
}
}
}
}
else
{
lean_dec_ref(v_params_4344_);
lean_dec_ref_known(v_value_4021_, 2);
lean_dec(v_fvarId_4019_);
lean_dec_ref(v_decl_4010_);
lean_dec_ref(v_code_4009_);
return v___x_4345_;
}
}
}
else
{
lean_object* v_a_4371_; lean_object* v___x_4373_; uint8_t v_isShared_4374_; uint8_t v_isSharedCheck_4378_; 
lean_dec(v_a_4254_);
lean_dec_ref_known(v_value_4021_, 2);
lean_dec(v_fvarId_4019_);
lean_dec_ref(v_decl_4010_);
lean_dec_ref(v_code_4009_);
v_a_4371_ = lean_ctor_get(v___x_4268_, 0);
v_isSharedCheck_4378_ = !lean_is_exclusive(v___x_4268_);
if (v_isSharedCheck_4378_ == 0)
{
v___x_4373_ = v___x_4268_;
v_isShared_4374_ = v_isSharedCheck_4378_;
goto v_resetjp_4372_;
}
else
{
lean_inc(v_a_4371_);
lean_dec(v___x_4268_);
v___x_4373_ = lean_box(0);
v_isShared_4374_ = v_isSharedCheck_4378_;
goto v_resetjp_4372_;
}
v_resetjp_4372_:
{
lean_object* v___x_4376_; 
if (v_isShared_4374_ == 0)
{
v___x_4376_ = v___x_4373_;
goto v_reusejp_4375_;
}
else
{
lean_object* v_reuseFailAlloc_4377_; 
v_reuseFailAlloc_4377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4377_, 0, v_a_4371_);
v___x_4376_ = v_reuseFailAlloc_4377_;
goto v_reusejp_4375_;
}
v_reusejp_4375_:
{
return v___x_4376_;
}
}
}
v___jp_4257_:
{
lean_object* v___x_4266_; 
v___x_4266_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBefore(v_args_4256_, v___y_4263_, v___y_4265_, v___y_4258_, v___y_4259_, v___y_4264_, v___y_4261_, v___y_4260_, v___y_4262_);
if (lean_obj_tag(v___x_4266_) == 0)
{
lean_object* v_a_4267_; 
v_a_4267_ = lean_ctor_get(v___x_4266_, 0);
lean_inc(v_a_4267_);
lean_dec_ref_known(v___x_4266_, 1);
v_k_4023_ = v_a_4267_;
v___y_4024_ = v___y_4258_;
v___y_4025_ = v___y_4259_;
v___y_4026_ = v___y_4264_;
v___y_4027_ = v___y_4261_;
v___y_4028_ = v___y_4260_;
v___y_4029_ = v___y_4262_;
goto v___jp_4022_;
}
else
{
lean_dec_ref_known(v_value_4021_, 2);
lean_dec(v_fvarId_4019_);
return v___x_4266_;
}
}
}
case 10:
{
lean_object* v_a_4379_; lean_object* v_args_4380_; lean_object* v___y_4382_; 
v_a_4379_ = lean_ctor_get(v___x_4096_, 0);
lean_inc(v_a_4379_);
lean_dec_ref(v___x_4096_);
v_args_4380_ = lean_ctor_get(v_value_4021_, 1);
if (lean_obj_tag(v_code_4009_) == 0)
{
lean_object* v_decl_4385_; lean_object* v_k_4386_; size_t v___x_4387_; size_t v___x_4388_; uint8_t v___x_4389_; 
v_decl_4385_ = lean_ctor_get(v_code_4009_, 0);
v_k_4386_ = lean_ctor_get(v_code_4009_, 1);
v___x_4387_ = lean_ptr_addr(v_k_4386_);
v___x_4388_ = lean_ptr_addr(v_a_4379_);
v___x_4389_ = lean_usize_dec_eq(v___x_4387_, v___x_4388_);
if (v___x_4389_ == 0)
{
lean_object* v___x_4391_; uint8_t v_isShared_4392_; uint8_t v_isSharedCheck_4396_; 
v_isSharedCheck_4396_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4396_ == 0)
{
lean_object* v_unused_4397_; lean_object* v_unused_4398_; 
v_unused_4397_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4397_);
v_unused_4398_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4398_);
v___x_4391_ = v_code_4009_;
v_isShared_4392_ = v_isSharedCheck_4396_;
goto v_resetjp_4390_;
}
else
{
lean_dec(v_code_4009_);
v___x_4391_ = lean_box(0);
v_isShared_4392_ = v_isSharedCheck_4396_;
goto v_resetjp_4390_;
}
v_resetjp_4390_:
{
lean_object* v___x_4394_; 
if (v_isShared_4392_ == 0)
{
lean_ctor_set(v___x_4391_, 1, v_a_4379_);
lean_ctor_set(v___x_4391_, 0, v_decl_4010_);
v___x_4394_ = v___x_4391_;
goto v_reusejp_4393_;
}
else
{
lean_object* v_reuseFailAlloc_4395_; 
v_reuseFailAlloc_4395_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4395_, 0, v_decl_4010_);
lean_ctor_set(v_reuseFailAlloc_4395_, 1, v_a_4379_);
v___x_4394_ = v_reuseFailAlloc_4395_;
goto v_reusejp_4393_;
}
v_reusejp_4393_:
{
v___y_4382_ = v___x_4394_;
goto v___jp_4381_;
}
}
}
else
{
size_t v___x_4399_; size_t v___x_4400_; uint8_t v___x_4401_; 
v___x_4399_ = lean_ptr_addr(v_decl_4385_);
v___x_4400_ = lean_ptr_addr(v_decl_4010_);
v___x_4401_ = lean_usize_dec_eq(v___x_4399_, v___x_4400_);
if (v___x_4401_ == 0)
{
lean_object* v___x_4403_; uint8_t v_isShared_4404_; uint8_t v_isSharedCheck_4408_; 
v_isSharedCheck_4408_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4408_ == 0)
{
lean_object* v_unused_4409_; lean_object* v_unused_4410_; 
v_unused_4409_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4409_);
v_unused_4410_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4410_);
v___x_4403_ = v_code_4009_;
v_isShared_4404_ = v_isSharedCheck_4408_;
goto v_resetjp_4402_;
}
else
{
lean_dec(v_code_4009_);
v___x_4403_ = lean_box(0);
v_isShared_4404_ = v_isSharedCheck_4408_;
goto v_resetjp_4402_;
}
v_resetjp_4402_:
{
lean_object* v___x_4406_; 
if (v_isShared_4404_ == 0)
{
lean_ctor_set(v___x_4403_, 1, v_a_4379_);
lean_ctor_set(v___x_4403_, 0, v_decl_4010_);
v___x_4406_ = v___x_4403_;
goto v_reusejp_4405_;
}
else
{
lean_object* v_reuseFailAlloc_4407_; 
v_reuseFailAlloc_4407_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4407_, 0, v_decl_4010_);
lean_ctor_set(v_reuseFailAlloc_4407_, 1, v_a_4379_);
v___x_4406_ = v_reuseFailAlloc_4407_;
goto v_reusejp_4405_;
}
v_reusejp_4405_:
{
v___y_4382_ = v___x_4406_;
goto v___jp_4381_;
}
}
}
else
{
lean_dec(v_a_4379_);
lean_dec_ref(v_decl_4010_);
v___y_4382_ = v_code_4009_;
goto v___jp_4381_;
}
}
}
else
{
lean_object* v___x_4411_; lean_object* v___x_4412_; 
lean_dec(v_a_4379_);
lean_dec_ref(v_decl_4010_);
lean_dec_ref(v_code_4009_);
v___x_4411_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2_once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2);
v___x_4412_ = l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__0(v___x_4411_);
v___y_4382_ = v___x_4412_;
goto v___jp_4381_;
}
v___jp_4381_:
{
lean_object* v___x_4383_; 
v___x_4383_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeConsumeAll(v_args_4380_, v___y_4382_, v_a_4012_, v_a_4013_, v_a_4014_, v_a_4015_, v_a_4016_, v_a_4017_);
if (lean_obj_tag(v___x_4383_) == 0)
{
lean_object* v_a_4384_; 
v_a_4384_ = lean_ctor_get(v___x_4383_, 0);
lean_inc(v_a_4384_);
lean_dec_ref_known(v___x_4383_, 1);
v_k_4023_ = v_a_4384_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
else
{
lean_dec_ref_known(v_value_4021_, 2);
lean_dec(v_fvarId_4019_);
return v___x_4383_;
}
}
}
case 12:
{
lean_object* v_a_4413_; lean_object* v_args_4414_; lean_object* v___y_4416_; 
v_a_4413_ = lean_ctor_get(v___x_4096_, 0);
lean_inc(v_a_4413_);
lean_dec_ref(v___x_4096_);
v_args_4414_ = lean_ctor_get(v_value_4021_, 2);
if (lean_obj_tag(v_code_4009_) == 0)
{
lean_object* v_decl_4419_; lean_object* v_k_4420_; size_t v___x_4421_; size_t v___x_4422_; uint8_t v___x_4423_; 
v_decl_4419_ = lean_ctor_get(v_code_4009_, 0);
v_k_4420_ = lean_ctor_get(v_code_4009_, 1);
v___x_4421_ = lean_ptr_addr(v_k_4420_);
v___x_4422_ = lean_ptr_addr(v_a_4413_);
v___x_4423_ = lean_usize_dec_eq(v___x_4421_, v___x_4422_);
if (v___x_4423_ == 0)
{
lean_object* v___x_4425_; uint8_t v_isShared_4426_; uint8_t v_isSharedCheck_4430_; 
v_isSharedCheck_4430_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4430_ == 0)
{
lean_object* v_unused_4431_; lean_object* v_unused_4432_; 
v_unused_4431_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4431_);
v_unused_4432_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4432_);
v___x_4425_ = v_code_4009_;
v_isShared_4426_ = v_isSharedCheck_4430_;
goto v_resetjp_4424_;
}
else
{
lean_dec(v_code_4009_);
v___x_4425_ = lean_box(0);
v_isShared_4426_ = v_isSharedCheck_4430_;
goto v_resetjp_4424_;
}
v_resetjp_4424_:
{
lean_object* v___x_4428_; 
if (v_isShared_4426_ == 0)
{
lean_ctor_set(v___x_4425_, 1, v_a_4413_);
lean_ctor_set(v___x_4425_, 0, v_decl_4010_);
v___x_4428_ = v___x_4425_;
goto v_reusejp_4427_;
}
else
{
lean_object* v_reuseFailAlloc_4429_; 
v_reuseFailAlloc_4429_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4429_, 0, v_decl_4010_);
lean_ctor_set(v_reuseFailAlloc_4429_, 1, v_a_4413_);
v___x_4428_ = v_reuseFailAlloc_4429_;
goto v_reusejp_4427_;
}
v_reusejp_4427_:
{
v___y_4416_ = v___x_4428_;
goto v___jp_4415_;
}
}
}
else
{
size_t v___x_4433_; size_t v___x_4434_; uint8_t v___x_4435_; 
v___x_4433_ = lean_ptr_addr(v_decl_4419_);
v___x_4434_ = lean_ptr_addr(v_decl_4010_);
v___x_4435_ = lean_usize_dec_eq(v___x_4433_, v___x_4434_);
if (v___x_4435_ == 0)
{
lean_object* v___x_4437_; uint8_t v_isShared_4438_; uint8_t v_isSharedCheck_4442_; 
v_isSharedCheck_4442_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4442_ == 0)
{
lean_object* v_unused_4443_; lean_object* v_unused_4444_; 
v_unused_4443_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4443_);
v_unused_4444_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4444_);
v___x_4437_ = v_code_4009_;
v_isShared_4438_ = v_isSharedCheck_4442_;
goto v_resetjp_4436_;
}
else
{
lean_dec(v_code_4009_);
v___x_4437_ = lean_box(0);
v_isShared_4438_ = v_isSharedCheck_4442_;
goto v_resetjp_4436_;
}
v_resetjp_4436_:
{
lean_object* v___x_4440_; 
if (v_isShared_4438_ == 0)
{
lean_ctor_set(v___x_4437_, 1, v_a_4413_);
lean_ctor_set(v___x_4437_, 0, v_decl_4010_);
v___x_4440_ = v___x_4437_;
goto v_reusejp_4439_;
}
else
{
lean_object* v_reuseFailAlloc_4441_; 
v_reuseFailAlloc_4441_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4441_, 0, v_decl_4010_);
lean_ctor_set(v_reuseFailAlloc_4441_, 1, v_a_4413_);
v___x_4440_ = v_reuseFailAlloc_4441_;
goto v_reusejp_4439_;
}
v_reusejp_4439_:
{
v___y_4416_ = v___x_4440_;
goto v___jp_4415_;
}
}
}
else
{
lean_dec(v_a_4413_);
lean_dec_ref(v_decl_4010_);
v___y_4416_ = v_code_4009_;
goto v___jp_4415_;
}
}
}
else
{
lean_object* v___x_4445_; lean_object* v___x_4446_; 
lean_dec(v_a_4413_);
lean_dec_ref(v_decl_4010_);
lean_dec_ref(v_code_4009_);
v___x_4445_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2_once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2);
v___x_4446_ = l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__0(v___x_4445_);
v___y_4416_ = v___x_4446_;
goto v___jp_4415_;
}
v___jp_4415_:
{
lean_object* v___x_4417_; 
v___x_4417_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeConsumeAll(v_args_4414_, v___y_4416_, v_a_4012_, v_a_4013_, v_a_4014_, v_a_4015_, v_a_4016_, v_a_4017_);
if (lean_obj_tag(v___x_4417_) == 0)
{
lean_object* v_a_4418_; 
v_a_4418_ = lean_ctor_get(v___x_4417_, 0);
lean_inc(v_a_4418_);
lean_dec_ref_known(v___x_4417_, 1);
v_k_4023_ = v_a_4418_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
else
{
lean_dec_ref_known(v_value_4021_, 3);
lean_dec(v_fvarId_4019_);
return v___x_4417_;
}
}
}
case 13:
{
lean_object* v_a_4447_; lean_object* v___x_4449_; uint8_t v_isShared_4450_; uint8_t v_isSharedCheck_4520_; 
v_a_4447_ = lean_ctor_get(v___x_4096_, 0);
v_isSharedCheck_4520_ = !lean_is_exclusive(v___x_4096_);
if (v_isSharedCheck_4520_ == 0)
{
v___x_4449_ = v___x_4096_;
v_isShared_4450_ = v_isSharedCheck_4520_;
goto v_resetjp_4448_;
}
else
{
lean_inc(v_a_4447_);
lean_dec(v___x_4096_);
v___x_4449_ = lean_box(0);
v_isShared_4450_ = v_isSharedCheck_4520_;
goto v_resetjp_4448_;
}
v_resetjp_4448_:
{
lean_object* v_ty_4451_; lean_object* v_fvarId_4452_; uint8_t v___x_4453_; 
v_ty_4451_ = lean_ctor_get(v_value_4021_, 0);
v_fvarId_4452_ = lean_ctor_get(v_value_4021_, 1);
v___x_4453_ = l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_isStruct(v_ty_4451_);
if (v___x_4453_ == 0)
{
lean_del_object(v___x_4449_);
if (lean_obj_tag(v_code_4009_) == 0)
{
lean_object* v_decl_4454_; lean_object* v_k_4455_; size_t v___x_4456_; size_t v___x_4457_; uint8_t v___x_4458_; 
v_decl_4454_ = lean_ctor_get(v_code_4009_, 0);
v_k_4455_ = lean_ctor_get(v_code_4009_, 1);
v___x_4456_ = lean_ptr_addr(v_k_4455_);
v___x_4457_ = lean_ptr_addr(v_a_4447_);
v___x_4458_ = lean_usize_dec_eq(v___x_4456_, v___x_4457_);
if (v___x_4458_ == 0)
{
lean_object* v___x_4460_; uint8_t v_isShared_4461_; uint8_t v_isSharedCheck_4465_; 
v_isSharedCheck_4465_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4465_ == 0)
{
lean_object* v_unused_4466_; lean_object* v_unused_4467_; 
v_unused_4466_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4466_);
v_unused_4467_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4467_);
v___x_4460_ = v_code_4009_;
v_isShared_4461_ = v_isSharedCheck_4465_;
goto v_resetjp_4459_;
}
else
{
lean_dec(v_code_4009_);
v___x_4460_ = lean_box(0);
v_isShared_4461_ = v_isSharedCheck_4465_;
goto v_resetjp_4459_;
}
v_resetjp_4459_:
{
lean_object* v___x_4463_; 
if (v_isShared_4461_ == 0)
{
lean_ctor_set(v___x_4460_, 1, v_a_4447_);
lean_ctor_set(v___x_4460_, 0, v_decl_4010_);
v___x_4463_ = v___x_4460_;
goto v_reusejp_4462_;
}
else
{
lean_object* v_reuseFailAlloc_4464_; 
v_reuseFailAlloc_4464_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4464_, 0, v_decl_4010_);
lean_ctor_set(v_reuseFailAlloc_4464_, 1, v_a_4447_);
v___x_4463_ = v_reuseFailAlloc_4464_;
goto v_reusejp_4462_;
}
v_reusejp_4462_:
{
v_k_4023_ = v___x_4463_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
}
}
else
{
size_t v___x_4468_; size_t v___x_4469_; uint8_t v___x_4470_; 
v___x_4468_ = lean_ptr_addr(v_decl_4454_);
v___x_4469_ = lean_ptr_addr(v_decl_4010_);
v___x_4470_ = lean_usize_dec_eq(v___x_4468_, v___x_4469_);
if (v___x_4470_ == 0)
{
lean_object* v___x_4472_; uint8_t v_isShared_4473_; uint8_t v_isSharedCheck_4477_; 
v_isSharedCheck_4477_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4477_ == 0)
{
lean_object* v_unused_4478_; lean_object* v_unused_4479_; 
v_unused_4478_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4478_);
v_unused_4479_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4479_);
v___x_4472_ = v_code_4009_;
v_isShared_4473_ = v_isSharedCheck_4477_;
goto v_resetjp_4471_;
}
else
{
lean_dec(v_code_4009_);
v___x_4472_ = lean_box(0);
v_isShared_4473_ = v_isSharedCheck_4477_;
goto v_resetjp_4471_;
}
v_resetjp_4471_:
{
lean_object* v___x_4475_; 
if (v_isShared_4473_ == 0)
{
lean_ctor_set(v___x_4472_, 1, v_a_4447_);
lean_ctor_set(v___x_4472_, 0, v_decl_4010_);
v___x_4475_ = v___x_4472_;
goto v_reusejp_4474_;
}
else
{
lean_object* v_reuseFailAlloc_4476_; 
v_reuseFailAlloc_4476_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4476_, 0, v_decl_4010_);
lean_ctor_set(v_reuseFailAlloc_4476_, 1, v_a_4447_);
v___x_4475_ = v_reuseFailAlloc_4476_;
goto v_reusejp_4474_;
}
v_reusejp_4474_:
{
v_k_4023_ = v___x_4475_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
}
}
else
{
lean_dec(v_a_4447_);
lean_dec_ref(v_decl_4010_);
v_k_4023_ = v_code_4009_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
}
}
else
{
lean_object* v___x_4480_; lean_object* v___x_4481_; 
lean_dec(v_a_4447_);
lean_dec_ref(v_decl_4010_);
lean_dec_ref(v_code_4009_);
v___x_4480_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2_once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2);
v___x_4481_ = l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__0(v___x_4480_);
v_k_4023_ = v___x_4481_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
}
else
{
lean_object* v___x_4483_; 
lean_inc(v_fvarId_4452_);
if (v_isShared_4450_ == 0)
{
lean_ctor_set_tag(v___x_4449_, 1);
lean_ctor_set(v___x_4449_, 0, v_fvarId_4452_);
v___x_4483_ = v___x_4449_;
goto v_reusejp_4482_;
}
else
{
lean_object* v_reuseFailAlloc_4519_; 
v_reuseFailAlloc_4519_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4519_, 0, v_fvarId_4452_);
v___x_4483_ = v_reuseFailAlloc_4519_;
goto v_reusejp_4482_;
}
v_reusejp_4482_:
{
lean_object* v___x_4484_; lean_object* v___x_4485_; lean_object* v___x_4486_; lean_object* v___y_4488_; 
v___x_4484_ = lean_unsigned_to_nat(1u);
v___x_4485_ = lean_mk_empty_array_with_capacity(v___x_4484_);
v___x_4486_ = lean_array_push(v___x_4485_, v___x_4483_);
if (lean_obj_tag(v_code_4009_) == 0)
{
lean_object* v_decl_4491_; lean_object* v_k_4492_; size_t v___x_4493_; size_t v___x_4494_; uint8_t v___x_4495_; 
v_decl_4491_ = lean_ctor_get(v_code_4009_, 0);
v_k_4492_ = lean_ctor_get(v_code_4009_, 1);
v___x_4493_ = lean_ptr_addr(v_k_4492_);
v___x_4494_ = lean_ptr_addr(v_a_4447_);
v___x_4495_ = lean_usize_dec_eq(v___x_4493_, v___x_4494_);
if (v___x_4495_ == 0)
{
lean_object* v___x_4497_; uint8_t v_isShared_4498_; uint8_t v_isSharedCheck_4502_; 
v_isSharedCheck_4502_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4502_ == 0)
{
lean_object* v_unused_4503_; lean_object* v_unused_4504_; 
v_unused_4503_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4503_);
v_unused_4504_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4504_);
v___x_4497_ = v_code_4009_;
v_isShared_4498_ = v_isSharedCheck_4502_;
goto v_resetjp_4496_;
}
else
{
lean_dec(v_code_4009_);
v___x_4497_ = lean_box(0);
v_isShared_4498_ = v_isSharedCheck_4502_;
goto v_resetjp_4496_;
}
v_resetjp_4496_:
{
lean_object* v___x_4500_; 
if (v_isShared_4498_ == 0)
{
lean_ctor_set(v___x_4497_, 1, v_a_4447_);
lean_ctor_set(v___x_4497_, 0, v_decl_4010_);
v___x_4500_ = v___x_4497_;
goto v_reusejp_4499_;
}
else
{
lean_object* v_reuseFailAlloc_4501_; 
v_reuseFailAlloc_4501_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4501_, 0, v_decl_4010_);
lean_ctor_set(v_reuseFailAlloc_4501_, 1, v_a_4447_);
v___x_4500_ = v_reuseFailAlloc_4501_;
goto v_reusejp_4499_;
}
v_reusejp_4499_:
{
v___y_4488_ = v___x_4500_;
goto v___jp_4487_;
}
}
}
else
{
size_t v___x_4505_; size_t v___x_4506_; uint8_t v___x_4507_; 
v___x_4505_ = lean_ptr_addr(v_decl_4491_);
v___x_4506_ = lean_ptr_addr(v_decl_4010_);
v___x_4507_ = lean_usize_dec_eq(v___x_4505_, v___x_4506_);
if (v___x_4507_ == 0)
{
lean_object* v___x_4509_; uint8_t v_isShared_4510_; uint8_t v_isSharedCheck_4514_; 
v_isSharedCheck_4514_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4514_ == 0)
{
lean_object* v_unused_4515_; lean_object* v_unused_4516_; 
v_unused_4515_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4515_);
v_unused_4516_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4516_);
v___x_4509_ = v_code_4009_;
v_isShared_4510_ = v_isSharedCheck_4514_;
goto v_resetjp_4508_;
}
else
{
lean_dec(v_code_4009_);
v___x_4509_ = lean_box(0);
v_isShared_4510_ = v_isSharedCheck_4514_;
goto v_resetjp_4508_;
}
v_resetjp_4508_:
{
lean_object* v___x_4512_; 
if (v_isShared_4510_ == 0)
{
lean_ctor_set(v___x_4509_, 1, v_a_4447_);
lean_ctor_set(v___x_4509_, 0, v_decl_4010_);
v___x_4512_ = v___x_4509_;
goto v_reusejp_4511_;
}
else
{
lean_object* v_reuseFailAlloc_4513_; 
v_reuseFailAlloc_4513_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4513_, 0, v_decl_4010_);
lean_ctor_set(v_reuseFailAlloc_4513_, 1, v_a_4447_);
v___x_4512_ = v_reuseFailAlloc_4513_;
goto v_reusejp_4511_;
}
v_reusejp_4511_:
{
v___y_4488_ = v___x_4512_;
goto v___jp_4487_;
}
}
}
else
{
lean_dec(v_a_4447_);
lean_dec_ref(v_decl_4010_);
v___y_4488_ = v_code_4009_;
goto v___jp_4487_;
}
}
}
else
{
lean_object* v___x_4517_; lean_object* v___x_4518_; 
lean_dec(v_a_4447_);
lean_dec_ref(v_decl_4010_);
lean_dec_ref(v_code_4009_);
v___x_4517_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2_once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2);
v___x_4518_ = l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__0(v___x_4517_);
v___y_4488_ = v___x_4518_;
goto v___jp_4487_;
}
v___jp_4487_:
{
lean_object* v___x_4489_; 
v___x_4489_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBeforeConsumeAll(v___x_4486_, v___y_4488_, v_a_4012_, v_a_4013_, v_a_4014_, v_a_4015_, v_a_4016_, v_a_4017_);
lean_dec_ref(v___x_4486_);
if (lean_obj_tag(v___x_4489_) == 0)
{
lean_object* v_a_4490_; 
v_a_4490_ = lean_ctor_get(v___x_4489_, 0);
lean_inc(v_a_4490_);
lean_dec_ref_known(v___x_4489_, 1);
v_k_4023_ = v_a_4490_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
else
{
lean_dec_ref_known(v_value_4021_, 2);
lean_dec(v_fvarId_4019_);
return v___x_4489_;
}
}
}
}
}
}
case 14:
{
lean_object* v_a_4521_; lean_object* v_fvarId_4522_; lean_object* v___x_4523_; 
v_a_4521_ = lean_ctor_get(v___x_4096_, 0);
lean_inc(v_a_4521_);
lean_dec_ref(v___x_4096_);
v_fvarId_4522_ = lean_ctor_get(v_value_4021_, 0);
lean_inc(v_fvarId_4522_);
v___x_4523_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecIfNeeded___redArg(v_fvarId_4522_, v_a_4521_, v_a_4012_, v_a_4013_);
if (lean_obj_tag(v_code_4009_) == 0)
{
lean_object* v_a_4524_; lean_object* v_decl_4525_; lean_object* v_k_4526_; size_t v___x_4527_; size_t v___x_4528_; uint8_t v___x_4529_; 
v_a_4524_ = lean_ctor_get(v___x_4523_, 0);
lean_inc(v_a_4524_);
lean_dec_ref(v___x_4523_);
v_decl_4525_ = lean_ctor_get(v_code_4009_, 0);
v_k_4526_ = lean_ctor_get(v_code_4009_, 1);
v___x_4527_ = lean_ptr_addr(v_k_4526_);
v___x_4528_ = lean_ptr_addr(v_a_4524_);
v___x_4529_ = lean_usize_dec_eq(v___x_4527_, v___x_4528_);
if (v___x_4529_ == 0)
{
lean_object* v___x_4531_; uint8_t v_isShared_4532_; uint8_t v_isSharedCheck_4536_; 
v_isSharedCheck_4536_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4536_ == 0)
{
lean_object* v_unused_4537_; lean_object* v_unused_4538_; 
v_unused_4537_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4537_);
v_unused_4538_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4538_);
v___x_4531_ = v_code_4009_;
v_isShared_4532_ = v_isSharedCheck_4536_;
goto v_resetjp_4530_;
}
else
{
lean_dec(v_code_4009_);
v___x_4531_ = lean_box(0);
v_isShared_4532_ = v_isSharedCheck_4536_;
goto v_resetjp_4530_;
}
v_resetjp_4530_:
{
lean_object* v___x_4534_; 
if (v_isShared_4532_ == 0)
{
lean_ctor_set(v___x_4531_, 1, v_a_4524_);
lean_ctor_set(v___x_4531_, 0, v_decl_4010_);
v___x_4534_ = v___x_4531_;
goto v_reusejp_4533_;
}
else
{
lean_object* v_reuseFailAlloc_4535_; 
v_reuseFailAlloc_4535_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4535_, 0, v_decl_4010_);
lean_ctor_set(v_reuseFailAlloc_4535_, 1, v_a_4524_);
v___x_4534_ = v_reuseFailAlloc_4535_;
goto v_reusejp_4533_;
}
v_reusejp_4533_:
{
v_k_4023_ = v___x_4534_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
}
}
else
{
size_t v___x_4539_; size_t v___x_4540_; uint8_t v___x_4541_; 
v___x_4539_ = lean_ptr_addr(v_decl_4525_);
v___x_4540_ = lean_ptr_addr(v_decl_4010_);
v___x_4541_ = lean_usize_dec_eq(v___x_4539_, v___x_4540_);
if (v___x_4541_ == 0)
{
lean_object* v___x_4543_; uint8_t v_isShared_4544_; uint8_t v_isSharedCheck_4548_; 
v_isSharedCheck_4548_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4548_ == 0)
{
lean_object* v_unused_4549_; lean_object* v_unused_4550_; 
v_unused_4549_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4549_);
v_unused_4550_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4550_);
v___x_4543_ = v_code_4009_;
v_isShared_4544_ = v_isSharedCheck_4548_;
goto v_resetjp_4542_;
}
else
{
lean_dec(v_code_4009_);
v___x_4543_ = lean_box(0);
v_isShared_4544_ = v_isSharedCheck_4548_;
goto v_resetjp_4542_;
}
v_resetjp_4542_:
{
lean_object* v___x_4546_; 
if (v_isShared_4544_ == 0)
{
lean_ctor_set(v___x_4543_, 1, v_a_4524_);
lean_ctor_set(v___x_4543_, 0, v_decl_4010_);
v___x_4546_ = v___x_4543_;
goto v_reusejp_4545_;
}
else
{
lean_object* v_reuseFailAlloc_4547_; 
v_reuseFailAlloc_4547_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4547_, 0, v_decl_4010_);
lean_ctor_set(v_reuseFailAlloc_4547_, 1, v_a_4524_);
v___x_4546_ = v_reuseFailAlloc_4547_;
goto v_reusejp_4545_;
}
v_reusejp_4545_:
{
v_k_4023_ = v___x_4546_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
}
}
else
{
lean_dec(v_a_4524_);
lean_dec_ref(v_decl_4010_);
v_k_4023_ = v_code_4009_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
}
}
else
{
lean_object* v___x_4551_; lean_object* v___x_4552_; 
lean_dec_ref(v___x_4523_);
lean_dec_ref(v_decl_4010_);
lean_dec_ref(v_code_4009_);
v___x_4551_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2_once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2);
v___x_4552_ = l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__0(v___x_4551_);
v_k_4023_ = v___x_4552_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
}
case 15:
{
lean_object* v___x_4553_; lean_object* v___x_4554_; 
lean_dec_ref(v___x_4096_);
lean_dec_ref(v_decl_4010_);
lean_dec_ref(v_code_4009_);
v___x_4553_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__13, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__13_once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__13);
v___x_4554_ = l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__2(v___x_4553_, v_a_4012_, v_a_4013_, v_a_4014_, v_a_4015_, v_a_4016_, v_a_4017_);
if (lean_obj_tag(v___x_4554_) == 0)
{
lean_object* v_a_4555_; 
v_a_4555_ = lean_ctor_get(v___x_4554_, 0);
lean_inc(v_a_4555_);
lean_dec_ref_known(v___x_4554_, 1);
v_k_4023_ = v_a_4555_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
else
{
lean_dec_ref_known(v_value_4021_, 1);
lean_dec(v_fvarId_4019_);
return v___x_4554_;
}
}
default: 
{
if (lean_obj_tag(v_code_4009_) == 0)
{
lean_object* v_a_4556_; lean_object* v_decl_4557_; lean_object* v_k_4558_; size_t v___x_4559_; size_t v___x_4560_; uint8_t v___x_4561_; 
v_a_4556_ = lean_ctor_get(v___x_4096_, 0);
lean_inc(v_a_4556_);
lean_dec_ref(v___x_4096_);
v_decl_4557_ = lean_ctor_get(v_code_4009_, 0);
v_k_4558_ = lean_ctor_get(v_code_4009_, 1);
v___x_4559_ = lean_ptr_addr(v_k_4558_);
v___x_4560_ = lean_ptr_addr(v_a_4556_);
v___x_4561_ = lean_usize_dec_eq(v___x_4559_, v___x_4560_);
if (v___x_4561_ == 0)
{
lean_object* v___x_4563_; uint8_t v_isShared_4564_; uint8_t v_isSharedCheck_4568_; 
v_isSharedCheck_4568_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4568_ == 0)
{
lean_object* v_unused_4569_; lean_object* v_unused_4570_; 
v_unused_4569_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4569_);
v_unused_4570_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4570_);
v___x_4563_ = v_code_4009_;
v_isShared_4564_ = v_isSharedCheck_4568_;
goto v_resetjp_4562_;
}
else
{
lean_dec(v_code_4009_);
v___x_4563_ = lean_box(0);
v_isShared_4564_ = v_isSharedCheck_4568_;
goto v_resetjp_4562_;
}
v_resetjp_4562_:
{
lean_object* v___x_4566_; 
if (v_isShared_4564_ == 0)
{
lean_ctor_set(v___x_4563_, 1, v_a_4556_);
lean_ctor_set(v___x_4563_, 0, v_decl_4010_);
v___x_4566_ = v___x_4563_;
goto v_reusejp_4565_;
}
else
{
lean_object* v_reuseFailAlloc_4567_; 
v_reuseFailAlloc_4567_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4567_, 0, v_decl_4010_);
lean_ctor_set(v_reuseFailAlloc_4567_, 1, v_a_4556_);
v___x_4566_ = v_reuseFailAlloc_4567_;
goto v_reusejp_4565_;
}
v_reusejp_4565_:
{
v_k_4023_ = v___x_4566_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
}
}
else
{
size_t v___x_4571_; size_t v___x_4572_; uint8_t v___x_4573_; 
v___x_4571_ = lean_ptr_addr(v_decl_4557_);
v___x_4572_ = lean_ptr_addr(v_decl_4010_);
v___x_4573_ = lean_usize_dec_eq(v___x_4571_, v___x_4572_);
if (v___x_4573_ == 0)
{
lean_object* v___x_4575_; uint8_t v_isShared_4576_; uint8_t v_isSharedCheck_4580_; 
v_isSharedCheck_4580_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4580_ == 0)
{
lean_object* v_unused_4581_; lean_object* v_unused_4582_; 
v_unused_4581_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4581_);
v_unused_4582_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4582_);
v___x_4575_ = v_code_4009_;
v_isShared_4576_ = v_isSharedCheck_4580_;
goto v_resetjp_4574_;
}
else
{
lean_dec(v_code_4009_);
v___x_4575_ = lean_box(0);
v_isShared_4576_ = v_isSharedCheck_4580_;
goto v_resetjp_4574_;
}
v_resetjp_4574_:
{
lean_object* v___x_4578_; 
if (v_isShared_4576_ == 0)
{
lean_ctor_set(v___x_4575_, 1, v_a_4556_);
lean_ctor_set(v___x_4575_, 0, v_decl_4010_);
v___x_4578_ = v___x_4575_;
goto v_reusejp_4577_;
}
else
{
lean_object* v_reuseFailAlloc_4579_; 
v_reuseFailAlloc_4579_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4579_, 0, v_decl_4010_);
lean_ctor_set(v_reuseFailAlloc_4579_, 1, v_a_4556_);
v___x_4578_ = v_reuseFailAlloc_4579_;
goto v_reusejp_4577_;
}
v_reusejp_4577_:
{
v_k_4023_ = v___x_4578_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
}
}
else
{
lean_dec(v_a_4556_);
lean_dec_ref(v_decl_4010_);
v_k_4023_ = v_code_4009_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
}
}
else
{
lean_object* v___x_4583_; lean_object* v___x_4584_; 
lean_dec_ref(v___x_4096_);
lean_dec_ref(v_decl_4010_);
lean_dec_ref(v_code_4009_);
v___x_4583_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2_once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2);
v___x_4584_ = l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__0(v___x_4583_);
v_k_4023_ = v___x_4584_;
v___y_4024_ = v_a_4012_;
v___y_4025_ = v_a_4013_;
v___y_4026_ = v_a_4014_;
v___y_4027_ = v_a_4015_;
v___y_4028_ = v_a_4016_;
v___y_4029_ = v_a_4017_;
goto v___jp_4022_;
}
}
}
v___jp_4022_:
{
lean_object* v___x_4030_; 
v___x_4030_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue(v_value_4021_, v___y_4024_, v___y_4025_, v___y_4026_, v___y_4027_, v___y_4028_, v___y_4029_);
if (lean_obj_tag(v___x_4030_) == 0)
{
lean_object* v___x_4032_; uint8_t v_isShared_4033_; uint8_t v_isSharedCheck_4050_; 
v_isSharedCheck_4050_ = !lean_is_exclusive(v___x_4030_);
if (v_isSharedCheck_4050_ == 0)
{
lean_object* v_unused_4051_; 
v_unused_4051_ = lean_ctor_get(v___x_4030_, 0);
lean_dec(v_unused_4051_);
v___x_4032_ = v___x_4030_;
v_isShared_4033_ = v_isSharedCheck_4050_;
goto v_resetjp_4031_;
}
else
{
lean_dec(v___x_4030_);
v___x_4032_ = lean_box(0);
v_isShared_4033_ = v_isSharedCheck_4050_;
goto v_resetjp_4031_;
}
v_resetjp_4031_:
{
lean_object* v___x_4034_; lean_object* v_vars_4035_; lean_object* v_borrows_4036_; lean_object* v___x_4038_; uint8_t v_isShared_4039_; uint8_t v_isSharedCheck_4049_; 
v___x_4034_ = lean_st_ref_take(v___y_4025_);
v_vars_4035_ = lean_ctor_get(v___x_4034_, 0);
v_borrows_4036_ = lean_ctor_get(v___x_4034_, 1);
v_isSharedCheck_4049_ = !lean_is_exclusive(v___x_4034_);
if (v_isSharedCheck_4049_ == 0)
{
v___x_4038_ = v___x_4034_;
v_isShared_4039_ = v_isSharedCheck_4049_;
goto v_resetjp_4037_;
}
else
{
lean_inc(v_borrows_4036_);
lean_inc(v_vars_4035_);
lean_dec(v___x_4034_);
v___x_4038_ = lean_box(0);
v_isShared_4039_ = v_isSharedCheck_4049_;
goto v_resetjp_4037_;
}
v_resetjp_4037_:
{
lean_object* v_vars_4040_; lean_object* v_borrows_4041_; lean_object* v___x_4043_; 
v_vars_4040_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0___redArg(v_vars_4035_, v_fvarId_4019_);
v_borrows_4041_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams_spec__0___redArg(v_borrows_4036_, v_fvarId_4019_);
lean_dec(v_fvarId_4019_);
if (v_isShared_4039_ == 0)
{
lean_ctor_set(v___x_4038_, 1, v_borrows_4041_);
lean_ctor_set(v___x_4038_, 0, v_vars_4040_);
v___x_4043_ = v___x_4038_;
goto v_reusejp_4042_;
}
else
{
lean_object* v_reuseFailAlloc_4048_; 
v_reuseFailAlloc_4048_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4048_, 0, v_vars_4040_);
lean_ctor_set(v_reuseFailAlloc_4048_, 1, v_borrows_4041_);
v___x_4043_ = v_reuseFailAlloc_4048_;
goto v_reusejp_4042_;
}
v_reusejp_4042_:
{
lean_object* v___x_4044_; lean_object* v___x_4046_; 
v___x_4044_ = lean_st_ref_put(v___y_4025_, v___x_4043_);
if (v_isShared_4033_ == 0)
{
lean_ctor_set(v___x_4032_, 0, v_k_4023_);
v___x_4046_ = v___x_4032_;
goto v_reusejp_4045_;
}
else
{
lean_object* v_reuseFailAlloc_4047_; 
v_reuseFailAlloc_4047_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4047_, 0, v_k_4023_);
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
}
else
{
lean_object* v_a_4052_; lean_object* v___x_4054_; uint8_t v_isShared_4055_; uint8_t v_isSharedCheck_4059_; 
lean_dec_ref(v_k_4023_);
lean_dec(v_fvarId_4019_);
v_a_4052_ = lean_ctor_get(v___x_4030_, 0);
v_isSharedCheck_4059_ = !lean_is_exclusive(v___x_4030_);
if (v_isSharedCheck_4059_ == 0)
{
v___x_4054_ = v___x_4030_;
v_isShared_4055_ = v_isSharedCheck_4059_;
goto v_resetjp_4053_;
}
else
{
lean_inc(v_a_4052_);
lean_dec(v___x_4030_);
v___x_4054_ = lean_box(0);
v_isShared_4055_ = v_isSharedCheck_4059_;
goto v_resetjp_4053_;
}
v_resetjp_4053_:
{
lean_object* v___x_4057_; 
if (v_isShared_4055_ == 0)
{
v___x_4057_ = v___x_4054_;
goto v_reusejp_4056_;
}
else
{
lean_object* v_reuseFailAlloc_4058_; 
v_reuseFailAlloc_4058_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4058_, 0, v_a_4052_);
v___x_4057_ = v_reuseFailAlloc_4058_;
goto v_reusejp_4056_;
}
v_reusejp_4056_:
{
return v___x_4057_;
}
}
}
}
v___jp_4060_:
{
if (lean_obj_tag(v_code_4009_) == 0)
{
lean_object* v_decl_4068_; lean_object* v_k_4069_; size_t v___x_4070_; size_t v___x_4071_; uint8_t v___x_4072_; 
v_decl_4068_ = lean_ctor_get(v_code_4009_, 0);
v_k_4069_ = lean_ctor_get(v_code_4009_, 1);
v___x_4070_ = lean_ptr_addr(v_k_4069_);
v___x_4071_ = lean_ptr_addr(v_k_4061_);
v___x_4072_ = lean_usize_dec_eq(v___x_4070_, v___x_4071_);
if (v___x_4072_ == 0)
{
lean_object* v___x_4074_; uint8_t v_isShared_4075_; uint8_t v_isSharedCheck_4079_; 
v_isSharedCheck_4079_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4079_ == 0)
{
lean_object* v_unused_4080_; lean_object* v_unused_4081_; 
v_unused_4080_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4080_);
v_unused_4081_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4081_);
v___x_4074_ = v_code_4009_;
v_isShared_4075_ = v_isSharedCheck_4079_;
goto v_resetjp_4073_;
}
else
{
lean_dec(v_code_4009_);
v___x_4074_ = lean_box(0);
v_isShared_4075_ = v_isSharedCheck_4079_;
goto v_resetjp_4073_;
}
v_resetjp_4073_:
{
lean_object* v___x_4077_; 
if (v_isShared_4075_ == 0)
{
lean_ctor_set(v___x_4074_, 1, v_k_4061_);
lean_ctor_set(v___x_4074_, 0, v_decl_4010_);
v___x_4077_ = v___x_4074_;
goto v_reusejp_4076_;
}
else
{
lean_object* v_reuseFailAlloc_4078_; 
v_reuseFailAlloc_4078_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4078_, 0, v_decl_4010_);
lean_ctor_set(v_reuseFailAlloc_4078_, 1, v_k_4061_);
v___x_4077_ = v_reuseFailAlloc_4078_;
goto v_reusejp_4076_;
}
v_reusejp_4076_:
{
v_k_4023_ = v___x_4077_;
v___y_4024_ = v___y_4062_;
v___y_4025_ = v___y_4063_;
v___y_4026_ = v___y_4064_;
v___y_4027_ = v___y_4065_;
v___y_4028_ = v___y_4066_;
v___y_4029_ = v___y_4067_;
goto v___jp_4022_;
}
}
}
else
{
size_t v___x_4082_; size_t v___x_4083_; uint8_t v___x_4084_; 
v___x_4082_ = lean_ptr_addr(v_decl_4068_);
v___x_4083_ = lean_ptr_addr(v_decl_4010_);
v___x_4084_ = lean_usize_dec_eq(v___x_4082_, v___x_4083_);
if (v___x_4084_ == 0)
{
lean_object* v___x_4086_; uint8_t v_isShared_4087_; uint8_t v_isSharedCheck_4091_; 
v_isSharedCheck_4091_ = !lean_is_exclusive(v_code_4009_);
if (v_isSharedCheck_4091_ == 0)
{
lean_object* v_unused_4092_; lean_object* v_unused_4093_; 
v_unused_4092_ = lean_ctor_get(v_code_4009_, 1);
lean_dec(v_unused_4092_);
v_unused_4093_ = lean_ctor_get(v_code_4009_, 0);
lean_dec(v_unused_4093_);
v___x_4086_ = v_code_4009_;
v_isShared_4087_ = v_isSharedCheck_4091_;
goto v_resetjp_4085_;
}
else
{
lean_dec(v_code_4009_);
v___x_4086_ = lean_box(0);
v_isShared_4087_ = v_isSharedCheck_4091_;
goto v_resetjp_4085_;
}
v_resetjp_4085_:
{
lean_object* v___x_4089_; 
if (v_isShared_4087_ == 0)
{
lean_ctor_set(v___x_4086_, 1, v_k_4061_);
lean_ctor_set(v___x_4086_, 0, v_decl_4010_);
v___x_4089_ = v___x_4086_;
goto v_reusejp_4088_;
}
else
{
lean_object* v_reuseFailAlloc_4090_; 
v_reuseFailAlloc_4090_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4090_, 0, v_decl_4010_);
lean_ctor_set(v_reuseFailAlloc_4090_, 1, v_k_4061_);
v___x_4089_ = v_reuseFailAlloc_4090_;
goto v_reusejp_4088_;
}
v_reusejp_4088_:
{
v_k_4023_ = v___x_4089_;
v___y_4024_ = v___y_4062_;
v___y_4025_ = v___y_4063_;
v___y_4026_ = v___y_4064_;
v___y_4027_ = v___y_4065_;
v___y_4028_ = v___y_4066_;
v___y_4029_ = v___y_4067_;
goto v___jp_4022_;
}
}
}
else
{
lean_dec_ref(v_k_4061_);
lean_dec_ref(v_decl_4010_);
v_k_4023_ = v_code_4009_;
v___y_4024_ = v___y_4062_;
v___y_4025_ = v___y_4063_;
v___y_4026_ = v___y_4064_;
v___y_4027_ = v___y_4065_;
v___y_4028_ = v___y_4066_;
v___y_4029_ = v___y_4067_;
goto v___jp_4022_;
}
}
}
else
{
lean_object* v___x_4094_; lean_object* v___x_4095_; 
lean_dec_ref(v_k_4061_);
lean_dec_ref(v_decl_4010_);
lean_dec_ref(v_code_4009_);
v___x_4094_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2_once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__2);
v___x_4095_ = l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__0(v___x_4094_);
v_k_4023_ = v___x_4095_;
v___y_4024_ = v___y_4062_;
v___y_4025_ = v___y_4063_;
v___y_4026_ = v___y_4064_;
v___y_4027_ = v___y_4065_;
v___y_4028_ = v___y_4066_;
v___y_4029_ = v___y_4067_;
goto v___jp_4022_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___boxed(lean_object* v_code_4585_, lean_object* v_decl_4586_, lean_object* v_k_4587_, lean_object* v_a_4588_, lean_object* v_a_4589_, lean_object* v_a_4590_, lean_object* v_a_4591_, lean_object* v_a_4592_, lean_object* v_a_4593_, lean_object* v_a_4594_){
_start:
{
lean_object* v_res_4595_; 
v_res_4595_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc(v_code_4585_, v_decl_4586_, v_k_4587_, v_a_4588_, v_a_4589_, v_a_4590_, v_a_4591_, v_a_4592_, v_a_4593_);
lean_dec(v_a_4593_);
lean_dec_ref(v_a_4592_);
lean_dec(v_a_4591_);
lean_dec_ref(v_a_4590_);
lean_dec(v_a_4589_);
lean_dec_ref(v_a_4588_);
return v_res_4595_;
}
}
static lean_object* _init_l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__5___closed__0(void){
_start:
{
lean_object* v___x_4596_; 
v___x_4596_ = l_Lean_Compiler_LCNF_instInhabitedFunDecl_default__1___redArg();
return v___x_4596_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__5(lean_object* v_msg_4597_){
_start:
{
lean_object* v___x_4598_; lean_object* v___x_4599_; 
v___x_4598_ = lean_obj_once(&l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__5___closed__0, &l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__5___closed__0_once, _init_l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__5___closed__0);
v___x_4599_ = lean_panic_fn_borrowed(v___x_4598_, v_msg_4597_);
return v___x_4599_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__1_spec__3___redArg(lean_object* v_a_4600_, lean_object* v_b_4601_, lean_object* v_x_4602_){
_start:
{
if (lean_obj_tag(v_x_4602_) == 0)
{
lean_dec(v_b_4601_);
lean_dec(v_a_4600_);
return v_x_4602_;
}
else
{
lean_object* v_key_4603_; lean_object* v_value_4604_; lean_object* v_tail_4605_; lean_object* v___x_4607_; uint8_t v_isShared_4608_; uint8_t v_isSharedCheck_4617_; 
v_key_4603_ = lean_ctor_get(v_x_4602_, 0);
v_value_4604_ = lean_ctor_get(v_x_4602_, 1);
v_tail_4605_ = lean_ctor_get(v_x_4602_, 2);
v_isSharedCheck_4617_ = !lean_is_exclusive(v_x_4602_);
if (v_isSharedCheck_4617_ == 0)
{
v___x_4607_ = v_x_4602_;
v_isShared_4608_ = v_isSharedCheck_4617_;
goto v_resetjp_4606_;
}
else
{
lean_inc(v_tail_4605_);
lean_inc(v_value_4604_);
lean_inc(v_key_4603_);
lean_dec(v_x_4602_);
v___x_4607_ = lean_box(0);
v_isShared_4608_ = v_isSharedCheck_4617_;
goto v_resetjp_4606_;
}
v_resetjp_4606_:
{
uint8_t v___x_4609_; 
v___x_4609_ = l_Lean_instBEqFVarId_beq(v_key_4603_, v_a_4600_);
if (v___x_4609_ == 0)
{
lean_object* v___x_4610_; lean_object* v___x_4612_; 
v___x_4610_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__1_spec__3___redArg(v_a_4600_, v_b_4601_, v_tail_4605_);
if (v_isShared_4608_ == 0)
{
lean_ctor_set(v___x_4607_, 2, v___x_4610_);
v___x_4612_ = v___x_4607_;
goto v_reusejp_4611_;
}
else
{
lean_object* v_reuseFailAlloc_4613_; 
v_reuseFailAlloc_4613_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4613_, 0, v_key_4603_);
lean_ctor_set(v_reuseFailAlloc_4613_, 1, v_value_4604_);
lean_ctor_set(v_reuseFailAlloc_4613_, 2, v___x_4610_);
v___x_4612_ = v_reuseFailAlloc_4613_;
goto v_reusejp_4611_;
}
v_reusejp_4611_:
{
return v___x_4612_;
}
}
else
{
lean_object* v___x_4615_; 
lean_dec(v_value_4604_);
lean_dec(v_key_4603_);
if (v_isShared_4608_ == 0)
{
lean_ctor_set(v___x_4607_, 1, v_b_4601_);
lean_ctor_set(v___x_4607_, 0, v_a_4600_);
v___x_4615_ = v___x_4607_;
goto v_reusejp_4614_;
}
else
{
lean_object* v_reuseFailAlloc_4616_; 
v_reuseFailAlloc_4616_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4616_, 0, v_a_4600_);
lean_ctor_set(v_reuseFailAlloc_4616_, 1, v_b_4601_);
lean_ctor_set(v_reuseFailAlloc_4616_, 2, v_tail_4605_);
v___x_4615_ = v_reuseFailAlloc_4616_;
goto v_reusejp_4614_;
}
v_reusejp_4614_:
{
return v___x_4615_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__1___redArg(lean_object* v_m_4618_, lean_object* v_a_4619_, lean_object* v_b_4620_){
_start:
{
lean_object* v_size_4621_; lean_object* v_buckets_4622_; lean_object* v___x_4624_; uint8_t v_isShared_4625_; uint8_t v_isSharedCheck_4665_; 
v_size_4621_ = lean_ctor_get(v_m_4618_, 0);
v_buckets_4622_ = lean_ctor_get(v_m_4618_, 1);
v_isSharedCheck_4665_ = !lean_is_exclusive(v_m_4618_);
if (v_isSharedCheck_4665_ == 0)
{
v___x_4624_ = v_m_4618_;
v_isShared_4625_ = v_isSharedCheck_4665_;
goto v_resetjp_4623_;
}
else
{
lean_inc(v_buckets_4622_);
lean_inc(v_size_4621_);
lean_dec(v_m_4618_);
v___x_4624_ = lean_box(0);
v_isShared_4625_ = v_isSharedCheck_4665_;
goto v_resetjp_4623_;
}
v_resetjp_4623_:
{
lean_object* v___x_4626_; uint64_t v___x_4627_; uint64_t v___x_4628_; uint64_t v___x_4629_; uint64_t v_fold_4630_; uint64_t v___x_4631_; uint64_t v___x_4632_; uint64_t v___x_4633_; size_t v___x_4634_; size_t v___x_4635_; size_t v___x_4636_; size_t v___x_4637_; size_t v___x_4638_; lean_object* v_bkt_4639_; uint8_t v___x_4640_; 
v___x_4626_ = lean_array_get_size(v_buckets_4622_);
v___x_4627_ = l_Lean_instHashableFVarId_hash(v_a_4619_);
v___x_4628_ = 32ULL;
v___x_4629_ = lean_uint64_shift_right(v___x_4627_, v___x_4628_);
v_fold_4630_ = lean_uint64_xor(v___x_4627_, v___x_4629_);
v___x_4631_ = 16ULL;
v___x_4632_ = lean_uint64_shift_right(v_fold_4630_, v___x_4631_);
v___x_4633_ = lean_uint64_xor(v_fold_4630_, v___x_4632_);
v___x_4634_ = lean_uint64_to_usize(v___x_4633_);
v___x_4635_ = lean_usize_of_nat(v___x_4626_);
v___x_4636_ = ((size_t)1ULL);
v___x_4637_ = lean_usize_sub(v___x_4635_, v___x_4636_);
v___x_4638_ = lean_usize_land(v___x_4634_, v___x_4637_);
v_bkt_4639_ = lean_array_uget_borrowed(v_buckets_4622_, v___x_4638_);
v___x_4640_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__0___redArg(v_a_4619_, v_bkt_4639_);
if (v___x_4640_ == 0)
{
lean_object* v___x_4641_; lean_object* v_size_x27_4642_; lean_object* v___x_4643_; lean_object* v_buckets_x27_4644_; lean_object* v___x_4645_; lean_object* v___x_4646_; lean_object* v___x_4647_; lean_object* v___x_4648_; lean_object* v___x_4649_; uint8_t v___x_4650_; 
v___x_4641_ = lean_unsigned_to_nat(1u);
v_size_x27_4642_ = lean_nat_add(v_size_4621_, v___x_4641_);
lean_dec(v_size_4621_);
lean_inc(v_bkt_4639_);
v___x_4643_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4643_, 0, v_a_4619_);
lean_ctor_set(v___x_4643_, 1, v_b_4620_);
lean_ctor_set(v___x_4643_, 2, v_bkt_4639_);
v_buckets_x27_4644_ = lean_array_uset(v_buckets_4622_, v___x_4638_, v___x_4643_);
v___x_4645_ = lean_unsigned_to_nat(4u);
v___x_4646_ = lean_nat_mul(v_size_x27_4642_, v___x_4645_);
v___x_4647_ = lean_unsigned_to_nat(3u);
v___x_4648_ = lean_nat_div(v___x_4646_, v___x_4647_);
lean_dec(v___x_4646_);
v___x_4649_ = lean_array_get_size(v_buckets_x27_4644_);
v___x_4650_ = lean_nat_dec_le(v___x_4648_, v___x_4649_);
lean_dec(v___x_4648_);
if (v___x_4650_ == 0)
{
lean_object* v_val_4651_; lean_object* v___x_4653_; 
v_val_4651_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0_spec__1___redArg(v_buckets_x27_4644_);
if (v_isShared_4625_ == 0)
{
lean_ctor_set(v___x_4624_, 1, v_val_4651_);
lean_ctor_set(v___x_4624_, 0, v_size_x27_4642_);
v___x_4653_ = v___x_4624_;
goto v_reusejp_4652_;
}
else
{
lean_object* v_reuseFailAlloc_4654_; 
v_reuseFailAlloc_4654_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4654_, 0, v_size_x27_4642_);
lean_ctor_set(v_reuseFailAlloc_4654_, 1, v_val_4651_);
v___x_4653_ = v_reuseFailAlloc_4654_;
goto v_reusejp_4652_;
}
v_reusejp_4652_:
{
return v___x_4653_;
}
}
else
{
lean_object* v___x_4656_; 
if (v_isShared_4625_ == 0)
{
lean_ctor_set(v___x_4624_, 1, v_buckets_x27_4644_);
lean_ctor_set(v___x_4624_, 0, v_size_x27_4642_);
v___x_4656_ = v___x_4624_;
goto v_reusejp_4655_;
}
else
{
lean_object* v_reuseFailAlloc_4657_; 
v_reuseFailAlloc_4657_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4657_, 0, v_size_x27_4642_);
lean_ctor_set(v_reuseFailAlloc_4657_, 1, v_buckets_x27_4644_);
v___x_4656_ = v_reuseFailAlloc_4657_;
goto v_reusejp_4655_;
}
v_reusejp_4655_:
{
return v___x_4656_;
}
}
}
else
{
lean_object* v___x_4658_; lean_object* v_buckets_x27_4659_; lean_object* v___x_4660_; lean_object* v___x_4661_; lean_object* v___x_4663_; 
lean_inc(v_bkt_4639_);
v___x_4658_ = lean_box(0);
v_buckets_x27_4659_ = lean_array_uset(v_buckets_4622_, v___x_4638_, v___x_4658_);
v___x_4660_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__1_spec__3___redArg(v_a_4619_, v_b_4620_, v_bkt_4639_);
v___x_4661_ = lean_array_uset(v_buckets_x27_4659_, v___x_4638_, v___x_4660_);
if (v_isShared_4625_ == 0)
{
lean_ctor_set(v___x_4624_, 1, v___x_4661_);
v___x_4663_ = v___x_4624_;
goto v_reusejp_4662_;
}
else
{
lean_object* v_reuseFailAlloc_4664_; 
v_reuseFailAlloc_4664_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4664_, 0, v_size_4621_);
lean_ctor_set(v_reuseFailAlloc_4664_, 1, v___x_4661_);
v___x_4663_ = v_reuseFailAlloc_4664_;
goto v_reusejp_4662_;
}
v_reusejp_4662_:
{
return v___x_4663_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__2(lean_object* v_a_4666_, lean_object* v_a_4667_){
_start:
{
if (lean_obj_tag(v_a_4666_) == 0)
{
lean_object* v___x_4668_; 
v___x_4668_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4668_, 0, v_a_4667_);
return v___x_4668_;
}
else
{
lean_object* v_key_4669_; lean_object* v_value_4670_; lean_object* v_tail_4671_; lean_object* v_r_4672_; 
v_key_4669_ = lean_ctor_get(v_a_4666_, 0);
lean_inc(v_key_4669_);
v_value_4670_ = lean_ctor_get(v_a_4666_, 1);
lean_inc(v_value_4670_);
v_tail_4671_ = lean_ctor_get(v_a_4666_, 2);
lean_inc(v_tail_4671_);
lean_dec_ref_known(v_a_4666_, 3);
v_r_4672_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__1___redArg(v_a_4667_, v_key_4669_, v_value_4670_);
v_a_4666_ = v_tail_4671_;
v_a_4667_ = v_r_4672_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__3(lean_object* v_as_4674_, size_t v_sz_4675_, size_t v_i_4676_, lean_object* v_b_4677_){
_start:
{
uint8_t v___x_4678_; 
v___x_4678_ = lean_usize_dec_lt(v_i_4676_, v_sz_4675_);
if (v___x_4678_ == 0)
{
return v_b_4677_;
}
else
{
lean_object* v_a_4679_; lean_object* v___x_4680_; 
v_a_4679_ = lean_array_uget_borrowed(v_as_4674_, v_i_4676_);
lean_inc(v_a_4679_);
v___x_4680_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__2(v_a_4679_, v_b_4677_);
if (lean_obj_tag(v___x_4680_) == 0)
{
lean_object* v_a_4681_; 
v_a_4681_ = lean_ctor_get(v___x_4680_, 0);
lean_inc(v_a_4681_);
lean_dec_ref_known(v___x_4680_, 1);
return v_a_4681_;
}
else
{
lean_object* v_a_4682_; size_t v___x_4683_; size_t v___x_4684_; 
v_a_4682_ = lean_ctor_get(v___x_4680_, 0);
lean_inc(v_a_4682_);
lean_dec_ref_known(v___x_4680_, 1);
v___x_4683_ = ((size_t)1ULL);
v___x_4684_ = lean_usize_add(v_i_4676_, v___x_4683_);
v_i_4676_ = v___x_4684_;
v_b_4677_ = v_a_4682_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__3___boxed(lean_object* v_as_4686_, lean_object* v_sz_4687_, lean_object* v_i_4688_, lean_object* v_b_4689_){
_start:
{
size_t v_sz_boxed_4690_; size_t v_i_boxed_4691_; lean_object* v_res_4692_; 
v_sz_boxed_4690_ = lean_unbox_usize(v_sz_4687_);
lean_dec(v_sz_4687_);
v_i_boxed_4691_ = lean_unbox_usize(v_i_4688_);
lean_dec(v_i_4688_);
v_res_4692_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__3(v_as_4686_, v_sz_boxed_4690_, v_i_boxed_4691_, v_b_4689_);
lean_dec_ref(v_as_4686_);
return v_res_4692_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1(lean_object* v_m_4693_, lean_object* v_l_4694_){
_start:
{
lean_object* v_buckets_4695_; size_t v_sz_4696_; size_t v___x_4697_; lean_object* v___x_4698_; 
v_buckets_4695_ = lean_ctor_get(v_l_4694_, 1);
v_sz_4696_ = lean_array_size(v_buckets_4695_);
v___x_4697_ = ((size_t)0ULL);
v___x_4698_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__3(v_buckets_4695_, v_sz_4696_, v___x_4697_, v_m_4693_);
return v___x_4698_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1___boxed(lean_object* v_m_4699_, lean_object* v_l_4700_){
_start:
{
lean_object* v_res_4701_; 
v_res_4701_ = l_Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1(v_m_4699_, v_l_4700_);
lean_dec_ref(v_l_4700_);
return v_res_4701_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__0(lean_object* v_a_4702_, lean_object* v_a_4703_){
_start:
{
if (lean_obj_tag(v_a_4702_) == 0)
{
lean_object* v___x_4704_; 
v___x_4704_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4704_, 0, v_a_4703_);
return v___x_4704_;
}
else
{
lean_object* v_key_4705_; lean_object* v_value_4706_; lean_object* v_tail_4707_; lean_object* v_r_4708_; 
v_key_4705_ = lean_ctor_get(v_a_4702_, 0);
lean_inc(v_key_4705_);
v_value_4706_ = lean_ctor_get(v_a_4702_, 1);
lean_inc(v_value_4706_);
v_tail_4707_ = lean_ctor_get(v_a_4702_, 2);
lean_inc(v_tail_4707_);
lean_dec_ref_known(v_a_4702_, 3);
v_r_4708_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go_spec__0___redArg(v_a_4703_, v_key_4705_, v_value_4706_);
v_a_4702_ = v_tail_4707_;
v_a_4703_ = v_r_4708_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__2(lean_object* v_as_4710_, size_t v_sz_4711_, size_t v_i_4712_, lean_object* v_b_4713_){
_start:
{
uint8_t v___x_4714_; 
v___x_4714_ = lean_usize_dec_lt(v_i_4712_, v_sz_4711_);
if (v___x_4714_ == 0)
{
return v_b_4713_;
}
else
{
lean_object* v_a_4715_; lean_object* v___x_4716_; 
v_a_4715_ = lean_array_uget_borrowed(v_as_4710_, v_i_4712_);
lean_inc(v_a_4715_);
v___x_4716_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__0(v_a_4715_, v_b_4713_);
if (lean_obj_tag(v___x_4716_) == 0)
{
lean_object* v_a_4717_; 
v_a_4717_ = lean_ctor_get(v___x_4716_, 0);
lean_inc(v_a_4717_);
lean_dec_ref_known(v___x_4716_, 1);
return v_a_4717_;
}
else
{
lean_object* v_a_4718_; size_t v___x_4719_; size_t v___x_4720_; 
v_a_4718_ = lean_ctor_get(v___x_4716_, 0);
lean_inc(v_a_4718_);
lean_dec_ref_known(v___x_4716_, 1);
v___x_4719_ = ((size_t)1ULL);
v___x_4720_ = lean_usize_add(v_i_4712_, v___x_4719_);
v_i_4712_ = v___x_4720_;
v_b_4713_ = v_a_4718_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__2___boxed(lean_object* v_as_4722_, lean_object* v_sz_4723_, lean_object* v_i_4724_, lean_object* v_b_4725_){
_start:
{
size_t v_sz_boxed_4726_; size_t v_i_boxed_4727_; lean_object* v_res_4728_; 
v_sz_boxed_4726_ = lean_unbox_usize(v_sz_4723_);
lean_dec(v_sz_4723_);
v_i_boxed_4727_ = lean_unbox_usize(v_i_4724_);
lean_dec(v_i_4724_);
v_res_4728_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__2(v_as_4722_, v_sz_boxed_4726_, v_i_boxed_4727_, v_b_4725_);
lean_dec_ref(v_as_4722_);
return v_res_4728_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__8(lean_object* v_as_4729_, size_t v_i_4730_, size_t v_stop_4731_, lean_object* v_b_4732_){
_start:
{
lean_object* v___y_4734_; lean_object* v___y_4735_; uint8_t v___x_4740_; 
v___x_4740_ = lean_usize_dec_eq(v_i_4730_, v_stop_4731_);
if (v___x_4740_ == 0)
{
lean_object* v___x_4741_; lean_object* v_snd_4742_; lean_object* v_vars_4743_; lean_object* v_borrows_4744_; lean_object* v_vars_4745_; lean_object* v_borrows_4746_; lean_object* v___y_4748_; lean_object* v_size_4757_; lean_object* v_buckets_4758_; lean_object* v_size_4759_; uint8_t v___x_4760_; 
v___x_4741_ = lean_array_uget_borrowed(v_as_4729_, v_i_4730_);
v_snd_4742_ = lean_ctor_get(v___x_4741_, 1);
v_vars_4743_ = lean_ctor_get(v_b_4732_, 0);
lean_inc_ref(v_vars_4743_);
v_borrows_4744_ = lean_ctor_get(v_b_4732_, 1);
lean_inc_ref(v_borrows_4744_);
lean_dec_ref(v_b_4732_);
v_vars_4745_ = lean_ctor_get(v_snd_4742_, 0);
v_borrows_4746_ = lean_ctor_get(v_snd_4742_, 1);
v_size_4757_ = lean_ctor_get(v_vars_4743_, 0);
v_buckets_4758_ = lean_ctor_get(v_vars_4743_, 1);
v_size_4759_ = lean_ctor_get(v_vars_4745_, 0);
v___x_4760_ = lean_nat_dec_le(v_size_4757_, v_size_4759_);
if (v___x_4760_ == 0)
{
lean_object* v___x_4761_; 
v___x_4761_ = l_Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1(v_vars_4743_, v_vars_4745_);
v___y_4748_ = v___x_4761_;
goto v___jp_4747_;
}
else
{
size_t v_sz_4762_; size_t v___x_4763_; lean_object* v___x_4764_; 
lean_inc_ref(v_buckets_4758_);
lean_dec_ref(v_vars_4743_);
v_sz_4762_ = lean_array_size(v_buckets_4758_);
v___x_4763_ = ((size_t)0ULL);
lean_inc_ref(v_vars_4745_);
v___x_4764_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__2(v_buckets_4758_, v_sz_4762_, v___x_4763_, v_vars_4745_);
lean_dec_ref(v_buckets_4758_);
v___y_4748_ = v___x_4764_;
goto v___jp_4747_;
}
v___jp_4747_:
{
lean_object* v_size_4749_; lean_object* v_buckets_4750_; lean_object* v_size_4751_; uint8_t v___x_4752_; 
v_size_4749_ = lean_ctor_get(v_borrows_4744_, 0);
v_buckets_4750_ = lean_ctor_get(v_borrows_4744_, 1);
v_size_4751_ = lean_ctor_get(v_borrows_4746_, 0);
v___x_4752_ = lean_nat_dec_le(v_size_4749_, v_size_4751_);
if (v___x_4752_ == 0)
{
lean_object* v___x_4753_; 
v___x_4753_ = l_Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1(v_borrows_4744_, v_borrows_4746_);
v___y_4734_ = v___y_4748_;
v___y_4735_ = v___x_4753_;
goto v___jp_4733_;
}
else
{
size_t v_sz_4754_; size_t v___x_4755_; lean_object* v___x_4756_; 
lean_inc_ref(v_buckets_4750_);
lean_dec_ref(v_borrows_4744_);
v_sz_4754_ = lean_array_size(v_buckets_4750_);
v___x_4755_ = ((size_t)0ULL);
lean_inc_ref(v_borrows_4746_);
v___x_4756_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__2(v_buckets_4750_, v_sz_4754_, v___x_4755_, v_borrows_4746_);
lean_dec_ref(v_buckets_4750_);
v___y_4734_ = v___y_4748_;
v___y_4735_ = v___x_4756_;
goto v___jp_4733_;
}
}
}
else
{
return v_b_4732_;
}
v___jp_4733_:
{
lean_object* v___x_4736_; size_t v___x_4737_; size_t v___x_4738_; 
v___x_4736_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4736_, 0, v___y_4734_);
lean_ctor_set(v___x_4736_, 1, v___y_4735_);
v___x_4737_ = ((size_t)1ULL);
v___x_4738_ = lean_usize_add(v_i_4730_, v___x_4737_);
v_i_4730_ = v___x_4738_;
v_b_4732_ = v___x_4736_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__8___boxed(lean_object* v_as_4765_, lean_object* v_i_4766_, lean_object* v_stop_4767_, lean_object* v_b_4768_){
_start:
{
size_t v_i_boxed_4769_; size_t v_stop_boxed_4770_; lean_object* v_res_4771_; 
v_i_boxed_4769_ = lean_unbox_usize(v_i_4766_);
lean_dec(v_i_4766_);
v_stop_boxed_4770_ = lean_unbox_usize(v_stop_4767_);
lean_dec(v_stop_4767_);
v_res_4771_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__8(v_as_4765_, v_i_boxed_4769_, v_stop_boxed_4770_, v_b_4768_);
lean_dec_ref(v_as_4765_);
return v_res_4771_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__3(lean_object* v_as_4772_, size_t v_i_4773_, size_t v_stop_4774_, lean_object* v_b_4775_){
_start:
{
lean_object* v___y_4777_; uint8_t v___x_4781_; 
v___x_4781_ = lean_usize_dec_eq(v_i_4773_, v_stop_4774_);
if (v___x_4781_ == 0)
{
lean_object* v_resetTargets_4782_; lean_object* v_unconditionalBorrows_4783_; lean_object* v_derivedValMap_4784_; lean_object* v_varMap_4785_; lean_object* v_jpLiveVarMap_4786_; lean_object* v_idx_4787_; lean_object* v___x_4789_; uint8_t v_isShared_4790_; uint8_t v_isSharedCheck_4808_; 
v_resetTargets_4782_ = lean_ctor_get(v_b_4775_, 0);
v_unconditionalBorrows_4783_ = lean_ctor_get(v_b_4775_, 1);
v_derivedValMap_4784_ = lean_ctor_get(v_b_4775_, 2);
v_varMap_4785_ = lean_ctor_get(v_b_4775_, 3);
v_jpLiveVarMap_4786_ = lean_ctor_get(v_b_4775_, 4);
v_idx_4787_ = lean_ctor_get(v_b_4775_, 5);
v_isSharedCheck_4808_ = !lean_is_exclusive(v_b_4775_);
if (v_isSharedCheck_4808_ == 0)
{
v___x_4789_ = v_b_4775_;
v_isShared_4790_ = v_isSharedCheck_4808_;
goto v_resetjp_4788_;
}
else
{
lean_inc(v_idx_4787_);
lean_inc(v_jpLiveVarMap_4786_);
lean_inc(v_varMap_4785_);
lean_inc(v_derivedValMap_4784_);
lean_inc(v_unconditionalBorrows_4783_);
lean_inc(v_resetTargets_4782_);
lean_dec(v_b_4775_);
v___x_4789_ = lean_box(0);
v_isShared_4790_ = v_isSharedCheck_4808_;
goto v_resetjp_4788_;
}
v_resetjp_4788_:
{
lean_object* v___x_4791_; lean_object* v_fvarId_4792_; lean_object* v_type_4793_; uint8_t v_borrow_4794_; uint8_t v___x_4795_; uint8_t v___x_4796_; lean_object* v___x_4797_; lean_object* v___x_4798_; lean_object* v_varMap_4799_; lean_object* v___x_4800_; lean_object* v___x_4801_; lean_object* v_ctx_4803_; 
v___x_4791_ = lean_array_uget_borrowed(v_as_4772_, v_i_4773_);
v_fvarId_4792_ = lean_ctor_get(v___x_4791_, 0);
v_type_4793_ = lean_ctor_get(v___x_4791_, 2);
v_borrow_4794_ = lean_ctor_get_uint8(v___x_4791_, sizeof(void*)*3);
lean_inc_ref(v_type_4793_);
v___x_4795_ = l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_isPossibleRef(v_type_4793_);
v___x_4796_ = l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_isDefiniteRef(v_type_4793_);
v___x_4797_ = lean_box(0);
lean_inc(v_idx_4787_);
v___x_4798_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v___x_4798_, 0, v_idx_4787_);
lean_ctor_set(v___x_4798_, 1, v___x_4797_);
lean_ctor_set_uint8(v___x_4798_, sizeof(void*)*2, v___x_4795_);
lean_ctor_set_uint8(v___x_4798_, sizeof(void*)*2 + 1, v___x_4796_);
lean_ctor_set_uint8(v___x_4798_, sizeof(void*)*2 + 2, v___x_4781_);
lean_inc(v_fvarId_4792_);
v_varMap_4799_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_4792_, v___x_4798_, v_varMap_4785_);
v___x_4800_ = lean_unsigned_to_nat(1u);
v___x_4801_ = lean_nat_add(v_idx_4787_, v___x_4800_);
lean_dec(v_idx_4787_);
if (v_isShared_4790_ == 0)
{
lean_ctor_set(v___x_4789_, 5, v___x_4801_);
lean_ctor_set(v___x_4789_, 3, v_varMap_4799_);
v_ctx_4803_ = v___x_4789_;
goto v_reusejp_4802_;
}
else
{
lean_object* v_reuseFailAlloc_4807_; 
v_reuseFailAlloc_4807_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_4807_, 0, v_resetTargets_4782_);
lean_ctor_set(v_reuseFailAlloc_4807_, 1, v_unconditionalBorrows_4783_);
lean_ctor_set(v_reuseFailAlloc_4807_, 2, v_derivedValMap_4784_);
lean_ctor_set(v_reuseFailAlloc_4807_, 3, v_varMap_4799_);
lean_ctor_set(v_reuseFailAlloc_4807_, 4, v_jpLiveVarMap_4786_);
lean_ctor_set(v_reuseFailAlloc_4807_, 5, v___x_4801_);
v_ctx_4803_ = v_reuseFailAlloc_4807_;
goto v_reusejp_4802_;
}
v_reusejp_4802_:
{
lean_object* v___x_4804_; lean_object* v_ctx_4805_; 
v___x_4804_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue___closed__0));
lean_inc(v_fvarId_4792_);
v_ctx_4805_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue(v_ctx_4803_, v___x_4804_, v_fvarId_4792_);
if (v_borrow_4794_ == 0)
{
v___y_4777_ = v_ctx_4805_;
goto v___jp_4776_;
}
else
{
if (v___x_4795_ == 0)
{
v___y_4777_ = v_ctx_4805_;
goto v___jp_4776_;
}
else
{
lean_object* v___x_4806_; 
lean_inc(v_fvarId_4792_);
v___x_4806_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addUnconditionalBorrow(v_ctx_4805_, v_fvarId_4792_);
v___y_4777_ = v___x_4806_;
goto v___jp_4776_;
}
}
}
}
}
else
{
return v_b_4775_;
}
v___jp_4776_:
{
size_t v___x_4778_; size_t v___x_4779_; 
v___x_4778_ = ((size_t)1ULL);
v___x_4779_ = lean_usize_add(v_i_4773_, v___x_4778_);
v_i_4773_ = v___x_4779_;
v_b_4775_ = v___y_4777_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__3___boxed(lean_object* v_as_4809_, lean_object* v_i_4810_, lean_object* v_stop_4811_, lean_object* v_b_4812_){
_start:
{
size_t v_i_boxed_4813_; size_t v_stop_boxed_4814_; lean_object* v_res_4815_; 
v_i_boxed_4813_ = lean_unbox_usize(v_i_4810_);
lean_dec(v_i_4810_);
v_stop_boxed_4814_ = lean_unbox_usize(v_stop_4811_);
lean_dec(v_stop_4811_);
v_res_4815_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__3(v_as_4809_, v_i_boxed_4813_, v_stop_boxed_4814_, v_b_4812_);
lean_dec_ref(v_as_4809_);
return v_res_4815_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__4_spec__7(lean_object* v_msg_4816_){
_start:
{
lean_object* v___x_4817_; lean_object* v___x_4818_; 
v___x_4817_ = l_Lean_Compiler_LCNF_instInhabitedLiveVars_default;
v___x_4818_ = lean_panic_fn_borrowed(v___x_4817_, v_msg_4816_);
return v___x_4818_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__4(lean_object* v_t_4819_, lean_object* v_k_4820_){
_start:
{
if (lean_obj_tag(v_t_4819_) == 0)
{
lean_object* v_k_4821_; lean_object* v_v_4822_; lean_object* v_l_4823_; lean_object* v_r_4824_; uint8_t v___x_4825_; 
v_k_4821_ = lean_ctor_get(v_t_4819_, 1);
v_v_4822_ = lean_ctor_get(v_t_4819_, 2);
v_l_4823_ = lean_ctor_get(v_t_4819_, 3);
v_r_4824_ = lean_ctor_get(v_t_4819_, 4);
v___x_4825_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_4820_, v_k_4821_);
switch(v___x_4825_)
{
case 0:
{
v_t_4819_ = v_l_4823_;
goto _start;
}
case 1:
{
lean_inc(v_v_4822_);
return v_v_4822_;
}
default: 
{
v_t_4819_ = v_r_4824_;
goto _start;
}
}
}
else
{
lean_object* v___x_4828_; lean_object* v___x_4829_; 
v___x_4828_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__3, &l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDescendants___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs_spec__1_spec__1_spec__2___closed__3);
v___x_4829_ = l_panic___at___00Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__4_spec__7(v___x_4828_);
return v___x_4829_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__4___boxed(lean_object* v_t_4830_, lean_object* v_k_4831_){
_start:
{
lean_object* v_res_4832_; 
v_res_4832_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__4(v_t_4830_, v_k_4831_);
lean_dec(v_k_4831_);
lean_dec(v_t_4830_);
return v_res_4832_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__7(lean_object* v_discr_4833_, size_t v_sz_4834_, size_t v_i_4835_, lean_object* v_bs_4836_, lean_object* v___y_4837_, lean_object* v___y_4838_, lean_object* v___y_4839_, lean_object* v___y_4840_, lean_object* v___y_4841_, lean_object* v___y_4842_){
_start:
{
uint8_t v___x_4844_; 
v___x_4844_ = lean_usize_dec_lt(v_i_4835_, v_sz_4834_);
if (v___x_4844_ == 0)
{
lean_object* v___x_4845_; 
lean_dec(v_discr_4833_);
v___x_4845_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4845_, 0, v_bs_4836_);
return v___x_4845_;
}
else
{
lean_object* v_v_4846_; lean_object* v_fst_4847_; lean_object* v_snd_4848_; lean_object* v___x_4849_; lean_object* v_bs_x27_4850_; lean_object* v_a_4852_; 
v_v_4846_ = lean_array_uget_borrowed(v_bs_4836_, v_i_4835_);
v_fst_4847_ = lean_ctor_get(v_v_4846_, 0);
lean_inc(v_fst_4847_);
v_snd_4848_ = lean_ctor_get(v_v_4846_, 1);
lean_inc(v_snd_4848_);
v___x_4849_ = lean_unsigned_to_nat(0u);
v_bs_x27_4850_ = lean_array_uset(v_bs_4836_, v_i_4835_, v___x_4849_);
if (lean_obj_tag(v_fst_4847_) == 1)
{
lean_object* v_info_4857_; lean_object* v_code_4858_; lean_object* v_resetTargets_4859_; lean_object* v_unconditionalBorrows_4860_; lean_object* v_derivedValMap_4861_; lean_object* v_varMap_4862_; lean_object* v_jpLiveVarMap_4863_; lean_object* v_idx_4864_; lean_object* v___y_4866_; lean_object* v___x_4881_; 
v_info_4857_ = lean_ctor_get(v_fst_4847_, 0);
v_code_4858_ = lean_ctor_get(v_fst_4847_, 1);
v_resetTargets_4859_ = lean_ctor_get(v___y_4837_, 0);
v_unconditionalBorrows_4860_ = lean_ctor_get(v___y_4837_, 1);
v_derivedValMap_4861_ = lean_ctor_get(v___y_4837_, 2);
v_varMap_4862_ = lean_ctor_get(v___y_4837_, 3);
v_jpLiveVarMap_4863_ = lean_ctor_get(v___y_4837_, 4);
v_idx_4864_ = lean_ctor_get(v___y_4837_, 5);
v___x_4881_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue_spec__0___redArg(v_varMap_4862_, v_discr_4833_);
if (lean_obj_tag(v___x_4881_) == 0)
{
lean_inc(v_varMap_4862_);
v___y_4866_ = v_varMap_4862_;
goto v___jp_4865_;
}
else
{
lean_object* v_val_4882_; lean_object* v___x_4884_; uint8_t v_isShared_4885_; uint8_t v_isSharedCheck_4903_; 
v_val_4882_ = lean_ctor_get(v___x_4881_, 0);
v_isSharedCheck_4903_ = !lean_is_exclusive(v___x_4881_);
if (v_isSharedCheck_4903_ == 0)
{
v___x_4884_ = v___x_4881_;
v_isShared_4885_ = v_isSharedCheck_4903_;
goto v_resetjp_4883_;
}
else
{
lean_inc(v_val_4882_);
lean_dec(v___x_4881_);
v___x_4884_ = lean_box(0);
v_isShared_4885_ = v_isSharedCheck_4903_;
goto v_resetjp_4883_;
}
v_resetjp_4883_:
{
uint8_t v_persistent_4886_; lean_object* v___x_4888_; uint8_t v_isShared_4889_; uint8_t v_isSharedCheck_4900_; 
v_persistent_4886_ = lean_ctor_get_uint8(v_val_4882_, sizeof(void*)*2 + 2);
v_isSharedCheck_4900_ = !lean_is_exclusive(v_val_4882_);
if (v_isSharedCheck_4900_ == 0)
{
lean_object* v_unused_4901_; lean_object* v_unused_4902_; 
v_unused_4901_ = lean_ctor_get(v_val_4882_, 1);
lean_dec(v_unused_4901_);
v_unused_4902_ = lean_ctor_get(v_val_4882_, 0);
lean_dec(v_unused_4902_);
v___x_4888_ = v_val_4882_;
v_isShared_4889_ = v_isSharedCheck_4900_;
goto v_resetjp_4887_;
}
else
{
lean_dec(v_val_4882_);
v___x_4888_ = lean_box(0);
v_isShared_4889_ = v_isSharedCheck_4900_;
goto v_resetjp_4887_;
}
v_resetjp_4887_:
{
uint8_t v___x_4890_; lean_object* v___x_4891_; lean_object* v___x_4892_; lean_object* v___x_4894_; 
v___x_4890_ = l_Lean_Compiler_LCNF_CtorInfo_isRef(v_info_4857_);
v___x_4891_ = lean_unsigned_to_nat(1u);
v___x_4892_ = lean_nat_add(v_idx_4864_, v___x_4891_);
lean_inc_ref(v_info_4857_);
if (v_isShared_4885_ == 0)
{
lean_ctor_set(v___x_4884_, 0, v_info_4857_);
v___x_4894_ = v___x_4884_;
goto v_reusejp_4893_;
}
else
{
lean_object* v_reuseFailAlloc_4899_; 
v_reuseFailAlloc_4899_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4899_, 0, v_info_4857_);
v___x_4894_ = v_reuseFailAlloc_4899_;
goto v_reusejp_4893_;
}
v_reusejp_4893_:
{
lean_object* v___x_4896_; 
if (v_isShared_4889_ == 0)
{
lean_ctor_set(v___x_4888_, 1, v___x_4894_);
lean_ctor_set(v___x_4888_, 0, v___x_4892_);
v___x_4896_ = v___x_4888_;
goto v_reusejp_4895_;
}
else
{
lean_object* v_reuseFailAlloc_4898_; 
v_reuseFailAlloc_4898_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v_reuseFailAlloc_4898_, 0, v___x_4892_);
lean_ctor_set(v_reuseFailAlloc_4898_, 1, v___x_4894_);
lean_ctor_set_uint8(v_reuseFailAlloc_4898_, sizeof(void*)*2 + 2, v_persistent_4886_);
v___x_4896_ = v_reuseFailAlloc_4898_;
goto v_reusejp_4895_;
}
v_reusejp_4895_:
{
lean_object* v___x_4897_; 
lean_ctor_set_uint8(v___x_4896_, sizeof(void*)*2, v___x_4890_);
lean_ctor_set_uint8(v___x_4896_, sizeof(void*)*2 + 1, v___x_4890_);
lean_inc(v_varMap_4862_);
lean_inc(v_discr_4833_);
v___x_4897_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_discr_4833_, v___x_4896_, v_varMap_4862_);
v___y_4866_ = v___x_4897_;
goto v___jp_4865_;
}
}
}
}
}
v___jp_4865_:
{
lean_object* v___x_4867_; lean_object* v___x_4868_; lean_object* v___x_4869_; lean_object* v___x_4870_; 
v___x_4867_ = lean_unsigned_to_nat(1u);
v___x_4868_ = lean_nat_add(v_idx_4864_, v___x_4867_);
lean_inc(v_jpLiveVarMap_4863_);
lean_inc(v_derivedValMap_4861_);
lean_inc(v_unconditionalBorrows_4860_);
lean_inc_ref(v_resetTargets_4859_);
v___x_4869_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_4869_, 0, v_resetTargets_4859_);
lean_ctor_set(v___x_4869_, 1, v_unconditionalBorrows_4860_);
lean_ctor_set(v___x_4869_, 2, v_derivedValMap_4861_);
lean_ctor_set(v___x_4869_, 3, v___y_4866_);
lean_ctor_set(v___x_4869_, 4, v_jpLiveVarMap_4863_);
lean_ctor_set(v___x_4869_, 5, v___x_4868_);
lean_inc_ref(v_code_4858_);
v___x_4870_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt(v_snd_4848_, v_code_4858_, v___x_4869_, v___y_4838_, v___y_4839_, v___y_4840_, v___y_4841_, v___y_4842_);
lean_dec_ref_known(v___x_4869_, 6);
lean_dec(v_snd_4848_);
if (lean_obj_tag(v___x_4870_) == 0)
{
lean_object* v_a_4871_; lean_object* v___x_4872_; 
v_a_4871_ = lean_ctor_get(v___x_4870_, 0);
lean_inc(v_a_4871_);
lean_dec_ref_known(v___x_4870_, 1);
v___x_4872_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_fst_4847_, v_a_4871_);
v_a_4852_ = v___x_4872_;
goto v___jp_4851_;
}
else
{
lean_object* v_a_4873_; lean_object* v___x_4875_; uint8_t v_isShared_4876_; uint8_t v_isSharedCheck_4880_; 
lean_dec_ref_known(v_fst_4847_, 2);
lean_dec_ref(v_bs_x27_4850_);
lean_dec(v_discr_4833_);
v_a_4873_ = lean_ctor_get(v___x_4870_, 0);
v_isSharedCheck_4880_ = !lean_is_exclusive(v___x_4870_);
if (v_isSharedCheck_4880_ == 0)
{
v___x_4875_ = v___x_4870_;
v_isShared_4876_ = v_isSharedCheck_4880_;
goto v_resetjp_4874_;
}
else
{
lean_inc(v_a_4873_);
lean_dec(v___x_4870_);
v___x_4875_ = lean_box(0);
v_isShared_4876_ = v_isSharedCheck_4880_;
goto v_resetjp_4874_;
}
v_resetjp_4874_:
{
lean_object* v___x_4878_; 
if (v_isShared_4876_ == 0)
{
v___x_4878_ = v___x_4875_;
goto v_reusejp_4877_;
}
else
{
lean_object* v_reuseFailAlloc_4879_; 
v_reuseFailAlloc_4879_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4879_, 0, v_a_4873_);
v___x_4878_ = v_reuseFailAlloc_4879_;
goto v_reusejp_4877_;
}
v_reusejp_4877_:
{
return v___x_4878_;
}
}
}
}
}
else
{
lean_object* v_code_4904_; lean_object* v___x_4905_; 
v_code_4904_ = lean_ctor_get(v_fst_4847_, 0);
lean_inc_ref(v_code_4904_);
v___x_4905_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addPrologForAlt(v_snd_4848_, v_code_4904_, v___y_4837_, v___y_4838_, v___y_4839_, v___y_4840_, v___y_4841_, v___y_4842_);
lean_dec(v_snd_4848_);
if (lean_obj_tag(v___x_4905_) == 0)
{
lean_object* v_a_4906_; lean_object* v___x_4907_; 
v_a_4906_ = lean_ctor_get(v___x_4905_, 0);
lean_inc(v_a_4906_);
lean_dec_ref_known(v___x_4905_, 1);
v___x_4907_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_fst_4847_, v_a_4906_);
v_a_4852_ = v___x_4907_;
goto v___jp_4851_;
}
else
{
lean_object* v_a_4908_; lean_object* v___x_4910_; uint8_t v_isShared_4911_; uint8_t v_isSharedCheck_4915_; 
lean_dec_ref_known(v_fst_4847_, 1);
lean_dec_ref(v_bs_x27_4850_);
lean_dec(v_discr_4833_);
v_a_4908_ = lean_ctor_get(v___x_4905_, 0);
v_isSharedCheck_4915_ = !lean_is_exclusive(v___x_4905_);
if (v_isSharedCheck_4915_ == 0)
{
v___x_4910_ = v___x_4905_;
v_isShared_4911_ = v_isSharedCheck_4915_;
goto v_resetjp_4909_;
}
else
{
lean_inc(v_a_4908_);
lean_dec(v___x_4905_);
v___x_4910_ = lean_box(0);
v_isShared_4911_ = v_isSharedCheck_4915_;
goto v_resetjp_4909_;
}
v_resetjp_4909_:
{
lean_object* v___x_4913_; 
if (v_isShared_4911_ == 0)
{
v___x_4913_ = v___x_4910_;
goto v_reusejp_4912_;
}
else
{
lean_object* v_reuseFailAlloc_4914_; 
v_reuseFailAlloc_4914_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4914_, 0, v_a_4908_);
v___x_4913_ = v_reuseFailAlloc_4914_;
goto v_reusejp_4912_;
}
v_reusejp_4912_:
{
return v___x_4913_;
}
}
}
}
v___jp_4851_:
{
size_t v___x_4853_; size_t v___x_4854_; lean_object* v___x_4855_; 
v___x_4853_ = ((size_t)1ULL);
v___x_4854_ = lean_usize_add(v_i_4835_, v___x_4853_);
v___x_4855_ = lean_array_uset(v_bs_x27_4850_, v_i_4835_, v_a_4852_);
v_i_4835_ = v___x_4854_;
v_bs_4836_ = v___x_4855_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__7___boxed(lean_object* v_discr_4916_, lean_object* v_sz_4917_, lean_object* v_i_4918_, lean_object* v_bs_4919_, lean_object* v___y_4920_, lean_object* v___y_4921_, lean_object* v___y_4922_, lean_object* v___y_4923_, lean_object* v___y_4924_, lean_object* v___y_4925_, lean_object* v___y_4926_){
_start:
{
size_t v_sz_boxed_4927_; size_t v_i_boxed_4928_; lean_object* v_res_4929_; 
v_sz_boxed_4927_ = lean_unbox_usize(v_sz_4917_);
lean_dec(v_sz_4917_);
v_i_boxed_4928_ = lean_unbox_usize(v_i_4918_);
lean_dec(v_i_4918_);
v_res_4929_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__7(v_discr_4916_, v_sz_boxed_4927_, v_i_boxed_4928_, v_bs_4919_, v___y_4920_, v___y_4921_, v___y_4922_, v___y_4923_, v___y_4924_, v___y_4925_);
lean_dec(v___y_4925_);
lean_dec_ref(v___y_4924_);
lean_dec(v___y_4923_);
lean_dec_ref(v___y_4922_);
lean_dec(v___y_4921_);
lean_dec_ref(v___y_4920_);
return v_res_4929_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc___closed__1(void){
_start:
{
lean_object* v___x_4931_; lean_object* v___x_4932_; lean_object* v___x_4933_; lean_object* v___x_4934_; lean_object* v___x_4935_; lean_object* v___x_4936_; 
v___x_4931_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__2));
v___x_4932_ = lean_unsigned_to_nat(59u);
v___x_4933_ = lean_unsigned_to_nat(662u);
v___x_4934_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc___closed__0));
v___x_4935_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets_go___closed__0));
v___x_4936_ = l_mkPanicMessageWithDecl(v___x_4935_, v___x_4934_, v___x_4933_, v___x_4932_, v___x_4931_);
return v___x_4936_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc(lean_object* v_code_4937_, lean_object* v_a_4938_, lean_object* v_a_4939_, lean_object* v_a_4940_, lean_object* v_a_4941_, lean_object* v_a_4942_, lean_object* v_a_4943_){
_start:
{
switch(lean_obj_tag(v_code_4937_))
{
case 0:
{
lean_object* v_decl_4945_; lean_object* v_k_4946_; lean_object* v_fvarId_4947_; lean_object* v_type_4948_; lean_object* v_value_4949_; lean_object* v___y_4951_; 
v_decl_4945_ = lean_ctor_get(v_code_4937_, 0);
lean_inc_ref(v_decl_4945_);
v_k_4946_ = lean_ctor_get(v_code_4937_, 1);
v_fvarId_4947_ = lean_ctor_get(v_decl_4945_, 0);
v_type_4948_ = lean_ctor_get(v_decl_4945_, 2);
v_value_4949_ = lean_ctor_get(v_decl_4945_, 3);
if (lean_obj_tag(v_value_4949_) == 5)
{
lean_object* v_i_4970_; uint8_t v___x_4971_; 
v_i_4970_ = lean_ctor_get(v_value_4949_, 0);
v___x_4971_ = l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_isStruct(v_type_4948_);
if (v___x_4971_ == 0)
{
lean_object* v___x_4972_; 
lean_inc_ref(v_i_4970_);
v___x_4972_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4972_, 0, v_i_4970_);
v___y_4951_ = v___x_4972_;
goto v___jp_4950_;
}
else
{
lean_object* v___x_4973_; 
v___x_4973_ = lean_box(0);
v___y_4951_ = v___x_4973_;
goto v___jp_4950_;
}
}
else
{
lean_object* v___x_4974_; 
v___x_4974_ = lean_box(0);
v___y_4951_ = v___x_4974_;
goto v___jp_4950_;
}
v___jp_4950_:
{
lean_object* v_resetTargets_4952_; lean_object* v_unconditionalBorrows_4953_; lean_object* v_derivedValMap_4954_; lean_object* v_varMap_4955_; lean_object* v_jpLiveVarMap_4956_; lean_object* v_idx_4957_; uint8_t v___x_4958_; uint8_t v___x_4959_; uint8_t v___x_4960_; lean_object* v_varInfo_4961_; lean_object* v___x_4962_; lean_object* v___x_4963_; lean_object* v___x_4964_; lean_object* v_ctx_4965_; lean_object* v___x_4966_; lean_object* v___x_4967_; 
v_resetTargets_4952_ = lean_ctor_get(v_a_4938_, 0);
v_unconditionalBorrows_4953_ = lean_ctor_get(v_a_4938_, 1);
v_derivedValMap_4954_ = lean_ctor_get(v_a_4938_, 2);
v_varMap_4955_ = lean_ctor_get(v_a_4938_, 3);
v_jpLiveVarMap_4956_ = lean_ctor_get(v_a_4938_, 4);
v_idx_4957_ = lean_ctor_get(v_a_4938_, 5);
lean_inc_ref(v_type_4948_);
v___x_4958_ = l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_isPossibleRef(v_type_4948_);
v___x_4959_ = l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_isDefiniteRef(v_type_4948_);
v___x_4960_ = l_Lean_Compiler_LCNF_LetValue_isPersistent(v_value_4949_);
lean_inc(v_idx_4957_);
v_varInfo_4961_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v_varInfo_4961_, 0, v_idx_4957_);
lean_ctor_set(v_varInfo_4961_, 1, v___y_4951_);
lean_ctor_set_uint8(v_varInfo_4961_, sizeof(void*)*2, v___x_4958_);
lean_ctor_set_uint8(v_varInfo_4961_, sizeof(void*)*2 + 1, v___x_4959_);
lean_ctor_set_uint8(v_varInfo_4961_, sizeof(void*)*2 + 2, v___x_4960_);
lean_inc(v_varMap_4955_);
lean_inc(v_fvarId_4947_);
v___x_4962_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_4947_, v_varInfo_4961_, v_varMap_4955_);
v___x_4963_ = lean_unsigned_to_nat(1u);
v___x_4964_ = lean_nat_add(v_idx_4957_, v___x_4963_);
lean_inc(v_jpLiveVarMap_4956_);
lean_inc(v_derivedValMap_4954_);
lean_inc(v_unconditionalBorrows_4953_);
lean_inc_ref(v_resetTargets_4952_);
v_ctx_4965_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_ctx_4965_, 0, v_resetTargets_4952_);
lean_ctor_set(v_ctx_4965_, 1, v_unconditionalBorrows_4953_);
lean_ctor_set(v_ctx_4965_, 2, v_derivedValMap_4954_);
lean_ctor_set(v_ctx_4965_, 3, v___x_4962_);
lean_ctor_set(v_ctx_4965_, 4, v_jpLiveVarMap_4956_);
lean_ctor_set(v_ctx_4965_, 5, v___x_4964_);
lean_inc_ref(v_decl_4945_);
v___x_4966_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetDecl(v_ctx_4965_, v_decl_4945_);
lean_inc_ref(v_k_4946_);
v___x_4967_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc(v_k_4946_, v___x_4966_, v_a_4939_, v_a_4940_, v_a_4941_, v_a_4942_, v_a_4943_);
if (lean_obj_tag(v___x_4967_) == 0)
{
lean_object* v_a_4968_; lean_object* v___x_4969_; 
v_a_4968_ = lean_ctor_get(v___x_4967_, 0);
lean_inc(v_a_4968_);
lean_dec_ref_known(v___x_4967_, 1);
v___x_4969_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc(v_code_4937_, v_decl_4945_, v_a_4968_, v___x_4966_, v_a_4939_, v_a_4940_, v_a_4941_, v_a_4942_, v_a_4943_);
lean_dec_ref(v___x_4966_);
return v___x_4969_;
}
else
{
lean_dec_ref(v___x_4966_);
lean_dec_ref_known(v_code_4937_, 2);
lean_dec_ref(v_decl_4945_);
return v___x_4967_;
}
}
}
case 2:
{
lean_object* v_decl_4975_; lean_object* v_k_4976_; lean_object* v_fst_4978_; lean_object* v_snd_4979_; lean_object* v_params_5028_; lean_object* v_type_5029_; lean_object* v_value_5030_; uint8_t v___x_5031_; lean_object* v___x_5032_; lean_object* v___x_5033_; uint8_t v___x_5034_; 
v_decl_4975_ = lean_ctor_get(v_code_4937_, 0);
v_k_4976_ = lean_ctor_get(v_code_4937_, 1);
v_params_5028_ = lean_ctor_get(v_decl_4975_, 2);
v_type_5029_ = lean_ctor_get(v_decl_4975_, 3);
v_value_5030_ = lean_ctor_get(v_decl_4975_, 4);
v___x_5031_ = 1;
v___x_5032_ = lean_unsigned_to_nat(0u);
v___x_5033_ = lean_array_get_size(v_params_5028_);
v___x_5034_ = lean_nat_dec_lt(v___x_5032_, v___x_5033_);
if (v___x_5034_ == 0)
{
lean_object* v___x_5035_; lean_object* v___x_5036_; lean_object* v___x_5037_; lean_object* v___x_5038_; lean_object* v___x_5039_; 
v___x_5035_ = lean_st_ref_get(v_a_4939_);
v___x_5036_ = lean_st_ref_take(v_a_4939_);
lean_dec(v___x_5036_);
v___x_5037_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2, &l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2_once, _init_l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2);
v___x_5038_ = lean_st_ref_put(v_a_4939_, v___x_5037_);
lean_inc_ref(v_value_5030_);
v___x_5039_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc(v_value_5030_, v_a_4938_, v_a_4939_, v_a_4940_, v_a_4941_, v_a_4942_, v_a_4943_);
if (lean_obj_tag(v___x_5039_) == 0)
{
lean_object* v_a_5040_; lean_object* v___x_5041_; 
v_a_5040_ = lean_ctor_get(v___x_5039_, 0);
lean_inc(v_a_5040_);
lean_dec_ref_known(v___x_5039_, 1);
v___x_5041_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams(v_params_5028_, v_a_5040_, v_a_4938_, v_a_4939_, v_a_4940_, v_a_4941_, v_a_4942_, v_a_4943_);
if (lean_obj_tag(v___x_5041_) == 0)
{
lean_object* v_a_5042_; lean_object* v___x_5043_; 
v_a_5042_ = lean_ctor_get(v___x_5041_, 0);
lean_inc(v_a_5042_);
lean_dec_ref_known(v___x_5041_, 1);
lean_inc_ref(v_params_5028_);
lean_inc_ref(v_type_5029_);
lean_inc_ref(v_decl_4975_);
v___x_5043_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_5031_, v_decl_4975_, v_type_5029_, v_params_5028_, v_a_5042_, v_a_4941_);
if (lean_obj_tag(v___x_5043_) == 0)
{
lean_object* v_a_5044_; lean_object* v___x_5045_; lean_object* v___x_5046_; lean_object* v___x_5047_; 
v_a_5044_ = lean_ctor_get(v___x_5043_, 0);
lean_inc(v_a_5044_);
lean_dec_ref_known(v___x_5043_, 1);
v___x_5045_ = lean_st_ref_get(v_a_4939_);
v___x_5046_ = lean_st_ref_take(v_a_4939_);
lean_dec(v___x_5046_);
v___x_5047_ = lean_st_ref_put(v_a_4939_, v___x_5035_);
v_fst_4978_ = v_a_5044_;
v_snd_4979_ = v___x_5045_;
goto v___jp_4977_;
}
else
{
lean_object* v_a_5048_; lean_object* v___x_5050_; uint8_t v_isShared_5051_; uint8_t v_isSharedCheck_5055_; 
lean_dec(v___x_5035_);
lean_dec_ref_known(v_code_4937_, 2);
v_a_5048_ = lean_ctor_get(v___x_5043_, 0);
v_isSharedCheck_5055_ = !lean_is_exclusive(v___x_5043_);
if (v_isSharedCheck_5055_ == 0)
{
v___x_5050_ = v___x_5043_;
v_isShared_5051_ = v_isSharedCheck_5055_;
goto v_resetjp_5049_;
}
else
{
lean_inc(v_a_5048_);
lean_dec(v___x_5043_);
v___x_5050_ = lean_box(0);
v_isShared_5051_ = v_isSharedCheck_5055_;
goto v_resetjp_5049_;
}
v_resetjp_5049_:
{
lean_object* v___x_5053_; 
if (v_isShared_5051_ == 0)
{
v___x_5053_ = v___x_5050_;
goto v_reusejp_5052_;
}
else
{
lean_object* v_reuseFailAlloc_5054_; 
v_reuseFailAlloc_5054_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5054_, 0, v_a_5048_);
v___x_5053_ = v_reuseFailAlloc_5054_;
goto v_reusejp_5052_;
}
v_reusejp_5052_:
{
return v___x_5053_;
}
}
}
}
else
{
lean_dec(v___x_5035_);
lean_dec_ref_known(v_code_4937_, 2);
return v___x_5041_;
}
}
else
{
lean_dec(v___x_5035_);
lean_dec_ref_known(v_code_4937_, 2);
return v___x_5039_;
}
}
else
{
size_t v___x_5056_; size_t v___x_5057_; lean_object* v___x_5058_; lean_object* v___x_5059_; lean_object* v___x_5060_; lean_object* v___x_5061_; lean_object* v___x_5062_; lean_object* v___x_5063_; 
v___x_5056_ = ((size_t)0ULL);
v___x_5057_ = lean_usize_of_nat(v___x_5033_);
lean_inc_ref(v_a_4938_);
v___x_5058_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__3(v_params_5028_, v___x_5056_, v___x_5057_, v_a_4938_);
v___x_5059_ = lean_st_ref_get(v_a_4939_);
v___x_5060_ = lean_st_ref_take(v_a_4939_);
lean_dec(v___x_5060_);
v___x_5061_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2, &l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2_once, _init_l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2);
v___x_5062_ = lean_st_ref_put(v_a_4939_, v___x_5061_);
lean_inc_ref(v_value_5030_);
v___x_5063_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc(v_value_5030_, v___x_5058_, v_a_4939_, v_a_4940_, v_a_4941_, v_a_4942_, v_a_4943_);
if (lean_obj_tag(v___x_5063_) == 0)
{
lean_object* v_a_5064_; lean_object* v___x_5065_; 
v_a_5064_ = lean_ctor_get(v___x_5063_, 0);
lean_inc(v_a_5064_);
lean_dec_ref_known(v___x_5063_, 1);
v___x_5065_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams(v_params_5028_, v_a_5064_, v___x_5058_, v_a_4939_, v_a_4940_, v_a_4941_, v_a_4942_, v_a_4943_);
lean_dec_ref(v___x_5058_);
if (lean_obj_tag(v___x_5065_) == 0)
{
lean_object* v_a_5066_; lean_object* v___x_5067_; 
v_a_5066_ = lean_ctor_get(v___x_5065_, 0);
lean_inc(v_a_5066_);
lean_dec_ref_known(v___x_5065_, 1);
lean_inc_ref(v_params_5028_);
lean_inc_ref(v_type_5029_);
lean_inc_ref(v_decl_4975_);
v___x_5067_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_5031_, v_decl_4975_, v_type_5029_, v_params_5028_, v_a_5066_, v_a_4941_);
if (lean_obj_tag(v___x_5067_) == 0)
{
lean_object* v_a_5068_; lean_object* v___x_5069_; lean_object* v___x_5070_; lean_object* v___x_5071_; 
v_a_5068_ = lean_ctor_get(v___x_5067_, 0);
lean_inc(v_a_5068_);
lean_dec_ref_known(v___x_5067_, 1);
v___x_5069_ = lean_st_ref_get(v_a_4939_);
v___x_5070_ = lean_st_ref_take(v_a_4939_);
lean_dec(v___x_5070_);
v___x_5071_ = lean_st_ref_put(v_a_4939_, v___x_5059_);
v_fst_4978_ = v_a_5068_;
v_snd_4979_ = v___x_5069_;
goto v___jp_4977_;
}
else
{
lean_object* v_a_5072_; lean_object* v___x_5074_; uint8_t v_isShared_5075_; uint8_t v_isSharedCheck_5079_; 
lean_dec(v___x_5059_);
lean_dec_ref_known(v_code_4937_, 2);
v_a_5072_ = lean_ctor_get(v___x_5067_, 0);
v_isSharedCheck_5079_ = !lean_is_exclusive(v___x_5067_);
if (v_isSharedCheck_5079_ == 0)
{
v___x_5074_ = v___x_5067_;
v_isShared_5075_ = v_isSharedCheck_5079_;
goto v_resetjp_5073_;
}
else
{
lean_inc(v_a_5072_);
lean_dec(v___x_5067_);
v___x_5074_ = lean_box(0);
v_isShared_5075_ = v_isSharedCheck_5079_;
goto v_resetjp_5073_;
}
v_resetjp_5073_:
{
lean_object* v___x_5077_; 
if (v_isShared_5075_ == 0)
{
v___x_5077_ = v___x_5074_;
goto v_reusejp_5076_;
}
else
{
lean_object* v_reuseFailAlloc_5078_; 
v_reuseFailAlloc_5078_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5078_, 0, v_a_5072_);
v___x_5077_ = v_reuseFailAlloc_5078_;
goto v_reusejp_5076_;
}
v_reusejp_5076_:
{
return v___x_5077_;
}
}
}
}
else
{
lean_dec(v___x_5059_);
lean_dec_ref_known(v_code_4937_, 2);
return v___x_5065_;
}
}
else
{
lean_dec(v___x_5059_);
lean_dec_ref(v___x_5058_);
lean_dec_ref_known(v_code_4937_, 2);
return v___x_5063_;
}
}
v___jp_4977_:
{
lean_object* v_fvarId_4980_; lean_object* v_resetTargets_4981_; lean_object* v_unconditionalBorrows_4982_; lean_object* v_derivedValMap_4983_; lean_object* v_varMap_4984_; lean_object* v_jpLiveVarMap_4985_; lean_object* v_idx_4986_; lean_object* v___x_4987_; lean_object* v___x_4988_; lean_object* v___x_4989_; 
v_fvarId_4980_ = lean_ctor_get(v_fst_4978_, 0);
v_resetTargets_4981_ = lean_ctor_get(v_a_4938_, 0);
v_unconditionalBorrows_4982_ = lean_ctor_get(v_a_4938_, 1);
v_derivedValMap_4983_ = lean_ctor_get(v_a_4938_, 2);
v_varMap_4984_ = lean_ctor_get(v_a_4938_, 3);
v_jpLiveVarMap_4985_ = lean_ctor_get(v_a_4938_, 4);
v_idx_4986_ = lean_ctor_get(v_a_4938_, 5);
lean_inc(v_jpLiveVarMap_4985_);
lean_inc(v_fvarId_4980_);
v___x_4987_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_4980_, v_snd_4979_, v_jpLiveVarMap_4985_);
lean_inc(v_idx_4986_);
lean_inc(v_varMap_4984_);
lean_inc(v_derivedValMap_4983_);
lean_inc(v_unconditionalBorrows_4982_);
lean_inc_ref(v_resetTargets_4981_);
v___x_4988_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_4988_, 0, v_resetTargets_4981_);
lean_ctor_set(v___x_4988_, 1, v_unconditionalBorrows_4982_);
lean_ctor_set(v___x_4988_, 2, v_derivedValMap_4983_);
lean_ctor_set(v___x_4988_, 3, v_varMap_4984_);
lean_ctor_set(v___x_4988_, 4, v___x_4987_);
lean_ctor_set(v___x_4988_, 5, v_idx_4986_);
lean_inc_ref(v_k_4976_);
v___x_4989_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc(v_k_4976_, v___x_4988_, v_a_4939_, v_a_4940_, v_a_4941_, v_a_4942_, v_a_4943_);
lean_dec_ref_known(v___x_4988_, 6);
if (lean_obj_tag(v___x_4989_) == 0)
{
lean_object* v_a_4990_; lean_object* v___x_4992_; uint8_t v_isShared_4993_; uint8_t v_isSharedCheck_5027_; 
v_a_4990_ = lean_ctor_get(v___x_4989_, 0);
v_isSharedCheck_5027_ = !lean_is_exclusive(v___x_4989_);
if (v_isSharedCheck_5027_ == 0)
{
v___x_4992_ = v___x_4989_;
v_isShared_4993_ = v_isSharedCheck_5027_;
goto v_resetjp_4991_;
}
else
{
lean_inc(v_a_4990_);
lean_dec(v___x_4989_);
v___x_4992_ = lean_box(0);
v_isShared_4993_ = v_isSharedCheck_5027_;
goto v_resetjp_4991_;
}
v_resetjp_4991_:
{
size_t v___x_4994_; size_t v___x_4995_; uint8_t v___x_4996_; 
v___x_4994_ = lean_ptr_addr(v_k_4976_);
v___x_4995_ = lean_ptr_addr(v_a_4990_);
v___x_4996_ = lean_usize_dec_eq(v___x_4994_, v___x_4995_);
if (v___x_4996_ == 0)
{
lean_object* v___x_4998_; uint8_t v_isShared_4999_; uint8_t v_isSharedCheck_5006_; 
v_isSharedCheck_5006_ = !lean_is_exclusive(v_code_4937_);
if (v_isSharedCheck_5006_ == 0)
{
lean_object* v_unused_5007_; lean_object* v_unused_5008_; 
v_unused_5007_ = lean_ctor_get(v_code_4937_, 1);
lean_dec(v_unused_5007_);
v_unused_5008_ = lean_ctor_get(v_code_4937_, 0);
lean_dec(v_unused_5008_);
v___x_4998_ = v_code_4937_;
v_isShared_4999_ = v_isSharedCheck_5006_;
goto v_resetjp_4997_;
}
else
{
lean_dec(v_code_4937_);
v___x_4998_ = lean_box(0);
v_isShared_4999_ = v_isSharedCheck_5006_;
goto v_resetjp_4997_;
}
v_resetjp_4997_:
{
lean_object* v___x_5001_; 
if (v_isShared_4999_ == 0)
{
lean_ctor_set(v___x_4998_, 1, v_a_4990_);
lean_ctor_set(v___x_4998_, 0, v_fst_4978_);
v___x_5001_ = v___x_4998_;
goto v_reusejp_5000_;
}
else
{
lean_object* v_reuseFailAlloc_5005_; 
v_reuseFailAlloc_5005_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5005_, 0, v_fst_4978_);
lean_ctor_set(v_reuseFailAlloc_5005_, 1, v_a_4990_);
v___x_5001_ = v_reuseFailAlloc_5005_;
goto v_reusejp_5000_;
}
v_reusejp_5000_:
{
lean_object* v___x_5003_; 
if (v_isShared_4993_ == 0)
{
lean_ctor_set(v___x_4992_, 0, v___x_5001_);
v___x_5003_ = v___x_4992_;
goto v_reusejp_5002_;
}
else
{
lean_object* v_reuseFailAlloc_5004_; 
v_reuseFailAlloc_5004_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5004_, 0, v___x_5001_);
v___x_5003_ = v_reuseFailAlloc_5004_;
goto v_reusejp_5002_;
}
v_reusejp_5002_:
{
return v___x_5003_;
}
}
}
}
else
{
size_t v___x_5009_; size_t v___x_5010_; uint8_t v___x_5011_; 
v___x_5009_ = lean_ptr_addr(v_decl_4975_);
v___x_5010_ = lean_ptr_addr(v_fst_4978_);
v___x_5011_ = lean_usize_dec_eq(v___x_5009_, v___x_5010_);
if (v___x_5011_ == 0)
{
lean_object* v___x_5013_; uint8_t v_isShared_5014_; uint8_t v_isSharedCheck_5021_; 
v_isSharedCheck_5021_ = !lean_is_exclusive(v_code_4937_);
if (v_isSharedCheck_5021_ == 0)
{
lean_object* v_unused_5022_; lean_object* v_unused_5023_; 
v_unused_5022_ = lean_ctor_get(v_code_4937_, 1);
lean_dec(v_unused_5022_);
v_unused_5023_ = lean_ctor_get(v_code_4937_, 0);
lean_dec(v_unused_5023_);
v___x_5013_ = v_code_4937_;
v_isShared_5014_ = v_isSharedCheck_5021_;
goto v_resetjp_5012_;
}
else
{
lean_dec(v_code_4937_);
v___x_5013_ = lean_box(0);
v_isShared_5014_ = v_isSharedCheck_5021_;
goto v_resetjp_5012_;
}
v_resetjp_5012_:
{
lean_object* v___x_5016_; 
if (v_isShared_5014_ == 0)
{
lean_ctor_set(v___x_5013_, 1, v_a_4990_);
lean_ctor_set(v___x_5013_, 0, v_fst_4978_);
v___x_5016_ = v___x_5013_;
goto v_reusejp_5015_;
}
else
{
lean_object* v_reuseFailAlloc_5020_; 
v_reuseFailAlloc_5020_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5020_, 0, v_fst_4978_);
lean_ctor_set(v_reuseFailAlloc_5020_, 1, v_a_4990_);
v___x_5016_ = v_reuseFailAlloc_5020_;
goto v_reusejp_5015_;
}
v_reusejp_5015_:
{
lean_object* v___x_5018_; 
if (v_isShared_4993_ == 0)
{
lean_ctor_set(v___x_4992_, 0, v___x_5016_);
v___x_5018_ = v___x_4992_;
goto v_reusejp_5017_;
}
else
{
lean_object* v_reuseFailAlloc_5019_; 
v_reuseFailAlloc_5019_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5019_, 0, v___x_5016_);
v___x_5018_ = v_reuseFailAlloc_5019_;
goto v_reusejp_5017_;
}
v_reusejp_5017_:
{
return v___x_5018_;
}
}
}
}
else
{
lean_object* v___x_5025_; 
lean_dec(v_a_4990_);
lean_dec_ref(v_fst_4978_);
if (v_isShared_4993_ == 0)
{
lean_ctor_set(v___x_4992_, 0, v_code_4937_);
v___x_5025_ = v___x_4992_;
goto v_reusejp_5024_;
}
else
{
lean_object* v_reuseFailAlloc_5026_; 
v_reuseFailAlloc_5026_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5026_, 0, v_code_4937_);
v___x_5025_ = v_reuseFailAlloc_5026_;
goto v_reusejp_5024_;
}
v_reusejp_5024_:
{
return v___x_5025_;
}
}
}
}
}
else
{
lean_dec_ref(v_fst_4978_);
lean_dec_ref_known(v_code_4937_, 2);
return v___x_4989_;
}
}
}
case 3:
{
lean_object* v_fvarId_5080_; lean_object* v_args_5081_; lean_object* v_jpLiveVarMap_5082_; lean_object* v___x_5083_; lean_object* v___x_5084_; 
v_fvarId_5080_ = lean_ctor_get(v_code_4937_, 0);
v_args_5081_ = lean_ctor_get(v_code_4937_, 1);
lean_inc_ref(v_args_5081_);
v_jpLiveVarMap_5082_ = lean_ctor_get(v_a_4938_, 4);
v___x_5083_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__4(v_jpLiveVarMap_5082_, v_fvarId_5080_);
v___x_5084_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows___redArg(v___x_5083_, v_a_4938_);
if (lean_obj_tag(v___x_5084_) == 0)
{
lean_object* v_a_5085_; lean_object* v___x_5086_; lean_object* v___x_5087_; uint8_t v___x_5088_; lean_object* v___x_5089_; 
v_a_5085_ = lean_ctor_get(v___x_5084_, 0);
lean_inc(v_a_5085_);
lean_dec_ref_known(v___x_5084_, 1);
v___x_5086_ = lean_st_ref_take(v_a_4939_);
lean_dec(v___x_5086_);
v___x_5087_ = lean_st_ref_put(v_a_4939_, v_a_5085_);
v___x_5088_ = 1;
v___x_5089_ = l_Lean_Compiler_LCNF_findFunDecl_x3f___redArg(v___x_5088_, v_fvarId_5080_, v_a_4941_);
if (lean_obj_tag(v___x_5089_) == 0)
{
lean_object* v_a_5090_; lean_object* v___y_5092_; 
v_a_5090_ = lean_ctor_get(v___x_5089_, 0);
lean_inc(v_a_5090_);
lean_dec_ref_known(v___x_5089_, 1);
if (lean_obj_tag(v_a_5090_) == 0)
{
lean_object* v___x_5113_; lean_object* v___x_5114_; 
v___x_5113_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__11, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__11_once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc___closed__11);
v___x_5114_ = l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__5(v___x_5113_);
v___y_5092_ = v___x_5114_;
goto v___jp_5091_;
}
else
{
lean_object* v_val_5115_; 
v_val_5115_ = lean_ctor_get(v_a_5090_, 0);
lean_inc(v_val_5115_);
lean_dec_ref_known(v_a_5090_, 1);
v___y_5092_ = v_val_5115_;
goto v___jp_5091_;
}
v___jp_5091_:
{
lean_object* v_params_5093_; lean_object* v___x_5094_; 
v_params_5093_ = lean_ctor_get(v___y_5092_, 2);
lean_inc_ref(v_params_5093_);
lean_dec_ref(v___y_5092_);
v___x_5094_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addIncBefore(v_args_5081_, v_params_5093_, v_code_4937_, v_a_4938_, v_a_4939_, v_a_4940_, v_a_4941_, v_a_4942_, v_a_4943_);
if (lean_obj_tag(v___x_5094_) == 0)
{
lean_object* v_a_5095_; lean_object* v___x_5096_; 
v_a_5095_ = lean_ctor_get(v___x_5094_, 0);
lean_inc(v_a_5095_);
lean_dec_ref_known(v___x_5094_, 1);
v___x_5096_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useArgs(v_args_5081_, v_a_4938_, v_a_4939_, v_a_4940_, v_a_4941_, v_a_4942_, v_a_4943_);
lean_dec_ref(v_args_5081_);
if (lean_obj_tag(v___x_5096_) == 0)
{
lean_object* v___x_5098_; uint8_t v_isShared_5099_; uint8_t v_isSharedCheck_5103_; 
v_isSharedCheck_5103_ = !lean_is_exclusive(v___x_5096_);
if (v_isSharedCheck_5103_ == 0)
{
lean_object* v_unused_5104_; 
v_unused_5104_ = lean_ctor_get(v___x_5096_, 0);
lean_dec(v_unused_5104_);
v___x_5098_ = v___x_5096_;
v_isShared_5099_ = v_isSharedCheck_5103_;
goto v_resetjp_5097_;
}
else
{
lean_dec(v___x_5096_);
v___x_5098_ = lean_box(0);
v_isShared_5099_ = v_isSharedCheck_5103_;
goto v_resetjp_5097_;
}
v_resetjp_5097_:
{
lean_object* v___x_5101_; 
if (v_isShared_5099_ == 0)
{
lean_ctor_set(v___x_5098_, 0, v_a_5095_);
v___x_5101_ = v___x_5098_;
goto v_reusejp_5100_;
}
else
{
lean_object* v_reuseFailAlloc_5102_; 
v_reuseFailAlloc_5102_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5102_, 0, v_a_5095_);
v___x_5101_ = v_reuseFailAlloc_5102_;
goto v_reusejp_5100_;
}
v_reusejp_5100_:
{
return v___x_5101_;
}
}
}
else
{
lean_object* v_a_5105_; lean_object* v___x_5107_; uint8_t v_isShared_5108_; uint8_t v_isSharedCheck_5112_; 
lean_dec(v_a_5095_);
v_a_5105_ = lean_ctor_get(v___x_5096_, 0);
v_isSharedCheck_5112_ = !lean_is_exclusive(v___x_5096_);
if (v_isSharedCheck_5112_ == 0)
{
v___x_5107_ = v___x_5096_;
v_isShared_5108_ = v_isSharedCheck_5112_;
goto v_resetjp_5106_;
}
else
{
lean_inc(v_a_5105_);
lean_dec(v___x_5096_);
v___x_5107_ = lean_box(0);
v_isShared_5108_ = v_isSharedCheck_5112_;
goto v_resetjp_5106_;
}
v_resetjp_5106_:
{
lean_object* v___x_5110_; 
if (v_isShared_5108_ == 0)
{
v___x_5110_ = v___x_5107_;
goto v_reusejp_5109_;
}
else
{
lean_object* v_reuseFailAlloc_5111_; 
v_reuseFailAlloc_5111_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5111_, 0, v_a_5105_);
v___x_5110_ = v_reuseFailAlloc_5111_;
goto v_reusejp_5109_;
}
v_reusejp_5109_:
{
return v___x_5110_;
}
}
}
}
else
{
lean_dec_ref(v_args_5081_);
return v___x_5094_;
}
}
}
else
{
lean_object* v_a_5116_; lean_object* v___x_5118_; uint8_t v_isShared_5119_; uint8_t v_isSharedCheck_5123_; 
lean_dec_ref(v_args_5081_);
lean_dec_ref_known(v_code_4937_, 2);
v_a_5116_ = lean_ctor_get(v___x_5089_, 0);
v_isSharedCheck_5123_ = !lean_is_exclusive(v___x_5089_);
if (v_isSharedCheck_5123_ == 0)
{
v___x_5118_ = v___x_5089_;
v_isShared_5119_ = v_isSharedCheck_5123_;
goto v_resetjp_5117_;
}
else
{
lean_inc(v_a_5116_);
lean_dec(v___x_5089_);
v___x_5118_ = lean_box(0);
v_isShared_5119_ = v_isSharedCheck_5123_;
goto v_resetjp_5117_;
}
v_resetjp_5117_:
{
lean_object* v___x_5121_; 
if (v_isShared_5119_ == 0)
{
v___x_5121_ = v___x_5118_;
goto v_reusejp_5120_;
}
else
{
lean_object* v_reuseFailAlloc_5122_; 
v_reuseFailAlloc_5122_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5122_, 0, v_a_5116_);
v___x_5121_ = v_reuseFailAlloc_5122_;
goto v_reusejp_5120_;
}
v_reusejp_5120_:
{
return v___x_5121_;
}
}
}
}
else
{
lean_object* v_a_5124_; lean_object* v___x_5126_; uint8_t v_isShared_5127_; uint8_t v_isSharedCheck_5131_; 
lean_dec_ref(v_args_5081_);
lean_dec_ref_known(v_code_4937_, 2);
v_a_5124_ = lean_ctor_get(v___x_5084_, 0);
v_isSharedCheck_5131_ = !lean_is_exclusive(v___x_5084_);
if (v_isSharedCheck_5131_ == 0)
{
v___x_5126_ = v___x_5084_;
v_isShared_5127_ = v_isSharedCheck_5131_;
goto v_resetjp_5125_;
}
else
{
lean_inc(v_a_5124_);
lean_dec(v___x_5084_);
v___x_5126_ = lean_box(0);
v_isShared_5127_ = v_isSharedCheck_5131_;
goto v_resetjp_5125_;
}
v_resetjp_5125_:
{
lean_object* v___x_5129_; 
if (v_isShared_5127_ == 0)
{
v___x_5129_ = v___x_5126_;
goto v_reusejp_5128_;
}
else
{
lean_object* v_reuseFailAlloc_5130_; 
v_reuseFailAlloc_5130_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5130_, 0, v_a_5124_);
v___x_5129_ = v_reuseFailAlloc_5130_;
goto v_reusejp_5128_;
}
v_reusejp_5128_:
{
return v___x_5129_;
}
}
}
}
case 4:
{
lean_object* v_cases_5132_; lean_object* v_typeName_5133_; lean_object* v_resultType_5134_; lean_object* v_discr_5135_; lean_object* v_alts_5136_; size_t v_sz_5137_; size_t v___x_5138_; lean_object* v___x_5139_; 
v_cases_5132_ = lean_ctor_get(v_code_4937_, 0);
v_typeName_5133_ = lean_ctor_get(v_cases_5132_, 0);
v_resultType_5134_ = lean_ctor_get(v_cases_5132_, 1);
v_discr_5135_ = lean_ctor_get(v_cases_5132_, 2);
v_alts_5136_ = lean_ctor_get(v_cases_5132_, 3);
v_sz_5137_ = lean_array_size(v_alts_5136_);
v___x_5138_ = ((size_t)0ULL);
lean_inc_ref(v_alts_5136_);
lean_inc_ref(v_cases_5132_);
v___x_5139_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__6(v_cases_5132_, v_sz_5137_, v___x_5138_, v_alts_5136_, v_a_4938_, v_a_4939_, v_a_4940_, v_a_4941_, v_a_4942_, v_a_4943_);
if (lean_obj_tag(v___x_5139_) == 0)
{
lean_object* v_a_5140_; lean_object* v___y_5142_; lean_object* v___x_5187_; lean_object* v___x_5188_; lean_object* v___x_5189_; uint8_t v___x_5190_; 
v_a_5140_ = lean_ctor_get(v___x_5139_, 0);
lean_inc(v_a_5140_);
lean_dec_ref_known(v___x_5139_, 1);
v___x_5187_ = lean_unsigned_to_nat(0u);
v___x_5188_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2, &l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2_once, _init_l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2);
v___x_5189_ = lean_array_get_size(v_a_5140_);
v___x_5190_ = lean_nat_dec_lt(v___x_5187_, v___x_5189_);
if (v___x_5190_ == 0)
{
v___y_5142_ = v___x_5188_;
goto v___jp_5141_;
}
else
{
size_t v___x_5191_; lean_object* v___x_5192_; 
v___x_5191_ = lean_usize_of_nat(v___x_5189_);
v___x_5192_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__8(v_a_5140_, v___x_5138_, v___x_5191_, v___x_5188_);
v___y_5142_ = v___x_5192_;
goto v___jp_5141_;
}
v___jp_5141_:
{
lean_object* v___x_5143_; lean_object* v___x_5144_; lean_object* v___x_5145_; 
v___x_5143_ = lean_st_ref_take(v_a_4939_);
lean_dec(v___x_5143_);
v___x_5144_ = lean_st_ref_put(v_a_4939_, v___y_5142_);
lean_inc(v_discr_5135_);
v___x_5145_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0___redArg(v_discr_5135_, v_a_4938_, v_a_4939_);
if (lean_obj_tag(v___x_5145_) == 0)
{
size_t v_sz_5146_; lean_object* v___x_5147_; 
lean_dec_ref_known(v___x_5145_, 1);
v_sz_5146_ = lean_array_size(v_a_5140_);
lean_inc(v_discr_5135_);
v___x_5147_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__7(v_discr_5135_, v_sz_5146_, v___x_5138_, v_a_5140_, v_a_4938_, v_a_4939_, v_a_4940_, v_a_4941_, v_a_4942_, v_a_4943_);
if (lean_obj_tag(v___x_5147_) == 0)
{
lean_object* v_a_5148_; lean_object* v___x_5150_; uint8_t v_isShared_5151_; uint8_t v_isSharedCheck_5170_; 
v_a_5148_ = lean_ctor_get(v___x_5147_, 0);
v_isSharedCheck_5170_ = !lean_is_exclusive(v___x_5147_);
if (v_isSharedCheck_5170_ == 0)
{
v___x_5150_ = v___x_5147_;
v_isShared_5151_ = v_isSharedCheck_5170_;
goto v_resetjp_5149_;
}
else
{
lean_inc(v_a_5148_);
lean_dec(v___x_5147_);
v___x_5150_ = lean_box(0);
v_isShared_5151_ = v_isSharedCheck_5170_;
goto v_resetjp_5149_;
}
v_resetjp_5149_:
{
size_t v___x_5152_; size_t v___x_5153_; uint8_t v___x_5154_; 
v___x_5152_ = lean_ptr_addr(v_alts_5136_);
v___x_5153_ = lean_ptr_addr(v_a_5148_);
v___x_5154_ = lean_usize_dec_eq(v___x_5152_, v___x_5153_);
if (v___x_5154_ == 0)
{
lean_object* v___x_5156_; uint8_t v_isShared_5157_; uint8_t v_isSharedCheck_5165_; 
lean_inc(v_discr_5135_);
lean_inc_ref(v_resultType_5134_);
lean_inc(v_typeName_5133_);
v_isSharedCheck_5165_ = !lean_is_exclusive(v_code_4937_);
if (v_isSharedCheck_5165_ == 0)
{
lean_object* v_unused_5166_; 
v_unused_5166_ = lean_ctor_get(v_code_4937_, 0);
lean_dec(v_unused_5166_);
v___x_5156_ = v_code_4937_;
v_isShared_5157_ = v_isSharedCheck_5165_;
goto v_resetjp_5155_;
}
else
{
lean_dec(v_code_4937_);
v___x_5156_ = lean_box(0);
v_isShared_5157_ = v_isSharedCheck_5165_;
goto v_resetjp_5155_;
}
v_resetjp_5155_:
{
lean_object* v___x_5158_; lean_object* v___x_5160_; 
v___x_5158_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_5158_, 0, v_typeName_5133_);
lean_ctor_set(v___x_5158_, 1, v_resultType_5134_);
lean_ctor_set(v___x_5158_, 2, v_discr_5135_);
lean_ctor_set(v___x_5158_, 3, v_a_5148_);
if (v_isShared_5157_ == 0)
{
lean_ctor_set(v___x_5156_, 0, v___x_5158_);
v___x_5160_ = v___x_5156_;
goto v_reusejp_5159_;
}
else
{
lean_object* v_reuseFailAlloc_5164_; 
v_reuseFailAlloc_5164_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5164_, 0, v___x_5158_);
v___x_5160_ = v_reuseFailAlloc_5164_;
goto v_reusejp_5159_;
}
v_reusejp_5159_:
{
lean_object* v___x_5162_; 
if (v_isShared_5151_ == 0)
{
lean_ctor_set(v___x_5150_, 0, v___x_5160_);
v___x_5162_ = v___x_5150_;
goto v_reusejp_5161_;
}
else
{
lean_object* v_reuseFailAlloc_5163_; 
v_reuseFailAlloc_5163_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5163_, 0, v___x_5160_);
v___x_5162_ = v_reuseFailAlloc_5163_;
goto v_reusejp_5161_;
}
v_reusejp_5161_:
{
return v___x_5162_;
}
}
}
}
else
{
lean_object* v___x_5168_; 
lean_dec(v_a_5148_);
if (v_isShared_5151_ == 0)
{
lean_ctor_set(v___x_5150_, 0, v_code_4937_);
v___x_5168_ = v___x_5150_;
goto v_reusejp_5167_;
}
else
{
lean_object* v_reuseFailAlloc_5169_; 
v_reuseFailAlloc_5169_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5169_, 0, v_code_4937_);
v___x_5168_ = v_reuseFailAlloc_5169_;
goto v_reusejp_5167_;
}
v_reusejp_5167_:
{
return v___x_5168_;
}
}
}
}
else
{
lean_object* v_a_5171_; lean_object* v___x_5173_; uint8_t v_isShared_5174_; uint8_t v_isSharedCheck_5178_; 
lean_dec_ref_known(v_code_4937_, 1);
v_a_5171_ = lean_ctor_get(v___x_5147_, 0);
v_isSharedCheck_5178_ = !lean_is_exclusive(v___x_5147_);
if (v_isSharedCheck_5178_ == 0)
{
v___x_5173_ = v___x_5147_;
v_isShared_5174_ = v_isSharedCheck_5178_;
goto v_resetjp_5172_;
}
else
{
lean_inc(v_a_5171_);
lean_dec(v___x_5147_);
v___x_5173_ = lean_box(0);
v_isShared_5174_ = v_isSharedCheck_5178_;
goto v_resetjp_5172_;
}
v_resetjp_5172_:
{
lean_object* v___x_5176_; 
if (v_isShared_5174_ == 0)
{
v___x_5176_ = v___x_5173_;
goto v_reusejp_5175_;
}
else
{
lean_object* v_reuseFailAlloc_5177_; 
v_reuseFailAlloc_5177_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5177_, 0, v_a_5171_);
v___x_5176_ = v_reuseFailAlloc_5177_;
goto v_reusejp_5175_;
}
v_reusejp_5175_:
{
return v___x_5176_;
}
}
}
}
else
{
lean_object* v_a_5179_; lean_object* v___x_5181_; uint8_t v_isShared_5182_; uint8_t v_isSharedCheck_5186_; 
lean_dec(v_a_5140_);
lean_dec_ref_known(v_code_4937_, 1);
v_a_5179_ = lean_ctor_get(v___x_5145_, 0);
v_isSharedCheck_5186_ = !lean_is_exclusive(v___x_5145_);
if (v_isSharedCheck_5186_ == 0)
{
v___x_5181_ = v___x_5145_;
v_isShared_5182_ = v_isSharedCheck_5186_;
goto v_resetjp_5180_;
}
else
{
lean_inc(v_a_5179_);
lean_dec(v___x_5145_);
v___x_5181_ = lean_box(0);
v_isShared_5182_ = v_isSharedCheck_5186_;
goto v_resetjp_5180_;
}
v_resetjp_5180_:
{
lean_object* v___x_5184_; 
if (v_isShared_5182_ == 0)
{
v___x_5184_ = v___x_5181_;
goto v_reusejp_5183_;
}
else
{
lean_object* v_reuseFailAlloc_5185_; 
v_reuseFailAlloc_5185_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5185_, 0, v_a_5179_);
v___x_5184_ = v_reuseFailAlloc_5185_;
goto v_reusejp_5183_;
}
v_reusejp_5183_:
{
return v___x_5184_;
}
}
}
}
}
else
{
lean_object* v_a_5193_; lean_object* v___x_5195_; uint8_t v_isShared_5196_; uint8_t v_isSharedCheck_5200_; 
lean_dec_ref_known(v_code_4937_, 1);
v_a_5193_ = lean_ctor_get(v___x_5139_, 0);
v_isSharedCheck_5200_ = !lean_is_exclusive(v___x_5139_);
if (v_isSharedCheck_5200_ == 0)
{
v___x_5195_ = v___x_5139_;
v_isShared_5196_ = v_isSharedCheck_5200_;
goto v_resetjp_5194_;
}
else
{
lean_inc(v_a_5193_);
lean_dec(v___x_5139_);
v___x_5195_ = lean_box(0);
v_isShared_5196_ = v_isSharedCheck_5200_;
goto v_resetjp_5194_;
}
v_resetjp_5194_:
{
lean_object* v___x_5198_; 
if (v_isShared_5196_ == 0)
{
v___x_5198_ = v___x_5195_;
goto v_reusejp_5197_;
}
else
{
lean_object* v_reuseFailAlloc_5199_; 
v_reuseFailAlloc_5199_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5199_, 0, v_a_5193_);
v___x_5198_ = v_reuseFailAlloc_5199_;
goto v_reusejp_5197_;
}
v_reusejp_5197_:
{
return v___x_5198_;
}
}
}
}
case 5:
{
lean_object* v_fvarId_5201_; lean_object* v___x_5202_; lean_object* v___x_5203_; 
v_fvarId_5201_ = lean_ctor_get(v_code_4937_, 0);
v___x_5202_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2, &l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2_once, _init_l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2);
v___x_5203_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows___redArg(v___x_5202_, v_a_4938_);
if (lean_obj_tag(v___x_5203_) == 0)
{
lean_object* v_a_5204_; lean_object* v___x_5205_; lean_object* v___x_5206_; lean_object* v_varMap_5207_; lean_object* v___x_5208_; lean_object* v___x_5209_; 
v_a_5204_ = lean_ctor_get(v___x_5203_, 0);
lean_inc(v_a_5204_);
lean_dec_ref_known(v___x_5203_, 1);
v___x_5205_ = lean_st_ref_take(v_a_4939_);
lean_dec(v___x_5205_);
v___x_5206_ = lean_st_ref_put(v_a_4939_, v_a_5204_);
v_varMap_5207_ = lean_ctor_get(v_a_4938_, 3);
v___x_5208_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDec_spec__0(v_varMap_5207_, v_fvarId_5201_);
lean_inc(v_fvarId_5201_);
v___x_5209_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0___redArg(v_fvarId_5201_, v_a_4938_, v_a_4939_);
if (lean_obj_tag(v___x_5209_) == 0)
{
lean_object* v___x_5211_; uint8_t v_isShared_5212_; uint8_t v_isSharedCheck_5233_; 
v_isSharedCheck_5233_ = !lean_is_exclusive(v___x_5209_);
if (v_isSharedCheck_5233_ == 0)
{
lean_object* v_unused_5234_; 
v_unused_5234_ = lean_ctor_get(v___x_5209_, 0);
lean_dec(v_unused_5234_);
v___x_5211_ = v___x_5209_;
v_isShared_5212_ = v_isSharedCheck_5233_;
goto v_resetjp_5210_;
}
else
{
lean_dec(v___x_5209_);
v___x_5211_ = lean_box(0);
v_isShared_5212_ = v_isSharedCheck_5233_;
goto v_resetjp_5210_;
}
v_resetjp_5210_:
{
lean_object* v___x_5213_; uint8_t v_isPossibleRef_5214_; 
v___x_5213_ = lean_st_ref_get(v_a_4939_);
v_isPossibleRef_5214_ = lean_ctor_get_uint8(v___x_5208_, sizeof(void*)*2);
if (v_isPossibleRef_5214_ == 0)
{
lean_object* v___x_5216_; 
lean_dec(v___x_5213_);
lean_dec_ref(v___x_5208_);
if (v_isShared_5212_ == 0)
{
lean_ctor_set(v___x_5211_, 0, v_code_4937_);
v___x_5216_ = v___x_5211_;
goto v_reusejp_5215_;
}
else
{
lean_object* v_reuseFailAlloc_5217_; 
v_reuseFailAlloc_5217_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5217_, 0, v_code_4937_);
v___x_5216_ = v_reuseFailAlloc_5217_;
goto v_reusejp_5215_;
}
v_reusejp_5215_:
{
return v___x_5216_;
}
}
else
{
uint8_t v_isDefiniteRef_5218_; uint8_t v_persistent_5219_; lean_object* v_borrows_5220_; uint8_t v___x_5221_; 
v_isDefiniteRef_5218_ = lean_ctor_get_uint8(v___x_5208_, sizeof(void*)*2 + 1);
v_persistent_5219_ = lean_ctor_get_uint8(v___x_5208_, sizeof(void*)*2 + 2);
lean_dec_ref(v___x_5208_);
v_borrows_5220_ = lean_ctor_get(v___x_5213_, 1);
lean_inc_ref(v_borrows_5220_);
lean_dec(v___x_5213_);
v___x_5221_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedValue_spec__2___redArg(v_borrows_5220_, v_fvarId_5201_);
lean_dec_ref(v_borrows_5220_);
if (v___x_5221_ == 0)
{
lean_object* v___x_5223_; 
if (v_isShared_5212_ == 0)
{
lean_ctor_set(v___x_5211_, 0, v_code_4937_);
v___x_5223_ = v___x_5211_;
goto v_reusejp_5222_;
}
else
{
lean_object* v_reuseFailAlloc_5224_; 
v_reuseFailAlloc_5224_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5224_, 0, v_code_4937_);
v___x_5223_ = v_reuseFailAlloc_5224_;
goto v_reusejp_5222_;
}
v_reusejp_5222_:
{
return v___x_5223_;
}
}
else
{
lean_object* v___x_5225_; uint8_t v___y_5227_; 
lean_inc(v_fvarId_5201_);
v___x_5225_ = lean_unsigned_to_nat(1u);
if (v_isDefiniteRef_5218_ == 0)
{
v___y_5227_ = v___x_5221_;
goto v___jp_5226_;
}
else
{
uint8_t v___x_5232_; 
v___x_5232_ = 0;
v___y_5227_ = v___x_5232_;
goto v___jp_5226_;
}
v___jp_5226_:
{
lean_object* v___x_5228_; lean_object* v___x_5230_; 
v___x_5228_ = lean_alloc_ctor(11, 3, 2);
lean_ctor_set(v___x_5228_, 0, v_fvarId_5201_);
lean_ctor_set(v___x_5228_, 1, v___x_5225_);
lean_ctor_set(v___x_5228_, 2, v_code_4937_);
lean_ctor_set_uint8(v___x_5228_, sizeof(void*)*3, v___y_5227_);
lean_ctor_set_uint8(v___x_5228_, sizeof(void*)*3 + 1, v_persistent_5219_);
if (v_isShared_5212_ == 0)
{
lean_ctor_set(v___x_5211_, 0, v___x_5228_);
v___x_5230_ = v___x_5211_;
goto v_reusejp_5229_;
}
else
{
lean_object* v_reuseFailAlloc_5231_; 
v_reuseFailAlloc_5231_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5231_, 0, v___x_5228_);
v___x_5230_ = v_reuseFailAlloc_5231_;
goto v_reusejp_5229_;
}
v_reusejp_5229_:
{
return v___x_5230_;
}
}
}
}
}
}
else
{
lean_object* v_a_5235_; lean_object* v___x_5237_; uint8_t v_isShared_5238_; uint8_t v_isSharedCheck_5242_; 
lean_dec_ref(v___x_5208_);
lean_dec_ref_known(v_code_4937_, 1);
v_a_5235_ = lean_ctor_get(v___x_5209_, 0);
v_isSharedCheck_5242_ = !lean_is_exclusive(v___x_5209_);
if (v_isSharedCheck_5242_ == 0)
{
v___x_5237_ = v___x_5209_;
v_isShared_5238_ = v_isSharedCheck_5242_;
goto v_resetjp_5236_;
}
else
{
lean_inc(v_a_5235_);
lean_dec(v___x_5209_);
v___x_5237_ = lean_box(0);
v_isShared_5238_ = v_isSharedCheck_5242_;
goto v_resetjp_5236_;
}
v_resetjp_5236_:
{
lean_object* v___x_5240_; 
if (v_isShared_5238_ == 0)
{
v___x_5240_ = v___x_5237_;
goto v_reusejp_5239_;
}
else
{
lean_object* v_reuseFailAlloc_5241_; 
v_reuseFailAlloc_5241_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5241_, 0, v_a_5235_);
v___x_5240_ = v_reuseFailAlloc_5241_;
goto v_reusejp_5239_;
}
v_reusejp_5239_:
{
return v___x_5240_;
}
}
}
}
else
{
lean_object* v_a_5243_; lean_object* v___x_5245_; uint8_t v_isShared_5246_; uint8_t v_isSharedCheck_5250_; 
lean_dec_ref_known(v_code_4937_, 1);
v_a_5243_ = lean_ctor_get(v___x_5203_, 0);
v_isSharedCheck_5250_ = !lean_is_exclusive(v___x_5203_);
if (v_isSharedCheck_5250_ == 0)
{
v___x_5245_ = v___x_5203_;
v_isShared_5246_ = v_isSharedCheck_5250_;
goto v_resetjp_5244_;
}
else
{
lean_inc(v_a_5243_);
lean_dec(v___x_5203_);
v___x_5245_ = lean_box(0);
v_isShared_5246_ = v_isSharedCheck_5250_;
goto v_resetjp_5244_;
}
v_resetjp_5244_:
{
lean_object* v___x_5248_; 
if (v_isShared_5246_ == 0)
{
v___x_5248_ = v___x_5245_;
goto v_reusejp_5247_;
}
else
{
lean_object* v_reuseFailAlloc_5249_; 
v_reuseFailAlloc_5249_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5249_, 0, v_a_5243_);
v___x_5248_ = v_reuseFailAlloc_5249_;
goto v_reusejp_5247_;
}
v_reusejp_5247_:
{
return v___x_5248_;
}
}
}
}
case 6:
{
lean_object* v___x_5251_; lean_object* v___x_5252_; 
v___x_5251_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2, &l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2_once, _init_l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2);
v___x_5252_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addBorrows___redArg(v___x_5251_, v_a_4938_);
if (lean_obj_tag(v___x_5252_) == 0)
{
lean_object* v_a_5253_; lean_object* v___x_5255_; uint8_t v_isShared_5256_; uint8_t v_isSharedCheck_5262_; 
v_a_5253_ = lean_ctor_get(v___x_5252_, 0);
v_isSharedCheck_5262_ = !lean_is_exclusive(v___x_5252_);
if (v_isSharedCheck_5262_ == 0)
{
v___x_5255_ = v___x_5252_;
v_isShared_5256_ = v_isSharedCheck_5262_;
goto v_resetjp_5254_;
}
else
{
lean_inc(v_a_5253_);
lean_dec(v___x_5252_);
v___x_5255_ = lean_box(0);
v_isShared_5256_ = v_isSharedCheck_5262_;
goto v_resetjp_5254_;
}
v_resetjp_5254_:
{
lean_object* v___x_5257_; lean_object* v___x_5258_; lean_object* v___x_5260_; 
v___x_5257_ = lean_st_ref_take(v_a_4939_);
lean_dec(v___x_5257_);
v___x_5258_ = lean_st_ref_put(v_a_4939_, v_a_5253_);
if (v_isShared_5256_ == 0)
{
lean_ctor_set(v___x_5255_, 0, v_code_4937_);
v___x_5260_ = v___x_5255_;
goto v_reusejp_5259_;
}
else
{
lean_object* v_reuseFailAlloc_5261_; 
v_reuseFailAlloc_5261_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5261_, 0, v_code_4937_);
v___x_5260_ = v_reuseFailAlloc_5261_;
goto v_reusejp_5259_;
}
v_reusejp_5259_:
{
return v___x_5260_;
}
}
}
else
{
lean_object* v_a_5263_; lean_object* v___x_5265_; uint8_t v_isShared_5266_; uint8_t v_isSharedCheck_5270_; 
lean_dec_ref_known(v_code_4937_, 1);
v_a_5263_ = lean_ctor_get(v___x_5252_, 0);
v_isSharedCheck_5270_ = !lean_is_exclusive(v___x_5252_);
if (v_isSharedCheck_5270_ == 0)
{
v___x_5265_ = v___x_5252_;
v_isShared_5266_ = v_isSharedCheck_5270_;
goto v_resetjp_5264_;
}
else
{
lean_inc(v_a_5263_);
lean_dec(v___x_5252_);
v___x_5265_ = lean_box(0);
v_isShared_5266_ = v_isSharedCheck_5270_;
goto v_resetjp_5264_;
}
v_resetjp_5264_:
{
lean_object* v___x_5268_; 
if (v_isShared_5266_ == 0)
{
v___x_5268_ = v___x_5265_;
goto v_reusejp_5267_;
}
else
{
lean_object* v_reuseFailAlloc_5269_; 
v_reuseFailAlloc_5269_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5269_, 0, v_a_5263_);
v___x_5268_ = v_reuseFailAlloc_5269_;
goto v_reusejp_5267_;
}
v_reusejp_5267_:
{
return v___x_5268_;
}
}
}
}
case 8:
{
lean_object* v_fvarId_5271_; lean_object* v_i_5272_; lean_object* v_y_5273_; lean_object* v_k_5274_; lean_object* v___x_5275_; 
v_fvarId_5271_ = lean_ctor_get(v_code_4937_, 0);
v_i_5272_ = lean_ctor_get(v_code_4937_, 1);
v_y_5273_ = lean_ctor_get(v_code_4937_, 2);
v_k_5274_ = lean_ctor_get(v_code_4937_, 3);
lean_inc_ref(v_k_5274_);
v___x_5275_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc(v_k_5274_, v_a_4938_, v_a_4939_, v_a_4940_, v_a_4941_, v_a_4942_, v_a_4943_);
if (lean_obj_tag(v___x_5275_) == 0)
{
lean_object* v_a_5276_; lean_object* v___x_5277_; 
v_a_5276_ = lean_ctor_get(v___x_5275_, 0);
lean_inc(v_a_5276_);
lean_dec_ref_known(v___x_5275_, 1);
lean_inc(v_fvarId_5271_);
v___x_5277_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0___redArg(v_fvarId_5271_, v_a_4938_, v_a_4939_);
if (lean_obj_tag(v___x_5277_) == 0)
{
lean_object* v___x_5279_; uint8_t v_isShared_5280_; uint8_t v_isSharedCheck_5301_; 
v_isSharedCheck_5301_ = !lean_is_exclusive(v___x_5277_);
if (v_isSharedCheck_5301_ == 0)
{
lean_object* v_unused_5302_; 
v_unused_5302_ = lean_ctor_get(v___x_5277_, 0);
lean_dec(v_unused_5302_);
v___x_5279_ = v___x_5277_;
v_isShared_5280_ = v_isSharedCheck_5301_;
goto v_resetjp_5278_;
}
else
{
lean_dec(v___x_5277_);
v___x_5279_ = lean_box(0);
v_isShared_5280_ = v_isSharedCheck_5301_;
goto v_resetjp_5278_;
}
v_resetjp_5278_:
{
size_t v___x_5281_; size_t v___x_5282_; uint8_t v___x_5283_; 
v___x_5281_ = lean_ptr_addr(v_k_5274_);
v___x_5282_ = lean_ptr_addr(v_a_5276_);
v___x_5283_ = lean_usize_dec_eq(v___x_5281_, v___x_5282_);
if (v___x_5283_ == 0)
{
lean_object* v___x_5285_; uint8_t v_isShared_5286_; uint8_t v_isSharedCheck_5293_; 
lean_inc(v_y_5273_);
lean_inc(v_i_5272_);
lean_inc(v_fvarId_5271_);
v_isSharedCheck_5293_ = !lean_is_exclusive(v_code_4937_);
if (v_isSharedCheck_5293_ == 0)
{
lean_object* v_unused_5294_; lean_object* v_unused_5295_; lean_object* v_unused_5296_; lean_object* v_unused_5297_; 
v_unused_5294_ = lean_ctor_get(v_code_4937_, 3);
lean_dec(v_unused_5294_);
v_unused_5295_ = lean_ctor_get(v_code_4937_, 2);
lean_dec(v_unused_5295_);
v_unused_5296_ = lean_ctor_get(v_code_4937_, 1);
lean_dec(v_unused_5296_);
v_unused_5297_ = lean_ctor_get(v_code_4937_, 0);
lean_dec(v_unused_5297_);
v___x_5285_ = v_code_4937_;
v_isShared_5286_ = v_isSharedCheck_5293_;
goto v_resetjp_5284_;
}
else
{
lean_dec(v_code_4937_);
v___x_5285_ = lean_box(0);
v_isShared_5286_ = v_isSharedCheck_5293_;
goto v_resetjp_5284_;
}
v_resetjp_5284_:
{
lean_object* v___x_5288_; 
if (v_isShared_5286_ == 0)
{
lean_ctor_set(v___x_5285_, 3, v_a_5276_);
v___x_5288_ = v___x_5285_;
goto v_reusejp_5287_;
}
else
{
lean_object* v_reuseFailAlloc_5292_; 
v_reuseFailAlloc_5292_ = lean_alloc_ctor(8, 4, 0);
lean_ctor_set(v_reuseFailAlloc_5292_, 0, v_fvarId_5271_);
lean_ctor_set(v_reuseFailAlloc_5292_, 1, v_i_5272_);
lean_ctor_set(v_reuseFailAlloc_5292_, 2, v_y_5273_);
lean_ctor_set(v_reuseFailAlloc_5292_, 3, v_a_5276_);
v___x_5288_ = v_reuseFailAlloc_5292_;
goto v_reusejp_5287_;
}
v_reusejp_5287_:
{
lean_object* v___x_5290_; 
if (v_isShared_5280_ == 0)
{
lean_ctor_set(v___x_5279_, 0, v___x_5288_);
v___x_5290_ = v___x_5279_;
goto v_reusejp_5289_;
}
else
{
lean_object* v_reuseFailAlloc_5291_; 
v_reuseFailAlloc_5291_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5291_, 0, v___x_5288_);
v___x_5290_ = v_reuseFailAlloc_5291_;
goto v_reusejp_5289_;
}
v_reusejp_5289_:
{
return v___x_5290_;
}
}
}
}
else
{
lean_object* v___x_5299_; 
lean_dec(v_a_5276_);
if (v_isShared_5280_ == 0)
{
lean_ctor_set(v___x_5279_, 0, v_code_4937_);
v___x_5299_ = v___x_5279_;
goto v_reusejp_5298_;
}
else
{
lean_object* v_reuseFailAlloc_5300_; 
v_reuseFailAlloc_5300_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5300_, 0, v_code_4937_);
v___x_5299_ = v_reuseFailAlloc_5300_;
goto v_reusejp_5298_;
}
v_reusejp_5298_:
{
return v___x_5299_;
}
}
}
}
else
{
lean_object* v_a_5303_; lean_object* v___x_5305_; uint8_t v_isShared_5306_; uint8_t v_isSharedCheck_5310_; 
lean_dec(v_a_5276_);
lean_dec_ref_known(v_code_4937_, 4);
v_a_5303_ = lean_ctor_get(v___x_5277_, 0);
v_isSharedCheck_5310_ = !lean_is_exclusive(v___x_5277_);
if (v_isSharedCheck_5310_ == 0)
{
v___x_5305_ = v___x_5277_;
v_isShared_5306_ = v_isSharedCheck_5310_;
goto v_resetjp_5304_;
}
else
{
lean_inc(v_a_5303_);
lean_dec(v___x_5277_);
v___x_5305_ = lean_box(0);
v_isShared_5306_ = v_isSharedCheck_5310_;
goto v_resetjp_5304_;
}
v_resetjp_5304_:
{
lean_object* v___x_5308_; 
if (v_isShared_5306_ == 0)
{
v___x_5308_ = v___x_5305_;
goto v_reusejp_5307_;
}
else
{
lean_object* v_reuseFailAlloc_5309_; 
v_reuseFailAlloc_5309_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5309_, 0, v_a_5303_);
v___x_5308_ = v_reuseFailAlloc_5309_;
goto v_reusejp_5307_;
}
v_reusejp_5307_:
{
return v___x_5308_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_4937_, 4);
return v___x_5275_;
}
}
case 9:
{
lean_object* v_fvarId_5311_; lean_object* v_i_5312_; lean_object* v_offset_5313_; lean_object* v_y_5314_; lean_object* v_ty_5315_; lean_object* v_k_5316_; lean_object* v___x_5317_; 
v_fvarId_5311_ = lean_ctor_get(v_code_4937_, 0);
v_i_5312_ = lean_ctor_get(v_code_4937_, 1);
v_offset_5313_ = lean_ctor_get(v_code_4937_, 2);
v_y_5314_ = lean_ctor_get(v_code_4937_, 3);
v_ty_5315_ = lean_ctor_get(v_code_4937_, 4);
v_k_5316_ = lean_ctor_get(v_code_4937_, 5);
lean_inc_ref(v_k_5316_);
v___x_5317_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc(v_k_5316_, v_a_4938_, v_a_4939_, v_a_4940_, v_a_4941_, v_a_4942_, v_a_4943_);
if (lean_obj_tag(v___x_5317_) == 0)
{
lean_object* v_a_5318_; lean_object* v___x_5319_; 
v_a_5318_ = lean_ctor_get(v___x_5317_, 0);
lean_inc(v_a_5318_);
lean_dec_ref_known(v___x_5317_, 1);
lean_inc(v_fvarId_5311_);
v___x_5319_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useVar___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_useLetValue_spec__0___redArg(v_fvarId_5311_, v_a_4938_, v_a_4939_);
if (lean_obj_tag(v___x_5319_) == 0)
{
lean_object* v___x_5321_; uint8_t v_isShared_5322_; uint8_t v_isSharedCheck_5345_; 
v_isSharedCheck_5345_ = !lean_is_exclusive(v___x_5319_);
if (v_isSharedCheck_5345_ == 0)
{
lean_object* v_unused_5346_; 
v_unused_5346_ = lean_ctor_get(v___x_5319_, 0);
lean_dec(v_unused_5346_);
v___x_5321_ = v___x_5319_;
v_isShared_5322_ = v_isSharedCheck_5345_;
goto v_resetjp_5320_;
}
else
{
lean_dec(v___x_5319_);
v___x_5321_ = lean_box(0);
v_isShared_5322_ = v_isSharedCheck_5345_;
goto v_resetjp_5320_;
}
v_resetjp_5320_:
{
size_t v___x_5323_; size_t v___x_5324_; uint8_t v___x_5325_; 
v___x_5323_ = lean_ptr_addr(v_k_5316_);
v___x_5324_ = lean_ptr_addr(v_a_5318_);
v___x_5325_ = lean_usize_dec_eq(v___x_5323_, v___x_5324_);
if (v___x_5325_ == 0)
{
lean_object* v___x_5327_; uint8_t v_isShared_5328_; uint8_t v_isSharedCheck_5335_; 
lean_inc_ref(v_ty_5315_);
lean_inc(v_y_5314_);
lean_inc(v_offset_5313_);
lean_inc(v_i_5312_);
lean_inc(v_fvarId_5311_);
v_isSharedCheck_5335_ = !lean_is_exclusive(v_code_4937_);
if (v_isSharedCheck_5335_ == 0)
{
lean_object* v_unused_5336_; lean_object* v_unused_5337_; lean_object* v_unused_5338_; lean_object* v_unused_5339_; lean_object* v_unused_5340_; lean_object* v_unused_5341_; 
v_unused_5336_ = lean_ctor_get(v_code_4937_, 5);
lean_dec(v_unused_5336_);
v_unused_5337_ = lean_ctor_get(v_code_4937_, 4);
lean_dec(v_unused_5337_);
v_unused_5338_ = lean_ctor_get(v_code_4937_, 3);
lean_dec(v_unused_5338_);
v_unused_5339_ = lean_ctor_get(v_code_4937_, 2);
lean_dec(v_unused_5339_);
v_unused_5340_ = lean_ctor_get(v_code_4937_, 1);
lean_dec(v_unused_5340_);
v_unused_5341_ = lean_ctor_get(v_code_4937_, 0);
lean_dec(v_unused_5341_);
v___x_5327_ = v_code_4937_;
v_isShared_5328_ = v_isSharedCheck_5335_;
goto v_resetjp_5326_;
}
else
{
lean_dec(v_code_4937_);
v___x_5327_ = lean_box(0);
v_isShared_5328_ = v_isSharedCheck_5335_;
goto v_resetjp_5326_;
}
v_resetjp_5326_:
{
lean_object* v___x_5330_; 
if (v_isShared_5328_ == 0)
{
lean_ctor_set(v___x_5327_, 5, v_a_5318_);
v___x_5330_ = v___x_5327_;
goto v_reusejp_5329_;
}
else
{
lean_object* v_reuseFailAlloc_5334_; 
v_reuseFailAlloc_5334_ = lean_alloc_ctor(9, 6, 0);
lean_ctor_set(v_reuseFailAlloc_5334_, 0, v_fvarId_5311_);
lean_ctor_set(v_reuseFailAlloc_5334_, 1, v_i_5312_);
lean_ctor_set(v_reuseFailAlloc_5334_, 2, v_offset_5313_);
lean_ctor_set(v_reuseFailAlloc_5334_, 3, v_y_5314_);
lean_ctor_set(v_reuseFailAlloc_5334_, 4, v_ty_5315_);
lean_ctor_set(v_reuseFailAlloc_5334_, 5, v_a_5318_);
v___x_5330_ = v_reuseFailAlloc_5334_;
goto v_reusejp_5329_;
}
v_reusejp_5329_:
{
lean_object* v___x_5332_; 
if (v_isShared_5322_ == 0)
{
lean_ctor_set(v___x_5321_, 0, v___x_5330_);
v___x_5332_ = v___x_5321_;
goto v_reusejp_5331_;
}
else
{
lean_object* v_reuseFailAlloc_5333_; 
v_reuseFailAlloc_5333_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5333_, 0, v___x_5330_);
v___x_5332_ = v_reuseFailAlloc_5333_;
goto v_reusejp_5331_;
}
v_reusejp_5331_:
{
return v___x_5332_;
}
}
}
}
else
{
lean_object* v___x_5343_; 
lean_dec(v_a_5318_);
if (v_isShared_5322_ == 0)
{
lean_ctor_set(v___x_5321_, 0, v_code_4937_);
v___x_5343_ = v___x_5321_;
goto v_reusejp_5342_;
}
else
{
lean_object* v_reuseFailAlloc_5344_; 
v_reuseFailAlloc_5344_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5344_, 0, v_code_4937_);
v___x_5343_ = v_reuseFailAlloc_5344_;
goto v_reusejp_5342_;
}
v_reusejp_5342_:
{
return v___x_5343_;
}
}
}
}
else
{
lean_object* v_a_5347_; lean_object* v___x_5349_; uint8_t v_isShared_5350_; uint8_t v_isSharedCheck_5354_; 
lean_dec(v_a_5318_);
lean_dec_ref_known(v_code_4937_, 6);
v_a_5347_ = lean_ctor_get(v___x_5319_, 0);
v_isSharedCheck_5354_ = !lean_is_exclusive(v___x_5319_);
if (v_isSharedCheck_5354_ == 0)
{
v___x_5349_ = v___x_5319_;
v_isShared_5350_ = v_isSharedCheck_5354_;
goto v_resetjp_5348_;
}
else
{
lean_inc(v_a_5347_);
lean_dec(v___x_5319_);
v___x_5349_ = lean_box(0);
v_isShared_5350_ = v_isSharedCheck_5354_;
goto v_resetjp_5348_;
}
v_resetjp_5348_:
{
lean_object* v___x_5352_; 
if (v_isShared_5350_ == 0)
{
v___x_5352_ = v___x_5349_;
goto v_reusejp_5351_;
}
else
{
lean_object* v_reuseFailAlloc_5353_; 
v_reuseFailAlloc_5353_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5353_, 0, v_a_5347_);
v___x_5352_ = v_reuseFailAlloc_5353_;
goto v_reusejp_5351_;
}
v_reusejp_5351_:
{
return v___x_5352_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_4937_, 6);
return v___x_5317_;
}
}
default: 
{
lean_object* v___x_5355_; lean_object* v___x_5356_; 
lean_dec_ref(v_code_4937_);
v___x_5355_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc___closed__1, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc___closed__1_once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc___closed__1);
v___x_5356_ = l_panic___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_LetDecl_explicitRc_spec__2(v___x_5355_, v_a_4938_, v_a_4939_, v_a_4940_, v_a_4941_, v_a_4942_, v_a_4943_);
return v___x_5356_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__6(lean_object* v_cases_5357_, size_t v_sz_5358_, size_t v_i_5359_, lean_object* v_bs_5360_, lean_object* v___y_5361_, lean_object* v___y_5362_, lean_object* v___y_5363_, lean_object* v___y_5364_, lean_object* v___y_5365_, lean_object* v___y_5366_){
_start:
{
uint8_t v___x_5368_; 
v___x_5368_ = lean_usize_dec_lt(v_i_5359_, v_sz_5358_);
if (v___x_5368_ == 0)
{
lean_object* v___x_5369_; 
lean_dec_ref(v_cases_5357_);
v___x_5369_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5369_, 0, v_bs_5360_);
return v___x_5369_;
}
else
{
lean_object* v_v_5370_; lean_object* v___x_5371_; lean_object* v_bs_x27_5372_; lean_object* v___x_5373_; lean_object* v_a_5375_; lean_object* v___x_5384_; lean_object* v___x_5385_; lean_object* v___x_5386_; 
v_v_5370_ = lean_array_uget(v_bs_5360_, v_i_5359_);
v___x_5371_ = lean_unsigned_to_nat(0u);
v_bs_x27_5372_ = lean_array_uset(v_bs_5360_, v_i_5359_, v___x_5371_);
v___x_5373_ = lean_st_ref_get(v___y_5362_);
v___x_5384_ = lean_st_ref_take(v___y_5362_);
lean_dec(v___x_5384_);
v___x_5385_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2, &l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2_once, _init_l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2);
v___x_5386_ = lean_st_ref_put(v___y_5362_, v___x_5385_);
if (lean_obj_tag(v_v_5370_) == 1)
{
lean_object* v_info_5387_; lean_object* v_code_5388_; lean_object* v_discr_5389_; lean_object* v_resetTargets_5390_; lean_object* v_unconditionalBorrows_5391_; lean_object* v_derivedValMap_5392_; lean_object* v_varMap_5393_; lean_object* v_jpLiveVarMap_5394_; lean_object* v_idx_5395_; lean_object* v___y_5397_; lean_object* v___x_5412_; 
v_info_5387_ = lean_ctor_get(v_v_5370_, 0);
v_code_5388_ = lean_ctor_get(v_v_5370_, 1);
v_discr_5389_ = lean_ctor_get(v_cases_5357_, 2);
v_resetTargets_5390_ = lean_ctor_get(v___y_5361_, 0);
v_unconditionalBorrows_5391_ = lean_ctor_get(v___y_5361_, 1);
v_derivedValMap_5392_ = lean_ctor_get(v___y_5361_, 2);
v_varMap_5393_ = lean_ctor_get(v___y_5361_, 3);
v_jpLiveVarMap_5394_ = lean_ctor_get(v___y_5361_, 4);
v_idx_5395_ = lean_ctor_get(v___y_5361_, 5);
v___x_5412_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Context_addDerivedLetValue_spec__0___redArg(v_varMap_5393_, v_discr_5389_);
if (lean_obj_tag(v___x_5412_) == 0)
{
lean_inc(v_varMap_5393_);
v___y_5397_ = v_varMap_5393_;
goto v___jp_5396_;
}
else
{
lean_object* v_val_5413_; lean_object* v___x_5415_; uint8_t v_isShared_5416_; uint8_t v_isSharedCheck_5434_; 
v_val_5413_ = lean_ctor_get(v___x_5412_, 0);
v_isSharedCheck_5434_ = !lean_is_exclusive(v___x_5412_);
if (v_isSharedCheck_5434_ == 0)
{
v___x_5415_ = v___x_5412_;
v_isShared_5416_ = v_isSharedCheck_5434_;
goto v_resetjp_5414_;
}
else
{
lean_inc(v_val_5413_);
lean_dec(v___x_5412_);
v___x_5415_ = lean_box(0);
v_isShared_5416_ = v_isSharedCheck_5434_;
goto v_resetjp_5414_;
}
v_resetjp_5414_:
{
uint8_t v_persistent_5417_; lean_object* v___x_5419_; uint8_t v_isShared_5420_; uint8_t v_isSharedCheck_5431_; 
v_persistent_5417_ = lean_ctor_get_uint8(v_val_5413_, sizeof(void*)*2 + 2);
v_isSharedCheck_5431_ = !lean_is_exclusive(v_val_5413_);
if (v_isSharedCheck_5431_ == 0)
{
lean_object* v_unused_5432_; lean_object* v_unused_5433_; 
v_unused_5432_ = lean_ctor_get(v_val_5413_, 1);
lean_dec(v_unused_5432_);
v_unused_5433_ = lean_ctor_get(v_val_5413_, 0);
lean_dec(v_unused_5433_);
v___x_5419_ = v_val_5413_;
v_isShared_5420_ = v_isSharedCheck_5431_;
goto v_resetjp_5418_;
}
else
{
lean_dec(v_val_5413_);
v___x_5419_ = lean_box(0);
v_isShared_5420_ = v_isSharedCheck_5431_;
goto v_resetjp_5418_;
}
v_resetjp_5418_:
{
uint8_t v___x_5421_; lean_object* v___x_5422_; lean_object* v___x_5423_; lean_object* v___x_5425_; 
v___x_5421_ = l_Lean_Compiler_LCNF_CtorInfo_isRef(v_info_5387_);
v___x_5422_ = lean_unsigned_to_nat(1u);
v___x_5423_ = lean_nat_add(v_idx_5395_, v___x_5422_);
lean_inc_ref(v_info_5387_);
if (v_isShared_5416_ == 0)
{
lean_ctor_set(v___x_5415_, 0, v_info_5387_);
v___x_5425_ = v___x_5415_;
goto v_reusejp_5424_;
}
else
{
lean_object* v_reuseFailAlloc_5430_; 
v_reuseFailAlloc_5430_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5430_, 0, v_info_5387_);
v___x_5425_ = v_reuseFailAlloc_5430_;
goto v_reusejp_5424_;
}
v_reusejp_5424_:
{
lean_object* v___x_5427_; 
if (v_isShared_5420_ == 0)
{
lean_ctor_set(v___x_5419_, 1, v___x_5425_);
lean_ctor_set(v___x_5419_, 0, v___x_5423_);
v___x_5427_ = v___x_5419_;
goto v_reusejp_5426_;
}
else
{
lean_object* v_reuseFailAlloc_5429_; 
v_reuseFailAlloc_5429_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v_reuseFailAlloc_5429_, 0, v___x_5423_);
lean_ctor_set(v_reuseFailAlloc_5429_, 1, v___x_5425_);
lean_ctor_set_uint8(v_reuseFailAlloc_5429_, sizeof(void*)*2 + 2, v_persistent_5417_);
v___x_5427_ = v_reuseFailAlloc_5429_;
goto v_reusejp_5426_;
}
v_reusejp_5426_:
{
lean_object* v___x_5428_; 
lean_ctor_set_uint8(v___x_5427_, sizeof(void*)*2, v___x_5421_);
lean_ctor_set_uint8(v___x_5427_, sizeof(void*)*2 + 1, v___x_5421_);
lean_inc(v_varMap_5393_);
lean_inc(v_discr_5389_);
v___x_5428_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_discr_5389_, v___x_5427_, v_varMap_5393_);
v___y_5397_ = v___x_5428_;
goto v___jp_5396_;
}
}
}
}
}
v___jp_5396_:
{
lean_object* v___x_5398_; lean_object* v___x_5399_; lean_object* v___x_5400_; lean_object* v___x_5401_; 
v___x_5398_ = lean_unsigned_to_nat(1u);
v___x_5399_ = lean_nat_add(v_idx_5395_, v___x_5398_);
lean_inc(v_jpLiveVarMap_5394_);
lean_inc(v_derivedValMap_5392_);
lean_inc(v_unconditionalBorrows_5391_);
lean_inc_ref(v_resetTargets_5390_);
v___x_5400_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_5400_, 0, v_resetTargets_5390_);
lean_ctor_set(v___x_5400_, 1, v_unconditionalBorrows_5391_);
lean_ctor_set(v___x_5400_, 2, v_derivedValMap_5392_);
lean_ctor_set(v___x_5400_, 3, v___y_5397_);
lean_ctor_set(v___x_5400_, 4, v_jpLiveVarMap_5394_);
lean_ctor_set(v___x_5400_, 5, v___x_5399_);
lean_inc_ref(v_code_5388_);
v___x_5401_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc(v_code_5388_, v___x_5400_, v___y_5362_, v___y_5363_, v___y_5364_, v___y_5365_, v___y_5366_);
lean_dec_ref_known(v___x_5400_, 6);
if (lean_obj_tag(v___x_5401_) == 0)
{
lean_object* v_a_5402_; lean_object* v___x_5403_; 
v_a_5402_ = lean_ctor_get(v___x_5401_, 0);
lean_inc(v_a_5402_);
lean_dec_ref_known(v___x_5401_, 1);
v___x_5403_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_v_5370_, v_a_5402_);
v_a_5375_ = v___x_5403_;
goto v___jp_5374_;
}
else
{
lean_object* v_a_5404_; lean_object* v___x_5406_; uint8_t v_isShared_5407_; uint8_t v_isSharedCheck_5411_; 
lean_dec_ref_known(v_v_5370_, 2);
lean_dec(v___x_5373_);
lean_dec_ref(v_bs_x27_5372_);
lean_dec_ref(v_cases_5357_);
v_a_5404_ = lean_ctor_get(v___x_5401_, 0);
v_isSharedCheck_5411_ = !lean_is_exclusive(v___x_5401_);
if (v_isSharedCheck_5411_ == 0)
{
v___x_5406_ = v___x_5401_;
v_isShared_5407_ = v_isSharedCheck_5411_;
goto v_resetjp_5405_;
}
else
{
lean_inc(v_a_5404_);
lean_dec(v___x_5401_);
v___x_5406_ = lean_box(0);
v_isShared_5407_ = v_isSharedCheck_5411_;
goto v_resetjp_5405_;
}
v_resetjp_5405_:
{
lean_object* v___x_5409_; 
if (v_isShared_5407_ == 0)
{
v___x_5409_ = v___x_5406_;
goto v_reusejp_5408_;
}
else
{
lean_object* v_reuseFailAlloc_5410_; 
v_reuseFailAlloc_5410_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5410_, 0, v_a_5404_);
v___x_5409_ = v_reuseFailAlloc_5410_;
goto v_reusejp_5408_;
}
v_reusejp_5408_:
{
return v___x_5409_;
}
}
}
}
}
else
{
lean_object* v_code_5435_; lean_object* v___x_5436_; 
v_code_5435_ = lean_ctor_get(v_v_5370_, 0);
lean_inc_ref(v_code_5435_);
v___x_5436_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc(v_code_5435_, v___y_5361_, v___y_5362_, v___y_5363_, v___y_5364_, v___y_5365_, v___y_5366_);
if (lean_obj_tag(v___x_5436_) == 0)
{
lean_object* v_a_5437_; lean_object* v___x_5438_; 
v_a_5437_ = lean_ctor_get(v___x_5436_, 0);
lean_inc(v_a_5437_);
lean_dec_ref_known(v___x_5436_, 1);
v___x_5438_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_v_5370_, v_a_5437_);
v_a_5375_ = v___x_5438_;
goto v___jp_5374_;
}
else
{
lean_object* v_a_5439_; lean_object* v___x_5441_; uint8_t v_isShared_5442_; uint8_t v_isSharedCheck_5446_; 
lean_dec_ref_known(v_v_5370_, 1);
lean_dec(v___x_5373_);
lean_dec_ref(v_bs_x27_5372_);
lean_dec_ref(v_cases_5357_);
v_a_5439_ = lean_ctor_get(v___x_5436_, 0);
v_isSharedCheck_5446_ = !lean_is_exclusive(v___x_5436_);
if (v_isSharedCheck_5446_ == 0)
{
v___x_5441_ = v___x_5436_;
v_isShared_5442_ = v_isSharedCheck_5446_;
goto v_resetjp_5440_;
}
else
{
lean_inc(v_a_5439_);
lean_dec(v___x_5436_);
v___x_5441_ = lean_box(0);
v_isShared_5442_ = v_isSharedCheck_5446_;
goto v_resetjp_5440_;
}
v_resetjp_5440_:
{
lean_object* v___x_5444_; 
if (v_isShared_5442_ == 0)
{
v___x_5444_ = v___x_5441_;
goto v_reusejp_5443_;
}
else
{
lean_object* v_reuseFailAlloc_5445_; 
v_reuseFailAlloc_5445_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5445_, 0, v_a_5439_);
v___x_5444_ = v_reuseFailAlloc_5445_;
goto v_reusejp_5443_;
}
v_reusejp_5443_:
{
return v___x_5444_;
}
}
}
}
v___jp_5374_:
{
lean_object* v___x_5376_; lean_object* v___x_5377_; lean_object* v___x_5378_; lean_object* v___x_5379_; size_t v___x_5380_; size_t v___x_5381_; lean_object* v___x_5382_; 
v___x_5376_ = lean_st_ref_get(v___y_5362_);
v___x_5377_ = lean_st_ref_take(v___y_5362_);
lean_dec(v___x_5377_);
v___x_5378_ = lean_st_ref_put(v___y_5362_, v___x_5373_);
v___x_5379_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5379_, 0, v_a_5375_);
lean_ctor_set(v___x_5379_, 1, v___x_5376_);
v___x_5380_ = ((size_t)1ULL);
v___x_5381_ = lean_usize_add(v_i_5359_, v___x_5380_);
v___x_5382_ = lean_array_uset(v_bs_x27_5372_, v_i_5359_, v___x_5379_);
v_i_5359_ = v___x_5381_;
v_bs_5360_ = v___x_5382_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__6___boxed(lean_object* v_cases_5447_, lean_object* v_sz_5448_, lean_object* v_i_5449_, lean_object* v_bs_5450_, lean_object* v___y_5451_, lean_object* v___y_5452_, lean_object* v___y_5453_, lean_object* v___y_5454_, lean_object* v___y_5455_, lean_object* v___y_5456_, lean_object* v___y_5457_){
_start:
{
size_t v_sz_boxed_5458_; size_t v_i_boxed_5459_; lean_object* v_res_5460_; 
v_sz_boxed_5458_ = lean_unbox_usize(v_sz_5448_);
lean_dec(v_sz_5448_);
v_i_boxed_5459_ = lean_unbox_usize(v_i_5449_);
lean_dec(v_i_5449_);
v_res_5460_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__6(v_cases_5447_, v_sz_boxed_5458_, v_i_boxed_5459_, v_bs_5450_, v___y_5451_, v___y_5452_, v___y_5453_, v___y_5454_, v___y_5455_, v___y_5456_);
lean_dec(v___y_5456_);
lean_dec_ref(v___y_5455_);
lean_dec(v___y_5454_);
lean_dec_ref(v___y_5453_);
lean_dec(v___y_5452_);
lean_dec_ref(v___y_5451_);
return v_res_5460_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc___boxed(lean_object* v_code_5461_, lean_object* v_a_5462_, lean_object* v_a_5463_, lean_object* v_a_5464_, lean_object* v_a_5465_, lean_object* v_a_5466_, lean_object* v_a_5467_, lean_object* v_a_5468_){
_start:
{
lean_object* v_res_5469_; 
v_res_5469_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc(v_code_5461_, v_a_5462_, v_a_5463_, v_a_5464_, v_a_5465_, v_a_5466_, v_a_5467_);
lean_dec(v_a_5467_);
lean_dec_ref(v_a_5466_);
lean_dec(v_a_5465_);
lean_dec_ref(v_a_5464_);
lean_dec(v_a_5463_);
lean_dec_ref(v_a_5462_);
return v_res_5469_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__1(lean_object* v_00_u03b2_5470_, lean_object* v_m_5471_, lean_object* v_a_5472_, lean_object* v_b_5473_){
_start:
{
lean_object* v___x_5474_; 
v___x_5474_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__1___redArg(v_m_5471_, v_a_5472_, v_b_5473_);
return v___x_5474_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__1_spec__3(lean_object* v_00_u03b2_5475_, lean_object* v_a_5476_, lean_object* v_b_5477_, lean_object* v_x_5478_){
_start:
{
lean_object* v___x_5479_; 
v___x_5479_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__1_spec__3___redArg(v_a_5476_, v_b_5477_, v_x_5478_);
return v___x_5479_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_collect(lean_object* v_code_5480_, lean_object* v_items_5481_){
_start:
{
switch(lean_obj_tag(v_code_5480_))
{
case 11:
{
lean_object* v_fvarId_5482_; lean_object* v_n_5483_; uint8_t v_check_5484_; uint8_t v_persistent_5485_; lean_object* v_k_5486_; lean_object* v___x_5487_; lean_object* v___x_5488_; 
v_fvarId_5482_ = lean_ctor_get(v_code_5480_, 0);
lean_inc(v_fvarId_5482_);
v_n_5483_ = lean_ctor_get(v_code_5480_, 1);
lean_inc(v_n_5483_);
v_check_5484_ = lean_ctor_get_uint8(v_code_5480_, sizeof(void*)*3);
v_persistent_5485_ = lean_ctor_get_uint8(v_code_5480_, sizeof(void*)*3 + 1);
v_k_5486_ = lean_ctor_get(v_code_5480_, 2);
lean_inc_ref(v_k_5486_);
lean_dec_ref_known(v_code_5480_, 3);
v___x_5487_ = lean_alloc_ctor(7, 2, 2);
lean_ctor_set(v___x_5487_, 0, v_fvarId_5482_);
lean_ctor_set(v___x_5487_, 1, v_n_5483_);
lean_ctor_set_uint8(v___x_5487_, sizeof(void*)*2, v_check_5484_);
lean_ctor_set_uint8(v___x_5487_, sizeof(void*)*2 + 1, v_persistent_5485_);
v___x_5488_ = lean_array_push(v_items_5481_, v___x_5487_);
v_code_5480_ = v_k_5486_;
v_items_5481_ = v___x_5488_;
goto _start;
}
case 0:
{
lean_object* v_decl_5490_; lean_object* v_k_5491_; lean_object* v_value_5496_; 
v_decl_5490_ = lean_ctor_get(v_code_5480_, 0);
v_k_5491_ = lean_ctor_get(v_code_5480_, 1);
v_value_5496_ = lean_ctor_get(v_decl_5490_, 3);
lean_inc(v_value_5496_);
switch(lean_obj_tag(v_value_5496_))
{
case 6:
{
lean_inc_ref(v_k_5491_);
lean_inc_ref(v_decl_5490_);
lean_dec_ref_known(v_value_5496_, 2);
lean_dec_ref_known(v_code_5480_, 2);
goto v___jp_5492_;
}
case 8:
{
lean_object* v___x_5497_; lean_object* v___x_5498_; 
lean_inc_ref(v_k_5491_);
lean_inc_ref(v_decl_5490_);
lean_dec_ref_known(v_value_5496_, 3);
lean_dec_ref_known(v_code_5480_, 2);
v___x_5497_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5497_, 0, v_decl_5490_);
v___x_5498_ = lean_array_push(v_items_5481_, v___x_5497_);
v_code_5480_ = v_k_5491_;
v_items_5481_ = v___x_5498_;
goto _start;
}
case 7:
{
lean_inc_ref(v_k_5491_);
lean_inc_ref(v_decl_5490_);
lean_dec_ref_known(v_value_5496_, 2);
lean_dec_ref_known(v_code_5480_, 2);
goto v___jp_5492_;
}
case 0:
{
lean_object* v___x_5501_; uint8_t v_isShared_5502_; uint8_t v_isSharedCheck_5508_; 
lean_inc_ref(v_k_5491_);
lean_inc_ref(v_decl_5490_);
lean_dec_ref_known(v_code_5480_, 2);
v_isSharedCheck_5508_ = !lean_is_exclusive(v_value_5496_);
if (v_isSharedCheck_5508_ == 0)
{
lean_object* v_unused_5509_; 
v_unused_5509_ = lean_ctor_get(v_value_5496_, 0);
lean_dec(v_unused_5509_);
v___x_5501_ = v_value_5496_;
v_isShared_5502_ = v_isSharedCheck_5508_;
goto v_resetjp_5500_;
}
else
{
lean_dec(v_value_5496_);
v___x_5501_ = lean_box(0);
v_isShared_5502_ = v_isSharedCheck_5508_;
goto v_resetjp_5500_;
}
v_resetjp_5500_:
{
lean_object* v___x_5504_; 
if (v_isShared_5502_ == 0)
{
lean_ctor_set(v___x_5501_, 0, v_decl_5490_);
v___x_5504_ = v___x_5501_;
goto v_reusejp_5503_;
}
else
{
lean_object* v_reuseFailAlloc_5507_; 
v_reuseFailAlloc_5507_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5507_, 0, v_decl_5490_);
v___x_5504_ = v_reuseFailAlloc_5507_;
goto v_reusejp_5503_;
}
v_reusejp_5503_:
{
lean_object* v___x_5505_; 
v___x_5505_ = lean_array_push(v_items_5481_, v___x_5504_);
v_code_5480_ = v_k_5491_;
v_items_5481_ = v___x_5505_;
goto _start;
}
}
}
case 1:
{
lean_object* v___x_5510_; lean_object* v___x_5511_; 
lean_inc_ref(v_k_5491_);
lean_inc_ref(v_decl_5490_);
lean_dec_ref_known(v_code_5480_, 2);
v___x_5510_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5510_, 0, v_decl_5490_);
v___x_5511_ = lean_array_push(v_items_5481_, v___x_5510_);
v_code_5480_ = v_k_5491_;
v_items_5481_ = v___x_5511_;
goto _start;
}
default: 
{
lean_object* v___x_5513_; 
lean_dec(v_value_5496_);
v___x_5513_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5513_, 0, v_items_5481_);
lean_ctor_set(v___x_5513_, 1, v_code_5480_);
return v___x_5513_;
}
}
v___jp_5492_:
{
lean_object* v___x_5493_; lean_object* v___x_5494_; 
v___x_5493_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5493_, 0, v_decl_5490_);
v___x_5494_ = lean_array_push(v_items_5481_, v___x_5493_);
v_code_5480_ = v_k_5491_;
v_items_5481_ = v___x_5494_;
goto _start;
}
}
default: 
{
lean_object* v___x_5514_; 
v___x_5514_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5514_, 0, v_items_5481_);
lean_ctor_set(v___x_5514_, 1, v_code_5480_);
return v___x_5514_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Alt_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__0___redArg(lean_object* v_alt_5515_, lean_object* v_f_5516_, lean_object* v___y_5517_, lean_object* v___y_5518_, lean_object* v___y_5519_, lean_object* v___y_5520_){
_start:
{
lean_object* v___y_5523_; 
switch(lean_obj_tag(v_alt_5515_))
{
case 0:
{
lean_object* v_code_5542_; 
v_code_5542_ = lean_ctor_get(v_alt_5515_, 2);
lean_inc_ref(v_code_5542_);
v___y_5523_ = v_code_5542_;
goto v___jp_5522_;
}
case 1:
{
lean_object* v_code_5543_; 
v_code_5543_ = lean_ctor_get(v_alt_5515_, 1);
lean_inc_ref(v_code_5543_);
v___y_5523_ = v_code_5543_;
goto v___jp_5522_;
}
default: 
{
lean_object* v_code_5544_; 
v_code_5544_ = lean_ctor_get(v_alt_5515_, 0);
lean_inc_ref(v_code_5544_);
v___y_5523_ = v_code_5544_;
goto v___jp_5522_;
}
}
v___jp_5522_:
{
lean_object* v___x_5524_; 
lean_inc(v___y_5520_);
lean_inc_ref(v___y_5519_);
lean_inc(v___y_5518_);
lean_inc_ref(v___y_5517_);
v___x_5524_ = lean_apply_6(v_f_5516_, v___y_5523_, v___y_5517_, v___y_5518_, v___y_5519_, v___y_5520_, lean_box(0));
if (lean_obj_tag(v___x_5524_) == 0)
{
lean_object* v_a_5525_; lean_object* v___x_5527_; uint8_t v_isShared_5528_; uint8_t v_isSharedCheck_5533_; 
v_a_5525_ = lean_ctor_get(v___x_5524_, 0);
v_isSharedCheck_5533_ = !lean_is_exclusive(v___x_5524_);
if (v_isSharedCheck_5533_ == 0)
{
v___x_5527_ = v___x_5524_;
v_isShared_5528_ = v_isSharedCheck_5533_;
goto v_resetjp_5526_;
}
else
{
lean_inc(v_a_5525_);
lean_dec(v___x_5524_);
v___x_5527_ = lean_box(0);
v_isShared_5528_ = v_isSharedCheck_5533_;
goto v_resetjp_5526_;
}
v_resetjp_5526_:
{
lean_object* v___x_5529_; lean_object* v___x_5531_; 
v___x_5529_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_alt_5515_, v_a_5525_);
if (v_isShared_5528_ == 0)
{
lean_ctor_set(v___x_5527_, 0, v___x_5529_);
v___x_5531_ = v___x_5527_;
goto v_reusejp_5530_;
}
else
{
lean_object* v_reuseFailAlloc_5532_; 
v_reuseFailAlloc_5532_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5532_, 0, v___x_5529_);
v___x_5531_ = v_reuseFailAlloc_5532_;
goto v_reusejp_5530_;
}
v_reusejp_5530_:
{
return v___x_5531_;
}
}
}
else
{
lean_object* v_a_5534_; lean_object* v___x_5536_; uint8_t v_isShared_5537_; uint8_t v_isSharedCheck_5541_; 
lean_dec_ref(v_alt_5515_);
v_a_5534_ = lean_ctor_get(v___x_5524_, 0);
v_isSharedCheck_5541_ = !lean_is_exclusive(v___x_5524_);
if (v_isSharedCheck_5541_ == 0)
{
v___x_5536_ = v___x_5524_;
v_isShared_5537_ = v_isSharedCheck_5541_;
goto v_resetjp_5535_;
}
else
{
lean_inc(v_a_5534_);
lean_dec(v___x_5524_);
v___x_5536_ = lean_box(0);
v_isShared_5537_ = v_isSharedCheck_5541_;
goto v_resetjp_5535_;
}
v_resetjp_5535_:
{
lean_object* v___x_5539_; 
if (v_isShared_5537_ == 0)
{
v___x_5539_ = v___x_5536_;
goto v_reusejp_5538_;
}
else
{
lean_object* v_reuseFailAlloc_5540_; 
v_reuseFailAlloc_5540_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5540_, 0, v_a_5534_);
v___x_5539_ = v_reuseFailAlloc_5540_;
goto v_reusejp_5538_;
}
v_reusejp_5538_:
{
return v___x_5539_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Alt_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__0___redArg___boxed(lean_object* v_alt_5545_, lean_object* v_f_5546_, lean_object* v___y_5547_, lean_object* v___y_5548_, lean_object* v___y_5549_, lean_object* v___y_5550_, lean_object* v___y_5551_){
_start:
{
lean_object* v_res_5552_; 
v_res_5552_ = l_Lean_Compiler_LCNF_Alt_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__0___redArg(v_alt_5545_, v_f_5546_, v___y_5547_, v___y_5548_, v___y_5549_, v___y_5550_);
lean_dec(v___y_5550_);
lean_dec_ref(v___y_5549_);
lean_dec(v___y_5548_);
lean_dec_ref(v___y_5547_);
return v_res_5552_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Alt_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__0(uint8_t v_pu_5553_, lean_object* v_alt_5554_, lean_object* v_f_5555_, lean_object* v___y_5556_, lean_object* v___y_5557_, lean_object* v___y_5558_, lean_object* v___y_5559_){
_start:
{
lean_object* v___x_5561_; 
v___x_5561_ = l_Lean_Compiler_LCNF_Alt_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__0___redArg(v_alt_5554_, v_f_5555_, v___y_5556_, v___y_5557_, v___y_5558_, v___y_5559_);
return v___x_5561_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Alt_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__0___boxed(lean_object* v_pu_5562_, lean_object* v_alt_5563_, lean_object* v_f_5564_, lean_object* v___y_5565_, lean_object* v___y_5566_, lean_object* v___y_5567_, lean_object* v___y_5568_, lean_object* v___y_5569_){
_start:
{
uint8_t v_pu_boxed_5570_; lean_object* v_res_5571_; 
v_pu_boxed_5570_ = lean_unbox(v_pu_5562_);
v_res_5571_ = l_Lean_Compiler_LCNF_Alt_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__0(v_pu_boxed_5570_, v_alt_5563_, v_f_5564_, v___y_5565_, v___y_5566_, v___y_5567_, v___y_5568_);
lean_dec(v___y_5568_);
lean_dec_ref(v___y_5567_);
lean_dec(v___y_5566_);
lean_dec_ref(v___y_5565_);
return v_res_5571_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__8(lean_object* v_as_5572_, size_t v_i_5573_, size_t v_stop_5574_, lean_object* v_b_5575_, lean_object* v___y_5576_, lean_object* v___y_5577_, lean_object* v___y_5578_, lean_object* v___y_5579_){
_start:
{
lean_object* v_a_5582_; uint8_t v___x_5586_; 
v___x_5586_ = lean_usize_dec_eq(v_i_5573_, v_stop_5574_);
if (v___x_5586_ == 0)
{
lean_object* v___x_5587_; 
v___x_5587_ = lean_array_uget_borrowed(v_as_5572_, v_i_5573_);
if (lean_obj_tag(v___x_5587_) == 0)
{
lean_object* v_decl_5588_; lean_object* v_value_5589_; 
v_decl_5588_ = lean_ctor_get(v___x_5587_, 0);
v_value_5589_ = lean_ctor_get(v_decl_5588_, 3);
lean_inc(v_value_5589_);
if (lean_obj_tag(v_value_5589_) == 6)
{
lean_object* v_fvarId_5590_; lean_object* v_i_5591_; lean_object* v_var_5592_; lean_object* v___x_5594_; uint8_t v_isShared_5595_; uint8_t v_isSharedCheck_5611_; 
v_fvarId_5590_ = lean_ctor_get(v_decl_5588_, 0);
v_i_5591_ = lean_ctor_get(v_value_5589_, 0);
v_var_5592_ = lean_ctor_get(v_value_5589_, 1);
v_isSharedCheck_5611_ = !lean_is_exclusive(v_value_5589_);
if (v_isSharedCheck_5611_ == 0)
{
v___x_5594_ = v_value_5589_;
v_isShared_5595_ = v_isSharedCheck_5611_;
goto v_resetjp_5593_;
}
else
{
lean_inc(v_var_5592_);
lean_inc(v_i_5591_);
lean_dec(v_value_5589_);
v___x_5594_ = lean_box(0);
v_isShared_5595_ = v_isSharedCheck_5611_;
goto v_resetjp_5593_;
}
v_resetjp_5593_:
{
lean_object* v___x_5596_; 
lean_inc(v_var_5592_);
v___x_5596_ = l_Lean_Compiler_LCNF_getType(v_var_5592_, v___y_5576_, v___y_5577_, v___y_5578_, v___y_5579_);
if (lean_obj_tag(v___x_5596_) == 0)
{
lean_object* v_a_5597_; uint8_t v___x_5598_; 
v_a_5597_ = lean_ctor_get(v___x_5596_, 0);
lean_inc(v_a_5597_);
lean_dec_ref_known(v___x_5596_, 1);
v___x_5598_ = l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_isStruct(v_a_5597_);
lean_dec(v_a_5597_);
if (v___x_5598_ == 0)
{
lean_del_object(v___x_5594_);
lean_dec(v_var_5592_);
lean_dec(v_i_5591_);
v_a_5582_ = v_b_5575_;
goto v___jp_5581_;
}
else
{
lean_object* v___x_5600_; 
if (v_isShared_5595_ == 0)
{
lean_ctor_set_tag(v___x_5594_, 0);
lean_ctor_set(v___x_5594_, 1, v_i_5591_);
lean_ctor_set(v___x_5594_, 0, v_var_5592_);
v___x_5600_ = v___x_5594_;
goto v_reusejp_5599_;
}
else
{
lean_object* v_reuseFailAlloc_5602_; 
v_reuseFailAlloc_5602_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5602_, 0, v_var_5592_);
lean_ctor_set(v_reuseFailAlloc_5602_, 1, v_i_5591_);
v___x_5600_ = v_reuseFailAlloc_5602_;
goto v_reusejp_5599_;
}
v_reusejp_5599_:
{
lean_object* v___x_5601_; 
lean_inc(v_fvarId_5590_);
v___x_5601_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__1___redArg(v_b_5575_, v_fvarId_5590_, v___x_5600_);
v_a_5582_ = v___x_5601_;
goto v___jp_5581_;
}
}
}
else
{
lean_object* v_a_5603_; lean_object* v___x_5605_; uint8_t v_isShared_5606_; uint8_t v_isSharedCheck_5610_; 
lean_del_object(v___x_5594_);
lean_dec(v_var_5592_);
lean_dec(v_i_5591_);
lean_dec_ref(v_b_5575_);
v_a_5603_ = lean_ctor_get(v___x_5596_, 0);
v_isSharedCheck_5610_ = !lean_is_exclusive(v___x_5596_);
if (v_isSharedCheck_5610_ == 0)
{
v___x_5605_ = v___x_5596_;
v_isShared_5606_ = v_isSharedCheck_5610_;
goto v_resetjp_5604_;
}
else
{
lean_inc(v_a_5603_);
lean_dec(v___x_5596_);
v___x_5605_ = lean_box(0);
v_isShared_5606_ = v_isSharedCheck_5610_;
goto v_resetjp_5604_;
}
v_resetjp_5604_:
{
lean_object* v___x_5608_; 
if (v_isShared_5606_ == 0)
{
v___x_5608_ = v___x_5605_;
goto v_reusejp_5607_;
}
else
{
lean_object* v_reuseFailAlloc_5609_; 
v_reuseFailAlloc_5609_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5609_, 0, v_a_5603_);
v___x_5608_ = v_reuseFailAlloc_5609_;
goto v_reusejp_5607_;
}
v_reusejp_5607_:
{
return v___x_5608_;
}
}
}
}
}
else
{
lean_dec(v_value_5589_);
v_a_5582_ = v_b_5575_;
goto v___jp_5581_;
}
}
else
{
v_a_5582_ = v_b_5575_;
goto v___jp_5581_;
}
}
else
{
lean_object* v___x_5612_; 
v___x_5612_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5612_, 0, v_b_5575_);
return v___x_5612_;
}
v___jp_5581_:
{
size_t v___x_5583_; size_t v___x_5584_; 
v___x_5583_ = ((size_t)1ULL);
v___x_5584_ = lean_usize_add(v_i_5573_, v___x_5583_);
v_i_5573_ = v___x_5584_;
v_b_5575_ = v_a_5582_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__8___boxed(lean_object* v_as_5613_, lean_object* v_i_5614_, lean_object* v_stop_5615_, lean_object* v_b_5616_, lean_object* v___y_5617_, lean_object* v___y_5618_, lean_object* v___y_5619_, lean_object* v___y_5620_, lean_object* v___y_5621_){
_start:
{
size_t v_i_boxed_5622_; size_t v_stop_boxed_5623_; lean_object* v_res_5624_; 
v_i_boxed_5622_ = lean_unbox_usize(v_i_5614_);
lean_dec(v_i_5614_);
v_stop_boxed_5623_ = lean_unbox_usize(v_stop_5615_);
lean_dec(v_stop_5615_);
v_res_5624_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__8(v_as_5613_, v_i_boxed_5622_, v_stop_boxed_5623_, v_b_5616_, v___y_5617_, v___y_5618_, v___y_5619_, v___y_5620_);
lean_dec(v___y_5620_);
lean_dec_ref(v___y_5619_);
lean_dec(v___y_5618_);
lean_dec_ref(v___y_5617_);
lean_dec_ref(v_as_5613_);
return v_res_5624_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5_spec__6___redArg(lean_object* v_a_5625_, lean_object* v_x_5626_){
_start:
{
if (lean_obj_tag(v_x_5626_) == 0)
{
lean_object* v___x_5627_; 
v___x_5627_ = lean_box(0);
return v___x_5627_;
}
else
{
lean_object* v_key_5628_; lean_object* v_value_5629_; lean_object* v_tail_5630_; uint8_t v___x_5631_; 
v_key_5628_ = lean_ctor_get(v_x_5626_, 0);
v_value_5629_ = lean_ctor_get(v_x_5626_, 1);
v_tail_5630_ = lean_ctor_get(v_x_5626_, 2);
v___x_5631_ = l_Lean_instBEqFVarId_beq(v_key_5628_, v_a_5625_);
if (v___x_5631_ == 0)
{
v_x_5626_ = v_tail_5630_;
goto _start;
}
else
{
lean_object* v___x_5633_; 
lean_inc(v_value_5629_);
v___x_5633_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5633_, 0, v_value_5629_);
return v___x_5633_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5_spec__6___redArg___boxed(lean_object* v_a_5634_, lean_object* v_x_5635_){
_start:
{
lean_object* v_res_5636_; 
v_res_5636_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5_spec__6___redArg(v_a_5634_, v_x_5635_);
lean_dec(v_x_5635_);
lean_dec(v_a_5634_);
return v_res_5636_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5___redArg(lean_object* v_m_5637_, lean_object* v_a_5638_){
_start:
{
lean_object* v_buckets_5639_; lean_object* v___x_5640_; uint64_t v___x_5641_; uint64_t v___x_5642_; uint64_t v___x_5643_; uint64_t v_fold_5644_; uint64_t v___x_5645_; uint64_t v___x_5646_; uint64_t v___x_5647_; size_t v___x_5648_; size_t v___x_5649_; size_t v___x_5650_; size_t v___x_5651_; size_t v___x_5652_; lean_object* v___x_5653_; lean_object* v___x_5654_; 
v_buckets_5639_ = lean_ctor_get(v_m_5637_, 1);
v___x_5640_ = lean_array_get_size(v_buckets_5639_);
v___x_5641_ = l_Lean_instHashableFVarId_hash(v_a_5638_);
v___x_5642_ = 32ULL;
v___x_5643_ = lean_uint64_shift_right(v___x_5641_, v___x_5642_);
v_fold_5644_ = lean_uint64_xor(v___x_5641_, v___x_5643_);
v___x_5645_ = 16ULL;
v___x_5646_ = lean_uint64_shift_right(v_fold_5644_, v___x_5645_);
v___x_5647_ = lean_uint64_xor(v_fold_5644_, v___x_5646_);
v___x_5648_ = lean_uint64_to_usize(v___x_5647_);
v___x_5649_ = lean_usize_of_nat(v___x_5640_);
v___x_5650_ = ((size_t)1ULL);
v___x_5651_ = lean_usize_sub(v___x_5649_, v___x_5650_);
v___x_5652_ = lean_usize_land(v___x_5648_, v___x_5651_);
v___x_5653_ = lean_array_uget_borrowed(v_buckets_5639_, v___x_5652_);
v___x_5654_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5_spec__6___redArg(v_a_5638_, v___x_5653_);
return v___x_5654_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5___redArg___boxed(lean_object* v_m_5655_, lean_object* v_a_5656_){
_start:
{
lean_object* v_res_5657_; 
v_res_5657_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5___redArg(v_m_5655_, v_a_5656_);
lean_dec(v_a_5656_);
lean_dec_ref(v_m_5655_);
return v_res_5657_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2_spec__2___redArg(lean_object* v_a_5658_, lean_object* v_x_5659_){
_start:
{
if (lean_obj_tag(v_x_5659_) == 0)
{
uint8_t v___x_5660_; 
v___x_5660_ = 0;
return v___x_5660_;
}
else
{
lean_object* v_key_5661_; lean_object* v_tail_5662_; uint8_t v___x_5663_; 
v_key_5661_ = lean_ctor_get(v_x_5659_, 0);
v_tail_5662_ = lean_ctor_get(v_x_5659_, 2);
v___x_5663_ = lean_nat_dec_eq(v_key_5661_, v_a_5658_);
if (v___x_5663_ == 0)
{
v_x_5659_ = v_tail_5662_;
goto _start;
}
else
{
return v___x_5663_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2_spec__2___redArg___boxed(lean_object* v_a_5665_, lean_object* v_x_5666_){
_start:
{
uint8_t v_res_5667_; lean_object* v_r_5668_; 
v_res_5667_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2_spec__2___redArg(v_a_5665_, v_x_5666_);
lean_dec(v_x_5666_);
lean_dec(v_a_5665_);
v_r_5668_ = lean_box(v_res_5667_);
return v_r_5668_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2___redArg(lean_object* v_m_5669_, lean_object* v_a_5670_){
_start:
{
lean_object* v_buckets_5671_; lean_object* v___x_5672_; uint64_t v___x_5673_; uint64_t v___x_5674_; uint64_t v___x_5675_; uint64_t v_fold_5676_; uint64_t v___x_5677_; uint64_t v___x_5678_; uint64_t v___x_5679_; size_t v___x_5680_; size_t v___x_5681_; size_t v___x_5682_; size_t v___x_5683_; size_t v___x_5684_; lean_object* v___x_5685_; uint8_t v___x_5686_; 
v_buckets_5671_ = lean_ctor_get(v_m_5669_, 1);
v___x_5672_ = lean_array_get_size(v_buckets_5671_);
v___x_5673_ = lean_uint64_of_nat(v_a_5670_);
v___x_5674_ = 32ULL;
v___x_5675_ = lean_uint64_shift_right(v___x_5673_, v___x_5674_);
v_fold_5676_ = lean_uint64_xor(v___x_5673_, v___x_5675_);
v___x_5677_ = 16ULL;
v___x_5678_ = lean_uint64_shift_right(v_fold_5676_, v___x_5677_);
v___x_5679_ = lean_uint64_xor(v_fold_5676_, v___x_5678_);
v___x_5680_ = lean_uint64_to_usize(v___x_5679_);
v___x_5681_ = lean_usize_of_nat(v___x_5672_);
v___x_5682_ = ((size_t)1ULL);
v___x_5683_ = lean_usize_sub(v___x_5681_, v___x_5682_);
v___x_5684_ = lean_usize_land(v___x_5680_, v___x_5683_);
v___x_5685_ = lean_array_uget_borrowed(v_buckets_5671_, v___x_5684_);
v___x_5686_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2_spec__2___redArg(v_a_5670_, v___x_5685_);
return v___x_5686_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2___redArg___boxed(lean_object* v_m_5687_, lean_object* v_a_5688_){
_start:
{
uint8_t v_res_5689_; lean_object* v_r_5690_; 
v_res_5689_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2___redArg(v_m_5687_, v_a_5688_);
lean_dec(v_a_5688_);
lean_dec_ref(v_m_5687_);
v_r_5690_ = lean_box(v_res_5689_);
return v_r_5690_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6_spec__8_spec__9_spec__12___redArg(lean_object* v_x_5691_, lean_object* v_x_5692_){
_start:
{
if (lean_obj_tag(v_x_5692_) == 0)
{
return v_x_5691_;
}
else
{
lean_object* v_key_5693_; lean_object* v_value_5694_; lean_object* v_tail_5695_; lean_object* v___x_5697_; uint8_t v_isShared_5698_; uint8_t v_isSharedCheck_5718_; 
v_key_5693_ = lean_ctor_get(v_x_5692_, 0);
v_value_5694_ = lean_ctor_get(v_x_5692_, 1);
v_tail_5695_ = lean_ctor_get(v_x_5692_, 2);
v_isSharedCheck_5718_ = !lean_is_exclusive(v_x_5692_);
if (v_isSharedCheck_5718_ == 0)
{
v___x_5697_ = v_x_5692_;
v_isShared_5698_ = v_isSharedCheck_5718_;
goto v_resetjp_5696_;
}
else
{
lean_inc(v_tail_5695_);
lean_inc(v_value_5694_);
lean_inc(v_key_5693_);
lean_dec(v_x_5692_);
v___x_5697_ = lean_box(0);
v_isShared_5698_ = v_isSharedCheck_5718_;
goto v_resetjp_5696_;
}
v_resetjp_5696_:
{
lean_object* v___x_5699_; uint64_t v___x_5700_; uint64_t v___x_5701_; uint64_t v___x_5702_; uint64_t v_fold_5703_; uint64_t v___x_5704_; uint64_t v___x_5705_; uint64_t v___x_5706_; size_t v___x_5707_; size_t v___x_5708_; size_t v___x_5709_; size_t v___x_5710_; size_t v___x_5711_; lean_object* v___x_5712_; lean_object* v___x_5714_; 
v___x_5699_ = lean_array_get_size(v_x_5691_);
v___x_5700_ = lean_uint64_of_nat(v_key_5693_);
v___x_5701_ = 32ULL;
v___x_5702_ = lean_uint64_shift_right(v___x_5700_, v___x_5701_);
v_fold_5703_ = lean_uint64_xor(v___x_5700_, v___x_5702_);
v___x_5704_ = 16ULL;
v___x_5705_ = lean_uint64_shift_right(v_fold_5703_, v___x_5704_);
v___x_5706_ = lean_uint64_xor(v_fold_5703_, v___x_5705_);
v___x_5707_ = lean_uint64_to_usize(v___x_5706_);
v___x_5708_ = lean_usize_of_nat(v___x_5699_);
v___x_5709_ = ((size_t)1ULL);
v___x_5710_ = lean_usize_sub(v___x_5708_, v___x_5709_);
v___x_5711_ = lean_usize_land(v___x_5707_, v___x_5710_);
v___x_5712_ = lean_array_uget_borrowed(v_x_5691_, v___x_5711_);
lean_inc(v___x_5712_);
if (v_isShared_5698_ == 0)
{
lean_ctor_set(v___x_5697_, 2, v___x_5712_);
v___x_5714_ = v___x_5697_;
goto v_reusejp_5713_;
}
else
{
lean_object* v_reuseFailAlloc_5717_; 
v_reuseFailAlloc_5717_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_5717_, 0, v_key_5693_);
lean_ctor_set(v_reuseFailAlloc_5717_, 1, v_value_5694_);
lean_ctor_set(v_reuseFailAlloc_5717_, 2, v___x_5712_);
v___x_5714_ = v_reuseFailAlloc_5717_;
goto v_reusejp_5713_;
}
v_reusejp_5713_:
{
lean_object* v___x_5715_; 
v___x_5715_ = lean_array_uset(v_x_5691_, v___x_5711_, v___x_5714_);
v_x_5691_ = v___x_5715_;
v_x_5692_ = v_tail_5695_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6_spec__8_spec__9___redArg(lean_object* v_i_5719_, lean_object* v_source_5720_, lean_object* v_target_5721_){
_start:
{
lean_object* v___x_5722_; uint8_t v___x_5723_; 
v___x_5722_ = lean_array_get_size(v_source_5720_);
v___x_5723_ = lean_nat_dec_lt(v_i_5719_, v___x_5722_);
if (v___x_5723_ == 0)
{
lean_dec_ref(v_source_5720_);
lean_dec(v_i_5719_);
return v_target_5721_;
}
else
{
lean_object* v_es_5724_; lean_object* v___x_5725_; lean_object* v_source_5726_; lean_object* v_target_5727_; lean_object* v___x_5728_; lean_object* v___x_5729_; 
v_es_5724_ = lean_array_fget(v_source_5720_, v_i_5719_);
v___x_5725_ = lean_box(0);
v_source_5726_ = lean_array_fset(v_source_5720_, v_i_5719_, v___x_5725_);
v_target_5727_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6_spec__8_spec__9_spec__12___redArg(v_target_5721_, v_es_5724_);
v___x_5728_ = lean_unsigned_to_nat(1u);
v___x_5729_ = lean_nat_add(v_i_5719_, v___x_5728_);
lean_dec(v_i_5719_);
v_i_5719_ = v___x_5729_;
v_source_5720_ = v_source_5726_;
v_target_5721_ = v_target_5727_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6_spec__8___redArg(lean_object* v_data_5731_){
_start:
{
lean_object* v___x_5732_; lean_object* v___x_5733_; lean_object* v_nbuckets_5734_; lean_object* v___x_5735_; lean_object* v___x_5736_; lean_object* v___x_5737_; lean_object* v___x_5738_; lean_object* v___x_5739_; 
v___x_5732_ = lean_array_get_size(v_data_5731_);
v___x_5733_ = lean_unsigned_to_nat(2u);
v_nbuckets_5734_ = lean_nat_mul(v___x_5732_, v___x_5733_);
v___x_5735_ = lean_unsigned_to_nat(0u);
v___x_5736_ = lean_box(0);
v___x_5737_ = lean_mk_array(v_nbuckets_5734_, v___x_5736_);
v___x_5738_ = lean_array_propagate_mark(v_data_5731_, v___x_5737_);
v___x_5739_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6_spec__8_spec__9___redArg(v___x_5735_, v_data_5731_, v___x_5738_);
return v___x_5739_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6___redArg(lean_object* v_m_5740_, lean_object* v_a_5741_, lean_object* v_b_5742_){
_start:
{
lean_object* v_size_5743_; lean_object* v_buckets_5744_; lean_object* v___x_5745_; uint64_t v___x_5746_; uint64_t v___x_5747_; uint64_t v___x_5748_; uint64_t v_fold_5749_; uint64_t v___x_5750_; uint64_t v___x_5751_; uint64_t v___x_5752_; size_t v___x_5753_; size_t v___x_5754_; size_t v___x_5755_; size_t v___x_5756_; size_t v___x_5757_; lean_object* v_bkt_5758_; uint8_t v___x_5759_; 
v_size_5743_ = lean_ctor_get(v_m_5740_, 0);
v_buckets_5744_ = lean_ctor_get(v_m_5740_, 1);
v___x_5745_ = lean_array_get_size(v_buckets_5744_);
v___x_5746_ = lean_uint64_of_nat(v_a_5741_);
v___x_5747_ = 32ULL;
v___x_5748_ = lean_uint64_shift_right(v___x_5746_, v___x_5747_);
v_fold_5749_ = lean_uint64_xor(v___x_5746_, v___x_5748_);
v___x_5750_ = 16ULL;
v___x_5751_ = lean_uint64_shift_right(v_fold_5749_, v___x_5750_);
v___x_5752_ = lean_uint64_xor(v_fold_5749_, v___x_5751_);
v___x_5753_ = lean_uint64_to_usize(v___x_5752_);
v___x_5754_ = lean_usize_of_nat(v___x_5745_);
v___x_5755_ = ((size_t)1ULL);
v___x_5756_ = lean_usize_sub(v___x_5754_, v___x_5755_);
v___x_5757_ = lean_usize_land(v___x_5753_, v___x_5756_);
v_bkt_5758_ = lean_array_uget_borrowed(v_buckets_5744_, v___x_5757_);
v___x_5759_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2_spec__2___redArg(v_a_5741_, v_bkt_5758_);
if (v___x_5759_ == 0)
{
lean_object* v___x_5761_; uint8_t v_isShared_5762_; uint8_t v_isSharedCheck_5780_; 
lean_inc_ref(v_buckets_5744_);
lean_inc(v_size_5743_);
v_isSharedCheck_5780_ = !lean_is_exclusive(v_m_5740_);
if (v_isSharedCheck_5780_ == 0)
{
lean_object* v_unused_5781_; lean_object* v_unused_5782_; 
v_unused_5781_ = lean_ctor_get(v_m_5740_, 1);
lean_dec(v_unused_5781_);
v_unused_5782_ = lean_ctor_get(v_m_5740_, 0);
lean_dec(v_unused_5782_);
v___x_5761_ = v_m_5740_;
v_isShared_5762_ = v_isSharedCheck_5780_;
goto v_resetjp_5760_;
}
else
{
lean_dec(v_m_5740_);
v___x_5761_ = lean_box(0);
v_isShared_5762_ = v_isSharedCheck_5780_;
goto v_resetjp_5760_;
}
v_resetjp_5760_:
{
lean_object* v___x_5763_; lean_object* v_size_x27_5764_; lean_object* v___x_5765_; lean_object* v_buckets_x27_5766_; lean_object* v___x_5767_; lean_object* v___x_5768_; lean_object* v___x_5769_; lean_object* v___x_5770_; lean_object* v___x_5771_; uint8_t v___x_5772_; 
v___x_5763_ = lean_unsigned_to_nat(1u);
v_size_x27_5764_ = lean_nat_add(v_size_5743_, v___x_5763_);
lean_dec(v_size_5743_);
lean_inc(v_bkt_5758_);
v___x_5765_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_5765_, 0, v_a_5741_);
lean_ctor_set(v___x_5765_, 1, v_b_5742_);
lean_ctor_set(v___x_5765_, 2, v_bkt_5758_);
v_buckets_x27_5766_ = lean_array_uset(v_buckets_5744_, v___x_5757_, v___x_5765_);
v___x_5767_ = lean_unsigned_to_nat(4u);
v___x_5768_ = lean_nat_mul(v_size_x27_5764_, v___x_5767_);
v___x_5769_ = lean_unsigned_to_nat(3u);
v___x_5770_ = lean_nat_div(v___x_5768_, v___x_5769_);
lean_dec(v___x_5768_);
v___x_5771_ = lean_array_get_size(v_buckets_x27_5766_);
v___x_5772_ = lean_nat_dec_le(v___x_5770_, v___x_5771_);
lean_dec(v___x_5770_);
if (v___x_5772_ == 0)
{
lean_object* v_val_5773_; lean_object* v___x_5775_; 
v_val_5773_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6_spec__8___redArg(v_buckets_x27_5766_);
if (v_isShared_5762_ == 0)
{
lean_ctor_set(v___x_5761_, 1, v_val_5773_);
lean_ctor_set(v___x_5761_, 0, v_size_x27_5764_);
v___x_5775_ = v___x_5761_;
goto v_reusejp_5774_;
}
else
{
lean_object* v_reuseFailAlloc_5776_; 
v_reuseFailAlloc_5776_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5776_, 0, v_size_x27_5764_);
lean_ctor_set(v_reuseFailAlloc_5776_, 1, v_val_5773_);
v___x_5775_ = v_reuseFailAlloc_5776_;
goto v_reusejp_5774_;
}
v_reusejp_5774_:
{
return v___x_5775_;
}
}
else
{
lean_object* v___x_5778_; 
if (v_isShared_5762_ == 0)
{
lean_ctor_set(v___x_5761_, 1, v_buckets_x27_5766_);
lean_ctor_set(v___x_5761_, 0, v_size_x27_5764_);
v___x_5778_ = v___x_5761_;
goto v_reusejp_5777_;
}
else
{
lean_object* v_reuseFailAlloc_5779_; 
v_reuseFailAlloc_5779_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5779_, 0, v_size_x27_5764_);
lean_ctor_set(v_reuseFailAlloc_5779_, 1, v_buckets_x27_5766_);
v___x_5778_ = v_reuseFailAlloc_5779_;
goto v_reusejp_5777_;
}
v_reusejp_5777_:
{
return v___x_5778_;
}
}
}
}
else
{
lean_dec(v_b_5742_);
lean_dec(v_a_5741_);
return v_m_5740_;
}
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__7___redArg___closed__0(void){
_start:
{
lean_object* v___x_5783_; 
v___x_5783_ = l_Lean_Compiler_LCNF_instInhabitedCodeDecl_default___redArg();
return v___x_5783_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__7___redArg(lean_object* v_upperBound_5784_, lean_object* v_a_5785_, lean_object* v_fvarId_5786_, lean_object* v_a_5787_, lean_object* v_b_5788_){
_start:
{
lean_object* v_a_5791_; uint8_t v___x_5795_; 
v___x_5795_ = lean_nat_dec_lt(v_a_5787_, v_upperBound_5784_);
if (v___x_5795_ == 0)
{
lean_object* v___x_5796_; 
lean_dec(v_a_5787_);
v___x_5796_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5796_, 0, v_b_5788_);
return v___x_5796_;
}
else
{
lean_object* v_fst_5797_; lean_object* v_snd_5798_; lean_object* v___x_5800_; uint8_t v_isShared_5801_; uint8_t v_isSharedCheck_5839_; 
v_fst_5797_ = lean_ctor_get(v_b_5788_, 0);
v_snd_5798_ = lean_ctor_get(v_b_5788_, 1);
v_isSharedCheck_5839_ = !lean_is_exclusive(v_b_5788_);
if (v_isSharedCheck_5839_ == 0)
{
v___x_5800_ = v_b_5788_;
v_isShared_5801_ = v_isSharedCheck_5839_;
goto v_resetjp_5799_;
}
else
{
lean_inc(v_snd_5798_);
lean_inc(v_fst_5797_);
lean_dec(v_b_5788_);
v___x_5800_ = lean_box(0);
v_isShared_5801_ = v_isSharedCheck_5839_;
goto v_resetjp_5799_;
}
v_resetjp_5799_:
{
lean_object* v___x_5806_; lean_object* v___x_5807_; 
v___x_5806_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__7___redArg___closed__0, &l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__7___redArg___closed__0_once, _init_l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__7___redArg___closed__0);
v___x_5807_ = lean_array_get(v___x_5806_, v_fst_5797_, v_a_5787_);
if (lean_obj_tag(v___x_5807_) == 7)
{
lean_object* v_fvarId_5808_; lean_object* v_n_5809_; uint8_t v_check_5810_; uint8_t v_persistent_5811_; lean_object* v___x_5813_; uint8_t v_isShared_5814_; uint8_t v_isSharedCheck_5837_; 
v_fvarId_5808_ = lean_ctor_get(v___x_5807_, 0);
v_n_5809_ = lean_ctor_get(v___x_5807_, 1);
v_check_5810_ = lean_ctor_get_uint8(v___x_5807_, sizeof(void*)*2);
v_persistent_5811_ = lean_ctor_get_uint8(v___x_5807_, sizeof(void*)*2 + 1);
v_isSharedCheck_5837_ = !lean_is_exclusive(v___x_5807_);
if (v_isSharedCheck_5837_ == 0)
{
v___x_5813_ = v___x_5807_;
v_isShared_5814_ = v_isSharedCheck_5837_;
goto v_resetjp_5812_;
}
else
{
lean_inc(v_n_5809_);
lean_inc(v_fvarId_5808_);
lean_dec(v___x_5807_);
v___x_5813_ = lean_box(0);
v_isShared_5814_ = v_isSharedCheck_5837_;
goto v_resetjp_5812_;
}
v_resetjp_5812_:
{
lean_object* v___x_5815_; 
v___x_5815_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5___redArg(v_a_5785_, v_fvarId_5808_);
if (lean_obj_tag(v___x_5815_) == 1)
{
lean_object* v_val_5816_; lean_object* v_fst_5817_; lean_object* v_snd_5818_; lean_object* v___x_5820_; uint8_t v_isShared_5821_; uint8_t v_isSharedCheck_5835_; 
v_val_5816_ = lean_ctor_get(v___x_5815_, 0);
lean_inc(v_val_5816_);
lean_dec_ref_known(v___x_5815_, 1);
v_fst_5817_ = lean_ctor_get(v_val_5816_, 0);
v_snd_5818_ = lean_ctor_get(v_val_5816_, 1);
v_isSharedCheck_5835_ = !lean_is_exclusive(v_val_5816_);
if (v_isSharedCheck_5835_ == 0)
{
v___x_5820_ = v_val_5816_;
v_isShared_5821_ = v_isSharedCheck_5835_;
goto v_resetjp_5819_;
}
else
{
lean_inc(v_snd_5818_);
lean_inc(v_fst_5817_);
lean_dec(v_val_5816_);
v___x_5820_ = lean_box(0);
v_isShared_5821_ = v_isSharedCheck_5835_;
goto v_resetjp_5819_;
}
v_resetjp_5819_:
{
uint8_t v___x_5822_; 
v___x_5822_ = l_Lean_instBEqFVarId_beq(v_fst_5817_, v_fvarId_5786_);
lean_dec(v_fst_5817_);
if (v___x_5822_ == 0)
{
lean_del_object(v___x_5820_);
lean_dec(v_snd_5818_);
lean_del_object(v___x_5813_);
lean_dec(v_n_5809_);
lean_dec(v_fvarId_5808_);
goto v___jp_5802_;
}
else
{
uint8_t v___x_5823_; 
v___x_5823_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2___redArg(v_snd_5798_, v_snd_5818_);
if (v___x_5823_ == 0)
{
if (v_persistent_5811_ == 0)
{
lean_object* v___x_5824_; lean_object* v___x_5825_; lean_object* v___x_5826_; lean_object* v___x_5827_; lean_object* v___x_5829_; 
lean_del_object(v___x_5800_);
v___x_5824_ = lean_box(0);
v___x_5825_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6___redArg(v_snd_5798_, v_snd_5818_, v___x_5824_);
v___x_5826_ = lean_unsigned_to_nat(1u);
v___x_5827_ = lean_nat_sub(v_n_5809_, v___x_5826_);
lean_dec(v_n_5809_);
if (v_isShared_5814_ == 0)
{
lean_ctor_set(v___x_5813_, 1, v___x_5827_);
v___x_5829_ = v___x_5813_;
goto v_reusejp_5828_;
}
else
{
lean_object* v_reuseFailAlloc_5834_; 
v_reuseFailAlloc_5834_ = lean_alloc_ctor(7, 2, 2);
lean_ctor_set(v_reuseFailAlloc_5834_, 0, v_fvarId_5808_);
lean_ctor_set(v_reuseFailAlloc_5834_, 1, v___x_5827_);
lean_ctor_set_uint8(v_reuseFailAlloc_5834_, sizeof(void*)*2, v_check_5810_);
lean_ctor_set_uint8(v_reuseFailAlloc_5834_, sizeof(void*)*2 + 1, v_persistent_5811_);
v___x_5829_ = v_reuseFailAlloc_5834_;
goto v_reusejp_5828_;
}
v_reusejp_5828_:
{
lean_object* v___x_5830_; lean_object* v___x_5832_; 
v___x_5830_ = lean_array_set(v_fst_5797_, v_a_5787_, v___x_5829_);
if (v_isShared_5821_ == 0)
{
lean_ctor_set(v___x_5820_, 1, v___x_5825_);
lean_ctor_set(v___x_5820_, 0, v___x_5830_);
v___x_5832_ = v___x_5820_;
goto v_reusejp_5831_;
}
else
{
lean_object* v_reuseFailAlloc_5833_; 
v_reuseFailAlloc_5833_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5833_, 0, v___x_5830_);
lean_ctor_set(v_reuseFailAlloc_5833_, 1, v___x_5825_);
v___x_5832_ = v_reuseFailAlloc_5833_;
goto v_reusejp_5831_;
}
v_reusejp_5831_:
{
v_a_5791_ = v___x_5832_;
goto v___jp_5790_;
}
}
}
else
{
lean_del_object(v___x_5820_);
lean_dec(v_snd_5818_);
lean_del_object(v___x_5813_);
lean_dec(v_n_5809_);
lean_dec(v_fvarId_5808_);
goto v___jp_5802_;
}
}
else
{
lean_del_object(v___x_5820_);
lean_dec(v_snd_5818_);
lean_del_object(v___x_5813_);
lean_dec(v_n_5809_);
lean_dec(v_fvarId_5808_);
goto v___jp_5802_;
}
}
}
}
else
{
lean_object* v___x_5836_; 
lean_dec(v___x_5815_);
lean_del_object(v___x_5813_);
lean_dec(v_n_5809_);
lean_dec(v_fvarId_5808_);
lean_del_object(v___x_5800_);
v___x_5836_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5836_, 0, v_fst_5797_);
lean_ctor_set(v___x_5836_, 1, v_snd_5798_);
v_a_5791_ = v___x_5836_;
goto v___jp_5790_;
}
}
}
else
{
lean_object* v___x_5838_; 
lean_dec(v___x_5807_);
lean_del_object(v___x_5800_);
v___x_5838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5838_, 0, v_fst_5797_);
lean_ctor_set(v___x_5838_, 1, v_snd_5798_);
v_a_5791_ = v___x_5838_;
goto v___jp_5790_;
}
v___jp_5802_:
{
lean_object* v___x_5804_; 
if (v_isShared_5801_ == 0)
{
v___x_5804_ = v___x_5800_;
goto v_reusejp_5803_;
}
else
{
lean_object* v_reuseFailAlloc_5805_; 
v_reuseFailAlloc_5805_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5805_, 0, v_fst_5797_);
lean_ctor_set(v_reuseFailAlloc_5805_, 1, v_snd_5798_);
v___x_5804_ = v_reuseFailAlloc_5805_;
goto v_reusejp_5803_;
}
v_reusejp_5803_:
{
v_a_5791_ = v___x_5804_;
goto v___jp_5790_;
}
}
}
}
v___jp_5790_:
{
lean_object* v___x_5792_; lean_object* v___x_5793_; 
v___x_5792_ = lean_unsigned_to_nat(1u);
v___x_5793_ = lean_nat_add(v_a_5787_, v___x_5792_);
lean_dec(v_a_5787_);
v_a_5787_ = v___x_5793_;
v_b_5788_ = v_a_5791_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__7___redArg___boxed(lean_object* v_upperBound_5840_, lean_object* v_a_5841_, lean_object* v_fvarId_5842_, lean_object* v_a_5843_, lean_object* v_b_5844_, lean_object* v___y_5845_){
_start:
{
lean_object* v_res_5846_; 
v_res_5846_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__7___redArg(v_upperBound_5840_, v_a_5841_, v_fvarId_5842_, v_a_5843_, v_b_5844_);
lean_dec(v_fvarId_5842_);
lean_dec_ref(v_a_5841_);
lean_dec(v_upperBound_5840_);
return v_res_5846_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___closed__4(void){
_start:
{
lean_object* v___x_5853_; lean_object* v___x_5854_; lean_object* v___x_5855_; 
v___x_5853_ = lean_box(0);
v___x_5854_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___closed__3));
v___x_5855_ = l_Lean_Expr_const___override(v___x_5854_, v___x_5853_);
return v___x_5855_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3(lean_object* v___x_5856_, lean_object* v_fvarId_5857_, lean_object* v___x_5858_, lean_object* v_objs_x3f_5859_, uint8_t v___x_5860_, lean_object* v_as_5861_, size_t v_sz_5862_, size_t v_i_5863_, lean_object* v_b_5864_, lean_object* v___y_5865_, lean_object* v___y_5866_, lean_object* v___y_5867_, lean_object* v___y_5868_){
_start:
{
lean_object* v_a_5871_; uint8_t v___x_5875_; 
v___x_5875_ = lean_usize_dec_lt(v_i_5863_, v_sz_5862_);
if (v___x_5875_ == 0)
{
lean_object* v___x_5876_; 
lean_dec(v_objs_x3f_5859_);
lean_dec(v_fvarId_5857_);
v___x_5876_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5876_, 0, v_b_5864_);
return v___x_5876_;
}
else
{
lean_object* v_snd_5877_; 
v_snd_5877_ = lean_ctor_get(v_b_5864_, 1);
lean_inc(v_snd_5877_);
if (lean_obj_tag(v_snd_5877_) == 0)
{
lean_object* v_fst_5878_; lean_object* v___x_5880_; uint8_t v_isShared_5881_; uint8_t v_isSharedCheck_5886_; 
lean_dec(v_objs_x3f_5859_);
lean_dec(v_fvarId_5857_);
v_fst_5878_ = lean_ctor_get(v_b_5864_, 0);
v_isSharedCheck_5886_ = !lean_is_exclusive(v_b_5864_);
if (v_isSharedCheck_5886_ == 0)
{
lean_object* v_unused_5887_; 
v_unused_5887_ = lean_ctor_get(v_b_5864_, 1);
lean_dec(v_unused_5887_);
v___x_5880_ = v_b_5864_;
v_isShared_5881_ = v_isSharedCheck_5886_;
goto v_resetjp_5879_;
}
else
{
lean_inc(v_fst_5878_);
lean_dec(v_b_5864_);
v___x_5880_ = lean_box(0);
v_isShared_5881_ = v_isSharedCheck_5886_;
goto v_resetjp_5879_;
}
v_resetjp_5879_:
{
lean_object* v___x_5883_; 
if (v_isShared_5881_ == 0)
{
v___x_5883_ = v___x_5880_;
goto v_reusejp_5882_;
}
else
{
lean_object* v_reuseFailAlloc_5885_; 
v_reuseFailAlloc_5885_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5885_, 0, v_fst_5878_);
lean_ctor_set(v_reuseFailAlloc_5885_, 1, v_snd_5877_);
v___x_5883_ = v_reuseFailAlloc_5885_;
goto v_reusejp_5882_;
}
v_reusejp_5882_:
{
lean_object* v___x_5884_; 
v___x_5884_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5884_, 0, v___x_5883_);
return v___x_5884_;
}
}
}
else
{
lean_object* v_fst_5888_; lean_object* v___x_5890_; uint8_t v_isShared_5891_; uint8_t v_isSharedCheck_5931_; 
v_fst_5888_ = lean_ctor_get(v_b_5864_, 0);
v_isSharedCheck_5931_ = !lean_is_exclusive(v_b_5864_);
if (v_isSharedCheck_5931_ == 0)
{
lean_object* v_unused_5932_; 
v_unused_5932_ = lean_ctor_get(v_b_5864_, 1);
lean_dec(v_unused_5932_);
v___x_5890_ = v_b_5864_;
v_isShared_5891_ = v_isSharedCheck_5931_;
goto v_resetjp_5889_;
}
else
{
lean_inc(v_fst_5888_);
lean_dec(v_b_5864_);
v___x_5890_ = lean_box(0);
v_isShared_5891_ = v_isSharedCheck_5931_;
goto v_resetjp_5889_;
}
v_resetjp_5889_:
{
lean_object* v_head_5892_; lean_object* v_tail_5893_; lean_object* v___x_5895_; uint8_t v_isShared_5896_; uint8_t v_isSharedCheck_5930_; 
v_head_5892_ = lean_ctor_get(v_snd_5877_, 0);
v_tail_5893_ = lean_ctor_get(v_snd_5877_, 1);
v_isSharedCheck_5930_ = !lean_is_exclusive(v_snd_5877_);
if (v_isSharedCheck_5930_ == 0)
{
v___x_5895_ = v_snd_5877_;
v_isShared_5896_ = v_isSharedCheck_5930_;
goto v_resetjp_5894_;
}
else
{
lean_inc(v_tail_5893_);
lean_inc(v_head_5892_);
lean_dec(v_snd_5877_);
v___x_5895_ = lean_box(0);
v_isShared_5896_ = v_isSharedCheck_5930_;
goto v_resetjp_5894_;
}
v_resetjp_5894_:
{
lean_object* v_a_5901_; uint8_t v___x_5902_; 
v_a_5901_ = lean_array_uget_borrowed(v_as_5861_, v_i_5863_);
lean_inc(v_a_5901_);
v___x_5902_ = l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_isPossibleRef(v_a_5901_);
if (v___x_5902_ == 0)
{
lean_del_object(v___x_5895_);
lean_dec(v_head_5892_);
goto v___jp_5897_;
}
else
{
uint8_t v___x_5903_; 
v___x_5903_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2___redArg(v___x_5856_, v_head_5892_);
if (v___x_5903_ == 0)
{
lean_object* v___x_5904_; uint8_t v___x_5905_; uint8_t v___x_5906_; lean_object* v___x_5907_; lean_object* v___x_5909_; 
lean_del_object(v___x_5890_);
v___x_5904_ = lean_unsigned_to_nat(0u);
v___x_5905_ = lean_nat_dec_eq(v___x_5858_, v___x_5904_);
v___x_5906_ = 1;
v___x_5907_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___closed__1));
lean_inc(v_fvarId_5857_);
if (v_isShared_5896_ == 0)
{
lean_ctor_set_tag(v___x_5895_, 6);
lean_ctor_set(v___x_5895_, 1, v_fvarId_5857_);
v___x_5909_ = v___x_5895_;
goto v_reusejp_5908_;
}
else
{
lean_object* v_reuseFailAlloc_5929_; 
v_reuseFailAlloc_5929_ = lean_alloc_ctor(6, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5929_, 0, v_head_5892_);
lean_ctor_set(v_reuseFailAlloc_5929_, 1, v_fvarId_5857_);
v___x_5909_ = v_reuseFailAlloc_5929_;
goto v_reusejp_5908_;
}
v_reusejp_5908_:
{
lean_object* v___x_5910_; 
lean_inc(v_a_5901_);
v___x_5910_ = l_Lean_Compiler_LCNF_mkLetDecl(v___x_5906_, v___x_5907_, v_a_5901_, v___x_5909_, v___y_5865_, v___y_5866_, v___y_5867_, v___y_5868_);
if (lean_obj_tag(v___x_5910_) == 0)
{
lean_object* v_a_5911_; lean_object* v_fvarId_5912_; lean_object* v___x_5913_; uint8_t v___y_5915_; lean_object* v___x_5919_; uint8_t v___x_5920_; 
v_a_5911_ = lean_ctor_get(v___x_5910_, 0);
lean_inc(v_a_5911_);
lean_dec_ref_known(v___x_5910_, 1);
v_fvarId_5912_ = lean_ctor_get(v_a_5911_, 0);
v___x_5913_ = lean_unsigned_to_nat(1u);
v___x_5919_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___closed__4, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___closed__4_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___closed__4);
v___x_5920_ = lean_expr_eqv(v_a_5901_, v___x_5919_);
if (v___x_5920_ == 0)
{
v___y_5915_ = v___x_5860_;
goto v___jp_5914_;
}
else
{
v___y_5915_ = v___x_5905_;
goto v___jp_5914_;
}
v___jp_5914_:
{
lean_object* v___x_5916_; lean_object* v___x_5917_; lean_object* v___x_5918_; 
lean_inc(v_objs_x3f_5859_);
lean_inc(v_fvarId_5912_);
v___x_5916_ = lean_alloc_ctor(12, 4, 2);
lean_ctor_set(v___x_5916_, 0, v_fvarId_5912_);
lean_ctor_set(v___x_5916_, 1, v___x_5913_);
lean_ctor_set(v___x_5916_, 2, v_objs_x3f_5859_);
lean_ctor_set(v___x_5916_, 3, v_fst_5888_);
lean_ctor_set_uint8(v___x_5916_, sizeof(void*)*4, v___y_5915_);
lean_ctor_set_uint8(v___x_5916_, sizeof(void*)*4 + 1, v___x_5905_);
v___x_5917_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5917_, 0, v_a_5911_);
lean_ctor_set(v___x_5917_, 1, v___x_5916_);
v___x_5918_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5918_, 0, v___x_5917_);
lean_ctor_set(v___x_5918_, 1, v_tail_5893_);
v_a_5871_ = v___x_5918_;
goto v___jp_5870_;
}
}
else
{
lean_object* v_a_5921_; lean_object* v___x_5923_; uint8_t v_isShared_5924_; uint8_t v_isSharedCheck_5928_; 
lean_dec(v_tail_5893_);
lean_dec(v_fst_5888_);
lean_dec(v_objs_x3f_5859_);
lean_dec(v_fvarId_5857_);
v_a_5921_ = lean_ctor_get(v___x_5910_, 0);
v_isSharedCheck_5928_ = !lean_is_exclusive(v___x_5910_);
if (v_isSharedCheck_5928_ == 0)
{
v___x_5923_ = v___x_5910_;
v_isShared_5924_ = v_isSharedCheck_5928_;
goto v_resetjp_5922_;
}
else
{
lean_inc(v_a_5921_);
lean_dec(v___x_5910_);
v___x_5923_ = lean_box(0);
v_isShared_5924_ = v_isSharedCheck_5928_;
goto v_resetjp_5922_;
}
v_resetjp_5922_:
{
lean_object* v___x_5926_; 
if (v_isShared_5924_ == 0)
{
v___x_5926_ = v___x_5923_;
goto v_reusejp_5925_;
}
else
{
lean_object* v_reuseFailAlloc_5927_; 
v_reuseFailAlloc_5927_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5927_, 0, v_a_5921_);
v___x_5926_ = v_reuseFailAlloc_5927_;
goto v_reusejp_5925_;
}
v_reusejp_5925_:
{
return v___x_5926_;
}
}
}
}
}
else
{
lean_del_object(v___x_5895_);
lean_dec(v_head_5892_);
goto v___jp_5897_;
}
}
v___jp_5897_:
{
lean_object* v___x_5899_; 
if (v_isShared_5891_ == 0)
{
lean_ctor_set(v___x_5890_, 1, v_tail_5893_);
v___x_5899_ = v___x_5890_;
goto v_reusejp_5898_;
}
else
{
lean_object* v_reuseFailAlloc_5900_; 
v_reuseFailAlloc_5900_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5900_, 0, v_fst_5888_);
lean_ctor_set(v_reuseFailAlloc_5900_, 1, v_tail_5893_);
v___x_5899_ = v_reuseFailAlloc_5900_;
goto v_reusejp_5898_;
}
v_reusejp_5898_:
{
v_a_5871_ = v___x_5899_;
goto v___jp_5870_;
}
}
}
}
}
}
v___jp_5870_:
{
size_t v___x_5872_; size_t v___x_5873_; 
v___x_5872_ = ((size_t)1ULL);
v___x_5873_ = lean_usize_add(v_i_5863_, v___x_5872_);
v_i_5863_ = v___x_5873_;
v_b_5864_ = v_a_5871_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3___boxed(lean_object* v___x_5933_, lean_object* v_fvarId_5934_, lean_object* v___x_5935_, lean_object* v_objs_x3f_5936_, lean_object* v___x_5937_, lean_object* v_as_5938_, lean_object* v_sz_5939_, lean_object* v_i_5940_, lean_object* v_b_5941_, lean_object* v___y_5942_, lean_object* v___y_5943_, lean_object* v___y_5944_, lean_object* v___y_5945_, lean_object* v___y_5946_){
_start:
{
uint8_t v___x_14696__boxed_5947_; size_t v_sz_boxed_5948_; size_t v_i_boxed_5949_; lean_object* v_res_5950_; 
v___x_14696__boxed_5947_ = lean_unbox(v___x_5937_);
v_sz_boxed_5948_ = lean_unbox_usize(v_sz_5939_);
lean_dec(v_sz_5939_);
v_i_boxed_5949_ = lean_unbox_usize(v_i_5940_);
lean_dec(v_i_5940_);
v_res_5950_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3(v___x_5933_, v_fvarId_5934_, v___x_5935_, v_objs_x3f_5936_, v___x_14696__boxed_5947_, v_as_5938_, v_sz_boxed_5948_, v_i_boxed_5949_, v_b_5941_, v___y_5942_, v___y_5943_, v___y_5944_, v___y_5945_);
lean_dec(v___y_5945_);
lean_dec_ref(v___y_5944_);
lean_dec(v___y_5943_);
lean_dec_ref(v___y_5942_);
lean_dec_ref(v_as_5938_);
lean_dec(v___x_5935_);
lean_dec_ref(v___x_5933_);
return v_res_5950_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__4(lean_object* v_as_5951_, size_t v_i_5952_, size_t v_stop_5953_, lean_object* v_b_5954_){
_start:
{
lean_object* v___y_5956_; uint8_t v___x_5960_; 
v___x_5960_ = lean_usize_dec_eq(v_i_5952_, v_stop_5953_);
if (v___x_5960_ == 0)
{
lean_object* v___x_5961_; 
v___x_5961_ = lean_array_uget_borrowed(v_as_5951_, v_i_5952_);
if (lean_obj_tag(v___x_5961_) == 7)
{
lean_object* v_n_5962_; lean_object* v___x_5963_; uint8_t v___x_5964_; 
v_n_5962_ = lean_ctor_get(v___x_5961_, 1);
v___x_5963_ = lean_unsigned_to_nat(0u);
v___x_5964_ = lean_nat_dec_eq(v_n_5962_, v___x_5963_);
if (v___x_5964_ == 0)
{
lean_object* v___x_5965_; 
lean_inc_ref(v___x_5961_);
v___x_5965_ = lean_array_push(v_b_5954_, v___x_5961_);
v___y_5956_ = v___x_5965_;
goto v___jp_5955_;
}
else
{
v___y_5956_ = v_b_5954_;
goto v___jp_5955_;
}
}
else
{
lean_object* v___x_5966_; 
lean_inc(v___x_5961_);
v___x_5966_ = lean_array_push(v_b_5954_, v___x_5961_);
v___y_5956_ = v___x_5966_;
goto v___jp_5955_;
}
}
else
{
return v_b_5954_;
}
v___jp_5955_:
{
size_t v___x_5957_; size_t v___x_5958_; 
v___x_5957_ = ((size_t)1ULL);
v___x_5958_ = lean_usize_add(v_i_5952_, v___x_5957_);
v_i_5952_ = v___x_5958_;
v_b_5954_ = v___y_5956_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__4___boxed(lean_object* v_as_5967_, lean_object* v_i_5968_, lean_object* v_stop_5969_, lean_object* v_b_5970_){
_start:
{
size_t v_i_boxed_5971_; size_t v_stop_boxed_5972_; lean_object* v_res_5973_; 
v_i_boxed_5971_ = lean_unbox_usize(v_i_5968_);
lean_dec(v_i_5968_);
v_stop_boxed_5972_ = lean_unbox_usize(v_stop_5969_);
lean_dec(v_stop_5969_);
v_res_5973_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__4(v_as_5967_, v_i_boxed_5971_, v_stop_boxed_5972_, v_b_5970_);
lean_dec_ref(v_as_5967_);
return v_res_5973_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__1___lam__0___boxed(lean_object* v_fields_5974_, lean_object* v_x_5975_, lean_object* v___y_5976_, lean_object* v___y_5977_, lean_object* v___y_5978_, lean_object* v___y_5979_, lean_object* v___y_5980_){
_start:
{
lean_object* v_res_5981_; 
v_res_5981_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__1___lam__0(v_fields_5974_, v_x_5975_, v___y_5976_, v___y_5977_, v___y_5978_, v___y_5979_);
lean_dec(v___y_5979_);
lean_dec_ref(v___y_5978_);
lean_dec(v___y_5977_);
lean_dec_ref(v___y_5976_);
return v_res_5981_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__1(lean_object* v_fields_5982_, lean_object* v_i_5983_, lean_object* v_as_5984_, lean_object* v___y_5985_, lean_object* v___y_5986_, lean_object* v___y_5987_, lean_object* v___y_5988_){
_start:
{
lean_object* v___x_5990_; uint8_t v___x_5991_; 
v___x_5990_ = lean_array_get_size(v_as_5984_);
v___x_5991_ = lean_nat_dec_lt(v_i_5983_, v___x_5990_);
if (v___x_5991_ == 0)
{
lean_object* v___x_5992_; 
lean_dec(v_i_5983_);
lean_dec_ref(v_fields_5982_);
v___x_5992_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5992_, 0, v_as_5984_);
return v___x_5992_;
}
else
{
lean_object* v___f_5993_; lean_object* v_a_5994_; lean_object* v___x_5995_; 
lean_inc_ref(v_fields_5982_);
v___f_5993_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__1___lam__0___boxed), 7, 1);
lean_closure_set(v___f_5993_, 0, v_fields_5982_);
v_a_5994_ = lean_array_fget_borrowed(v_as_5984_, v_i_5983_);
lean_inc(v_a_5994_);
v___x_5995_ = l_Lean_Compiler_LCNF_Alt_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__0___redArg(v_a_5994_, v___f_5993_, v___y_5985_, v___y_5986_, v___y_5987_, v___y_5988_);
if (lean_obj_tag(v___x_5995_) == 0)
{
lean_object* v_a_5996_; size_t v___x_5997_; size_t v___x_5998_; uint8_t v___x_5999_; 
v_a_5996_ = lean_ctor_get(v___x_5995_, 0);
lean_inc(v_a_5996_);
lean_dec_ref_known(v___x_5995_, 1);
v___x_5997_ = lean_ptr_addr(v_a_5994_);
v___x_5998_ = lean_ptr_addr(v_a_5996_);
v___x_5999_ = lean_usize_dec_eq(v___x_5997_, v___x_5998_);
if (v___x_5999_ == 0)
{
lean_object* v___x_6000_; lean_object* v___x_6001_; lean_object* v___x_6002_; 
v___x_6000_ = lean_unsigned_to_nat(1u);
v___x_6001_ = lean_nat_add(v_i_5983_, v___x_6000_);
v___x_6002_ = lean_array_fset(v_as_5984_, v_i_5983_, v_a_5996_);
lean_dec(v_i_5983_);
v_i_5983_ = v___x_6001_;
v_as_5984_ = v___x_6002_;
goto _start;
}
else
{
lean_object* v___x_6004_; lean_object* v___x_6005_; 
lean_dec(v_a_5996_);
v___x_6004_ = lean_unsigned_to_nat(1u);
v___x_6005_ = lean_nat_add(v_i_5983_, v___x_6004_);
lean_dec(v_i_5983_);
v_i_5983_ = v___x_6005_;
goto _start;
}
}
else
{
lean_object* v_a_6007_; lean_object* v___x_6009_; uint8_t v_isShared_6010_; uint8_t v_isSharedCheck_6014_; 
lean_dec_ref(v_as_5984_);
lean_dec(v_i_5983_);
lean_dec_ref(v_fields_5982_);
v_a_6007_ = lean_ctor_get(v___x_5995_, 0);
v_isSharedCheck_6014_ = !lean_is_exclusive(v___x_5995_);
if (v_isSharedCheck_6014_ == 0)
{
v___x_6009_ = v___x_5995_;
v_isShared_6010_ = v_isSharedCheck_6014_;
goto v_resetjp_6008_;
}
else
{
lean_inc(v_a_6007_);
lean_dec(v___x_5995_);
v___x_6009_ = lean_box(0);
v_isShared_6010_ = v_isSharedCheck_6014_;
goto v_resetjp_6008_;
}
v_resetjp_6008_:
{
lean_object* v___x_6012_; 
if (v_isShared_6010_ == 0)
{
v___x_6012_ = v___x_6009_;
goto v_reusejp_6011_;
}
else
{
lean_object* v_reuseFailAlloc_6013_; 
v_reuseFailAlloc_6013_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6013_, 0, v_a_6007_);
v___x_6012_ = v_reuseFailAlloc_6013_;
goto v_reusejp_6011_;
}
v_reusejp_6011_:
{
return v___x_6012_;
}
}
}
}
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc___closed__1(void){
_start:
{
lean_object* v___x_6017_; lean_object* v___x_6018_; lean_object* v___x_6019_; 
v___x_6017_ = lean_box(0);
v___x_6018_ = lean_unsigned_to_nat(16u);
v___x_6019_ = lean_mk_array(v___x_6018_, v___x_6017_);
return v___x_6019_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc___closed__2(void){
_start:
{
lean_object* v___x_6020_; lean_object* v___x_6021_; lean_object* v___x_6022_; 
v___x_6020_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc___closed__1, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc___closed__1_once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc___closed__1);
v___x_6021_ = lean_unsigned_to_nat(0u);
v___x_6022_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6022_, 0, v___x_6021_);
lean_ctor_set(v___x_6022_, 1, v___x_6020_);
return v___x_6022_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc(lean_object* v_code_6023_, lean_object* v_fields_6024_, lean_object* v_a_6025_, lean_object* v_a_6026_, lean_object* v_a_6027_, lean_object* v_a_6028_){
_start:
{
switch(lean_obj_tag(v_code_6023_))
{
case 0:
{
lean_object* v_decl_6030_; lean_object* v_k_6031_; lean_object* v_fields_6033_; lean_object* v___y_6034_; lean_object* v___y_6035_; lean_object* v___y_6036_; lean_object* v___y_6037_; lean_object* v_value_6062_; 
v_decl_6030_ = lean_ctor_get(v_code_6023_, 0);
v_k_6031_ = lean_ctor_get(v_code_6023_, 1);
v_value_6062_ = lean_ctor_get(v_decl_6030_, 3);
lean_inc(v_value_6062_);
if (lean_obj_tag(v_value_6062_) == 6)
{
lean_object* v_fvarId_6063_; lean_object* v_i_6064_; lean_object* v_var_6065_; lean_object* v___x_6067_; uint8_t v_isShared_6068_; uint8_t v_isSharedCheck_6084_; 
v_fvarId_6063_ = lean_ctor_get(v_decl_6030_, 0);
v_i_6064_ = lean_ctor_get(v_value_6062_, 0);
v_var_6065_ = lean_ctor_get(v_value_6062_, 1);
v_isSharedCheck_6084_ = !lean_is_exclusive(v_value_6062_);
if (v_isSharedCheck_6084_ == 0)
{
v___x_6067_ = v_value_6062_;
v_isShared_6068_ = v_isSharedCheck_6084_;
goto v_resetjp_6066_;
}
else
{
lean_inc(v_var_6065_);
lean_inc(v_i_6064_);
lean_dec(v_value_6062_);
v___x_6067_ = lean_box(0);
v_isShared_6068_ = v_isSharedCheck_6084_;
goto v_resetjp_6066_;
}
v_resetjp_6066_:
{
lean_object* v___x_6069_; 
lean_inc(v_var_6065_);
v___x_6069_ = l_Lean_Compiler_LCNF_getType(v_var_6065_, v_a_6025_, v_a_6026_, v_a_6027_, v_a_6028_);
if (lean_obj_tag(v___x_6069_) == 0)
{
lean_object* v_a_6070_; uint8_t v___x_6071_; 
v_a_6070_ = lean_ctor_get(v___x_6069_, 0);
lean_inc(v_a_6070_);
lean_dec_ref_known(v___x_6069_, 1);
v___x_6071_ = l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_isStruct(v_a_6070_);
lean_dec(v_a_6070_);
if (v___x_6071_ == 0)
{
lean_del_object(v___x_6067_);
lean_dec(v_var_6065_);
lean_dec(v_i_6064_);
v_fields_6033_ = v_fields_6024_;
v___y_6034_ = v_a_6025_;
v___y_6035_ = v_a_6026_;
v___y_6036_ = v_a_6027_;
v___y_6037_ = v_a_6028_;
goto v___jp_6032_;
}
else
{
lean_object* v___x_6073_; 
if (v_isShared_6068_ == 0)
{
lean_ctor_set_tag(v___x_6067_, 0);
lean_ctor_set(v___x_6067_, 1, v_i_6064_);
lean_ctor_set(v___x_6067_, 0, v_var_6065_);
v___x_6073_ = v___x_6067_;
goto v_reusejp_6072_;
}
else
{
lean_object* v_reuseFailAlloc_6075_; 
v_reuseFailAlloc_6075_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6075_, 0, v_var_6065_);
lean_ctor_set(v_reuseFailAlloc_6075_, 1, v_i_6064_);
v___x_6073_ = v_reuseFailAlloc_6075_;
goto v_reusejp_6072_;
}
v_reusejp_6072_:
{
lean_object* v___x_6074_; 
lean_inc(v_fvarId_6063_);
v___x_6074_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Std_DHashMap_Internal_Raw_u2080_insertMany___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__1_spec__1___redArg(v_fields_6024_, v_fvarId_6063_, v___x_6073_);
v_fields_6033_ = v___x_6074_;
v___y_6034_ = v_a_6025_;
v___y_6035_ = v_a_6026_;
v___y_6036_ = v_a_6027_;
v___y_6037_ = v_a_6028_;
goto v___jp_6032_;
}
}
}
else
{
lean_object* v_a_6076_; lean_object* v___x_6078_; uint8_t v_isShared_6079_; uint8_t v_isSharedCheck_6083_; 
lean_del_object(v___x_6067_);
lean_dec(v_var_6065_);
lean_dec(v_i_6064_);
lean_dec_ref_known(v_code_6023_, 2);
lean_dec_ref(v_fields_6024_);
v_a_6076_ = lean_ctor_get(v___x_6069_, 0);
v_isSharedCheck_6083_ = !lean_is_exclusive(v___x_6069_);
if (v_isSharedCheck_6083_ == 0)
{
v___x_6078_ = v___x_6069_;
v_isShared_6079_ = v_isSharedCheck_6083_;
goto v_resetjp_6077_;
}
else
{
lean_inc(v_a_6076_);
lean_dec(v___x_6069_);
v___x_6078_ = lean_box(0);
v_isShared_6079_ = v_isSharedCheck_6083_;
goto v_resetjp_6077_;
}
v_resetjp_6077_:
{
lean_object* v___x_6081_; 
if (v_isShared_6079_ == 0)
{
v___x_6081_ = v___x_6078_;
goto v_reusejp_6080_;
}
else
{
lean_object* v_reuseFailAlloc_6082_; 
v_reuseFailAlloc_6082_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6082_, 0, v_a_6076_);
v___x_6081_ = v_reuseFailAlloc_6082_;
goto v_reusejp_6080_;
}
v_reusejp_6080_:
{
return v___x_6081_;
}
}
}
}
}
else
{
lean_dec(v_value_6062_);
v_fields_6033_ = v_fields_6024_;
v___y_6034_ = v_a_6025_;
v___y_6035_ = v_a_6026_;
v___y_6036_ = v_a_6027_;
v___y_6037_ = v_a_6028_;
goto v___jp_6032_;
}
v___jp_6032_:
{
lean_object* v___x_6038_; 
lean_inc_ref(v_k_6031_);
v___x_6038_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc(v_k_6031_, v_fields_6033_, v___y_6034_, v___y_6035_, v___y_6036_, v___y_6037_);
if (lean_obj_tag(v___x_6038_) == 0)
{
lean_object* v_a_6039_; lean_object* v___x_6041_; uint8_t v_isShared_6042_; uint8_t v_isSharedCheck_6061_; 
v_a_6039_ = lean_ctor_get(v___x_6038_, 0);
v_isSharedCheck_6061_ = !lean_is_exclusive(v___x_6038_);
if (v_isSharedCheck_6061_ == 0)
{
v___x_6041_ = v___x_6038_;
v_isShared_6042_ = v_isSharedCheck_6061_;
goto v_resetjp_6040_;
}
else
{
lean_inc(v_a_6039_);
lean_dec(v___x_6038_);
v___x_6041_ = lean_box(0);
v_isShared_6042_ = v_isSharedCheck_6061_;
goto v_resetjp_6040_;
}
v_resetjp_6040_:
{
size_t v___x_6043_; size_t v___x_6044_; uint8_t v___x_6045_; 
v___x_6043_ = lean_ptr_addr(v_k_6031_);
v___x_6044_ = lean_ptr_addr(v_a_6039_);
v___x_6045_ = lean_usize_dec_eq(v___x_6043_, v___x_6044_);
if (v___x_6045_ == 0)
{
lean_object* v___x_6047_; uint8_t v_isShared_6048_; uint8_t v_isSharedCheck_6055_; 
lean_inc_ref(v_decl_6030_);
v_isSharedCheck_6055_ = !lean_is_exclusive(v_code_6023_);
if (v_isSharedCheck_6055_ == 0)
{
lean_object* v_unused_6056_; lean_object* v_unused_6057_; 
v_unused_6056_ = lean_ctor_get(v_code_6023_, 1);
lean_dec(v_unused_6056_);
v_unused_6057_ = lean_ctor_get(v_code_6023_, 0);
lean_dec(v_unused_6057_);
v___x_6047_ = v_code_6023_;
v_isShared_6048_ = v_isSharedCheck_6055_;
goto v_resetjp_6046_;
}
else
{
lean_dec(v_code_6023_);
v___x_6047_ = lean_box(0);
v_isShared_6048_ = v_isSharedCheck_6055_;
goto v_resetjp_6046_;
}
v_resetjp_6046_:
{
lean_object* v___x_6050_; 
if (v_isShared_6048_ == 0)
{
lean_ctor_set(v___x_6047_, 1, v_a_6039_);
v___x_6050_ = v___x_6047_;
goto v_reusejp_6049_;
}
else
{
lean_object* v_reuseFailAlloc_6054_; 
v_reuseFailAlloc_6054_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6054_, 0, v_decl_6030_);
lean_ctor_set(v_reuseFailAlloc_6054_, 1, v_a_6039_);
v___x_6050_ = v_reuseFailAlloc_6054_;
goto v_reusejp_6049_;
}
v_reusejp_6049_:
{
lean_object* v___x_6052_; 
if (v_isShared_6042_ == 0)
{
lean_ctor_set(v___x_6041_, 0, v___x_6050_);
v___x_6052_ = v___x_6041_;
goto v_reusejp_6051_;
}
else
{
lean_object* v_reuseFailAlloc_6053_; 
v_reuseFailAlloc_6053_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6053_, 0, v___x_6050_);
v___x_6052_ = v_reuseFailAlloc_6053_;
goto v_reusejp_6051_;
}
v_reusejp_6051_:
{
return v___x_6052_;
}
}
}
}
else
{
lean_object* v___x_6059_; 
lean_dec(v_a_6039_);
if (v_isShared_6042_ == 0)
{
lean_ctor_set(v___x_6041_, 0, v_code_6023_);
v___x_6059_ = v___x_6041_;
goto v_reusejp_6058_;
}
else
{
lean_object* v_reuseFailAlloc_6060_; 
v_reuseFailAlloc_6060_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6060_, 0, v_code_6023_);
v___x_6059_ = v_reuseFailAlloc_6060_;
goto v_reusejp_6058_;
}
v_reusejp_6058_:
{
return v___x_6059_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_6023_, 2);
return v___x_6038_;
}
}
}
case 2:
{
lean_object* v_decl_6085_; lean_object* v_k_6086_; lean_object* v_params_6087_; lean_object* v_type_6088_; lean_object* v_value_6089_; uint8_t v___x_6090_; lean_object* v___x_6091_; 
v_decl_6085_ = lean_ctor_get(v_code_6023_, 0);
v_k_6086_ = lean_ctor_get(v_code_6023_, 1);
v_params_6087_ = lean_ctor_get(v_decl_6085_, 2);
v_type_6088_ = lean_ctor_get(v_decl_6085_, 3);
v_value_6089_ = lean_ctor_get(v_decl_6085_, 4);
v___x_6090_ = 1;
lean_inc_ref(v_fields_6024_);
lean_inc_ref(v_value_6089_);
v___x_6091_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc(v_value_6089_, v_fields_6024_, v_a_6025_, v_a_6026_, v_a_6027_, v_a_6028_);
if (lean_obj_tag(v___x_6091_) == 0)
{
lean_object* v_a_6092_; lean_object* v___x_6093_; 
v_a_6092_ = lean_ctor_get(v___x_6091_, 0);
lean_inc(v_a_6092_);
lean_dec_ref_known(v___x_6091_, 1);
lean_inc_ref(v_params_6087_);
lean_inc_ref(v_type_6088_);
lean_inc_ref(v_decl_6085_);
v___x_6093_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_6090_, v_decl_6085_, v_type_6088_, v_params_6087_, v_a_6092_, v_a_6026_);
if (lean_obj_tag(v___x_6093_) == 0)
{
lean_object* v_a_6094_; lean_object* v___x_6095_; 
v_a_6094_ = lean_ctor_get(v___x_6093_, 0);
lean_inc(v_a_6094_);
lean_dec_ref_known(v___x_6093_, 1);
lean_inc_ref(v_k_6086_);
v___x_6095_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc(v_k_6086_, v_fields_6024_, v_a_6025_, v_a_6026_, v_a_6027_, v_a_6028_);
if (lean_obj_tag(v___x_6095_) == 0)
{
lean_object* v_a_6096_; lean_object* v___x_6098_; uint8_t v_isShared_6099_; uint8_t v_isSharedCheck_6133_; 
v_a_6096_ = lean_ctor_get(v___x_6095_, 0);
v_isSharedCheck_6133_ = !lean_is_exclusive(v___x_6095_);
if (v_isSharedCheck_6133_ == 0)
{
v___x_6098_ = v___x_6095_;
v_isShared_6099_ = v_isSharedCheck_6133_;
goto v_resetjp_6097_;
}
else
{
lean_inc(v_a_6096_);
lean_dec(v___x_6095_);
v___x_6098_ = lean_box(0);
v_isShared_6099_ = v_isSharedCheck_6133_;
goto v_resetjp_6097_;
}
v_resetjp_6097_:
{
size_t v___x_6100_; size_t v___x_6101_; uint8_t v___x_6102_; 
v___x_6100_ = lean_ptr_addr(v_k_6086_);
v___x_6101_ = lean_ptr_addr(v_a_6096_);
v___x_6102_ = lean_usize_dec_eq(v___x_6100_, v___x_6101_);
if (v___x_6102_ == 0)
{
lean_object* v___x_6104_; uint8_t v_isShared_6105_; uint8_t v_isSharedCheck_6112_; 
v_isSharedCheck_6112_ = !lean_is_exclusive(v_code_6023_);
if (v_isSharedCheck_6112_ == 0)
{
lean_object* v_unused_6113_; lean_object* v_unused_6114_; 
v_unused_6113_ = lean_ctor_get(v_code_6023_, 1);
lean_dec(v_unused_6113_);
v_unused_6114_ = lean_ctor_get(v_code_6023_, 0);
lean_dec(v_unused_6114_);
v___x_6104_ = v_code_6023_;
v_isShared_6105_ = v_isSharedCheck_6112_;
goto v_resetjp_6103_;
}
else
{
lean_dec(v_code_6023_);
v___x_6104_ = lean_box(0);
v_isShared_6105_ = v_isSharedCheck_6112_;
goto v_resetjp_6103_;
}
v_resetjp_6103_:
{
lean_object* v___x_6107_; 
if (v_isShared_6105_ == 0)
{
lean_ctor_set(v___x_6104_, 1, v_a_6096_);
lean_ctor_set(v___x_6104_, 0, v_a_6094_);
v___x_6107_ = v___x_6104_;
goto v_reusejp_6106_;
}
else
{
lean_object* v_reuseFailAlloc_6111_; 
v_reuseFailAlloc_6111_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6111_, 0, v_a_6094_);
lean_ctor_set(v_reuseFailAlloc_6111_, 1, v_a_6096_);
v___x_6107_ = v_reuseFailAlloc_6111_;
goto v_reusejp_6106_;
}
v_reusejp_6106_:
{
lean_object* v___x_6109_; 
if (v_isShared_6099_ == 0)
{
lean_ctor_set(v___x_6098_, 0, v___x_6107_);
v___x_6109_ = v___x_6098_;
goto v_reusejp_6108_;
}
else
{
lean_object* v_reuseFailAlloc_6110_; 
v_reuseFailAlloc_6110_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6110_, 0, v___x_6107_);
v___x_6109_ = v_reuseFailAlloc_6110_;
goto v_reusejp_6108_;
}
v_reusejp_6108_:
{
return v___x_6109_;
}
}
}
}
else
{
size_t v___x_6115_; size_t v___x_6116_; uint8_t v___x_6117_; 
v___x_6115_ = lean_ptr_addr(v_decl_6085_);
v___x_6116_ = lean_ptr_addr(v_a_6094_);
v___x_6117_ = lean_usize_dec_eq(v___x_6115_, v___x_6116_);
if (v___x_6117_ == 0)
{
lean_object* v___x_6119_; uint8_t v_isShared_6120_; uint8_t v_isSharedCheck_6127_; 
v_isSharedCheck_6127_ = !lean_is_exclusive(v_code_6023_);
if (v_isSharedCheck_6127_ == 0)
{
lean_object* v_unused_6128_; lean_object* v_unused_6129_; 
v_unused_6128_ = lean_ctor_get(v_code_6023_, 1);
lean_dec(v_unused_6128_);
v_unused_6129_ = lean_ctor_get(v_code_6023_, 0);
lean_dec(v_unused_6129_);
v___x_6119_ = v_code_6023_;
v_isShared_6120_ = v_isSharedCheck_6127_;
goto v_resetjp_6118_;
}
else
{
lean_dec(v_code_6023_);
v___x_6119_ = lean_box(0);
v_isShared_6120_ = v_isSharedCheck_6127_;
goto v_resetjp_6118_;
}
v_resetjp_6118_:
{
lean_object* v___x_6122_; 
if (v_isShared_6120_ == 0)
{
lean_ctor_set(v___x_6119_, 1, v_a_6096_);
lean_ctor_set(v___x_6119_, 0, v_a_6094_);
v___x_6122_ = v___x_6119_;
goto v_reusejp_6121_;
}
else
{
lean_object* v_reuseFailAlloc_6126_; 
v_reuseFailAlloc_6126_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6126_, 0, v_a_6094_);
lean_ctor_set(v_reuseFailAlloc_6126_, 1, v_a_6096_);
v___x_6122_ = v_reuseFailAlloc_6126_;
goto v_reusejp_6121_;
}
v_reusejp_6121_:
{
lean_object* v___x_6124_; 
if (v_isShared_6099_ == 0)
{
lean_ctor_set(v___x_6098_, 0, v___x_6122_);
v___x_6124_ = v___x_6098_;
goto v_reusejp_6123_;
}
else
{
lean_object* v_reuseFailAlloc_6125_; 
v_reuseFailAlloc_6125_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6125_, 0, v___x_6122_);
v___x_6124_ = v_reuseFailAlloc_6125_;
goto v_reusejp_6123_;
}
v_reusejp_6123_:
{
return v___x_6124_;
}
}
}
}
else
{
lean_object* v___x_6131_; 
lean_dec(v_a_6096_);
lean_dec(v_a_6094_);
if (v_isShared_6099_ == 0)
{
lean_ctor_set(v___x_6098_, 0, v_code_6023_);
v___x_6131_ = v___x_6098_;
goto v_reusejp_6130_;
}
else
{
lean_object* v_reuseFailAlloc_6132_; 
v_reuseFailAlloc_6132_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6132_, 0, v_code_6023_);
v___x_6131_ = v_reuseFailAlloc_6132_;
goto v_reusejp_6130_;
}
v_reusejp_6130_:
{
return v___x_6131_;
}
}
}
}
}
else
{
lean_dec(v_a_6094_);
lean_dec_ref_known(v_code_6023_, 2);
return v___x_6095_;
}
}
else
{
lean_object* v_a_6134_; lean_object* v___x_6136_; uint8_t v_isShared_6137_; uint8_t v_isSharedCheck_6141_; 
lean_dec_ref_known(v_code_6023_, 2);
lean_dec_ref(v_fields_6024_);
v_a_6134_ = lean_ctor_get(v___x_6093_, 0);
v_isSharedCheck_6141_ = !lean_is_exclusive(v___x_6093_);
if (v_isSharedCheck_6141_ == 0)
{
v___x_6136_ = v___x_6093_;
v_isShared_6137_ = v_isSharedCheck_6141_;
goto v_resetjp_6135_;
}
else
{
lean_inc(v_a_6134_);
lean_dec(v___x_6093_);
v___x_6136_ = lean_box(0);
v_isShared_6137_ = v_isSharedCheck_6141_;
goto v_resetjp_6135_;
}
v_resetjp_6135_:
{
lean_object* v___x_6139_; 
if (v_isShared_6137_ == 0)
{
v___x_6139_ = v___x_6136_;
goto v_reusejp_6138_;
}
else
{
lean_object* v_reuseFailAlloc_6140_; 
v_reuseFailAlloc_6140_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6140_, 0, v_a_6134_);
v___x_6139_ = v_reuseFailAlloc_6140_;
goto v_reusejp_6138_;
}
v_reusejp_6138_:
{
return v___x_6139_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_6023_, 2);
lean_dec_ref(v_fields_6024_);
return v___x_6091_;
}
}
case 4:
{
lean_object* v_cases_6142_; lean_object* v_typeName_6143_; lean_object* v_resultType_6144_; lean_object* v_discr_6145_; lean_object* v_alts_6146_; lean_object* v___x_6148_; uint8_t v_isShared_6149_; uint8_t v_isSharedCheck_6185_; 
v_cases_6142_ = lean_ctor_get(v_code_6023_, 0);
lean_inc_ref(v_cases_6142_);
v_typeName_6143_ = lean_ctor_get(v_cases_6142_, 0);
v_resultType_6144_ = lean_ctor_get(v_cases_6142_, 1);
v_discr_6145_ = lean_ctor_get(v_cases_6142_, 2);
v_alts_6146_ = lean_ctor_get(v_cases_6142_, 3);
v_isSharedCheck_6185_ = !lean_is_exclusive(v_cases_6142_);
if (v_isSharedCheck_6185_ == 0)
{
v___x_6148_ = v_cases_6142_;
v_isShared_6149_ = v_isSharedCheck_6185_;
goto v_resetjp_6147_;
}
else
{
lean_inc(v_alts_6146_);
lean_inc(v_discr_6145_);
lean_inc(v_resultType_6144_);
lean_inc(v_typeName_6143_);
lean_dec(v_cases_6142_);
v___x_6148_ = lean_box(0);
v_isShared_6149_ = v_isSharedCheck_6185_;
goto v_resetjp_6147_;
}
v_resetjp_6147_:
{
lean_object* v___x_6150_; lean_object* v___x_6151_; 
v___x_6150_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_alts_6146_);
v___x_6151_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__1(v_fields_6024_, v___x_6150_, v_alts_6146_, v_a_6025_, v_a_6026_, v_a_6027_, v_a_6028_);
if (lean_obj_tag(v___x_6151_) == 0)
{
lean_object* v_a_6152_; lean_object* v___x_6154_; uint8_t v_isShared_6155_; uint8_t v_isSharedCheck_6176_; 
v_a_6152_ = lean_ctor_get(v___x_6151_, 0);
v_isSharedCheck_6176_ = !lean_is_exclusive(v___x_6151_);
if (v_isSharedCheck_6176_ == 0)
{
v___x_6154_ = v___x_6151_;
v_isShared_6155_ = v_isSharedCheck_6176_;
goto v_resetjp_6153_;
}
else
{
lean_inc(v_a_6152_);
lean_dec(v___x_6151_);
v___x_6154_ = lean_box(0);
v_isShared_6155_ = v_isSharedCheck_6176_;
goto v_resetjp_6153_;
}
v_resetjp_6153_:
{
size_t v___x_6156_; size_t v___x_6157_; uint8_t v___x_6158_; 
v___x_6156_ = lean_ptr_addr(v_alts_6146_);
lean_dec_ref(v_alts_6146_);
v___x_6157_ = lean_ptr_addr(v_a_6152_);
v___x_6158_ = lean_usize_dec_eq(v___x_6156_, v___x_6157_);
if (v___x_6158_ == 0)
{
lean_object* v___x_6160_; uint8_t v_isShared_6161_; uint8_t v_isSharedCheck_6171_; 
v_isSharedCheck_6171_ = !lean_is_exclusive(v_code_6023_);
if (v_isSharedCheck_6171_ == 0)
{
lean_object* v_unused_6172_; 
v_unused_6172_ = lean_ctor_get(v_code_6023_, 0);
lean_dec(v_unused_6172_);
v___x_6160_ = v_code_6023_;
v_isShared_6161_ = v_isSharedCheck_6171_;
goto v_resetjp_6159_;
}
else
{
lean_dec(v_code_6023_);
v___x_6160_ = lean_box(0);
v_isShared_6161_ = v_isSharedCheck_6171_;
goto v_resetjp_6159_;
}
v_resetjp_6159_:
{
lean_object* v___x_6163_; 
if (v_isShared_6149_ == 0)
{
lean_ctor_set(v___x_6148_, 3, v_a_6152_);
v___x_6163_ = v___x_6148_;
goto v_reusejp_6162_;
}
else
{
lean_object* v_reuseFailAlloc_6170_; 
v_reuseFailAlloc_6170_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_6170_, 0, v_typeName_6143_);
lean_ctor_set(v_reuseFailAlloc_6170_, 1, v_resultType_6144_);
lean_ctor_set(v_reuseFailAlloc_6170_, 2, v_discr_6145_);
lean_ctor_set(v_reuseFailAlloc_6170_, 3, v_a_6152_);
v___x_6163_ = v_reuseFailAlloc_6170_;
goto v_reusejp_6162_;
}
v_reusejp_6162_:
{
lean_object* v___x_6165_; 
if (v_isShared_6161_ == 0)
{
lean_ctor_set(v___x_6160_, 0, v___x_6163_);
v___x_6165_ = v___x_6160_;
goto v_reusejp_6164_;
}
else
{
lean_object* v_reuseFailAlloc_6169_; 
v_reuseFailAlloc_6169_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6169_, 0, v___x_6163_);
v___x_6165_ = v_reuseFailAlloc_6169_;
goto v_reusejp_6164_;
}
v_reusejp_6164_:
{
lean_object* v___x_6167_; 
if (v_isShared_6155_ == 0)
{
lean_ctor_set(v___x_6154_, 0, v___x_6165_);
v___x_6167_ = v___x_6154_;
goto v_reusejp_6166_;
}
else
{
lean_object* v_reuseFailAlloc_6168_; 
v_reuseFailAlloc_6168_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6168_, 0, v___x_6165_);
v___x_6167_ = v_reuseFailAlloc_6168_;
goto v_reusejp_6166_;
}
v_reusejp_6166_:
{
return v___x_6167_;
}
}
}
}
}
else
{
lean_object* v___x_6174_; 
lean_dec(v_a_6152_);
lean_del_object(v___x_6148_);
lean_dec(v_discr_6145_);
lean_dec_ref(v_resultType_6144_);
lean_dec(v_typeName_6143_);
if (v_isShared_6155_ == 0)
{
lean_ctor_set(v___x_6154_, 0, v_code_6023_);
v___x_6174_ = v___x_6154_;
goto v_reusejp_6173_;
}
else
{
lean_object* v_reuseFailAlloc_6175_; 
v_reuseFailAlloc_6175_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6175_, 0, v_code_6023_);
v___x_6174_ = v_reuseFailAlloc_6175_;
goto v_reusejp_6173_;
}
v_reusejp_6173_:
{
return v___x_6174_;
}
}
}
}
else
{
lean_object* v_a_6177_; lean_object* v___x_6179_; uint8_t v_isShared_6180_; uint8_t v_isSharedCheck_6184_; 
lean_del_object(v___x_6148_);
lean_dec_ref(v_alts_6146_);
lean_dec(v_discr_6145_);
lean_dec_ref(v_resultType_6144_);
lean_dec(v_typeName_6143_);
lean_dec_ref_known(v_code_6023_, 1);
v_a_6177_ = lean_ctor_get(v___x_6151_, 0);
v_isSharedCheck_6184_ = !lean_is_exclusive(v___x_6151_);
if (v_isSharedCheck_6184_ == 0)
{
v___x_6179_ = v___x_6151_;
v_isShared_6180_ = v_isSharedCheck_6184_;
goto v_resetjp_6178_;
}
else
{
lean_inc(v_a_6177_);
lean_dec(v___x_6151_);
v___x_6179_ = lean_box(0);
v_isShared_6180_ = v_isSharedCheck_6184_;
goto v_resetjp_6178_;
}
v_resetjp_6178_:
{
lean_object* v___x_6182_; 
if (v_isShared_6180_ == 0)
{
v___x_6182_ = v___x_6179_;
goto v_reusejp_6181_;
}
else
{
lean_object* v_reuseFailAlloc_6183_; 
v_reuseFailAlloc_6183_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6183_, 0, v_a_6177_);
v___x_6182_ = v_reuseFailAlloc_6183_;
goto v_reusejp_6181_;
}
v_reusejp_6181_:
{
return v___x_6182_;
}
}
}
}
}
case 7:
{
lean_object* v_fvarId_6186_; lean_object* v_i_6187_; lean_object* v_y_6188_; lean_object* v_k_6189_; lean_object* v___x_6190_; 
v_fvarId_6186_ = lean_ctor_get(v_code_6023_, 0);
v_i_6187_ = lean_ctor_get(v_code_6023_, 1);
v_y_6188_ = lean_ctor_get(v_code_6023_, 2);
v_k_6189_ = lean_ctor_get(v_code_6023_, 3);
lean_inc_ref(v_k_6189_);
v___x_6190_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc(v_k_6189_, v_fields_6024_, v_a_6025_, v_a_6026_, v_a_6027_, v_a_6028_);
if (lean_obj_tag(v___x_6190_) == 0)
{
lean_object* v_a_6191_; lean_object* v___x_6193_; uint8_t v_isShared_6194_; uint8_t v_isSharedCheck_6215_; 
v_a_6191_ = lean_ctor_get(v___x_6190_, 0);
v_isSharedCheck_6215_ = !lean_is_exclusive(v___x_6190_);
if (v_isSharedCheck_6215_ == 0)
{
v___x_6193_ = v___x_6190_;
v_isShared_6194_ = v_isSharedCheck_6215_;
goto v_resetjp_6192_;
}
else
{
lean_inc(v_a_6191_);
lean_dec(v___x_6190_);
v___x_6193_ = lean_box(0);
v_isShared_6194_ = v_isSharedCheck_6215_;
goto v_resetjp_6192_;
}
v_resetjp_6192_:
{
size_t v___x_6195_; size_t v___x_6196_; uint8_t v___x_6197_; 
v___x_6195_ = lean_ptr_addr(v_k_6189_);
v___x_6196_ = lean_ptr_addr(v_a_6191_);
v___x_6197_ = lean_usize_dec_eq(v___x_6195_, v___x_6196_);
if (v___x_6197_ == 0)
{
lean_object* v___x_6199_; uint8_t v_isShared_6200_; uint8_t v_isSharedCheck_6207_; 
lean_inc(v_y_6188_);
lean_inc(v_i_6187_);
lean_inc(v_fvarId_6186_);
v_isSharedCheck_6207_ = !lean_is_exclusive(v_code_6023_);
if (v_isSharedCheck_6207_ == 0)
{
lean_object* v_unused_6208_; lean_object* v_unused_6209_; lean_object* v_unused_6210_; lean_object* v_unused_6211_; 
v_unused_6208_ = lean_ctor_get(v_code_6023_, 3);
lean_dec(v_unused_6208_);
v_unused_6209_ = lean_ctor_get(v_code_6023_, 2);
lean_dec(v_unused_6209_);
v_unused_6210_ = lean_ctor_get(v_code_6023_, 1);
lean_dec(v_unused_6210_);
v_unused_6211_ = lean_ctor_get(v_code_6023_, 0);
lean_dec(v_unused_6211_);
v___x_6199_ = v_code_6023_;
v_isShared_6200_ = v_isSharedCheck_6207_;
goto v_resetjp_6198_;
}
else
{
lean_dec(v_code_6023_);
v___x_6199_ = lean_box(0);
v_isShared_6200_ = v_isSharedCheck_6207_;
goto v_resetjp_6198_;
}
v_resetjp_6198_:
{
lean_object* v___x_6202_; 
if (v_isShared_6200_ == 0)
{
lean_ctor_set(v___x_6199_, 3, v_a_6191_);
v___x_6202_ = v___x_6199_;
goto v_reusejp_6201_;
}
else
{
lean_object* v_reuseFailAlloc_6206_; 
v_reuseFailAlloc_6206_ = lean_alloc_ctor(7, 4, 0);
lean_ctor_set(v_reuseFailAlloc_6206_, 0, v_fvarId_6186_);
lean_ctor_set(v_reuseFailAlloc_6206_, 1, v_i_6187_);
lean_ctor_set(v_reuseFailAlloc_6206_, 2, v_y_6188_);
lean_ctor_set(v_reuseFailAlloc_6206_, 3, v_a_6191_);
v___x_6202_ = v_reuseFailAlloc_6206_;
goto v_reusejp_6201_;
}
v_reusejp_6201_:
{
lean_object* v___x_6204_; 
if (v_isShared_6194_ == 0)
{
lean_ctor_set(v___x_6193_, 0, v___x_6202_);
v___x_6204_ = v___x_6193_;
goto v_reusejp_6203_;
}
else
{
lean_object* v_reuseFailAlloc_6205_; 
v_reuseFailAlloc_6205_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6205_, 0, v___x_6202_);
v___x_6204_ = v_reuseFailAlloc_6205_;
goto v_reusejp_6203_;
}
v_reusejp_6203_:
{
return v___x_6204_;
}
}
}
}
else
{
lean_object* v___x_6213_; 
lean_dec(v_a_6191_);
if (v_isShared_6194_ == 0)
{
lean_ctor_set(v___x_6193_, 0, v_code_6023_);
v___x_6213_ = v___x_6193_;
goto v_reusejp_6212_;
}
else
{
lean_object* v_reuseFailAlloc_6214_; 
v_reuseFailAlloc_6214_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6214_, 0, v_code_6023_);
v___x_6213_ = v_reuseFailAlloc_6214_;
goto v_reusejp_6212_;
}
v_reusejp_6212_:
{
return v___x_6213_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_6023_, 4);
return v___x_6190_;
}
}
case 8:
{
lean_object* v_fvarId_6216_; lean_object* v_i_6217_; lean_object* v_y_6218_; lean_object* v_k_6219_; lean_object* v___x_6220_; 
v_fvarId_6216_ = lean_ctor_get(v_code_6023_, 0);
v_i_6217_ = lean_ctor_get(v_code_6023_, 1);
v_y_6218_ = lean_ctor_get(v_code_6023_, 2);
v_k_6219_ = lean_ctor_get(v_code_6023_, 3);
lean_inc_ref(v_k_6219_);
v___x_6220_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc(v_k_6219_, v_fields_6024_, v_a_6025_, v_a_6026_, v_a_6027_, v_a_6028_);
if (lean_obj_tag(v___x_6220_) == 0)
{
lean_object* v_a_6221_; lean_object* v___x_6223_; uint8_t v_isShared_6224_; uint8_t v_isSharedCheck_6245_; 
v_a_6221_ = lean_ctor_get(v___x_6220_, 0);
v_isSharedCheck_6245_ = !lean_is_exclusive(v___x_6220_);
if (v_isSharedCheck_6245_ == 0)
{
v___x_6223_ = v___x_6220_;
v_isShared_6224_ = v_isSharedCheck_6245_;
goto v_resetjp_6222_;
}
else
{
lean_inc(v_a_6221_);
lean_dec(v___x_6220_);
v___x_6223_ = lean_box(0);
v_isShared_6224_ = v_isSharedCheck_6245_;
goto v_resetjp_6222_;
}
v_resetjp_6222_:
{
size_t v___x_6225_; size_t v___x_6226_; uint8_t v___x_6227_; 
v___x_6225_ = lean_ptr_addr(v_k_6219_);
v___x_6226_ = lean_ptr_addr(v_a_6221_);
v___x_6227_ = lean_usize_dec_eq(v___x_6225_, v___x_6226_);
if (v___x_6227_ == 0)
{
lean_object* v___x_6229_; uint8_t v_isShared_6230_; uint8_t v_isSharedCheck_6237_; 
lean_inc(v_y_6218_);
lean_inc(v_i_6217_);
lean_inc(v_fvarId_6216_);
v_isSharedCheck_6237_ = !lean_is_exclusive(v_code_6023_);
if (v_isSharedCheck_6237_ == 0)
{
lean_object* v_unused_6238_; lean_object* v_unused_6239_; lean_object* v_unused_6240_; lean_object* v_unused_6241_; 
v_unused_6238_ = lean_ctor_get(v_code_6023_, 3);
lean_dec(v_unused_6238_);
v_unused_6239_ = lean_ctor_get(v_code_6023_, 2);
lean_dec(v_unused_6239_);
v_unused_6240_ = lean_ctor_get(v_code_6023_, 1);
lean_dec(v_unused_6240_);
v_unused_6241_ = lean_ctor_get(v_code_6023_, 0);
lean_dec(v_unused_6241_);
v___x_6229_ = v_code_6023_;
v_isShared_6230_ = v_isSharedCheck_6237_;
goto v_resetjp_6228_;
}
else
{
lean_dec(v_code_6023_);
v___x_6229_ = lean_box(0);
v_isShared_6230_ = v_isSharedCheck_6237_;
goto v_resetjp_6228_;
}
v_resetjp_6228_:
{
lean_object* v___x_6232_; 
if (v_isShared_6230_ == 0)
{
lean_ctor_set(v___x_6229_, 3, v_a_6221_);
v___x_6232_ = v___x_6229_;
goto v_reusejp_6231_;
}
else
{
lean_object* v_reuseFailAlloc_6236_; 
v_reuseFailAlloc_6236_ = lean_alloc_ctor(8, 4, 0);
lean_ctor_set(v_reuseFailAlloc_6236_, 0, v_fvarId_6216_);
lean_ctor_set(v_reuseFailAlloc_6236_, 1, v_i_6217_);
lean_ctor_set(v_reuseFailAlloc_6236_, 2, v_y_6218_);
lean_ctor_set(v_reuseFailAlloc_6236_, 3, v_a_6221_);
v___x_6232_ = v_reuseFailAlloc_6236_;
goto v_reusejp_6231_;
}
v_reusejp_6231_:
{
lean_object* v___x_6234_; 
if (v_isShared_6224_ == 0)
{
lean_ctor_set(v___x_6223_, 0, v___x_6232_);
v___x_6234_ = v___x_6223_;
goto v_reusejp_6233_;
}
else
{
lean_object* v_reuseFailAlloc_6235_; 
v_reuseFailAlloc_6235_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6235_, 0, v___x_6232_);
v___x_6234_ = v_reuseFailAlloc_6235_;
goto v_reusejp_6233_;
}
v_reusejp_6233_:
{
return v___x_6234_;
}
}
}
}
else
{
lean_object* v___x_6243_; 
lean_dec(v_a_6221_);
if (v_isShared_6224_ == 0)
{
lean_ctor_set(v___x_6223_, 0, v_code_6023_);
v___x_6243_ = v___x_6223_;
goto v_reusejp_6242_;
}
else
{
lean_object* v_reuseFailAlloc_6244_; 
v_reuseFailAlloc_6244_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6244_, 0, v_code_6023_);
v___x_6243_ = v_reuseFailAlloc_6244_;
goto v_reusejp_6242_;
}
v_reusejp_6242_:
{
return v___x_6243_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_6023_, 4);
return v___x_6220_;
}
}
case 9:
{
lean_object* v_fvarId_6246_; lean_object* v_i_6247_; lean_object* v_offset_6248_; lean_object* v_y_6249_; lean_object* v_ty_6250_; lean_object* v_k_6251_; lean_object* v___x_6252_; 
v_fvarId_6246_ = lean_ctor_get(v_code_6023_, 0);
v_i_6247_ = lean_ctor_get(v_code_6023_, 1);
v_offset_6248_ = lean_ctor_get(v_code_6023_, 2);
v_y_6249_ = lean_ctor_get(v_code_6023_, 3);
v_ty_6250_ = lean_ctor_get(v_code_6023_, 4);
v_k_6251_ = lean_ctor_get(v_code_6023_, 5);
lean_inc_ref(v_k_6251_);
v___x_6252_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc(v_k_6251_, v_fields_6024_, v_a_6025_, v_a_6026_, v_a_6027_, v_a_6028_);
if (lean_obj_tag(v___x_6252_) == 0)
{
lean_object* v_a_6253_; lean_object* v___x_6255_; uint8_t v_isShared_6256_; uint8_t v_isSharedCheck_6279_; 
v_a_6253_ = lean_ctor_get(v___x_6252_, 0);
v_isSharedCheck_6279_ = !lean_is_exclusive(v___x_6252_);
if (v_isSharedCheck_6279_ == 0)
{
v___x_6255_ = v___x_6252_;
v_isShared_6256_ = v_isSharedCheck_6279_;
goto v_resetjp_6254_;
}
else
{
lean_inc(v_a_6253_);
lean_dec(v___x_6252_);
v___x_6255_ = lean_box(0);
v_isShared_6256_ = v_isSharedCheck_6279_;
goto v_resetjp_6254_;
}
v_resetjp_6254_:
{
size_t v___x_6257_; size_t v___x_6258_; uint8_t v___x_6259_; 
v___x_6257_ = lean_ptr_addr(v_k_6251_);
v___x_6258_ = lean_ptr_addr(v_a_6253_);
v___x_6259_ = lean_usize_dec_eq(v___x_6257_, v___x_6258_);
if (v___x_6259_ == 0)
{
lean_object* v___x_6261_; uint8_t v_isShared_6262_; uint8_t v_isSharedCheck_6269_; 
lean_inc_ref(v_ty_6250_);
lean_inc(v_y_6249_);
lean_inc(v_offset_6248_);
lean_inc(v_i_6247_);
lean_inc(v_fvarId_6246_);
v_isSharedCheck_6269_ = !lean_is_exclusive(v_code_6023_);
if (v_isSharedCheck_6269_ == 0)
{
lean_object* v_unused_6270_; lean_object* v_unused_6271_; lean_object* v_unused_6272_; lean_object* v_unused_6273_; lean_object* v_unused_6274_; lean_object* v_unused_6275_; 
v_unused_6270_ = lean_ctor_get(v_code_6023_, 5);
lean_dec(v_unused_6270_);
v_unused_6271_ = lean_ctor_get(v_code_6023_, 4);
lean_dec(v_unused_6271_);
v_unused_6272_ = lean_ctor_get(v_code_6023_, 3);
lean_dec(v_unused_6272_);
v_unused_6273_ = lean_ctor_get(v_code_6023_, 2);
lean_dec(v_unused_6273_);
v_unused_6274_ = lean_ctor_get(v_code_6023_, 1);
lean_dec(v_unused_6274_);
v_unused_6275_ = lean_ctor_get(v_code_6023_, 0);
lean_dec(v_unused_6275_);
v___x_6261_ = v_code_6023_;
v_isShared_6262_ = v_isSharedCheck_6269_;
goto v_resetjp_6260_;
}
else
{
lean_dec(v_code_6023_);
v___x_6261_ = lean_box(0);
v_isShared_6262_ = v_isSharedCheck_6269_;
goto v_resetjp_6260_;
}
v_resetjp_6260_:
{
lean_object* v___x_6264_; 
if (v_isShared_6262_ == 0)
{
lean_ctor_set(v___x_6261_, 5, v_a_6253_);
v___x_6264_ = v___x_6261_;
goto v_reusejp_6263_;
}
else
{
lean_object* v_reuseFailAlloc_6268_; 
v_reuseFailAlloc_6268_ = lean_alloc_ctor(9, 6, 0);
lean_ctor_set(v_reuseFailAlloc_6268_, 0, v_fvarId_6246_);
lean_ctor_set(v_reuseFailAlloc_6268_, 1, v_i_6247_);
lean_ctor_set(v_reuseFailAlloc_6268_, 2, v_offset_6248_);
lean_ctor_set(v_reuseFailAlloc_6268_, 3, v_y_6249_);
lean_ctor_set(v_reuseFailAlloc_6268_, 4, v_ty_6250_);
lean_ctor_set(v_reuseFailAlloc_6268_, 5, v_a_6253_);
v___x_6264_ = v_reuseFailAlloc_6268_;
goto v_reusejp_6263_;
}
v_reusejp_6263_:
{
lean_object* v___x_6266_; 
if (v_isShared_6256_ == 0)
{
lean_ctor_set(v___x_6255_, 0, v___x_6264_);
v___x_6266_ = v___x_6255_;
goto v_reusejp_6265_;
}
else
{
lean_object* v_reuseFailAlloc_6267_; 
v_reuseFailAlloc_6267_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6267_, 0, v___x_6264_);
v___x_6266_ = v_reuseFailAlloc_6267_;
goto v_reusejp_6265_;
}
v_reusejp_6265_:
{
return v___x_6266_;
}
}
}
}
else
{
lean_object* v___x_6277_; 
lean_dec(v_a_6253_);
if (v_isShared_6256_ == 0)
{
lean_ctor_set(v___x_6255_, 0, v_code_6023_);
v___x_6277_ = v___x_6255_;
goto v_reusejp_6276_;
}
else
{
lean_object* v_reuseFailAlloc_6278_; 
v_reuseFailAlloc_6278_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6278_, 0, v_code_6023_);
v___x_6277_ = v_reuseFailAlloc_6278_;
goto v_reusejp_6276_;
}
v_reusejp_6276_:
{
return v___x_6277_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_6023_, 6);
return v___x_6252_;
}
}
case 10:
{
lean_object* v_fvarId_6280_; lean_object* v_cidx_6281_; lean_object* v_k_6282_; lean_object* v___x_6283_; 
v_fvarId_6280_ = lean_ctor_get(v_code_6023_, 0);
v_cidx_6281_ = lean_ctor_get(v_code_6023_, 1);
v_k_6282_ = lean_ctor_get(v_code_6023_, 2);
lean_inc_ref(v_k_6282_);
v___x_6283_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc(v_k_6282_, v_fields_6024_, v_a_6025_, v_a_6026_, v_a_6027_, v_a_6028_);
if (lean_obj_tag(v___x_6283_) == 0)
{
lean_object* v_a_6284_; lean_object* v___x_6286_; uint8_t v_isShared_6287_; uint8_t v_isSharedCheck_6307_; 
v_a_6284_ = lean_ctor_get(v___x_6283_, 0);
v_isSharedCheck_6307_ = !lean_is_exclusive(v___x_6283_);
if (v_isSharedCheck_6307_ == 0)
{
v___x_6286_ = v___x_6283_;
v_isShared_6287_ = v_isSharedCheck_6307_;
goto v_resetjp_6285_;
}
else
{
lean_inc(v_a_6284_);
lean_dec(v___x_6283_);
v___x_6286_ = lean_box(0);
v_isShared_6287_ = v_isSharedCheck_6307_;
goto v_resetjp_6285_;
}
v_resetjp_6285_:
{
size_t v___x_6288_; size_t v___x_6289_; uint8_t v___x_6290_; 
v___x_6288_ = lean_ptr_addr(v_k_6282_);
v___x_6289_ = lean_ptr_addr(v_a_6284_);
v___x_6290_ = lean_usize_dec_eq(v___x_6288_, v___x_6289_);
if (v___x_6290_ == 0)
{
lean_object* v___x_6292_; uint8_t v_isShared_6293_; uint8_t v_isSharedCheck_6300_; 
lean_inc(v_cidx_6281_);
lean_inc(v_fvarId_6280_);
v_isSharedCheck_6300_ = !lean_is_exclusive(v_code_6023_);
if (v_isSharedCheck_6300_ == 0)
{
lean_object* v_unused_6301_; lean_object* v_unused_6302_; lean_object* v_unused_6303_; 
v_unused_6301_ = lean_ctor_get(v_code_6023_, 2);
lean_dec(v_unused_6301_);
v_unused_6302_ = lean_ctor_get(v_code_6023_, 1);
lean_dec(v_unused_6302_);
v_unused_6303_ = lean_ctor_get(v_code_6023_, 0);
lean_dec(v_unused_6303_);
v___x_6292_ = v_code_6023_;
v_isShared_6293_ = v_isSharedCheck_6300_;
goto v_resetjp_6291_;
}
else
{
lean_dec(v_code_6023_);
v___x_6292_ = lean_box(0);
v_isShared_6293_ = v_isSharedCheck_6300_;
goto v_resetjp_6291_;
}
v_resetjp_6291_:
{
lean_object* v___x_6295_; 
if (v_isShared_6293_ == 0)
{
lean_ctor_set(v___x_6292_, 2, v_a_6284_);
v___x_6295_ = v___x_6292_;
goto v_reusejp_6294_;
}
else
{
lean_object* v_reuseFailAlloc_6299_; 
v_reuseFailAlloc_6299_ = lean_alloc_ctor(10, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6299_, 0, v_fvarId_6280_);
lean_ctor_set(v_reuseFailAlloc_6299_, 1, v_cidx_6281_);
lean_ctor_set(v_reuseFailAlloc_6299_, 2, v_a_6284_);
v___x_6295_ = v_reuseFailAlloc_6299_;
goto v_reusejp_6294_;
}
v_reusejp_6294_:
{
lean_object* v___x_6297_; 
if (v_isShared_6287_ == 0)
{
lean_ctor_set(v___x_6286_, 0, v___x_6295_);
v___x_6297_ = v___x_6286_;
goto v_reusejp_6296_;
}
else
{
lean_object* v_reuseFailAlloc_6298_; 
v_reuseFailAlloc_6298_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6298_, 0, v___x_6295_);
v___x_6297_ = v_reuseFailAlloc_6298_;
goto v_reusejp_6296_;
}
v_reusejp_6296_:
{
return v___x_6297_;
}
}
}
}
else
{
lean_object* v___x_6305_; 
lean_dec(v_a_6284_);
if (v_isShared_6287_ == 0)
{
lean_ctor_set(v___x_6286_, 0, v_code_6023_);
v___x_6305_ = v___x_6286_;
goto v_reusejp_6304_;
}
else
{
lean_object* v_reuseFailAlloc_6306_; 
v_reuseFailAlloc_6306_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6306_, 0, v_code_6023_);
v___x_6305_ = v_reuseFailAlloc_6306_;
goto v_reusejp_6304_;
}
v_reusejp_6304_:
{
return v___x_6305_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_6023_, 3);
return v___x_6283_;
}
}
case 11:
{
lean_object* v___x_6308_; lean_object* v___x_6309_; lean_object* v___x_6310_; lean_object* v_fst_6311_; lean_object* v_snd_6312_; lean_object* v___x_6314_; uint8_t v_isShared_6315_; uint8_t v_isSharedCheck_6447_; 
v___x_6308_ = lean_unsigned_to_nat(0u);
v___x_6309_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc___closed__0));
v___x_6310_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_collect(v_code_6023_, v___x_6309_);
v_fst_6311_ = lean_ctor_get(v___x_6310_, 0);
v_snd_6312_ = lean_ctor_get(v___x_6310_, 1);
v_isSharedCheck_6447_ = !lean_is_exclusive(v___x_6310_);
if (v_isSharedCheck_6447_ == 0)
{
v___x_6314_ = v___x_6310_;
v_isShared_6315_ = v_isSharedCheck_6447_;
goto v_resetjp_6313_;
}
else
{
lean_inc(v_snd_6312_);
lean_inc(v_fst_6311_);
lean_dec(v___x_6310_);
v___x_6314_ = lean_box(0);
v_isShared_6315_ = v_isSharedCheck_6447_;
goto v_resetjp_6313_;
}
v_resetjp_6313_:
{
lean_object* v___y_6317_; uint8_t v___y_6318_; lean_object* v___y_6319_; lean_object* v___y_6320_; lean_object* v___y_6321_; lean_object* v___y_6322_; lean_object* v___y_6323_; lean_object* v___y_6324_; lean_object* v___y_6369_; lean_object* v___y_6370_; lean_object* v___y_6371_; lean_object* v___y_6372_; lean_object* v___y_6373_; lean_object* v___x_6384_; lean_object* v_a_6386_; uint8_t v___x_6434_; 
v___x_6384_ = lean_array_get_size(v_fst_6311_);
v___x_6434_ = lean_nat_dec_lt(v___x_6308_, v___x_6384_);
if (v___x_6434_ == 0)
{
v_a_6386_ = v_fields_6024_;
goto v___jp_6385_;
}
else
{
size_t v___x_6435_; size_t v___x_6436_; lean_object* v___x_6437_; 
v___x_6435_ = ((size_t)0ULL);
v___x_6436_ = lean_usize_of_nat(v___x_6384_);
v___x_6437_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__8(v_fst_6311_, v___x_6435_, v___x_6436_, v_fields_6024_, v_a_6025_, v_a_6026_, v_a_6027_, v_a_6028_);
if (lean_obj_tag(v___x_6437_) == 0)
{
lean_object* v_a_6438_; 
v_a_6438_ = lean_ctor_get(v___x_6437_, 0);
lean_inc(v_a_6438_);
lean_dec_ref_known(v___x_6437_, 1);
v_a_6386_ = v_a_6438_;
goto v___jp_6385_;
}
else
{
lean_object* v_a_6439_; lean_object* v___x_6441_; uint8_t v_isShared_6442_; uint8_t v_isSharedCheck_6446_; 
lean_del_object(v___x_6314_);
lean_dec(v_snd_6312_);
lean_dec(v_fst_6311_);
v_a_6439_ = lean_ctor_get(v___x_6437_, 0);
v_isSharedCheck_6446_ = !lean_is_exclusive(v___x_6437_);
if (v_isSharedCheck_6446_ == 0)
{
v___x_6441_ = v___x_6437_;
v_isShared_6442_ = v_isSharedCheck_6446_;
goto v_resetjp_6440_;
}
else
{
lean_inc(v_a_6439_);
lean_dec(v___x_6437_);
v___x_6441_ = lean_box(0);
v_isShared_6442_ = v_isSharedCheck_6446_;
goto v_resetjp_6440_;
}
v_resetjp_6440_:
{
lean_object* v___x_6444_; 
if (v_isShared_6442_ == 0)
{
v___x_6444_ = v___x_6441_;
goto v_reusejp_6443_;
}
else
{
lean_object* v_reuseFailAlloc_6445_; 
v_reuseFailAlloc_6445_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6445_, 0, v_a_6439_);
v___x_6444_ = v_reuseFailAlloc_6445_;
goto v_reusejp_6443_;
}
v_reusejp_6443_:
{
return v___x_6444_;
}
}
}
}
v___jp_6316_:
{
lean_object* v_size_6325_; uint8_t v___x_6326_; 
v_size_6325_ = lean_ctor_get(v___y_6317_, 0);
lean_inc(v_size_6325_);
v___x_6326_ = lean_nat_dec_eq(v_size_6325_, v___x_6308_);
if (v___x_6326_ == 0)
{
lean_object* v___x_6327_; 
lean_dec(v_snd_6312_);
v___x_6327_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc(v___y_6323_, v___y_6320_, v_a_6025_, v_a_6026_, v_a_6027_, v_a_6028_);
if (lean_obj_tag(v___x_6327_) == 0)
{
lean_object* v_a_6328_; lean_object* v___x_6329_; lean_object* v___x_6330_; lean_object* v___x_6331_; lean_object* v___x_6332_; lean_object* v___x_6333_; lean_object* v___x_6335_; 
v_a_6328_ = lean_ctor_get(v___x_6327_, 0);
lean_inc(v_a_6328_);
lean_dec_ref_known(v___x_6327_, 1);
v___x_6329_ = l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_structFields(v___y_6321_);
v___x_6330_ = lean_array_get_size(v___x_6329_);
v___x_6331_ = l_List_range(v___x_6330_);
v___x_6332_ = l_List_reverse___redArg(v___x_6331_);
v___x_6333_ = l_Array_reverse___redArg(v___x_6329_);
if (v_isShared_6315_ == 0)
{
lean_ctor_set(v___x_6314_, 1, v___x_6332_);
lean_ctor_set(v___x_6314_, 0, v_a_6328_);
v___x_6335_ = v___x_6314_;
goto v_reusejp_6334_;
}
else
{
lean_object* v_reuseFailAlloc_6357_; 
v_reuseFailAlloc_6357_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6357_, 0, v_a_6328_);
lean_ctor_set(v_reuseFailAlloc_6357_, 1, v___x_6332_);
v___x_6335_ = v_reuseFailAlloc_6357_;
goto v_reusejp_6334_;
}
v_reusejp_6334_:
{
size_t v_sz_6336_; size_t v___x_6337_; lean_object* v___x_6338_; 
v_sz_6336_ = lean_array_size(v___x_6333_);
v___x_6337_ = ((size_t)0ULL);
v___x_6338_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__3(v___y_6317_, v___y_6322_, v_size_6325_, v___y_6319_, v___y_6318_, v___x_6333_, v_sz_6336_, v___x_6337_, v___x_6335_, v_a_6025_, v_a_6026_, v_a_6027_, v_a_6028_);
lean_dec_ref(v___x_6333_);
lean_dec(v_size_6325_);
lean_dec(v___y_6317_);
if (lean_obj_tag(v___x_6338_) == 0)
{
lean_object* v_a_6339_; lean_object* v___x_6341_; uint8_t v_isShared_6342_; uint8_t v_isSharedCheck_6348_; 
v_a_6339_ = lean_ctor_get(v___x_6338_, 0);
v_isSharedCheck_6348_ = !lean_is_exclusive(v___x_6338_);
if (v_isSharedCheck_6348_ == 0)
{
v___x_6341_ = v___x_6338_;
v_isShared_6342_ = v_isSharedCheck_6348_;
goto v_resetjp_6340_;
}
else
{
lean_inc(v_a_6339_);
lean_dec(v___x_6338_);
v___x_6341_ = lean_box(0);
v_isShared_6342_ = v_isSharedCheck_6348_;
goto v_resetjp_6340_;
}
v_resetjp_6340_:
{
lean_object* v_fst_6343_; lean_object* v___x_6344_; lean_object* v___x_6346_; 
v_fst_6343_ = lean_ctor_get(v_a_6339_, 0);
lean_inc(v_fst_6343_);
lean_dec(v_a_6339_);
v___x_6344_ = l_Lean_Compiler_LCNF_attachCodeDecls___redArg(v___y_6324_, v_fst_6343_);
lean_dec_ref(v___y_6324_);
if (v_isShared_6342_ == 0)
{
lean_ctor_set(v___x_6341_, 0, v___x_6344_);
v___x_6346_ = v___x_6341_;
goto v_reusejp_6345_;
}
else
{
lean_object* v_reuseFailAlloc_6347_; 
v_reuseFailAlloc_6347_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6347_, 0, v___x_6344_);
v___x_6346_ = v_reuseFailAlloc_6347_;
goto v_reusejp_6345_;
}
v_reusejp_6345_:
{
return v___x_6346_;
}
}
}
else
{
lean_object* v_a_6349_; lean_object* v___x_6351_; uint8_t v_isShared_6352_; uint8_t v_isSharedCheck_6356_; 
lean_dec_ref(v___y_6324_);
v_a_6349_ = lean_ctor_get(v___x_6338_, 0);
v_isSharedCheck_6356_ = !lean_is_exclusive(v___x_6338_);
if (v_isSharedCheck_6356_ == 0)
{
v___x_6351_ = v___x_6338_;
v_isShared_6352_ = v_isSharedCheck_6356_;
goto v_resetjp_6350_;
}
else
{
lean_inc(v_a_6349_);
lean_dec(v___x_6338_);
v___x_6351_ = lean_box(0);
v_isShared_6352_ = v_isSharedCheck_6356_;
goto v_resetjp_6350_;
}
v_resetjp_6350_:
{
lean_object* v___x_6354_; 
if (v_isShared_6352_ == 0)
{
v___x_6354_ = v___x_6351_;
goto v_reusejp_6353_;
}
else
{
lean_object* v_reuseFailAlloc_6355_; 
v_reuseFailAlloc_6355_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6355_, 0, v_a_6349_);
v___x_6354_ = v_reuseFailAlloc_6355_;
goto v_reusejp_6353_;
}
v_reusejp_6353_:
{
return v___x_6354_;
}
}
}
}
}
else
{
lean_dec(v_size_6325_);
lean_dec_ref(v___y_6324_);
lean_dec(v___y_6322_);
lean_dec_ref(v___y_6321_);
lean_dec(v___y_6319_);
lean_dec(v___y_6317_);
lean_del_object(v___x_6314_);
return v___x_6327_;
}
}
else
{
lean_object* v___x_6358_; 
lean_dec(v_size_6325_);
lean_dec_ref(v___y_6323_);
lean_dec(v___y_6322_);
lean_dec_ref(v___y_6321_);
lean_dec(v___y_6319_);
lean_dec(v___y_6317_);
lean_del_object(v___x_6314_);
v___x_6358_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc(v_snd_6312_, v___y_6320_, v_a_6025_, v_a_6026_, v_a_6027_, v_a_6028_);
if (lean_obj_tag(v___x_6358_) == 0)
{
lean_object* v_a_6359_; lean_object* v___x_6361_; uint8_t v_isShared_6362_; uint8_t v_isSharedCheck_6367_; 
v_a_6359_ = lean_ctor_get(v___x_6358_, 0);
v_isSharedCheck_6367_ = !lean_is_exclusive(v___x_6358_);
if (v_isSharedCheck_6367_ == 0)
{
v___x_6361_ = v___x_6358_;
v_isShared_6362_ = v_isSharedCheck_6367_;
goto v_resetjp_6360_;
}
else
{
lean_inc(v_a_6359_);
lean_dec(v___x_6358_);
v___x_6361_ = lean_box(0);
v_isShared_6362_ = v_isSharedCheck_6367_;
goto v_resetjp_6360_;
}
v_resetjp_6360_:
{
lean_object* v___x_6363_; lean_object* v___x_6365_; 
v___x_6363_ = l_Lean_Compiler_LCNF_attachCodeDecls___redArg(v___y_6324_, v_a_6359_);
lean_dec_ref(v___y_6324_);
if (v_isShared_6362_ == 0)
{
lean_ctor_set(v___x_6361_, 0, v___x_6363_);
v___x_6365_ = v___x_6361_;
goto v_reusejp_6364_;
}
else
{
lean_object* v_reuseFailAlloc_6366_; 
v_reuseFailAlloc_6366_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6366_, 0, v___x_6363_);
v___x_6365_ = v_reuseFailAlloc_6366_;
goto v_reusejp_6364_;
}
v_reusejp_6364_:
{
return v___x_6365_;
}
}
}
else
{
lean_dec_ref(v___y_6324_);
return v___x_6358_;
}
}
}
v___jp_6368_:
{
lean_object* v___x_6374_; 
v___x_6374_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc(v_snd_6312_, v___y_6369_, v___y_6370_, v___y_6371_, v___y_6372_, v___y_6373_);
if (lean_obj_tag(v___x_6374_) == 0)
{
lean_object* v_a_6375_; lean_object* v___x_6377_; uint8_t v_isShared_6378_; uint8_t v_isSharedCheck_6383_; 
v_a_6375_ = lean_ctor_get(v___x_6374_, 0);
v_isSharedCheck_6383_ = !lean_is_exclusive(v___x_6374_);
if (v_isSharedCheck_6383_ == 0)
{
v___x_6377_ = v___x_6374_;
v_isShared_6378_ = v_isSharedCheck_6383_;
goto v_resetjp_6376_;
}
else
{
lean_inc(v_a_6375_);
lean_dec(v___x_6374_);
v___x_6377_ = lean_box(0);
v_isShared_6378_ = v_isSharedCheck_6383_;
goto v_resetjp_6376_;
}
v_resetjp_6376_:
{
lean_object* v___x_6379_; lean_object* v___x_6381_; 
v___x_6379_ = l_Lean_Compiler_LCNF_attachCodeDecls___redArg(v_fst_6311_, v_a_6375_);
lean_dec(v_fst_6311_);
if (v_isShared_6378_ == 0)
{
lean_ctor_set(v___x_6377_, 0, v___x_6379_);
v___x_6381_ = v___x_6377_;
goto v_reusejp_6380_;
}
else
{
lean_object* v_reuseFailAlloc_6382_; 
v_reuseFailAlloc_6382_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6382_, 0, v___x_6379_);
v___x_6381_ = v_reuseFailAlloc_6382_;
goto v_reusejp_6380_;
}
v_reusejp_6380_:
{
return v___x_6381_;
}
}
}
else
{
lean_dec(v_fst_6311_);
return v___x_6374_;
}
}
v___jp_6385_:
{
if (lean_obj_tag(v_snd_6312_) == 12)
{
lean_object* v_fvarId_6387_; lean_object* v_n_6388_; uint8_t v_persistent_6389_; lean_object* v_objs_x3f_6390_; lean_object* v_k_6391_; lean_object* v___x_6392_; uint8_t v___x_6393_; 
v_fvarId_6387_ = lean_ctor_get(v_snd_6312_, 0);
v_n_6388_ = lean_ctor_get(v_snd_6312_, 1);
v_persistent_6389_ = lean_ctor_get_uint8(v_snd_6312_, sizeof(void*)*4 + 1);
v_objs_x3f_6390_ = lean_ctor_get(v_snd_6312_, 2);
v_k_6391_ = lean_ctor_get(v_snd_6312_, 3);
v___x_6392_ = lean_unsigned_to_nat(1u);
v___x_6393_ = lean_nat_dec_eq(v_n_6388_, v___x_6392_);
if (v___x_6393_ == 0)
{
lean_del_object(v___x_6314_);
v___y_6369_ = v_a_6386_;
v___y_6370_ = v_a_6025_;
v___y_6371_ = v_a_6026_;
v___y_6372_ = v_a_6027_;
v___y_6373_ = v_a_6028_;
goto v___jp_6368_;
}
else
{
if (v_persistent_6389_ == 0)
{
if (lean_obj_tag(v_objs_x3f_6390_) == 0)
{
lean_object* v___x_6394_; 
lean_inc(v_fvarId_6387_);
v___x_6394_ = l_Lean_Compiler_LCNF_getType(v_fvarId_6387_, v_a_6025_, v_a_6026_, v_a_6027_, v_a_6028_);
if (lean_obj_tag(v___x_6394_) == 0)
{
lean_object* v_a_6395_; uint8_t v___x_6396_; 
v_a_6395_ = lean_ctor_get(v___x_6394_, 0);
lean_inc(v_a_6395_);
lean_dec_ref_known(v___x_6394_, 1);
v___x_6396_ = l_Lean_Compiler_LCNF_ImpureType_Lean_Expr_isStruct(v_a_6395_);
if (v___x_6396_ == 0)
{
lean_object* v___x_6397_; 
lean_dec(v_a_6395_);
lean_del_object(v___x_6314_);
v___x_6397_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc(v_snd_6312_, v_a_6386_, v_a_6025_, v_a_6026_, v_a_6027_, v_a_6028_);
if (lean_obj_tag(v___x_6397_) == 0)
{
lean_object* v_a_6398_; lean_object* v___x_6400_; uint8_t v_isShared_6401_; uint8_t v_isSharedCheck_6406_; 
v_a_6398_ = lean_ctor_get(v___x_6397_, 0);
v_isSharedCheck_6406_ = !lean_is_exclusive(v___x_6397_);
if (v_isSharedCheck_6406_ == 0)
{
v___x_6400_ = v___x_6397_;
v_isShared_6401_ = v_isSharedCheck_6406_;
goto v_resetjp_6399_;
}
else
{
lean_inc(v_a_6398_);
lean_dec(v___x_6397_);
v___x_6400_ = lean_box(0);
v_isShared_6401_ = v_isSharedCheck_6406_;
goto v_resetjp_6399_;
}
v_resetjp_6399_:
{
lean_object* v___x_6402_; lean_object* v___x_6404_; 
v___x_6402_ = l_Lean_Compiler_LCNF_attachCodeDecls___redArg(v_fst_6311_, v_a_6398_);
lean_dec(v_fst_6311_);
if (v_isShared_6401_ == 0)
{
lean_ctor_set(v___x_6400_, 0, v___x_6402_);
v___x_6404_ = v___x_6400_;
goto v_reusejp_6403_;
}
else
{
lean_object* v_reuseFailAlloc_6405_; 
v_reuseFailAlloc_6405_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6405_, 0, v___x_6402_);
v___x_6404_ = v_reuseFailAlloc_6405_;
goto v_reusejp_6403_;
}
v_reusejp_6403_:
{
return v___x_6404_;
}
}
}
else
{
lean_dec(v_fst_6311_);
return v___x_6397_;
}
}
else
{
lean_object* v___x_6407_; lean_object* v___x_6408_; lean_object* v___x_6409_; 
v___x_6407_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc___closed__2, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc___closed__2_once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc___closed__2);
v___x_6408_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6408_, 0, v_fst_6311_);
lean_ctor_set(v___x_6408_, 1, v___x_6407_);
v___x_6409_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__7___redArg(v___x_6384_, v_a_6386_, v_fvarId_6387_, v___x_6308_, v___x_6408_);
if (lean_obj_tag(v___x_6409_) == 0)
{
lean_object* v_a_6410_; lean_object* v_fst_6411_; lean_object* v_snd_6412_; lean_object* v___x_6413_; uint8_t v___x_6414_; 
v_a_6410_ = lean_ctor_get(v___x_6409_, 0);
lean_inc(v_a_6410_);
lean_dec_ref_known(v___x_6409_, 1);
v_fst_6411_ = lean_ctor_get(v_a_6410_, 0);
lean_inc(v_fst_6411_);
v_snd_6412_ = lean_ctor_get(v_a_6410_, 1);
lean_inc(v_snd_6412_);
lean_dec(v_a_6410_);
v___x_6413_ = lean_array_get_size(v_fst_6411_);
v___x_6414_ = lean_nat_dec_lt(v___x_6308_, v___x_6413_);
if (v___x_6414_ == 0)
{
lean_dec(v_fst_6411_);
lean_inc_ref(v_k_6391_);
lean_inc(v_fvarId_6387_);
v___y_6317_ = v_snd_6412_;
v___y_6318_ = v___x_6396_;
v___y_6319_ = v_objs_x3f_6390_;
v___y_6320_ = v_a_6386_;
v___y_6321_ = v_a_6395_;
v___y_6322_ = v_fvarId_6387_;
v___y_6323_ = v_k_6391_;
v___y_6324_ = v___x_6309_;
goto v___jp_6316_;
}
else
{
size_t v___x_6415_; size_t v___x_6416_; lean_object* v___x_6417_; 
v___x_6415_ = ((size_t)0ULL);
v___x_6416_ = lean_usize_of_nat(v___x_6413_);
v___x_6417_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__4(v_fst_6411_, v___x_6415_, v___x_6416_, v___x_6309_);
lean_dec(v_fst_6411_);
lean_inc_ref(v_k_6391_);
lean_inc(v_fvarId_6387_);
v___y_6317_ = v_snd_6412_;
v___y_6318_ = v___x_6396_;
v___y_6319_ = v_objs_x3f_6390_;
v___y_6320_ = v_a_6386_;
v___y_6321_ = v_a_6395_;
v___y_6322_ = v_fvarId_6387_;
v___y_6323_ = v_k_6391_;
v___y_6324_ = v___x_6417_;
goto v___jp_6316_;
}
}
else
{
lean_object* v_a_6418_; lean_object* v___x_6420_; uint8_t v_isShared_6421_; uint8_t v_isSharedCheck_6425_; 
lean_dec(v_a_6395_);
lean_dec_ref_known(v_snd_6312_, 4);
lean_dec_ref(v_a_6386_);
lean_del_object(v___x_6314_);
v_a_6418_ = lean_ctor_get(v___x_6409_, 0);
v_isSharedCheck_6425_ = !lean_is_exclusive(v___x_6409_);
if (v_isSharedCheck_6425_ == 0)
{
v___x_6420_ = v___x_6409_;
v_isShared_6421_ = v_isSharedCheck_6425_;
goto v_resetjp_6419_;
}
else
{
lean_inc(v_a_6418_);
lean_dec(v___x_6409_);
v___x_6420_ = lean_box(0);
v_isShared_6421_ = v_isSharedCheck_6425_;
goto v_resetjp_6419_;
}
v_resetjp_6419_:
{
lean_object* v___x_6423_; 
if (v_isShared_6421_ == 0)
{
v___x_6423_ = v___x_6420_;
goto v_reusejp_6422_;
}
else
{
lean_object* v_reuseFailAlloc_6424_; 
v_reuseFailAlloc_6424_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6424_, 0, v_a_6418_);
v___x_6423_ = v_reuseFailAlloc_6424_;
goto v_reusejp_6422_;
}
v_reusejp_6422_:
{
return v___x_6423_;
}
}
}
}
}
else
{
lean_object* v_a_6426_; lean_object* v___x_6428_; uint8_t v_isShared_6429_; uint8_t v_isSharedCheck_6433_; 
lean_dec_ref_known(v_snd_6312_, 4);
lean_dec_ref(v_a_6386_);
lean_del_object(v___x_6314_);
lean_dec(v_fst_6311_);
v_a_6426_ = lean_ctor_get(v___x_6394_, 0);
v_isSharedCheck_6433_ = !lean_is_exclusive(v___x_6394_);
if (v_isSharedCheck_6433_ == 0)
{
v___x_6428_ = v___x_6394_;
v_isShared_6429_ = v_isSharedCheck_6433_;
goto v_resetjp_6427_;
}
else
{
lean_inc(v_a_6426_);
lean_dec(v___x_6394_);
v___x_6428_ = lean_box(0);
v_isShared_6429_ = v_isSharedCheck_6433_;
goto v_resetjp_6427_;
}
v_resetjp_6427_:
{
lean_object* v___x_6431_; 
if (v_isShared_6429_ == 0)
{
v___x_6431_ = v___x_6428_;
goto v_reusejp_6430_;
}
else
{
lean_object* v_reuseFailAlloc_6432_; 
v_reuseFailAlloc_6432_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6432_, 0, v_a_6426_);
v___x_6431_ = v_reuseFailAlloc_6432_;
goto v_reusejp_6430_;
}
v_reusejp_6430_:
{
return v___x_6431_;
}
}
}
}
else
{
lean_del_object(v___x_6314_);
v___y_6369_ = v_a_6386_;
v___y_6370_ = v_a_6025_;
v___y_6371_ = v_a_6026_;
v___y_6372_ = v_a_6027_;
v___y_6373_ = v_a_6028_;
goto v___jp_6368_;
}
}
else
{
lean_del_object(v___x_6314_);
v___y_6369_ = v_a_6386_;
v___y_6370_ = v_a_6025_;
v___y_6371_ = v_a_6026_;
v___y_6372_ = v_a_6027_;
v___y_6373_ = v_a_6028_;
goto v___jp_6368_;
}
}
}
else
{
lean_del_object(v___x_6314_);
v___y_6369_ = v_a_6386_;
v___y_6370_ = v_a_6025_;
v___y_6371_ = v_a_6026_;
v___y_6372_ = v_a_6027_;
v___y_6373_ = v_a_6028_;
goto v___jp_6368_;
}
}
}
}
case 12:
{
lean_object* v_fvarId_6448_; lean_object* v_n_6449_; uint8_t v_check_6450_; uint8_t v_persistent_6451_; lean_object* v_objs_x3f_6452_; lean_object* v_k_6453_; lean_object* v___x_6454_; 
v_fvarId_6448_ = lean_ctor_get(v_code_6023_, 0);
v_n_6449_ = lean_ctor_get(v_code_6023_, 1);
v_check_6450_ = lean_ctor_get_uint8(v_code_6023_, sizeof(void*)*4);
v_persistent_6451_ = lean_ctor_get_uint8(v_code_6023_, sizeof(void*)*4 + 1);
v_objs_x3f_6452_ = lean_ctor_get(v_code_6023_, 2);
v_k_6453_ = lean_ctor_get(v_code_6023_, 3);
lean_inc_ref(v_k_6453_);
v___x_6454_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc(v_k_6453_, v_fields_6024_, v_a_6025_, v_a_6026_, v_a_6027_, v_a_6028_);
if (lean_obj_tag(v___x_6454_) == 0)
{
lean_object* v_a_6455_; lean_object* v___x_6457_; uint8_t v_isShared_6458_; uint8_t v_isSharedCheck_6479_; 
v_a_6455_ = lean_ctor_get(v___x_6454_, 0);
v_isSharedCheck_6479_ = !lean_is_exclusive(v___x_6454_);
if (v_isSharedCheck_6479_ == 0)
{
v___x_6457_ = v___x_6454_;
v_isShared_6458_ = v_isSharedCheck_6479_;
goto v_resetjp_6456_;
}
else
{
lean_inc(v_a_6455_);
lean_dec(v___x_6454_);
v___x_6457_ = lean_box(0);
v_isShared_6458_ = v_isSharedCheck_6479_;
goto v_resetjp_6456_;
}
v_resetjp_6456_:
{
size_t v___x_6459_; size_t v___x_6460_; uint8_t v___x_6461_; 
v___x_6459_ = lean_ptr_addr(v_k_6453_);
v___x_6460_ = lean_ptr_addr(v_a_6455_);
v___x_6461_ = lean_usize_dec_eq(v___x_6459_, v___x_6460_);
if (v___x_6461_ == 0)
{
lean_object* v___x_6463_; uint8_t v_isShared_6464_; uint8_t v_isSharedCheck_6471_; 
lean_inc(v_objs_x3f_6452_);
lean_inc(v_n_6449_);
lean_inc(v_fvarId_6448_);
v_isSharedCheck_6471_ = !lean_is_exclusive(v_code_6023_);
if (v_isSharedCheck_6471_ == 0)
{
lean_object* v_unused_6472_; lean_object* v_unused_6473_; lean_object* v_unused_6474_; lean_object* v_unused_6475_; 
v_unused_6472_ = lean_ctor_get(v_code_6023_, 3);
lean_dec(v_unused_6472_);
v_unused_6473_ = lean_ctor_get(v_code_6023_, 2);
lean_dec(v_unused_6473_);
v_unused_6474_ = lean_ctor_get(v_code_6023_, 1);
lean_dec(v_unused_6474_);
v_unused_6475_ = lean_ctor_get(v_code_6023_, 0);
lean_dec(v_unused_6475_);
v___x_6463_ = v_code_6023_;
v_isShared_6464_ = v_isSharedCheck_6471_;
goto v_resetjp_6462_;
}
else
{
lean_dec(v_code_6023_);
v___x_6463_ = lean_box(0);
v_isShared_6464_ = v_isSharedCheck_6471_;
goto v_resetjp_6462_;
}
v_resetjp_6462_:
{
lean_object* v___x_6466_; 
if (v_isShared_6464_ == 0)
{
lean_ctor_set(v___x_6463_, 3, v_a_6455_);
v___x_6466_ = v___x_6463_;
goto v_reusejp_6465_;
}
else
{
lean_object* v_reuseFailAlloc_6470_; 
v_reuseFailAlloc_6470_ = lean_alloc_ctor(12, 4, 2);
lean_ctor_set(v_reuseFailAlloc_6470_, 0, v_fvarId_6448_);
lean_ctor_set(v_reuseFailAlloc_6470_, 1, v_n_6449_);
lean_ctor_set(v_reuseFailAlloc_6470_, 2, v_objs_x3f_6452_);
lean_ctor_set(v_reuseFailAlloc_6470_, 3, v_a_6455_);
lean_ctor_set_uint8(v_reuseFailAlloc_6470_, sizeof(void*)*4, v_check_6450_);
lean_ctor_set_uint8(v_reuseFailAlloc_6470_, sizeof(void*)*4 + 1, v_persistent_6451_);
v___x_6466_ = v_reuseFailAlloc_6470_;
goto v_reusejp_6465_;
}
v_reusejp_6465_:
{
lean_object* v___x_6468_; 
if (v_isShared_6458_ == 0)
{
lean_ctor_set(v___x_6457_, 0, v___x_6466_);
v___x_6468_ = v___x_6457_;
goto v_reusejp_6467_;
}
else
{
lean_object* v_reuseFailAlloc_6469_; 
v_reuseFailAlloc_6469_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6469_, 0, v___x_6466_);
v___x_6468_ = v_reuseFailAlloc_6469_;
goto v_reusejp_6467_;
}
v_reusejp_6467_:
{
return v___x_6468_;
}
}
}
}
else
{
lean_object* v___x_6477_; 
lean_dec(v_a_6455_);
if (v_isShared_6458_ == 0)
{
lean_ctor_set(v___x_6457_, 0, v_code_6023_);
v___x_6477_ = v___x_6457_;
goto v_reusejp_6476_;
}
else
{
lean_object* v_reuseFailAlloc_6478_; 
v_reuseFailAlloc_6478_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6478_, 0, v_code_6023_);
v___x_6477_ = v_reuseFailAlloc_6478_;
goto v_reusejp_6476_;
}
v_reusejp_6476_:
{
return v___x_6477_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_6023_, 4);
return v___x_6454_;
}
}
case 13:
{
lean_object* v_fvarId_6480_; lean_object* v_k_6481_; lean_object* v___x_6482_; 
v_fvarId_6480_ = lean_ctor_get(v_code_6023_, 0);
v_k_6481_ = lean_ctor_get(v_code_6023_, 1);
lean_inc_ref(v_k_6481_);
v___x_6482_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc(v_k_6481_, v_fields_6024_, v_a_6025_, v_a_6026_, v_a_6027_, v_a_6028_);
if (lean_obj_tag(v___x_6482_) == 0)
{
lean_object* v_a_6483_; lean_object* v___x_6485_; uint8_t v_isShared_6486_; uint8_t v_isSharedCheck_6505_; 
v_a_6483_ = lean_ctor_get(v___x_6482_, 0);
v_isSharedCheck_6505_ = !lean_is_exclusive(v___x_6482_);
if (v_isSharedCheck_6505_ == 0)
{
v___x_6485_ = v___x_6482_;
v_isShared_6486_ = v_isSharedCheck_6505_;
goto v_resetjp_6484_;
}
else
{
lean_inc(v_a_6483_);
lean_dec(v___x_6482_);
v___x_6485_ = lean_box(0);
v_isShared_6486_ = v_isSharedCheck_6505_;
goto v_resetjp_6484_;
}
v_resetjp_6484_:
{
size_t v___x_6487_; size_t v___x_6488_; uint8_t v___x_6489_; 
v___x_6487_ = lean_ptr_addr(v_k_6481_);
v___x_6488_ = lean_ptr_addr(v_a_6483_);
v___x_6489_ = lean_usize_dec_eq(v___x_6487_, v___x_6488_);
if (v___x_6489_ == 0)
{
lean_object* v___x_6491_; uint8_t v_isShared_6492_; uint8_t v_isSharedCheck_6499_; 
lean_inc(v_fvarId_6480_);
v_isSharedCheck_6499_ = !lean_is_exclusive(v_code_6023_);
if (v_isSharedCheck_6499_ == 0)
{
lean_object* v_unused_6500_; lean_object* v_unused_6501_; 
v_unused_6500_ = lean_ctor_get(v_code_6023_, 1);
lean_dec(v_unused_6500_);
v_unused_6501_ = lean_ctor_get(v_code_6023_, 0);
lean_dec(v_unused_6501_);
v___x_6491_ = v_code_6023_;
v_isShared_6492_ = v_isSharedCheck_6499_;
goto v_resetjp_6490_;
}
else
{
lean_dec(v_code_6023_);
v___x_6491_ = lean_box(0);
v_isShared_6492_ = v_isSharedCheck_6499_;
goto v_resetjp_6490_;
}
v_resetjp_6490_:
{
lean_object* v___x_6494_; 
if (v_isShared_6492_ == 0)
{
lean_ctor_set(v___x_6491_, 1, v_a_6483_);
v___x_6494_ = v___x_6491_;
goto v_reusejp_6493_;
}
else
{
lean_object* v_reuseFailAlloc_6498_; 
v_reuseFailAlloc_6498_ = lean_alloc_ctor(13, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6498_, 0, v_fvarId_6480_);
lean_ctor_set(v_reuseFailAlloc_6498_, 1, v_a_6483_);
v___x_6494_ = v_reuseFailAlloc_6498_;
goto v_reusejp_6493_;
}
v_reusejp_6493_:
{
lean_object* v___x_6496_; 
if (v_isShared_6486_ == 0)
{
lean_ctor_set(v___x_6485_, 0, v___x_6494_);
v___x_6496_ = v___x_6485_;
goto v_reusejp_6495_;
}
else
{
lean_object* v_reuseFailAlloc_6497_; 
v_reuseFailAlloc_6497_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6497_, 0, v___x_6494_);
v___x_6496_ = v_reuseFailAlloc_6497_;
goto v_reusejp_6495_;
}
v_reusejp_6495_:
{
return v___x_6496_;
}
}
}
}
else
{
lean_object* v___x_6503_; 
lean_dec(v_a_6483_);
if (v_isShared_6486_ == 0)
{
lean_ctor_set(v___x_6485_, 0, v_code_6023_);
v___x_6503_ = v___x_6485_;
goto v_reusejp_6502_;
}
else
{
lean_object* v_reuseFailAlloc_6504_; 
v_reuseFailAlloc_6504_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6504_, 0, v_code_6023_);
v___x_6503_ = v_reuseFailAlloc_6504_;
goto v_reusejp_6502_;
}
v_reusejp_6502_:
{
return v___x_6503_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_6023_, 2);
return v___x_6482_;
}
}
default: 
{
lean_object* v___x_6506_; 
lean_dec_ref(v_fields_6024_);
v___x_6506_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6506_, 0, v_code_6023_);
return v___x_6506_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__1___lam__0(lean_object* v_fields_6507_, lean_object* v_x_6508_, lean_object* v___y_6509_, lean_object* v___y_6510_, lean_object* v___y_6511_, lean_object* v___y_6512_){
_start:
{
lean_object* v___x_6514_; 
v___x_6514_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc(v_x_6508_, v_fields_6507_, v___y_6509_, v___y_6510_, v___y_6511_, v___y_6512_);
return v___x_6514_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__1___boxed(lean_object* v_fields_6515_, lean_object* v_i_6516_, lean_object* v_as_6517_, lean_object* v___y_6518_, lean_object* v___y_6519_, lean_object* v___y_6520_, lean_object* v___y_6521_, lean_object* v___y_6522_){
_start:
{
lean_object* v_res_6523_; 
v_res_6523_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__1(v_fields_6515_, v_i_6516_, v_as_6517_, v___y_6518_, v___y_6519_, v___y_6520_, v___y_6521_);
lean_dec(v___y_6521_);
lean_dec_ref(v___y_6520_);
lean_dec(v___y_6519_);
lean_dec_ref(v___y_6518_);
return v_res_6523_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc___boxed(lean_object* v_code_6524_, lean_object* v_fields_6525_, lean_object* v_a_6526_, lean_object* v_a_6527_, lean_object* v_a_6528_, lean_object* v_a_6529_, lean_object* v_a_6530_){
_start:
{
lean_object* v_res_6531_; 
v_res_6531_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc(v_code_6524_, v_fields_6525_, v_a_6526_, v_a_6527_, v_a_6528_, v_a_6529_);
lean_dec(v_a_6529_);
lean_dec_ref(v_a_6528_);
lean_dec(v_a_6527_);
lean_dec_ref(v_a_6526_);
return v_res_6531_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2(lean_object* v_00_u03b2_6532_, lean_object* v_m_6533_, lean_object* v_a_6534_){
_start:
{
uint8_t v___x_6535_; 
v___x_6535_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2___redArg(v_m_6533_, v_a_6534_);
return v___x_6535_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2___boxed(lean_object* v_00_u03b2_6536_, lean_object* v_m_6537_, lean_object* v_a_6538_){
_start:
{
uint8_t v_res_6539_; lean_object* v_r_6540_; 
v_res_6539_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2(v_00_u03b2_6536_, v_m_6537_, v_a_6538_);
lean_dec(v_a_6538_);
lean_dec_ref(v_m_6537_);
v_r_6540_ = lean_box(v_res_6539_);
return v_r_6540_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5(lean_object* v_00_u03b2_6541_, lean_object* v_m_6542_, lean_object* v_a_6543_){
_start:
{
lean_object* v___x_6544_; 
v___x_6544_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5___redArg(v_m_6542_, v_a_6543_);
return v___x_6544_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5___boxed(lean_object* v_00_u03b2_6545_, lean_object* v_m_6546_, lean_object* v_a_6547_){
_start:
{
lean_object* v_res_6548_; 
v_res_6548_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5(v_00_u03b2_6545_, v_m_6546_, v_a_6547_);
lean_dec(v_a_6547_);
lean_dec_ref(v_m_6546_);
return v_res_6548_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6(lean_object* v_00_u03b2_6549_, lean_object* v_m_6550_, lean_object* v_a_6551_, lean_object* v_b_6552_){
_start:
{
lean_object* v___x_6553_; 
v___x_6553_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6___redArg(v_m_6550_, v_a_6551_, v_b_6552_);
return v___x_6553_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__7(lean_object* v_upperBound_6554_, lean_object* v_a_6555_, lean_object* v_fvarId_6556_, lean_object* v_inst_6557_, lean_object* v_R_6558_, lean_object* v_a_6559_, lean_object* v_b_6560_, lean_object* v_c_6561_, lean_object* v___y_6562_, lean_object* v___y_6563_, lean_object* v___y_6564_, lean_object* v___y_6565_){
_start:
{
lean_object* v___x_6567_; 
v___x_6567_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__7___redArg(v_upperBound_6554_, v_a_6555_, v_fvarId_6556_, v_a_6559_, v_b_6560_);
return v___x_6567_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__7___boxed(lean_object* v_upperBound_6568_, lean_object* v_a_6569_, lean_object* v_fvarId_6570_, lean_object* v_inst_6571_, lean_object* v_R_6572_, lean_object* v_a_6573_, lean_object* v_b_6574_, lean_object* v_c_6575_, lean_object* v___y_6576_, lean_object* v___y_6577_, lean_object* v___y_6578_, lean_object* v___y_6579_, lean_object* v___y_6580_){
_start:
{
lean_object* v_res_6581_; 
v_res_6581_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__7(v_upperBound_6568_, v_a_6569_, v_fvarId_6570_, v_inst_6571_, v_R_6572_, v_a_6573_, v_b_6574_, v_c_6575_, v___y_6576_, v___y_6577_, v___y_6578_, v___y_6579_);
lean_dec(v___y_6579_);
lean_dec_ref(v___y_6578_);
lean_dec(v___y_6577_);
lean_dec_ref(v___y_6576_);
lean_dec(v_fvarId_6570_);
lean_dec_ref(v_a_6569_);
lean_dec(v_upperBound_6568_);
return v_res_6581_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2_spec__2(lean_object* v_00_u03b2_6582_, lean_object* v_a_6583_, lean_object* v_x_6584_){
_start:
{
uint8_t v___x_6585_; 
v___x_6585_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2_spec__2___redArg(v_a_6583_, v_x_6584_);
return v___x_6585_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2_spec__2___boxed(lean_object* v_00_u03b2_6586_, lean_object* v_a_6587_, lean_object* v_x_6588_){
_start:
{
uint8_t v_res_6589_; lean_object* v_r_6590_; 
v_res_6589_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__2_spec__2(v_00_u03b2_6586_, v_a_6587_, v_x_6588_);
lean_dec(v_x_6588_);
lean_dec(v_a_6587_);
v_r_6590_ = lean_box(v_res_6589_);
return v_r_6590_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5_spec__6(lean_object* v_00_u03b2_6591_, lean_object* v_a_6592_, lean_object* v_x_6593_){
_start:
{
lean_object* v___x_6594_; 
v___x_6594_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5_spec__6___redArg(v_a_6592_, v_x_6593_);
return v___x_6594_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5_spec__6___boxed(lean_object* v_00_u03b2_6595_, lean_object* v_a_6596_, lean_object* v_x_6597_){
_start:
{
lean_object* v_res_6598_; 
v_res_6598_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__5_spec__6(v_00_u03b2_6595_, v_a_6596_, v_x_6597_);
lean_dec(v_x_6597_);
lean_dec(v_a_6596_);
return v_res_6598_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6_spec__8(lean_object* v_00_u03b2_6599_, lean_object* v_data_6600_){
_start:
{
lean_object* v___x_6601_; 
v___x_6601_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6_spec__8___redArg(v_data_6600_);
return v___x_6601_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6_spec__8_spec__9(lean_object* v_00_u03b2_6602_, lean_object* v_i_6603_, lean_object* v_source_6604_, lean_object* v_target_6605_){
_start:
{
lean_object* v___x_6606_; 
v___x_6606_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6_spec__8_spec__9___redArg(v_i_6603_, v_source_6604_, v_target_6605_);
return v___x_6606_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6_spec__8_spec__9_spec__12(lean_object* v_00_u03b2_6607_, lean_object* v_x_6608_, lean_object* v_x_6609_){
_start:
{
lean_object* v___x_6610_; 
v___x_6610_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc_spec__6_spec__8_spec__9_spec__12___redArg(v_x_6608_, v_x_6609_);
return v___x_6610_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc_go(lean_object* v_decl_6611_, lean_object* v_code_6612_, lean_object* v_a_6613_, lean_object* v_a_6614_, lean_object* v_a_6615_, lean_object* v_a_6616_, lean_object* v_a_6617_, lean_object* v_a_6618_){
_start:
{
lean_object* v_toSignature_6620_; lean_object* v_params_6621_; lean_object* v___x_6622_; lean_object* v___x_6623_; uint8_t v___x_6624_; 
v_toSignature_6620_ = lean_ctor_get(v_decl_6611_, 0);
v_params_6621_ = lean_ctor_get(v_toSignature_6620_, 3);
v___x_6622_ = lean_unsigned_to_nat(0u);
v___x_6623_ = lean_array_get_size(v_params_6621_);
v___x_6624_ = lean_nat_dec_lt(v___x_6622_, v___x_6623_);
if (v___x_6624_ == 0)
{
lean_object* v___x_6625_; 
v___x_6625_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc(v_code_6612_, v_a_6613_, v_a_6614_, v_a_6615_, v_a_6616_, v_a_6617_, v_a_6618_);
if (lean_obj_tag(v___x_6625_) == 0)
{
lean_object* v_a_6626_; lean_object* v___x_6627_; 
v_a_6626_ = lean_ctor_get(v___x_6625_, 0);
lean_inc(v_a_6626_);
lean_dec_ref_known(v___x_6625_, 1);
v___x_6627_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams(v_params_6621_, v_a_6626_, v_a_6613_, v_a_6614_, v_a_6615_, v_a_6616_, v_a_6617_, v_a_6618_);
return v___x_6627_;
}
else
{
return v___x_6625_;
}
}
else
{
size_t v___x_6628_; size_t v___x_6629_; lean_object* v___x_6630_; lean_object* v___x_6631_; 
v___x_6628_ = ((size_t)0ULL);
v___x_6629_ = lean_usize_of_nat(v___x_6623_);
lean_inc_ref(v_a_6613_);
v___x_6630_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc_spec__3(v_params_6621_, v___x_6628_, v___x_6629_, v_a_6613_);
v___x_6631_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_explicitRc(v_code_6612_, v___x_6630_, v_a_6614_, v_a_6615_, v_a_6616_, v_a_6617_, v_a_6618_);
if (lean_obj_tag(v___x_6631_) == 0)
{
lean_object* v_a_6632_; lean_object* v___x_6633_; 
v_a_6632_ = lean_ctor_get(v___x_6631_, 0);
lean_inc(v_a_6632_);
lean_dec_ref_known(v___x_6631_, 1);
v___x_6633_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_addDecForDeadParams(v_params_6621_, v_a_6632_, v___x_6630_, v_a_6614_, v_a_6615_, v_a_6616_, v_a_6617_, v_a_6618_);
lean_dec_ref(v___x_6630_);
return v___x_6633_;
}
else
{
lean_dec_ref(v___x_6630_);
return v___x_6631_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc_go___boxed(lean_object* v_decl_6634_, lean_object* v_code_6635_, lean_object* v_a_6636_, lean_object* v_a_6637_, lean_object* v_a_6638_, lean_object* v_a_6639_, lean_object* v_a_6640_, lean_object* v_a_6641_, lean_object* v_a_6642_){
_start:
{
lean_object* v_res_6643_; 
v_res_6643_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc_go(v_decl_6634_, v_code_6635_, v_a_6636_, v_a_6637_, v_a_6638_, v_a_6639_, v_a_6640_, v_a_6641_);
lean_dec(v_a_6641_);
lean_dec_ref(v_a_6640_);
lean_dec(v_a_6639_);
lean_dec_ref(v_a_6638_);
lean_dec(v_a_6637_);
lean_dec_ref(v_a_6636_);
lean_dec_ref(v_decl_6634_);
return v_res_6643_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc_spec__0___redArg(lean_object* v_f_6644_, lean_object* v_v_6645_, lean_object* v___y_6646_, lean_object* v___y_6647_, lean_object* v___y_6648_, lean_object* v___y_6649_){
_start:
{
if (lean_obj_tag(v_v_6645_) == 0)
{
lean_object* v_code_6651_; lean_object* v___x_6653_; uint8_t v_isShared_6654_; uint8_t v_isSharedCheck_6675_; 
v_code_6651_ = lean_ctor_get(v_v_6645_, 0);
v_isSharedCheck_6675_ = !lean_is_exclusive(v_v_6645_);
if (v_isSharedCheck_6675_ == 0)
{
v___x_6653_ = v_v_6645_;
v_isShared_6654_ = v_isSharedCheck_6675_;
goto v_resetjp_6652_;
}
else
{
lean_inc(v_code_6651_);
lean_dec(v_v_6645_);
v___x_6653_ = lean_box(0);
v_isShared_6654_ = v_isSharedCheck_6675_;
goto v_resetjp_6652_;
}
v_resetjp_6652_:
{
lean_object* v___x_6655_; 
lean_inc(v___y_6649_);
lean_inc_ref(v___y_6648_);
lean_inc(v___y_6647_);
lean_inc_ref(v___y_6646_);
v___x_6655_ = lean_apply_6(v_f_6644_, v_code_6651_, v___y_6646_, v___y_6647_, v___y_6648_, v___y_6649_, lean_box(0));
if (lean_obj_tag(v___x_6655_) == 0)
{
lean_object* v_a_6656_; lean_object* v___x_6658_; uint8_t v_isShared_6659_; uint8_t v_isSharedCheck_6666_; 
v_a_6656_ = lean_ctor_get(v___x_6655_, 0);
v_isSharedCheck_6666_ = !lean_is_exclusive(v___x_6655_);
if (v_isSharedCheck_6666_ == 0)
{
v___x_6658_ = v___x_6655_;
v_isShared_6659_ = v_isSharedCheck_6666_;
goto v_resetjp_6657_;
}
else
{
lean_inc(v_a_6656_);
lean_dec(v___x_6655_);
v___x_6658_ = lean_box(0);
v_isShared_6659_ = v_isSharedCheck_6666_;
goto v_resetjp_6657_;
}
v_resetjp_6657_:
{
lean_object* v___x_6661_; 
if (v_isShared_6654_ == 0)
{
lean_ctor_set(v___x_6653_, 0, v_a_6656_);
v___x_6661_ = v___x_6653_;
goto v_reusejp_6660_;
}
else
{
lean_object* v_reuseFailAlloc_6665_; 
v_reuseFailAlloc_6665_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6665_, 0, v_a_6656_);
v___x_6661_ = v_reuseFailAlloc_6665_;
goto v_reusejp_6660_;
}
v_reusejp_6660_:
{
lean_object* v___x_6663_; 
if (v_isShared_6659_ == 0)
{
lean_ctor_set(v___x_6658_, 0, v___x_6661_);
v___x_6663_ = v___x_6658_;
goto v_reusejp_6662_;
}
else
{
lean_object* v_reuseFailAlloc_6664_; 
v_reuseFailAlloc_6664_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6664_, 0, v___x_6661_);
v___x_6663_ = v_reuseFailAlloc_6664_;
goto v_reusejp_6662_;
}
v_reusejp_6662_:
{
return v___x_6663_;
}
}
}
}
else
{
lean_object* v_a_6667_; lean_object* v___x_6669_; uint8_t v_isShared_6670_; uint8_t v_isSharedCheck_6674_; 
lean_del_object(v___x_6653_);
v_a_6667_ = lean_ctor_get(v___x_6655_, 0);
v_isSharedCheck_6674_ = !lean_is_exclusive(v___x_6655_);
if (v_isSharedCheck_6674_ == 0)
{
v___x_6669_ = v___x_6655_;
v_isShared_6670_ = v_isSharedCheck_6674_;
goto v_resetjp_6668_;
}
else
{
lean_inc(v_a_6667_);
lean_dec(v___x_6655_);
v___x_6669_ = lean_box(0);
v_isShared_6670_ = v_isSharedCheck_6674_;
goto v_resetjp_6668_;
}
v_resetjp_6668_:
{
lean_object* v___x_6672_; 
if (v_isShared_6670_ == 0)
{
v___x_6672_ = v___x_6669_;
goto v_reusejp_6671_;
}
else
{
lean_object* v_reuseFailAlloc_6673_; 
v_reuseFailAlloc_6673_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6673_, 0, v_a_6667_);
v___x_6672_ = v_reuseFailAlloc_6673_;
goto v_reusejp_6671_;
}
v_reusejp_6671_:
{
return v___x_6672_;
}
}
}
}
}
else
{
lean_object* v___x_6676_; 
lean_dec_ref(v_f_6644_);
v___x_6676_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6676_, 0, v_v_6645_);
return v___x_6676_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc_spec__0___redArg___boxed(lean_object* v_f_6677_, lean_object* v_v_6678_, lean_object* v___y_6679_, lean_object* v___y_6680_, lean_object* v___y_6681_, lean_object* v___y_6682_, lean_object* v___y_6683_){
_start:
{
lean_object* v_res_6684_; 
v_res_6684_ = l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc_spec__0___redArg(v_f_6677_, v_v_6678_, v___y_6679_, v___y_6680_, v___y_6681_, v___y_6682_);
lean_dec(v___y_6682_);
lean_dec_ref(v___y_6681_);
lean_dec(v___y_6680_);
lean_dec_ref(v___y_6679_);
return v_res_6684_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc_spec__0(uint8_t v_pu_6685_, lean_object* v_f_6686_, lean_object* v_v_6687_, lean_object* v___y_6688_, lean_object* v___y_6689_, lean_object* v___y_6690_, lean_object* v___y_6691_){
_start:
{
lean_object* v___x_6693_; 
v___x_6693_ = l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc_spec__0___redArg(v_f_6686_, v_v_6687_, v___y_6688_, v___y_6689_, v___y_6690_, v___y_6691_);
return v___x_6693_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc_spec__0___boxed(lean_object* v_pu_6694_, lean_object* v_f_6695_, lean_object* v_v_6696_, lean_object* v___y_6697_, lean_object* v___y_6698_, lean_object* v___y_6699_, lean_object* v___y_6700_, lean_object* v___y_6701_){
_start:
{
uint8_t v_pu_boxed_6702_; lean_object* v_res_6703_; 
v_pu_boxed_6702_ = lean_unbox(v_pu_6694_);
v_res_6703_ = l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc_spec__0(v_pu_boxed_6702_, v_f_6695_, v_v_6696_, v___y_6697_, v___y_6698_, v___y_6699_, v___y_6700_);
lean_dec(v___y_6700_);
lean_dec_ref(v___y_6699_);
lean_dec(v___y_6698_);
lean_dec_ref(v___y_6697_);
return v_res_6703_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc___lam__0(lean_object* v_decl_6704_, lean_object* v_code_6705_, lean_object* v___y_6706_, lean_object* v___y_6707_, lean_object* v___y_6708_, lean_object* v___y_6709_){
_start:
{
lean_object* v___x_6711_; lean_object* v___x_6712_; lean_object* v___x_6713_; lean_object* v___x_6714_; lean_object* v___x_6715_; lean_object* v___x_6716_; lean_object* v___x_6717_; lean_object* v___x_6718_; lean_object* v___x_6719_; 
lean_inc_ref(v_code_6705_);
v___x_6711_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_collectResetTargets(v_code_6705_);
v___x_6712_ = lean_box(0);
v___x_6713_ = lean_box(1);
v___x_6714_ = lean_unsigned_to_nat(0u);
v___x_6715_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_6715_, 0, v___x_6711_);
lean_ctor_set(v___x_6715_, 1, v___x_6712_);
lean_ctor_set(v___x_6715_, 2, v___x_6713_);
lean_ctor_set(v___x_6715_, 3, v___x_6713_);
lean_ctor_set(v___x_6715_, 4, v___x_6713_);
lean_ctor_set(v___x_6715_, 5, v___x_6714_);
v___x_6716_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__1, &l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__1_once, _init_l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__1);
v___x_6717_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2, &l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2_once, _init_l_Lean_Compiler_LCNF_instInhabitedLiveVars_default___closed__2);
v___x_6718_ = lean_st_mk_ref(v___x_6717_);
v___x_6719_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc_go(v_decl_6704_, v_code_6705_, v___x_6715_, v___x_6718_, v___y_6706_, v___y_6707_, v___y_6708_, v___y_6709_);
lean_dec_ref_known(v___x_6715_, 6);
if (lean_obj_tag(v___x_6719_) == 0)
{
lean_object* v_a_6720_; lean_object* v___x_6721_; lean_object* v___x_6722_; 
v_a_6720_ = lean_ctor_get(v___x_6719_, 0);
lean_inc(v_a_6720_);
lean_dec_ref_known(v___x_6719_, 1);
v___x_6721_ = lean_st_ref_get(v___x_6718_);
lean_dec(v___x_6718_);
lean_dec(v___x_6721_);
v___x_6722_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Code_elimStructRc(v_a_6720_, v___x_6716_, v___y_6706_, v___y_6707_, v___y_6708_, v___y_6709_);
return v___x_6722_;
}
else
{
lean_dec(v___x_6718_);
return v___x_6719_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc___lam__0___boxed(lean_object* v_decl_6723_, lean_object* v_code_6724_, lean_object* v___y_6725_, lean_object* v___y_6726_, lean_object* v___y_6727_, lean_object* v___y_6728_, lean_object* v___y_6729_){
_start:
{
lean_object* v_res_6730_; 
v_res_6730_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc___lam__0(v_decl_6723_, v_code_6724_, v___y_6725_, v___y_6726_, v___y_6727_, v___y_6728_);
lean_dec(v___y_6728_);
lean_dec_ref(v___y_6727_);
lean_dec(v___y_6726_);
lean_dec_ref(v___y_6725_);
lean_dec_ref(v_decl_6723_);
return v_res_6730_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc(lean_object* v_decl_6731_, lean_object* v_a_6732_, lean_object* v_a_6733_, lean_object* v_a_6734_, lean_object* v_a_6735_){
_start:
{
lean_object* v_toSignature_6737_; lean_object* v_value_6738_; uint8_t v_recursive_6739_; lean_object* v_inlineAttr_x3f_6740_; lean_object* v___f_6741_; lean_object* v___x_6742_; 
v_toSignature_6737_ = lean_ctor_get(v_decl_6731_, 0);
lean_inc_ref(v_toSignature_6737_);
v_value_6738_ = lean_ctor_get(v_decl_6731_, 1);
lean_inc_ref(v_value_6738_);
v_recursive_6739_ = lean_ctor_get_uint8(v_decl_6731_, sizeof(void*)*3);
v_inlineAttr_x3f_6740_ = lean_ctor_get(v_decl_6731_, 2);
lean_inc(v_inlineAttr_x3f_6740_);
v___f_6741_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc___lam__0___boxed), 7, 1);
lean_closure_set(v___f_6741_, 0, v_decl_6731_);
v___x_6742_ = l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00__private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc_spec__0___redArg(v___f_6741_, v_value_6738_, v_a_6732_, v_a_6733_, v_a_6734_, v_a_6735_);
if (lean_obj_tag(v___x_6742_) == 0)
{
lean_object* v_a_6743_; lean_object* v___x_6745_; uint8_t v_isShared_6746_; uint8_t v_isSharedCheck_6751_; 
v_a_6743_ = lean_ctor_get(v___x_6742_, 0);
v_isSharedCheck_6751_ = !lean_is_exclusive(v___x_6742_);
if (v_isSharedCheck_6751_ == 0)
{
v___x_6745_ = v___x_6742_;
v_isShared_6746_ = v_isSharedCheck_6751_;
goto v_resetjp_6744_;
}
else
{
lean_inc(v_a_6743_);
lean_dec(v___x_6742_);
v___x_6745_ = lean_box(0);
v_isShared_6746_ = v_isSharedCheck_6751_;
goto v_resetjp_6744_;
}
v_resetjp_6744_:
{
lean_object* v___x_6747_; lean_object* v___x_6749_; 
v___x_6747_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_6747_, 0, v_toSignature_6737_);
lean_ctor_set(v___x_6747_, 1, v_a_6743_);
lean_ctor_set(v___x_6747_, 2, v_inlineAttr_x3f_6740_);
lean_ctor_set_uint8(v___x_6747_, sizeof(void*)*3, v_recursive_6739_);
if (v_isShared_6746_ == 0)
{
lean_ctor_set(v___x_6745_, 0, v___x_6747_);
v___x_6749_ = v___x_6745_;
goto v_reusejp_6748_;
}
else
{
lean_object* v_reuseFailAlloc_6750_; 
v_reuseFailAlloc_6750_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6750_, 0, v___x_6747_);
v___x_6749_ = v_reuseFailAlloc_6750_;
goto v_reusejp_6748_;
}
v_reusejp_6748_:
{
return v___x_6749_;
}
}
}
else
{
lean_object* v_a_6752_; lean_object* v___x_6754_; uint8_t v_isShared_6755_; uint8_t v_isSharedCheck_6759_; 
lean_dec(v_inlineAttr_x3f_6740_);
lean_dec_ref(v_toSignature_6737_);
v_a_6752_ = lean_ctor_get(v___x_6742_, 0);
v_isSharedCheck_6759_ = !lean_is_exclusive(v___x_6742_);
if (v_isSharedCheck_6759_ == 0)
{
v___x_6754_ = v___x_6742_;
v_isShared_6755_ = v_isSharedCheck_6759_;
goto v_resetjp_6753_;
}
else
{
lean_inc(v_a_6752_);
lean_dec(v___x_6742_);
v___x_6754_ = lean_box(0);
v_isShared_6755_ = v_isSharedCheck_6759_;
goto v_resetjp_6753_;
}
v_resetjp_6753_:
{
lean_object* v___x_6757_; 
if (v_isShared_6755_ == 0)
{
v___x_6757_ = v___x_6754_;
goto v_reusejp_6756_;
}
else
{
lean_object* v_reuseFailAlloc_6758_; 
v_reuseFailAlloc_6758_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6758_, 0, v_a_6752_);
v___x_6757_ = v_reuseFailAlloc_6758_;
goto v_reusejp_6756_;
}
v_reusejp_6756_:
{
return v___x_6757_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc___boxed(lean_object* v_decl_6760_, lean_object* v_a_6761_, lean_object* v_a_6762_, lean_object* v_a_6763_, lean_object* v_a_6764_, lean_object* v_a_6765_){
_start:
{
lean_object* v_res_6766_; 
v_res_6766_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc(v_decl_6760_, v_a_6761_, v_a_6762_, v_a_6763_, v_a_6764_);
lean_dec(v_a_6764_);
lean_dec_ref(v_a_6763_);
lean_dec(v_a_6762_);
lean_dec_ref(v_a_6761_);
return v_res_6766_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_runExplicitRc_spec__0(size_t v_sz_6767_, size_t v_i_6768_, lean_object* v_bs_6769_, lean_object* v___y_6770_, lean_object* v___y_6771_, lean_object* v___y_6772_, lean_object* v___y_6773_){
_start:
{
uint8_t v___x_6775_; 
v___x_6775_ = lean_usize_dec_lt(v_i_6768_, v_sz_6767_);
if (v___x_6775_ == 0)
{
lean_object* v___x_6776_; 
v___x_6776_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6776_, 0, v_bs_6769_);
return v___x_6776_;
}
else
{
lean_object* v_v_6777_; lean_object* v___x_6778_; lean_object* v_bs_x27_6779_; lean_object* v___x_6780_; 
v_v_6777_ = lean_array_uget(v_bs_6769_, v_i_6768_);
v___x_6778_ = lean_unsigned_to_nat(0u);
v_bs_x27_6779_ = lean_array_uset(v_bs_6769_, v_i_6768_, v___x_6778_);
v___x_6780_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_Decl_explicitRc(v_v_6777_, v___y_6770_, v___y_6771_, v___y_6772_, v___y_6773_);
if (lean_obj_tag(v___x_6780_) == 0)
{
lean_object* v_a_6781_; size_t v___x_6782_; size_t v___x_6783_; lean_object* v___x_6784_; 
v_a_6781_ = lean_ctor_get(v___x_6780_, 0);
lean_inc(v_a_6781_);
lean_dec_ref_known(v___x_6780_, 1);
v___x_6782_ = ((size_t)1ULL);
v___x_6783_ = lean_usize_add(v_i_6768_, v___x_6782_);
v___x_6784_ = lean_array_uset(v_bs_x27_6779_, v_i_6768_, v_a_6781_);
v_i_6768_ = v___x_6783_;
v_bs_6769_ = v___x_6784_;
goto _start;
}
else
{
lean_object* v_a_6786_; lean_object* v___x_6788_; uint8_t v_isShared_6789_; uint8_t v_isSharedCheck_6793_; 
lean_dec_ref(v_bs_x27_6779_);
v_a_6786_ = lean_ctor_get(v___x_6780_, 0);
v_isSharedCheck_6793_ = !lean_is_exclusive(v___x_6780_);
if (v_isSharedCheck_6793_ == 0)
{
v___x_6788_ = v___x_6780_;
v_isShared_6789_ = v_isSharedCheck_6793_;
goto v_resetjp_6787_;
}
else
{
lean_inc(v_a_6786_);
lean_dec(v___x_6780_);
v___x_6788_ = lean_box(0);
v_isShared_6789_ = v_isSharedCheck_6793_;
goto v_resetjp_6787_;
}
v_resetjp_6787_:
{
lean_object* v___x_6791_; 
if (v_isShared_6789_ == 0)
{
v___x_6791_ = v___x_6788_;
goto v_reusejp_6790_;
}
else
{
lean_object* v_reuseFailAlloc_6792_; 
v_reuseFailAlloc_6792_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6792_, 0, v_a_6786_);
v___x_6791_ = v_reuseFailAlloc_6792_;
goto v_reusejp_6790_;
}
v_reusejp_6790_:
{
return v___x_6791_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_runExplicitRc_spec__0___boxed(lean_object* v_sz_6794_, lean_object* v_i_6795_, lean_object* v_bs_6796_, lean_object* v___y_6797_, lean_object* v___y_6798_, lean_object* v___y_6799_, lean_object* v___y_6800_, lean_object* v___y_6801_){
_start:
{
size_t v_sz_boxed_6802_; size_t v_i_boxed_6803_; lean_object* v_res_6804_; 
v_sz_boxed_6802_ = lean_unbox_usize(v_sz_6794_);
lean_dec(v_sz_6794_);
v_i_boxed_6803_ = lean_unbox_usize(v_i_6795_);
lean_dec(v_i_6795_);
v_res_6804_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_runExplicitRc_spec__0(v_sz_boxed_6802_, v_i_boxed_6803_, v_bs_6796_, v___y_6797_, v___y_6798_, v___y_6799_, v___y_6800_);
lean_dec(v___y_6800_);
lean_dec_ref(v___y_6799_);
lean_dec(v___y_6798_);
lean_dec_ref(v___y_6797_);
return v_res_6804_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_runExplicitRc(lean_object* v_decls_6805_, lean_object* v_a_6806_, lean_object* v_a_6807_, lean_object* v_a_6808_, lean_object* v_a_6809_){
_start:
{
size_t v_sz_6811_; size_t v___x_6812_; lean_object* v___x_6813_; 
v_sz_6811_ = lean_array_size(v_decls_6805_);
v___x_6812_ = ((size_t)0ULL);
v___x_6813_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_runExplicitRc_spec__0(v_sz_6811_, v___x_6812_, v_decls_6805_, v_a_6806_, v_a_6807_, v_a_6808_, v_a_6809_);
return v___x_6813_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_runExplicitRc___boxed(lean_object* v_decls_6814_, lean_object* v_a_6815_, lean_object* v_a_6816_, lean_object* v_a_6817_, lean_object* v_a_6818_, lean_object* v_a_6819_){
_start:
{
lean_object* v_res_6820_; 
v_res_6820_ = l_Lean_Compiler_LCNF_runExplicitRc(v_decls_6814_, v_a_6815_, v_a_6816_, v_a_6817_, v_a_6818_);
lean_dec(v_a_6818_);
lean_dec_ref(v_a_6817_);
lean_dec(v_a_6816_);
lean_dec_ref(v_a_6815_);
return v_res_6820_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_explicitRc___closed__3(void){
_start:
{
lean_object* v___x_6825_; lean_object* v___x_6826_; uint8_t v___x_6827_; lean_object* v___x_6828_; lean_object* v___x_6829_; 
v___x_6825_ = lean_unsigned_to_nat(0u);
v___x_6826_ = ((lean_object*)(l_Lean_Compiler_LCNF_explicitRc___closed__2));
v___x_6827_ = 2;
v___x_6828_ = ((lean_object*)(l_Lean_Compiler_LCNF_explicitRc___closed__1));
v___x_6829_ = l_Lean_Compiler_LCNF_Pass_mkPerDeclaration(v___x_6828_, v___x_6827_, v___x_6826_, v___x_6825_);
return v___x_6829_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_explicitRc(void){
_start:
{
lean_object* v___x_6830_; 
v___x_6830_ = lean_obj_once(&l_Lean_Compiler_LCNF_explicitRc___closed__3, &l_Lean_Compiler_LCNF_explicitRc___closed__3_once, _init_l_Lean_Compiler_LCNF_explicitRc___closed__3);
return v___x_6830_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_6886_; lean_object* v___x_6887_; lean_object* v___x_6888_; 
v___x_6886_ = lean_unsigned_to_nat(3791338971u);
v___x_6887_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_));
v___x_6888_ = l_Lean_Name_num___override(v___x_6887_, v___x_6886_);
return v___x_6888_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_6890_; lean_object* v___x_6891_; lean_object* v___x_6892_; 
v___x_6890_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_));
v___x_6891_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_);
v___x_6892_ = l_Lean_Name_str___override(v___x_6891_, v___x_6890_);
return v___x_6892_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_6894_; lean_object* v___x_6895_; lean_object* v___x_6896_; 
v___x_6894_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_));
v___x_6895_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_);
v___x_6896_ = l_Lean_Name_str___override(v___x_6895_, v___x_6894_);
return v___x_6896_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_6897_; lean_object* v___x_6898_; lean_object* v___x_6899_; 
v___x_6897_ = lean_unsigned_to_nat(2u);
v___x_6898_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_);
v___x_6899_ = l_Lean_Name_num___override(v___x_6898_, v___x_6897_);
return v___x_6899_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_6901_; uint8_t v___x_6902_; lean_object* v___x_6903_; lean_object* v___x_6904_; 
v___x_6901_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_));
v___x_6902_ = 1;
v___x_6903_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_);
v___x_6904_ = l_Lean_registerTraceClass(v___x_6901_, v___x_6902_, v___x_6903_);
return v___x_6904_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2____boxed(lean_object* v_a_6905_){
_start:
{
lean_object* v_res_6906_; 
v_res_6906_ = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_();
return v_res_6906_;
}
}
lean_object* runtime_initialize_Lean_Compiler_LCNF_CompilerM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_PassManager(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_PhaseExt(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_PrettyPrinter(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_LCNF_ExplicitRC(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_LCNF_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_PassManager(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_PhaseExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_PrettyPrinter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Compiler_LCNF_instInhabitedLiveVars_default = _init_l_Lean_Compiler_LCNF_instInhabitedLiveVars_default();
lean_mark_persistent(l_Lean_Compiler_LCNF_instInhabitedLiveVars_default);
l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_instInhabitedLiveVars = _init_l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_instInhabitedLiveVars();
lean_mark_persistent(l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_instInhabitedLiveVars);
l_Lean_Compiler_LCNF_explicitRc = _init_l_Lean_Compiler_LCNF_explicitRc();
lean_mark_persistent(l_Lean_Compiler_LCNF_explicitRc);
res = l___private_Lean_Compiler_LCNF_ExplicitRC_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ExplicitRC_3791338971____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_LCNF_ExplicitRC(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_LCNF_CompilerM(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_PassManager(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_PhaseExt(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_PrettyPrinter(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_LCNF_ExplicitRC(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_LCNF_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_PassManager(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_PhaseExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_PrettyPrinter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_ExplicitRC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_LCNF_ExplicitRC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_LCNF_ExplicitRC(builtin);
}
#ifdef __cplusplus
}
#endif
