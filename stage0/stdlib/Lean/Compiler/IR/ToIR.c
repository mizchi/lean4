// Lean compiler output
// Module: Lean.Compiler.IR.ToIR
// Imports: public import Lean.Compiler.IR.CompilerM public import Lean.Compiler.IR.ToIRType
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
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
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
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_IR_toIRType(lean_object*);
uint8_t l_Lean_IR_IRType_isScalar(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_IR_instInhabitedArg_default;
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_uint8_to_nat(uint8_t);
lean_object* lean_uint16_to_nat(uint16_t);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Expr_isAppOf(lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_instMonadEIO___redArg();
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_IR_instInhabitedFnBody_default__1;
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_Lean_IR_nameToIRType(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_Lean_IR_mkDummyExternDecl(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_IR_declMapExt;
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
static lean_once_cell_t l_Lean_IR_ToIR_M_run___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_ToIR_M_run___redArg___closed__0;
static lean_once_cell_t l_Lean_IR_ToIR_M_run___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_ToIR_M_run___redArg___closed__1;
static lean_once_cell_t l_Lean_IR_ToIR_M_run___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_ToIR_M_run___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_M_run___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_M_run___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_M_run(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_M_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0_spec__1(lean_object*);
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "Std.Data.DHashMap.Internal.AssocList.Basic"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0___closed__0 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0___closed__0_value;
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DHashMap.Internal.AssocList.get!"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0___closed__1 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0___closed__1_value;
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "key is not present in hash table"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0___closed__2 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0___closed__2_value;
static lean_once_cell_t l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0___closed__3;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_getFVarValue___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_getFVarValue___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_getFVarValue(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_getFVarValue___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getJoinPointValue_spec__0_spec__0_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getJoinPointValue_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getJoinPointValue_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getJoinPointValue_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getJoinPointValue_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_getJoinPointValue___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_getJoinPointValue___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_getJoinPointValue(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_getJoinPointValue___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindVar___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindVar___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindVar(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindJoinPoint___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindJoinPoint___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindJoinPoint(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindJoinPoint___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_mkFreshVar___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_mkFreshVar___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_mkFreshVar(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_mkFreshVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindErased___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindErased___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindErased(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindErased___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_addDecl___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_IR_ToIR_addDecl___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_ToIR_addDecl___redArg___closed__0;
static lean_once_cell_t l_Lean_IR_ToIR_addDecl___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_ToIR_addDecl___redArg___closed__1;
static lean_once_cell_t l_Lean_IR_ToIR_addDecl___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_ToIR_addDecl___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_addDecl___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_addDecl___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_addDecl(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_addDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLitValue(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerArg___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerArg___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerParam___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerParam___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerParam(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerParam___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerCtorInfo(lean_object*);
static lean_once_cell_t l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1___closed__0;
static const lean_closure_object l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1___closed__1 = (const lean_object*)&l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1___closed__1_value;
static const lean_closure_object l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1___closed__2 = (const lean_object*)&l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1___closed__2_value;
LEAN_EXPORT lean_object* l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___redArg(size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__2___redArg(size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_IR_ToIR_lowerLet_spec__8(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_IR_ToIR_lowerLet_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_IR_ToIR_lowerLet_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_IR_ToIR_lowerLet_spec__9___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_ToIR_lowerLet_spec__7___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_ToIR_lowerLet_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__8(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_ToIR_lowerLet_spec__10_spec__11___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_ToIR_lowerLet_spec__10___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_ToIR_lowerLet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "struct"};
static const lean_object* l_Lean_IR_ToIR_lowerLet___closed__0 = (const lean_object*)&l_Lean_IR_ToIR_lowerLet___closed__0_value;
static const lean_ctor_object l_Lean_IR_ToIR_lowerLet___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_IR_ToIR_lowerLet___closed__0_value),LEAN_SCALAR_PTR_LITERAL(219, 43, 218, 121, 100, 226, 224, 101)}};
static const lean_object* l_Lean_IR_ToIR_lowerLet___closed__1 = (const lean_object*)&l_Lean_IR_ToIR_lowerLet___closed__1_value;
static lean_once_cell_t l_Lean_IR_ToIR_lowerLet___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_ToIR_lowerLet___closed__2;
static const lean_array_object l_Lean_IR_ToIR_lowerLet___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_IR_ToIR_lowerLet___closed__3 = (const lean_object*)&l_Lean_IR_ToIR_lowerLet___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_ToIR_lowerCode___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 38, .m_data = "all local functions should be λ-lifted"};
static const lean_object* l_Lean_IR_ToIR_lowerCode___closed__2 = (const lean_object*)&l_Lean_IR_ToIR_lowerCode___closed__2_value;
static const lean_string_object l_Lean_IR_ToIR_lowerCode___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lean.IR.ToIR.lowerCode"};
static const lean_object* l_Lean_IR_ToIR_lowerCode___closed__1 = (const lean_object*)&l_Lean_IR_ToIR_lowerCode___closed__1_value;
static const lean_string_object l_Lean_IR_ToIR_lowerCode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lean.Compiler.IR.ToIR"};
static const lean_object* l_Lean_IR_ToIR_lowerCode___closed__0 = (const lean_object*)&l_Lean_IR_ToIR_lowerCode___closed__0_value;
static lean_once_cell_t l_Lean_IR_ToIR_lowerCode___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_ToIR_lowerCode___closed__3;
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerAlt(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__4(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_ToIR_lowerCode___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_IR_ToIR_lowerCode___closed__4 = (const lean_object*)&l_Lean_IR_ToIR_lowerCode___closed__4_value;
static lean_once_cell_t l_Lean_IR_ToIR_lowerCode___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_ToIR_lowerCode___closed__5;
static lean_once_cell_t l_Lean_IR_ToIR_lowerCode___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_ToIR_lowerCode___closed__6;
static lean_once_cell_t l_Lean_IR_ToIR_lowerCode___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_ToIR_lowerCode___closed__7;
static lean_once_cell_t l_Lean_IR_ToIR_lowerCode___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_ToIR_lowerCode___closed__8;
static lean_once_cell_t l_Lean_IR_ToIR_lowerCode___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_ToIR_lowerCode___closed__9;
static lean_once_cell_t l_Lean_IR_ToIR_lowerCode___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_ToIR_lowerCode___closed__10;
static lean_once_cell_t l_Lean_IR_ToIR_lowerCode___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_ToIR_lowerCode___closed__11;
static lean_once_cell_t l_Lean_IR_ToIR_lowerCode___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_ToIR_lowerCode___closed__12;
static lean_once_cell_t l_Lean_IR_ToIR_lowerCode___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_ToIR_lowerCode___closed__13;
static lean_once_cell_t l_Lean_IR_ToIR_lowerCode___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_ToIR_lowerCode___closed__14;
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerCode(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerAlt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerCode___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__2(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_ToIR_lowerLet_spec__7(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_ToIR_lowerLet_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_IR_ToIR_lowerLet_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_IR_ToIR_lowerLet_spec__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_ToIR_lowerLet_spec__10(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_ToIR_lowerLet_spec__10_spec__11(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerDecl(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_toIR_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_toIR_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_IR_toIR___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_IR_toIR___closed__0 = (const lean_object*)&l_Lean_IR_toIR___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_IR_toIR(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_toIR___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lean_IR_ToIR_M_run___redArg___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_1_ = lean_box(0);
v___x_2_ = lean_unsigned_to_nat(16u);
v___x_3_ = lean_mk_array(v___x_2_, v___x_1_);
return v___x_3_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_M_run___redArg___closed__1(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_obj_once(&l_Lean_IR_ToIR_M_run___redArg___closed__0, &l_Lean_IR_ToIR_M_run___redArg___closed__0_once, _init_l_Lean_IR_ToIR_M_run___redArg___closed__0);
v___x_5_ = lean_unsigned_to_nat(0u);
v___x_6_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6_, 0, v___x_5_);
lean_ctor_set(v___x_6_, 1, v___x_4_);
return v___x_6_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_M_run___redArg___closed__2(void){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; 
v___x_7_ = lean_unsigned_to_nat(1u);
v___x_8_ = lean_obj_once(&l_Lean_IR_ToIR_M_run___redArg___closed__1, &l_Lean_IR_ToIR_M_run___redArg___closed__1_once, _init_l_Lean_IR_ToIR_M_run___redArg___closed__1);
v___x_9_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_9_, 0, v___x_8_);
lean_ctor_set(v___x_9_, 1, v___x_8_);
lean_ctor_set(v___x_9_, 2, v___x_7_);
lean_ctor_set(v___x_9_, 3, v___x_7_);
lean_ctor_set(v___x_9_, 4, v___x_8_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_M_run___redArg(lean_object* v_x_10_, lean_object* v_a_11_, lean_object* v_a_12_){
_start:
{
lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; 
v___x_14_ = lean_obj_once(&l_Lean_IR_ToIR_M_run___redArg___closed__2, &l_Lean_IR_ToIR_M_run___redArg___closed__2_once, _init_l_Lean_IR_ToIR_M_run___redArg___closed__2);
v___x_15_ = lean_st_mk_ref(v___x_14_);
lean_inc(v_a_12_);
lean_inc_ref(v_a_11_);
lean_inc(v___x_15_);
v___x_16_ = lean_apply_4(v_x_10_, v___x_15_, v_a_11_, v_a_12_, lean_box(0));
if (lean_obj_tag(v___x_16_) == 0)
{
lean_object* v_a_17_; lean_object* v___x_19_; uint8_t v_isShared_20_; uint8_t v_isSharedCheck_25_; 
v_a_17_ = lean_ctor_get(v___x_16_, 0);
v_isSharedCheck_25_ = !lean_is_exclusive(v___x_16_);
if (v_isSharedCheck_25_ == 0)
{
v___x_19_ = v___x_16_;
v_isShared_20_ = v_isSharedCheck_25_;
goto v_resetjp_18_;
}
else
{
lean_inc(v_a_17_);
lean_dec(v___x_16_);
v___x_19_ = lean_box(0);
v_isShared_20_ = v_isSharedCheck_25_;
goto v_resetjp_18_;
}
v_resetjp_18_:
{
lean_object* v___x_21_; lean_object* v___x_23_; 
v___x_21_ = lean_st_ref_get(v___x_15_);
lean_dec(v___x_15_);
lean_dec(v___x_21_);
if (v_isShared_20_ == 0)
{
v___x_23_ = v___x_19_;
goto v_reusejp_22_;
}
else
{
lean_object* v_reuseFailAlloc_24_; 
v_reuseFailAlloc_24_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_24_, 0, v_a_17_);
v___x_23_ = v_reuseFailAlloc_24_;
goto v_reusejp_22_;
}
v_reusejp_22_:
{
return v___x_23_;
}
}
}
else
{
lean_dec(v___x_15_);
return v___x_16_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_M_run___redArg___boxed(lean_object* v_x_26_, lean_object* v_a_27_, lean_object* v_a_28_, lean_object* v_a_29_){
_start:
{
lean_object* v_res_30_; 
v_res_30_ = l_Lean_IR_ToIR_M_run___redArg(v_x_26_, v_a_27_, v_a_28_);
lean_dec(v_a_28_);
lean_dec_ref(v_a_27_);
return v_res_30_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_M_run(lean_object* v_00_u03b1_31_, lean_object* v_x_32_, lean_object* v_a_33_, lean_object* v_a_34_){
_start:
{
lean_object* v___x_36_; 
v___x_36_ = l_Lean_IR_ToIR_M_run___redArg(v_x_32_, v_a_33_, v_a_34_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_M_run___boxed(lean_object* v_00_u03b1_37_, lean_object* v_x_38_, lean_object* v_a_39_, lean_object* v_a_40_, lean_object* v_a_41_){
_start:
{
lean_object* v_res_42_; 
v_res_42_ = l_Lean_IR_ToIR_M_run(v_00_u03b1_37_, v_x_38_, v_a_39_, v_a_40_);
lean_dec(v_a_40_);
lean_dec_ref(v_a_39_);
return v_res_42_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0_spec__1(lean_object* v_msg_43_){
_start:
{
lean_object* v___x_44_; lean_object* v___x_45_; 
v___x_44_ = l_Lean_IR_instInhabitedArg_default;
v___x_45_ = lean_panic_fn_borrowed(v___x_44_, v_msg_43_);
return v___x_45_;
}
}
static lean_object* _init_l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0___closed__3(void){
_start:
{
lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; 
v___x_49_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0___closed__2));
v___x_50_ = lean_unsigned_to_nat(11u);
v___x_51_ = lean_unsigned_to_nat(163u);
v___x_52_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0___closed__1));
v___x_53_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0___closed__0));
v___x_54_ = l_mkPanicMessageWithDecl(v___x_53_, v___x_52_, v___x_51_, v___x_50_, v___x_49_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0(lean_object* v_a_55_, lean_object* v_x_56_){
_start:
{
if (lean_obj_tag(v_x_56_) == 0)
{
lean_object* v___x_57_; lean_object* v___x_58_; 
v___x_57_ = lean_obj_once(&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0___closed__3, &l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0___closed__3_once, _init_l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0___closed__3);
v___x_58_ = l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0_spec__1(v___x_57_);
return v___x_58_;
}
else
{
lean_object* v_key_59_; lean_object* v_value_60_; lean_object* v_tail_61_; uint8_t v___x_62_; 
v_key_59_ = lean_ctor_get(v_x_56_, 0);
v_value_60_ = lean_ctor_get(v_x_56_, 1);
v_tail_61_ = lean_ctor_get(v_x_56_, 2);
v___x_62_ = l_Lean_instBEqFVarId_beq(v_key_59_, v_a_55_);
if (v___x_62_ == 0)
{
v_x_56_ = v_tail_61_;
goto _start;
}
else
{
lean_inc(v_value_60_);
return v_value_60_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0___boxed(lean_object* v_a_64_, lean_object* v_x_65_){
_start:
{
lean_object* v_res_66_; 
v_res_66_ = l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0(v_a_64_, v_x_65_);
lean_dec(v_x_65_);
lean_dec(v_a_64_);
return v_res_66_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0(lean_object* v_m_67_, lean_object* v_a_68_){
_start:
{
lean_object* v_buckets_69_; lean_object* v___x_70_; uint64_t v___x_71_; uint64_t v___x_72_; uint64_t v___x_73_; uint64_t v_fold_74_; uint64_t v___x_75_; uint64_t v___x_76_; uint64_t v___x_77_; size_t v___x_78_; size_t v___x_79_; size_t v___x_80_; size_t v___x_81_; size_t v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; 
v_buckets_69_ = lean_ctor_get(v_m_67_, 1);
v___x_70_ = lean_array_get_size(v_buckets_69_);
v___x_71_ = l_Lean_instHashableFVarId_hash(v_a_68_);
v___x_72_ = 32ULL;
v___x_73_ = lean_uint64_shift_right(v___x_71_, v___x_72_);
v_fold_74_ = lean_uint64_xor(v___x_71_, v___x_73_);
v___x_75_ = 16ULL;
v___x_76_ = lean_uint64_shift_right(v_fold_74_, v___x_75_);
v___x_77_ = lean_uint64_xor(v_fold_74_, v___x_76_);
v___x_78_ = lean_uint64_to_usize(v___x_77_);
v___x_79_ = lean_usize_of_nat(v___x_70_);
v___x_80_ = ((size_t)1ULL);
v___x_81_ = lean_usize_sub(v___x_79_, v___x_80_);
v___x_82_ = lean_usize_land(v___x_78_, v___x_81_);
v___x_83_ = lean_array_uget_borrowed(v_buckets_69_, v___x_82_);
v___x_84_ = l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0(v_a_68_, v___x_83_);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0___boxed(lean_object* v_m_85_, lean_object* v_a_86_){
_start:
{
lean_object* v_res_87_; 
v_res_87_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0(v_m_85_, v_a_86_);
lean_dec(v_a_86_);
lean_dec_ref(v_m_85_);
return v_res_87_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_getFVarValue___redArg(lean_object* v_fvarId_88_, lean_object* v_a_89_){
_start:
{
lean_object* v___x_91_; lean_object* v_vars_92_; lean_object* v___x_93_; lean_object* v___x_94_; 
v___x_91_ = lean_st_ref_get(v_a_89_);
v_vars_92_ = lean_ctor_get(v___x_91_, 0);
lean_inc_ref(v_vars_92_);
lean_dec(v___x_91_);
v___x_93_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0(v_vars_92_, v_fvarId_88_);
lean_dec_ref(v_vars_92_);
v___x_94_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_94_, 0, v___x_93_);
return v___x_94_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_getFVarValue___redArg___boxed(lean_object* v_fvarId_95_, lean_object* v_a_96_, lean_object* v_a_97_){
_start:
{
lean_object* v_res_98_; 
v_res_98_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_fvarId_95_, v_a_96_);
lean_dec(v_a_96_);
lean_dec(v_fvarId_95_);
return v_res_98_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_getFVarValue(lean_object* v_fvarId_99_, lean_object* v_a_100_, lean_object* v_a_101_, lean_object* v_a_102_){
_start:
{
lean_object* v___x_104_; 
v___x_104_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_fvarId_99_, v_a_100_);
return v___x_104_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_getFVarValue___boxed(lean_object* v_fvarId_105_, lean_object* v_a_106_, lean_object* v_a_107_, lean_object* v_a_108_, lean_object* v_a_109_){
_start:
{
lean_object* v_res_110_; 
v_res_110_ = l_Lean_IR_ToIR_getFVarValue(v_fvarId_105_, v_a_106_, v_a_107_, v_a_108_);
lean_dec(v_a_108_);
lean_dec_ref(v_a_107_);
lean_dec(v_a_106_);
lean_dec(v_fvarId_105_);
return v_res_110_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getJoinPointValue_spec__0_spec__0_spec__1(lean_object* v_msg_111_){
_start:
{
lean_object* v___x_112_; lean_object* v___x_113_; 
v___x_112_ = lean_unsigned_to_nat(0u);
v___x_113_ = lean_panic_fn_borrowed(v___x_112_, v_msg_111_);
return v___x_113_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getJoinPointValue_spec__0_spec__0(lean_object* v_a_114_, lean_object* v_x_115_){
_start:
{
if (lean_obj_tag(v_x_115_) == 0)
{
lean_object* v___x_116_; lean_object* v___x_117_; 
v___x_116_ = lean_obj_once(&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0___closed__3, &l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0___closed__3_once, _init_l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0_spec__0___closed__3);
v___x_117_ = l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getJoinPointValue_spec__0_spec__0_spec__1(v___x_116_);
return v___x_117_;
}
else
{
lean_object* v_key_118_; lean_object* v_value_119_; lean_object* v_tail_120_; uint8_t v___x_121_; 
v_key_118_ = lean_ctor_get(v_x_115_, 0);
v_value_119_ = lean_ctor_get(v_x_115_, 1);
v_tail_120_ = lean_ctor_get(v_x_115_, 2);
v___x_121_ = l_Lean_instBEqFVarId_beq(v_key_118_, v_a_114_);
if (v___x_121_ == 0)
{
v_x_115_ = v_tail_120_;
goto _start;
}
else
{
lean_inc(v_value_119_);
return v_value_119_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getJoinPointValue_spec__0_spec__0___boxed(lean_object* v_a_123_, lean_object* v_x_124_){
_start:
{
lean_object* v_res_125_; 
v_res_125_ = l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getJoinPointValue_spec__0_spec__0(v_a_123_, v_x_124_);
lean_dec(v_x_124_);
lean_dec(v_a_123_);
return v_res_125_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getJoinPointValue_spec__0(lean_object* v_m_126_, lean_object* v_a_127_){
_start:
{
lean_object* v_buckets_128_; lean_object* v___x_129_; uint64_t v___x_130_; uint64_t v___x_131_; uint64_t v___x_132_; uint64_t v_fold_133_; uint64_t v___x_134_; uint64_t v___x_135_; uint64_t v___x_136_; size_t v___x_137_; size_t v___x_138_; size_t v___x_139_; size_t v___x_140_; size_t v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; 
v_buckets_128_ = lean_ctor_get(v_m_126_, 1);
v___x_129_ = lean_array_get_size(v_buckets_128_);
v___x_130_ = l_Lean_instHashableFVarId_hash(v_a_127_);
v___x_131_ = 32ULL;
v___x_132_ = lean_uint64_shift_right(v___x_130_, v___x_131_);
v_fold_133_ = lean_uint64_xor(v___x_130_, v___x_132_);
v___x_134_ = 16ULL;
v___x_135_ = lean_uint64_shift_right(v_fold_133_, v___x_134_);
v___x_136_ = lean_uint64_xor(v_fold_133_, v___x_135_);
v___x_137_ = lean_uint64_to_usize(v___x_136_);
v___x_138_ = lean_usize_of_nat(v___x_129_);
v___x_139_ = ((size_t)1ULL);
v___x_140_ = lean_usize_sub(v___x_138_, v___x_139_);
v___x_141_ = lean_usize_land(v___x_137_, v___x_140_);
v___x_142_ = lean_array_uget_borrowed(v_buckets_128_, v___x_141_);
v___x_143_ = l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getJoinPointValue_spec__0_spec__0(v_a_127_, v___x_142_);
return v___x_143_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getJoinPointValue_spec__0___boxed(lean_object* v_m_144_, lean_object* v_a_145_){
_start:
{
lean_object* v_res_146_; 
v_res_146_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getJoinPointValue_spec__0(v_m_144_, v_a_145_);
lean_dec(v_a_145_);
lean_dec_ref(v_m_144_);
return v_res_146_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_getJoinPointValue___redArg(lean_object* v_fvarId_147_, lean_object* v_a_148_){
_start:
{
lean_object* v___x_150_; lean_object* v_joinPoints_151_; lean_object* v___x_152_; lean_object* v___x_153_; 
v___x_150_ = lean_st_ref_get(v_a_148_);
v_joinPoints_151_ = lean_ctor_get(v___x_150_, 1);
lean_inc_ref(v_joinPoints_151_);
lean_dec(v___x_150_);
v___x_152_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getJoinPointValue_spec__0(v_joinPoints_151_, v_fvarId_147_);
lean_dec_ref(v_joinPoints_151_);
v___x_153_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_153_, 0, v___x_152_);
return v___x_153_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_getJoinPointValue___redArg___boxed(lean_object* v_fvarId_154_, lean_object* v_a_155_, lean_object* v_a_156_){
_start:
{
lean_object* v_res_157_; 
v_res_157_ = l_Lean_IR_ToIR_getJoinPointValue___redArg(v_fvarId_154_, v_a_155_);
lean_dec(v_a_155_);
lean_dec(v_fvarId_154_);
return v_res_157_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_getJoinPointValue(lean_object* v_fvarId_158_, lean_object* v_a_159_, lean_object* v_a_160_, lean_object* v_a_161_){
_start:
{
lean_object* v___x_163_; 
v___x_163_ = l_Lean_IR_ToIR_getJoinPointValue___redArg(v_fvarId_158_, v_a_159_);
return v___x_163_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_getJoinPointValue___boxed(lean_object* v_fvarId_164_, lean_object* v_a_165_, lean_object* v_a_166_, lean_object* v_a_167_, lean_object* v_a_168_){
_start:
{
lean_object* v_res_169_; 
v_res_169_ = l_Lean_IR_ToIR_getJoinPointValue(v_fvarId_164_, v_a_165_, v_a_166_, v_a_167_);
lean_dec(v_a_167_);
lean_dec_ref(v_a_166_);
lean_dec(v_a_165_);
lean_dec(v_fvarId_164_);
return v_res_169_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__0___redArg(lean_object* v_a_170_, lean_object* v_x_171_){
_start:
{
if (lean_obj_tag(v_x_171_) == 0)
{
uint8_t v___x_172_; 
v___x_172_ = 0;
return v___x_172_;
}
else
{
lean_object* v_key_173_; lean_object* v_tail_174_; uint8_t v___x_175_; 
v_key_173_ = lean_ctor_get(v_x_171_, 0);
v_tail_174_ = lean_ctor_get(v_x_171_, 2);
v___x_175_ = l_Lean_instBEqFVarId_beq(v_key_173_, v_a_170_);
if (v___x_175_ == 0)
{
v_x_171_ = v_tail_174_;
goto _start;
}
else
{
return v___x_175_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__0___redArg___boxed(lean_object* v_a_177_, lean_object* v_x_178_){
_start:
{
uint8_t v_res_179_; lean_object* v_r_180_; 
v_res_179_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__0___redArg(v_a_177_, v_x_178_);
lean_dec(v_x_178_);
lean_dec(v_a_177_);
v_r_180_ = lean_box(v_res_179_);
return v_r_180_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_x_181_, lean_object* v_x_182_){
_start:
{
if (lean_obj_tag(v_x_182_) == 0)
{
return v_x_181_;
}
else
{
lean_object* v_key_183_; lean_object* v_value_184_; lean_object* v_tail_185_; lean_object* v___x_187_; uint8_t v_isShared_188_; uint8_t v_isSharedCheck_208_; 
v_key_183_ = lean_ctor_get(v_x_182_, 0);
v_value_184_ = lean_ctor_get(v_x_182_, 1);
v_tail_185_ = lean_ctor_get(v_x_182_, 2);
v_isSharedCheck_208_ = !lean_is_exclusive(v_x_182_);
if (v_isSharedCheck_208_ == 0)
{
v___x_187_ = v_x_182_;
v_isShared_188_ = v_isSharedCheck_208_;
goto v_resetjp_186_;
}
else
{
lean_inc(v_tail_185_);
lean_inc(v_value_184_);
lean_inc(v_key_183_);
lean_dec(v_x_182_);
v___x_187_ = lean_box(0);
v_isShared_188_ = v_isSharedCheck_208_;
goto v_resetjp_186_;
}
v_resetjp_186_:
{
lean_object* v___x_189_; uint64_t v___x_190_; uint64_t v___x_191_; uint64_t v___x_192_; uint64_t v_fold_193_; uint64_t v___x_194_; uint64_t v___x_195_; uint64_t v___x_196_; size_t v___x_197_; size_t v___x_198_; size_t v___x_199_; size_t v___x_200_; size_t v___x_201_; lean_object* v___x_202_; lean_object* v___x_204_; 
v___x_189_ = lean_array_get_size(v_x_181_);
v___x_190_ = l_Lean_instHashableFVarId_hash(v_key_183_);
v___x_191_ = 32ULL;
v___x_192_ = lean_uint64_shift_right(v___x_190_, v___x_191_);
v_fold_193_ = lean_uint64_xor(v___x_190_, v___x_192_);
v___x_194_ = 16ULL;
v___x_195_ = lean_uint64_shift_right(v_fold_193_, v___x_194_);
v___x_196_ = lean_uint64_xor(v_fold_193_, v___x_195_);
v___x_197_ = lean_uint64_to_usize(v___x_196_);
v___x_198_ = lean_usize_of_nat(v___x_189_);
v___x_199_ = ((size_t)1ULL);
v___x_200_ = lean_usize_sub(v___x_198_, v___x_199_);
v___x_201_ = lean_usize_land(v___x_197_, v___x_200_);
v___x_202_ = lean_array_uget_borrowed(v_x_181_, v___x_201_);
lean_inc(v___x_202_);
if (v_isShared_188_ == 0)
{
lean_ctor_set(v___x_187_, 2, v___x_202_);
v___x_204_ = v___x_187_;
goto v_reusejp_203_;
}
else
{
lean_object* v_reuseFailAlloc_207_; 
v_reuseFailAlloc_207_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_207_, 0, v_key_183_);
lean_ctor_set(v_reuseFailAlloc_207_, 1, v_value_184_);
lean_ctor_set(v_reuseFailAlloc_207_, 2, v___x_202_);
v___x_204_ = v_reuseFailAlloc_207_;
goto v_reusejp_203_;
}
v_reusejp_203_:
{
lean_object* v___x_205_; 
v___x_205_ = lean_array_uset(v_x_181_, v___x_201_, v___x_204_);
v_x_181_ = v___x_205_;
v_x_182_ = v_tail_185_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2___redArg___usize(size_t v_i_209_, lean_object* v_source_210_, lean_object* v_target_211_){
_start:
{
size_t v___x_212_; uint8_t v___x_213_; 
v___x_212_ = lean_array_size(v_source_210_);
v___x_213_ = lean_usize_dec_lt(v_i_209_, v___x_212_);
if (v___x_213_ == 0)
{
lean_dec_ref(v_source_210_);
return v_target_211_;
}
else
{
lean_object* v_es_214_; lean_object* v___x_215_; lean_object* v_source_216_; lean_object* v_target_217_; size_t v___x_218_; size_t v___x_219_; 
v_es_214_ = lean_array_uget(v_source_210_, v_i_209_);
v___x_215_ = lean_box(0);
v_source_216_ = lean_array_uset(v_source_210_, v_i_209_, v___x_215_);
v_target_217_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2_spec__3___redArg(v_target_211_, v_es_214_);
v___x_218_ = ((size_t)1ULL);
v___x_219_ = lean_usize_add(v_i_209_, v___x_218_);
v_i_209_ = v___x_219_;
v_source_210_ = v_source_216_;
v_target_211_ = v_target_217_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2___redArg(lean_object* v_i_221_, lean_object* v_source_222_, lean_object* v_target_223_){
_start:
{
uint8_t v___x_224_; 
v___x_224_ = lean_is_scalar(v_i_221_);
if (v___x_224_ == 0)
{
lean_object* v___x_225_; uint8_t v___x_226_; 
v___x_225_ = lean_array_get_size(v_source_222_);
v___x_226_ = lean_nat_dec_lt(v_i_221_, v___x_225_);
if (v___x_226_ == 0)
{
lean_dec_ref(v_source_222_);
lean_dec(v_i_221_);
return v_target_223_;
}
else
{
lean_object* v_es_227_; lean_object* v___x_228_; lean_object* v_source_229_; lean_object* v_target_230_; lean_object* v___x_231_; lean_object* v___x_232_; 
v_es_227_ = lean_array_fget(v_source_222_, v_i_221_);
v___x_228_ = lean_box(0);
v_source_229_ = lean_array_fset(v_source_222_, v_i_221_, v___x_228_);
v_target_230_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2_spec__3___redArg(v_target_223_, v_es_227_);
v___x_231_ = lean_unsigned_to_nat(1u);
v___x_232_ = lean_nat_add(v_i_221_, v___x_231_);
lean_dec(v_i_221_);
v_i_221_ = v___x_232_;
v_source_222_ = v_source_229_;
v_target_223_ = v_target_230_;
goto _start;
}
}
else
{
size_t v___x_234_; lean_object* v___x_235_; 
v___x_234_ = lean_usize_of_nat(v_i_221_);
lean_dec(v_i_221_);
v___x_235_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2___redArg___usize(v___x_234_, v_source_222_, v_target_223_);
return v___x_235_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_i_236_, lean_object* v_source_237_, lean_object* v_target_238_){
_start:
{
size_t v_i_boxed_239_; lean_object* v_res_240_; 
v_i_boxed_239_ = lean_unbox_usize(v_i_236_);
lean_dec(v_i_236_);
v_res_240_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2___redArg___usize(v_i_boxed_239_, v_source_237_, v_target_238_);
return v_res_240_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1___redArg(lean_object* v_data_241_){
_start:
{
lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v_nbuckets_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; 
v___x_242_ = lean_array_get_size(v_data_241_);
v___x_243_ = lean_unsigned_to_nat(2u);
v_nbuckets_244_ = lean_nat_mul(v___x_242_, v___x_243_);
v___x_245_ = lean_unsigned_to_nat(0u);
v___x_246_ = lean_box(0);
v___x_247_ = lean_mk_array(v_nbuckets_244_, v___x_246_);
v___x_248_ = lean_array_propagate_mark(v_data_241_, v___x_247_);
v___x_249_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2___redArg(v___x_245_, v_data_241_, v___x_248_);
return v___x_249_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0___redArg(lean_object* v_m_250_, lean_object* v_a_251_, lean_object* v_b_252_){
_start:
{
lean_object* v_size_253_; lean_object* v_buckets_254_; lean_object* v___x_255_; uint64_t v___x_256_; uint64_t v___x_257_; uint64_t v___x_258_; uint64_t v_fold_259_; uint64_t v___x_260_; uint64_t v___x_261_; uint64_t v___x_262_; size_t v___x_263_; size_t v___x_264_; size_t v___x_265_; size_t v___x_266_; size_t v___x_267_; lean_object* v_bkt_268_; uint8_t v___x_269_; 
v_size_253_ = lean_ctor_get(v_m_250_, 0);
v_buckets_254_ = lean_ctor_get(v_m_250_, 1);
v___x_255_ = lean_array_get_size(v_buckets_254_);
v___x_256_ = l_Lean_instHashableFVarId_hash(v_a_251_);
v___x_257_ = 32ULL;
v___x_258_ = lean_uint64_shift_right(v___x_256_, v___x_257_);
v_fold_259_ = lean_uint64_xor(v___x_256_, v___x_258_);
v___x_260_ = 16ULL;
v___x_261_ = lean_uint64_shift_right(v_fold_259_, v___x_260_);
v___x_262_ = lean_uint64_xor(v_fold_259_, v___x_261_);
v___x_263_ = lean_uint64_to_usize(v___x_262_);
v___x_264_ = lean_usize_of_nat(v___x_255_);
v___x_265_ = ((size_t)1ULL);
v___x_266_ = lean_usize_sub(v___x_264_, v___x_265_);
v___x_267_ = lean_usize_land(v___x_263_, v___x_266_);
v_bkt_268_ = lean_array_uget_borrowed(v_buckets_254_, v___x_267_);
v___x_269_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__0___redArg(v_a_251_, v_bkt_268_);
if (v___x_269_ == 0)
{
lean_object* v___x_271_; uint8_t v_isShared_272_; uint8_t v_isSharedCheck_290_; 
lean_inc_ref(v_buckets_254_);
lean_inc(v_size_253_);
v_isSharedCheck_290_ = !lean_is_exclusive(v_m_250_);
if (v_isSharedCheck_290_ == 0)
{
lean_object* v_unused_291_; lean_object* v_unused_292_; 
v_unused_291_ = lean_ctor_get(v_m_250_, 1);
lean_dec(v_unused_291_);
v_unused_292_ = lean_ctor_get(v_m_250_, 0);
lean_dec(v_unused_292_);
v___x_271_ = v_m_250_;
v_isShared_272_ = v_isSharedCheck_290_;
goto v_resetjp_270_;
}
else
{
lean_dec(v_m_250_);
v___x_271_ = lean_box(0);
v_isShared_272_ = v_isSharedCheck_290_;
goto v_resetjp_270_;
}
v_resetjp_270_:
{
lean_object* v___x_273_; lean_object* v_size_x27_274_; lean_object* v___x_275_; lean_object* v_buckets_x27_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; uint8_t v___x_282_; 
v___x_273_ = lean_unsigned_to_nat(1u);
v_size_x27_274_ = lean_nat_add(v_size_253_, v___x_273_);
lean_dec(v_size_253_);
lean_inc(v_bkt_268_);
v___x_275_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_275_, 0, v_a_251_);
lean_ctor_set(v___x_275_, 1, v_b_252_);
lean_ctor_set(v___x_275_, 2, v_bkt_268_);
v_buckets_x27_276_ = lean_array_uset(v_buckets_254_, v___x_267_, v___x_275_);
v___x_277_ = lean_unsigned_to_nat(4u);
v___x_278_ = lean_nat_mul(v_size_x27_274_, v___x_277_);
v___x_279_ = lean_unsigned_to_nat(3u);
v___x_280_ = lean_nat_div(v___x_278_, v___x_279_);
lean_dec(v___x_278_);
v___x_281_ = lean_array_get_size(v_buckets_x27_276_);
v___x_282_ = lean_nat_dec_le(v___x_280_, v___x_281_);
lean_dec(v___x_280_);
if (v___x_282_ == 0)
{
lean_object* v_val_283_; lean_object* v___x_285_; 
v_val_283_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1___redArg(v_buckets_x27_276_);
if (v_isShared_272_ == 0)
{
lean_ctor_set(v___x_271_, 1, v_val_283_);
lean_ctor_set(v___x_271_, 0, v_size_x27_274_);
v___x_285_ = v___x_271_;
goto v_reusejp_284_;
}
else
{
lean_object* v_reuseFailAlloc_286_; 
v_reuseFailAlloc_286_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_286_, 0, v_size_x27_274_);
lean_ctor_set(v_reuseFailAlloc_286_, 1, v_val_283_);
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
lean_object* v___x_288_; 
if (v_isShared_272_ == 0)
{
lean_ctor_set(v___x_271_, 1, v_buckets_x27_276_);
lean_ctor_set(v___x_271_, 0, v_size_x27_274_);
v___x_288_ = v___x_271_;
goto v_reusejp_287_;
}
else
{
lean_object* v_reuseFailAlloc_289_; 
v_reuseFailAlloc_289_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_289_, 0, v_size_x27_274_);
lean_ctor_set(v_reuseFailAlloc_289_, 1, v_buckets_x27_276_);
v___x_288_ = v_reuseFailAlloc_289_;
goto v_reusejp_287_;
}
v_reusejp_287_:
{
return v___x_288_;
}
}
}
}
else
{
lean_dec(v_b_252_);
lean_dec(v_a_251_);
return v_m_250_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindVar___redArg(lean_object* v_fvarId_293_, lean_object* v_a_294_){
_start:
{
lean_object* v___x_296_; lean_object* v_vars_297_; lean_object* v_joinPoints_298_; lean_object* v_nextVarId_299_; lean_object* v_nextJpId_300_; lean_object* v_structVars_301_; lean_object* v___x_303_; uint8_t v_isShared_304_; uint8_t v_isSharedCheck_314_; 
v___x_296_ = lean_st_ref_take(v_a_294_);
v_vars_297_ = lean_ctor_get(v___x_296_, 0);
v_joinPoints_298_ = lean_ctor_get(v___x_296_, 1);
v_nextVarId_299_ = lean_ctor_get(v___x_296_, 2);
v_nextJpId_300_ = lean_ctor_get(v___x_296_, 3);
v_structVars_301_ = lean_ctor_get(v___x_296_, 4);
v_isSharedCheck_314_ = !lean_is_exclusive(v___x_296_);
if (v_isSharedCheck_314_ == 0)
{
v___x_303_ = v___x_296_;
v_isShared_304_ = v_isSharedCheck_314_;
goto v_resetjp_302_;
}
else
{
lean_inc(v_structVars_301_);
lean_inc(v_nextJpId_300_);
lean_inc(v_nextVarId_299_);
lean_inc(v_joinPoints_298_);
lean_inc(v_vars_297_);
lean_dec(v___x_296_);
v___x_303_ = lean_box(0);
v_isShared_304_ = v_isSharedCheck_314_;
goto v_resetjp_302_;
}
v_resetjp_302_:
{
lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_310_; 
lean_inc(v_nextVarId_299_);
v___x_305_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_305_, 0, v_nextVarId_299_);
v___x_306_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0___redArg(v_vars_297_, v_fvarId_293_, v___x_305_);
v___x_307_ = lean_unsigned_to_nat(1u);
v___x_308_ = lean_nat_add(v_nextVarId_299_, v___x_307_);
if (v_isShared_304_ == 0)
{
lean_ctor_set(v___x_303_, 2, v___x_308_);
lean_ctor_set(v___x_303_, 0, v___x_306_);
v___x_310_ = v___x_303_;
goto v_reusejp_309_;
}
else
{
lean_object* v_reuseFailAlloc_313_; 
v_reuseFailAlloc_313_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_313_, 0, v___x_306_);
lean_ctor_set(v_reuseFailAlloc_313_, 1, v_joinPoints_298_);
lean_ctor_set(v_reuseFailAlloc_313_, 2, v___x_308_);
lean_ctor_set(v_reuseFailAlloc_313_, 3, v_nextJpId_300_);
lean_ctor_set(v_reuseFailAlloc_313_, 4, v_structVars_301_);
v___x_310_ = v_reuseFailAlloc_313_;
goto v_reusejp_309_;
}
v_reusejp_309_:
{
lean_object* v___x_311_; lean_object* v___x_312_; 
v___x_311_ = lean_st_ref_put(v_a_294_, v___x_310_);
v___x_312_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_312_, 0, v_nextVarId_299_);
return v___x_312_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindVar___redArg___boxed(lean_object* v_fvarId_315_, lean_object* v_a_316_, lean_object* v_a_317_){
_start:
{
lean_object* v_res_318_; 
v_res_318_ = l_Lean_IR_ToIR_bindVar___redArg(v_fvarId_315_, v_a_316_);
lean_dec(v_a_316_);
return v_res_318_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindVar(lean_object* v_fvarId_319_, lean_object* v_a_320_, lean_object* v_a_321_, lean_object* v_a_322_){
_start:
{
lean_object* v___x_324_; 
v___x_324_ = l_Lean_IR_ToIR_bindVar___redArg(v_fvarId_319_, v_a_320_);
return v___x_324_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindVar___boxed(lean_object* v_fvarId_325_, lean_object* v_a_326_, lean_object* v_a_327_, lean_object* v_a_328_, lean_object* v_a_329_){
_start:
{
lean_object* v_res_330_; 
v_res_330_ = l_Lean_IR_ToIR_bindVar(v_fvarId_325_, v_a_326_, v_a_327_, v_a_328_);
lean_dec(v_a_328_);
lean_dec_ref(v_a_327_);
lean_dec(v_a_326_);
return v_res_330_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0(lean_object* v_00_u03b2_331_, lean_object* v_m_332_, lean_object* v_a_333_, lean_object* v_b_334_){
_start:
{
lean_object* v___x_335_; 
v___x_335_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0___redArg(v_m_332_, v_a_333_, v_b_334_);
return v___x_335_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__0(lean_object* v_00_u03b2_336_, lean_object* v_a_337_, lean_object* v_x_338_){
_start:
{
uint8_t v___x_339_; 
v___x_339_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__0___redArg(v_a_337_, v_x_338_);
return v___x_339_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__0___boxed(lean_object* v_00_u03b2_340_, lean_object* v_a_341_, lean_object* v_x_342_){
_start:
{
uint8_t v_res_343_; lean_object* v_r_344_; 
v_res_343_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__0(v_00_u03b2_340_, v_a_341_, v_x_342_);
lean_dec(v_x_342_);
lean_dec(v_a_341_);
v_r_344_ = lean_box(v_res_343_);
return v_r_344_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1(lean_object* v_00_u03b2_345_, lean_object* v_data_346_){
_start:
{
lean_object* v___x_347_; 
v___x_347_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1___redArg(v_data_346_);
return v___x_347_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_348_, lean_object* v_i_349_, lean_object* v_source_350_, lean_object* v_target_351_){
_start:
{
lean_object* v___x_352_; 
v___x_352_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2___redArg(v_i_349_, v_source_350_, v_target_351_);
return v___x_352_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_353_, lean_object* v_x_354_, lean_object* v_x_355_){
_start:
{
lean_object* v___x_356_; 
v___x_356_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2_spec__3___redArg(v_x_354_, v_x_355_);
return v___x_356_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindJoinPoint___redArg(lean_object* v_fvarId_357_, lean_object* v_a_358_){
_start:
{
lean_object* v___x_360_; lean_object* v_vars_361_; lean_object* v_joinPoints_362_; lean_object* v_nextVarId_363_; lean_object* v_nextJpId_364_; lean_object* v_structVars_365_; lean_object* v___x_367_; uint8_t v_isShared_368_; uint8_t v_isSharedCheck_377_; 
v___x_360_ = lean_st_ref_take(v_a_358_);
v_vars_361_ = lean_ctor_get(v___x_360_, 0);
v_joinPoints_362_ = lean_ctor_get(v___x_360_, 1);
v_nextVarId_363_ = lean_ctor_get(v___x_360_, 2);
v_nextJpId_364_ = lean_ctor_get(v___x_360_, 3);
v_structVars_365_ = lean_ctor_get(v___x_360_, 4);
v_isSharedCheck_377_ = !lean_is_exclusive(v___x_360_);
if (v_isSharedCheck_377_ == 0)
{
v___x_367_ = v___x_360_;
v_isShared_368_ = v_isSharedCheck_377_;
goto v_resetjp_366_;
}
else
{
lean_inc(v_structVars_365_);
lean_inc(v_nextJpId_364_);
lean_inc(v_nextVarId_363_);
lean_inc(v_joinPoints_362_);
lean_inc(v_vars_361_);
lean_dec(v___x_360_);
v___x_367_ = lean_box(0);
v_isShared_368_ = v_isSharedCheck_377_;
goto v_resetjp_366_;
}
v_resetjp_366_:
{
lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_373_; 
lean_inc(v_nextJpId_364_);
v___x_369_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0___redArg(v_joinPoints_362_, v_fvarId_357_, v_nextJpId_364_);
v___x_370_ = lean_unsigned_to_nat(1u);
v___x_371_ = lean_nat_add(v_nextJpId_364_, v___x_370_);
if (v_isShared_368_ == 0)
{
lean_ctor_set(v___x_367_, 3, v___x_371_);
lean_ctor_set(v___x_367_, 1, v___x_369_);
v___x_373_ = v___x_367_;
goto v_reusejp_372_;
}
else
{
lean_object* v_reuseFailAlloc_376_; 
v_reuseFailAlloc_376_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_376_, 0, v_vars_361_);
lean_ctor_set(v_reuseFailAlloc_376_, 1, v___x_369_);
lean_ctor_set(v_reuseFailAlloc_376_, 2, v_nextVarId_363_);
lean_ctor_set(v_reuseFailAlloc_376_, 3, v___x_371_);
lean_ctor_set(v_reuseFailAlloc_376_, 4, v_structVars_365_);
v___x_373_ = v_reuseFailAlloc_376_;
goto v_reusejp_372_;
}
v_reusejp_372_:
{
lean_object* v___x_374_; lean_object* v___x_375_; 
v___x_374_ = lean_st_ref_put(v_a_358_, v___x_373_);
v___x_375_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_375_, 0, v_nextJpId_364_);
return v___x_375_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindJoinPoint___redArg___boxed(lean_object* v_fvarId_378_, lean_object* v_a_379_, lean_object* v_a_380_){
_start:
{
lean_object* v_res_381_; 
v_res_381_ = l_Lean_IR_ToIR_bindJoinPoint___redArg(v_fvarId_378_, v_a_379_);
lean_dec(v_a_379_);
return v_res_381_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindJoinPoint(lean_object* v_fvarId_382_, lean_object* v_a_383_, lean_object* v_a_384_, lean_object* v_a_385_){
_start:
{
lean_object* v___x_387_; 
v___x_387_ = l_Lean_IR_ToIR_bindJoinPoint___redArg(v_fvarId_382_, v_a_383_);
return v___x_387_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindJoinPoint___boxed(lean_object* v_fvarId_388_, lean_object* v_a_389_, lean_object* v_a_390_, lean_object* v_a_391_, lean_object* v_a_392_){
_start:
{
lean_object* v_res_393_; 
v_res_393_ = l_Lean_IR_ToIR_bindJoinPoint(v_fvarId_388_, v_a_389_, v_a_390_, v_a_391_);
lean_dec(v_a_391_);
lean_dec_ref(v_a_390_);
lean_dec(v_a_389_);
return v_res_393_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_mkFreshVar___redArg(lean_object* v_a_394_){
_start:
{
lean_object* v___x_396_; lean_object* v_vars_397_; lean_object* v_joinPoints_398_; lean_object* v_nextVarId_399_; lean_object* v_nextJpId_400_; lean_object* v_structVars_401_; lean_object* v___x_403_; uint8_t v_isShared_404_; uint8_t v_isSharedCheck_412_; 
v___x_396_ = lean_st_ref_take(v_a_394_);
v_vars_397_ = lean_ctor_get(v___x_396_, 0);
v_joinPoints_398_ = lean_ctor_get(v___x_396_, 1);
v_nextVarId_399_ = lean_ctor_get(v___x_396_, 2);
v_nextJpId_400_ = lean_ctor_get(v___x_396_, 3);
v_structVars_401_ = lean_ctor_get(v___x_396_, 4);
v_isSharedCheck_412_ = !lean_is_exclusive(v___x_396_);
if (v_isSharedCheck_412_ == 0)
{
v___x_403_ = v___x_396_;
v_isShared_404_ = v_isSharedCheck_412_;
goto v_resetjp_402_;
}
else
{
lean_inc(v_structVars_401_);
lean_inc(v_nextJpId_400_);
lean_inc(v_nextVarId_399_);
lean_inc(v_joinPoints_398_);
lean_inc(v_vars_397_);
lean_dec(v___x_396_);
v___x_403_ = lean_box(0);
v_isShared_404_ = v_isSharedCheck_412_;
goto v_resetjp_402_;
}
v_resetjp_402_:
{
lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_408_; 
v___x_405_ = lean_unsigned_to_nat(1u);
v___x_406_ = lean_nat_add(v_nextVarId_399_, v___x_405_);
if (v_isShared_404_ == 0)
{
lean_ctor_set(v___x_403_, 2, v___x_406_);
v___x_408_ = v___x_403_;
goto v_reusejp_407_;
}
else
{
lean_object* v_reuseFailAlloc_411_; 
v_reuseFailAlloc_411_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_411_, 0, v_vars_397_);
lean_ctor_set(v_reuseFailAlloc_411_, 1, v_joinPoints_398_);
lean_ctor_set(v_reuseFailAlloc_411_, 2, v___x_406_);
lean_ctor_set(v_reuseFailAlloc_411_, 3, v_nextJpId_400_);
lean_ctor_set(v_reuseFailAlloc_411_, 4, v_structVars_401_);
v___x_408_ = v_reuseFailAlloc_411_;
goto v_reusejp_407_;
}
v_reusejp_407_:
{
lean_object* v___x_409_; lean_object* v___x_410_; 
v___x_409_ = lean_st_ref_put(v_a_394_, v___x_408_);
v___x_410_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_410_, 0, v_nextVarId_399_);
return v___x_410_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_mkFreshVar___redArg___boxed(lean_object* v_a_413_, lean_object* v_a_414_){
_start:
{
lean_object* v_res_415_; 
v_res_415_ = l_Lean_IR_ToIR_mkFreshVar___redArg(v_a_413_);
lean_dec(v_a_413_);
return v_res_415_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_mkFreshVar(lean_object* v_a_416_, lean_object* v_a_417_, lean_object* v_a_418_){
_start:
{
lean_object* v___x_420_; 
v___x_420_ = l_Lean_IR_ToIR_mkFreshVar___redArg(v_a_416_);
return v___x_420_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_mkFreshVar___boxed(lean_object* v_a_421_, lean_object* v_a_422_, lean_object* v_a_423_, lean_object* v_a_424_){
_start:
{
lean_object* v_res_425_; 
v_res_425_ = l_Lean_IR_ToIR_mkFreshVar(v_a_421_, v_a_422_, v_a_423_);
lean_dec(v_a_423_);
lean_dec_ref(v_a_422_);
lean_dec(v_a_421_);
return v_res_425_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindErased___redArg(lean_object* v_fvarId_426_, lean_object* v_a_427_){
_start:
{
lean_object* v___x_429_; lean_object* v_vars_430_; lean_object* v_joinPoints_431_; lean_object* v_nextVarId_432_; lean_object* v_nextJpId_433_; lean_object* v_structVars_434_; lean_object* v___x_436_; uint8_t v_isShared_437_; uint8_t v_isSharedCheck_446_; 
v___x_429_ = lean_st_ref_take(v_a_427_);
v_vars_430_ = lean_ctor_get(v___x_429_, 0);
v_joinPoints_431_ = lean_ctor_get(v___x_429_, 1);
v_nextVarId_432_ = lean_ctor_get(v___x_429_, 2);
v_nextJpId_433_ = lean_ctor_get(v___x_429_, 3);
v_structVars_434_ = lean_ctor_get(v___x_429_, 4);
v_isSharedCheck_446_ = !lean_is_exclusive(v___x_429_);
if (v_isSharedCheck_446_ == 0)
{
v___x_436_ = v___x_429_;
v_isShared_437_ = v_isSharedCheck_446_;
goto v_resetjp_435_;
}
else
{
lean_inc(v_structVars_434_);
lean_inc(v_nextJpId_433_);
lean_inc(v_nextVarId_432_);
lean_inc(v_joinPoints_431_);
lean_inc(v_vars_430_);
lean_dec(v___x_429_);
v___x_436_ = lean_box(0);
v_isShared_437_ = v_isSharedCheck_446_;
goto v_resetjp_435_;
}
v_resetjp_435_:
{
lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; lean_object* v___x_442_; 
v___x_438_ = lean_box(0);
v___x_439_ = lean_box(1);
v___x_440_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0___redArg(v_vars_430_, v_fvarId_426_, v___x_439_);
if (v_isShared_437_ == 0)
{
lean_ctor_set(v___x_436_, 0, v___x_440_);
v___x_442_ = v___x_436_;
goto v_reusejp_441_;
}
else
{
lean_object* v_reuseFailAlloc_445_; 
v_reuseFailAlloc_445_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_445_, 0, v___x_440_);
lean_ctor_set(v_reuseFailAlloc_445_, 1, v_joinPoints_431_);
lean_ctor_set(v_reuseFailAlloc_445_, 2, v_nextVarId_432_);
lean_ctor_set(v_reuseFailAlloc_445_, 3, v_nextJpId_433_);
lean_ctor_set(v_reuseFailAlloc_445_, 4, v_structVars_434_);
v___x_442_ = v_reuseFailAlloc_445_;
goto v_reusejp_441_;
}
v_reusejp_441_:
{
lean_object* v___x_443_; lean_object* v___x_444_; 
v___x_443_ = lean_st_ref_put(v_a_427_, v___x_442_);
v___x_444_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_444_, 0, v___x_438_);
return v___x_444_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindErased___redArg___boxed(lean_object* v_fvarId_447_, lean_object* v_a_448_, lean_object* v_a_449_){
_start:
{
lean_object* v_res_450_; 
v_res_450_ = l_Lean_IR_ToIR_bindErased___redArg(v_fvarId_447_, v_a_448_);
lean_dec(v_a_448_);
return v_res_450_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindErased(lean_object* v_fvarId_451_, lean_object* v_a_452_, lean_object* v_a_453_, lean_object* v_a_454_){
_start:
{
lean_object* v___x_456_; 
v___x_456_ = l_Lean_IR_ToIR_bindErased___redArg(v_fvarId_451_, v_a_452_);
return v___x_456_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindErased___boxed(lean_object* v_fvarId_457_, lean_object* v_a_458_, lean_object* v_a_459_, lean_object* v_a_460_, lean_object* v_a_461_){
_start:
{
lean_object* v_res_462_; 
v_res_462_ = l_Lean_IR_ToIR_bindErased(v_fvarId_457_, v_a_458_, v_a_459_, v_a_460_);
lean_dec(v_a_460_);
lean_dec_ref(v_a_459_);
lean_dec(v_a_458_);
return v_res_462_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_addDecl___redArg___lam__0(lean_object* v_addEntryFn_463_, lean_object* v_d_464_, lean_object* v_s_465_){
_start:
{
lean_object* v_importedEntries_466_; lean_object* v_state_467_; lean_object* v___x_469_; uint8_t v_isShared_470_; uint8_t v_isSharedCheck_475_; 
v_importedEntries_466_ = lean_ctor_get(v_s_465_, 0);
v_state_467_ = lean_ctor_get(v_s_465_, 1);
v_isSharedCheck_475_ = !lean_is_exclusive(v_s_465_);
if (v_isSharedCheck_475_ == 0)
{
v___x_469_ = v_s_465_;
v_isShared_470_ = v_isSharedCheck_475_;
goto v_resetjp_468_;
}
else
{
lean_inc(v_state_467_);
lean_inc(v_importedEntries_466_);
lean_dec(v_s_465_);
v___x_469_ = lean_box(0);
v_isShared_470_ = v_isSharedCheck_475_;
goto v_resetjp_468_;
}
v_resetjp_468_:
{
lean_object* v_state_471_; lean_object* v___x_473_; 
v_state_471_ = lean_apply_2(v_addEntryFn_463_, v_state_467_, v_d_464_);
if (v_isShared_470_ == 0)
{
lean_ctor_set(v___x_469_, 1, v_state_471_);
v___x_473_ = v___x_469_;
goto v_reusejp_472_;
}
else
{
lean_object* v_reuseFailAlloc_474_; 
v_reuseFailAlloc_474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_474_, 0, v_importedEntries_466_);
lean_ctor_set(v_reuseFailAlloc_474_, 1, v_state_471_);
v___x_473_ = v_reuseFailAlloc_474_;
goto v_reusejp_472_;
}
v_reusejp_472_:
{
return v___x_473_;
}
}
}
}
static lean_object* _init_l_Lean_IR_ToIR_addDecl___redArg___closed__0(void){
_start:
{
lean_object* v___x_476_; 
v___x_476_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_476_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_addDecl___redArg___closed__1(void){
_start:
{
lean_object* v___x_477_; lean_object* v___x_478_; 
v___x_477_ = lean_obj_once(&l_Lean_IR_ToIR_addDecl___redArg___closed__0, &l_Lean_IR_ToIR_addDecl___redArg___closed__0_once, _init_l_Lean_IR_ToIR_addDecl___redArg___closed__0);
v___x_478_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_478_, 0, v___x_477_);
return v___x_478_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_addDecl___redArg___closed__2(void){
_start:
{
lean_object* v___x_479_; lean_object* v___x_480_; 
v___x_479_ = lean_obj_once(&l_Lean_IR_ToIR_addDecl___redArg___closed__1, &l_Lean_IR_ToIR_addDecl___redArg___closed__1_once, _init_l_Lean_IR_ToIR_addDecl___redArg___closed__1);
v___x_480_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_480_, 0, v___x_479_);
lean_ctor_set(v___x_480_, 1, v___x_479_);
return v___x_480_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_addDecl___redArg(lean_object* v_d_481_, lean_object* v_a_482_){
_start:
{
lean_object* v___x_484_; lean_object* v_env_485_; lean_object* v_nextMacroScope_486_; lean_object* v_ngen_487_; lean_object* v_auxDeclNGen_488_; lean_object* v_traceState_489_; lean_object* v_recordedDeps_490_; lean_object* v_messages_491_; lean_object* v_infoState_492_; lean_object* v_snapshotTasks_493_; lean_object* v___x_495_; uint8_t v_isShared_496_; uint8_t v_isSharedCheck_517_; 
v___x_484_ = lean_st_ref_take(v_a_482_);
v_env_485_ = lean_ctor_get(v___x_484_, 0);
v_nextMacroScope_486_ = lean_ctor_get(v___x_484_, 1);
v_ngen_487_ = lean_ctor_get(v___x_484_, 2);
v_auxDeclNGen_488_ = lean_ctor_get(v___x_484_, 3);
v_traceState_489_ = lean_ctor_get(v___x_484_, 4);
v_recordedDeps_490_ = lean_ctor_get(v___x_484_, 6);
v_messages_491_ = lean_ctor_get(v___x_484_, 7);
v_infoState_492_ = lean_ctor_get(v___x_484_, 8);
v_snapshotTasks_493_ = lean_ctor_get(v___x_484_, 9);
v_isSharedCheck_517_ = !lean_is_exclusive(v___x_484_);
if (v_isSharedCheck_517_ == 0)
{
lean_object* v_unused_518_; 
v_unused_518_ = lean_ctor_get(v___x_484_, 5);
lean_dec(v_unused_518_);
v___x_495_ = v___x_484_;
v_isShared_496_ = v_isSharedCheck_517_;
goto v_resetjp_494_;
}
else
{
lean_inc(v_snapshotTasks_493_);
lean_inc(v_infoState_492_);
lean_inc(v_messages_491_);
lean_inc(v_recordedDeps_490_);
lean_inc(v_traceState_489_);
lean_inc(v_auxDeclNGen_488_);
lean_inc(v_ngen_487_);
lean_inc(v_nextMacroScope_486_);
lean_inc(v_env_485_);
lean_dec(v___x_484_);
v___x_495_ = lean_box(0);
v_isShared_496_ = v_isSharedCheck_517_;
goto v_resetjp_494_;
}
v_resetjp_494_:
{
lean_object* v___x_497_; lean_object* v_toEnvExtension_498_; lean_object* v_addEntryFn_499_; lean_object* v_asyncMode_500_; uint8_t v_logWrites_501_; lean_object* v___x_502_; lean_object* v___y_504_; lean_object* v___f_511_; lean_object* v___x_512_; uint8_t v___x_513_; 
v___x_497_ = l_Lean_IR_declMapExt;
v_toEnvExtension_498_ = lean_ctor_get(v___x_497_, 0);
v_addEntryFn_499_ = lean_ctor_get(v___x_497_, 3);
v_asyncMode_500_ = lean_ctor_get(v_toEnvExtension_498_, 2);
v_logWrites_501_ = lean_ctor_get_uint8(v_toEnvExtension_498_, sizeof(void*)*6);
v___x_502_ = lean_box(0);
lean_inc(v_addEntryFn_499_);
v___f_511_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_addDecl___redArg___lam__0), 3, 2);
lean_closure_set(v___f_511_, 0, v_addEntryFn_499_);
lean_closure_set(v___f_511_, 1, v_d_481_);
v___x_512_ = lean_box(0);
v___x_513_ = 1;
if (v_logWrites_501_ == 0)
{
lean_object* v___x_514_; 
lean_inc_ref(v_toEnvExtension_498_);
v___x_514_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_498_, v_env_485_, v___f_511_, v_asyncMode_500_, v___x_512_, v___x_513_);
v___y_504_ = v___x_514_;
goto v___jp_503_;
}
else
{
lean_object* v___x_515_; lean_object* v___x_516_; 
lean_inc_ref_n(v_toEnvExtension_498_, 2);
v___x_515_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_498_, v_env_485_);
lean_dec_ref(v_env_485_);
v___x_516_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_498_, v___x_515_, v___f_511_, v_asyncMode_500_, v___x_512_, v___x_513_);
v___y_504_ = v___x_516_;
goto v___jp_503_;
}
v___jp_503_:
{
lean_object* v___x_505_; lean_object* v___x_507_; 
v___x_505_ = lean_obj_once(&l_Lean_IR_ToIR_addDecl___redArg___closed__2, &l_Lean_IR_ToIR_addDecl___redArg___closed__2_once, _init_l_Lean_IR_ToIR_addDecl___redArg___closed__2);
if (v_isShared_496_ == 0)
{
lean_ctor_set(v___x_495_, 5, v___x_505_);
lean_ctor_set(v___x_495_, 0, v___y_504_);
v___x_507_ = v___x_495_;
goto v_reusejp_506_;
}
else
{
lean_object* v_reuseFailAlloc_510_; 
v_reuseFailAlloc_510_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_510_, 0, v___y_504_);
lean_ctor_set(v_reuseFailAlloc_510_, 1, v_nextMacroScope_486_);
lean_ctor_set(v_reuseFailAlloc_510_, 2, v_ngen_487_);
lean_ctor_set(v_reuseFailAlloc_510_, 3, v_auxDeclNGen_488_);
lean_ctor_set(v_reuseFailAlloc_510_, 4, v_traceState_489_);
lean_ctor_set(v_reuseFailAlloc_510_, 5, v___x_505_);
lean_ctor_set(v_reuseFailAlloc_510_, 6, v_recordedDeps_490_);
lean_ctor_set(v_reuseFailAlloc_510_, 7, v_messages_491_);
lean_ctor_set(v_reuseFailAlloc_510_, 8, v_infoState_492_);
lean_ctor_set(v_reuseFailAlloc_510_, 9, v_snapshotTasks_493_);
v___x_507_ = v_reuseFailAlloc_510_;
goto v_reusejp_506_;
}
v_reusejp_506_:
{
lean_object* v___x_508_; lean_object* v___x_509_; 
v___x_508_ = lean_st_ref_put(v_a_482_, v___x_507_);
v___x_509_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_509_, 0, v___x_502_);
return v___x_509_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_addDecl___redArg___boxed(lean_object* v_d_519_, lean_object* v_a_520_, lean_object* v_a_521_){
_start:
{
lean_object* v_res_522_; 
v_res_522_ = l_Lean_IR_ToIR_addDecl___redArg(v_d_519_, v_a_520_);
lean_dec(v_a_520_);
return v_res_522_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_addDecl(lean_object* v_d_523_, lean_object* v_a_524_, lean_object* v_a_525_, lean_object* v_a_526_){
_start:
{
lean_object* v___x_528_; 
v___x_528_ = l_Lean_IR_ToIR_addDecl___redArg(v_d_523_, v_a_526_);
return v___x_528_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_addDecl___boxed(lean_object* v_d_529_, lean_object* v_a_530_, lean_object* v_a_531_, lean_object* v_a_532_, lean_object* v_a_533_){
_start:
{
lean_object* v_res_534_; 
v_res_534_ = l_Lean_IR_ToIR_addDecl(v_d_529_, v_a_530_, v_a_531_, v_a_532_);
lean_dec(v_a_532_);
lean_dec_ref(v_a_531_);
lean_dec(v_a_530_);
return v_res_534_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLitValue(lean_object* v_v_535_){
_start:
{
switch(lean_obj_tag(v_v_535_))
{
case 0:
{
lean_object* v_val_536_; lean_object* v___x_538_; uint8_t v_isShared_539_; uint8_t v_isSharedCheck_550_; 
v_val_536_ = lean_ctor_get(v_v_535_, 0);
v_isSharedCheck_550_ = !lean_is_exclusive(v_v_535_);
if (v_isSharedCheck_550_ == 0)
{
v___x_538_ = v_v_535_;
v_isShared_539_ = v_isSharedCheck_550_;
goto v_resetjp_537_;
}
else
{
lean_inc(v_val_536_);
lean_dec(v_v_535_);
v___x_538_ = lean_box(0);
v_isShared_539_ = v_isSharedCheck_550_;
goto v_resetjp_537_;
}
v_resetjp_537_:
{
lean_object* v___y_541_; lean_object* v___x_546_; uint8_t v___x_547_; 
v___x_546_ = lean_uint64_to_nat(4294967296ULL);
v___x_547_ = lean_nat_dec_lt(v_val_536_, v___x_546_);
lean_dec(v___x_546_);
if (v___x_547_ == 0)
{
lean_object* v___x_548_; 
v___x_548_ = lean_box(8);
v___y_541_ = v___x_548_;
goto v___jp_540_;
}
else
{
lean_object* v___x_549_; 
v___x_549_ = lean_box(12);
v___y_541_ = v___x_549_;
goto v___jp_540_;
}
v___jp_540_:
{
lean_object* v___x_543_; 
if (v_isShared_539_ == 0)
{
v___x_543_ = v___x_538_;
goto v_reusejp_542_;
}
else
{
lean_object* v_reuseFailAlloc_545_; 
v_reuseFailAlloc_545_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_545_, 0, v_val_536_);
v___x_543_ = v_reuseFailAlloc_545_;
goto v_reusejp_542_;
}
v_reusejp_542_:
{
lean_object* v___x_544_; 
lean_inc(v___y_541_);
v___x_544_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_544_, 0, v___x_543_);
lean_ctor_set(v___x_544_, 1, v___y_541_);
return v___x_544_;
}
}
}
}
case 1:
{
lean_object* v_val_551_; lean_object* v___x_553_; uint8_t v_isShared_554_; uint8_t v_isSharedCheck_560_; 
v_val_551_ = lean_ctor_get(v_v_535_, 0);
v_isSharedCheck_560_ = !lean_is_exclusive(v_v_535_);
if (v_isSharedCheck_560_ == 0)
{
v___x_553_ = v_v_535_;
v_isShared_554_ = v_isSharedCheck_560_;
goto v_resetjp_552_;
}
else
{
lean_inc(v_val_551_);
lean_dec(v_v_535_);
v___x_553_ = lean_box(0);
v_isShared_554_ = v_isSharedCheck_560_;
goto v_resetjp_552_;
}
v_resetjp_552_:
{
lean_object* v___x_556_; 
if (v_isShared_554_ == 0)
{
v___x_556_ = v___x_553_;
goto v_reusejp_555_;
}
else
{
lean_object* v_reuseFailAlloc_559_; 
v_reuseFailAlloc_559_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_559_, 0, v_val_551_);
v___x_556_ = v_reuseFailAlloc_559_;
goto v_reusejp_555_;
}
v_reusejp_555_:
{
lean_object* v___x_557_; lean_object* v___x_558_; 
v___x_557_ = lean_box(7);
v___x_558_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_558_, 0, v___x_556_);
lean_ctor_set(v___x_558_, 1, v___x_557_);
return v___x_558_;
}
}
}
case 2:
{
uint8_t v_val_561_; lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; lean_object* v___x_565_; 
v_val_561_ = lean_ctor_get_uint8(v_v_535_, 0);
lean_dec_ref_known(v_v_535_, 0);
v___x_562_ = lean_uint8_to_nat(v_val_561_);
v___x_563_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_563_, 0, v___x_562_);
v___x_564_ = lean_box(1);
v___x_565_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_565_, 0, v___x_563_);
lean_ctor_set(v___x_565_, 1, v___x_564_);
return v___x_565_;
}
case 3:
{
uint16_t v_val_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; 
v_val_566_ = lean_ctor_get_uint16(v_v_535_, 0);
lean_dec_ref_known(v_v_535_, 0);
v___x_567_ = lean_uint16_to_nat(v_val_566_);
v___x_568_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_568_, 0, v___x_567_);
v___x_569_ = lean_box(2);
v___x_570_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_570_, 0, v___x_568_);
lean_ctor_set(v___x_570_, 1, v___x_569_);
return v___x_570_;
}
case 4:
{
uint32_t v_val_571_; lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v___x_574_; lean_object* v___x_575_; 
v_val_571_ = lean_ctor_get_uint32(v_v_535_, 0);
lean_dec_ref_known(v_v_535_, 0);
v___x_572_ = lean_uint32_to_nat(v_val_571_);
v___x_573_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_573_, 0, v___x_572_);
v___x_574_ = lean_box(3);
v___x_575_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_575_, 0, v___x_573_);
lean_ctor_set(v___x_575_, 1, v___x_574_);
return v___x_575_;
}
case 5:
{
uint64_t v_val_576_; lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; 
v_val_576_ = lean_ctor_get_uint64(v_v_535_, 0);
lean_dec_ref_known(v_v_535_, 0);
v___x_577_ = lean_uint64_to_nat(v_val_576_);
v___x_578_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_578_, 0, v___x_577_);
v___x_579_ = lean_box(4);
v___x_580_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_580_, 0, v___x_578_);
lean_ctor_set(v___x_580_, 1, v___x_579_);
return v___x_580_;
}
default: 
{
uint64_t v_val_581_; lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; 
v_val_581_ = lean_ctor_get_uint64(v_v_535_, 0);
lean_dec_ref_known(v_v_535_, 0);
v___x_582_ = lean_uint64_to_nat(v_val_581_);
v___x_583_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_583_, 0, v___x_582_);
v___x_584_ = lean_box(5);
v___x_585_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_585_, 0, v___x_583_);
lean_ctor_set(v___x_585_, 1, v___x_584_);
return v___x_585_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerArg___redArg(lean_object* v_a_586_, lean_object* v_a_587_){
_start:
{
if (lean_obj_tag(v_a_586_) == 0)
{
lean_object* v___x_589_; lean_object* v___x_590_; 
v___x_589_ = lean_box(1);
v___x_590_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_590_, 0, v___x_589_);
return v___x_590_;
}
else
{
lean_object* v_fvarId_591_; lean_object* v___x_592_; 
v_fvarId_591_ = lean_ctor_get(v_a_586_, 0);
v___x_592_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_fvarId_591_, v_a_587_);
return v___x_592_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerArg___redArg___boxed(lean_object* v_a_593_, lean_object* v_a_594_, lean_object* v_a_595_){
_start:
{
lean_object* v_res_596_; 
v_res_596_ = l_Lean_IR_ToIR_lowerArg___redArg(v_a_593_, v_a_594_);
lean_dec(v_a_594_);
lean_dec(v_a_593_);
return v_res_596_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerArg(lean_object* v_a_597_, lean_object* v_a_598_, lean_object* v_a_599_, lean_object* v_a_600_){
_start:
{
lean_object* v___x_602_; 
v___x_602_ = l_Lean_IR_ToIR_lowerArg___redArg(v_a_597_, v_a_598_);
return v___x_602_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerArg___boxed(lean_object* v_a_603_, lean_object* v_a_604_, lean_object* v_a_605_, lean_object* v_a_606_, lean_object* v_a_607_){
_start:
{
lean_object* v_res_608_; 
v_res_608_ = l_Lean_IR_ToIR_lowerArg(v_a_603_, v_a_604_, v_a_605_, v_a_606_);
lean_dec(v_a_606_);
lean_dec_ref(v_a_605_);
lean_dec(v_a_604_);
lean_dec(v_a_603_);
return v_res_608_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerParam___redArg(lean_object* v_p_609_, lean_object* v_a_610_){
_start:
{
lean_object* v_fvarId_612_; lean_object* v_type_613_; uint8_t v_borrow_614_; lean_object* v___x_615_; lean_object* v_a_616_; lean_object* v___x_618_; uint8_t v_isShared_619_; uint8_t v_isSharedCheck_629_; 
v_fvarId_612_ = lean_ctor_get(v_p_609_, 0);
lean_inc(v_fvarId_612_);
v_type_613_ = lean_ctor_get(v_p_609_, 2);
lean_inc_ref(v_type_613_);
v_borrow_614_ = lean_ctor_get_uint8(v_p_609_, sizeof(void*)*3);
lean_dec_ref(v_p_609_);
v___x_615_ = l_Lean_IR_ToIR_bindVar___redArg(v_fvarId_612_, v_a_610_);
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
lean_object* v___x_620_; uint8_t v___y_622_; 
v___x_620_ = l_Lean_IR_toIRType(v_type_613_);
if (v_borrow_614_ == 0)
{
v___y_622_ = v_borrow_614_;
goto v___jp_621_;
}
else
{
uint8_t v___x_627_; 
v___x_627_ = l_Lean_IR_IRType_isScalar(v___x_620_);
if (v___x_627_ == 0)
{
v___y_622_ = v_borrow_614_;
goto v___jp_621_;
}
else
{
uint8_t v___x_628_; 
v___x_628_ = 0;
v___y_622_ = v___x_628_;
goto v___jp_621_;
}
}
v___jp_621_:
{
lean_object* v___x_623_; lean_object* v___x_625_; 
v___x_623_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_623_, 0, v_a_616_);
lean_ctor_set(v___x_623_, 1, v___x_620_);
lean_ctor_set_uint8(v___x_623_, sizeof(void*)*2, v___y_622_);
if (v_isShared_619_ == 0)
{
lean_ctor_set(v___x_618_, 0, v___x_623_);
v___x_625_ = v___x_618_;
goto v_reusejp_624_;
}
else
{
lean_object* v_reuseFailAlloc_626_; 
v_reuseFailAlloc_626_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_626_, 0, v___x_623_);
v___x_625_ = v_reuseFailAlloc_626_;
goto v_reusejp_624_;
}
v_reusejp_624_:
{
return v___x_625_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerParam___redArg___boxed(lean_object* v_p_630_, lean_object* v_a_631_, lean_object* v_a_632_){
_start:
{
lean_object* v_res_633_; 
v_res_633_ = l_Lean_IR_ToIR_lowerParam___redArg(v_p_630_, v_a_631_);
lean_dec(v_a_631_);
return v_res_633_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerParam(lean_object* v_p_634_, lean_object* v_a_635_, lean_object* v_a_636_, lean_object* v_a_637_){
_start:
{
lean_object* v___x_639_; 
v___x_639_ = l_Lean_IR_ToIR_lowerParam___redArg(v_p_634_, v_a_635_);
return v___x_639_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerParam___boxed(lean_object* v_p_640_, lean_object* v_a_641_, lean_object* v_a_642_, lean_object* v_a_643_, lean_object* v_a_644_){
_start:
{
lean_object* v_res_645_; 
v_res_645_ = l_Lean_IR_ToIR_lowerParam(v_p_640_, v_a_641_, v_a_642_, v_a_643_);
lean_dec(v_a_643_);
lean_dec_ref(v_a_642_);
lean_dec(v_a_641_);
return v_res_645_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerCtorInfo(lean_object* v_i_646_){
_start:
{
lean_object* v_name_647_; lean_object* v_cidx_648_; lean_object* v_size_649_; lean_object* v_usize_650_; lean_object* v_ssize_651_; lean_object* v___x_653_; uint8_t v_isShared_654_; uint8_t v_isSharedCheck_658_; 
v_name_647_ = lean_ctor_get(v_i_646_, 0);
v_cidx_648_ = lean_ctor_get(v_i_646_, 1);
v_size_649_ = lean_ctor_get(v_i_646_, 2);
v_usize_650_ = lean_ctor_get(v_i_646_, 3);
v_ssize_651_ = lean_ctor_get(v_i_646_, 4);
v_isSharedCheck_658_ = !lean_is_exclusive(v_i_646_);
if (v_isSharedCheck_658_ == 0)
{
v___x_653_ = v_i_646_;
v_isShared_654_ = v_isSharedCheck_658_;
goto v_resetjp_652_;
}
else
{
lean_inc(v_ssize_651_);
lean_inc(v_usize_650_);
lean_inc(v_size_649_);
lean_inc(v_cidx_648_);
lean_inc(v_name_647_);
lean_dec(v_i_646_);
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
v_reuseFailAlloc_657_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_657_, 0, v_name_647_);
lean_ctor_set(v_reuseFailAlloc_657_, 1, v_cidx_648_);
lean_ctor_set(v_reuseFailAlloc_657_, 2, v_size_649_);
lean_ctor_set(v_reuseFailAlloc_657_, 3, v_usize_650_);
lean_ctor_set(v_reuseFailAlloc_657_, 4, v_ssize_651_);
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
static lean_object* _init_l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1___closed__0(void){
_start:
{
lean_object* v___x_659_; 
v___x_659_ = l_instMonadEIO___redArg();
return v___x_659_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(lean_object* v_msg_662_, lean_object* v___y_663_, lean_object* v___y_664_, lean_object* v___y_665_){
_start:
{
lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v_toApplicative_669_; lean_object* v___x_671_; uint8_t v_isShared_672_; uint8_t v_isSharedCheck_701_; 
v___x_667_ = lean_obj_once(&l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1___closed__0, &l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1___closed__0_once, _init_l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1___closed__0);
v___x_668_ = l_StateRefT_x27_instMonad___redArg(v___x_667_);
v_toApplicative_669_ = lean_ctor_get(v___x_668_, 0);
v_isSharedCheck_701_ = !lean_is_exclusive(v___x_668_);
if (v_isSharedCheck_701_ == 0)
{
lean_object* v_unused_702_; 
v_unused_702_ = lean_ctor_get(v___x_668_, 1);
lean_dec(v_unused_702_);
v___x_671_ = v___x_668_;
v_isShared_672_ = v_isSharedCheck_701_;
goto v_resetjp_670_;
}
else
{
lean_inc(v_toApplicative_669_);
lean_dec(v___x_668_);
v___x_671_ = lean_box(0);
v_isShared_672_ = v_isSharedCheck_701_;
goto v_resetjp_670_;
}
v_resetjp_670_:
{
lean_object* v_toFunctor_673_; lean_object* v_toSeq_674_; lean_object* v_toSeqLeft_675_; lean_object* v_toSeqRight_676_; lean_object* v___x_678_; uint8_t v_isShared_679_; uint8_t v_isSharedCheck_699_; 
v_toFunctor_673_ = lean_ctor_get(v_toApplicative_669_, 0);
v_toSeq_674_ = lean_ctor_get(v_toApplicative_669_, 2);
v_toSeqLeft_675_ = lean_ctor_get(v_toApplicative_669_, 3);
v_toSeqRight_676_ = lean_ctor_get(v_toApplicative_669_, 4);
v_isSharedCheck_699_ = !lean_is_exclusive(v_toApplicative_669_);
if (v_isSharedCheck_699_ == 0)
{
lean_object* v_unused_700_; 
v_unused_700_ = lean_ctor_get(v_toApplicative_669_, 1);
lean_dec(v_unused_700_);
v___x_678_ = v_toApplicative_669_;
v_isShared_679_ = v_isSharedCheck_699_;
goto v_resetjp_677_;
}
else
{
lean_inc(v_toSeqRight_676_);
lean_inc(v_toSeqLeft_675_);
lean_inc(v_toSeq_674_);
lean_inc(v_toFunctor_673_);
lean_dec(v_toApplicative_669_);
v___x_678_ = lean_box(0);
v_isShared_679_ = v_isSharedCheck_699_;
goto v_resetjp_677_;
}
v_resetjp_677_:
{
lean_object* v___f_680_; lean_object* v___f_681_; lean_object* v___f_682_; lean_object* v___f_683_; lean_object* v___x_684_; lean_object* v___f_685_; lean_object* v___f_686_; lean_object* v___f_687_; lean_object* v___x_689_; 
v___f_680_ = ((lean_object*)(l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1___closed__1));
v___f_681_ = ((lean_object*)(l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1___closed__2));
lean_inc_ref(v_toFunctor_673_);
v___f_682_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_682_, 0, v_toFunctor_673_);
v___f_683_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_683_, 0, v_toFunctor_673_);
v___x_684_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_684_, 0, v___f_682_);
lean_ctor_set(v___x_684_, 1, v___f_683_);
v___f_685_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_685_, 0, v_toSeqRight_676_);
v___f_686_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_686_, 0, v_toSeqLeft_675_);
v___f_687_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_687_, 0, v_toSeq_674_);
if (v_isShared_679_ == 0)
{
lean_ctor_set(v___x_678_, 4, v___f_685_);
lean_ctor_set(v___x_678_, 3, v___f_686_);
lean_ctor_set(v___x_678_, 2, v___f_687_);
lean_ctor_set(v___x_678_, 1, v___f_680_);
lean_ctor_set(v___x_678_, 0, v___x_684_);
v___x_689_ = v___x_678_;
goto v_reusejp_688_;
}
else
{
lean_object* v_reuseFailAlloc_698_; 
v_reuseFailAlloc_698_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_698_, 0, v___x_684_);
lean_ctor_set(v_reuseFailAlloc_698_, 1, v___f_680_);
lean_ctor_set(v_reuseFailAlloc_698_, 2, v___f_687_);
lean_ctor_set(v_reuseFailAlloc_698_, 3, v___f_686_);
lean_ctor_set(v_reuseFailAlloc_698_, 4, v___f_685_);
v___x_689_ = v_reuseFailAlloc_698_;
goto v_reusejp_688_;
}
v_reusejp_688_:
{
lean_object* v___x_691_; 
if (v_isShared_672_ == 0)
{
lean_ctor_set(v___x_671_, 1, v___f_681_);
lean_ctor_set(v___x_671_, 0, v___x_689_);
v___x_691_ = v___x_671_;
goto v_reusejp_690_;
}
else
{
lean_object* v_reuseFailAlloc_697_; 
v_reuseFailAlloc_697_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_697_, 0, v___x_689_);
lean_ctor_set(v_reuseFailAlloc_697_, 1, v___f_681_);
v___x_691_ = v_reuseFailAlloc_697_;
goto v_reusejp_690_;
}
v_reusejp_690_:
{
lean_object* v___x_692_; lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v___x_11324__overap_695_; lean_object* v___x_696_; 
v___x_692_ = l_StateRefT_x27_instMonad___redArg(v___x_691_);
v___x_693_ = l_Lean_IR_instInhabitedFnBody_default__1;
v___x_694_ = l_instInhabitedOfMonad___redArg(v___x_692_, v___x_693_);
v___x_11324__overap_695_ = lean_panic_fn_borrowed(v___x_694_, v_msg_662_);
lean_dec(v___x_694_);
lean_inc(v___y_665_);
lean_inc_ref(v___y_664_);
lean_inc(v___y_663_);
v___x_696_ = lean_apply_4(v___x_11324__overap_695_, v___y_663_, v___y_664_, v___y_665_, lean_box(0));
return v___x_696_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1___boxed(lean_object* v_msg_703_, lean_object* v___y_704_, lean_object* v___y_705_, lean_object* v___y_706_, lean_object* v___y_707_){
_start:
{
lean_object* v_res_708_; 
v_res_708_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v_msg_703_, v___y_704_, v___y_705_, v___y_706_);
lean_dec(v___y_706_);
lean_dec_ref(v___y_705_);
lean_dec(v___y_704_);
return v_res_708_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___redArg(size_t v_sz_709_, size_t v_i_710_, lean_object* v_bs_711_, lean_object* v___y_712_){
_start:
{
uint8_t v___x_714_; 
v___x_714_ = lean_usize_dec_lt(v_i_710_, v_sz_709_);
if (v___x_714_ == 0)
{
lean_object* v___x_715_; 
v___x_715_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_715_, 0, v_bs_711_);
return v___x_715_;
}
else
{
lean_object* v_v_716_; lean_object* v___x_717_; lean_object* v_bs_x27_718_; lean_object* v___x_719_; 
v_v_716_ = lean_array_uget(v_bs_711_, v_i_710_);
v___x_717_ = lean_unsigned_to_nat(0u);
v_bs_x27_718_ = lean_array_uset(v_bs_711_, v_i_710_, v___x_717_);
v___x_719_ = l_Lean_IR_ToIR_lowerArg___redArg(v_v_716_, v___y_712_);
lean_dec(v_v_716_);
if (lean_obj_tag(v___x_719_) == 0)
{
lean_object* v_a_720_; size_t v___x_721_; size_t v___x_722_; lean_object* v___x_723_; 
v_a_720_ = lean_ctor_get(v___x_719_, 0);
lean_inc(v_a_720_);
lean_dec_ref_known(v___x_719_, 1);
v___x_721_ = ((size_t)1ULL);
v___x_722_ = lean_usize_add(v_i_710_, v___x_721_);
v___x_723_ = lean_array_uset(v_bs_x27_718_, v_i_710_, v_a_720_);
v_i_710_ = v___x_722_;
v_bs_711_ = v___x_723_;
goto _start;
}
else
{
lean_object* v_a_725_; lean_object* v___x_727_; uint8_t v_isShared_728_; uint8_t v_isSharedCheck_732_; 
lean_dec_ref(v_bs_x27_718_);
v_a_725_ = lean_ctor_get(v___x_719_, 0);
v_isSharedCheck_732_ = !lean_is_exclusive(v___x_719_);
if (v_isSharedCheck_732_ == 0)
{
v___x_727_ = v___x_719_;
v_isShared_728_ = v_isSharedCheck_732_;
goto v_resetjp_726_;
}
else
{
lean_inc(v_a_725_);
lean_dec(v___x_719_);
v___x_727_ = lean_box(0);
v_isShared_728_ = v_isSharedCheck_732_;
goto v_resetjp_726_;
}
v_resetjp_726_:
{
lean_object* v___x_730_; 
if (v_isShared_728_ == 0)
{
v___x_730_ = v___x_727_;
goto v_reusejp_729_;
}
else
{
lean_object* v_reuseFailAlloc_731_; 
v_reuseFailAlloc_731_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_731_, 0, v_a_725_);
v___x_730_ = v_reuseFailAlloc_731_;
goto v_reusejp_729_;
}
v_reusejp_729_:
{
return v___x_730_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___redArg___boxed(lean_object* v_sz_733_, lean_object* v_i_734_, lean_object* v_bs_735_, lean_object* v___y_736_, lean_object* v___y_737_){
_start:
{
size_t v_sz_boxed_738_; size_t v_i_boxed_739_; lean_object* v_res_740_; 
v_sz_boxed_738_ = lean_unbox_usize(v_sz_733_);
lean_dec(v_sz_733_);
v_i_boxed_739_ = lean_unbox_usize(v_i_734_);
lean_dec(v_i_734_);
v_res_740_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___redArg(v_sz_boxed_738_, v_i_boxed_739_, v_bs_735_, v___y_736_);
lean_dec(v___y_736_);
return v_res_740_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__2___redArg(size_t v_sz_741_, size_t v_i_742_, lean_object* v_bs_743_, lean_object* v___y_744_){
_start:
{
uint8_t v___x_746_; 
v___x_746_ = lean_usize_dec_lt(v_i_742_, v_sz_741_);
if (v___x_746_ == 0)
{
lean_object* v___x_747_; 
v___x_747_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_747_, 0, v_bs_743_);
return v___x_747_;
}
else
{
lean_object* v_v_748_; lean_object* v___x_749_; lean_object* v_bs_x27_750_; lean_object* v___x_751_; 
v_v_748_ = lean_array_uget(v_bs_743_, v_i_742_);
v___x_749_ = lean_unsigned_to_nat(0u);
v_bs_x27_750_ = lean_array_uset(v_bs_743_, v_i_742_, v___x_749_);
v___x_751_ = l_Lean_IR_ToIR_lowerParam___redArg(v_v_748_, v___y_744_);
if (lean_obj_tag(v___x_751_) == 0)
{
lean_object* v_a_752_; size_t v___x_753_; size_t v___x_754_; lean_object* v___x_755_; 
v_a_752_ = lean_ctor_get(v___x_751_, 0);
lean_inc(v_a_752_);
lean_dec_ref_known(v___x_751_, 1);
v___x_753_ = ((size_t)1ULL);
v___x_754_ = lean_usize_add(v_i_742_, v___x_753_);
v___x_755_ = lean_array_uset(v_bs_x27_750_, v_i_742_, v_a_752_);
v_i_742_ = v___x_754_;
v_bs_743_ = v___x_755_;
goto _start;
}
else
{
lean_object* v_a_757_; lean_object* v___x_759_; uint8_t v_isShared_760_; uint8_t v_isSharedCheck_764_; 
lean_dec_ref(v_bs_x27_750_);
v_a_757_ = lean_ctor_get(v___x_751_, 0);
v_isSharedCheck_764_ = !lean_is_exclusive(v___x_751_);
if (v_isSharedCheck_764_ == 0)
{
v___x_759_ = v___x_751_;
v_isShared_760_ = v_isSharedCheck_764_;
goto v_resetjp_758_;
}
else
{
lean_inc(v_a_757_);
lean_dec(v___x_751_);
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__2___redArg___boxed(lean_object* v_sz_765_, lean_object* v_i_766_, lean_object* v_bs_767_, lean_object* v___y_768_, lean_object* v___y_769_){
_start:
{
size_t v_sz_boxed_770_; size_t v_i_boxed_771_; lean_object* v_res_772_; 
v_sz_boxed_770_ = lean_unbox_usize(v_sz_765_);
lean_dec(v_sz_765_);
v_i_boxed_771_ = lean_unbox_usize(v_i_766_);
lean_dec(v_i_766_);
v_res_772_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__2___redArg(v_sz_boxed_770_, v_i_boxed_771_, v_bs_767_, v___y_768_);
lean_dec(v___y_768_);
return v_res_772_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__2(lean_object* v_continueLet_773_, lean_object* v_var_774_, lean_object* v___y_775_, lean_object* v___y_776_, lean_object* v___y_777_){
_start:
{
lean_object* v___x_779_; lean_object* v___x_780_; 
v___x_779_ = lean_alloc_ctor(12, 1, 0);
lean_ctor_set(v___x_779_, 0, v_var_774_);
lean_inc(v___y_777_);
lean_inc_ref(v___y_776_);
lean_inc(v___y_775_);
v___x_780_ = lean_apply_5(v_continueLet_773_, v___x_779_, v___y_775_, v___y_776_, v___y_777_, lean_box(0));
return v___x_780_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__2___boxed(lean_object* v_continueLet_781_, lean_object* v_var_782_, lean_object* v___y_783_, lean_object* v___y_784_, lean_object* v___y_785_, lean_object* v___y_786_){
_start:
{
lean_object* v_res_787_; 
v_res_787_ = l_Lean_IR_ToIR_lowerLet___lam__2(v_continueLet_781_, v_var_782_, v___y_783_, v___y_784_, v___y_785_);
lean_dec(v___y_785_);
lean_dec_ref(v___y_784_);
lean_dec(v___y_783_);
return v_res_787_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_IR_ToIR_lowerLet_spec__8(lean_object* v_as_788_, size_t v_i_789_, size_t v_stop_790_, lean_object* v_b_791_){
_start:
{
uint8_t v___x_792_; 
v___x_792_ = lean_usize_dec_eq(v_i_789_, v_stop_790_);
if (v___x_792_ == 0)
{
size_t v___x_793_; size_t v___x_794_; lean_object* v___x_795_; lean_object* v_snd_796_; lean_object* v_fst_797_; lean_object* v_fst_798_; lean_object* v_snd_799_; lean_object* v___x_801_; uint8_t v_isShared_802_; uint8_t v_isSharedCheck_809_; 
v___x_793_ = ((size_t)1ULL);
v___x_794_ = lean_usize_sub(v_i_789_, v___x_793_);
v___x_795_ = lean_array_uget_borrowed(v_as_788_, v___x_794_);
v_snd_796_ = lean_ctor_get(v___x_795_, 1);
lean_inc(v_snd_796_);
v_fst_797_ = lean_ctor_get(v___x_795_, 0);
v_fst_798_ = lean_ctor_get(v_snd_796_, 0);
v_snd_799_ = lean_ctor_get(v_snd_796_, 1);
v_isSharedCheck_809_ = !lean_is_exclusive(v_snd_796_);
if (v_isSharedCheck_809_ == 0)
{
v___x_801_ = v_snd_796_;
v_isShared_802_ = v_isSharedCheck_809_;
goto v_resetjp_800_;
}
else
{
lean_inc(v_snd_799_);
lean_inc(v_fst_798_);
lean_dec(v_snd_796_);
v___x_801_ = lean_box(0);
v_isShared_802_ = v_isSharedCheck_809_;
goto v_resetjp_800_;
}
v_resetjp_800_:
{
lean_object* v___x_803_; lean_object* v___x_805_; 
v___x_803_ = lean_box(7);
if (v_isShared_802_ == 0)
{
lean_ctor_set_tag(v___x_801_, 9);
v___x_805_ = v___x_801_;
goto v_reusejp_804_;
}
else
{
lean_object* v_reuseFailAlloc_808_; 
v_reuseFailAlloc_808_ = lean_alloc_ctor(9, 2, 0);
lean_ctor_set(v_reuseFailAlloc_808_, 0, v_fst_798_);
lean_ctor_set(v_reuseFailAlloc_808_, 1, v_snd_799_);
v___x_805_ = v_reuseFailAlloc_808_;
goto v_reusejp_804_;
}
v_reusejp_804_:
{
lean_object* v___x_806_; 
lean_inc(v_fst_797_);
v___x_806_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_806_, 0, v_fst_797_);
lean_ctor_set(v___x_806_, 1, v___x_803_);
lean_ctor_set(v___x_806_, 2, v___x_805_);
lean_ctor_set(v___x_806_, 3, v_b_791_);
v_i_789_ = v___x_794_;
v_b_791_ = v___x_806_;
goto _start;
}
}
}
else
{
return v_b_791_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_IR_ToIR_lowerLet_spec__8___boxed(lean_object* v_as_810_, lean_object* v_i_811_, lean_object* v_stop_812_, lean_object* v_b_813_){
_start:
{
size_t v_i_boxed_814_; size_t v_stop_boxed_815_; lean_object* v_res_816_; 
v_i_boxed_814_ = lean_unbox_usize(v_i_811_);
lean_dec(v_i_811_);
v_stop_boxed_815_ = lean_unbox_usize(v_stop_812_);
lean_dec(v_stop_812_);
v_res_816_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_IR_ToIR_lowerLet_spec__8(v_as_810_, v_i_boxed_814_, v_stop_boxed_815_, v_b_813_);
lean_dec_ref(v_as_810_);
return v_res_816_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_IR_ToIR_lowerLet_spec__9___redArg(lean_object* v_m_817_, lean_object* v_a_818_){
_start:
{
lean_object* v_buckets_819_; lean_object* v___x_820_; uint64_t v___x_821_; uint64_t v___x_822_; uint64_t v___x_823_; uint64_t v_fold_824_; uint64_t v___x_825_; uint64_t v___x_826_; uint64_t v___x_827_; size_t v___x_828_; size_t v___x_829_; size_t v___x_830_; size_t v___x_831_; size_t v___x_832_; lean_object* v___x_833_; uint8_t v___x_834_; 
v_buckets_819_ = lean_ctor_get(v_m_817_, 1);
v___x_820_ = lean_array_get_size(v_buckets_819_);
v___x_821_ = l_Lean_instHashableFVarId_hash(v_a_818_);
v___x_822_ = 32ULL;
v___x_823_ = lean_uint64_shift_right(v___x_821_, v___x_822_);
v_fold_824_ = lean_uint64_xor(v___x_821_, v___x_823_);
v___x_825_ = 16ULL;
v___x_826_ = lean_uint64_shift_right(v_fold_824_, v___x_825_);
v___x_827_ = lean_uint64_xor(v_fold_824_, v___x_826_);
v___x_828_ = lean_uint64_to_usize(v___x_827_);
v___x_829_ = lean_usize_of_nat(v___x_820_);
v___x_830_ = ((size_t)1ULL);
v___x_831_ = lean_usize_sub(v___x_829_, v___x_830_);
v___x_832_ = lean_usize_land(v___x_828_, v___x_831_);
v___x_833_ = lean_array_uget_borrowed(v_buckets_819_, v___x_832_);
v___x_834_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__0___redArg(v_a_818_, v___x_833_);
return v___x_834_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_IR_ToIR_lowerLet_spec__9___redArg___boxed(lean_object* v_m_835_, lean_object* v_a_836_){
_start:
{
uint8_t v_res_837_; lean_object* v_r_838_; 
v_res_837_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_IR_ToIR_lowerLet_spec__9___redArg(v_m_835_, v_a_836_);
lean_dec(v_a_836_);
lean_dec_ref(v_m_835_);
v_r_838_ = lean_box(v_res_837_);
return v_r_838_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__4(lean_object* v_i_839_, lean_object* v_continueLet_840_, lean_object* v_var_841_, lean_object* v_type_842_, lean_object* v_var_843_, lean_object* v___y_844_, lean_object* v___y_845_, lean_object* v___y_846_){
_start:
{
lean_object* v___x_848_; lean_object* v_structVars_849_; uint8_t v___x_853_; 
v___x_848_ = lean_st_ref_get(v___y_844_);
v_structVars_849_ = lean_ctor_get(v___x_848_, 4);
lean_inc_ref(v_structVars_849_);
lean_dec(v___x_848_);
v___x_853_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_IR_ToIR_lowerLet_spec__9___redArg(v_structVars_849_, v_var_841_);
lean_dec_ref(v_structVars_849_);
if (v___x_853_ == 0)
{
goto v___jp_850_;
}
else
{
uint8_t v___x_854_; 
v___x_854_ = l_Lean_IR_IRType_isScalar(v_type_842_);
if (v___x_854_ == 0)
{
goto v___jp_850_;
}
else
{
lean_object* v___x_855_; 
v___x_855_ = l_Lean_IR_ToIR_mkFreshVar___redArg(v___y_844_);
if (lean_obj_tag(v___x_855_) == 0)
{
lean_object* v_a_856_; lean_object* v___x_857_; lean_object* v___x_858_; 
v_a_856_ = lean_ctor_get(v___x_855_, 0);
lean_inc_n(v_a_856_, 2);
lean_dec_ref_known(v___x_855_, 1);
v___x_857_ = lean_alloc_ctor(10, 1, 0);
lean_ctor_set(v___x_857_, 0, v_a_856_);
lean_inc(v___y_846_);
lean_inc_ref(v___y_845_);
lean_inc(v___y_844_);
v___x_858_ = lean_apply_5(v_continueLet_840_, v___x_857_, v___y_844_, v___y_845_, v___y_846_, lean_box(0));
if (lean_obj_tag(v___x_858_) == 0)
{
lean_object* v_a_859_; lean_object* v___x_861_; uint8_t v_isShared_862_; uint8_t v_isSharedCheck_869_; 
v_a_859_ = lean_ctor_get(v___x_858_, 0);
v_isSharedCheck_869_ = !lean_is_exclusive(v___x_858_);
if (v_isSharedCheck_869_ == 0)
{
v___x_861_ = v___x_858_;
v_isShared_862_ = v_isSharedCheck_869_;
goto v_resetjp_860_;
}
else
{
lean_inc(v_a_859_);
lean_dec(v___x_858_);
v___x_861_ = lean_box(0);
v_isShared_862_ = v_isSharedCheck_869_;
goto v_resetjp_860_;
}
v_resetjp_860_:
{
lean_object* v___x_863_; lean_object* v___x_864_; lean_object* v___x_865_; lean_object* v___x_867_; 
v___x_863_ = lean_box(7);
v___x_864_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_864_, 0, v_i_839_);
lean_ctor_set(v___x_864_, 1, v_var_843_);
v___x_865_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_865_, 0, v_a_856_);
lean_ctor_set(v___x_865_, 1, v___x_863_);
lean_ctor_set(v___x_865_, 2, v___x_864_);
lean_ctor_set(v___x_865_, 3, v_a_859_);
if (v_isShared_862_ == 0)
{
lean_ctor_set(v___x_861_, 0, v___x_865_);
v___x_867_ = v___x_861_;
goto v_reusejp_866_;
}
else
{
lean_object* v_reuseFailAlloc_868_; 
v_reuseFailAlloc_868_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_868_, 0, v___x_865_);
v___x_867_ = v_reuseFailAlloc_868_;
goto v_reusejp_866_;
}
v_reusejp_866_:
{
return v___x_867_;
}
}
}
else
{
lean_dec(v_a_856_);
lean_dec(v_var_843_);
lean_dec(v_i_839_);
return v___x_858_;
}
}
else
{
lean_object* v_a_870_; lean_object* v___x_872_; uint8_t v_isShared_873_; uint8_t v_isSharedCheck_877_; 
lean_dec(v_var_843_);
lean_dec_ref(v_continueLet_840_);
lean_dec(v_i_839_);
v_a_870_ = lean_ctor_get(v___x_855_, 0);
v_isSharedCheck_877_ = !lean_is_exclusive(v___x_855_);
if (v_isSharedCheck_877_ == 0)
{
v___x_872_ = v___x_855_;
v_isShared_873_ = v_isSharedCheck_877_;
goto v_resetjp_871_;
}
else
{
lean_inc(v_a_870_);
lean_dec(v___x_855_);
v___x_872_ = lean_box(0);
v_isShared_873_ = v_isSharedCheck_877_;
goto v_resetjp_871_;
}
v_resetjp_871_:
{
lean_object* v___x_875_; 
if (v_isShared_873_ == 0)
{
v___x_875_ = v___x_872_;
goto v_reusejp_874_;
}
else
{
lean_object* v_reuseFailAlloc_876_; 
v_reuseFailAlloc_876_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_876_, 0, v_a_870_);
v___x_875_ = v_reuseFailAlloc_876_;
goto v_reusejp_874_;
}
v_reusejp_874_:
{
return v___x_875_;
}
}
}
}
}
v___jp_850_:
{
lean_object* v___x_851_; lean_object* v___x_852_; 
v___x_851_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_851_, 0, v_i_839_);
lean_ctor_set(v___x_851_, 1, v_var_843_);
lean_inc(v___y_846_);
lean_inc_ref(v___y_845_);
lean_inc(v___y_844_);
v___x_852_ = lean_apply_5(v_continueLet_840_, v___x_851_, v___y_844_, v___y_845_, v___y_846_, lean_box(0));
return v___x_852_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__4___boxed(lean_object* v_i_878_, lean_object* v_continueLet_879_, lean_object* v_var_880_, lean_object* v_type_881_, lean_object* v_var_882_, lean_object* v___y_883_, lean_object* v___y_884_, lean_object* v___y_885_, lean_object* v___y_886_){
_start:
{
lean_object* v_res_887_; 
v_res_887_ = l_Lean_IR_ToIR_lowerLet___lam__4(v_i_878_, v_continueLet_879_, v_var_880_, v_type_881_, v_var_882_, v___y_883_, v___y_884_, v___y_885_);
lean_dec(v___y_885_);
lean_dec_ref(v___y_884_);
lean_dec(v___y_883_);
lean_dec(v_type_881_);
lean_dec(v_var_880_);
return v_res_887_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__5(lean_object* v_i_888_, lean_object* v_continueLet_889_, lean_object* v_var_890_, lean_object* v___y_891_, lean_object* v___y_892_, lean_object* v___y_893_){
_start:
{
lean_object* v___x_895_; lean_object* v___x_896_; 
v___x_895_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_895_, 0, v_i_888_);
lean_ctor_set(v___x_895_, 1, v_var_890_);
lean_inc(v___y_893_);
lean_inc_ref(v___y_892_);
lean_inc(v___y_891_);
v___x_896_ = lean_apply_5(v_continueLet_889_, v___x_895_, v___y_891_, v___y_892_, v___y_893_, lean_box(0));
return v___x_896_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__5___boxed(lean_object* v_i_897_, lean_object* v_continueLet_898_, lean_object* v_var_899_, lean_object* v___y_900_, lean_object* v___y_901_, lean_object* v___y_902_, lean_object* v___y_903_){
_start:
{
lean_object* v_res_904_; 
v_res_904_ = l_Lean_IR_ToIR_lowerLet___lam__5(v_i_897_, v_continueLet_898_, v_var_899_, v___y_900_, v___y_901_, v___y_902_);
lean_dec(v___y_902_);
lean_dec_ref(v___y_901_);
lean_dec(v___y_900_);
return v_res_904_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_ToIR_lowerLet_spec__7___redArg(lean_object* v_as_905_, size_t v_sz_906_, size_t v_i_907_, lean_object* v_b_908_, lean_object* v___y_909_){
_start:
{
uint8_t v___x_911_; 
v___x_911_ = lean_usize_dec_lt(v_i_907_, v_sz_906_);
if (v___x_911_ == 0)
{
lean_object* v___x_912_; 
v___x_912_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_912_, 0, v_b_908_);
return v___x_912_;
}
else
{
lean_object* v_snd_913_; lean_object* v_snd_914_; lean_object* v_fst_915_; lean_object* v___x_917_; uint8_t v_isShared_918_; uint8_t v_isSharedCheck_1010_; 
v_snd_913_ = lean_ctor_get(v_b_908_, 1);
lean_inc(v_snd_913_);
v_snd_914_ = lean_ctor_get(v_snd_913_, 1);
lean_inc(v_snd_914_);
v_fst_915_ = lean_ctor_get(v_b_908_, 0);
v_isSharedCheck_1010_ = !lean_is_exclusive(v_b_908_);
if (v_isSharedCheck_1010_ == 0)
{
lean_object* v_unused_1011_; 
v_unused_1011_ = lean_ctor_get(v_b_908_, 1);
lean_dec(v_unused_1011_);
v___x_917_ = v_b_908_;
v_isShared_918_ = v_isSharedCheck_1010_;
goto v_resetjp_916_;
}
else
{
lean_inc(v_fst_915_);
lean_dec(v_b_908_);
v___x_917_ = lean_box(0);
v_isShared_918_ = v_isSharedCheck_1010_;
goto v_resetjp_916_;
}
v_resetjp_916_:
{
lean_object* v_fst_919_; lean_object* v___x_921_; uint8_t v_isShared_922_; uint8_t v_isSharedCheck_1008_; 
v_fst_919_ = lean_ctor_get(v_snd_913_, 0);
v_isSharedCheck_1008_ = !lean_is_exclusive(v_snd_913_);
if (v_isSharedCheck_1008_ == 0)
{
lean_object* v_unused_1009_; 
v_unused_1009_ = lean_ctor_get(v_snd_913_, 1);
lean_dec(v_unused_1009_);
v___x_921_ = v_snd_913_;
v_isShared_922_ = v_isSharedCheck_1008_;
goto v_resetjp_920_;
}
else
{
lean_inc(v_fst_919_);
lean_dec(v_snd_913_);
v___x_921_ = lean_box(0);
v_isShared_922_ = v_isSharedCheck_1008_;
goto v_resetjp_920_;
}
v_resetjp_920_:
{
lean_object* v_array_923_; lean_object* v_start_924_; lean_object* v_stop_925_; uint8_t v___x_926_; 
v_array_923_ = lean_ctor_get(v_snd_914_, 0);
v_start_924_ = lean_ctor_get(v_snd_914_, 1);
v_stop_925_ = lean_ctor_get(v_snd_914_, 2);
v___x_926_ = lean_nat_dec_lt(v_start_924_, v_stop_925_);
if (v___x_926_ == 0)
{
lean_object* v___x_928_; 
if (v_isShared_922_ == 0)
{
v___x_928_ = v___x_921_;
goto v_reusejp_927_;
}
else
{
lean_object* v_reuseFailAlloc_933_; 
v_reuseFailAlloc_933_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_933_, 0, v_fst_919_);
lean_ctor_set(v_reuseFailAlloc_933_, 1, v_snd_914_);
v___x_928_ = v_reuseFailAlloc_933_;
goto v_reusejp_927_;
}
v_reusejp_927_:
{
lean_object* v___x_930_; 
if (v_isShared_918_ == 0)
{
lean_ctor_set(v___x_917_, 1, v___x_928_);
v___x_930_ = v___x_917_;
goto v_reusejp_929_;
}
else
{
lean_object* v_reuseFailAlloc_932_; 
v_reuseFailAlloc_932_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_932_, 0, v_fst_915_);
lean_ctor_set(v_reuseFailAlloc_932_, 1, v___x_928_);
v___x_930_ = v_reuseFailAlloc_932_;
goto v_reusejp_929_;
}
v_reusejp_929_:
{
lean_object* v___x_931_; 
v___x_931_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_931_, 0, v___x_930_);
return v___x_931_;
}
}
}
else
{
lean_object* v___x_935_; uint8_t v_isShared_936_; uint8_t v_isSharedCheck_1004_; 
lean_inc(v_stop_925_);
lean_inc(v_start_924_);
lean_inc_ref(v_array_923_);
v_isSharedCheck_1004_ = !lean_is_exclusive(v_snd_914_);
if (v_isSharedCheck_1004_ == 0)
{
lean_object* v_unused_1005_; lean_object* v_unused_1006_; lean_object* v_unused_1007_; 
v_unused_1005_ = lean_ctor_get(v_snd_914_, 2);
lean_dec(v_unused_1005_);
v_unused_1006_ = lean_ctor_get(v_snd_914_, 1);
lean_dec(v_unused_1006_);
v_unused_1007_ = lean_ctor_get(v_snd_914_, 0);
lean_dec(v_unused_1007_);
v___x_935_ = v_snd_914_;
v_isShared_936_ = v_isSharedCheck_1004_;
goto v_resetjp_934_;
}
else
{
lean_dec(v_snd_914_);
v___x_935_ = lean_box(0);
v_isShared_936_ = v_isSharedCheck_1004_;
goto v_resetjp_934_;
}
v_resetjp_934_:
{
lean_object* v_a_938_; lean_object* v_a_942_; lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v___x_947_; 
v_a_942_ = lean_array_uget_borrowed(v_as_905_, v_i_907_);
v___x_943_ = lean_array_fget(v_array_923_, v_start_924_);
v___x_944_ = lean_unsigned_to_nat(1u);
v___x_945_ = lean_nat_add(v_start_924_, v___x_944_);
lean_dec(v_start_924_);
if (v_isShared_936_ == 0)
{
lean_ctor_set(v___x_935_, 1, v___x_945_);
v___x_947_ = v___x_935_;
goto v_reusejp_946_;
}
else
{
lean_object* v_reuseFailAlloc_1003_; 
v_reuseFailAlloc_1003_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1003_, 0, v_array_923_);
lean_ctor_set(v_reuseFailAlloc_1003_, 1, v___x_945_);
lean_ctor_set(v_reuseFailAlloc_1003_, 2, v_stop_925_);
v___x_947_ = v_reuseFailAlloc_1003_;
goto v_reusejp_946_;
}
v___jp_937_:
{
size_t v___x_939_; size_t v___x_940_; 
v___x_939_ = ((size_t)1ULL);
v___x_940_ = lean_usize_add(v_i_907_, v___x_939_);
v_i_907_ = v___x_940_;
v_b_908_ = v_a_938_;
goto _start;
}
v_reusejp_946_:
{
lean_object* v___x_948_; 
v___x_948_ = l_Lean_IR_ToIR_lowerArg___redArg(v_a_942_, v___y_909_);
if (lean_obj_tag(v___x_948_) == 0)
{
lean_object* v_a_949_; 
v_a_949_ = lean_ctor_get(v___x_948_, 0);
lean_inc(v_a_949_);
lean_dec_ref_known(v___x_948_, 1);
if (lean_obj_tag(v_a_949_) == 0)
{
lean_object* v_id_950_; lean_object* v___x_951_; uint8_t v___x_952_; 
v_id_950_ = lean_ctor_get(v_a_949_, 0);
v___x_951_ = l_Lean_IR_toIRType(v___x_943_);
v___x_952_ = l_Lean_IR_IRType_isScalar(v___x_951_);
if (v___x_952_ == 0)
{
lean_object* v___x_953_; lean_object* v___x_955_; 
lean_dec(v___x_951_);
v___x_953_ = lean_array_push(v_fst_919_, v_a_949_);
if (v_isShared_922_ == 0)
{
lean_ctor_set(v___x_921_, 1, v___x_947_);
lean_ctor_set(v___x_921_, 0, v___x_953_);
v___x_955_ = v___x_921_;
goto v_reusejp_954_;
}
else
{
lean_object* v_reuseFailAlloc_959_; 
v_reuseFailAlloc_959_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_959_, 0, v___x_953_);
lean_ctor_set(v_reuseFailAlloc_959_, 1, v___x_947_);
v___x_955_ = v_reuseFailAlloc_959_;
goto v_reusejp_954_;
}
v_reusejp_954_:
{
lean_object* v___x_957_; 
if (v_isShared_918_ == 0)
{
lean_ctor_set(v___x_917_, 1, v___x_955_);
v___x_957_ = v___x_917_;
goto v_reusejp_956_;
}
else
{
lean_object* v_reuseFailAlloc_958_; 
v_reuseFailAlloc_958_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_958_, 0, v_fst_915_);
lean_ctor_set(v_reuseFailAlloc_958_, 1, v___x_955_);
v___x_957_ = v_reuseFailAlloc_958_;
goto v_reusejp_956_;
}
v_reusejp_956_:
{
v_a_938_ = v___x_957_;
goto v___jp_937_;
}
}
}
else
{
lean_object* v___x_961_; uint8_t v_isShared_962_; uint8_t v_isSharedCheck_986_; 
lean_inc(v_id_950_);
v_isSharedCheck_986_ = !lean_is_exclusive(v_a_949_);
if (v_isSharedCheck_986_ == 0)
{
lean_object* v_unused_987_; 
v_unused_987_ = lean_ctor_get(v_a_949_, 0);
lean_dec(v_unused_987_);
v___x_961_ = v_a_949_;
v_isShared_962_ = v_isSharedCheck_986_;
goto v_resetjp_960_;
}
else
{
lean_dec(v_a_949_);
v___x_961_ = lean_box(0);
v_isShared_962_ = v_isSharedCheck_986_;
goto v_resetjp_960_;
}
v_resetjp_960_:
{
lean_object* v___x_963_; 
v___x_963_ = l_Lean_IR_ToIR_mkFreshVar___redArg(v___y_909_);
if (lean_obj_tag(v___x_963_) == 0)
{
lean_object* v_a_964_; lean_object* v___x_966_; 
v_a_964_ = lean_ctor_get(v___x_963_, 0);
lean_inc(v_a_964_);
lean_dec_ref_known(v___x_963_, 1);
if (v_isShared_922_ == 0)
{
lean_ctor_set(v___x_921_, 1, v_id_950_);
lean_ctor_set(v___x_921_, 0, v___x_951_);
v___x_966_ = v___x_921_;
goto v_reusejp_965_;
}
else
{
lean_object* v_reuseFailAlloc_977_; 
v_reuseFailAlloc_977_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_977_, 0, v___x_951_);
lean_ctor_set(v_reuseFailAlloc_977_, 1, v_id_950_);
v___x_966_ = v_reuseFailAlloc_977_;
goto v_reusejp_965_;
}
v_reusejp_965_:
{
lean_object* v___x_968_; 
lean_inc(v_a_964_);
if (v_isShared_918_ == 0)
{
lean_ctor_set(v___x_917_, 1, v___x_966_);
lean_ctor_set(v___x_917_, 0, v_a_964_);
v___x_968_ = v___x_917_;
goto v_reusejp_967_;
}
else
{
lean_object* v_reuseFailAlloc_976_; 
v_reuseFailAlloc_976_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_976_, 0, v_a_964_);
lean_ctor_set(v_reuseFailAlloc_976_, 1, v___x_966_);
v___x_968_ = v_reuseFailAlloc_976_;
goto v_reusejp_967_;
}
v_reusejp_967_:
{
lean_object* v___x_969_; lean_object* v___x_971_; 
v___x_969_ = lean_array_push(v_fst_915_, v___x_968_);
if (v_isShared_962_ == 0)
{
lean_ctor_set(v___x_961_, 0, v_a_964_);
v___x_971_ = v___x_961_;
goto v_reusejp_970_;
}
else
{
lean_object* v_reuseFailAlloc_975_; 
v_reuseFailAlloc_975_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_975_, 0, v_a_964_);
v___x_971_ = v_reuseFailAlloc_975_;
goto v_reusejp_970_;
}
v_reusejp_970_:
{
lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; 
v___x_972_ = lean_array_push(v_fst_919_, v___x_971_);
v___x_973_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_973_, 0, v___x_972_);
lean_ctor_set(v___x_973_, 1, v___x_947_);
v___x_974_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_974_, 0, v___x_969_);
lean_ctor_set(v___x_974_, 1, v___x_973_);
v_a_938_ = v___x_974_;
goto v___jp_937_;
}
}
}
}
else
{
lean_object* v_a_978_; lean_object* v___x_980_; uint8_t v_isShared_981_; uint8_t v_isSharedCheck_985_; 
lean_del_object(v___x_961_);
lean_dec(v___x_951_);
lean_dec(v_id_950_);
lean_dec_ref(v___x_947_);
lean_del_object(v___x_921_);
lean_dec(v_fst_919_);
lean_del_object(v___x_917_);
lean_dec(v_fst_915_);
v_a_978_ = lean_ctor_get(v___x_963_, 0);
v_isSharedCheck_985_ = !lean_is_exclusive(v___x_963_);
if (v_isSharedCheck_985_ == 0)
{
v___x_980_ = v___x_963_;
v_isShared_981_ = v_isSharedCheck_985_;
goto v_resetjp_979_;
}
else
{
lean_inc(v_a_978_);
lean_dec(v___x_963_);
v___x_980_ = lean_box(0);
v_isShared_981_ = v_isSharedCheck_985_;
goto v_resetjp_979_;
}
v_resetjp_979_:
{
lean_object* v___x_983_; 
if (v_isShared_981_ == 0)
{
v___x_983_ = v___x_980_;
goto v_reusejp_982_;
}
else
{
lean_object* v_reuseFailAlloc_984_; 
v_reuseFailAlloc_984_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_984_, 0, v_a_978_);
v___x_983_ = v_reuseFailAlloc_984_;
goto v_reusejp_982_;
}
v_reusejp_982_:
{
return v___x_983_;
}
}
}
}
}
}
else
{
lean_object* v___x_988_; lean_object* v___x_990_; 
lean_dec(v___x_943_);
v___x_988_ = lean_array_push(v_fst_919_, v_a_949_);
if (v_isShared_922_ == 0)
{
lean_ctor_set(v___x_921_, 1, v___x_947_);
lean_ctor_set(v___x_921_, 0, v___x_988_);
v___x_990_ = v___x_921_;
goto v_reusejp_989_;
}
else
{
lean_object* v_reuseFailAlloc_994_; 
v_reuseFailAlloc_994_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_994_, 0, v___x_988_);
lean_ctor_set(v_reuseFailAlloc_994_, 1, v___x_947_);
v___x_990_ = v_reuseFailAlloc_994_;
goto v_reusejp_989_;
}
v_reusejp_989_:
{
lean_object* v___x_992_; 
if (v_isShared_918_ == 0)
{
lean_ctor_set(v___x_917_, 1, v___x_990_);
v___x_992_ = v___x_917_;
goto v_reusejp_991_;
}
else
{
lean_object* v_reuseFailAlloc_993_; 
v_reuseFailAlloc_993_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_993_, 0, v_fst_915_);
lean_ctor_set(v_reuseFailAlloc_993_, 1, v___x_990_);
v___x_992_ = v_reuseFailAlloc_993_;
goto v_reusejp_991_;
}
v_reusejp_991_:
{
v_a_938_ = v___x_992_;
goto v___jp_937_;
}
}
}
}
else
{
lean_object* v_a_995_; lean_object* v___x_997_; uint8_t v_isShared_998_; uint8_t v_isSharedCheck_1002_; 
lean_dec_ref(v___x_947_);
lean_dec(v___x_943_);
lean_del_object(v___x_921_);
lean_dec(v_fst_919_);
lean_del_object(v___x_917_);
lean_dec(v_fst_915_);
v_a_995_ = lean_ctor_get(v___x_948_, 0);
v_isSharedCheck_1002_ = !lean_is_exclusive(v___x_948_);
if (v_isSharedCheck_1002_ == 0)
{
v___x_997_ = v___x_948_;
v_isShared_998_ = v_isSharedCheck_1002_;
goto v_resetjp_996_;
}
else
{
lean_inc(v_a_995_);
lean_dec(v___x_948_);
v___x_997_ = lean_box(0);
v_isShared_998_ = v_isSharedCheck_1002_;
goto v_resetjp_996_;
}
v_resetjp_996_:
{
lean_object* v___x_1000_; 
if (v_isShared_998_ == 0)
{
v___x_1000_ = v___x_997_;
goto v_reusejp_999_;
}
else
{
lean_object* v_reuseFailAlloc_1001_; 
v_reuseFailAlloc_1001_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1001_, 0, v_a_995_);
v___x_1000_ = v_reuseFailAlloc_1001_;
goto v_reusejp_999_;
}
v_reusejp_999_:
{
return v___x_1000_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_ToIR_lowerLet_spec__7___redArg___boxed(lean_object* v_as_1012_, lean_object* v_sz_1013_, lean_object* v_i_1014_, lean_object* v_b_1015_, lean_object* v___y_1016_, lean_object* v___y_1017_){
_start:
{
size_t v_sz_boxed_1018_; size_t v_i_boxed_1019_; lean_object* v_res_1020_; 
v_sz_boxed_1018_ = lean_unbox_usize(v_sz_1013_);
lean_dec(v_sz_1013_);
v_i_boxed_1019_ = lean_unbox_usize(v_i_1014_);
lean_dec(v_i_1014_);
v_res_1020_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_ToIR_lowerLet_spec__7___redArg(v_as_1012_, v_sz_boxed_1018_, v_i_boxed_1019_, v_b_1015_, v___y_1016_);
lean_dec(v___y_1016_);
lean_dec_ref(v_as_1012_);
return v_res_1020_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__8(lean_object* v_args_1021_, lean_object* v_i_1022_, uint8_t v_updateHeader_1023_, lean_object* v_continueLet_1024_, lean_object* v_var_1025_, lean_object* v___y_1026_, lean_object* v___y_1027_, lean_object* v___y_1028_){
_start:
{
size_t v_sz_1030_; size_t v___x_1031_; lean_object* v___x_1032_; 
v_sz_1030_ = lean_array_size(v_args_1021_);
v___x_1031_ = ((size_t)0ULL);
v___x_1032_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___redArg(v_sz_1030_, v___x_1031_, v_args_1021_, v___y_1026_);
if (lean_obj_tag(v___x_1032_) == 0)
{
lean_object* v_a_1033_; lean_object* v_name_1034_; lean_object* v_cidx_1035_; lean_object* v_size_1036_; lean_object* v_usize_1037_; lean_object* v_ssize_1038_; lean_object* v___x_1040_; uint8_t v_isShared_1041_; uint8_t v_isSharedCheck_1047_; 
v_a_1033_ = lean_ctor_get(v___x_1032_, 0);
lean_inc(v_a_1033_);
lean_dec_ref_known(v___x_1032_, 1);
v_name_1034_ = lean_ctor_get(v_i_1022_, 0);
v_cidx_1035_ = lean_ctor_get(v_i_1022_, 1);
v_size_1036_ = lean_ctor_get(v_i_1022_, 2);
v_usize_1037_ = lean_ctor_get(v_i_1022_, 3);
v_ssize_1038_ = lean_ctor_get(v_i_1022_, 4);
v_isSharedCheck_1047_ = !lean_is_exclusive(v_i_1022_);
if (v_isSharedCheck_1047_ == 0)
{
v___x_1040_ = v_i_1022_;
v_isShared_1041_ = v_isSharedCheck_1047_;
goto v_resetjp_1039_;
}
else
{
lean_inc(v_ssize_1038_);
lean_inc(v_usize_1037_);
lean_inc(v_size_1036_);
lean_inc(v_cidx_1035_);
lean_inc(v_name_1034_);
lean_dec(v_i_1022_);
v___x_1040_ = lean_box(0);
v_isShared_1041_ = v_isSharedCheck_1047_;
goto v_resetjp_1039_;
}
v_resetjp_1039_:
{
lean_object* v___x_1043_; 
if (v_isShared_1041_ == 0)
{
v___x_1043_ = v___x_1040_;
goto v_reusejp_1042_;
}
else
{
lean_object* v_reuseFailAlloc_1046_; 
v_reuseFailAlloc_1046_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1046_, 0, v_name_1034_);
lean_ctor_set(v_reuseFailAlloc_1046_, 1, v_cidx_1035_);
lean_ctor_set(v_reuseFailAlloc_1046_, 2, v_size_1036_);
lean_ctor_set(v_reuseFailAlloc_1046_, 3, v_usize_1037_);
lean_ctor_set(v_reuseFailAlloc_1046_, 4, v_ssize_1038_);
v___x_1043_ = v_reuseFailAlloc_1046_;
goto v_reusejp_1042_;
}
v_reusejp_1042_:
{
lean_object* v___x_1044_; lean_object* v___x_1045_; 
v___x_1044_ = lean_alloc_ctor(2, 3, 1);
lean_ctor_set(v___x_1044_, 0, v_var_1025_);
lean_ctor_set(v___x_1044_, 1, v___x_1043_);
lean_ctor_set(v___x_1044_, 2, v_a_1033_);
lean_ctor_set_uint8(v___x_1044_, sizeof(void*)*3, v_updateHeader_1023_);
lean_inc(v___y_1028_);
lean_inc_ref(v___y_1027_);
lean_inc(v___y_1026_);
v___x_1045_ = lean_apply_5(v_continueLet_1024_, v___x_1044_, v___y_1026_, v___y_1027_, v___y_1028_, lean_box(0));
return v___x_1045_;
}
}
}
else
{
lean_object* v_a_1048_; lean_object* v___x_1050_; uint8_t v_isShared_1051_; uint8_t v_isSharedCheck_1055_; 
lean_dec(v_var_1025_);
lean_dec_ref(v_continueLet_1024_);
lean_dec_ref(v_i_1022_);
v_a_1048_ = lean_ctor_get(v___x_1032_, 0);
v_isSharedCheck_1055_ = !lean_is_exclusive(v___x_1032_);
if (v_isSharedCheck_1055_ == 0)
{
v___x_1050_ = v___x_1032_;
v_isShared_1051_ = v_isSharedCheck_1055_;
goto v_resetjp_1049_;
}
else
{
lean_inc(v_a_1048_);
lean_dec(v___x_1032_);
v___x_1050_ = lean_box(0);
v_isShared_1051_ = v_isSharedCheck_1055_;
goto v_resetjp_1049_;
}
v_resetjp_1049_:
{
lean_object* v___x_1053_; 
if (v_isShared_1051_ == 0)
{
v___x_1053_ = v___x_1050_;
goto v_reusejp_1052_;
}
else
{
lean_object* v_reuseFailAlloc_1054_; 
v_reuseFailAlloc_1054_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1054_, 0, v_a_1048_);
v___x_1053_ = v_reuseFailAlloc_1054_;
goto v_reusejp_1052_;
}
v_reusejp_1052_:
{
return v___x_1053_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__8___boxed(lean_object* v_args_1056_, lean_object* v_i_1057_, lean_object* v_updateHeader_1058_, lean_object* v_continueLet_1059_, lean_object* v_var_1060_, lean_object* v___y_1061_, lean_object* v___y_1062_, lean_object* v___y_1063_, lean_object* v___y_1064_){
_start:
{
uint8_t v_updateHeader_13403__boxed_1065_; lean_object* v_res_1066_; 
v_updateHeader_13403__boxed_1065_ = lean_unbox(v_updateHeader_1058_);
v_res_1066_ = l_Lean_IR_ToIR_lowerLet___lam__8(v_args_1056_, v_i_1057_, v_updateHeader_13403__boxed_1065_, v_continueLet_1059_, v_var_1060_, v___y_1061_, v___y_1062_, v___y_1063_);
lean_dec(v___y_1063_);
lean_dec_ref(v___y_1062_);
lean_dec(v___y_1061_);
return v_res_1066_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__3(lean_object* v_args_1067_, lean_object* v_continueLet_1068_, lean_object* v_id_1069_, lean_object* v___y_1070_, lean_object* v___y_1071_, lean_object* v___y_1072_){
_start:
{
size_t v_sz_1074_; size_t v___x_1075_; lean_object* v___x_1076_; 
v_sz_1074_ = lean_array_size(v_args_1067_);
v___x_1075_ = ((size_t)0ULL);
v___x_1076_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___redArg(v_sz_1074_, v___x_1075_, v_args_1067_, v___y_1070_);
if (lean_obj_tag(v___x_1076_) == 0)
{
lean_object* v_a_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; 
v_a_1077_ = lean_ctor_get(v___x_1076_, 0);
lean_inc(v_a_1077_);
lean_dec_ref_known(v___x_1076_, 1);
v___x_1078_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_1078_, 0, v_id_1069_);
lean_ctor_set(v___x_1078_, 1, v_a_1077_);
lean_inc(v___y_1072_);
lean_inc_ref(v___y_1071_);
lean_inc(v___y_1070_);
v___x_1079_ = lean_apply_5(v_continueLet_1068_, v___x_1078_, v___y_1070_, v___y_1071_, v___y_1072_, lean_box(0));
return v___x_1079_;
}
else
{
lean_object* v_a_1080_; lean_object* v___x_1082_; uint8_t v_isShared_1083_; uint8_t v_isSharedCheck_1087_; 
lean_dec(v_id_1069_);
lean_dec_ref(v_continueLet_1068_);
v_a_1080_ = lean_ctor_get(v___x_1076_, 0);
v_isSharedCheck_1087_ = !lean_is_exclusive(v___x_1076_);
if (v_isSharedCheck_1087_ == 0)
{
v___x_1082_ = v___x_1076_;
v_isShared_1083_ = v_isSharedCheck_1087_;
goto v_resetjp_1081_;
}
else
{
lean_inc(v_a_1080_);
lean_dec(v___x_1076_);
v___x_1082_ = lean_box(0);
v_isShared_1083_ = v_isSharedCheck_1087_;
goto v_resetjp_1081_;
}
v_resetjp_1081_:
{
lean_object* v___x_1085_; 
if (v_isShared_1083_ == 0)
{
v___x_1085_ = v___x_1082_;
goto v_reusejp_1084_;
}
else
{
lean_object* v_reuseFailAlloc_1086_; 
v_reuseFailAlloc_1086_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1086_, 0, v_a_1080_);
v___x_1085_ = v_reuseFailAlloc_1086_;
goto v_reusejp_1084_;
}
v_reusejp_1084_:
{
return v___x_1085_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__3___boxed(lean_object* v_args_1088_, lean_object* v_continueLet_1089_, lean_object* v_id_1090_, lean_object* v___y_1091_, lean_object* v___y_1092_, lean_object* v___y_1093_, lean_object* v___y_1094_){
_start:
{
lean_object* v_res_1095_; 
v_res_1095_ = l_Lean_IR_ToIR_lowerLet___lam__3(v_args_1088_, v_continueLet_1089_, v_id_1090_, v___y_1091_, v___y_1092_, v___y_1093_);
lean_dec(v___y_1093_);
lean_dec_ref(v___y_1092_);
lean_dec(v___y_1091_);
return v_res_1095_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__7(lean_object* v_n_1096_, lean_object* v_continueLet_1097_, lean_object* v_var_1098_, lean_object* v___y_1099_, lean_object* v___y_1100_, lean_object* v___y_1101_){
_start:
{
lean_object* v___x_1103_; lean_object* v___x_1104_; 
v___x_1103_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1103_, 0, v_n_1096_);
lean_ctor_set(v___x_1103_, 1, v_var_1098_);
lean_inc(v___y_1101_);
lean_inc_ref(v___y_1100_);
lean_inc(v___y_1099_);
v___x_1104_ = lean_apply_5(v_continueLet_1097_, v___x_1103_, v___y_1099_, v___y_1100_, v___y_1101_, lean_box(0));
return v___x_1104_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__7___boxed(lean_object* v_n_1105_, lean_object* v_continueLet_1106_, lean_object* v_var_1107_, lean_object* v___y_1108_, lean_object* v___y_1109_, lean_object* v___y_1110_, lean_object* v___y_1111_){
_start:
{
lean_object* v_res_1112_; 
v_res_1112_ = l_Lean_IR_ToIR_lowerLet___lam__7(v_n_1105_, v_continueLet_1106_, v_var_1107_, v___y_1108_, v___y_1109_, v___y_1110_);
lean_dec(v___y_1110_);
lean_dec_ref(v___y_1109_);
lean_dec(v___y_1108_);
return v_res_1112_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_ToIR_lowerLet_spec__10_spec__11___redArg(lean_object* v_a_1113_, lean_object* v_b_1114_, lean_object* v_x_1115_){
_start:
{
if (lean_obj_tag(v_x_1115_) == 0)
{
lean_dec(v_b_1114_);
lean_dec(v_a_1113_);
return v_x_1115_;
}
else
{
lean_object* v_key_1116_; lean_object* v_value_1117_; lean_object* v_tail_1118_; lean_object* v___x_1120_; uint8_t v_isShared_1121_; uint8_t v_isSharedCheck_1130_; 
v_key_1116_ = lean_ctor_get(v_x_1115_, 0);
v_value_1117_ = lean_ctor_get(v_x_1115_, 1);
v_tail_1118_ = lean_ctor_get(v_x_1115_, 2);
v_isSharedCheck_1130_ = !lean_is_exclusive(v_x_1115_);
if (v_isSharedCheck_1130_ == 0)
{
v___x_1120_ = v_x_1115_;
v_isShared_1121_ = v_isSharedCheck_1130_;
goto v_resetjp_1119_;
}
else
{
lean_inc(v_tail_1118_);
lean_inc(v_value_1117_);
lean_inc(v_key_1116_);
lean_dec(v_x_1115_);
v___x_1120_ = lean_box(0);
v_isShared_1121_ = v_isSharedCheck_1130_;
goto v_resetjp_1119_;
}
v_resetjp_1119_:
{
uint8_t v___x_1122_; 
v___x_1122_ = l_Lean_instBEqFVarId_beq(v_key_1116_, v_a_1113_);
if (v___x_1122_ == 0)
{
lean_object* v___x_1123_; lean_object* v___x_1125_; 
v___x_1123_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_ToIR_lowerLet_spec__10_spec__11___redArg(v_a_1113_, v_b_1114_, v_tail_1118_);
if (v_isShared_1121_ == 0)
{
lean_ctor_set(v___x_1120_, 2, v___x_1123_);
v___x_1125_ = v___x_1120_;
goto v_reusejp_1124_;
}
else
{
lean_object* v_reuseFailAlloc_1126_; 
v_reuseFailAlloc_1126_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1126_, 0, v_key_1116_);
lean_ctor_set(v_reuseFailAlloc_1126_, 1, v_value_1117_);
lean_ctor_set(v_reuseFailAlloc_1126_, 2, v___x_1123_);
v___x_1125_ = v_reuseFailAlloc_1126_;
goto v_reusejp_1124_;
}
v_reusejp_1124_:
{
return v___x_1125_;
}
}
else
{
lean_object* v___x_1128_; 
lean_dec(v_value_1117_);
lean_dec(v_key_1116_);
if (v_isShared_1121_ == 0)
{
lean_ctor_set(v___x_1120_, 1, v_b_1114_);
lean_ctor_set(v___x_1120_, 0, v_a_1113_);
v___x_1128_ = v___x_1120_;
goto v_reusejp_1127_;
}
else
{
lean_object* v_reuseFailAlloc_1129_; 
v_reuseFailAlloc_1129_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1129_, 0, v_a_1113_);
lean_ctor_set(v_reuseFailAlloc_1129_, 1, v_b_1114_);
lean_ctor_set(v_reuseFailAlloc_1129_, 2, v_tail_1118_);
v___x_1128_ = v_reuseFailAlloc_1129_;
goto v_reusejp_1127_;
}
v_reusejp_1127_:
{
return v___x_1128_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_ToIR_lowerLet_spec__10___redArg(lean_object* v_m_1131_, lean_object* v_a_1132_, lean_object* v_b_1133_){
_start:
{
lean_object* v_size_1134_; lean_object* v_buckets_1135_; lean_object* v___x_1137_; uint8_t v_isShared_1138_; uint8_t v_isSharedCheck_1178_; 
v_size_1134_ = lean_ctor_get(v_m_1131_, 0);
v_buckets_1135_ = lean_ctor_get(v_m_1131_, 1);
v_isSharedCheck_1178_ = !lean_is_exclusive(v_m_1131_);
if (v_isSharedCheck_1178_ == 0)
{
v___x_1137_ = v_m_1131_;
v_isShared_1138_ = v_isSharedCheck_1178_;
goto v_resetjp_1136_;
}
else
{
lean_inc(v_buckets_1135_);
lean_inc(v_size_1134_);
lean_dec(v_m_1131_);
v___x_1137_ = lean_box(0);
v_isShared_1138_ = v_isSharedCheck_1178_;
goto v_resetjp_1136_;
}
v_resetjp_1136_:
{
lean_object* v___x_1139_; uint64_t v___x_1140_; uint64_t v___x_1141_; uint64_t v___x_1142_; uint64_t v_fold_1143_; uint64_t v___x_1144_; uint64_t v___x_1145_; uint64_t v___x_1146_; size_t v___x_1147_; size_t v___x_1148_; size_t v___x_1149_; size_t v___x_1150_; size_t v___x_1151_; lean_object* v_bkt_1152_; uint8_t v___x_1153_; 
v___x_1139_ = lean_array_get_size(v_buckets_1135_);
v___x_1140_ = l_Lean_instHashableFVarId_hash(v_a_1132_);
v___x_1141_ = 32ULL;
v___x_1142_ = lean_uint64_shift_right(v___x_1140_, v___x_1141_);
v_fold_1143_ = lean_uint64_xor(v___x_1140_, v___x_1142_);
v___x_1144_ = 16ULL;
v___x_1145_ = lean_uint64_shift_right(v_fold_1143_, v___x_1144_);
v___x_1146_ = lean_uint64_xor(v_fold_1143_, v___x_1145_);
v___x_1147_ = lean_uint64_to_usize(v___x_1146_);
v___x_1148_ = lean_usize_of_nat(v___x_1139_);
v___x_1149_ = ((size_t)1ULL);
v___x_1150_ = lean_usize_sub(v___x_1148_, v___x_1149_);
v___x_1151_ = lean_usize_land(v___x_1147_, v___x_1150_);
v_bkt_1152_ = lean_array_uget_borrowed(v_buckets_1135_, v___x_1151_);
v___x_1153_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__0___redArg(v_a_1132_, v_bkt_1152_);
if (v___x_1153_ == 0)
{
lean_object* v___x_1154_; lean_object* v_size_x27_1155_; lean_object* v___x_1156_; lean_object* v_buckets_x27_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; uint8_t v___x_1163_; 
v___x_1154_ = lean_unsigned_to_nat(1u);
v_size_x27_1155_ = lean_nat_add(v_size_1134_, v___x_1154_);
lean_dec(v_size_1134_);
lean_inc(v_bkt_1152_);
v___x_1156_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1156_, 0, v_a_1132_);
lean_ctor_set(v___x_1156_, 1, v_b_1133_);
lean_ctor_set(v___x_1156_, 2, v_bkt_1152_);
v_buckets_x27_1157_ = lean_array_uset(v_buckets_1135_, v___x_1151_, v___x_1156_);
v___x_1158_ = lean_unsigned_to_nat(4u);
v___x_1159_ = lean_nat_mul(v_size_x27_1155_, v___x_1158_);
v___x_1160_ = lean_unsigned_to_nat(3u);
v___x_1161_ = lean_nat_div(v___x_1159_, v___x_1160_);
lean_dec(v___x_1159_);
v___x_1162_ = lean_array_get_size(v_buckets_x27_1157_);
v___x_1163_ = lean_nat_dec_le(v___x_1161_, v___x_1162_);
lean_dec(v___x_1161_);
if (v___x_1163_ == 0)
{
lean_object* v_val_1164_; lean_object* v___x_1166_; 
v_val_1164_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1___redArg(v_buckets_x27_1157_);
if (v_isShared_1138_ == 0)
{
lean_ctor_set(v___x_1137_, 1, v_val_1164_);
lean_ctor_set(v___x_1137_, 0, v_size_x27_1155_);
v___x_1166_ = v___x_1137_;
goto v_reusejp_1165_;
}
else
{
lean_object* v_reuseFailAlloc_1167_; 
v_reuseFailAlloc_1167_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1167_, 0, v_size_x27_1155_);
lean_ctor_set(v_reuseFailAlloc_1167_, 1, v_val_1164_);
v___x_1166_ = v_reuseFailAlloc_1167_;
goto v_reusejp_1165_;
}
v_reusejp_1165_:
{
return v___x_1166_;
}
}
else
{
lean_object* v___x_1169_; 
if (v_isShared_1138_ == 0)
{
lean_ctor_set(v___x_1137_, 1, v_buckets_x27_1157_);
lean_ctor_set(v___x_1137_, 0, v_size_x27_1155_);
v___x_1169_ = v___x_1137_;
goto v_reusejp_1168_;
}
else
{
lean_object* v_reuseFailAlloc_1170_; 
v_reuseFailAlloc_1170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1170_, 0, v_size_x27_1155_);
lean_ctor_set(v_reuseFailAlloc_1170_, 1, v_buckets_x27_1157_);
v___x_1169_ = v_reuseFailAlloc_1170_;
goto v_reusejp_1168_;
}
v_reusejp_1168_:
{
return v___x_1169_;
}
}
}
else
{
lean_object* v___x_1171_; lean_object* v_buckets_x27_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v___x_1176_; 
lean_inc(v_bkt_1152_);
v___x_1171_ = lean_box(0);
v_buckets_x27_1172_ = lean_array_uset(v_buckets_1135_, v___x_1151_, v___x_1171_);
v___x_1173_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_ToIR_lowerLet_spec__10_spec__11___redArg(v_a_1132_, v_b_1133_, v_bkt_1152_);
v___x_1174_ = lean_array_uset(v_buckets_x27_1172_, v___x_1151_, v___x_1173_);
if (v_isShared_1138_ == 0)
{
lean_ctor_set(v___x_1137_, 1, v___x_1174_);
v___x_1176_ = v___x_1137_;
goto v_reusejp_1175_;
}
else
{
lean_object* v_reuseFailAlloc_1177_; 
v_reuseFailAlloc_1177_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1177_, 0, v_size_1134_);
lean_ctor_set(v_reuseFailAlloc_1177_, 1, v___x_1174_);
v___x_1176_ = v_reuseFailAlloc_1177_;
goto v_reusejp_1175_;
}
v_reusejp_1175_:
{
return v___x_1176_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__6(lean_object* v_n_1179_, lean_object* v_offset_1180_, lean_object* v_continueLet_1181_, lean_object* v_var_1182_, lean_object* v___y_1183_, lean_object* v___y_1184_, lean_object* v___y_1185_){
_start:
{
lean_object* v___x_1187_; lean_object* v___x_1188_; 
v___x_1187_ = lean_alloc_ctor(5, 3, 0);
lean_ctor_set(v___x_1187_, 0, v_n_1179_);
lean_ctor_set(v___x_1187_, 1, v_offset_1180_);
lean_ctor_set(v___x_1187_, 2, v_var_1182_);
lean_inc(v___y_1185_);
lean_inc_ref(v___y_1184_);
lean_inc(v___y_1183_);
v___x_1188_ = lean_apply_5(v_continueLet_1181_, v___x_1187_, v___y_1183_, v___y_1184_, v___y_1185_, lean_box(0));
return v___x_1188_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__6___boxed(lean_object* v_n_1189_, lean_object* v_offset_1190_, lean_object* v_continueLet_1191_, lean_object* v_var_1192_, lean_object* v___y_1193_, lean_object* v___y_1194_, lean_object* v___y_1195_, lean_object* v___y_1196_){
_start:
{
lean_object* v_res_1197_; 
v_res_1197_ = l_Lean_IR_ToIR_lowerLet___lam__6(v_n_1189_, v_offset_1190_, v_continueLet_1191_, v_var_1192_, v___y_1193_, v___y_1194_, v___y_1195_);
lean_dec(v___y_1195_);
lean_dec_ref(v___y_1194_);
lean_dec(v___y_1193_);
return v_res_1197_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__9(lean_object* v_ty_1198_, lean_object* v_continueLet_1199_, lean_object* v_var_1200_, lean_object* v___y_1201_, lean_object* v___y_1202_, lean_object* v___y_1203_){
_start:
{
lean_object* v___x_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; 
v___x_1205_ = l_Lean_IR_toIRType(v_ty_1198_);
v___x_1206_ = lean_alloc_ctor(9, 2, 0);
lean_ctor_set(v___x_1206_, 0, v___x_1205_);
lean_ctor_set(v___x_1206_, 1, v_var_1200_);
lean_inc(v___y_1203_);
lean_inc_ref(v___y_1202_);
lean_inc(v___y_1201_);
v___x_1207_ = lean_apply_5(v_continueLet_1199_, v___x_1206_, v___y_1201_, v___y_1202_, v___y_1203_, lean_box(0));
return v___x_1207_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__9___boxed(lean_object* v_ty_1208_, lean_object* v_continueLet_1209_, lean_object* v_var_1210_, lean_object* v___y_1211_, lean_object* v___y_1212_, lean_object* v___y_1213_, lean_object* v___y_1214_){
_start:
{
lean_object* v_res_1215_; 
v_res_1215_ = l_Lean_IR_ToIR_lowerLet___lam__9(v_ty_1208_, v_continueLet_1209_, v_var_1210_, v___y_1211_, v___y_1212_, v___y_1213_);
lean_dec(v___y_1213_);
lean_dec_ref(v___y_1212_);
lean_dec(v___y_1211_);
return v_res_1215_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__1(lean_object* v_continueLet_1216_, lean_object* v_var_1217_, lean_object* v___y_1218_, lean_object* v___y_1219_, lean_object* v___y_1220_){
_start:
{
lean_object* v___x_1222_; lean_object* v___x_1223_; 
v___x_1222_ = lean_alloc_ctor(10, 1, 0);
lean_ctor_set(v___x_1222_, 0, v_var_1217_);
lean_inc(v___y_1220_);
lean_inc_ref(v___y_1219_);
lean_inc(v___y_1218_);
v___x_1223_ = lean_apply_5(v_continueLet_1216_, v___x_1222_, v___y_1218_, v___y_1219_, v___y_1220_, lean_box(0));
return v___x_1223_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__1___boxed(lean_object* v_continueLet_1224_, lean_object* v_var_1225_, lean_object* v___y_1226_, lean_object* v___y_1227_, lean_object* v___y_1228_, lean_object* v___y_1229_){
_start:
{
lean_object* v_res_1230_; 
v_res_1230_ = l_Lean_IR_ToIR_lowerLet___lam__1(v_continueLet_1224_, v_var_1225_, v___y_1226_, v___y_1227_, v___y_1228_);
lean_dec(v___y_1228_);
lean_dec_ref(v___y_1227_);
lean_dec(v___y_1226_);
return v_res_1230_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__0(lean_object* v_fvarId_1231_, lean_object* v_k_1232_, lean_object* v_type_1233_, lean_object* v_e_1234_, lean_object* v___y_1235_, lean_object* v___y_1236_, lean_object* v___y_1237_){
_start:
{
lean_object* v___x_1239_; 
v___x_1239_ = l_Lean_IR_ToIR_bindVar___redArg(v_fvarId_1231_, v___y_1235_);
if (lean_obj_tag(v___x_1239_) == 0)
{
lean_object* v_a_1240_; lean_object* v___x_1241_; 
v_a_1240_ = lean_ctor_get(v___x_1239_, 0);
lean_inc(v_a_1240_);
lean_dec_ref_known(v___x_1239_, 1);
v___x_1241_ = l_Lean_IR_ToIR_lowerCode(v_k_1232_, v___y_1235_, v___y_1236_, v___y_1237_);
if (lean_obj_tag(v___x_1241_) == 0)
{
lean_object* v_a_1242_; lean_object* v___x_1244_; uint8_t v_isShared_1245_; uint8_t v_isSharedCheck_1250_; 
v_a_1242_ = lean_ctor_get(v___x_1241_, 0);
v_isSharedCheck_1250_ = !lean_is_exclusive(v___x_1241_);
if (v_isSharedCheck_1250_ == 0)
{
v___x_1244_ = v___x_1241_;
v_isShared_1245_ = v_isSharedCheck_1250_;
goto v_resetjp_1243_;
}
else
{
lean_inc(v_a_1242_);
lean_dec(v___x_1241_);
v___x_1244_ = lean_box(0);
v_isShared_1245_ = v_isSharedCheck_1250_;
goto v_resetjp_1243_;
}
v_resetjp_1243_:
{
lean_object* v___x_1246_; lean_object* v___x_1248_; 
v___x_1246_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1246_, 0, v_a_1240_);
lean_ctor_set(v___x_1246_, 1, v_type_1233_);
lean_ctor_set(v___x_1246_, 2, v_e_1234_);
lean_ctor_set(v___x_1246_, 3, v_a_1242_);
if (v_isShared_1245_ == 0)
{
lean_ctor_set(v___x_1244_, 0, v___x_1246_);
v___x_1248_ = v___x_1244_;
goto v_reusejp_1247_;
}
else
{
lean_object* v_reuseFailAlloc_1249_; 
v_reuseFailAlloc_1249_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1249_, 0, v___x_1246_);
v___x_1248_ = v_reuseFailAlloc_1249_;
goto v_reusejp_1247_;
}
v_reusejp_1247_:
{
return v___x_1248_;
}
}
}
else
{
lean_dec(v_a_1240_);
lean_dec_ref(v_e_1234_);
lean_dec(v_type_1233_);
return v___x_1241_;
}
}
else
{
lean_object* v_a_1251_; lean_object* v___x_1253_; uint8_t v_isShared_1254_; uint8_t v_isSharedCheck_1258_; 
lean_dec_ref(v_e_1234_);
lean_dec(v_type_1233_);
lean_dec_ref(v_k_1232_);
v_a_1251_ = lean_ctor_get(v___x_1239_, 0);
v_isSharedCheck_1258_ = !lean_is_exclusive(v___x_1239_);
if (v_isSharedCheck_1258_ == 0)
{
v___x_1253_ = v___x_1239_;
v_isShared_1254_ = v_isSharedCheck_1258_;
goto v_resetjp_1252_;
}
else
{
lean_inc(v_a_1251_);
lean_dec(v___x_1239_);
v___x_1253_ = lean_box(0);
v_isShared_1254_ = v_isSharedCheck_1258_;
goto v_resetjp_1252_;
}
v_resetjp_1252_:
{
lean_object* v___x_1256_; 
if (v_isShared_1254_ == 0)
{
v___x_1256_ = v___x_1253_;
goto v_reusejp_1255_;
}
else
{
lean_object* v_reuseFailAlloc_1257_; 
v_reuseFailAlloc_1257_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1257_, 0, v_a_1251_);
v___x_1256_ = v_reuseFailAlloc_1257_;
goto v_reusejp_1255_;
}
v_reusejp_1255_:
{
return v___x_1256_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__0___boxed(lean_object* v_fvarId_1259_, lean_object* v_k_1260_, lean_object* v_type_1261_, lean_object* v_e_1262_, lean_object* v___y_1263_, lean_object* v___y_1264_, lean_object* v___y_1265_, lean_object* v___y_1266_){
_start:
{
lean_object* v_res_1267_; 
v_res_1267_ = l_Lean_IR_ToIR_lowerLet___lam__0(v_fvarId_1259_, v_k_1260_, v_type_1261_, v_e_1262_, v___y_1263_, v___y_1264_, v___y_1265_);
lean_dec(v___y_1265_);
lean_dec_ref(v___y_1264_);
lean_dec(v___y_1263_);
return v_res_1267_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue(lean_object* v_decl_1268_, lean_object* v_k_1269_, lean_object* v_fvarId_1270_, lean_object* v_f_1271_, lean_object* v_a_1272_, lean_object* v_a_1273_, lean_object* v_a_1274_){
_start:
{
lean_object* v___x_1276_; 
v___x_1276_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_fvarId_1270_, v_a_1272_);
if (lean_obj_tag(v___x_1276_) == 0)
{
lean_object* v_a_1277_; 
v_a_1277_ = lean_ctor_get(v___x_1276_, 0);
lean_inc(v_a_1277_);
lean_dec_ref_known(v___x_1276_, 1);
if (lean_obj_tag(v_a_1277_) == 0)
{
lean_object* v_id_1278_; lean_object* v___x_1279_; 
lean_dec_ref(v_k_1269_);
lean_dec_ref(v_decl_1268_);
v_id_1278_ = lean_ctor_get(v_a_1277_, 0);
lean_inc(v_id_1278_);
lean_dec_ref_known(v_a_1277_, 1);
lean_inc(v_a_1274_);
lean_inc_ref(v_a_1273_);
lean_inc(v_a_1272_);
v___x_1279_ = lean_apply_5(v_f_1271_, v_id_1278_, v_a_1272_, v_a_1273_, v_a_1274_, lean_box(0));
return v___x_1279_;
}
else
{
lean_object* v___f_1280_; lean_object* v___f_1281_; lean_object* v___f_1282_; lean_object* v___f_1283_; lean_object* v___x_1284_; 
lean_dec_ref(v_f_1271_);
v___f_1280_ = lean_ctor_get(v_decl_1268_, 0);
lean_inc(v___f_1280_);
v___f_1281_ = lean_ctor_get(v_decl_1268_, 1);
lean_inc(v___f_1281_);
v___f_1282_ = lean_ctor_get(v_decl_1268_, 2);
lean_inc_ref(v___f_1282_);
v___f_1283_ = lean_ctor_get(v_decl_1268_, 3);
lean_inc(v___f_1283_);
lean_dec_ref(v_decl_1268_);
v___x_1284_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___flat___redArg(v___f_1280_, v___f_1281_, v___f_1282_, v___f_1283_, v_k_1269_, v_a_1272_, v_a_1273_, v_a_1274_);
lean_dec(v___f_1283_);
lean_dec_ref(v___f_1282_);
lean_dec(v___f_1281_);
return v___x_1284_;
}
}
else
{
lean_object* v_a_1285_; lean_object* v___x_1287_; uint8_t v_isShared_1288_; uint8_t v_isSharedCheck_1292_; 
lean_dec_ref(v_f_1271_);
lean_dec_ref(v_k_1269_);
lean_dec_ref(v_decl_1268_);
v_a_1285_ = lean_ctor_get(v___x_1276_, 0);
v_isSharedCheck_1292_ = !lean_is_exclusive(v___x_1276_);
if (v_isSharedCheck_1292_ == 0)
{
v___x_1287_ = v___x_1276_;
v_isShared_1288_ = v_isSharedCheck_1292_;
goto v_resetjp_1286_;
}
else
{
lean_inc(v_a_1285_);
lean_dec(v___x_1276_);
v___x_1287_ = lean_box(0);
v_isShared_1288_ = v_isSharedCheck_1292_;
goto v_resetjp_1286_;
}
v_resetjp_1286_:
{
lean_object* v___x_1290_; 
if (v_isShared_1288_ == 0)
{
v___x_1290_ = v___x_1287_;
goto v_reusejp_1289_;
}
else
{
lean_object* v_reuseFailAlloc_1291_; 
v_reuseFailAlloc_1291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1291_, 0, v_a_1285_);
v___x_1290_ = v_reuseFailAlloc_1291_;
goto v_reusejp_1289_;
}
v_reusejp_1289_:
{
return v___x_1290_;
}
}
}
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerLet___closed__2(void){
_start:
{
lean_object* v___x_1296_; lean_object* v_dummy_1297_; 
v___x_1296_ = lean_box(0);
v_dummy_1297_ = l_Lean_Expr_sort___override(v___x_1296_);
return v_dummy_1297_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet(lean_object* v_decl_1300_, lean_object* v_k_1301_, lean_object* v_a_1302_, lean_object* v_a_1303_, lean_object* v_a_1304_){
_start:
{
lean_object* v_fvarId_1306_; lean_object* v_binderName_1307_; lean_object* v_type_1308_; lean_object* v_value_1309_; lean_object* v_type_1310_; lean_object* v_continueLet_1311_; lean_object* v___f_1312_; lean_object* v___f_1313_; lean_object* v___y_1315_; lean_object* v___y_1316_; lean_object* v___y_1317_; lean_object* v___x_1528_; uint8_t v___x_1529_; 
v_fvarId_1306_ = lean_ctor_get(v_decl_1300_, 0);
v_binderName_1307_ = lean_ctor_get(v_decl_1300_, 1);
v_type_1308_ = lean_ctor_get(v_decl_1300_, 2);
v_value_1309_ = lean_ctor_get(v_decl_1300_, 3);
lean_inc(v_value_1309_);
lean_inc_ref(v_type_1308_);
v_type_1310_ = l_Lean_IR_toIRType(v_type_1308_);
lean_inc(v_type_1310_);
lean_inc_ref(v_k_1301_);
lean_inc(v_fvarId_1306_);
v_continueLet_1311_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_lowerLet___lam__0___boxed), 8, 3);
lean_closure_set(v_continueLet_1311_, 0, v_fvarId_1306_);
lean_closure_set(v_continueLet_1311_, 1, v_k_1301_);
lean_closure_set(v_continueLet_1311_, 2, v_type_1310_);
lean_inc_ref_n(v_continueLet_1311_, 2);
v___f_1312_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_lowerLet___lam__1___boxed), 6, 1);
lean_closure_set(v___f_1312_, 0, v_continueLet_1311_);
v___f_1313_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_lowerLet___lam__2___boxed), 6, 1);
lean_closure_set(v___f_1313_, 0, v_continueLet_1311_);
v___x_1528_ = ((lean_object*)(l_Lean_IR_ToIR_lowerLet___closed__1));
v___x_1529_ = l_Lean_Expr_isAppOf(v_type_1308_, v___x_1528_);
if (v___x_1529_ == 0)
{
v___y_1315_ = v_a_1302_;
v___y_1316_ = v_a_1303_;
v___y_1317_ = v_a_1304_;
goto v___jp_1314_;
}
else
{
lean_object* v___x_1530_; lean_object* v_vars_1531_; lean_object* v_joinPoints_1532_; lean_object* v_nextVarId_1533_; lean_object* v_nextJpId_1534_; lean_object* v_structVars_1535_; lean_object* v___x_1537_; uint8_t v_isShared_1538_; uint8_t v_isSharedCheck_1545_; 
v___x_1530_ = lean_st_ref_take(v_a_1302_);
v_vars_1531_ = lean_ctor_get(v___x_1530_, 0);
v_joinPoints_1532_ = lean_ctor_get(v___x_1530_, 1);
v_nextVarId_1533_ = lean_ctor_get(v___x_1530_, 2);
v_nextJpId_1534_ = lean_ctor_get(v___x_1530_, 3);
v_structVars_1535_ = lean_ctor_get(v___x_1530_, 4);
v_isSharedCheck_1545_ = !lean_is_exclusive(v___x_1530_);
if (v_isSharedCheck_1545_ == 0)
{
v___x_1537_ = v___x_1530_;
v_isShared_1538_ = v_isSharedCheck_1545_;
goto v_resetjp_1536_;
}
else
{
lean_inc(v_structVars_1535_);
lean_inc(v_nextJpId_1534_);
lean_inc(v_nextVarId_1533_);
lean_inc(v_joinPoints_1532_);
lean_inc(v_vars_1531_);
lean_dec(v___x_1530_);
v___x_1537_ = lean_box(0);
v_isShared_1538_ = v_isSharedCheck_1545_;
goto v_resetjp_1536_;
}
v_resetjp_1536_:
{
lean_object* v___x_1539_; lean_object* v___x_1540_; lean_object* v___x_1542_; 
v___x_1539_ = lean_box(0);
lean_inc(v_fvarId_1306_);
v___x_1540_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0___redArg(v_structVars_1535_, v_fvarId_1306_, v___x_1539_);
if (v_isShared_1538_ == 0)
{
lean_ctor_set(v___x_1537_, 4, v___x_1540_);
v___x_1542_ = v___x_1537_;
goto v_reusejp_1541_;
}
else
{
lean_object* v_reuseFailAlloc_1544_; 
v_reuseFailAlloc_1544_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1544_, 0, v_vars_1531_);
lean_ctor_set(v_reuseFailAlloc_1544_, 1, v_joinPoints_1532_);
lean_ctor_set(v_reuseFailAlloc_1544_, 2, v_nextVarId_1533_);
lean_ctor_set(v_reuseFailAlloc_1544_, 3, v_nextJpId_1534_);
lean_ctor_set(v_reuseFailAlloc_1544_, 4, v___x_1540_);
v___x_1542_ = v_reuseFailAlloc_1544_;
goto v_reusejp_1541_;
}
v_reusejp_1541_:
{
lean_object* v___x_1543_; 
v___x_1543_ = lean_st_ref_put(v_a_1302_, v___x_1542_);
v___y_1315_ = v_a_1302_;
v___y_1316_ = v_a_1303_;
v___y_1317_ = v_a_1304_;
goto v___jp_1314_;
}
}
}
v___jp_1314_:
{
switch(lean_obj_tag(v_value_1309_))
{
case 0:
{
lean_object* v_value_1318_; lean_object* v___x_1320_; uint8_t v_isShared_1321_; uint8_t v_isSharedCheck_1328_; 
lean_inc(v_fvarId_1306_);
lean_dec_ref(v___f_1313_);
lean_dec_ref(v___f_1312_);
lean_dec_ref(v_continueLet_1311_);
lean_dec_ref(v_decl_1300_);
v_value_1318_ = lean_ctor_get(v_value_1309_, 0);
v_isSharedCheck_1328_ = !lean_is_exclusive(v_value_1309_);
if (v_isSharedCheck_1328_ == 0)
{
v___x_1320_ = v_value_1309_;
v_isShared_1321_ = v_isSharedCheck_1328_;
goto v_resetjp_1319_;
}
else
{
lean_inc(v_value_1318_);
lean_dec(v_value_1309_);
v___x_1320_ = lean_box(0);
v_isShared_1321_ = v_isSharedCheck_1328_;
goto v_resetjp_1319_;
}
v_resetjp_1319_:
{
lean_object* v___x_1322_; lean_object* v_fst_1323_; lean_object* v___x_1325_; 
v___x_1322_ = l_Lean_IR_ToIR_lowerLitValue(v_value_1318_);
v_fst_1323_ = lean_ctor_get(v___x_1322_, 0);
lean_inc(v_fst_1323_);
lean_dec_ref(v___x_1322_);
if (v_isShared_1321_ == 0)
{
lean_ctor_set_tag(v___x_1320_, 11);
lean_ctor_set(v___x_1320_, 0, v_fst_1323_);
v___x_1325_ = v___x_1320_;
goto v_reusejp_1324_;
}
else
{
lean_object* v_reuseFailAlloc_1327_; 
v_reuseFailAlloc_1327_ = lean_alloc_ctor(11, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1327_, 0, v_fst_1323_);
v___x_1325_ = v_reuseFailAlloc_1327_;
goto v_reusejp_1324_;
}
v_reusejp_1324_:
{
lean_object* v___x_1326_; 
v___x_1326_ = l_Lean_IR_ToIR_lowerLet___lam__0(v_fvarId_1306_, v_k_1301_, v_type_1310_, v___x_1325_, v___y_1315_, v___y_1316_, v___y_1317_);
return v___x_1326_;
}
}
}
case 1:
{
lean_object* v___x_1329_; 
lean_inc_ref(v_type_1308_);
lean_inc(v_binderName_1307_);
lean_inc(v_fvarId_1306_);
lean_dec_ref(v___f_1313_);
lean_dec_ref(v___f_1312_);
lean_dec_ref(v_continueLet_1311_);
lean_dec(v_type_1310_);
lean_dec_ref(v_decl_1300_);
v___x_1329_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___flat___redArg(v_fvarId_1306_, v_binderName_1307_, v_type_1308_, v_value_1309_, v_k_1301_, v___y_1315_, v___y_1316_, v___y_1317_);
lean_dec_ref(v_type_1308_);
lean_dec(v_binderName_1307_);
return v___x_1329_;
}
case 4:
{
lean_object* v_fvarId_1330_; lean_object* v_args_1331_; lean_object* v___f_1332_; lean_object* v___x_1333_; 
lean_dec_ref(v___f_1313_);
lean_dec_ref(v___f_1312_);
lean_dec(v_type_1310_);
v_fvarId_1330_ = lean_ctor_get(v_value_1309_, 0);
lean_inc(v_fvarId_1330_);
v_args_1331_ = lean_ctor_get(v_value_1309_, 1);
lean_inc_ref(v_args_1331_);
lean_dec_ref_known(v_value_1309_, 2);
v___f_1332_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_lowerLet___lam__3___boxed), 7, 2);
lean_closure_set(v___f_1332_, 0, v_args_1331_);
lean_closure_set(v___f_1332_, 1, v_continueLet_1311_);
v___x_1333_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue(v_decl_1300_, v_k_1301_, v_fvarId_1330_, v___f_1332_, v___y_1315_, v___y_1316_, v___y_1317_);
lean_dec(v_fvarId_1330_);
return v___x_1333_;
}
case 5:
{
lean_object* v_i_1334_; lean_object* v_args_1335_; lean_object* v___x_1337_; uint8_t v_isShared_1338_; uint8_t v_isSharedCheck_1432_; 
lean_inc_ref(v_type_1308_);
lean_inc(v_fvarId_1306_);
lean_dec_ref(v___f_1313_);
lean_dec_ref(v___f_1312_);
lean_dec_ref(v_continueLet_1311_);
lean_dec_ref(v_decl_1300_);
v_i_1334_ = lean_ctor_get(v_value_1309_, 0);
v_args_1335_ = lean_ctor_get(v_value_1309_, 1);
v_isSharedCheck_1432_ = !lean_is_exclusive(v_value_1309_);
if (v_isSharedCheck_1432_ == 0)
{
v___x_1337_ = v_value_1309_;
v_isShared_1338_ = v_isSharedCheck_1432_;
goto v_resetjp_1336_;
}
else
{
lean_inc(v_args_1335_);
lean_inc(v_i_1334_);
lean_dec(v_value_1309_);
v___x_1337_ = lean_box(0);
v_isShared_1338_ = v_isSharedCheck_1432_;
goto v_resetjp_1336_;
}
v_resetjp_1336_:
{
lean_object* v___x_1339_; uint8_t v___x_1340_; 
v___x_1339_ = ((lean_object*)(l_Lean_IR_ToIR_lowerLet___closed__1));
v___x_1340_ = l_Lean_Expr_isAppOf(v_type_1308_, v___x_1339_);
if (v___x_1340_ == 0)
{
size_t v_sz_1341_; size_t v___x_1342_; lean_object* v___x_1343_; 
lean_dec_ref(v_type_1308_);
v_sz_1341_ = lean_array_size(v_args_1335_);
v___x_1342_ = ((size_t)0ULL);
v___x_1343_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___redArg(v_sz_1341_, v___x_1342_, v_args_1335_, v___y_1315_);
if (lean_obj_tag(v___x_1343_) == 0)
{
lean_object* v_a_1344_; lean_object* v_name_1345_; lean_object* v_cidx_1346_; lean_object* v_size_1347_; lean_object* v_usize_1348_; lean_object* v_ssize_1349_; lean_object* v___x_1351_; uint8_t v_isShared_1352_; uint8_t v_isSharedCheck_1360_; 
v_a_1344_ = lean_ctor_get(v___x_1343_, 0);
lean_inc(v_a_1344_);
lean_dec_ref_known(v___x_1343_, 1);
v_name_1345_ = lean_ctor_get(v_i_1334_, 0);
v_cidx_1346_ = lean_ctor_get(v_i_1334_, 1);
v_size_1347_ = lean_ctor_get(v_i_1334_, 2);
v_usize_1348_ = lean_ctor_get(v_i_1334_, 3);
v_ssize_1349_ = lean_ctor_get(v_i_1334_, 4);
v_isSharedCheck_1360_ = !lean_is_exclusive(v_i_1334_);
if (v_isSharedCheck_1360_ == 0)
{
v___x_1351_ = v_i_1334_;
v_isShared_1352_ = v_isSharedCheck_1360_;
goto v_resetjp_1350_;
}
else
{
lean_inc(v_ssize_1349_);
lean_inc(v_usize_1348_);
lean_inc(v_size_1347_);
lean_inc(v_cidx_1346_);
lean_inc(v_name_1345_);
lean_dec(v_i_1334_);
v___x_1351_ = lean_box(0);
v_isShared_1352_ = v_isSharedCheck_1360_;
goto v_resetjp_1350_;
}
v_resetjp_1350_:
{
lean_object* v___x_1354_; 
if (v_isShared_1352_ == 0)
{
v___x_1354_ = v___x_1351_;
goto v_reusejp_1353_;
}
else
{
lean_object* v_reuseFailAlloc_1359_; 
v_reuseFailAlloc_1359_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1359_, 0, v_name_1345_);
lean_ctor_set(v_reuseFailAlloc_1359_, 1, v_cidx_1346_);
lean_ctor_set(v_reuseFailAlloc_1359_, 2, v_size_1347_);
lean_ctor_set(v_reuseFailAlloc_1359_, 3, v_usize_1348_);
lean_ctor_set(v_reuseFailAlloc_1359_, 4, v_ssize_1349_);
v___x_1354_ = v_reuseFailAlloc_1359_;
goto v_reusejp_1353_;
}
v_reusejp_1353_:
{
lean_object* v___x_1356_; 
if (v_isShared_1338_ == 0)
{
lean_ctor_set_tag(v___x_1337_, 0);
lean_ctor_set(v___x_1337_, 1, v_a_1344_);
lean_ctor_set(v___x_1337_, 0, v___x_1354_);
v___x_1356_ = v___x_1337_;
goto v_reusejp_1355_;
}
else
{
lean_object* v_reuseFailAlloc_1358_; 
v_reuseFailAlloc_1358_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1358_, 0, v___x_1354_);
lean_ctor_set(v_reuseFailAlloc_1358_, 1, v_a_1344_);
v___x_1356_ = v_reuseFailAlloc_1358_;
goto v_reusejp_1355_;
}
v_reusejp_1355_:
{
lean_object* v___x_1357_; 
v___x_1357_ = l_Lean_IR_ToIR_lowerLet___lam__0(v_fvarId_1306_, v_k_1301_, v_type_1310_, v___x_1356_, v___y_1315_, v___y_1316_, v___y_1317_);
return v___x_1357_;
}
}
}
}
else
{
lean_object* v_a_1361_; lean_object* v___x_1363_; uint8_t v_isShared_1364_; uint8_t v_isSharedCheck_1368_; 
lean_del_object(v___x_1337_);
lean_dec_ref(v_i_1334_);
lean_dec(v_type_1310_);
lean_dec(v_fvarId_1306_);
lean_dec_ref(v_k_1301_);
v_a_1361_ = lean_ctor_get(v___x_1343_, 0);
v_isSharedCheck_1368_ = !lean_is_exclusive(v___x_1343_);
if (v_isSharedCheck_1368_ == 0)
{
v___x_1363_ = v___x_1343_;
v_isShared_1364_ = v_isSharedCheck_1368_;
goto v_resetjp_1362_;
}
else
{
lean_inc(v_a_1361_);
lean_dec(v___x_1343_);
v___x_1363_ = lean_box(0);
v_isShared_1364_ = v_isSharedCheck_1368_;
goto v_resetjp_1362_;
}
v_resetjp_1362_:
{
lean_object* v___x_1366_; 
if (v_isShared_1364_ == 0)
{
v___x_1366_ = v___x_1363_;
goto v_reusejp_1365_;
}
else
{
lean_object* v_reuseFailAlloc_1367_; 
v_reuseFailAlloc_1367_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1367_, 0, v_a_1361_);
v___x_1366_ = v_reuseFailAlloc_1367_;
goto v_reusejp_1365_;
}
v_reusejp_1365_:
{
return v___x_1366_;
}
}
}
}
else
{
lean_object* v_dummy_1369_; lean_object* v_nargs_1370_; lean_object* v___x_1371_; lean_object* v___x_1372_; lean_object* v___x_1373_; lean_object* v_tys_1374_; lean_object* v___x_1375_; lean_object* v_boxes_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; lean_object* v___x_1380_; 
v_dummy_1369_ = lean_obj_once(&l_Lean_IR_ToIR_lowerLet___closed__2, &l_Lean_IR_ToIR_lowerLet___closed__2_once, _init_l_Lean_IR_ToIR_lowerLet___closed__2);
v_nargs_1370_ = l_Lean_Expr_getAppNumArgs(v_type_1308_);
lean_inc(v_nargs_1370_);
v___x_1371_ = lean_mk_array(v_nargs_1370_, v_dummy_1369_);
v___x_1372_ = lean_unsigned_to_nat(1u);
v___x_1373_ = lean_nat_sub(v_nargs_1370_, v___x_1372_);
lean_dec(v_nargs_1370_);
v_tys_1374_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_type_1308_, v___x_1371_, v___x_1373_);
v___x_1375_ = lean_unsigned_to_nat(0u);
v_boxes_1376_ = ((lean_object*)(l_Lean_IR_ToIR_lowerLet___closed__3));
v___x_1377_ = lean_array_get_size(v_tys_1374_);
v___x_1378_ = l_Array_toSubarray___redArg(v_tys_1374_, v___x_1375_, v___x_1377_);
if (v_isShared_1338_ == 0)
{
lean_ctor_set_tag(v___x_1337_, 0);
lean_ctor_set(v___x_1337_, 1, v___x_1378_);
lean_ctor_set(v___x_1337_, 0, v_boxes_1376_);
v___x_1380_ = v___x_1337_;
goto v_reusejp_1379_;
}
else
{
lean_object* v_reuseFailAlloc_1431_; 
v_reuseFailAlloc_1431_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1431_, 0, v_boxes_1376_);
lean_ctor_set(v_reuseFailAlloc_1431_, 1, v___x_1378_);
v___x_1380_ = v_reuseFailAlloc_1431_;
goto v_reusejp_1379_;
}
v_reusejp_1379_:
{
lean_object* v___x_1381_; size_t v_sz_1382_; size_t v___x_1383_; lean_object* v___x_1384_; 
v___x_1381_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1381_, 0, v_boxes_1376_);
lean_ctor_set(v___x_1381_, 1, v___x_1380_);
v_sz_1382_ = lean_array_size(v_args_1335_);
v___x_1383_ = ((size_t)0ULL);
v___x_1384_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_ToIR_lowerLet_spec__7___redArg(v_args_1335_, v_sz_1382_, v___x_1383_, v___x_1381_, v___y_1315_);
lean_dec_ref(v_args_1335_);
if (lean_obj_tag(v___x_1384_) == 0)
{
lean_object* v_a_1385_; lean_object* v_snd_1386_; lean_object* v_fst_1387_; lean_object* v_fst_1388_; lean_object* v___x_1390_; uint8_t v_isShared_1391_; uint8_t v_isSharedCheck_1421_; 
v_a_1385_ = lean_ctor_get(v___x_1384_, 0);
lean_inc(v_a_1385_);
lean_dec_ref_known(v___x_1384_, 1);
v_snd_1386_ = lean_ctor_get(v_a_1385_, 1);
lean_inc(v_snd_1386_);
v_fst_1387_ = lean_ctor_get(v_a_1385_, 0);
lean_inc(v_fst_1387_);
lean_dec(v_a_1385_);
v_fst_1388_ = lean_ctor_get(v_snd_1386_, 0);
v_isSharedCheck_1421_ = !lean_is_exclusive(v_snd_1386_);
if (v_isSharedCheck_1421_ == 0)
{
lean_object* v_unused_1422_; 
v_unused_1422_ = lean_ctor_get(v_snd_1386_, 1);
lean_dec(v_unused_1422_);
v___x_1390_ = v_snd_1386_;
v_isShared_1391_ = v_isSharedCheck_1421_;
goto v_resetjp_1389_;
}
else
{
lean_inc(v_fst_1388_);
lean_dec(v_snd_1386_);
v___x_1390_ = lean_box(0);
v_isShared_1391_ = v_isSharedCheck_1421_;
goto v_resetjp_1389_;
}
v_resetjp_1389_:
{
lean_object* v_name_1392_; lean_object* v___x_1394_; uint8_t v_isShared_1395_; uint8_t v_isSharedCheck_1416_; 
v_name_1392_ = lean_ctor_get(v_i_1334_, 0);
v_isSharedCheck_1416_ = !lean_is_exclusive(v_i_1334_);
if (v_isSharedCheck_1416_ == 0)
{
lean_object* v_unused_1417_; lean_object* v_unused_1418_; lean_object* v_unused_1419_; lean_object* v_unused_1420_; 
v_unused_1417_ = lean_ctor_get(v_i_1334_, 4);
lean_dec(v_unused_1417_);
v_unused_1418_ = lean_ctor_get(v_i_1334_, 3);
lean_dec(v_unused_1418_);
v_unused_1419_ = lean_ctor_get(v_i_1334_, 2);
lean_dec(v_unused_1419_);
v_unused_1420_ = lean_ctor_get(v_i_1334_, 1);
lean_dec(v_unused_1420_);
v___x_1394_ = v_i_1334_;
v_isShared_1395_ = v_isSharedCheck_1416_;
goto v_resetjp_1393_;
}
else
{
lean_inc(v_name_1392_);
lean_dec(v_i_1334_);
v___x_1394_ = lean_box(0);
v_isShared_1395_ = v_isSharedCheck_1416_;
goto v_resetjp_1393_;
}
v_resetjp_1393_:
{
lean_object* v___x_1397_; 
if (v_isShared_1395_ == 0)
{
lean_ctor_set(v___x_1394_, 4, v___x_1375_);
lean_ctor_set(v___x_1394_, 3, v___x_1375_);
lean_ctor_set(v___x_1394_, 2, v___x_1377_);
lean_ctor_set(v___x_1394_, 1, v___x_1375_);
v___x_1397_ = v___x_1394_;
goto v_reusejp_1396_;
}
else
{
lean_object* v_reuseFailAlloc_1415_; 
v_reuseFailAlloc_1415_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1415_, 0, v_name_1392_);
lean_ctor_set(v_reuseFailAlloc_1415_, 1, v___x_1375_);
lean_ctor_set(v_reuseFailAlloc_1415_, 2, v___x_1377_);
lean_ctor_set(v_reuseFailAlloc_1415_, 3, v___x_1375_);
lean_ctor_set(v_reuseFailAlloc_1415_, 4, v___x_1375_);
v___x_1397_ = v_reuseFailAlloc_1415_;
goto v_reusejp_1396_;
}
v_reusejp_1396_:
{
lean_object* v___x_1399_; 
if (v_isShared_1391_ == 0)
{
lean_ctor_set(v___x_1390_, 1, v_fst_1388_);
lean_ctor_set(v___x_1390_, 0, v___x_1397_);
v___x_1399_ = v___x_1390_;
goto v_reusejp_1398_;
}
else
{
lean_object* v_reuseFailAlloc_1414_; 
v_reuseFailAlloc_1414_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1414_, 0, v___x_1397_);
lean_ctor_set(v_reuseFailAlloc_1414_, 1, v_fst_1388_);
v___x_1399_ = v_reuseFailAlloc_1414_;
goto v_reusejp_1398_;
}
v_reusejp_1398_:
{
lean_object* v___x_1400_; 
v___x_1400_ = l_Lean_IR_ToIR_lowerLet___lam__0(v_fvarId_1306_, v_k_1301_, v_type_1310_, v___x_1399_, v___y_1315_, v___y_1316_, v___y_1317_);
if (lean_obj_tag(v___x_1400_) == 0)
{
lean_object* v_a_1401_; lean_object* v___x_1402_; uint8_t v___x_1403_; 
v_a_1401_ = lean_ctor_get(v___x_1400_, 0);
v___x_1402_ = lean_array_get_size(v_fst_1387_);
v___x_1403_ = lean_nat_dec_lt(v___x_1375_, v___x_1402_);
if (v___x_1403_ == 0)
{
lean_dec(v_fst_1387_);
return v___x_1400_;
}
else
{
lean_object* v___x_1405_; uint8_t v_isShared_1406_; uint8_t v_isSharedCheck_1412_; 
lean_inc(v_a_1401_);
v_isSharedCheck_1412_ = !lean_is_exclusive(v___x_1400_);
if (v_isSharedCheck_1412_ == 0)
{
lean_object* v_unused_1413_; 
v_unused_1413_ = lean_ctor_get(v___x_1400_, 0);
lean_dec(v_unused_1413_);
v___x_1405_ = v___x_1400_;
v_isShared_1406_ = v_isSharedCheck_1412_;
goto v_resetjp_1404_;
}
else
{
lean_dec(v___x_1400_);
v___x_1405_ = lean_box(0);
v_isShared_1406_ = v_isSharedCheck_1412_;
goto v_resetjp_1404_;
}
v_resetjp_1404_:
{
size_t v___x_1407_; lean_object* v___x_1408_; lean_object* v___x_1410_; 
v___x_1407_ = lean_usize_of_nat(v___x_1402_);
v___x_1408_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_IR_ToIR_lowerLet_spec__8(v_fst_1387_, v___x_1407_, v___x_1383_, v_a_1401_);
lean_dec(v_fst_1387_);
if (v_isShared_1406_ == 0)
{
lean_ctor_set(v___x_1405_, 0, v___x_1408_);
v___x_1410_ = v___x_1405_;
goto v_reusejp_1409_;
}
else
{
lean_object* v_reuseFailAlloc_1411_; 
v_reuseFailAlloc_1411_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1411_, 0, v___x_1408_);
v___x_1410_ = v_reuseFailAlloc_1411_;
goto v_reusejp_1409_;
}
v_reusejp_1409_:
{
return v___x_1410_;
}
}
}
}
else
{
lean_dec(v_fst_1387_);
return v___x_1400_;
}
}
}
}
}
}
else
{
lean_object* v_a_1423_; lean_object* v___x_1425_; uint8_t v_isShared_1426_; uint8_t v_isSharedCheck_1430_; 
lean_dec_ref(v_i_1334_);
lean_dec(v_type_1310_);
lean_dec(v_fvarId_1306_);
lean_dec_ref(v_k_1301_);
v_a_1423_ = lean_ctor_get(v___x_1384_, 0);
v_isSharedCheck_1430_ = !lean_is_exclusive(v___x_1384_);
if (v_isSharedCheck_1430_ == 0)
{
v___x_1425_ = v___x_1384_;
v_isShared_1426_ = v_isSharedCheck_1430_;
goto v_resetjp_1424_;
}
else
{
lean_inc(v_a_1423_);
lean_dec(v___x_1384_);
v___x_1425_ = lean_box(0);
v_isShared_1426_ = v_isSharedCheck_1430_;
goto v_resetjp_1424_;
}
v_resetjp_1424_:
{
lean_object* v___x_1428_; 
if (v_isShared_1426_ == 0)
{
v___x_1428_ = v___x_1425_;
goto v_reusejp_1427_;
}
else
{
lean_object* v_reuseFailAlloc_1429_; 
v_reuseFailAlloc_1429_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1429_, 0, v_a_1423_);
v___x_1428_ = v_reuseFailAlloc_1429_;
goto v_reusejp_1427_;
}
v_reusejp_1427_:
{
return v___x_1428_;
}
}
}
}
}
}
}
case 6:
{
lean_object* v_i_1433_; lean_object* v_var_1434_; lean_object* v___f_1435_; lean_object* v___x_1436_; 
lean_dec_ref(v___f_1313_);
lean_dec_ref(v___f_1312_);
v_i_1433_ = lean_ctor_get(v_value_1309_, 0);
lean_inc(v_i_1433_);
v_var_1434_ = lean_ctor_get(v_value_1309_, 1);
lean_inc_n(v_var_1434_, 2);
lean_dec_ref_known(v_value_1309_, 2);
v___f_1435_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_lowerLet___lam__4___boxed), 9, 4);
lean_closure_set(v___f_1435_, 0, v_i_1433_);
lean_closure_set(v___f_1435_, 1, v_continueLet_1311_);
lean_closure_set(v___f_1435_, 2, v_var_1434_);
lean_closure_set(v___f_1435_, 3, v_type_1310_);
v___x_1436_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue(v_decl_1300_, v_k_1301_, v_var_1434_, v___f_1435_, v___y_1315_, v___y_1316_, v___y_1317_);
lean_dec(v_var_1434_);
return v___x_1436_;
}
case 7:
{
lean_object* v_i_1437_; lean_object* v_var_1438_; lean_object* v___f_1439_; lean_object* v___x_1440_; 
lean_dec_ref(v___f_1313_);
lean_dec_ref(v___f_1312_);
lean_dec(v_type_1310_);
v_i_1437_ = lean_ctor_get(v_value_1309_, 0);
lean_inc(v_i_1437_);
v_var_1438_ = lean_ctor_get(v_value_1309_, 1);
lean_inc(v_var_1438_);
lean_dec_ref_known(v_value_1309_, 2);
v___f_1439_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_lowerLet___lam__5___boxed), 7, 2);
lean_closure_set(v___f_1439_, 0, v_i_1437_);
lean_closure_set(v___f_1439_, 1, v_continueLet_1311_);
v___x_1440_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue(v_decl_1300_, v_k_1301_, v_var_1438_, v___f_1439_, v___y_1315_, v___y_1316_, v___y_1317_);
lean_dec(v_var_1438_);
return v___x_1440_;
}
case 8:
{
lean_object* v_n_1441_; lean_object* v_offset_1442_; lean_object* v_var_1443_; lean_object* v___f_1444_; lean_object* v___x_1445_; 
lean_dec_ref(v___f_1313_);
lean_dec_ref(v___f_1312_);
lean_dec(v_type_1310_);
v_n_1441_ = lean_ctor_get(v_value_1309_, 0);
lean_inc(v_n_1441_);
v_offset_1442_ = lean_ctor_get(v_value_1309_, 1);
lean_inc(v_offset_1442_);
v_var_1443_ = lean_ctor_get(v_value_1309_, 2);
lean_inc(v_var_1443_);
lean_dec_ref_known(v_value_1309_, 3);
v___f_1444_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_lowerLet___lam__6___boxed), 8, 3);
lean_closure_set(v___f_1444_, 0, v_n_1441_);
lean_closure_set(v___f_1444_, 1, v_offset_1442_);
lean_closure_set(v___f_1444_, 2, v_continueLet_1311_);
v___x_1445_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue(v_decl_1300_, v_k_1301_, v_var_1443_, v___f_1444_, v___y_1315_, v___y_1316_, v___y_1317_);
lean_dec(v_var_1443_);
return v___x_1445_;
}
case 9:
{
lean_object* v_fn_1446_; lean_object* v_args_1447_; lean_object* v___x_1449_; uint8_t v_isShared_1450_; uint8_t v_isSharedCheck_1467_; 
lean_inc(v_fvarId_1306_);
lean_dec_ref(v___f_1313_);
lean_dec_ref(v___f_1312_);
lean_dec_ref(v_continueLet_1311_);
lean_dec_ref(v_decl_1300_);
v_fn_1446_ = lean_ctor_get(v_value_1309_, 0);
v_args_1447_ = lean_ctor_get(v_value_1309_, 1);
v_isSharedCheck_1467_ = !lean_is_exclusive(v_value_1309_);
if (v_isSharedCheck_1467_ == 0)
{
v___x_1449_ = v_value_1309_;
v_isShared_1450_ = v_isSharedCheck_1467_;
goto v_resetjp_1448_;
}
else
{
lean_inc(v_args_1447_);
lean_inc(v_fn_1446_);
lean_dec(v_value_1309_);
v___x_1449_ = lean_box(0);
v_isShared_1450_ = v_isSharedCheck_1467_;
goto v_resetjp_1448_;
}
v_resetjp_1448_:
{
size_t v_sz_1451_; size_t v___x_1452_; lean_object* v___x_1453_; 
v_sz_1451_ = lean_array_size(v_args_1447_);
v___x_1452_ = ((size_t)0ULL);
v___x_1453_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___redArg(v_sz_1451_, v___x_1452_, v_args_1447_, v___y_1315_);
if (lean_obj_tag(v___x_1453_) == 0)
{
lean_object* v_a_1454_; lean_object* v___x_1456_; 
v_a_1454_ = lean_ctor_get(v___x_1453_, 0);
lean_inc(v_a_1454_);
lean_dec_ref_known(v___x_1453_, 1);
if (v_isShared_1450_ == 0)
{
lean_ctor_set_tag(v___x_1449_, 6);
lean_ctor_set(v___x_1449_, 1, v_a_1454_);
v___x_1456_ = v___x_1449_;
goto v_reusejp_1455_;
}
else
{
lean_object* v_reuseFailAlloc_1458_; 
v_reuseFailAlloc_1458_ = lean_alloc_ctor(6, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1458_, 0, v_fn_1446_);
lean_ctor_set(v_reuseFailAlloc_1458_, 1, v_a_1454_);
v___x_1456_ = v_reuseFailAlloc_1458_;
goto v_reusejp_1455_;
}
v_reusejp_1455_:
{
lean_object* v___x_1457_; 
v___x_1457_ = l_Lean_IR_ToIR_lowerLet___lam__0(v_fvarId_1306_, v_k_1301_, v_type_1310_, v___x_1456_, v___y_1315_, v___y_1316_, v___y_1317_);
return v___x_1457_;
}
}
else
{
lean_object* v_a_1459_; lean_object* v___x_1461_; uint8_t v_isShared_1462_; uint8_t v_isSharedCheck_1466_; 
lean_del_object(v___x_1449_);
lean_dec(v_fn_1446_);
lean_dec(v_type_1310_);
lean_dec(v_fvarId_1306_);
lean_dec_ref(v_k_1301_);
v_a_1459_ = lean_ctor_get(v___x_1453_, 0);
v_isSharedCheck_1466_ = !lean_is_exclusive(v___x_1453_);
if (v_isSharedCheck_1466_ == 0)
{
v___x_1461_ = v___x_1453_;
v_isShared_1462_ = v_isSharedCheck_1466_;
goto v_resetjp_1460_;
}
else
{
lean_inc(v_a_1459_);
lean_dec(v___x_1453_);
v___x_1461_ = lean_box(0);
v_isShared_1462_ = v_isSharedCheck_1466_;
goto v_resetjp_1460_;
}
v_resetjp_1460_:
{
lean_object* v___x_1464_; 
if (v_isShared_1462_ == 0)
{
v___x_1464_ = v___x_1461_;
goto v_reusejp_1463_;
}
else
{
lean_object* v_reuseFailAlloc_1465_; 
v_reuseFailAlloc_1465_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1465_, 0, v_a_1459_);
v___x_1464_ = v_reuseFailAlloc_1465_;
goto v_reusejp_1463_;
}
v_reusejp_1463_:
{
return v___x_1464_;
}
}
}
}
}
case 10:
{
lean_object* v_fn_1468_; lean_object* v_args_1469_; lean_object* v___x_1471_; uint8_t v_isShared_1472_; uint8_t v_isSharedCheck_1489_; 
lean_inc(v_fvarId_1306_);
lean_dec_ref(v___f_1313_);
lean_dec_ref(v___f_1312_);
lean_dec_ref(v_continueLet_1311_);
lean_dec_ref(v_decl_1300_);
v_fn_1468_ = lean_ctor_get(v_value_1309_, 0);
v_args_1469_ = lean_ctor_get(v_value_1309_, 1);
v_isSharedCheck_1489_ = !lean_is_exclusive(v_value_1309_);
if (v_isSharedCheck_1489_ == 0)
{
v___x_1471_ = v_value_1309_;
v_isShared_1472_ = v_isSharedCheck_1489_;
goto v_resetjp_1470_;
}
else
{
lean_inc(v_args_1469_);
lean_inc(v_fn_1468_);
lean_dec(v_value_1309_);
v___x_1471_ = lean_box(0);
v_isShared_1472_ = v_isSharedCheck_1489_;
goto v_resetjp_1470_;
}
v_resetjp_1470_:
{
size_t v_sz_1473_; size_t v___x_1474_; lean_object* v___x_1475_; 
v_sz_1473_ = lean_array_size(v_args_1469_);
v___x_1474_ = ((size_t)0ULL);
v___x_1475_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___redArg(v_sz_1473_, v___x_1474_, v_args_1469_, v___y_1315_);
if (lean_obj_tag(v___x_1475_) == 0)
{
lean_object* v_a_1476_; lean_object* v___x_1478_; 
v_a_1476_ = lean_ctor_get(v___x_1475_, 0);
lean_inc(v_a_1476_);
lean_dec_ref_known(v___x_1475_, 1);
if (v_isShared_1472_ == 0)
{
lean_ctor_set_tag(v___x_1471_, 7);
lean_ctor_set(v___x_1471_, 1, v_a_1476_);
v___x_1478_ = v___x_1471_;
goto v_reusejp_1477_;
}
else
{
lean_object* v_reuseFailAlloc_1480_; 
v_reuseFailAlloc_1480_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1480_, 0, v_fn_1468_);
lean_ctor_set(v_reuseFailAlloc_1480_, 1, v_a_1476_);
v___x_1478_ = v_reuseFailAlloc_1480_;
goto v_reusejp_1477_;
}
v_reusejp_1477_:
{
lean_object* v___x_1479_; 
v___x_1479_ = l_Lean_IR_ToIR_lowerLet___lam__0(v_fvarId_1306_, v_k_1301_, v_type_1310_, v___x_1478_, v___y_1315_, v___y_1316_, v___y_1317_);
return v___x_1479_;
}
}
else
{
lean_object* v_a_1481_; lean_object* v___x_1483_; uint8_t v_isShared_1484_; uint8_t v_isSharedCheck_1488_; 
lean_del_object(v___x_1471_);
lean_dec(v_fn_1468_);
lean_dec(v_type_1310_);
lean_dec(v_fvarId_1306_);
lean_dec_ref(v_k_1301_);
v_a_1481_ = lean_ctor_get(v___x_1475_, 0);
v_isSharedCheck_1488_ = !lean_is_exclusive(v___x_1475_);
if (v_isSharedCheck_1488_ == 0)
{
v___x_1483_ = v___x_1475_;
v_isShared_1484_ = v_isSharedCheck_1488_;
goto v_resetjp_1482_;
}
else
{
lean_inc(v_a_1481_);
lean_dec(v___x_1475_);
v___x_1483_ = lean_box(0);
v_isShared_1484_ = v_isSharedCheck_1488_;
goto v_resetjp_1482_;
}
v_resetjp_1482_:
{
lean_object* v___x_1486_; 
if (v_isShared_1484_ == 0)
{
v___x_1486_ = v___x_1483_;
goto v_reusejp_1485_;
}
else
{
lean_object* v_reuseFailAlloc_1487_; 
v_reuseFailAlloc_1487_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1487_, 0, v_a_1481_);
v___x_1486_ = v_reuseFailAlloc_1487_;
goto v_reusejp_1485_;
}
v_reusejp_1485_:
{
return v___x_1486_;
}
}
}
}
}
case 11:
{
lean_object* v_n_1490_; lean_object* v_var_1491_; lean_object* v___f_1492_; lean_object* v___x_1493_; 
lean_dec_ref(v___f_1313_);
lean_dec_ref(v___f_1312_);
lean_dec(v_type_1310_);
v_n_1490_ = lean_ctor_get(v_value_1309_, 0);
lean_inc(v_n_1490_);
v_var_1491_ = lean_ctor_get(v_value_1309_, 1);
lean_inc(v_var_1491_);
lean_dec_ref_known(v_value_1309_, 2);
v___f_1492_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_lowerLet___lam__7___boxed), 7, 2);
lean_closure_set(v___f_1492_, 0, v_n_1490_);
lean_closure_set(v___f_1492_, 1, v_continueLet_1311_);
v___x_1493_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue(v_decl_1300_, v_k_1301_, v_var_1491_, v___f_1492_, v___y_1315_, v___y_1316_, v___y_1317_);
lean_dec(v_var_1491_);
return v___x_1493_;
}
case 12:
{
lean_object* v_var_1494_; lean_object* v_i_1495_; uint8_t v_updateHeader_1496_; lean_object* v_args_1497_; lean_object* v___x_1498_; lean_object* v___f_1499_; lean_object* v___x_1500_; 
lean_dec_ref(v___f_1313_);
lean_dec_ref(v___f_1312_);
lean_dec(v_type_1310_);
v_var_1494_ = lean_ctor_get(v_value_1309_, 0);
lean_inc(v_var_1494_);
v_i_1495_ = lean_ctor_get(v_value_1309_, 1);
lean_inc_ref(v_i_1495_);
v_updateHeader_1496_ = lean_ctor_get_uint8(v_value_1309_, sizeof(void*)*3);
v_args_1497_ = lean_ctor_get(v_value_1309_, 2);
lean_inc_ref(v_args_1497_);
lean_dec_ref_known(v_value_1309_, 3);
v___x_1498_ = lean_box(v_updateHeader_1496_);
v___f_1499_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_lowerLet___lam__8___boxed), 9, 4);
lean_closure_set(v___f_1499_, 0, v_args_1497_);
lean_closure_set(v___f_1499_, 1, v_i_1495_);
lean_closure_set(v___f_1499_, 2, v___x_1498_);
lean_closure_set(v___f_1499_, 3, v_continueLet_1311_);
v___x_1500_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue(v_decl_1300_, v_k_1301_, v_var_1494_, v___f_1499_, v___y_1315_, v___y_1316_, v___y_1317_);
lean_dec(v_var_1494_);
return v___x_1500_;
}
case 13:
{
lean_object* v_ty_1501_; lean_object* v_fvarId_1502_; lean_object* v___x_1503_; uint8_t v___x_1504_; 
lean_dec_ref(v___f_1313_);
lean_dec_ref(v___f_1312_);
lean_dec(v_type_1310_);
v_ty_1501_ = lean_ctor_get(v_value_1309_, 0);
lean_inc_ref(v_ty_1501_);
v_fvarId_1502_ = lean_ctor_get(v_value_1309_, 1);
lean_inc(v_fvarId_1502_);
lean_dec_ref_known(v_value_1309_, 2);
v___x_1503_ = ((lean_object*)(l_Lean_IR_ToIR_lowerLet___closed__1));
v___x_1504_ = l_Lean_Expr_isAppOf(v_ty_1501_, v___x_1503_);
if (v___x_1504_ == 0)
{
lean_object* v___f_1505_; lean_object* v___x_1506_; 
v___f_1505_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_lowerLet___lam__9___boxed), 7, 2);
lean_closure_set(v___f_1505_, 0, v_ty_1501_);
lean_closure_set(v___f_1505_, 1, v_continueLet_1311_);
v___x_1506_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue(v_decl_1300_, v_k_1301_, v_fvarId_1502_, v___f_1505_, v___y_1315_, v___y_1316_, v___y_1317_);
lean_dec(v_fvarId_1502_);
return v___x_1506_;
}
else
{
lean_object* v___x_1507_; lean_object* v_vars_1508_; lean_object* v_joinPoints_1509_; lean_object* v_nextVarId_1510_; lean_object* v_nextJpId_1511_; lean_object* v_structVars_1512_; lean_object* v___x_1514_; uint8_t v_isShared_1515_; uint8_t v_isSharedCheck_1523_; 
lean_inc(v_fvarId_1306_);
lean_dec_ref(v_ty_1501_);
lean_dec_ref(v_continueLet_1311_);
lean_dec_ref(v_decl_1300_);
v___x_1507_ = lean_st_ref_take(v___y_1315_);
v_vars_1508_ = lean_ctor_get(v___x_1507_, 0);
v_joinPoints_1509_ = lean_ctor_get(v___x_1507_, 1);
v_nextVarId_1510_ = lean_ctor_get(v___x_1507_, 2);
v_nextJpId_1511_ = lean_ctor_get(v___x_1507_, 3);
v_structVars_1512_ = lean_ctor_get(v___x_1507_, 4);
v_isSharedCheck_1523_ = !lean_is_exclusive(v___x_1507_);
if (v_isSharedCheck_1523_ == 0)
{
v___x_1514_ = v___x_1507_;
v_isShared_1515_ = v_isSharedCheck_1523_;
goto v_resetjp_1513_;
}
else
{
lean_inc(v_structVars_1512_);
lean_inc(v_nextJpId_1511_);
lean_inc(v_nextVarId_1510_);
lean_inc(v_joinPoints_1509_);
lean_inc(v_vars_1508_);
lean_dec(v___x_1507_);
v___x_1514_ = lean_box(0);
v_isShared_1515_ = v_isSharedCheck_1523_;
goto v_resetjp_1513_;
}
v_resetjp_1513_:
{
lean_object* v___x_1516_; lean_object* v___x_1517_; lean_object* v___x_1519_; 
v___x_1516_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0(v_vars_1508_, v_fvarId_1502_);
lean_dec(v_fvarId_1502_);
v___x_1517_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_ToIR_lowerLet_spec__10___redArg(v_vars_1508_, v_fvarId_1306_, v___x_1516_);
if (v_isShared_1515_ == 0)
{
lean_ctor_set(v___x_1514_, 0, v___x_1517_);
v___x_1519_ = v___x_1514_;
goto v_reusejp_1518_;
}
else
{
lean_object* v_reuseFailAlloc_1522_; 
v_reuseFailAlloc_1522_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1522_, 0, v___x_1517_);
lean_ctor_set(v_reuseFailAlloc_1522_, 1, v_joinPoints_1509_);
lean_ctor_set(v_reuseFailAlloc_1522_, 2, v_nextVarId_1510_);
lean_ctor_set(v_reuseFailAlloc_1522_, 3, v_nextJpId_1511_);
lean_ctor_set(v_reuseFailAlloc_1522_, 4, v_structVars_1512_);
v___x_1519_ = v_reuseFailAlloc_1522_;
goto v_reusejp_1518_;
}
v_reusejp_1518_:
{
lean_object* v___x_1520_; lean_object* v___x_1521_; 
v___x_1520_ = lean_st_ref_put(v___y_1315_, v___x_1519_);
v___x_1521_ = l_Lean_IR_ToIR_lowerCode(v_k_1301_, v___y_1315_, v___y_1316_, v___y_1317_);
return v___x_1521_;
}
}
}
}
case 14:
{
lean_object* v_fvarId_1524_; lean_object* v___x_1525_; 
lean_dec_ref(v___f_1313_);
lean_dec_ref(v_continueLet_1311_);
lean_dec(v_type_1310_);
v_fvarId_1524_ = lean_ctor_get(v_value_1309_, 0);
lean_inc(v_fvarId_1524_);
lean_dec_ref_known(v_value_1309_, 1);
v___x_1525_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue(v_decl_1300_, v_k_1301_, v_fvarId_1524_, v___f_1312_, v___y_1315_, v___y_1316_, v___y_1317_);
lean_dec(v_fvarId_1524_);
return v___x_1525_;
}
default: 
{
lean_object* v_fvarId_1526_; lean_object* v___x_1527_; 
lean_dec_ref(v___f_1312_);
lean_dec_ref(v_continueLet_1311_);
lean_dec(v_type_1310_);
v_fvarId_1526_ = lean_ctor_get(v_value_1309_, 0);
lean_inc(v_fvarId_1526_);
lean_dec_ref_known(v_value_1309_, 1);
v___x_1527_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue(v_decl_1300_, v_k_1301_, v_fvarId_1526_, v___f_1313_, v___y_1315_, v___y_1316_, v___y_1317_);
lean_dec(v_fvarId_1526_);
return v___x_1527_;
}
}
}
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerCode___closed__3(void){
_start:
{
lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; 
v___x_1549_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__2));
v___x_1550_ = lean_unsigned_to_nat(15u);
v___x_1551_ = lean_unsigned_to_nat(134u);
v___x_1552_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__1));
v___x_1553_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__0));
v___x_1554_ = l_mkPanicMessageWithDecl(v___x_1553_, v___x_1552_, v___x_1551_, v___x_1550_, v___x_1549_);
return v___x_1554_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerAlt(lean_object* v_a_1555_, lean_object* v_a_1556_, lean_object* v_a_1557_, lean_object* v_a_1558_){
_start:
{
if (lean_obj_tag(v_a_1555_) == 1)
{
lean_object* v_info_1560_; lean_object* v_code_1561_; lean_object* v___x_1563_; uint8_t v_isShared_1564_; uint8_t v_isSharedCheck_1597_; 
v_info_1560_ = lean_ctor_get(v_a_1555_, 0);
v_code_1561_ = lean_ctor_get(v_a_1555_, 1);
v_isSharedCheck_1597_ = !lean_is_exclusive(v_a_1555_);
if (v_isSharedCheck_1597_ == 0)
{
v___x_1563_ = v_a_1555_;
v_isShared_1564_ = v_isSharedCheck_1597_;
goto v_resetjp_1562_;
}
else
{
lean_inc(v_code_1561_);
lean_inc(v_info_1560_);
lean_dec(v_a_1555_);
v___x_1563_ = lean_box(0);
v_isShared_1564_ = v_isSharedCheck_1597_;
goto v_resetjp_1562_;
}
v_resetjp_1562_:
{
lean_object* v___x_1565_; 
v___x_1565_ = l_Lean_IR_ToIR_lowerCode(v_code_1561_, v_a_1556_, v_a_1557_, v_a_1558_);
if (lean_obj_tag(v___x_1565_) == 0)
{
lean_object* v_a_1566_; lean_object* v___x_1568_; uint8_t v_isShared_1569_; uint8_t v_isSharedCheck_1588_; 
v_a_1566_ = lean_ctor_get(v___x_1565_, 0);
v_isSharedCheck_1588_ = !lean_is_exclusive(v___x_1565_);
if (v_isSharedCheck_1588_ == 0)
{
v___x_1568_ = v___x_1565_;
v_isShared_1569_ = v_isSharedCheck_1588_;
goto v_resetjp_1567_;
}
else
{
lean_inc(v_a_1566_);
lean_dec(v___x_1565_);
v___x_1568_ = lean_box(0);
v_isShared_1569_ = v_isSharedCheck_1588_;
goto v_resetjp_1567_;
}
v_resetjp_1567_:
{
lean_object* v_name_1570_; lean_object* v_cidx_1571_; lean_object* v_size_1572_; lean_object* v_usize_1573_; lean_object* v_ssize_1574_; lean_object* v___x_1576_; uint8_t v_isShared_1577_; uint8_t v_isSharedCheck_1587_; 
v_name_1570_ = lean_ctor_get(v_info_1560_, 0);
v_cidx_1571_ = lean_ctor_get(v_info_1560_, 1);
v_size_1572_ = lean_ctor_get(v_info_1560_, 2);
v_usize_1573_ = lean_ctor_get(v_info_1560_, 3);
v_ssize_1574_ = lean_ctor_get(v_info_1560_, 4);
v_isSharedCheck_1587_ = !lean_is_exclusive(v_info_1560_);
if (v_isSharedCheck_1587_ == 0)
{
v___x_1576_ = v_info_1560_;
v_isShared_1577_ = v_isSharedCheck_1587_;
goto v_resetjp_1575_;
}
else
{
lean_inc(v_ssize_1574_);
lean_inc(v_usize_1573_);
lean_inc(v_size_1572_);
lean_inc(v_cidx_1571_);
lean_inc(v_name_1570_);
lean_dec(v_info_1560_);
v___x_1576_ = lean_box(0);
v_isShared_1577_ = v_isSharedCheck_1587_;
goto v_resetjp_1575_;
}
v_resetjp_1575_:
{
lean_object* v___x_1579_; 
if (v_isShared_1577_ == 0)
{
v___x_1579_ = v___x_1576_;
goto v_reusejp_1578_;
}
else
{
lean_object* v_reuseFailAlloc_1586_; 
v_reuseFailAlloc_1586_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1586_, 0, v_name_1570_);
lean_ctor_set(v_reuseFailAlloc_1586_, 1, v_cidx_1571_);
lean_ctor_set(v_reuseFailAlloc_1586_, 2, v_size_1572_);
lean_ctor_set(v_reuseFailAlloc_1586_, 3, v_usize_1573_);
lean_ctor_set(v_reuseFailAlloc_1586_, 4, v_ssize_1574_);
v___x_1579_ = v_reuseFailAlloc_1586_;
goto v_reusejp_1578_;
}
v_reusejp_1578_:
{
lean_object* v___x_1581_; 
if (v_isShared_1564_ == 0)
{
lean_ctor_set_tag(v___x_1563_, 0);
lean_ctor_set(v___x_1563_, 1, v_a_1566_);
lean_ctor_set(v___x_1563_, 0, v___x_1579_);
v___x_1581_ = v___x_1563_;
goto v_reusejp_1580_;
}
else
{
lean_object* v_reuseFailAlloc_1585_; 
v_reuseFailAlloc_1585_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1585_, 0, v___x_1579_);
lean_ctor_set(v_reuseFailAlloc_1585_, 1, v_a_1566_);
v___x_1581_ = v_reuseFailAlloc_1585_;
goto v_reusejp_1580_;
}
v_reusejp_1580_:
{
lean_object* v___x_1583_; 
if (v_isShared_1569_ == 0)
{
lean_ctor_set(v___x_1568_, 0, v___x_1581_);
v___x_1583_ = v___x_1568_;
goto v_reusejp_1582_;
}
else
{
lean_object* v_reuseFailAlloc_1584_; 
v_reuseFailAlloc_1584_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1584_, 0, v___x_1581_);
v___x_1583_ = v_reuseFailAlloc_1584_;
goto v_reusejp_1582_;
}
v_reusejp_1582_:
{
return v___x_1583_;
}
}
}
}
}
}
else
{
lean_object* v_a_1589_; lean_object* v___x_1591_; uint8_t v_isShared_1592_; uint8_t v_isSharedCheck_1596_; 
lean_del_object(v___x_1563_);
lean_dec_ref(v_info_1560_);
v_a_1589_ = lean_ctor_get(v___x_1565_, 0);
v_isSharedCheck_1596_ = !lean_is_exclusive(v___x_1565_);
if (v_isSharedCheck_1596_ == 0)
{
v___x_1591_ = v___x_1565_;
v_isShared_1592_ = v_isSharedCheck_1596_;
goto v_resetjp_1590_;
}
else
{
lean_inc(v_a_1589_);
lean_dec(v___x_1565_);
v___x_1591_ = lean_box(0);
v_isShared_1592_ = v_isSharedCheck_1596_;
goto v_resetjp_1590_;
}
v_resetjp_1590_:
{
lean_object* v___x_1594_; 
if (v_isShared_1592_ == 0)
{
v___x_1594_ = v___x_1591_;
goto v_reusejp_1593_;
}
else
{
lean_object* v_reuseFailAlloc_1595_; 
v_reuseFailAlloc_1595_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1595_, 0, v_a_1589_);
v___x_1594_ = v_reuseFailAlloc_1595_;
goto v_reusejp_1593_;
}
v_reusejp_1593_:
{
return v___x_1594_;
}
}
}
}
}
else
{
lean_object* v_code_1598_; lean_object* v___x_1600_; uint8_t v_isShared_1601_; uint8_t v_isSharedCheck_1622_; 
v_code_1598_ = lean_ctor_get(v_a_1555_, 0);
v_isSharedCheck_1622_ = !lean_is_exclusive(v_a_1555_);
if (v_isSharedCheck_1622_ == 0)
{
v___x_1600_ = v_a_1555_;
v_isShared_1601_ = v_isSharedCheck_1622_;
goto v_resetjp_1599_;
}
else
{
lean_inc(v_code_1598_);
lean_dec(v_a_1555_);
v___x_1600_ = lean_box(0);
v_isShared_1601_ = v_isSharedCheck_1622_;
goto v_resetjp_1599_;
}
v_resetjp_1599_:
{
lean_object* v___x_1602_; 
v___x_1602_ = l_Lean_IR_ToIR_lowerCode(v_code_1598_, v_a_1556_, v_a_1557_, v_a_1558_);
if (lean_obj_tag(v___x_1602_) == 0)
{
lean_object* v_a_1603_; lean_object* v___x_1605_; uint8_t v_isShared_1606_; uint8_t v_isSharedCheck_1613_; 
v_a_1603_ = lean_ctor_get(v___x_1602_, 0);
v_isSharedCheck_1613_ = !lean_is_exclusive(v___x_1602_);
if (v_isSharedCheck_1613_ == 0)
{
v___x_1605_ = v___x_1602_;
v_isShared_1606_ = v_isSharedCheck_1613_;
goto v_resetjp_1604_;
}
else
{
lean_inc(v_a_1603_);
lean_dec(v___x_1602_);
v___x_1605_ = lean_box(0);
v_isShared_1606_ = v_isSharedCheck_1613_;
goto v_resetjp_1604_;
}
v_resetjp_1604_:
{
lean_object* v___x_1608_; 
if (v_isShared_1601_ == 0)
{
lean_ctor_set_tag(v___x_1600_, 1);
lean_ctor_set(v___x_1600_, 0, v_a_1603_);
v___x_1608_ = v___x_1600_;
goto v_reusejp_1607_;
}
else
{
lean_object* v_reuseFailAlloc_1612_; 
v_reuseFailAlloc_1612_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1612_, 0, v_a_1603_);
v___x_1608_ = v_reuseFailAlloc_1612_;
goto v_reusejp_1607_;
}
v_reusejp_1607_:
{
lean_object* v___x_1610_; 
if (v_isShared_1606_ == 0)
{
lean_ctor_set(v___x_1605_, 0, v___x_1608_);
v___x_1610_ = v___x_1605_;
goto v_reusejp_1609_;
}
else
{
lean_object* v_reuseFailAlloc_1611_; 
v_reuseFailAlloc_1611_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1611_, 0, v___x_1608_);
v___x_1610_ = v_reuseFailAlloc_1611_;
goto v_reusejp_1609_;
}
v_reusejp_1609_:
{
return v___x_1610_;
}
}
}
}
else
{
lean_object* v_a_1614_; lean_object* v___x_1616_; uint8_t v_isShared_1617_; uint8_t v_isSharedCheck_1621_; 
lean_del_object(v___x_1600_);
v_a_1614_ = lean_ctor_get(v___x_1602_, 0);
v_isSharedCheck_1621_ = !lean_is_exclusive(v___x_1602_);
if (v_isSharedCheck_1621_ == 0)
{
v___x_1616_ = v___x_1602_;
v_isShared_1617_ = v_isSharedCheck_1621_;
goto v_resetjp_1615_;
}
else
{
lean_inc(v_a_1614_);
lean_dec(v___x_1602_);
v___x_1616_ = lean_box(0);
v_isShared_1617_ = v_isSharedCheck_1621_;
goto v_resetjp_1615_;
}
v_resetjp_1615_:
{
lean_object* v___x_1619_; 
if (v_isShared_1617_ == 0)
{
v___x_1619_ = v___x_1616_;
goto v_reusejp_1618_;
}
else
{
lean_object* v_reuseFailAlloc_1620_; 
v_reuseFailAlloc_1620_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1620_, 0, v_a_1614_);
v___x_1619_ = v_reuseFailAlloc_1620_;
goto v_reusejp_1618_;
}
v_reusejp_1618_:
{
return v___x_1619_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__4(size_t v_sz_1623_, size_t v_i_1624_, lean_object* v_bs_1625_, lean_object* v___y_1626_, lean_object* v___y_1627_, lean_object* v___y_1628_){
_start:
{
uint8_t v___x_1630_; 
v___x_1630_ = lean_usize_dec_lt(v_i_1624_, v_sz_1623_);
if (v___x_1630_ == 0)
{
lean_object* v___x_1631_; 
v___x_1631_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1631_, 0, v_bs_1625_);
return v___x_1631_;
}
else
{
lean_object* v_v_1632_; lean_object* v___x_1633_; lean_object* v_bs_x27_1634_; lean_object* v___x_1635_; 
v_v_1632_ = lean_array_uget(v_bs_1625_, v_i_1624_);
v___x_1633_ = lean_unsigned_to_nat(0u);
v_bs_x27_1634_ = lean_array_uset(v_bs_1625_, v_i_1624_, v___x_1633_);
v___x_1635_ = l_Lean_IR_ToIR_lowerAlt(v_v_1632_, v___y_1626_, v___y_1627_, v___y_1628_);
if (lean_obj_tag(v___x_1635_) == 0)
{
lean_object* v_a_1636_; size_t v___x_1637_; size_t v___x_1638_; lean_object* v___x_1639_; 
v_a_1636_ = lean_ctor_get(v___x_1635_, 0);
lean_inc(v_a_1636_);
lean_dec_ref_known(v___x_1635_, 1);
v___x_1637_ = ((size_t)1ULL);
v___x_1638_ = lean_usize_add(v_i_1624_, v___x_1637_);
v___x_1639_ = lean_array_uset(v_bs_x27_1634_, v_i_1624_, v_a_1636_);
v_i_1624_ = v___x_1638_;
v_bs_1625_ = v___x_1639_;
goto _start;
}
else
{
lean_object* v_a_1641_; lean_object* v___x_1643_; uint8_t v_isShared_1644_; uint8_t v_isSharedCheck_1648_; 
lean_dec_ref(v_bs_x27_1634_);
v_a_1641_ = lean_ctor_get(v___x_1635_, 0);
v_isSharedCheck_1648_ = !lean_is_exclusive(v___x_1635_);
if (v_isSharedCheck_1648_ == 0)
{
v___x_1643_ = v___x_1635_;
v_isShared_1644_ = v_isSharedCheck_1648_;
goto v_resetjp_1642_;
}
else
{
lean_inc(v_a_1641_);
lean_dec(v___x_1635_);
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
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerCode___closed__5(void){
_start:
{
lean_object* v___x_1650_; lean_object* v___x_1651_; lean_object* v___x_1652_; lean_object* v___x_1653_; lean_object* v___x_1654_; lean_object* v___x_1655_; 
v___x_1650_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__4));
v___x_1651_ = lean_unsigned_to_nat(53u);
v___x_1652_ = lean_unsigned_to_nat(101u);
v___x_1653_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__1));
v___x_1654_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__0));
v___x_1655_ = l_mkPanicMessageWithDecl(v___x_1654_, v___x_1653_, v___x_1652_, v___x_1651_, v___x_1650_);
return v___x_1655_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerCode___closed__6(void){
_start:
{
lean_object* v___x_1656_; lean_object* v___x_1657_; lean_object* v___x_1658_; lean_object* v___x_1659_; lean_object* v___x_1660_; lean_object* v___x_1661_; 
v___x_1656_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__4));
v___x_1657_ = lean_unsigned_to_nat(44u);
v___x_1658_ = lean_unsigned_to_nat(112u);
v___x_1659_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__1));
v___x_1660_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__0));
v___x_1661_ = l_mkPanicMessageWithDecl(v___x_1660_, v___x_1659_, v___x_1658_, v___x_1657_, v___x_1656_);
return v___x_1661_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerCode___closed__7(void){
_start:
{
lean_object* v___x_1662_; lean_object* v___x_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; 
v___x_1662_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__4));
v___x_1663_ = lean_unsigned_to_nat(44u);
v___x_1664_ = lean_unsigned_to_nat(120u);
v___x_1665_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__1));
v___x_1666_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__0));
v___x_1667_ = l_mkPanicMessageWithDecl(v___x_1666_, v___x_1665_, v___x_1664_, v___x_1663_, v___x_1662_);
return v___x_1667_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerCode___closed__8(void){
_start:
{
lean_object* v___x_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; lean_object* v___x_1672_; lean_object* v___x_1673_; 
v___x_1668_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__4));
v___x_1669_ = lean_unsigned_to_nat(34u);
v___x_1670_ = lean_unsigned_to_nat(119u);
v___x_1671_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__1));
v___x_1672_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__0));
v___x_1673_ = l_mkPanicMessageWithDecl(v___x_1672_, v___x_1671_, v___x_1670_, v___x_1669_, v___x_1668_);
return v___x_1673_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerCode___closed__9(void){
_start:
{
lean_object* v___x_1674_; lean_object* v___x_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; lean_object* v___x_1679_; 
v___x_1674_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__4));
v___x_1675_ = lean_unsigned_to_nat(44u);
v___x_1676_ = lean_unsigned_to_nat(116u);
v___x_1677_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__1));
v___x_1678_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__0));
v___x_1679_ = l_mkPanicMessageWithDecl(v___x_1678_, v___x_1677_, v___x_1676_, v___x_1675_, v___x_1674_);
return v___x_1679_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerCode___closed__10(void){
_start:
{
lean_object* v___x_1680_; lean_object* v___x_1681_; lean_object* v___x_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; lean_object* v___x_1685_; 
v___x_1680_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__4));
v___x_1681_ = lean_unsigned_to_nat(34u);
v___x_1682_ = lean_unsigned_to_nat(115u);
v___x_1683_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__1));
v___x_1684_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__0));
v___x_1685_ = l_mkPanicMessageWithDecl(v___x_1684_, v___x_1683_, v___x_1682_, v___x_1681_, v___x_1680_);
return v___x_1685_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerCode___closed__11(void){
_start:
{
lean_object* v___x_1686_; lean_object* v___x_1687_; lean_object* v___x_1688_; lean_object* v___x_1689_; lean_object* v___x_1690_; lean_object* v___x_1691_; 
v___x_1686_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__4));
v___x_1687_ = lean_unsigned_to_nat(41u);
v___x_1688_ = lean_unsigned_to_nat(123u);
v___x_1689_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__1));
v___x_1690_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__0));
v___x_1691_ = l_mkPanicMessageWithDecl(v___x_1690_, v___x_1689_, v___x_1688_, v___x_1687_, v___x_1686_);
return v___x_1691_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerCode___closed__12(void){
_start:
{
lean_object* v___x_1692_; lean_object* v___x_1693_; lean_object* v___x_1694_; lean_object* v___x_1695_; lean_object* v___x_1696_; lean_object* v___x_1697_; 
v___x_1692_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__4));
v___x_1693_ = lean_unsigned_to_nat(41u);
v___x_1694_ = lean_unsigned_to_nat(126u);
v___x_1695_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__1));
v___x_1696_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__0));
v___x_1697_ = l_mkPanicMessageWithDecl(v___x_1696_, v___x_1695_, v___x_1694_, v___x_1693_, v___x_1692_);
return v___x_1697_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerCode___closed__13(void){
_start:
{
lean_object* v___x_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; lean_object* v___x_1701_; lean_object* v___x_1702_; lean_object* v___x_1703_; 
v___x_1698_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__4));
v___x_1699_ = lean_unsigned_to_nat(41u);
v___x_1700_ = lean_unsigned_to_nat(129u);
v___x_1701_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__1));
v___x_1702_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__0));
v___x_1703_ = l_mkPanicMessageWithDecl(v___x_1702_, v___x_1701_, v___x_1700_, v___x_1699_, v___x_1698_);
return v___x_1703_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerCode___closed__14(void){
_start:
{
lean_object* v___x_1704_; lean_object* v___x_1705_; lean_object* v___x_1706_; lean_object* v___x_1707_; lean_object* v___x_1708_; lean_object* v___x_1709_; 
v___x_1704_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__4));
v___x_1705_ = lean_unsigned_to_nat(41u);
v___x_1706_ = lean_unsigned_to_nat(132u);
v___x_1707_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__1));
v___x_1708_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__0));
v___x_1709_ = l_mkPanicMessageWithDecl(v___x_1708_, v___x_1707_, v___x_1706_, v___x_1705_, v___x_1704_);
return v___x_1709_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerCode(lean_object* v_c_1710_, lean_object* v_a_1711_, lean_object* v_a_1712_, lean_object* v_a_1713_){
_start:
{
switch(lean_obj_tag(v_c_1710_))
{
case 0:
{
lean_object* v_decl_1715_; lean_object* v_k_1716_; lean_object* v___x_1717_; 
v_decl_1715_ = lean_ctor_get(v_c_1710_, 0);
lean_inc_ref(v_decl_1715_);
v_k_1716_ = lean_ctor_get(v_c_1710_, 1);
lean_inc_ref(v_k_1716_);
lean_dec_ref_known(v_c_1710_, 2);
v___x_1717_ = l_Lean_IR_ToIR_lowerLet(v_decl_1715_, v_k_1716_, v_a_1711_, v_a_1712_, v_a_1713_);
return v___x_1717_;
}
case 1:
{
lean_object* v___x_1718_; lean_object* v___x_1719_; 
lean_dec_ref_known(v_c_1710_, 2);
v___x_1718_ = lean_obj_once(&l_Lean_IR_ToIR_lowerCode___closed__3, &l_Lean_IR_ToIR_lowerCode___closed__3_once, _init_l_Lean_IR_ToIR_lowerCode___closed__3);
v___x_1719_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v___x_1718_, v_a_1711_, v_a_1712_, v_a_1713_);
return v___x_1719_;
}
case 2:
{
lean_object* v_decl_1720_; lean_object* v_k_1721_; lean_object* v_fvarId_1722_; lean_object* v_params_1723_; lean_object* v_value_1724_; lean_object* v___x_1725_; 
v_decl_1720_ = lean_ctor_get(v_c_1710_, 0);
lean_inc_ref(v_decl_1720_);
v_k_1721_ = lean_ctor_get(v_c_1710_, 1);
lean_inc_ref(v_k_1721_);
lean_dec_ref_known(v_c_1710_, 2);
v_fvarId_1722_ = lean_ctor_get(v_decl_1720_, 0);
lean_inc(v_fvarId_1722_);
v_params_1723_ = lean_ctor_get(v_decl_1720_, 2);
lean_inc_ref(v_params_1723_);
v_value_1724_ = lean_ctor_get(v_decl_1720_, 4);
lean_inc_ref(v_value_1724_);
lean_dec_ref(v_decl_1720_);
v___x_1725_ = l_Lean_IR_ToIR_bindJoinPoint___redArg(v_fvarId_1722_, v_a_1711_);
if (lean_obj_tag(v___x_1725_) == 0)
{
lean_object* v_a_1726_; size_t v_sz_1727_; size_t v___x_1728_; lean_object* v___x_1729_; 
v_a_1726_ = lean_ctor_get(v___x_1725_, 0);
lean_inc(v_a_1726_);
lean_dec_ref_known(v___x_1725_, 1);
v_sz_1727_ = lean_array_size(v_params_1723_);
v___x_1728_ = ((size_t)0ULL);
v___x_1729_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__2___redArg(v_sz_1727_, v___x_1728_, v_params_1723_, v_a_1711_);
if (lean_obj_tag(v___x_1729_) == 0)
{
lean_object* v_a_1730_; lean_object* v___x_1731_; 
v_a_1730_ = lean_ctor_get(v___x_1729_, 0);
lean_inc(v_a_1730_);
lean_dec_ref_known(v___x_1729_, 1);
v___x_1731_ = l_Lean_IR_ToIR_lowerCode(v_value_1724_, v_a_1711_, v_a_1712_, v_a_1713_);
if (lean_obj_tag(v___x_1731_) == 0)
{
lean_object* v_a_1732_; lean_object* v___x_1733_; 
v_a_1732_ = lean_ctor_get(v___x_1731_, 0);
lean_inc(v_a_1732_);
lean_dec_ref_known(v___x_1731_, 1);
v___x_1733_ = l_Lean_IR_ToIR_lowerCode(v_k_1721_, v_a_1711_, v_a_1712_, v_a_1713_);
if (lean_obj_tag(v___x_1733_) == 0)
{
lean_object* v_a_1734_; lean_object* v___x_1736_; uint8_t v_isShared_1737_; uint8_t v_isSharedCheck_1742_; 
v_a_1734_ = lean_ctor_get(v___x_1733_, 0);
v_isSharedCheck_1742_ = !lean_is_exclusive(v___x_1733_);
if (v_isSharedCheck_1742_ == 0)
{
v___x_1736_ = v___x_1733_;
v_isShared_1737_ = v_isSharedCheck_1742_;
goto v_resetjp_1735_;
}
else
{
lean_inc(v_a_1734_);
lean_dec(v___x_1733_);
v___x_1736_ = lean_box(0);
v_isShared_1737_ = v_isSharedCheck_1742_;
goto v_resetjp_1735_;
}
v_resetjp_1735_:
{
lean_object* v___x_1738_; lean_object* v___x_1740_; 
v___x_1738_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1738_, 0, v_a_1726_);
lean_ctor_set(v___x_1738_, 1, v_a_1730_);
lean_ctor_set(v___x_1738_, 2, v_a_1732_);
lean_ctor_set(v___x_1738_, 3, v_a_1734_);
if (v_isShared_1737_ == 0)
{
lean_ctor_set(v___x_1736_, 0, v___x_1738_);
v___x_1740_ = v___x_1736_;
goto v_reusejp_1739_;
}
else
{
lean_object* v_reuseFailAlloc_1741_; 
v_reuseFailAlloc_1741_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1741_, 0, v___x_1738_);
v___x_1740_ = v_reuseFailAlloc_1741_;
goto v_reusejp_1739_;
}
v_reusejp_1739_:
{
return v___x_1740_;
}
}
}
else
{
lean_dec(v_a_1732_);
lean_dec(v_a_1730_);
lean_dec(v_a_1726_);
return v___x_1733_;
}
}
else
{
lean_dec(v_a_1730_);
lean_dec(v_a_1726_);
lean_dec_ref(v_k_1721_);
return v___x_1731_;
}
}
else
{
lean_object* v_a_1743_; lean_object* v___x_1745_; uint8_t v_isShared_1746_; uint8_t v_isSharedCheck_1750_; 
lean_dec(v_a_1726_);
lean_dec_ref(v_value_1724_);
lean_dec_ref(v_k_1721_);
v_a_1743_ = lean_ctor_get(v___x_1729_, 0);
v_isSharedCheck_1750_ = !lean_is_exclusive(v___x_1729_);
if (v_isSharedCheck_1750_ == 0)
{
v___x_1745_ = v___x_1729_;
v_isShared_1746_ = v_isSharedCheck_1750_;
goto v_resetjp_1744_;
}
else
{
lean_inc(v_a_1743_);
lean_dec(v___x_1729_);
v___x_1745_ = lean_box(0);
v_isShared_1746_ = v_isSharedCheck_1750_;
goto v_resetjp_1744_;
}
v_resetjp_1744_:
{
lean_object* v___x_1748_; 
if (v_isShared_1746_ == 0)
{
v___x_1748_ = v___x_1745_;
goto v_reusejp_1747_;
}
else
{
lean_object* v_reuseFailAlloc_1749_; 
v_reuseFailAlloc_1749_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1749_, 0, v_a_1743_);
v___x_1748_ = v_reuseFailAlloc_1749_;
goto v_reusejp_1747_;
}
v_reusejp_1747_:
{
return v___x_1748_;
}
}
}
}
else
{
lean_object* v_a_1751_; lean_object* v___x_1753_; uint8_t v_isShared_1754_; uint8_t v_isSharedCheck_1758_; 
lean_dec_ref(v_value_1724_);
lean_dec_ref(v_params_1723_);
lean_dec_ref(v_k_1721_);
v_a_1751_ = lean_ctor_get(v___x_1725_, 0);
v_isSharedCheck_1758_ = !lean_is_exclusive(v___x_1725_);
if (v_isSharedCheck_1758_ == 0)
{
v___x_1753_ = v___x_1725_;
v_isShared_1754_ = v_isSharedCheck_1758_;
goto v_resetjp_1752_;
}
else
{
lean_inc(v_a_1751_);
lean_dec(v___x_1725_);
v___x_1753_ = lean_box(0);
v_isShared_1754_ = v_isSharedCheck_1758_;
goto v_resetjp_1752_;
}
v_resetjp_1752_:
{
lean_object* v___x_1756_; 
if (v_isShared_1754_ == 0)
{
v___x_1756_ = v___x_1753_;
goto v_reusejp_1755_;
}
else
{
lean_object* v_reuseFailAlloc_1757_; 
v_reuseFailAlloc_1757_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1757_, 0, v_a_1751_);
v___x_1756_ = v_reuseFailAlloc_1757_;
goto v_reusejp_1755_;
}
v_reusejp_1755_:
{
return v___x_1756_;
}
}
}
}
case 3:
{
lean_object* v_fvarId_1759_; lean_object* v_args_1760_; lean_object* v___x_1762_; uint8_t v_isShared_1763_; uint8_t v_isSharedCheck_1796_; 
v_fvarId_1759_ = lean_ctor_get(v_c_1710_, 0);
v_args_1760_ = lean_ctor_get(v_c_1710_, 1);
v_isSharedCheck_1796_ = !lean_is_exclusive(v_c_1710_);
if (v_isSharedCheck_1796_ == 0)
{
v___x_1762_ = v_c_1710_;
v_isShared_1763_ = v_isSharedCheck_1796_;
goto v_resetjp_1761_;
}
else
{
lean_inc(v_args_1760_);
lean_inc(v_fvarId_1759_);
lean_dec(v_c_1710_);
v___x_1762_ = lean_box(0);
v_isShared_1763_ = v_isSharedCheck_1796_;
goto v_resetjp_1761_;
}
v_resetjp_1761_:
{
lean_object* v___x_1764_; 
v___x_1764_ = l_Lean_IR_ToIR_getJoinPointValue___redArg(v_fvarId_1759_, v_a_1711_);
lean_dec(v_fvarId_1759_);
if (lean_obj_tag(v___x_1764_) == 0)
{
lean_object* v_a_1765_; size_t v_sz_1766_; size_t v___x_1767_; lean_object* v___x_1768_; 
v_a_1765_ = lean_ctor_get(v___x_1764_, 0);
lean_inc(v_a_1765_);
lean_dec_ref_known(v___x_1764_, 1);
v_sz_1766_ = lean_array_size(v_args_1760_);
v___x_1767_ = ((size_t)0ULL);
v___x_1768_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___redArg(v_sz_1766_, v___x_1767_, v_args_1760_, v_a_1711_);
if (lean_obj_tag(v___x_1768_) == 0)
{
lean_object* v_a_1769_; lean_object* v___x_1771_; uint8_t v_isShared_1772_; uint8_t v_isSharedCheck_1779_; 
v_a_1769_ = lean_ctor_get(v___x_1768_, 0);
v_isSharedCheck_1779_ = !lean_is_exclusive(v___x_1768_);
if (v_isSharedCheck_1779_ == 0)
{
v___x_1771_ = v___x_1768_;
v_isShared_1772_ = v_isSharedCheck_1779_;
goto v_resetjp_1770_;
}
else
{
lean_inc(v_a_1769_);
lean_dec(v___x_1768_);
v___x_1771_ = lean_box(0);
v_isShared_1772_ = v_isSharedCheck_1779_;
goto v_resetjp_1770_;
}
v_resetjp_1770_:
{
lean_object* v___x_1774_; 
if (v_isShared_1763_ == 0)
{
lean_ctor_set_tag(v___x_1762_, 11);
lean_ctor_set(v___x_1762_, 1, v_a_1769_);
lean_ctor_set(v___x_1762_, 0, v_a_1765_);
v___x_1774_ = v___x_1762_;
goto v_reusejp_1773_;
}
else
{
lean_object* v_reuseFailAlloc_1778_; 
v_reuseFailAlloc_1778_ = lean_alloc_ctor(11, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1778_, 0, v_a_1765_);
lean_ctor_set(v_reuseFailAlloc_1778_, 1, v_a_1769_);
v___x_1774_ = v_reuseFailAlloc_1778_;
goto v_reusejp_1773_;
}
v_reusejp_1773_:
{
lean_object* v___x_1776_; 
if (v_isShared_1772_ == 0)
{
lean_ctor_set(v___x_1771_, 0, v___x_1774_);
v___x_1776_ = v___x_1771_;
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
lean_object* v_a_1780_; lean_object* v___x_1782_; uint8_t v_isShared_1783_; uint8_t v_isSharedCheck_1787_; 
lean_dec(v_a_1765_);
lean_del_object(v___x_1762_);
v_a_1780_ = lean_ctor_get(v___x_1768_, 0);
v_isSharedCheck_1787_ = !lean_is_exclusive(v___x_1768_);
if (v_isSharedCheck_1787_ == 0)
{
v___x_1782_ = v___x_1768_;
v_isShared_1783_ = v_isSharedCheck_1787_;
goto v_resetjp_1781_;
}
else
{
lean_inc(v_a_1780_);
lean_dec(v___x_1768_);
v___x_1782_ = lean_box(0);
v_isShared_1783_ = v_isSharedCheck_1787_;
goto v_resetjp_1781_;
}
v_resetjp_1781_:
{
lean_object* v___x_1785_; 
if (v_isShared_1783_ == 0)
{
v___x_1785_ = v___x_1782_;
goto v_reusejp_1784_;
}
else
{
lean_object* v_reuseFailAlloc_1786_; 
v_reuseFailAlloc_1786_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1786_, 0, v_a_1780_);
v___x_1785_ = v_reuseFailAlloc_1786_;
goto v_reusejp_1784_;
}
v_reusejp_1784_:
{
return v___x_1785_;
}
}
}
}
else
{
lean_object* v_a_1788_; lean_object* v___x_1790_; uint8_t v_isShared_1791_; uint8_t v_isSharedCheck_1795_; 
lean_del_object(v___x_1762_);
lean_dec_ref(v_args_1760_);
v_a_1788_ = lean_ctor_get(v___x_1764_, 0);
v_isSharedCheck_1795_ = !lean_is_exclusive(v___x_1764_);
if (v_isSharedCheck_1795_ == 0)
{
v___x_1790_ = v___x_1764_;
v_isShared_1791_ = v_isSharedCheck_1795_;
goto v_resetjp_1789_;
}
else
{
lean_inc(v_a_1788_);
lean_dec(v___x_1764_);
v___x_1790_ = lean_box(0);
v_isShared_1791_ = v_isSharedCheck_1795_;
goto v_resetjp_1789_;
}
v_resetjp_1789_:
{
lean_object* v___x_1793_; 
if (v_isShared_1791_ == 0)
{
v___x_1793_ = v___x_1790_;
goto v_reusejp_1792_;
}
else
{
lean_object* v_reuseFailAlloc_1794_; 
v_reuseFailAlloc_1794_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1794_, 0, v_a_1788_);
v___x_1793_ = v_reuseFailAlloc_1794_;
goto v_reusejp_1792_;
}
v_reusejp_1792_:
{
return v___x_1793_;
}
}
}
}
}
case 4:
{
lean_object* v_cases_1797_; lean_object* v_typeName_1798_; lean_object* v_discr_1799_; lean_object* v_alts_1800_; lean_object* v___x_1802_; uint8_t v_isShared_1803_; uint8_t v_isSharedCheck_1840_; 
v_cases_1797_ = lean_ctor_get(v_c_1710_, 0);
lean_inc_ref(v_cases_1797_);
lean_dec_ref_known(v_c_1710_, 1);
v_typeName_1798_ = lean_ctor_get(v_cases_1797_, 0);
v_discr_1799_ = lean_ctor_get(v_cases_1797_, 2);
v_alts_1800_ = lean_ctor_get(v_cases_1797_, 3);
v_isSharedCheck_1840_ = !lean_is_exclusive(v_cases_1797_);
if (v_isSharedCheck_1840_ == 0)
{
lean_object* v_unused_1841_; 
v_unused_1841_ = lean_ctor_get(v_cases_1797_, 1);
lean_dec(v_unused_1841_);
v___x_1802_ = v_cases_1797_;
v_isShared_1803_ = v_isSharedCheck_1840_;
goto v_resetjp_1801_;
}
else
{
lean_inc(v_alts_1800_);
lean_inc(v_discr_1799_);
lean_inc(v_typeName_1798_);
lean_dec(v_cases_1797_);
v___x_1802_ = lean_box(0);
v_isShared_1803_ = v_isSharedCheck_1840_;
goto v_resetjp_1801_;
}
v_resetjp_1801_:
{
lean_object* v___x_1804_; 
v___x_1804_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_discr_1799_, v_a_1711_);
lean_dec(v_discr_1799_);
if (lean_obj_tag(v___x_1804_) == 0)
{
lean_object* v_a_1805_; 
v_a_1805_ = lean_ctor_get(v___x_1804_, 0);
lean_inc(v_a_1805_);
lean_dec_ref_known(v___x_1804_, 1);
if (lean_obj_tag(v_a_1805_) == 0)
{
lean_object* v_id_1806_; size_t v_sz_1807_; size_t v___x_1808_; lean_object* v___x_1809_; 
v_id_1806_ = lean_ctor_get(v_a_1805_, 0);
lean_inc(v_id_1806_);
lean_dec_ref_known(v_a_1805_, 1);
v_sz_1807_ = lean_array_size(v_alts_1800_);
v___x_1808_ = ((size_t)0ULL);
v___x_1809_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__4(v_sz_1807_, v___x_1808_, v_alts_1800_, v_a_1711_, v_a_1712_, v_a_1713_);
if (lean_obj_tag(v___x_1809_) == 0)
{
lean_object* v_a_1810_; lean_object* v___x_1812_; uint8_t v_isShared_1813_; uint8_t v_isSharedCheck_1821_; 
v_a_1810_ = lean_ctor_get(v___x_1809_, 0);
v_isSharedCheck_1821_ = !lean_is_exclusive(v___x_1809_);
if (v_isSharedCheck_1821_ == 0)
{
v___x_1812_ = v___x_1809_;
v_isShared_1813_ = v_isSharedCheck_1821_;
goto v_resetjp_1811_;
}
else
{
lean_inc(v_a_1810_);
lean_dec(v___x_1809_);
v___x_1812_ = lean_box(0);
v_isShared_1813_ = v_isSharedCheck_1821_;
goto v_resetjp_1811_;
}
v_resetjp_1811_:
{
lean_object* v___x_1814_; lean_object* v___x_1816_; 
v___x_1814_ = l_Lean_IR_nameToIRType(v_typeName_1798_);
if (v_isShared_1803_ == 0)
{
lean_ctor_set_tag(v___x_1802_, 9);
lean_ctor_set(v___x_1802_, 3, v_a_1810_);
lean_ctor_set(v___x_1802_, 2, v___x_1814_);
lean_ctor_set(v___x_1802_, 1, v_id_1806_);
v___x_1816_ = v___x_1802_;
goto v_reusejp_1815_;
}
else
{
lean_object* v_reuseFailAlloc_1820_; 
v_reuseFailAlloc_1820_ = lean_alloc_ctor(9, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1820_, 0, v_typeName_1798_);
lean_ctor_set(v_reuseFailAlloc_1820_, 1, v_id_1806_);
lean_ctor_set(v_reuseFailAlloc_1820_, 2, v___x_1814_);
lean_ctor_set(v_reuseFailAlloc_1820_, 3, v_a_1810_);
v___x_1816_ = v_reuseFailAlloc_1820_;
goto v_reusejp_1815_;
}
v_reusejp_1815_:
{
lean_object* v___x_1818_; 
if (v_isShared_1813_ == 0)
{
lean_ctor_set(v___x_1812_, 0, v___x_1816_);
v___x_1818_ = v___x_1812_;
goto v_reusejp_1817_;
}
else
{
lean_object* v_reuseFailAlloc_1819_; 
v_reuseFailAlloc_1819_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1819_, 0, v___x_1816_);
v___x_1818_ = v_reuseFailAlloc_1819_;
goto v_reusejp_1817_;
}
v_reusejp_1817_:
{
return v___x_1818_;
}
}
}
}
else
{
lean_object* v_a_1822_; lean_object* v___x_1824_; uint8_t v_isShared_1825_; uint8_t v_isSharedCheck_1829_; 
lean_dec(v_id_1806_);
lean_del_object(v___x_1802_);
lean_dec(v_typeName_1798_);
v_a_1822_ = lean_ctor_get(v___x_1809_, 0);
v_isSharedCheck_1829_ = !lean_is_exclusive(v___x_1809_);
if (v_isSharedCheck_1829_ == 0)
{
v___x_1824_ = v___x_1809_;
v_isShared_1825_ = v_isSharedCheck_1829_;
goto v_resetjp_1823_;
}
else
{
lean_inc(v_a_1822_);
lean_dec(v___x_1809_);
v___x_1824_ = lean_box(0);
v_isShared_1825_ = v_isSharedCheck_1829_;
goto v_resetjp_1823_;
}
v_resetjp_1823_:
{
lean_object* v___x_1827_; 
if (v_isShared_1825_ == 0)
{
v___x_1827_ = v___x_1824_;
goto v_reusejp_1826_;
}
else
{
lean_object* v_reuseFailAlloc_1828_; 
v_reuseFailAlloc_1828_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1828_, 0, v_a_1822_);
v___x_1827_ = v_reuseFailAlloc_1828_;
goto v_reusejp_1826_;
}
v_reusejp_1826_:
{
return v___x_1827_;
}
}
}
}
else
{
lean_object* v___x_1830_; lean_object* v___x_1831_; 
lean_dec(v_a_1805_);
lean_del_object(v___x_1802_);
lean_dec_ref(v_alts_1800_);
lean_dec(v_typeName_1798_);
v___x_1830_ = lean_obj_once(&l_Lean_IR_ToIR_lowerCode___closed__5, &l_Lean_IR_ToIR_lowerCode___closed__5_once, _init_l_Lean_IR_ToIR_lowerCode___closed__5);
v___x_1831_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v___x_1830_, v_a_1711_, v_a_1712_, v_a_1713_);
return v___x_1831_;
}
}
else
{
lean_object* v_a_1832_; lean_object* v___x_1834_; uint8_t v_isShared_1835_; uint8_t v_isSharedCheck_1839_; 
lean_del_object(v___x_1802_);
lean_dec_ref(v_alts_1800_);
lean_dec(v_typeName_1798_);
v_a_1832_ = lean_ctor_get(v___x_1804_, 0);
v_isSharedCheck_1839_ = !lean_is_exclusive(v___x_1804_);
if (v_isSharedCheck_1839_ == 0)
{
v___x_1834_ = v___x_1804_;
v_isShared_1835_ = v_isSharedCheck_1839_;
goto v_resetjp_1833_;
}
else
{
lean_inc(v_a_1832_);
lean_dec(v___x_1804_);
v___x_1834_ = lean_box(0);
v_isShared_1835_ = v_isSharedCheck_1839_;
goto v_resetjp_1833_;
}
v_resetjp_1833_:
{
lean_object* v___x_1837_; 
if (v_isShared_1835_ == 0)
{
v___x_1837_ = v___x_1834_;
goto v_reusejp_1836_;
}
else
{
lean_object* v_reuseFailAlloc_1838_; 
v_reuseFailAlloc_1838_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1838_, 0, v_a_1832_);
v___x_1837_ = v_reuseFailAlloc_1838_;
goto v_reusejp_1836_;
}
v_reusejp_1836_:
{
return v___x_1837_;
}
}
}
}
}
case 5:
{
lean_object* v_fvarId_1842_; lean_object* v___x_1844_; uint8_t v_isShared_1845_; uint8_t v_isSharedCheck_1866_; 
v_fvarId_1842_ = lean_ctor_get(v_c_1710_, 0);
v_isSharedCheck_1866_ = !lean_is_exclusive(v_c_1710_);
if (v_isSharedCheck_1866_ == 0)
{
v___x_1844_ = v_c_1710_;
v_isShared_1845_ = v_isSharedCheck_1866_;
goto v_resetjp_1843_;
}
else
{
lean_inc(v_fvarId_1842_);
lean_dec(v_c_1710_);
v___x_1844_ = lean_box(0);
v_isShared_1845_ = v_isSharedCheck_1866_;
goto v_resetjp_1843_;
}
v_resetjp_1843_:
{
lean_object* v___x_1846_; 
v___x_1846_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_fvarId_1842_, v_a_1711_);
lean_dec(v_fvarId_1842_);
if (lean_obj_tag(v___x_1846_) == 0)
{
lean_object* v_a_1847_; lean_object* v___x_1849_; uint8_t v_isShared_1850_; uint8_t v_isSharedCheck_1857_; 
v_a_1847_ = lean_ctor_get(v___x_1846_, 0);
v_isSharedCheck_1857_ = !lean_is_exclusive(v___x_1846_);
if (v_isSharedCheck_1857_ == 0)
{
v___x_1849_ = v___x_1846_;
v_isShared_1850_ = v_isSharedCheck_1857_;
goto v_resetjp_1848_;
}
else
{
lean_inc(v_a_1847_);
lean_dec(v___x_1846_);
v___x_1849_ = lean_box(0);
v_isShared_1850_ = v_isSharedCheck_1857_;
goto v_resetjp_1848_;
}
v_resetjp_1848_:
{
lean_object* v___x_1852_; 
if (v_isShared_1845_ == 0)
{
lean_ctor_set_tag(v___x_1844_, 10);
lean_ctor_set(v___x_1844_, 0, v_a_1847_);
v___x_1852_ = v___x_1844_;
goto v_reusejp_1851_;
}
else
{
lean_object* v_reuseFailAlloc_1856_; 
v_reuseFailAlloc_1856_ = lean_alloc_ctor(10, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1856_, 0, v_a_1847_);
v___x_1852_ = v_reuseFailAlloc_1856_;
goto v_reusejp_1851_;
}
v_reusejp_1851_:
{
lean_object* v___x_1854_; 
if (v_isShared_1850_ == 0)
{
lean_ctor_set(v___x_1849_, 0, v___x_1852_);
v___x_1854_ = v___x_1849_;
goto v_reusejp_1853_;
}
else
{
lean_object* v_reuseFailAlloc_1855_; 
v_reuseFailAlloc_1855_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1855_, 0, v___x_1852_);
v___x_1854_ = v_reuseFailAlloc_1855_;
goto v_reusejp_1853_;
}
v_reusejp_1853_:
{
return v___x_1854_;
}
}
}
}
else
{
lean_object* v_a_1858_; lean_object* v___x_1860_; uint8_t v_isShared_1861_; uint8_t v_isSharedCheck_1865_; 
lean_del_object(v___x_1844_);
v_a_1858_ = lean_ctor_get(v___x_1846_, 0);
v_isSharedCheck_1865_ = !lean_is_exclusive(v___x_1846_);
if (v_isSharedCheck_1865_ == 0)
{
v___x_1860_ = v___x_1846_;
v_isShared_1861_ = v_isSharedCheck_1865_;
goto v_resetjp_1859_;
}
else
{
lean_inc(v_a_1858_);
lean_dec(v___x_1846_);
v___x_1860_ = lean_box(0);
v_isShared_1861_ = v_isSharedCheck_1865_;
goto v_resetjp_1859_;
}
v_resetjp_1859_:
{
lean_object* v___x_1863_; 
if (v_isShared_1861_ == 0)
{
v___x_1863_ = v___x_1860_;
goto v_reusejp_1862_;
}
else
{
lean_object* v_reuseFailAlloc_1864_; 
v_reuseFailAlloc_1864_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1864_, 0, v_a_1858_);
v___x_1863_ = v_reuseFailAlloc_1864_;
goto v_reusejp_1862_;
}
v_reusejp_1862_:
{
return v___x_1863_;
}
}
}
}
}
case 6:
{
lean_object* v___x_1868_; uint8_t v_isShared_1869_; uint8_t v_isSharedCheck_1874_; 
v_isSharedCheck_1874_ = !lean_is_exclusive(v_c_1710_);
if (v_isSharedCheck_1874_ == 0)
{
lean_object* v_unused_1875_; 
v_unused_1875_ = lean_ctor_get(v_c_1710_, 0);
lean_dec(v_unused_1875_);
v___x_1868_ = v_c_1710_;
v_isShared_1869_ = v_isSharedCheck_1874_;
goto v_resetjp_1867_;
}
else
{
lean_dec(v_c_1710_);
v___x_1868_ = lean_box(0);
v_isShared_1869_ = v_isSharedCheck_1874_;
goto v_resetjp_1867_;
}
v_resetjp_1867_:
{
lean_object* v___x_1870_; lean_object* v___x_1872_; 
v___x_1870_ = lean_box(12);
if (v_isShared_1869_ == 0)
{
lean_ctor_set_tag(v___x_1868_, 0);
lean_ctor_set(v___x_1868_, 0, v___x_1870_);
v___x_1872_ = v___x_1868_;
goto v_reusejp_1871_;
}
else
{
lean_object* v_reuseFailAlloc_1873_; 
v_reuseFailAlloc_1873_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1873_, 0, v___x_1870_);
v___x_1872_ = v_reuseFailAlloc_1873_;
goto v_reusejp_1871_;
}
v_reusejp_1871_:
{
return v___x_1872_;
}
}
}
case 7:
{
lean_object* v_fvarId_1876_; lean_object* v_i_1877_; lean_object* v_y_1878_; lean_object* v_k_1879_; lean_object* v___x_1881_; uint8_t v_isShared_1882_; uint8_t v_isSharedCheck_1918_; 
v_fvarId_1876_ = lean_ctor_get(v_c_1710_, 0);
v_i_1877_ = lean_ctor_get(v_c_1710_, 1);
v_y_1878_ = lean_ctor_get(v_c_1710_, 2);
v_k_1879_ = lean_ctor_get(v_c_1710_, 3);
v_isSharedCheck_1918_ = !lean_is_exclusive(v_c_1710_);
if (v_isSharedCheck_1918_ == 0)
{
v___x_1881_ = v_c_1710_;
v_isShared_1882_ = v_isSharedCheck_1918_;
goto v_resetjp_1880_;
}
else
{
lean_inc(v_k_1879_);
lean_inc(v_y_1878_);
lean_inc(v_i_1877_);
lean_inc(v_fvarId_1876_);
lean_dec(v_c_1710_);
v___x_1881_ = lean_box(0);
v_isShared_1882_ = v_isSharedCheck_1918_;
goto v_resetjp_1880_;
}
v_resetjp_1880_:
{
lean_object* v___x_1883_; 
v___x_1883_ = l_Lean_IR_ToIR_lowerArg___redArg(v_y_1878_, v_a_1711_);
lean_dec(v_y_1878_);
if (lean_obj_tag(v___x_1883_) == 0)
{
lean_object* v_a_1884_; lean_object* v___x_1885_; 
v_a_1884_ = lean_ctor_get(v___x_1883_, 0);
lean_inc(v_a_1884_);
lean_dec_ref_known(v___x_1883_, 1);
v___x_1885_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_fvarId_1876_, v_a_1711_);
lean_dec(v_fvarId_1876_);
if (lean_obj_tag(v___x_1885_) == 0)
{
lean_object* v_a_1886_; 
v_a_1886_ = lean_ctor_get(v___x_1885_, 0);
lean_inc(v_a_1886_);
lean_dec_ref_known(v___x_1885_, 1);
if (lean_obj_tag(v_a_1886_) == 0)
{
lean_object* v_id_1887_; lean_object* v___x_1888_; 
v_id_1887_ = lean_ctor_get(v_a_1886_, 0);
lean_inc(v_id_1887_);
lean_dec_ref_known(v_a_1886_, 1);
v___x_1888_ = l_Lean_IR_ToIR_lowerCode(v_k_1879_, v_a_1711_, v_a_1712_, v_a_1713_);
if (lean_obj_tag(v___x_1888_) == 0)
{
lean_object* v_a_1889_; lean_object* v___x_1891_; uint8_t v_isShared_1892_; uint8_t v_isSharedCheck_1899_; 
v_a_1889_ = lean_ctor_get(v___x_1888_, 0);
v_isSharedCheck_1899_ = !lean_is_exclusive(v___x_1888_);
if (v_isSharedCheck_1899_ == 0)
{
v___x_1891_ = v___x_1888_;
v_isShared_1892_ = v_isSharedCheck_1899_;
goto v_resetjp_1890_;
}
else
{
lean_inc(v_a_1889_);
lean_dec(v___x_1888_);
v___x_1891_ = lean_box(0);
v_isShared_1892_ = v_isSharedCheck_1899_;
goto v_resetjp_1890_;
}
v_resetjp_1890_:
{
lean_object* v___x_1894_; 
if (v_isShared_1882_ == 0)
{
lean_ctor_set_tag(v___x_1881_, 2);
lean_ctor_set(v___x_1881_, 3, v_a_1889_);
lean_ctor_set(v___x_1881_, 2, v_a_1884_);
lean_ctor_set(v___x_1881_, 0, v_id_1887_);
v___x_1894_ = v___x_1881_;
goto v_reusejp_1893_;
}
else
{
lean_object* v_reuseFailAlloc_1898_; 
v_reuseFailAlloc_1898_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1898_, 0, v_id_1887_);
lean_ctor_set(v_reuseFailAlloc_1898_, 1, v_i_1877_);
lean_ctor_set(v_reuseFailAlloc_1898_, 2, v_a_1884_);
lean_ctor_set(v_reuseFailAlloc_1898_, 3, v_a_1889_);
v___x_1894_ = v_reuseFailAlloc_1898_;
goto v_reusejp_1893_;
}
v_reusejp_1893_:
{
lean_object* v___x_1896_; 
if (v_isShared_1892_ == 0)
{
lean_ctor_set(v___x_1891_, 0, v___x_1894_);
v___x_1896_ = v___x_1891_;
goto v_reusejp_1895_;
}
else
{
lean_object* v_reuseFailAlloc_1897_; 
v_reuseFailAlloc_1897_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1897_, 0, v___x_1894_);
v___x_1896_ = v_reuseFailAlloc_1897_;
goto v_reusejp_1895_;
}
v_reusejp_1895_:
{
return v___x_1896_;
}
}
}
}
else
{
lean_dec(v_id_1887_);
lean_dec(v_a_1884_);
lean_del_object(v___x_1881_);
lean_dec(v_i_1877_);
return v___x_1888_;
}
}
else
{
lean_object* v___x_1900_; lean_object* v___x_1901_; 
lean_dec(v_a_1886_);
lean_dec(v_a_1884_);
lean_del_object(v___x_1881_);
lean_dec_ref(v_k_1879_);
lean_dec(v_i_1877_);
v___x_1900_ = lean_obj_once(&l_Lean_IR_ToIR_lowerCode___closed__6, &l_Lean_IR_ToIR_lowerCode___closed__6_once, _init_l_Lean_IR_ToIR_lowerCode___closed__6);
v___x_1901_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v___x_1900_, v_a_1711_, v_a_1712_, v_a_1713_);
return v___x_1901_;
}
}
else
{
lean_object* v_a_1902_; lean_object* v___x_1904_; uint8_t v_isShared_1905_; uint8_t v_isSharedCheck_1909_; 
lean_dec(v_a_1884_);
lean_del_object(v___x_1881_);
lean_dec_ref(v_k_1879_);
lean_dec(v_i_1877_);
v_a_1902_ = lean_ctor_get(v___x_1885_, 0);
v_isSharedCheck_1909_ = !lean_is_exclusive(v___x_1885_);
if (v_isSharedCheck_1909_ == 0)
{
v___x_1904_ = v___x_1885_;
v_isShared_1905_ = v_isSharedCheck_1909_;
goto v_resetjp_1903_;
}
else
{
lean_inc(v_a_1902_);
lean_dec(v___x_1885_);
v___x_1904_ = lean_box(0);
v_isShared_1905_ = v_isSharedCheck_1909_;
goto v_resetjp_1903_;
}
v_resetjp_1903_:
{
lean_object* v___x_1907_; 
if (v_isShared_1905_ == 0)
{
v___x_1907_ = v___x_1904_;
goto v_reusejp_1906_;
}
else
{
lean_object* v_reuseFailAlloc_1908_; 
v_reuseFailAlloc_1908_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1908_, 0, v_a_1902_);
v___x_1907_ = v_reuseFailAlloc_1908_;
goto v_reusejp_1906_;
}
v_reusejp_1906_:
{
return v___x_1907_;
}
}
}
}
else
{
lean_object* v_a_1910_; lean_object* v___x_1912_; uint8_t v_isShared_1913_; uint8_t v_isSharedCheck_1917_; 
lean_del_object(v___x_1881_);
lean_dec_ref(v_k_1879_);
lean_dec(v_i_1877_);
lean_dec(v_fvarId_1876_);
v_a_1910_ = lean_ctor_get(v___x_1883_, 0);
v_isSharedCheck_1917_ = !lean_is_exclusive(v___x_1883_);
if (v_isSharedCheck_1917_ == 0)
{
v___x_1912_ = v___x_1883_;
v_isShared_1913_ = v_isSharedCheck_1917_;
goto v_resetjp_1911_;
}
else
{
lean_inc(v_a_1910_);
lean_dec(v___x_1883_);
v___x_1912_ = lean_box(0);
v_isShared_1913_ = v_isSharedCheck_1917_;
goto v_resetjp_1911_;
}
v_resetjp_1911_:
{
lean_object* v___x_1915_; 
if (v_isShared_1913_ == 0)
{
v___x_1915_ = v___x_1912_;
goto v_reusejp_1914_;
}
else
{
lean_object* v_reuseFailAlloc_1916_; 
v_reuseFailAlloc_1916_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1916_, 0, v_a_1910_);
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
case 8:
{
lean_object* v_fvarId_1919_; lean_object* v_i_1920_; lean_object* v_y_1921_; lean_object* v_k_1922_; lean_object* v___x_1924_; uint8_t v_isShared_1925_; uint8_t v_isSharedCheck_1964_; 
v_fvarId_1919_ = lean_ctor_get(v_c_1710_, 0);
v_i_1920_ = lean_ctor_get(v_c_1710_, 1);
v_y_1921_ = lean_ctor_get(v_c_1710_, 2);
v_k_1922_ = lean_ctor_get(v_c_1710_, 3);
v_isSharedCheck_1964_ = !lean_is_exclusive(v_c_1710_);
if (v_isSharedCheck_1964_ == 0)
{
v___x_1924_ = v_c_1710_;
v_isShared_1925_ = v_isSharedCheck_1964_;
goto v_resetjp_1923_;
}
else
{
lean_inc(v_k_1922_);
lean_inc(v_y_1921_);
lean_inc(v_i_1920_);
lean_inc(v_fvarId_1919_);
lean_dec(v_c_1710_);
v___x_1924_ = lean_box(0);
v_isShared_1925_ = v_isSharedCheck_1964_;
goto v_resetjp_1923_;
}
v_resetjp_1923_:
{
lean_object* v___x_1926_; 
v___x_1926_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_y_1921_, v_a_1711_);
lean_dec(v_y_1921_);
if (lean_obj_tag(v___x_1926_) == 0)
{
lean_object* v_a_1927_; 
v_a_1927_ = lean_ctor_get(v___x_1926_, 0);
lean_inc(v_a_1927_);
lean_dec_ref_known(v___x_1926_, 1);
if (lean_obj_tag(v_a_1927_) == 0)
{
lean_object* v_id_1928_; lean_object* v___x_1929_; 
v_id_1928_ = lean_ctor_get(v_a_1927_, 0);
lean_inc(v_id_1928_);
lean_dec_ref_known(v_a_1927_, 1);
v___x_1929_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_fvarId_1919_, v_a_1711_);
lean_dec(v_fvarId_1919_);
if (lean_obj_tag(v___x_1929_) == 0)
{
lean_object* v_a_1930_; 
v_a_1930_ = lean_ctor_get(v___x_1929_, 0);
lean_inc(v_a_1930_);
lean_dec_ref_known(v___x_1929_, 1);
if (lean_obj_tag(v_a_1930_) == 0)
{
lean_object* v_id_1931_; lean_object* v___x_1932_; 
v_id_1931_ = lean_ctor_get(v_a_1930_, 0);
lean_inc(v_id_1931_);
lean_dec_ref_known(v_a_1930_, 1);
v___x_1932_ = l_Lean_IR_ToIR_lowerCode(v_k_1922_, v_a_1711_, v_a_1712_, v_a_1713_);
if (lean_obj_tag(v___x_1932_) == 0)
{
lean_object* v_a_1933_; lean_object* v___x_1935_; uint8_t v_isShared_1936_; uint8_t v_isSharedCheck_1943_; 
v_a_1933_ = lean_ctor_get(v___x_1932_, 0);
v_isSharedCheck_1943_ = !lean_is_exclusive(v___x_1932_);
if (v_isSharedCheck_1943_ == 0)
{
v___x_1935_ = v___x_1932_;
v_isShared_1936_ = v_isSharedCheck_1943_;
goto v_resetjp_1934_;
}
else
{
lean_inc(v_a_1933_);
lean_dec(v___x_1932_);
v___x_1935_ = lean_box(0);
v_isShared_1936_ = v_isSharedCheck_1943_;
goto v_resetjp_1934_;
}
v_resetjp_1934_:
{
lean_object* v___x_1938_; 
if (v_isShared_1925_ == 0)
{
lean_ctor_set_tag(v___x_1924_, 4);
lean_ctor_set(v___x_1924_, 3, v_a_1933_);
lean_ctor_set(v___x_1924_, 2, v_id_1928_);
lean_ctor_set(v___x_1924_, 0, v_id_1931_);
v___x_1938_ = v___x_1924_;
goto v_reusejp_1937_;
}
else
{
lean_object* v_reuseFailAlloc_1942_; 
v_reuseFailAlloc_1942_ = lean_alloc_ctor(4, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1942_, 0, v_id_1931_);
lean_ctor_set(v_reuseFailAlloc_1942_, 1, v_i_1920_);
lean_ctor_set(v_reuseFailAlloc_1942_, 2, v_id_1928_);
lean_ctor_set(v_reuseFailAlloc_1942_, 3, v_a_1933_);
v___x_1938_ = v_reuseFailAlloc_1942_;
goto v_reusejp_1937_;
}
v_reusejp_1937_:
{
lean_object* v___x_1940_; 
if (v_isShared_1936_ == 0)
{
lean_ctor_set(v___x_1935_, 0, v___x_1938_);
v___x_1940_ = v___x_1935_;
goto v_reusejp_1939_;
}
else
{
lean_object* v_reuseFailAlloc_1941_; 
v_reuseFailAlloc_1941_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1941_, 0, v___x_1938_);
v___x_1940_ = v_reuseFailAlloc_1941_;
goto v_reusejp_1939_;
}
v_reusejp_1939_:
{
return v___x_1940_;
}
}
}
}
else
{
lean_dec(v_id_1931_);
lean_dec(v_id_1928_);
lean_del_object(v___x_1924_);
lean_dec(v_i_1920_);
return v___x_1932_;
}
}
else
{
lean_object* v___x_1944_; lean_object* v___x_1945_; 
lean_dec(v_a_1930_);
lean_dec(v_id_1928_);
lean_del_object(v___x_1924_);
lean_dec_ref(v_k_1922_);
lean_dec(v_i_1920_);
v___x_1944_ = lean_obj_once(&l_Lean_IR_ToIR_lowerCode___closed__7, &l_Lean_IR_ToIR_lowerCode___closed__7_once, _init_l_Lean_IR_ToIR_lowerCode___closed__7);
v___x_1945_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v___x_1944_, v_a_1711_, v_a_1712_, v_a_1713_);
return v___x_1945_;
}
}
else
{
lean_object* v_a_1946_; lean_object* v___x_1948_; uint8_t v_isShared_1949_; uint8_t v_isSharedCheck_1953_; 
lean_dec(v_id_1928_);
lean_del_object(v___x_1924_);
lean_dec_ref(v_k_1922_);
lean_dec(v_i_1920_);
v_a_1946_ = lean_ctor_get(v___x_1929_, 0);
v_isSharedCheck_1953_ = !lean_is_exclusive(v___x_1929_);
if (v_isSharedCheck_1953_ == 0)
{
v___x_1948_ = v___x_1929_;
v_isShared_1949_ = v_isSharedCheck_1953_;
goto v_resetjp_1947_;
}
else
{
lean_inc(v_a_1946_);
lean_dec(v___x_1929_);
v___x_1948_ = lean_box(0);
v_isShared_1949_ = v_isSharedCheck_1953_;
goto v_resetjp_1947_;
}
v_resetjp_1947_:
{
lean_object* v___x_1951_; 
if (v_isShared_1949_ == 0)
{
v___x_1951_ = v___x_1948_;
goto v_reusejp_1950_;
}
else
{
lean_object* v_reuseFailAlloc_1952_; 
v_reuseFailAlloc_1952_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1952_, 0, v_a_1946_);
v___x_1951_ = v_reuseFailAlloc_1952_;
goto v_reusejp_1950_;
}
v_reusejp_1950_:
{
return v___x_1951_;
}
}
}
}
else
{
lean_object* v___x_1954_; lean_object* v___x_1955_; 
lean_dec(v_a_1927_);
lean_del_object(v___x_1924_);
lean_dec_ref(v_k_1922_);
lean_dec(v_i_1920_);
lean_dec(v_fvarId_1919_);
v___x_1954_ = lean_obj_once(&l_Lean_IR_ToIR_lowerCode___closed__8, &l_Lean_IR_ToIR_lowerCode___closed__8_once, _init_l_Lean_IR_ToIR_lowerCode___closed__8);
v___x_1955_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v___x_1954_, v_a_1711_, v_a_1712_, v_a_1713_);
return v___x_1955_;
}
}
else
{
lean_object* v_a_1956_; lean_object* v___x_1958_; uint8_t v_isShared_1959_; uint8_t v_isSharedCheck_1963_; 
lean_del_object(v___x_1924_);
lean_dec_ref(v_k_1922_);
lean_dec(v_i_1920_);
lean_dec(v_fvarId_1919_);
v_a_1956_ = lean_ctor_get(v___x_1926_, 0);
v_isSharedCheck_1963_ = !lean_is_exclusive(v___x_1926_);
if (v_isSharedCheck_1963_ == 0)
{
v___x_1958_ = v___x_1926_;
v_isShared_1959_ = v_isSharedCheck_1963_;
goto v_resetjp_1957_;
}
else
{
lean_inc(v_a_1956_);
lean_dec(v___x_1926_);
v___x_1958_ = lean_box(0);
v_isShared_1959_ = v_isSharedCheck_1963_;
goto v_resetjp_1957_;
}
v_resetjp_1957_:
{
lean_object* v___x_1961_; 
if (v_isShared_1959_ == 0)
{
v___x_1961_ = v___x_1958_;
goto v_reusejp_1960_;
}
else
{
lean_object* v_reuseFailAlloc_1962_; 
v_reuseFailAlloc_1962_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1962_, 0, v_a_1956_);
v___x_1961_ = v_reuseFailAlloc_1962_;
goto v_reusejp_1960_;
}
v_reusejp_1960_:
{
return v___x_1961_;
}
}
}
}
}
case 9:
{
lean_object* v_fvarId_1965_; lean_object* v_i_1966_; lean_object* v_offset_1967_; lean_object* v_y_1968_; lean_object* v_ty_1969_; lean_object* v_k_1970_; lean_object* v___x_1972_; uint8_t v_isShared_1973_; uint8_t v_isSharedCheck_2013_; 
v_fvarId_1965_ = lean_ctor_get(v_c_1710_, 0);
v_i_1966_ = lean_ctor_get(v_c_1710_, 1);
v_offset_1967_ = lean_ctor_get(v_c_1710_, 2);
v_y_1968_ = lean_ctor_get(v_c_1710_, 3);
v_ty_1969_ = lean_ctor_get(v_c_1710_, 4);
v_k_1970_ = lean_ctor_get(v_c_1710_, 5);
v_isSharedCheck_2013_ = !lean_is_exclusive(v_c_1710_);
if (v_isSharedCheck_2013_ == 0)
{
v___x_1972_ = v_c_1710_;
v_isShared_1973_ = v_isSharedCheck_2013_;
goto v_resetjp_1971_;
}
else
{
lean_inc(v_k_1970_);
lean_inc(v_ty_1969_);
lean_inc(v_y_1968_);
lean_inc(v_offset_1967_);
lean_inc(v_i_1966_);
lean_inc(v_fvarId_1965_);
lean_dec(v_c_1710_);
v___x_1972_ = lean_box(0);
v_isShared_1973_ = v_isSharedCheck_2013_;
goto v_resetjp_1971_;
}
v_resetjp_1971_:
{
lean_object* v___x_1974_; 
v___x_1974_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_y_1968_, v_a_1711_);
lean_dec(v_y_1968_);
if (lean_obj_tag(v___x_1974_) == 0)
{
lean_object* v_a_1975_; 
v_a_1975_ = lean_ctor_get(v___x_1974_, 0);
lean_inc(v_a_1975_);
lean_dec_ref_known(v___x_1974_, 1);
if (lean_obj_tag(v_a_1975_) == 0)
{
lean_object* v_id_1976_; lean_object* v___x_1977_; 
v_id_1976_ = lean_ctor_get(v_a_1975_, 0);
lean_inc(v_id_1976_);
lean_dec_ref_known(v_a_1975_, 1);
v___x_1977_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_fvarId_1965_, v_a_1711_);
lean_dec(v_fvarId_1965_);
if (lean_obj_tag(v___x_1977_) == 0)
{
lean_object* v_a_1978_; 
v_a_1978_ = lean_ctor_get(v___x_1977_, 0);
lean_inc(v_a_1978_);
lean_dec_ref_known(v___x_1977_, 1);
if (lean_obj_tag(v_a_1978_) == 0)
{
lean_object* v_id_1979_; lean_object* v___x_1980_; 
v_id_1979_ = lean_ctor_get(v_a_1978_, 0);
lean_inc(v_id_1979_);
lean_dec_ref_known(v_a_1978_, 1);
v___x_1980_ = l_Lean_IR_ToIR_lowerCode(v_k_1970_, v_a_1711_, v_a_1712_, v_a_1713_);
if (lean_obj_tag(v___x_1980_) == 0)
{
lean_object* v_a_1981_; lean_object* v___x_1983_; uint8_t v_isShared_1984_; uint8_t v_isSharedCheck_1992_; 
v_a_1981_ = lean_ctor_get(v___x_1980_, 0);
v_isSharedCheck_1992_ = !lean_is_exclusive(v___x_1980_);
if (v_isSharedCheck_1992_ == 0)
{
v___x_1983_ = v___x_1980_;
v_isShared_1984_ = v_isSharedCheck_1992_;
goto v_resetjp_1982_;
}
else
{
lean_inc(v_a_1981_);
lean_dec(v___x_1980_);
v___x_1983_ = lean_box(0);
v_isShared_1984_ = v_isSharedCheck_1992_;
goto v_resetjp_1982_;
}
v_resetjp_1982_:
{
lean_object* v___x_1985_; lean_object* v___x_1987_; 
v___x_1985_ = l_Lean_IR_toIRType(v_ty_1969_);
if (v_isShared_1973_ == 0)
{
lean_ctor_set_tag(v___x_1972_, 5);
lean_ctor_set(v___x_1972_, 5, v_a_1981_);
lean_ctor_set(v___x_1972_, 4, v___x_1985_);
lean_ctor_set(v___x_1972_, 3, v_id_1976_);
lean_ctor_set(v___x_1972_, 0, v_id_1979_);
v___x_1987_ = v___x_1972_;
goto v_reusejp_1986_;
}
else
{
lean_object* v_reuseFailAlloc_1991_; 
v_reuseFailAlloc_1991_ = lean_alloc_ctor(5, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1991_, 0, v_id_1979_);
lean_ctor_set(v_reuseFailAlloc_1991_, 1, v_i_1966_);
lean_ctor_set(v_reuseFailAlloc_1991_, 2, v_offset_1967_);
lean_ctor_set(v_reuseFailAlloc_1991_, 3, v_id_1976_);
lean_ctor_set(v_reuseFailAlloc_1991_, 4, v___x_1985_);
lean_ctor_set(v_reuseFailAlloc_1991_, 5, v_a_1981_);
v___x_1987_ = v_reuseFailAlloc_1991_;
goto v_reusejp_1986_;
}
v_reusejp_1986_:
{
lean_object* v___x_1989_; 
if (v_isShared_1984_ == 0)
{
lean_ctor_set(v___x_1983_, 0, v___x_1987_);
v___x_1989_ = v___x_1983_;
goto v_reusejp_1988_;
}
else
{
lean_object* v_reuseFailAlloc_1990_; 
v_reuseFailAlloc_1990_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1990_, 0, v___x_1987_);
v___x_1989_ = v_reuseFailAlloc_1990_;
goto v_reusejp_1988_;
}
v_reusejp_1988_:
{
return v___x_1989_;
}
}
}
}
else
{
lean_dec(v_id_1979_);
lean_dec(v_id_1976_);
lean_del_object(v___x_1972_);
lean_dec_ref(v_ty_1969_);
lean_dec(v_offset_1967_);
lean_dec(v_i_1966_);
return v___x_1980_;
}
}
else
{
lean_object* v___x_1993_; lean_object* v___x_1994_; 
lean_dec(v_a_1978_);
lean_dec(v_id_1976_);
lean_del_object(v___x_1972_);
lean_dec_ref(v_k_1970_);
lean_dec_ref(v_ty_1969_);
lean_dec(v_offset_1967_);
lean_dec(v_i_1966_);
v___x_1993_ = lean_obj_once(&l_Lean_IR_ToIR_lowerCode___closed__9, &l_Lean_IR_ToIR_lowerCode___closed__9_once, _init_l_Lean_IR_ToIR_lowerCode___closed__9);
v___x_1994_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v___x_1993_, v_a_1711_, v_a_1712_, v_a_1713_);
return v___x_1994_;
}
}
else
{
lean_object* v_a_1995_; lean_object* v___x_1997_; uint8_t v_isShared_1998_; uint8_t v_isSharedCheck_2002_; 
lean_dec(v_id_1976_);
lean_del_object(v___x_1972_);
lean_dec_ref(v_k_1970_);
lean_dec_ref(v_ty_1969_);
lean_dec(v_offset_1967_);
lean_dec(v_i_1966_);
v_a_1995_ = lean_ctor_get(v___x_1977_, 0);
v_isSharedCheck_2002_ = !lean_is_exclusive(v___x_1977_);
if (v_isSharedCheck_2002_ == 0)
{
v___x_1997_ = v___x_1977_;
v_isShared_1998_ = v_isSharedCheck_2002_;
goto v_resetjp_1996_;
}
else
{
lean_inc(v_a_1995_);
lean_dec(v___x_1977_);
v___x_1997_ = lean_box(0);
v_isShared_1998_ = v_isSharedCheck_2002_;
goto v_resetjp_1996_;
}
v_resetjp_1996_:
{
lean_object* v___x_2000_; 
if (v_isShared_1998_ == 0)
{
v___x_2000_ = v___x_1997_;
goto v_reusejp_1999_;
}
else
{
lean_object* v_reuseFailAlloc_2001_; 
v_reuseFailAlloc_2001_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2001_, 0, v_a_1995_);
v___x_2000_ = v_reuseFailAlloc_2001_;
goto v_reusejp_1999_;
}
v_reusejp_1999_:
{
return v___x_2000_;
}
}
}
}
else
{
lean_object* v___x_2003_; lean_object* v___x_2004_; 
lean_dec(v_a_1975_);
lean_del_object(v___x_1972_);
lean_dec_ref(v_k_1970_);
lean_dec_ref(v_ty_1969_);
lean_dec(v_offset_1967_);
lean_dec(v_i_1966_);
lean_dec(v_fvarId_1965_);
v___x_2003_ = lean_obj_once(&l_Lean_IR_ToIR_lowerCode___closed__10, &l_Lean_IR_ToIR_lowerCode___closed__10_once, _init_l_Lean_IR_ToIR_lowerCode___closed__10);
v___x_2004_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v___x_2003_, v_a_1711_, v_a_1712_, v_a_1713_);
return v___x_2004_;
}
}
else
{
lean_object* v_a_2005_; lean_object* v___x_2007_; uint8_t v_isShared_2008_; uint8_t v_isSharedCheck_2012_; 
lean_del_object(v___x_1972_);
lean_dec_ref(v_k_1970_);
lean_dec_ref(v_ty_1969_);
lean_dec(v_offset_1967_);
lean_dec(v_i_1966_);
lean_dec(v_fvarId_1965_);
v_a_2005_ = lean_ctor_get(v___x_1974_, 0);
v_isSharedCheck_2012_ = !lean_is_exclusive(v___x_1974_);
if (v_isSharedCheck_2012_ == 0)
{
v___x_2007_ = v___x_1974_;
v_isShared_2008_ = v_isSharedCheck_2012_;
goto v_resetjp_2006_;
}
else
{
lean_inc(v_a_2005_);
lean_dec(v___x_1974_);
v___x_2007_ = lean_box(0);
v_isShared_2008_ = v_isSharedCheck_2012_;
goto v_resetjp_2006_;
}
v_resetjp_2006_:
{
lean_object* v___x_2010_; 
if (v_isShared_2008_ == 0)
{
v___x_2010_ = v___x_2007_;
goto v_reusejp_2009_;
}
else
{
lean_object* v_reuseFailAlloc_2011_; 
v_reuseFailAlloc_2011_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2011_, 0, v_a_2005_);
v___x_2010_ = v_reuseFailAlloc_2011_;
goto v_reusejp_2009_;
}
v_reusejp_2009_:
{
return v___x_2010_;
}
}
}
}
}
case 10:
{
lean_object* v_fvarId_2014_; lean_object* v_cidx_2015_; lean_object* v_k_2016_; lean_object* v___x_2018_; uint8_t v_isShared_2019_; uint8_t v_isSharedCheck_2045_; 
v_fvarId_2014_ = lean_ctor_get(v_c_1710_, 0);
v_cidx_2015_ = lean_ctor_get(v_c_1710_, 1);
v_k_2016_ = lean_ctor_get(v_c_1710_, 2);
v_isSharedCheck_2045_ = !lean_is_exclusive(v_c_1710_);
if (v_isSharedCheck_2045_ == 0)
{
v___x_2018_ = v_c_1710_;
v_isShared_2019_ = v_isSharedCheck_2045_;
goto v_resetjp_2017_;
}
else
{
lean_inc(v_k_2016_);
lean_inc(v_cidx_2015_);
lean_inc(v_fvarId_2014_);
lean_dec(v_c_1710_);
v___x_2018_ = lean_box(0);
v_isShared_2019_ = v_isSharedCheck_2045_;
goto v_resetjp_2017_;
}
v_resetjp_2017_:
{
lean_object* v___x_2020_; 
v___x_2020_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_fvarId_2014_, v_a_1711_);
lean_dec(v_fvarId_2014_);
if (lean_obj_tag(v___x_2020_) == 0)
{
lean_object* v_a_2021_; 
v_a_2021_ = lean_ctor_get(v___x_2020_, 0);
lean_inc(v_a_2021_);
lean_dec_ref_known(v___x_2020_, 1);
if (lean_obj_tag(v_a_2021_) == 0)
{
lean_object* v_id_2022_; lean_object* v___x_2023_; 
v_id_2022_ = lean_ctor_get(v_a_2021_, 0);
lean_inc(v_id_2022_);
lean_dec_ref_known(v_a_2021_, 1);
v___x_2023_ = l_Lean_IR_ToIR_lowerCode(v_k_2016_, v_a_1711_, v_a_1712_, v_a_1713_);
if (lean_obj_tag(v___x_2023_) == 0)
{
lean_object* v_a_2024_; lean_object* v___x_2026_; uint8_t v_isShared_2027_; uint8_t v_isSharedCheck_2034_; 
v_a_2024_ = lean_ctor_get(v___x_2023_, 0);
v_isSharedCheck_2034_ = !lean_is_exclusive(v___x_2023_);
if (v_isSharedCheck_2034_ == 0)
{
v___x_2026_ = v___x_2023_;
v_isShared_2027_ = v_isSharedCheck_2034_;
goto v_resetjp_2025_;
}
else
{
lean_inc(v_a_2024_);
lean_dec(v___x_2023_);
v___x_2026_ = lean_box(0);
v_isShared_2027_ = v_isSharedCheck_2034_;
goto v_resetjp_2025_;
}
v_resetjp_2025_:
{
lean_object* v___x_2029_; 
if (v_isShared_2019_ == 0)
{
lean_ctor_set_tag(v___x_2018_, 3);
lean_ctor_set(v___x_2018_, 2, v_a_2024_);
lean_ctor_set(v___x_2018_, 0, v_id_2022_);
v___x_2029_ = v___x_2018_;
goto v_reusejp_2028_;
}
else
{
lean_object* v_reuseFailAlloc_2033_; 
v_reuseFailAlloc_2033_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2033_, 0, v_id_2022_);
lean_ctor_set(v_reuseFailAlloc_2033_, 1, v_cidx_2015_);
lean_ctor_set(v_reuseFailAlloc_2033_, 2, v_a_2024_);
v___x_2029_ = v_reuseFailAlloc_2033_;
goto v_reusejp_2028_;
}
v_reusejp_2028_:
{
lean_object* v___x_2031_; 
if (v_isShared_2027_ == 0)
{
lean_ctor_set(v___x_2026_, 0, v___x_2029_);
v___x_2031_ = v___x_2026_;
goto v_reusejp_2030_;
}
else
{
lean_object* v_reuseFailAlloc_2032_; 
v_reuseFailAlloc_2032_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2032_, 0, v___x_2029_);
v___x_2031_ = v_reuseFailAlloc_2032_;
goto v_reusejp_2030_;
}
v_reusejp_2030_:
{
return v___x_2031_;
}
}
}
}
else
{
lean_dec(v_id_2022_);
lean_del_object(v___x_2018_);
lean_dec(v_cidx_2015_);
return v___x_2023_;
}
}
else
{
lean_object* v___x_2035_; lean_object* v___x_2036_; 
lean_dec(v_a_2021_);
lean_del_object(v___x_2018_);
lean_dec_ref(v_k_2016_);
lean_dec(v_cidx_2015_);
v___x_2035_ = lean_obj_once(&l_Lean_IR_ToIR_lowerCode___closed__11, &l_Lean_IR_ToIR_lowerCode___closed__11_once, _init_l_Lean_IR_ToIR_lowerCode___closed__11);
v___x_2036_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v___x_2035_, v_a_1711_, v_a_1712_, v_a_1713_);
return v___x_2036_;
}
}
else
{
lean_object* v_a_2037_; lean_object* v___x_2039_; uint8_t v_isShared_2040_; uint8_t v_isSharedCheck_2044_; 
lean_del_object(v___x_2018_);
lean_dec_ref(v_k_2016_);
lean_dec(v_cidx_2015_);
v_a_2037_ = lean_ctor_get(v___x_2020_, 0);
v_isSharedCheck_2044_ = !lean_is_exclusive(v___x_2020_);
if (v_isSharedCheck_2044_ == 0)
{
v___x_2039_ = v___x_2020_;
v_isShared_2040_ = v_isSharedCheck_2044_;
goto v_resetjp_2038_;
}
else
{
lean_inc(v_a_2037_);
lean_dec(v___x_2020_);
v___x_2039_ = lean_box(0);
v_isShared_2040_ = v_isSharedCheck_2044_;
goto v_resetjp_2038_;
}
v_resetjp_2038_:
{
lean_object* v___x_2042_; 
if (v_isShared_2040_ == 0)
{
v___x_2042_ = v___x_2039_;
goto v_reusejp_2041_;
}
else
{
lean_object* v_reuseFailAlloc_2043_; 
v_reuseFailAlloc_2043_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2043_, 0, v_a_2037_);
v___x_2042_ = v_reuseFailAlloc_2043_;
goto v_reusejp_2041_;
}
v_reusejp_2041_:
{
return v___x_2042_;
}
}
}
}
}
case 11:
{
lean_object* v_fvarId_2046_; lean_object* v_n_2047_; uint8_t v_check_2048_; uint8_t v_persistent_2049_; lean_object* v_k_2050_; lean_object* v___x_2052_; uint8_t v_isShared_2053_; uint8_t v_isSharedCheck_2079_; 
v_fvarId_2046_ = lean_ctor_get(v_c_1710_, 0);
v_n_2047_ = lean_ctor_get(v_c_1710_, 1);
v_check_2048_ = lean_ctor_get_uint8(v_c_1710_, sizeof(void*)*3);
v_persistent_2049_ = lean_ctor_get_uint8(v_c_1710_, sizeof(void*)*3 + 1);
v_k_2050_ = lean_ctor_get(v_c_1710_, 2);
v_isSharedCheck_2079_ = !lean_is_exclusive(v_c_1710_);
if (v_isSharedCheck_2079_ == 0)
{
v___x_2052_ = v_c_1710_;
v_isShared_2053_ = v_isSharedCheck_2079_;
goto v_resetjp_2051_;
}
else
{
lean_inc(v_k_2050_);
lean_inc(v_n_2047_);
lean_inc(v_fvarId_2046_);
lean_dec(v_c_1710_);
v___x_2052_ = lean_box(0);
v_isShared_2053_ = v_isSharedCheck_2079_;
goto v_resetjp_2051_;
}
v_resetjp_2051_:
{
lean_object* v___x_2054_; 
v___x_2054_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_fvarId_2046_, v_a_1711_);
lean_dec(v_fvarId_2046_);
if (lean_obj_tag(v___x_2054_) == 0)
{
lean_object* v_a_2055_; 
v_a_2055_ = lean_ctor_get(v___x_2054_, 0);
lean_inc(v_a_2055_);
lean_dec_ref_known(v___x_2054_, 1);
if (lean_obj_tag(v_a_2055_) == 0)
{
lean_object* v_id_2056_; lean_object* v___x_2057_; 
v_id_2056_ = lean_ctor_get(v_a_2055_, 0);
lean_inc(v_id_2056_);
lean_dec_ref_known(v_a_2055_, 1);
v___x_2057_ = l_Lean_IR_ToIR_lowerCode(v_k_2050_, v_a_1711_, v_a_1712_, v_a_1713_);
if (lean_obj_tag(v___x_2057_) == 0)
{
lean_object* v_a_2058_; lean_object* v___x_2060_; uint8_t v_isShared_2061_; uint8_t v_isSharedCheck_2068_; 
v_a_2058_ = lean_ctor_get(v___x_2057_, 0);
v_isSharedCheck_2068_ = !lean_is_exclusive(v___x_2057_);
if (v_isSharedCheck_2068_ == 0)
{
v___x_2060_ = v___x_2057_;
v_isShared_2061_ = v_isSharedCheck_2068_;
goto v_resetjp_2059_;
}
else
{
lean_inc(v_a_2058_);
lean_dec(v___x_2057_);
v___x_2060_ = lean_box(0);
v_isShared_2061_ = v_isSharedCheck_2068_;
goto v_resetjp_2059_;
}
v_resetjp_2059_:
{
lean_object* v___x_2063_; 
if (v_isShared_2053_ == 0)
{
lean_ctor_set_tag(v___x_2052_, 6);
lean_ctor_set(v___x_2052_, 2, v_a_2058_);
lean_ctor_set(v___x_2052_, 0, v_id_2056_);
v___x_2063_ = v___x_2052_;
goto v_reusejp_2062_;
}
else
{
lean_object* v_reuseFailAlloc_2067_; 
v_reuseFailAlloc_2067_ = lean_alloc_ctor(6, 3, 2);
lean_ctor_set(v_reuseFailAlloc_2067_, 0, v_id_2056_);
lean_ctor_set(v_reuseFailAlloc_2067_, 1, v_n_2047_);
lean_ctor_set(v_reuseFailAlloc_2067_, 2, v_a_2058_);
lean_ctor_set_uint8(v_reuseFailAlloc_2067_, sizeof(void*)*3, v_check_2048_);
lean_ctor_set_uint8(v_reuseFailAlloc_2067_, sizeof(void*)*3 + 1, v_persistent_2049_);
v___x_2063_ = v_reuseFailAlloc_2067_;
goto v_reusejp_2062_;
}
v_reusejp_2062_:
{
lean_object* v___x_2065_; 
if (v_isShared_2061_ == 0)
{
lean_ctor_set(v___x_2060_, 0, v___x_2063_);
v___x_2065_ = v___x_2060_;
goto v_reusejp_2064_;
}
else
{
lean_object* v_reuseFailAlloc_2066_; 
v_reuseFailAlloc_2066_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2066_, 0, v___x_2063_);
v___x_2065_ = v_reuseFailAlloc_2066_;
goto v_reusejp_2064_;
}
v_reusejp_2064_:
{
return v___x_2065_;
}
}
}
}
else
{
lean_dec(v_id_2056_);
lean_del_object(v___x_2052_);
lean_dec(v_n_2047_);
return v___x_2057_;
}
}
else
{
lean_object* v___x_2069_; lean_object* v___x_2070_; 
lean_dec(v_a_2055_);
lean_del_object(v___x_2052_);
lean_dec_ref(v_k_2050_);
lean_dec(v_n_2047_);
v___x_2069_ = lean_obj_once(&l_Lean_IR_ToIR_lowerCode___closed__12, &l_Lean_IR_ToIR_lowerCode___closed__12_once, _init_l_Lean_IR_ToIR_lowerCode___closed__12);
v___x_2070_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v___x_2069_, v_a_1711_, v_a_1712_, v_a_1713_);
return v___x_2070_;
}
}
else
{
lean_object* v_a_2071_; lean_object* v___x_2073_; uint8_t v_isShared_2074_; uint8_t v_isSharedCheck_2078_; 
lean_del_object(v___x_2052_);
lean_dec_ref(v_k_2050_);
lean_dec(v_n_2047_);
v_a_2071_ = lean_ctor_get(v___x_2054_, 0);
v_isSharedCheck_2078_ = !lean_is_exclusive(v___x_2054_);
if (v_isSharedCheck_2078_ == 0)
{
v___x_2073_ = v___x_2054_;
v_isShared_2074_ = v_isSharedCheck_2078_;
goto v_resetjp_2072_;
}
else
{
lean_inc(v_a_2071_);
lean_dec(v___x_2054_);
v___x_2073_ = lean_box(0);
v_isShared_2074_ = v_isSharedCheck_2078_;
goto v_resetjp_2072_;
}
v_resetjp_2072_:
{
lean_object* v___x_2076_; 
if (v_isShared_2074_ == 0)
{
v___x_2076_ = v___x_2073_;
goto v_reusejp_2075_;
}
else
{
lean_object* v_reuseFailAlloc_2077_; 
v_reuseFailAlloc_2077_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2077_, 0, v_a_2071_);
v___x_2076_ = v_reuseFailAlloc_2077_;
goto v_reusejp_2075_;
}
v_reusejp_2075_:
{
return v___x_2076_;
}
}
}
}
}
case 12:
{
lean_object* v_fvarId_2080_; lean_object* v_n_2081_; uint8_t v_check_2082_; uint8_t v_persistent_2083_; lean_object* v_k_2084_; lean_object* v___x_2085_; 
v_fvarId_2080_ = lean_ctor_get(v_c_1710_, 0);
lean_inc(v_fvarId_2080_);
v_n_2081_ = lean_ctor_get(v_c_1710_, 1);
lean_inc(v_n_2081_);
v_check_2082_ = lean_ctor_get_uint8(v_c_1710_, sizeof(void*)*4);
v_persistent_2083_ = lean_ctor_get_uint8(v_c_1710_, sizeof(void*)*4 + 1);
v_k_2084_ = lean_ctor_get(v_c_1710_, 3);
lean_inc_ref(v_k_2084_);
lean_dec_ref_known(v_c_1710_, 4);
v___x_2085_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_fvarId_2080_, v_a_1711_);
lean_dec(v_fvarId_2080_);
if (lean_obj_tag(v___x_2085_) == 0)
{
lean_object* v_a_2086_; 
v_a_2086_ = lean_ctor_get(v___x_2085_, 0);
lean_inc(v_a_2086_);
lean_dec_ref_known(v___x_2085_, 1);
if (lean_obj_tag(v_a_2086_) == 0)
{
lean_object* v_id_2087_; lean_object* v___x_2088_; 
v_id_2087_ = lean_ctor_get(v_a_2086_, 0);
lean_inc(v_id_2087_);
lean_dec_ref_known(v_a_2086_, 1);
v___x_2088_ = l_Lean_IR_ToIR_lowerCode(v_k_2084_, v_a_1711_, v_a_1712_, v_a_1713_);
if (lean_obj_tag(v___x_2088_) == 0)
{
lean_object* v_a_2089_; lean_object* v___x_2091_; uint8_t v_isShared_2092_; uint8_t v_isSharedCheck_2097_; 
v_a_2089_ = lean_ctor_get(v___x_2088_, 0);
v_isSharedCheck_2097_ = !lean_is_exclusive(v___x_2088_);
if (v_isSharedCheck_2097_ == 0)
{
v___x_2091_ = v___x_2088_;
v_isShared_2092_ = v_isSharedCheck_2097_;
goto v_resetjp_2090_;
}
else
{
lean_inc(v_a_2089_);
lean_dec(v___x_2088_);
v___x_2091_ = lean_box(0);
v_isShared_2092_ = v_isSharedCheck_2097_;
goto v_resetjp_2090_;
}
v_resetjp_2090_:
{
lean_object* v___x_2093_; lean_object* v___x_2095_; 
v___x_2093_ = lean_alloc_ctor(7, 3, 2);
lean_ctor_set(v___x_2093_, 0, v_id_2087_);
lean_ctor_set(v___x_2093_, 1, v_n_2081_);
lean_ctor_set(v___x_2093_, 2, v_a_2089_);
lean_ctor_set_uint8(v___x_2093_, sizeof(void*)*3, v_check_2082_);
lean_ctor_set_uint8(v___x_2093_, sizeof(void*)*3 + 1, v_persistent_2083_);
if (v_isShared_2092_ == 0)
{
lean_ctor_set(v___x_2091_, 0, v___x_2093_);
v___x_2095_ = v___x_2091_;
goto v_reusejp_2094_;
}
else
{
lean_object* v_reuseFailAlloc_2096_; 
v_reuseFailAlloc_2096_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2096_, 0, v___x_2093_);
v___x_2095_ = v_reuseFailAlloc_2096_;
goto v_reusejp_2094_;
}
v_reusejp_2094_:
{
return v___x_2095_;
}
}
}
else
{
lean_dec(v_id_2087_);
lean_dec(v_n_2081_);
return v___x_2088_;
}
}
else
{
lean_object* v___x_2098_; lean_object* v___x_2099_; 
lean_dec(v_a_2086_);
lean_dec_ref(v_k_2084_);
lean_dec(v_n_2081_);
v___x_2098_ = lean_obj_once(&l_Lean_IR_ToIR_lowerCode___closed__13, &l_Lean_IR_ToIR_lowerCode___closed__13_once, _init_l_Lean_IR_ToIR_lowerCode___closed__13);
v___x_2099_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v___x_2098_, v_a_1711_, v_a_1712_, v_a_1713_);
return v___x_2099_;
}
}
else
{
lean_object* v_a_2100_; lean_object* v___x_2102_; uint8_t v_isShared_2103_; uint8_t v_isSharedCheck_2107_; 
lean_dec_ref(v_k_2084_);
lean_dec(v_n_2081_);
v_a_2100_ = lean_ctor_get(v___x_2085_, 0);
v_isSharedCheck_2107_ = !lean_is_exclusive(v___x_2085_);
if (v_isSharedCheck_2107_ == 0)
{
v___x_2102_ = v___x_2085_;
v_isShared_2103_ = v_isSharedCheck_2107_;
goto v_resetjp_2101_;
}
else
{
lean_inc(v_a_2100_);
lean_dec(v___x_2085_);
v___x_2102_ = lean_box(0);
v_isShared_2103_ = v_isSharedCheck_2107_;
goto v_resetjp_2101_;
}
v_resetjp_2101_:
{
lean_object* v___x_2105_; 
if (v_isShared_2103_ == 0)
{
v___x_2105_ = v___x_2102_;
goto v_reusejp_2104_;
}
else
{
lean_object* v_reuseFailAlloc_2106_; 
v_reuseFailAlloc_2106_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2106_, 0, v_a_2100_);
v___x_2105_ = v_reuseFailAlloc_2106_;
goto v_reusejp_2104_;
}
v_reusejp_2104_:
{
return v___x_2105_;
}
}
}
}
default: 
{
lean_object* v_fvarId_2108_; lean_object* v_k_2109_; lean_object* v___x_2111_; uint8_t v_isShared_2112_; uint8_t v_isSharedCheck_2138_; 
v_fvarId_2108_ = lean_ctor_get(v_c_1710_, 0);
v_k_2109_ = lean_ctor_get(v_c_1710_, 1);
v_isSharedCheck_2138_ = !lean_is_exclusive(v_c_1710_);
if (v_isSharedCheck_2138_ == 0)
{
v___x_2111_ = v_c_1710_;
v_isShared_2112_ = v_isSharedCheck_2138_;
goto v_resetjp_2110_;
}
else
{
lean_inc(v_k_2109_);
lean_inc(v_fvarId_2108_);
lean_dec(v_c_1710_);
v___x_2111_ = lean_box(0);
v_isShared_2112_ = v_isSharedCheck_2138_;
goto v_resetjp_2110_;
}
v_resetjp_2110_:
{
lean_object* v___x_2113_; 
v___x_2113_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_fvarId_2108_, v_a_1711_);
lean_dec(v_fvarId_2108_);
if (lean_obj_tag(v___x_2113_) == 0)
{
lean_object* v_a_2114_; 
v_a_2114_ = lean_ctor_get(v___x_2113_, 0);
lean_inc(v_a_2114_);
lean_dec_ref_known(v___x_2113_, 1);
if (lean_obj_tag(v_a_2114_) == 0)
{
lean_object* v_id_2115_; lean_object* v___x_2116_; 
v_id_2115_ = lean_ctor_get(v_a_2114_, 0);
lean_inc(v_id_2115_);
lean_dec_ref_known(v_a_2114_, 1);
v___x_2116_ = l_Lean_IR_ToIR_lowerCode(v_k_2109_, v_a_1711_, v_a_1712_, v_a_1713_);
if (lean_obj_tag(v___x_2116_) == 0)
{
lean_object* v_a_2117_; lean_object* v___x_2119_; uint8_t v_isShared_2120_; uint8_t v_isSharedCheck_2127_; 
v_a_2117_ = lean_ctor_get(v___x_2116_, 0);
v_isSharedCheck_2127_ = !lean_is_exclusive(v___x_2116_);
if (v_isSharedCheck_2127_ == 0)
{
v___x_2119_ = v___x_2116_;
v_isShared_2120_ = v_isSharedCheck_2127_;
goto v_resetjp_2118_;
}
else
{
lean_inc(v_a_2117_);
lean_dec(v___x_2116_);
v___x_2119_ = lean_box(0);
v_isShared_2120_ = v_isSharedCheck_2127_;
goto v_resetjp_2118_;
}
v_resetjp_2118_:
{
lean_object* v___x_2122_; 
if (v_isShared_2112_ == 0)
{
lean_ctor_set_tag(v___x_2111_, 8);
lean_ctor_set(v___x_2111_, 1, v_a_2117_);
lean_ctor_set(v___x_2111_, 0, v_id_2115_);
v___x_2122_ = v___x_2111_;
goto v_reusejp_2121_;
}
else
{
lean_object* v_reuseFailAlloc_2126_; 
v_reuseFailAlloc_2126_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2126_, 0, v_id_2115_);
lean_ctor_set(v_reuseFailAlloc_2126_, 1, v_a_2117_);
v___x_2122_ = v_reuseFailAlloc_2126_;
goto v_reusejp_2121_;
}
v_reusejp_2121_:
{
lean_object* v___x_2124_; 
if (v_isShared_2120_ == 0)
{
lean_ctor_set(v___x_2119_, 0, v___x_2122_);
v___x_2124_ = v___x_2119_;
goto v_reusejp_2123_;
}
else
{
lean_object* v_reuseFailAlloc_2125_; 
v_reuseFailAlloc_2125_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2125_, 0, v___x_2122_);
v___x_2124_ = v_reuseFailAlloc_2125_;
goto v_reusejp_2123_;
}
v_reusejp_2123_:
{
return v___x_2124_;
}
}
}
}
else
{
lean_dec(v_id_2115_);
lean_del_object(v___x_2111_);
return v___x_2116_;
}
}
else
{
lean_object* v___x_2128_; lean_object* v___x_2129_; 
lean_dec(v_a_2114_);
lean_del_object(v___x_2111_);
lean_dec_ref(v_k_2109_);
v___x_2128_ = lean_obj_once(&l_Lean_IR_ToIR_lowerCode___closed__14, &l_Lean_IR_ToIR_lowerCode___closed__14_once, _init_l_Lean_IR_ToIR_lowerCode___closed__14);
v___x_2129_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v___x_2128_, v_a_1711_, v_a_1712_, v_a_1713_);
return v___x_2129_;
}
}
else
{
lean_object* v_a_2130_; lean_object* v___x_2132_; uint8_t v_isShared_2133_; uint8_t v_isSharedCheck_2137_; 
lean_del_object(v___x_2111_);
lean_dec_ref(v_k_2109_);
v_a_2130_ = lean_ctor_get(v___x_2113_, 0);
v_isSharedCheck_2137_ = !lean_is_exclusive(v___x_2113_);
if (v_isSharedCheck_2137_ == 0)
{
v___x_2132_ = v___x_2113_;
v_isShared_2133_ = v_isSharedCheck_2137_;
goto v_resetjp_2131_;
}
else
{
lean_inc(v_a_2130_);
lean_dec(v___x_2113_);
v___x_2132_ = lean_box(0);
v_isShared_2133_ = v_isSharedCheck_2137_;
goto v_resetjp_2131_;
}
v_resetjp_2131_:
{
lean_object* v___x_2135_; 
if (v_isShared_2133_ == 0)
{
v___x_2135_ = v___x_2132_;
goto v_reusejp_2134_;
}
else
{
lean_object* v_reuseFailAlloc_2136_; 
v_reuseFailAlloc_2136_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2136_, 0, v_a_2130_);
v___x_2135_ = v_reuseFailAlloc_2136_;
goto v_reusejp_2134_;
}
v_reusejp_2134_:
{
return v___x_2135_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___flat___redArg(lean_object* v_fvarId_2139_, lean_object* v_binderName_2140_, lean_object* v_type_2141_, lean_object* v_value_2142_, lean_object* v_k_2143_, lean_object* v_a_2144_, lean_object* v_a_2145_, lean_object* v_a_2146_){
_start:
{
lean_object* v___x_2148_; 
v___x_2148_ = l_Lean_IR_ToIR_bindErased___redArg(v_fvarId_2139_, v_a_2144_);
if (lean_obj_tag(v___x_2148_) == 0)
{
lean_object* v___x_2149_; 
lean_dec_ref_known(v___x_2148_, 1);
v___x_2149_ = l_Lean_IR_ToIR_lowerCode(v_k_2143_, v_a_2144_, v_a_2145_, v_a_2146_);
return v___x_2149_;
}
else
{
lean_object* v_a_2150_; lean_object* v___x_2152_; uint8_t v_isShared_2153_; uint8_t v_isSharedCheck_2157_; 
lean_dec_ref(v_k_2143_);
v_a_2150_ = lean_ctor_get(v___x_2148_, 0);
v_isSharedCheck_2157_ = !lean_is_exclusive(v___x_2148_);
if (v_isSharedCheck_2157_ == 0)
{
v___x_2152_ = v___x_2148_;
v_isShared_2153_ = v_isSharedCheck_2157_;
goto v_resetjp_2151_;
}
else
{
lean_inc(v_a_2150_);
lean_dec(v___x_2148_);
v___x_2152_ = lean_box(0);
v_isShared_2153_ = v_isSharedCheck_2157_;
goto v_resetjp_2151_;
}
v_resetjp_2151_:
{
lean_object* v___x_2155_; 
if (v_isShared_2153_ == 0)
{
v___x_2155_ = v___x_2152_;
goto v_reusejp_2154_;
}
else
{
lean_object* v_reuseFailAlloc_2156_; 
v_reuseFailAlloc_2156_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2156_, 0, v_a_2150_);
v___x_2155_ = v_reuseFailAlloc_2156_;
goto v_reusejp_2154_;
}
v_reusejp_2154_:
{
return v___x_2155_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___flat___redArg___boxed(lean_object* v_fvarId_2158_, lean_object* v_binderName_2159_, lean_object* v_type_2160_, lean_object* v_value_2161_, lean_object* v_k_2162_, lean_object* v_a_2163_, lean_object* v_a_2164_, lean_object* v_a_2165_, lean_object* v_a_2166_){
_start:
{
lean_object* v_res_2167_; 
v_res_2167_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___flat___redArg(v_fvarId_2158_, v_binderName_2159_, v_type_2160_, v_value_2161_, v_k_2162_, v_a_2163_, v_a_2164_, v_a_2165_);
lean_dec(v_a_2165_);
lean_dec_ref(v_a_2164_);
lean_dec(v_a_2163_);
lean_dec(v_value_2161_);
lean_dec_ref(v_type_2160_);
lean_dec(v_binderName_2159_);
return v_res_2167_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue___boxed(lean_object* v_decl_2168_, lean_object* v_k_2169_, lean_object* v_fvarId_2170_, lean_object* v_f_2171_, lean_object* v_a_2172_, lean_object* v_a_2173_, lean_object* v_a_2174_, lean_object* v_a_2175_){
_start:
{
lean_object* v_res_2176_; 
v_res_2176_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue(v_decl_2168_, v_k_2169_, v_fvarId_2170_, v_f_2171_, v_a_2172_, v_a_2173_, v_a_2174_);
lean_dec(v_a_2174_);
lean_dec_ref(v_a_2173_);
lean_dec(v_a_2172_);
lean_dec(v_fvarId_2170_);
return v_res_2176_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__4___boxed(lean_object* v_sz_2177_, lean_object* v_i_2178_, lean_object* v_bs_2179_, lean_object* v___y_2180_, lean_object* v___y_2181_, lean_object* v___y_2182_, lean_object* v___y_2183_){
_start:
{
size_t v_sz_boxed_2184_; size_t v_i_boxed_2185_; lean_object* v_res_2186_; 
v_sz_boxed_2184_ = lean_unbox_usize(v_sz_2177_);
lean_dec(v_sz_2177_);
v_i_boxed_2185_ = lean_unbox_usize(v_i_2178_);
lean_dec(v_i_2178_);
v_res_2186_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__4(v_sz_boxed_2184_, v_i_boxed_2185_, v_bs_2179_, v___y_2180_, v___y_2181_, v___y_2182_);
lean_dec(v___y_2182_);
lean_dec_ref(v___y_2181_);
lean_dec(v___y_2180_);
return v_res_2186_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerAlt___boxed(lean_object* v_a_2187_, lean_object* v_a_2188_, lean_object* v_a_2189_, lean_object* v_a_2190_, lean_object* v_a_2191_){
_start:
{
lean_object* v_res_2192_; 
v_res_2192_ = l_Lean_IR_ToIR_lowerAlt(v_a_2187_, v_a_2188_, v_a_2189_, v_a_2190_);
lean_dec(v_a_2190_);
lean_dec_ref(v_a_2189_);
lean_dec(v_a_2188_);
return v_res_2192_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___boxed(lean_object* v_decl_2193_, lean_object* v_k_2194_, lean_object* v_a_2195_, lean_object* v_a_2196_, lean_object* v_a_2197_, lean_object* v_a_2198_){
_start:
{
lean_object* v_res_2199_; 
v_res_2199_ = l_Lean_IR_ToIR_lowerLet(v_decl_2193_, v_k_2194_, v_a_2195_, v_a_2196_, v_a_2197_);
lean_dec(v_a_2197_);
lean_dec_ref(v_a_2196_);
lean_dec(v_a_2195_);
return v_res_2199_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerCode___boxed(lean_object* v_c_2200_, lean_object* v_a_2201_, lean_object* v_a_2202_, lean_object* v_a_2203_, lean_object* v_a_2204_){
_start:
{
lean_object* v_res_2205_; 
v_res_2205_ = l_Lean_IR_ToIR_lowerCode(v_c_2200_, v_a_2201_, v_a_2202_, v_a_2203_);
lean_dec(v_a_2203_);
lean_dec_ref(v_a_2202_);
lean_dec(v_a_2201_);
return v_res_2205_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___flat(lean_object* v_fvarId_2206_, lean_object* v_binderName_2207_, lean_object* v_type_2208_, lean_object* v_value_2209_, lean_object* v_k_2210_, lean_object* v_x_2211_, lean_object* v_a_2212_, lean_object* v_a_2213_, lean_object* v_a_2214_){
_start:
{
lean_object* v___x_2216_; 
v___x_2216_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___flat___redArg(v_fvarId_2206_, v_binderName_2207_, v_type_2208_, v_value_2209_, v_k_2210_, v_a_2212_, v_a_2213_, v_a_2214_);
return v___x_2216_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___flat___boxed(lean_object* v_fvarId_2217_, lean_object* v_binderName_2218_, lean_object* v_type_2219_, lean_object* v_value_2220_, lean_object* v_k_2221_, lean_object* v_x_2222_, lean_object* v_a_2223_, lean_object* v_a_2224_, lean_object* v_a_2225_, lean_object* v_a_2226_){
_start:
{
lean_object* v_res_2227_; 
v_res_2227_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___flat(v_fvarId_2217_, v_binderName_2218_, v_type_2219_, v_value_2220_, v_k_2221_, v_x_2222_, v_a_2223_, v_a_2224_, v_a_2225_);
lean_dec(v_a_2225_);
lean_dec_ref(v_a_2224_);
lean_dec(v_a_2223_);
lean_dec(v_value_2220_);
lean_dec_ref(v_type_2219_);
lean_dec(v_binderName_2218_);
return v_res_2227_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased(lean_object* v_decl_2228_, lean_object* v_k_2229_, lean_object* v_x_2230_, lean_object* v_a_2231_, lean_object* v_a_2232_, lean_object* v_a_2233_){
_start:
{
lean_object* v___f_2235_; lean_object* v___f_2236_; lean_object* v___f_2237_; lean_object* v___f_2238_; lean_object* v___x_2239_; 
v___f_2235_ = lean_ctor_get(v_decl_2228_, 0);
lean_inc(v___f_2235_);
v___f_2236_ = lean_ctor_get(v_decl_2228_, 1);
lean_inc(v___f_2236_);
v___f_2237_ = lean_ctor_get(v_decl_2228_, 2);
lean_inc_ref(v___f_2237_);
v___f_2238_ = lean_ctor_get(v_decl_2228_, 3);
lean_inc(v___f_2238_);
lean_dec_ref(v_decl_2228_);
v___x_2239_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___flat___redArg(v___f_2235_, v___f_2236_, v___f_2237_, v___f_2238_, v_k_2229_, v_a_2231_, v_a_2232_, v_a_2233_);
lean_dec(v___f_2238_);
lean_dec_ref(v___f_2237_);
lean_dec(v___f_2236_);
return v___x_2239_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___boxed(lean_object* v_decl_2240_, lean_object* v_k_2241_, lean_object* v_x_2242_, lean_object* v_a_2243_, lean_object* v_a_2244_, lean_object* v_a_2245_, lean_object* v_a_2246_){
_start:
{
lean_object* v_res_2247_; 
v_res_2247_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased(v_decl_2240_, v_k_2241_, v_x_2242_, v_a_2243_, v_a_2244_, v_a_2245_);
lean_dec(v_a_2245_);
lean_dec_ref(v_a_2244_);
lean_dec(v_a_2243_);
return v_res_2247_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__2(size_t v_sz_2248_, size_t v_i_2249_, lean_object* v_bs_2250_, lean_object* v___y_2251_, lean_object* v___y_2252_, lean_object* v___y_2253_){
_start:
{
lean_object* v___x_2255_; 
v___x_2255_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__2___redArg(v_sz_2248_, v_i_2249_, v_bs_2250_, v___y_2251_);
return v___x_2255_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__2___boxed(lean_object* v_sz_2256_, lean_object* v_i_2257_, lean_object* v_bs_2258_, lean_object* v___y_2259_, lean_object* v___y_2260_, lean_object* v___y_2261_, lean_object* v___y_2262_){
_start:
{
size_t v_sz_boxed_2263_; size_t v_i_boxed_2264_; lean_object* v_res_2265_; 
v_sz_boxed_2263_ = lean_unbox_usize(v_sz_2256_);
lean_dec(v_sz_2256_);
v_i_boxed_2264_ = lean_unbox_usize(v_i_2257_);
lean_dec(v_i_2257_);
v_res_2265_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__2(v_sz_boxed_2263_, v_i_boxed_2264_, v_bs_2258_, v___y_2259_, v___y_2260_, v___y_2261_);
lean_dec(v___y_2261_);
lean_dec_ref(v___y_2260_);
lean_dec(v___y_2259_);
return v_res_2265_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3(size_t v_sz_2266_, size_t v_i_2267_, lean_object* v_bs_2268_, lean_object* v___y_2269_, lean_object* v___y_2270_, lean_object* v___y_2271_){
_start:
{
lean_object* v___x_2273_; 
v___x_2273_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___redArg(v_sz_2266_, v_i_2267_, v_bs_2268_, v___y_2269_);
return v___x_2273_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___boxed(lean_object* v_sz_2274_, lean_object* v_i_2275_, lean_object* v_bs_2276_, lean_object* v___y_2277_, lean_object* v___y_2278_, lean_object* v___y_2279_, lean_object* v___y_2280_){
_start:
{
size_t v_sz_boxed_2281_; size_t v_i_boxed_2282_; lean_object* v_res_2283_; 
v_sz_boxed_2281_ = lean_unbox_usize(v_sz_2274_);
lean_dec(v_sz_2274_);
v_i_boxed_2282_ = lean_unbox_usize(v_i_2275_);
lean_dec(v_i_2275_);
v_res_2283_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3(v_sz_boxed_2281_, v_i_boxed_2282_, v_bs_2276_, v___y_2277_, v___y_2278_, v___y_2279_);
lean_dec(v___y_2279_);
lean_dec_ref(v___y_2278_);
lean_dec(v___y_2277_);
return v_res_2283_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_ToIR_lowerLet_spec__7(lean_object* v_as_2284_, size_t v_sz_2285_, size_t v_i_2286_, lean_object* v_b_2287_, lean_object* v___y_2288_, lean_object* v___y_2289_, lean_object* v___y_2290_){
_start:
{
lean_object* v___x_2292_; 
v___x_2292_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_ToIR_lowerLet_spec__7___redArg(v_as_2284_, v_sz_2285_, v_i_2286_, v_b_2287_, v___y_2288_);
return v___x_2292_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_ToIR_lowerLet_spec__7___boxed(lean_object* v_as_2293_, lean_object* v_sz_2294_, lean_object* v_i_2295_, lean_object* v_b_2296_, lean_object* v___y_2297_, lean_object* v___y_2298_, lean_object* v___y_2299_, lean_object* v___y_2300_){
_start:
{
size_t v_sz_boxed_2301_; size_t v_i_boxed_2302_; lean_object* v_res_2303_; 
v_sz_boxed_2301_ = lean_unbox_usize(v_sz_2294_);
lean_dec(v_sz_2294_);
v_i_boxed_2302_ = lean_unbox_usize(v_i_2295_);
lean_dec(v_i_2295_);
v_res_2303_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_ToIR_lowerLet_spec__7(v_as_2293_, v_sz_boxed_2301_, v_i_boxed_2302_, v_b_2296_, v___y_2297_, v___y_2298_, v___y_2299_);
lean_dec(v___y_2299_);
lean_dec_ref(v___y_2298_);
lean_dec(v___y_2297_);
lean_dec_ref(v_as_2293_);
return v_res_2303_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_IR_ToIR_lowerLet_spec__9(lean_object* v_00_u03b2_2304_, lean_object* v_m_2305_, lean_object* v_a_2306_){
_start:
{
uint8_t v___x_2307_; 
v___x_2307_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_IR_ToIR_lowerLet_spec__9___redArg(v_m_2305_, v_a_2306_);
return v___x_2307_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_IR_ToIR_lowerLet_spec__9___boxed(lean_object* v_00_u03b2_2308_, lean_object* v_m_2309_, lean_object* v_a_2310_){
_start:
{
uint8_t v_res_2311_; lean_object* v_r_2312_; 
v_res_2311_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_IR_ToIR_lowerLet_spec__9(v_00_u03b2_2308_, v_m_2309_, v_a_2310_);
lean_dec(v_a_2310_);
lean_dec_ref(v_m_2309_);
v_r_2312_ = lean_box(v_res_2311_);
return v_r_2312_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_ToIR_lowerLet_spec__10(lean_object* v_00_u03b2_2313_, lean_object* v_m_2314_, lean_object* v_a_2315_, lean_object* v_b_2316_){
_start:
{
lean_object* v___x_2317_; 
v___x_2317_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_ToIR_lowerLet_spec__10___redArg(v_m_2314_, v_a_2315_, v_b_2316_);
return v___x_2317_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_ToIR_lowerLet_spec__10_spec__11(lean_object* v_00_u03b2_2318_, lean_object* v_a_2319_, lean_object* v_b_2320_, lean_object* v_x_2321_){
_start:
{
lean_object* v___x_2322_; 
v___x_2322_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_ToIR_lowerLet_spec__10_spec__11___redArg(v_a_2319_, v_b_2320_, v_x_2321_);
return v___x_2322_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerDecl(lean_object* v_d_2323_, lean_object* v_a_2324_, lean_object* v_a_2325_, lean_object* v_a_2326_){
_start:
{
lean_object* v_toSignature_2328_; lean_object* v_value_2329_; lean_object* v_name_2330_; lean_object* v_type_2331_; lean_object* v_params_2332_; size_t v_sz_2333_; size_t v___x_2334_; lean_object* v___x_2335_; 
v_toSignature_2328_ = lean_ctor_get(v_d_2323_, 0);
lean_inc_ref(v_toSignature_2328_);
v_value_2329_ = lean_ctor_get(v_d_2323_, 1);
lean_inc_ref(v_value_2329_);
lean_dec_ref(v_d_2323_);
v_name_2330_ = lean_ctor_get(v_toSignature_2328_, 0);
lean_inc(v_name_2330_);
v_type_2331_ = lean_ctor_get(v_toSignature_2328_, 2);
lean_inc_ref(v_type_2331_);
v_params_2332_ = lean_ctor_get(v_toSignature_2328_, 3);
lean_inc_ref(v_params_2332_);
lean_dec_ref(v_toSignature_2328_);
v_sz_2333_ = lean_array_size(v_params_2332_);
v___x_2334_ = ((size_t)0ULL);
v___x_2335_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__2___redArg(v_sz_2333_, v___x_2334_, v_params_2332_, v_a_2324_);
if (lean_obj_tag(v___x_2335_) == 0)
{
lean_object* v_a_2336_; lean_object* v___x_2338_; uint8_t v_isShared_2339_; uint8_t v_isSharedCheck_2410_; 
v_a_2336_ = lean_ctor_get(v___x_2335_, 0);
v_isSharedCheck_2410_ = !lean_is_exclusive(v___x_2335_);
if (v_isSharedCheck_2410_ == 0)
{
v___x_2338_ = v___x_2335_;
v_isShared_2339_ = v_isSharedCheck_2410_;
goto v_resetjp_2337_;
}
else
{
lean_inc(v_a_2336_);
lean_dec(v___x_2335_);
v___x_2338_ = lean_box(0);
v_isShared_2339_ = v_isSharedCheck_2410_;
goto v_resetjp_2337_;
}
v_resetjp_2337_:
{
lean_object* v___x_2340_; 
v___x_2340_ = l_Lean_IR_toIRType(v_type_2331_);
if (lean_obj_tag(v_value_2329_) == 0)
{
lean_object* v_code_2341_; lean_object* v___x_2343_; uint8_t v_isShared_2344_; uint8_t v_isSharedCheck_2385_; 
lean_del_object(v___x_2338_);
v_code_2341_ = lean_ctor_get(v_value_2329_, 0);
v_isSharedCheck_2385_ = !lean_is_exclusive(v_value_2329_);
if (v_isSharedCheck_2385_ == 0)
{
v___x_2343_ = v_value_2329_;
v_isShared_2344_ = v_isSharedCheck_2385_;
goto v_resetjp_2342_;
}
else
{
lean_inc(v_code_2341_);
lean_dec(v_value_2329_);
v___x_2343_ = lean_box(0);
v_isShared_2344_ = v_isSharedCheck_2385_;
goto v_resetjp_2342_;
}
v_resetjp_2342_:
{
lean_object* v___x_2345_; 
v___x_2345_ = l_Lean_IR_ToIR_lowerCode(v_code_2341_, v_a_2324_, v_a_2325_, v_a_2326_);
if (lean_obj_tag(v___x_2345_) == 0)
{
lean_object* v_a_2346_; lean_object* v___x_2348_; uint8_t v_isShared_2349_; uint8_t v_isSharedCheck_2376_; 
v_a_2346_ = lean_ctor_get(v___x_2345_, 0);
v_isSharedCheck_2376_ = !lean_is_exclusive(v___x_2345_);
if (v_isSharedCheck_2376_ == 0)
{
v___x_2348_ = v___x_2345_;
v_isShared_2349_ = v_isSharedCheck_2376_;
goto v_resetjp_2347_;
}
else
{
lean_inc(v_a_2346_);
lean_dec(v___x_2345_);
v___x_2348_ = lean_box(0);
v_isShared_2349_ = v_isSharedCheck_2376_;
goto v_resetjp_2347_;
}
v_resetjp_2347_:
{
lean_object* v___x_2350_; lean_object* v_nextJpId_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; lean_object* v___x_2354_; lean_object* v_nextVarId_2355_; lean_object* v___x_2357_; uint8_t v_isShared_2358_; uint8_t v_isSharedCheck_2371_; 
v___x_2350_ = lean_st_ref_get(v_a_2324_);
v_nextJpId_2351_ = lean_ctor_get(v___x_2350_, 3);
lean_inc(v_nextJpId_2351_);
lean_dec(v___x_2350_);
v___x_2352_ = lean_unsigned_to_nat(1u);
v___x_2353_ = lean_nat_sub(v_nextJpId_2351_, v___x_2352_);
lean_dec(v_nextJpId_2351_);
v___x_2354_ = lean_st_ref_get(v_a_2324_);
v_nextVarId_2355_ = lean_ctor_get(v___x_2354_, 2);
v_isSharedCheck_2371_ = !lean_is_exclusive(v___x_2354_);
if (v_isSharedCheck_2371_ == 0)
{
lean_object* v_unused_2372_; lean_object* v_unused_2373_; lean_object* v_unused_2374_; lean_object* v_unused_2375_; 
v_unused_2372_ = lean_ctor_get(v___x_2354_, 4);
lean_dec(v_unused_2372_);
v_unused_2373_ = lean_ctor_get(v___x_2354_, 3);
lean_dec(v_unused_2373_);
v_unused_2374_ = lean_ctor_get(v___x_2354_, 1);
lean_dec(v_unused_2374_);
v_unused_2375_ = lean_ctor_get(v___x_2354_, 0);
lean_dec(v_unused_2375_);
v___x_2357_ = v___x_2354_;
v_isShared_2358_ = v_isSharedCheck_2371_;
goto v_resetjp_2356_;
}
else
{
lean_inc(v_nextVarId_2355_);
lean_dec(v___x_2354_);
v___x_2357_ = lean_box(0);
v_isShared_2358_ = v_isSharedCheck_2371_;
goto v_resetjp_2356_;
}
v_resetjp_2356_:
{
lean_object* v___x_2359_; lean_object* v___x_2360_; lean_object* v___x_2361_; lean_object* v___x_2363_; 
v___x_2359_ = lean_nat_sub(v_nextVarId_2355_, v___x_2352_);
lean_dec(v_nextVarId_2355_);
v___x_2360_ = lean_box(0);
v___x_2361_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2361_, 0, v___x_2360_);
lean_ctor_set(v___x_2361_, 1, v___x_2353_);
lean_ctor_set(v___x_2361_, 2, v___x_2359_);
if (v_isShared_2358_ == 0)
{
lean_ctor_set(v___x_2357_, 4, v___x_2361_);
lean_ctor_set(v___x_2357_, 3, v_a_2346_);
lean_ctor_set(v___x_2357_, 2, v___x_2340_);
lean_ctor_set(v___x_2357_, 1, v_a_2336_);
lean_ctor_set(v___x_2357_, 0, v_name_2330_);
v___x_2363_ = v___x_2357_;
goto v_reusejp_2362_;
}
else
{
lean_object* v_reuseFailAlloc_2370_; 
v_reuseFailAlloc_2370_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2370_, 0, v_name_2330_);
lean_ctor_set(v_reuseFailAlloc_2370_, 1, v_a_2336_);
lean_ctor_set(v_reuseFailAlloc_2370_, 2, v___x_2340_);
lean_ctor_set(v_reuseFailAlloc_2370_, 3, v_a_2346_);
lean_ctor_set(v_reuseFailAlloc_2370_, 4, v___x_2361_);
v___x_2363_ = v_reuseFailAlloc_2370_;
goto v_reusejp_2362_;
}
v_reusejp_2362_:
{
lean_object* v___x_2365_; 
if (v_isShared_2344_ == 0)
{
lean_ctor_set_tag(v___x_2343_, 1);
lean_ctor_set(v___x_2343_, 0, v___x_2363_);
v___x_2365_ = v___x_2343_;
goto v_reusejp_2364_;
}
else
{
lean_object* v_reuseFailAlloc_2369_; 
v_reuseFailAlloc_2369_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2369_, 0, v___x_2363_);
v___x_2365_ = v_reuseFailAlloc_2369_;
goto v_reusejp_2364_;
}
v_reusejp_2364_:
{
lean_object* v___x_2367_; 
if (v_isShared_2349_ == 0)
{
lean_ctor_set(v___x_2348_, 0, v___x_2365_);
v___x_2367_ = v___x_2348_;
goto v_reusejp_2366_;
}
else
{
lean_object* v_reuseFailAlloc_2368_; 
v_reuseFailAlloc_2368_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2368_, 0, v___x_2365_);
v___x_2367_ = v_reuseFailAlloc_2368_;
goto v_reusejp_2366_;
}
v_reusejp_2366_:
{
return v___x_2367_;
}
}
}
}
}
}
else
{
lean_object* v_a_2377_; lean_object* v___x_2379_; uint8_t v_isShared_2380_; uint8_t v_isSharedCheck_2384_; 
lean_del_object(v___x_2343_);
lean_dec(v___x_2340_);
lean_dec(v_a_2336_);
lean_dec(v_name_2330_);
v_a_2377_ = lean_ctor_get(v___x_2345_, 0);
v_isSharedCheck_2384_ = !lean_is_exclusive(v___x_2345_);
if (v_isSharedCheck_2384_ == 0)
{
v___x_2379_ = v___x_2345_;
v_isShared_2380_ = v_isSharedCheck_2384_;
goto v_resetjp_2378_;
}
else
{
lean_inc(v_a_2377_);
lean_dec(v___x_2345_);
v___x_2379_ = lean_box(0);
v_isShared_2380_ = v_isSharedCheck_2384_;
goto v_resetjp_2378_;
}
v_resetjp_2378_:
{
lean_object* v___x_2382_; 
if (v_isShared_2380_ == 0)
{
v___x_2382_ = v___x_2379_;
goto v_reusejp_2381_;
}
else
{
lean_object* v_reuseFailAlloc_2383_; 
v_reuseFailAlloc_2383_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2383_, 0, v_a_2377_);
v___x_2382_ = v_reuseFailAlloc_2383_;
goto v_reusejp_2381_;
}
v_reusejp_2381_:
{
return v___x_2382_;
}
}
}
}
}
else
{
lean_object* v_externAttrData_2386_; lean_object* v___x_2388_; uint8_t v_isShared_2389_; uint8_t v_isSharedCheck_2409_; 
v_externAttrData_2386_ = lean_ctor_get(v_value_2329_, 0);
v_isSharedCheck_2409_ = !lean_is_exclusive(v_value_2329_);
if (v_isSharedCheck_2409_ == 0)
{
v___x_2388_ = v_value_2329_;
v_isShared_2389_ = v_isSharedCheck_2409_;
goto v_resetjp_2387_;
}
else
{
lean_inc(v_externAttrData_2386_);
lean_dec(v_value_2329_);
v___x_2388_ = lean_box(0);
v_isShared_2389_ = v_isSharedCheck_2409_;
goto v_resetjp_2387_;
}
v_resetjp_2387_:
{
uint8_t v___x_2390_; 
v___x_2390_ = l_List_isEmpty___redArg(v_externAttrData_2386_);
if (v___x_2390_ == 0)
{
lean_object* v___x_2391_; lean_object* v___x_2393_; 
v___x_2391_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_2391_, 0, v_name_2330_);
lean_ctor_set(v___x_2391_, 1, v_a_2336_);
lean_ctor_set(v___x_2391_, 2, v___x_2340_);
lean_ctor_set(v___x_2391_, 3, v_externAttrData_2386_);
if (v_isShared_2389_ == 0)
{
lean_ctor_set(v___x_2388_, 0, v___x_2391_);
v___x_2393_ = v___x_2388_;
goto v_reusejp_2392_;
}
else
{
lean_object* v_reuseFailAlloc_2397_; 
v_reuseFailAlloc_2397_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2397_, 0, v___x_2391_);
v___x_2393_ = v_reuseFailAlloc_2397_;
goto v_reusejp_2392_;
}
v_reusejp_2392_:
{
lean_object* v___x_2395_; 
if (v_isShared_2339_ == 0)
{
lean_ctor_set(v___x_2338_, 0, v___x_2393_);
v___x_2395_ = v___x_2338_;
goto v_reusejp_2394_;
}
else
{
lean_object* v_reuseFailAlloc_2396_; 
v_reuseFailAlloc_2396_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2396_, 0, v___x_2393_);
v___x_2395_ = v_reuseFailAlloc_2396_;
goto v_reusejp_2394_;
}
v_reusejp_2394_:
{
return v___x_2395_;
}
}
}
else
{
lean_object* v___x_2398_; lean_object* v___x_2399_; lean_object* v___x_2401_; uint8_t v_isShared_2402_; uint8_t v_isSharedCheck_2407_; 
lean_del_object(v___x_2388_);
lean_dec(v_externAttrData_2386_);
lean_del_object(v___x_2338_);
v___x_2398_ = l_Lean_IR_mkDummyExternDecl(v_name_2330_, v_a_2336_, v___x_2340_);
v___x_2399_ = l_Lean_IR_ToIR_addDecl___redArg(v___x_2398_, v_a_2326_);
v_isSharedCheck_2407_ = !lean_is_exclusive(v___x_2399_);
if (v_isSharedCheck_2407_ == 0)
{
lean_object* v_unused_2408_; 
v_unused_2408_ = lean_ctor_get(v___x_2399_, 0);
lean_dec(v_unused_2408_);
v___x_2401_ = v___x_2399_;
v_isShared_2402_ = v_isSharedCheck_2407_;
goto v_resetjp_2400_;
}
else
{
lean_dec(v___x_2399_);
v___x_2401_ = lean_box(0);
v_isShared_2402_ = v_isSharedCheck_2407_;
goto v_resetjp_2400_;
}
v_resetjp_2400_:
{
lean_object* v___x_2403_; lean_object* v___x_2405_; 
v___x_2403_ = lean_box(0);
if (v_isShared_2402_ == 0)
{
lean_ctor_set(v___x_2401_, 0, v___x_2403_);
v___x_2405_ = v___x_2401_;
goto v_reusejp_2404_;
}
else
{
lean_object* v_reuseFailAlloc_2406_; 
v_reuseFailAlloc_2406_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2406_, 0, v___x_2403_);
v___x_2405_ = v_reuseFailAlloc_2406_;
goto v_reusejp_2404_;
}
v_reusejp_2404_:
{
return v___x_2405_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2411_; lean_object* v___x_2413_; uint8_t v_isShared_2414_; uint8_t v_isSharedCheck_2418_; 
lean_dec_ref(v_type_2331_);
lean_dec(v_name_2330_);
lean_dec_ref(v_value_2329_);
v_a_2411_ = lean_ctor_get(v___x_2335_, 0);
v_isSharedCheck_2418_ = !lean_is_exclusive(v___x_2335_);
if (v_isSharedCheck_2418_ == 0)
{
v___x_2413_ = v___x_2335_;
v_isShared_2414_ = v_isSharedCheck_2418_;
goto v_resetjp_2412_;
}
else
{
lean_inc(v_a_2411_);
lean_dec(v___x_2335_);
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
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerDecl___boxed(lean_object* v_d_2419_, lean_object* v_a_2420_, lean_object* v_a_2421_, lean_object* v_a_2422_, lean_object* v_a_2423_){
_start:
{
lean_object* v_res_2424_; 
v_res_2424_ = l_Lean_IR_ToIR_lowerDecl(v_d_2419_, v_a_2420_, v_a_2421_, v_a_2422_);
lean_dec(v_a_2422_);
lean_dec_ref(v_a_2421_);
lean_dec(v_a_2420_);
return v_res_2424_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_toIR_spec__0(lean_object* v_as_2425_, size_t v_sz_2426_, size_t v_i_2427_, lean_object* v_b_2428_, lean_object* v___y_2429_, lean_object* v___y_2430_){
_start:
{
uint8_t v___x_2432_; 
v___x_2432_ = lean_usize_dec_lt(v_i_2427_, v_sz_2426_);
if (v___x_2432_ == 0)
{
lean_object* v___x_2433_; 
v___x_2433_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2433_, 0, v_b_2428_);
return v___x_2433_;
}
else
{
lean_object* v_a_2435_; lean_object* v_a_2439_; lean_object* v___x_2440_; lean_object* v___x_2441_; 
v_a_2439_ = lean_array_uget_borrowed(v_as_2425_, v_i_2427_);
lean_inc(v_a_2439_);
v___x_2440_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_lowerDecl___boxed), 5, 1);
lean_closure_set(v___x_2440_, 0, v_a_2439_);
v___x_2441_ = l_Lean_IR_ToIR_M_run___redArg(v___x_2440_, v___y_2429_, v___y_2430_);
if (lean_obj_tag(v___x_2441_) == 0)
{
lean_object* v_a_2442_; 
v_a_2442_ = lean_ctor_get(v___x_2441_, 0);
lean_inc(v_a_2442_);
lean_dec_ref_known(v___x_2441_, 1);
if (lean_obj_tag(v_a_2442_) == 1)
{
lean_object* v_val_2443_; lean_object* v___x_2444_; 
v_val_2443_ = lean_ctor_get(v_a_2442_, 0);
lean_inc(v_val_2443_);
lean_dec_ref_known(v_a_2442_, 1);
v___x_2444_ = lean_array_push(v_b_2428_, v_val_2443_);
v_a_2435_ = v___x_2444_;
goto v___jp_2434_;
}
else
{
lean_dec(v_a_2442_);
v_a_2435_ = v_b_2428_;
goto v___jp_2434_;
}
}
else
{
lean_object* v_a_2445_; lean_object* v___x_2447_; uint8_t v_isShared_2448_; uint8_t v_isSharedCheck_2452_; 
lean_dec_ref(v_b_2428_);
v_a_2445_ = lean_ctor_get(v___x_2441_, 0);
v_isSharedCheck_2452_ = !lean_is_exclusive(v___x_2441_);
if (v_isSharedCheck_2452_ == 0)
{
v___x_2447_ = v___x_2441_;
v_isShared_2448_ = v_isSharedCheck_2452_;
goto v_resetjp_2446_;
}
else
{
lean_inc(v_a_2445_);
lean_dec(v___x_2441_);
v___x_2447_ = lean_box(0);
v_isShared_2448_ = v_isSharedCheck_2452_;
goto v_resetjp_2446_;
}
v_resetjp_2446_:
{
lean_object* v___x_2450_; 
if (v_isShared_2448_ == 0)
{
v___x_2450_ = v___x_2447_;
goto v_reusejp_2449_;
}
else
{
lean_object* v_reuseFailAlloc_2451_; 
v_reuseFailAlloc_2451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2451_, 0, v_a_2445_);
v___x_2450_ = v_reuseFailAlloc_2451_;
goto v_reusejp_2449_;
}
v_reusejp_2449_:
{
return v___x_2450_;
}
}
}
v___jp_2434_:
{
size_t v___x_2436_; size_t v___x_2437_; 
v___x_2436_ = ((size_t)1ULL);
v___x_2437_ = lean_usize_add(v_i_2427_, v___x_2436_);
v_i_2427_ = v___x_2437_;
v_b_2428_ = v_a_2435_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_toIR_spec__0___boxed(lean_object* v_as_2453_, lean_object* v_sz_2454_, lean_object* v_i_2455_, lean_object* v_b_2456_, lean_object* v___y_2457_, lean_object* v___y_2458_, lean_object* v___y_2459_){
_start:
{
size_t v_sz_boxed_2460_; size_t v_i_boxed_2461_; lean_object* v_res_2462_; 
v_sz_boxed_2460_ = lean_unbox_usize(v_sz_2454_);
lean_dec(v_sz_2454_);
v_i_boxed_2461_ = lean_unbox_usize(v_i_2455_);
lean_dec(v_i_2455_);
v_res_2462_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_toIR_spec__0(v_as_2453_, v_sz_boxed_2460_, v_i_boxed_2461_, v_b_2456_, v___y_2457_, v___y_2458_);
lean_dec(v___y_2458_);
lean_dec_ref(v___y_2457_);
lean_dec_ref(v_as_2453_);
return v_res_2462_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_toIR(lean_object* v_decls_2465_, lean_object* v_a_2466_, lean_object* v_a_2467_){
_start:
{
lean_object* v_irDecls_2469_; size_t v_sz_2470_; size_t v___x_2471_; lean_object* v___x_2472_; 
v_irDecls_2469_ = ((lean_object*)(l_Lean_IR_toIR___closed__0));
v_sz_2470_ = lean_array_size(v_decls_2465_);
v___x_2471_ = ((size_t)0ULL);
v___x_2472_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_toIR_spec__0(v_decls_2465_, v_sz_2470_, v___x_2471_, v_irDecls_2469_, v_a_2466_, v_a_2467_);
return v___x_2472_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_toIR___boxed(lean_object* v_decls_2473_, lean_object* v_a_2474_, lean_object* v_a_2475_, lean_object* v_a_2476_){
_start:
{
lean_object* v_res_2477_; 
v_res_2477_ = l_Lean_IR_toIR(v_decls_2473_, v_a_2474_, v_a_2475_);
lean_dec(v_a_2475_);
lean_dec_ref(v_a_2474_);
lean_dec_ref(v_decls_2473_);
return v_res_2477_;
}
}
lean_object* runtime_initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_IR_ToIRType(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_IR_ToIR(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_IR_ToIRType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_IR_ToIR(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin);
lean_object* initialize_Lean_Compiler_IR_ToIRType(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_IR_ToIR(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_IR_ToIRType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_IR_ToIR(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_IR_ToIR(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_IR_ToIR(builtin);
}
#ifdef __cplusplus
}
#endif
