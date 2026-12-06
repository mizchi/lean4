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
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_IR_toIRType(lean_object*);
uint8_t l_Lean_IR_IRType_isScalar(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_IR_instInhabitedArg_default;
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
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
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerAlt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerCode___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2___redArg(lean_object* v_i_209_, lean_object* v_source_210_, lean_object* v_target_211_){
_start:
{
lean_object* v___x_212_; uint8_t v___x_213_; 
v___x_212_ = lean_array_get_size(v_source_210_);
v___x_213_ = lean_nat_dec_lt(v_i_209_, v___x_212_);
if (v___x_213_ == 0)
{
lean_dec_ref(v_source_210_);
lean_dec(v_i_209_);
return v_target_211_;
}
else
{
lean_object* v_es_214_; lean_object* v___x_215_; lean_object* v_source_216_; lean_object* v_target_217_; lean_object* v___x_218_; lean_object* v___x_219_; 
v_es_214_ = lean_array_fget(v_source_210_, v_i_209_);
v___x_215_ = lean_box(0);
v_source_216_ = lean_array_fset(v_source_210_, v_i_209_, v___x_215_);
v_target_217_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2_spec__3___redArg(v_target_211_, v_es_214_);
v___x_218_ = lean_unsigned_to_nat(1u);
v___x_219_ = lean_nat_add(v_i_209_, v___x_218_);
lean_dec(v_i_209_);
v_i_209_ = v___x_219_;
v_source_210_ = v_source_216_;
v_target_211_ = v_target_217_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1___redArg(lean_object* v_data_221_){
_start:
{
lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v_nbuckets_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; 
v___x_222_ = lean_array_get_size(v_data_221_);
v___x_223_ = lean_unsigned_to_nat(2u);
v_nbuckets_224_ = lean_nat_mul(v___x_222_, v___x_223_);
v___x_225_ = lean_unsigned_to_nat(0u);
v___x_226_ = lean_box(0);
v___x_227_ = lean_mk_array(v_nbuckets_224_, v___x_226_);
v___x_228_ = lean_array_propagate_mark(v_data_221_, v___x_227_);
v___x_229_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2___redArg(v___x_225_, v_data_221_, v___x_228_);
return v___x_229_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0___redArg(lean_object* v_m_230_, lean_object* v_a_231_, lean_object* v_b_232_){
_start:
{
lean_object* v_size_233_; lean_object* v_buckets_234_; lean_object* v___x_235_; uint64_t v___x_236_; uint64_t v___x_237_; uint64_t v___x_238_; uint64_t v_fold_239_; uint64_t v___x_240_; uint64_t v___x_241_; uint64_t v___x_242_; size_t v___x_243_; size_t v___x_244_; size_t v___x_245_; size_t v___x_246_; size_t v___x_247_; lean_object* v_bkt_248_; uint8_t v___x_249_; 
v_size_233_ = lean_ctor_get(v_m_230_, 0);
v_buckets_234_ = lean_ctor_get(v_m_230_, 1);
v___x_235_ = lean_array_get_size(v_buckets_234_);
v___x_236_ = l_Lean_instHashableFVarId_hash(v_a_231_);
v___x_237_ = 32ULL;
v___x_238_ = lean_uint64_shift_right(v___x_236_, v___x_237_);
v_fold_239_ = lean_uint64_xor(v___x_236_, v___x_238_);
v___x_240_ = 16ULL;
v___x_241_ = lean_uint64_shift_right(v_fold_239_, v___x_240_);
v___x_242_ = lean_uint64_xor(v_fold_239_, v___x_241_);
v___x_243_ = lean_uint64_to_usize(v___x_242_);
v___x_244_ = lean_usize_of_nat(v___x_235_);
v___x_245_ = ((size_t)1ULL);
v___x_246_ = lean_usize_sub(v___x_244_, v___x_245_);
v___x_247_ = lean_usize_land(v___x_243_, v___x_246_);
v_bkt_248_ = lean_array_uget_borrowed(v_buckets_234_, v___x_247_);
v___x_249_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__0___redArg(v_a_231_, v_bkt_248_);
if (v___x_249_ == 0)
{
lean_object* v___x_251_; uint8_t v_isShared_252_; uint8_t v_isSharedCheck_270_; 
lean_inc_ref(v_buckets_234_);
lean_inc(v_size_233_);
v_isSharedCheck_270_ = !lean_is_exclusive(v_m_230_);
if (v_isSharedCheck_270_ == 0)
{
lean_object* v_unused_271_; lean_object* v_unused_272_; 
v_unused_271_ = lean_ctor_get(v_m_230_, 1);
lean_dec(v_unused_271_);
v_unused_272_ = lean_ctor_get(v_m_230_, 0);
lean_dec(v_unused_272_);
v___x_251_ = v_m_230_;
v_isShared_252_ = v_isSharedCheck_270_;
goto v_resetjp_250_;
}
else
{
lean_dec(v_m_230_);
v___x_251_ = lean_box(0);
v_isShared_252_ = v_isSharedCheck_270_;
goto v_resetjp_250_;
}
v_resetjp_250_:
{
lean_object* v___x_253_; lean_object* v_size_x27_254_; lean_object* v___x_255_; lean_object* v_buckets_x27_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; uint8_t v___x_262_; 
v___x_253_ = lean_unsigned_to_nat(1u);
v_size_x27_254_ = lean_nat_add(v_size_233_, v___x_253_);
lean_dec(v_size_233_);
lean_inc(v_bkt_248_);
v___x_255_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_255_, 0, v_a_231_);
lean_ctor_set(v___x_255_, 1, v_b_232_);
lean_ctor_set(v___x_255_, 2, v_bkt_248_);
v_buckets_x27_256_ = lean_array_uset(v_buckets_234_, v___x_247_, v___x_255_);
v___x_257_ = lean_unsigned_to_nat(4u);
v___x_258_ = lean_nat_mul(v_size_x27_254_, v___x_257_);
v___x_259_ = lean_unsigned_to_nat(3u);
v___x_260_ = lean_nat_div(v___x_258_, v___x_259_);
lean_dec(v___x_258_);
v___x_261_ = lean_array_get_size(v_buckets_x27_256_);
v___x_262_ = lean_nat_dec_le(v___x_260_, v___x_261_);
lean_dec(v___x_260_);
if (v___x_262_ == 0)
{
lean_object* v_val_263_; lean_object* v___x_265_; 
v_val_263_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1___redArg(v_buckets_x27_256_);
if (v_isShared_252_ == 0)
{
lean_ctor_set(v___x_251_, 1, v_val_263_);
lean_ctor_set(v___x_251_, 0, v_size_x27_254_);
v___x_265_ = v___x_251_;
goto v_reusejp_264_;
}
else
{
lean_object* v_reuseFailAlloc_266_; 
v_reuseFailAlloc_266_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_266_, 0, v_size_x27_254_);
lean_ctor_set(v_reuseFailAlloc_266_, 1, v_val_263_);
v___x_265_ = v_reuseFailAlloc_266_;
goto v_reusejp_264_;
}
v_reusejp_264_:
{
return v___x_265_;
}
}
else
{
lean_object* v___x_268_; 
if (v_isShared_252_ == 0)
{
lean_ctor_set(v___x_251_, 1, v_buckets_x27_256_);
lean_ctor_set(v___x_251_, 0, v_size_x27_254_);
v___x_268_ = v___x_251_;
goto v_reusejp_267_;
}
else
{
lean_object* v_reuseFailAlloc_269_; 
v_reuseFailAlloc_269_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_269_, 0, v_size_x27_254_);
lean_ctor_set(v_reuseFailAlloc_269_, 1, v_buckets_x27_256_);
v___x_268_ = v_reuseFailAlloc_269_;
goto v_reusejp_267_;
}
v_reusejp_267_:
{
return v___x_268_;
}
}
}
}
else
{
lean_dec(v_b_232_);
lean_dec(v_a_231_);
return v_m_230_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindVar___redArg(lean_object* v_fvarId_273_, lean_object* v_a_274_){
_start:
{
lean_object* v___x_276_; lean_object* v_vars_277_; lean_object* v_joinPoints_278_; lean_object* v_nextVarId_279_; lean_object* v_nextJpId_280_; lean_object* v_structVars_281_; lean_object* v___x_283_; uint8_t v_isShared_284_; uint8_t v_isSharedCheck_294_; 
v___x_276_ = lean_st_ref_take(v_a_274_);
v_vars_277_ = lean_ctor_get(v___x_276_, 0);
v_joinPoints_278_ = lean_ctor_get(v___x_276_, 1);
v_nextVarId_279_ = lean_ctor_get(v___x_276_, 2);
v_nextJpId_280_ = lean_ctor_get(v___x_276_, 3);
v_structVars_281_ = lean_ctor_get(v___x_276_, 4);
v_isSharedCheck_294_ = !lean_is_exclusive(v___x_276_);
if (v_isSharedCheck_294_ == 0)
{
v___x_283_ = v___x_276_;
v_isShared_284_ = v_isSharedCheck_294_;
goto v_resetjp_282_;
}
else
{
lean_inc(v_structVars_281_);
lean_inc(v_nextJpId_280_);
lean_inc(v_nextVarId_279_);
lean_inc(v_joinPoints_278_);
lean_inc(v_vars_277_);
lean_dec(v___x_276_);
v___x_283_ = lean_box(0);
v_isShared_284_ = v_isSharedCheck_294_;
goto v_resetjp_282_;
}
v_resetjp_282_:
{
lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_290_; 
lean_inc(v_nextVarId_279_);
v___x_285_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_285_, 0, v_nextVarId_279_);
v___x_286_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0___redArg(v_vars_277_, v_fvarId_273_, v___x_285_);
v___x_287_ = lean_unsigned_to_nat(1u);
v___x_288_ = lean_nat_add(v_nextVarId_279_, v___x_287_);
if (v_isShared_284_ == 0)
{
lean_ctor_set(v___x_283_, 2, v___x_288_);
lean_ctor_set(v___x_283_, 0, v___x_286_);
v___x_290_ = v___x_283_;
goto v_reusejp_289_;
}
else
{
lean_object* v_reuseFailAlloc_293_; 
v_reuseFailAlloc_293_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_293_, 0, v___x_286_);
lean_ctor_set(v_reuseFailAlloc_293_, 1, v_joinPoints_278_);
lean_ctor_set(v_reuseFailAlloc_293_, 2, v___x_288_);
lean_ctor_set(v_reuseFailAlloc_293_, 3, v_nextJpId_280_);
lean_ctor_set(v_reuseFailAlloc_293_, 4, v_structVars_281_);
v___x_290_ = v_reuseFailAlloc_293_;
goto v_reusejp_289_;
}
v_reusejp_289_:
{
lean_object* v___x_291_; lean_object* v___x_292_; 
v___x_291_ = lean_st_ref_put(v_a_274_, v___x_290_);
v___x_292_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_292_, 0, v_nextVarId_279_);
return v___x_292_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindVar___redArg___boxed(lean_object* v_fvarId_295_, lean_object* v_a_296_, lean_object* v_a_297_){
_start:
{
lean_object* v_res_298_; 
v_res_298_ = l_Lean_IR_ToIR_bindVar___redArg(v_fvarId_295_, v_a_296_);
lean_dec(v_a_296_);
return v_res_298_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindVar(lean_object* v_fvarId_299_, lean_object* v_a_300_, lean_object* v_a_301_, lean_object* v_a_302_){
_start:
{
lean_object* v___x_304_; 
v___x_304_ = l_Lean_IR_ToIR_bindVar___redArg(v_fvarId_299_, v_a_300_);
return v___x_304_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindVar___boxed(lean_object* v_fvarId_305_, lean_object* v_a_306_, lean_object* v_a_307_, lean_object* v_a_308_, lean_object* v_a_309_){
_start:
{
lean_object* v_res_310_; 
v_res_310_ = l_Lean_IR_ToIR_bindVar(v_fvarId_305_, v_a_306_, v_a_307_, v_a_308_);
lean_dec(v_a_308_);
lean_dec_ref(v_a_307_);
lean_dec(v_a_306_);
return v_res_310_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0(lean_object* v_00_u03b2_311_, lean_object* v_m_312_, lean_object* v_a_313_, lean_object* v_b_314_){
_start:
{
lean_object* v___x_315_; 
v___x_315_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0___redArg(v_m_312_, v_a_313_, v_b_314_);
return v___x_315_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__0(lean_object* v_00_u03b2_316_, lean_object* v_a_317_, lean_object* v_x_318_){
_start:
{
uint8_t v___x_319_; 
v___x_319_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__0___redArg(v_a_317_, v_x_318_);
return v___x_319_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__0___boxed(lean_object* v_00_u03b2_320_, lean_object* v_a_321_, lean_object* v_x_322_){
_start:
{
uint8_t v_res_323_; lean_object* v_r_324_; 
v_res_323_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__0(v_00_u03b2_320_, v_a_321_, v_x_322_);
lean_dec(v_x_322_);
lean_dec(v_a_321_);
v_r_324_ = lean_box(v_res_323_);
return v_r_324_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1(lean_object* v_00_u03b2_325_, lean_object* v_data_326_){
_start:
{
lean_object* v___x_327_; 
v___x_327_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1___redArg(v_data_326_);
return v___x_327_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_328_, lean_object* v_i_329_, lean_object* v_source_330_, lean_object* v_target_331_){
_start:
{
lean_object* v___x_332_; 
v___x_332_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2___redArg(v_i_329_, v_source_330_, v_target_331_);
return v___x_332_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_333_, lean_object* v_x_334_, lean_object* v_x_335_){
_start:
{
lean_object* v___x_336_; 
v___x_336_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1_spec__2_spec__3___redArg(v_x_334_, v_x_335_);
return v___x_336_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindJoinPoint___redArg(lean_object* v_fvarId_337_, lean_object* v_a_338_){
_start:
{
lean_object* v___x_340_; lean_object* v_vars_341_; lean_object* v_joinPoints_342_; lean_object* v_nextVarId_343_; lean_object* v_nextJpId_344_; lean_object* v_structVars_345_; lean_object* v___x_347_; uint8_t v_isShared_348_; uint8_t v_isSharedCheck_357_; 
v___x_340_ = lean_st_ref_take(v_a_338_);
v_vars_341_ = lean_ctor_get(v___x_340_, 0);
v_joinPoints_342_ = lean_ctor_get(v___x_340_, 1);
v_nextVarId_343_ = lean_ctor_get(v___x_340_, 2);
v_nextJpId_344_ = lean_ctor_get(v___x_340_, 3);
v_structVars_345_ = lean_ctor_get(v___x_340_, 4);
v_isSharedCheck_357_ = !lean_is_exclusive(v___x_340_);
if (v_isSharedCheck_357_ == 0)
{
v___x_347_ = v___x_340_;
v_isShared_348_ = v_isSharedCheck_357_;
goto v_resetjp_346_;
}
else
{
lean_inc(v_structVars_345_);
lean_inc(v_nextJpId_344_);
lean_inc(v_nextVarId_343_);
lean_inc(v_joinPoints_342_);
lean_inc(v_vars_341_);
lean_dec(v___x_340_);
v___x_347_ = lean_box(0);
v_isShared_348_ = v_isSharedCheck_357_;
goto v_resetjp_346_;
}
v_resetjp_346_:
{
lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_353_; 
lean_inc(v_nextJpId_344_);
v___x_349_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0___redArg(v_joinPoints_342_, v_fvarId_337_, v_nextJpId_344_);
v___x_350_ = lean_unsigned_to_nat(1u);
v___x_351_ = lean_nat_add(v_nextJpId_344_, v___x_350_);
if (v_isShared_348_ == 0)
{
lean_ctor_set(v___x_347_, 3, v___x_351_);
lean_ctor_set(v___x_347_, 1, v___x_349_);
v___x_353_ = v___x_347_;
goto v_reusejp_352_;
}
else
{
lean_object* v_reuseFailAlloc_356_; 
v_reuseFailAlloc_356_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_356_, 0, v_vars_341_);
lean_ctor_set(v_reuseFailAlloc_356_, 1, v___x_349_);
lean_ctor_set(v_reuseFailAlloc_356_, 2, v_nextVarId_343_);
lean_ctor_set(v_reuseFailAlloc_356_, 3, v___x_351_);
lean_ctor_set(v_reuseFailAlloc_356_, 4, v_structVars_345_);
v___x_353_ = v_reuseFailAlloc_356_;
goto v_reusejp_352_;
}
v_reusejp_352_:
{
lean_object* v___x_354_; lean_object* v___x_355_; 
v___x_354_ = lean_st_ref_put(v_a_338_, v___x_353_);
v___x_355_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_355_, 0, v_nextJpId_344_);
return v___x_355_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindJoinPoint___redArg___boxed(lean_object* v_fvarId_358_, lean_object* v_a_359_, lean_object* v_a_360_){
_start:
{
lean_object* v_res_361_; 
v_res_361_ = l_Lean_IR_ToIR_bindJoinPoint___redArg(v_fvarId_358_, v_a_359_);
lean_dec(v_a_359_);
return v_res_361_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindJoinPoint(lean_object* v_fvarId_362_, lean_object* v_a_363_, lean_object* v_a_364_, lean_object* v_a_365_){
_start:
{
lean_object* v___x_367_; 
v___x_367_ = l_Lean_IR_ToIR_bindJoinPoint___redArg(v_fvarId_362_, v_a_363_);
return v___x_367_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindJoinPoint___boxed(lean_object* v_fvarId_368_, lean_object* v_a_369_, lean_object* v_a_370_, lean_object* v_a_371_, lean_object* v_a_372_){
_start:
{
lean_object* v_res_373_; 
v_res_373_ = l_Lean_IR_ToIR_bindJoinPoint(v_fvarId_368_, v_a_369_, v_a_370_, v_a_371_);
lean_dec(v_a_371_);
lean_dec_ref(v_a_370_);
lean_dec(v_a_369_);
return v_res_373_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_mkFreshVar___redArg(lean_object* v_a_374_){
_start:
{
lean_object* v___x_376_; lean_object* v_vars_377_; lean_object* v_joinPoints_378_; lean_object* v_nextVarId_379_; lean_object* v_nextJpId_380_; lean_object* v_structVars_381_; lean_object* v___x_383_; uint8_t v_isShared_384_; uint8_t v_isSharedCheck_392_; 
v___x_376_ = lean_st_ref_take(v_a_374_);
v_vars_377_ = lean_ctor_get(v___x_376_, 0);
v_joinPoints_378_ = lean_ctor_get(v___x_376_, 1);
v_nextVarId_379_ = lean_ctor_get(v___x_376_, 2);
v_nextJpId_380_ = lean_ctor_get(v___x_376_, 3);
v_structVars_381_ = lean_ctor_get(v___x_376_, 4);
v_isSharedCheck_392_ = !lean_is_exclusive(v___x_376_);
if (v_isSharedCheck_392_ == 0)
{
v___x_383_ = v___x_376_;
v_isShared_384_ = v_isSharedCheck_392_;
goto v_resetjp_382_;
}
else
{
lean_inc(v_structVars_381_);
lean_inc(v_nextJpId_380_);
lean_inc(v_nextVarId_379_);
lean_inc(v_joinPoints_378_);
lean_inc(v_vars_377_);
lean_dec(v___x_376_);
v___x_383_ = lean_box(0);
v_isShared_384_ = v_isSharedCheck_392_;
goto v_resetjp_382_;
}
v_resetjp_382_:
{
lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_388_; 
v___x_385_ = lean_unsigned_to_nat(1u);
v___x_386_ = lean_nat_add(v_nextVarId_379_, v___x_385_);
if (v_isShared_384_ == 0)
{
lean_ctor_set(v___x_383_, 2, v___x_386_);
v___x_388_ = v___x_383_;
goto v_reusejp_387_;
}
else
{
lean_object* v_reuseFailAlloc_391_; 
v_reuseFailAlloc_391_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_391_, 0, v_vars_377_);
lean_ctor_set(v_reuseFailAlloc_391_, 1, v_joinPoints_378_);
lean_ctor_set(v_reuseFailAlloc_391_, 2, v___x_386_);
lean_ctor_set(v_reuseFailAlloc_391_, 3, v_nextJpId_380_);
lean_ctor_set(v_reuseFailAlloc_391_, 4, v_structVars_381_);
v___x_388_ = v_reuseFailAlloc_391_;
goto v_reusejp_387_;
}
v_reusejp_387_:
{
lean_object* v___x_389_; lean_object* v___x_390_; 
v___x_389_ = lean_st_ref_put(v_a_374_, v___x_388_);
v___x_390_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_390_, 0, v_nextVarId_379_);
return v___x_390_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_mkFreshVar___redArg___boxed(lean_object* v_a_393_, lean_object* v_a_394_){
_start:
{
lean_object* v_res_395_; 
v_res_395_ = l_Lean_IR_ToIR_mkFreshVar___redArg(v_a_393_);
lean_dec(v_a_393_);
return v_res_395_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_mkFreshVar(lean_object* v_a_396_, lean_object* v_a_397_, lean_object* v_a_398_){
_start:
{
lean_object* v___x_400_; 
v___x_400_ = l_Lean_IR_ToIR_mkFreshVar___redArg(v_a_396_);
return v___x_400_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_mkFreshVar___boxed(lean_object* v_a_401_, lean_object* v_a_402_, lean_object* v_a_403_, lean_object* v_a_404_){
_start:
{
lean_object* v_res_405_; 
v_res_405_ = l_Lean_IR_ToIR_mkFreshVar(v_a_401_, v_a_402_, v_a_403_);
lean_dec(v_a_403_);
lean_dec_ref(v_a_402_);
lean_dec(v_a_401_);
return v_res_405_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindErased___redArg(lean_object* v_fvarId_406_, lean_object* v_a_407_){
_start:
{
lean_object* v___x_409_; lean_object* v_vars_410_; lean_object* v_joinPoints_411_; lean_object* v_nextVarId_412_; lean_object* v_nextJpId_413_; lean_object* v_structVars_414_; lean_object* v___x_416_; uint8_t v_isShared_417_; uint8_t v_isSharedCheck_426_; 
v___x_409_ = lean_st_ref_take(v_a_407_);
v_vars_410_ = lean_ctor_get(v___x_409_, 0);
v_joinPoints_411_ = lean_ctor_get(v___x_409_, 1);
v_nextVarId_412_ = lean_ctor_get(v___x_409_, 2);
v_nextJpId_413_ = lean_ctor_get(v___x_409_, 3);
v_structVars_414_ = lean_ctor_get(v___x_409_, 4);
v_isSharedCheck_426_ = !lean_is_exclusive(v___x_409_);
if (v_isSharedCheck_426_ == 0)
{
v___x_416_ = v___x_409_;
v_isShared_417_ = v_isSharedCheck_426_;
goto v_resetjp_415_;
}
else
{
lean_inc(v_structVars_414_);
lean_inc(v_nextJpId_413_);
lean_inc(v_nextVarId_412_);
lean_inc(v_joinPoints_411_);
lean_inc(v_vars_410_);
lean_dec(v___x_409_);
v___x_416_ = lean_box(0);
v_isShared_417_ = v_isSharedCheck_426_;
goto v_resetjp_415_;
}
v_resetjp_415_:
{
lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_422_; 
v___x_418_ = lean_box(0);
v___x_419_ = lean_box(1);
v___x_420_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0___redArg(v_vars_410_, v_fvarId_406_, v___x_419_);
if (v_isShared_417_ == 0)
{
lean_ctor_set(v___x_416_, 0, v___x_420_);
v___x_422_ = v___x_416_;
goto v_reusejp_421_;
}
else
{
lean_object* v_reuseFailAlloc_425_; 
v_reuseFailAlloc_425_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_425_, 0, v___x_420_);
lean_ctor_set(v_reuseFailAlloc_425_, 1, v_joinPoints_411_);
lean_ctor_set(v_reuseFailAlloc_425_, 2, v_nextVarId_412_);
lean_ctor_set(v_reuseFailAlloc_425_, 3, v_nextJpId_413_);
lean_ctor_set(v_reuseFailAlloc_425_, 4, v_structVars_414_);
v___x_422_ = v_reuseFailAlloc_425_;
goto v_reusejp_421_;
}
v_reusejp_421_:
{
lean_object* v___x_423_; lean_object* v___x_424_; 
v___x_423_ = lean_st_ref_put(v_a_407_, v___x_422_);
v___x_424_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_424_, 0, v___x_418_);
return v___x_424_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindErased___redArg___boxed(lean_object* v_fvarId_427_, lean_object* v_a_428_, lean_object* v_a_429_){
_start:
{
lean_object* v_res_430_; 
v_res_430_ = l_Lean_IR_ToIR_bindErased___redArg(v_fvarId_427_, v_a_428_);
lean_dec(v_a_428_);
return v_res_430_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindErased(lean_object* v_fvarId_431_, lean_object* v_a_432_, lean_object* v_a_433_, lean_object* v_a_434_){
_start:
{
lean_object* v___x_436_; 
v___x_436_ = l_Lean_IR_ToIR_bindErased___redArg(v_fvarId_431_, v_a_432_);
return v___x_436_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_bindErased___boxed(lean_object* v_fvarId_437_, lean_object* v_a_438_, lean_object* v_a_439_, lean_object* v_a_440_, lean_object* v_a_441_){
_start:
{
lean_object* v_res_442_; 
v_res_442_ = l_Lean_IR_ToIR_bindErased(v_fvarId_437_, v_a_438_, v_a_439_, v_a_440_);
lean_dec(v_a_440_);
lean_dec_ref(v_a_439_);
lean_dec(v_a_438_);
return v_res_442_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_addDecl___redArg___lam__0(lean_object* v_addEntryFn_443_, lean_object* v_d_444_, lean_object* v_s_445_){
_start:
{
lean_object* v_importedEntries_446_; lean_object* v_state_447_; lean_object* v___x_449_; uint8_t v_isShared_450_; uint8_t v_isSharedCheck_455_; 
v_importedEntries_446_ = lean_ctor_get(v_s_445_, 0);
v_state_447_ = lean_ctor_get(v_s_445_, 1);
v_isSharedCheck_455_ = !lean_is_exclusive(v_s_445_);
if (v_isSharedCheck_455_ == 0)
{
v___x_449_ = v_s_445_;
v_isShared_450_ = v_isSharedCheck_455_;
goto v_resetjp_448_;
}
else
{
lean_inc(v_state_447_);
lean_inc(v_importedEntries_446_);
lean_dec(v_s_445_);
v___x_449_ = lean_box(0);
v_isShared_450_ = v_isSharedCheck_455_;
goto v_resetjp_448_;
}
v_resetjp_448_:
{
lean_object* v_state_451_; lean_object* v___x_453_; 
v_state_451_ = lean_apply_2(v_addEntryFn_443_, v_state_447_, v_d_444_);
if (v_isShared_450_ == 0)
{
lean_ctor_set(v___x_449_, 1, v_state_451_);
v___x_453_ = v___x_449_;
goto v_reusejp_452_;
}
else
{
lean_object* v_reuseFailAlloc_454_; 
v_reuseFailAlloc_454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_454_, 0, v_importedEntries_446_);
lean_ctor_set(v_reuseFailAlloc_454_, 1, v_state_451_);
v___x_453_ = v_reuseFailAlloc_454_;
goto v_reusejp_452_;
}
v_reusejp_452_:
{
return v___x_453_;
}
}
}
}
static lean_object* _init_l_Lean_IR_ToIR_addDecl___redArg___closed__0(void){
_start:
{
lean_object* v___x_456_; 
v___x_456_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_456_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_addDecl___redArg___closed__1(void){
_start:
{
lean_object* v___x_457_; lean_object* v___x_458_; 
v___x_457_ = lean_obj_once(&l_Lean_IR_ToIR_addDecl___redArg___closed__0, &l_Lean_IR_ToIR_addDecl___redArg___closed__0_once, _init_l_Lean_IR_ToIR_addDecl___redArg___closed__0);
v___x_458_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_458_, 0, v___x_457_);
return v___x_458_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_addDecl___redArg___closed__2(void){
_start:
{
lean_object* v___x_459_; lean_object* v___x_460_; 
v___x_459_ = lean_obj_once(&l_Lean_IR_ToIR_addDecl___redArg___closed__1, &l_Lean_IR_ToIR_addDecl___redArg___closed__1_once, _init_l_Lean_IR_ToIR_addDecl___redArg___closed__1);
v___x_460_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_460_, 0, v___x_459_);
lean_ctor_set(v___x_460_, 1, v___x_459_);
return v___x_460_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_addDecl___redArg(lean_object* v_d_461_, lean_object* v_a_462_){
_start:
{
lean_object* v___x_464_; lean_object* v_env_465_; lean_object* v_nextMacroScope_466_; lean_object* v_ngen_467_; lean_object* v_auxDeclNGen_468_; lean_object* v_traceState_469_; lean_object* v_recordedDeps_470_; lean_object* v_messages_471_; lean_object* v_infoState_472_; lean_object* v_snapshotTasks_473_; lean_object* v___x_475_; uint8_t v_isShared_476_; uint8_t v_isSharedCheck_497_; 
v___x_464_ = lean_st_ref_take(v_a_462_);
v_env_465_ = lean_ctor_get(v___x_464_, 0);
v_nextMacroScope_466_ = lean_ctor_get(v___x_464_, 1);
v_ngen_467_ = lean_ctor_get(v___x_464_, 2);
v_auxDeclNGen_468_ = lean_ctor_get(v___x_464_, 3);
v_traceState_469_ = lean_ctor_get(v___x_464_, 4);
v_recordedDeps_470_ = lean_ctor_get(v___x_464_, 6);
v_messages_471_ = lean_ctor_get(v___x_464_, 7);
v_infoState_472_ = lean_ctor_get(v___x_464_, 8);
v_snapshotTasks_473_ = lean_ctor_get(v___x_464_, 9);
v_isSharedCheck_497_ = !lean_is_exclusive(v___x_464_);
if (v_isSharedCheck_497_ == 0)
{
lean_object* v_unused_498_; 
v_unused_498_ = lean_ctor_get(v___x_464_, 5);
lean_dec(v_unused_498_);
v___x_475_ = v___x_464_;
v_isShared_476_ = v_isSharedCheck_497_;
goto v_resetjp_474_;
}
else
{
lean_inc(v_snapshotTasks_473_);
lean_inc(v_infoState_472_);
lean_inc(v_messages_471_);
lean_inc(v_recordedDeps_470_);
lean_inc(v_traceState_469_);
lean_inc(v_auxDeclNGen_468_);
lean_inc(v_ngen_467_);
lean_inc(v_nextMacroScope_466_);
lean_inc(v_env_465_);
lean_dec(v___x_464_);
v___x_475_ = lean_box(0);
v_isShared_476_ = v_isSharedCheck_497_;
goto v_resetjp_474_;
}
v_resetjp_474_:
{
lean_object* v___x_477_; lean_object* v_toEnvExtension_478_; lean_object* v_addEntryFn_479_; lean_object* v_asyncMode_480_; uint8_t v_logWrites_481_; lean_object* v___x_482_; lean_object* v___y_484_; lean_object* v___f_491_; lean_object* v___x_492_; uint8_t v___x_493_; 
v___x_477_ = l_Lean_IR_declMapExt;
v_toEnvExtension_478_ = lean_ctor_get(v___x_477_, 0);
v_addEntryFn_479_ = lean_ctor_get(v___x_477_, 3);
v_asyncMode_480_ = lean_ctor_get(v_toEnvExtension_478_, 2);
v_logWrites_481_ = lean_ctor_get_uint8(v_toEnvExtension_478_, sizeof(void*)*6);
v___x_482_ = lean_box(0);
lean_inc(v_addEntryFn_479_);
v___f_491_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_addDecl___redArg___lam__0), 3, 2);
lean_closure_set(v___f_491_, 0, v_addEntryFn_479_);
lean_closure_set(v___f_491_, 1, v_d_461_);
v___x_492_ = lean_box(0);
v___x_493_ = 1;
if (v_logWrites_481_ == 0)
{
lean_object* v___x_494_; 
lean_inc_ref(v_toEnvExtension_478_);
v___x_494_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_478_, v_env_465_, v___f_491_, v_asyncMode_480_, v___x_492_, v___x_493_);
v___y_484_ = v___x_494_;
goto v___jp_483_;
}
else
{
lean_object* v___x_495_; lean_object* v___x_496_; 
lean_inc_ref_n(v_toEnvExtension_478_, 2);
v___x_495_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_478_, v_env_465_);
lean_dec_ref(v_env_465_);
v___x_496_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_478_, v___x_495_, v___f_491_, v_asyncMode_480_, v___x_492_, v___x_493_);
v___y_484_ = v___x_496_;
goto v___jp_483_;
}
v___jp_483_:
{
lean_object* v___x_485_; lean_object* v___x_487_; 
v___x_485_ = lean_obj_once(&l_Lean_IR_ToIR_addDecl___redArg___closed__2, &l_Lean_IR_ToIR_addDecl___redArg___closed__2_once, _init_l_Lean_IR_ToIR_addDecl___redArg___closed__2);
if (v_isShared_476_ == 0)
{
lean_ctor_set(v___x_475_, 5, v___x_485_);
lean_ctor_set(v___x_475_, 0, v___y_484_);
v___x_487_ = v___x_475_;
goto v_reusejp_486_;
}
else
{
lean_object* v_reuseFailAlloc_490_; 
v_reuseFailAlloc_490_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_490_, 0, v___y_484_);
lean_ctor_set(v_reuseFailAlloc_490_, 1, v_nextMacroScope_466_);
lean_ctor_set(v_reuseFailAlloc_490_, 2, v_ngen_467_);
lean_ctor_set(v_reuseFailAlloc_490_, 3, v_auxDeclNGen_468_);
lean_ctor_set(v_reuseFailAlloc_490_, 4, v_traceState_469_);
lean_ctor_set(v_reuseFailAlloc_490_, 5, v___x_485_);
lean_ctor_set(v_reuseFailAlloc_490_, 6, v_recordedDeps_470_);
lean_ctor_set(v_reuseFailAlloc_490_, 7, v_messages_471_);
lean_ctor_set(v_reuseFailAlloc_490_, 8, v_infoState_472_);
lean_ctor_set(v_reuseFailAlloc_490_, 9, v_snapshotTasks_473_);
v___x_487_ = v_reuseFailAlloc_490_;
goto v_reusejp_486_;
}
v_reusejp_486_:
{
lean_object* v___x_488_; lean_object* v___x_489_; 
v___x_488_ = lean_st_ref_put(v_a_462_, v___x_487_);
v___x_489_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_489_, 0, v___x_482_);
return v___x_489_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_addDecl___redArg___boxed(lean_object* v_d_499_, lean_object* v_a_500_, lean_object* v_a_501_){
_start:
{
lean_object* v_res_502_; 
v_res_502_ = l_Lean_IR_ToIR_addDecl___redArg(v_d_499_, v_a_500_);
lean_dec(v_a_500_);
return v_res_502_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_addDecl(lean_object* v_d_503_, lean_object* v_a_504_, lean_object* v_a_505_, lean_object* v_a_506_){
_start:
{
lean_object* v___x_508_; 
v___x_508_ = l_Lean_IR_ToIR_addDecl___redArg(v_d_503_, v_a_506_);
return v___x_508_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_addDecl___boxed(lean_object* v_d_509_, lean_object* v_a_510_, lean_object* v_a_511_, lean_object* v_a_512_, lean_object* v_a_513_){
_start:
{
lean_object* v_res_514_; 
v_res_514_ = l_Lean_IR_ToIR_addDecl(v_d_509_, v_a_510_, v_a_511_, v_a_512_);
lean_dec(v_a_512_);
lean_dec_ref(v_a_511_);
lean_dec(v_a_510_);
return v_res_514_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLitValue(lean_object* v_v_515_){
_start:
{
switch(lean_obj_tag(v_v_515_))
{
case 0:
{
lean_object* v_val_516_; lean_object* v___x_518_; uint8_t v_isShared_519_; uint8_t v_isSharedCheck_530_; 
v_val_516_ = lean_ctor_get(v_v_515_, 0);
v_isSharedCheck_530_ = !lean_is_exclusive(v_v_515_);
if (v_isSharedCheck_530_ == 0)
{
v___x_518_ = v_v_515_;
v_isShared_519_ = v_isSharedCheck_530_;
goto v_resetjp_517_;
}
else
{
lean_inc(v_val_516_);
lean_dec(v_v_515_);
v___x_518_ = lean_box(0);
v_isShared_519_ = v_isSharedCheck_530_;
goto v_resetjp_517_;
}
v_resetjp_517_:
{
lean_object* v___y_521_; lean_object* v___x_526_; uint8_t v___x_527_; 
v___x_526_ = lean_uint64_to_nat(4294967296ULL);
v___x_527_ = lean_nat_dec_lt(v_val_516_, v___x_526_);
lean_dec(v___x_526_);
if (v___x_527_ == 0)
{
lean_object* v___x_528_; 
v___x_528_ = lean_box(8);
v___y_521_ = v___x_528_;
goto v___jp_520_;
}
else
{
lean_object* v___x_529_; 
v___x_529_ = lean_box(12);
v___y_521_ = v___x_529_;
goto v___jp_520_;
}
v___jp_520_:
{
lean_object* v___x_523_; 
if (v_isShared_519_ == 0)
{
v___x_523_ = v___x_518_;
goto v_reusejp_522_;
}
else
{
lean_object* v_reuseFailAlloc_525_; 
v_reuseFailAlloc_525_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_525_, 0, v_val_516_);
v___x_523_ = v_reuseFailAlloc_525_;
goto v_reusejp_522_;
}
v_reusejp_522_:
{
lean_object* v___x_524_; 
lean_inc(v___y_521_);
v___x_524_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_524_, 0, v___x_523_);
lean_ctor_set(v___x_524_, 1, v___y_521_);
return v___x_524_;
}
}
}
}
case 1:
{
lean_object* v_val_531_; lean_object* v___x_533_; uint8_t v_isShared_534_; uint8_t v_isSharedCheck_540_; 
v_val_531_ = lean_ctor_get(v_v_515_, 0);
v_isSharedCheck_540_ = !lean_is_exclusive(v_v_515_);
if (v_isSharedCheck_540_ == 0)
{
v___x_533_ = v_v_515_;
v_isShared_534_ = v_isSharedCheck_540_;
goto v_resetjp_532_;
}
else
{
lean_inc(v_val_531_);
lean_dec(v_v_515_);
v___x_533_ = lean_box(0);
v_isShared_534_ = v_isSharedCheck_540_;
goto v_resetjp_532_;
}
v_resetjp_532_:
{
lean_object* v___x_536_; 
if (v_isShared_534_ == 0)
{
v___x_536_ = v___x_533_;
goto v_reusejp_535_;
}
else
{
lean_object* v_reuseFailAlloc_539_; 
v_reuseFailAlloc_539_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_539_, 0, v_val_531_);
v___x_536_ = v_reuseFailAlloc_539_;
goto v_reusejp_535_;
}
v_reusejp_535_:
{
lean_object* v___x_537_; lean_object* v___x_538_; 
v___x_537_ = lean_box(7);
v___x_538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_538_, 0, v___x_536_);
lean_ctor_set(v___x_538_, 1, v___x_537_);
return v___x_538_;
}
}
}
case 2:
{
uint8_t v_val_541_; lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; 
v_val_541_ = lean_ctor_get_uint8(v_v_515_, 0);
lean_dec_ref_known(v_v_515_, 0);
v___x_542_ = lean_uint8_to_nat(v_val_541_);
v___x_543_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_543_, 0, v___x_542_);
v___x_544_ = lean_box(1);
v___x_545_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_545_, 0, v___x_543_);
lean_ctor_set(v___x_545_, 1, v___x_544_);
return v___x_545_;
}
case 3:
{
uint16_t v_val_546_; lean_object* v___x_547_; lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v___x_550_; 
v_val_546_ = lean_ctor_get_uint16(v_v_515_, 0);
lean_dec_ref_known(v_v_515_, 0);
v___x_547_ = lean_uint16_to_nat(v_val_546_);
v___x_548_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_548_, 0, v___x_547_);
v___x_549_ = lean_box(2);
v___x_550_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_550_, 0, v___x_548_);
lean_ctor_set(v___x_550_, 1, v___x_549_);
return v___x_550_;
}
case 4:
{
uint32_t v_val_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; 
v_val_551_ = lean_ctor_get_uint32(v_v_515_, 0);
lean_dec_ref_known(v_v_515_, 0);
v___x_552_ = lean_uint32_to_nat(v_val_551_);
v___x_553_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_553_, 0, v___x_552_);
v___x_554_ = lean_box(3);
v___x_555_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_555_, 0, v___x_553_);
lean_ctor_set(v___x_555_, 1, v___x_554_);
return v___x_555_;
}
case 5:
{
uint64_t v_val_556_; lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; 
v_val_556_ = lean_ctor_get_uint64(v_v_515_, 0);
lean_dec_ref_known(v_v_515_, 0);
v___x_557_ = lean_uint64_to_nat(v_val_556_);
v___x_558_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_558_, 0, v___x_557_);
v___x_559_ = lean_box(4);
v___x_560_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_560_, 0, v___x_558_);
lean_ctor_set(v___x_560_, 1, v___x_559_);
return v___x_560_;
}
default: 
{
uint64_t v_val_561_; lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; lean_object* v___x_565_; 
v_val_561_ = lean_ctor_get_uint64(v_v_515_, 0);
lean_dec_ref_known(v_v_515_, 0);
v___x_562_ = lean_uint64_to_nat(v_val_561_);
v___x_563_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_563_, 0, v___x_562_);
v___x_564_ = lean_box(5);
v___x_565_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_565_, 0, v___x_563_);
lean_ctor_set(v___x_565_, 1, v___x_564_);
return v___x_565_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerArg___redArg(lean_object* v_a_566_, lean_object* v_a_567_){
_start:
{
if (lean_obj_tag(v_a_566_) == 0)
{
lean_object* v___x_569_; lean_object* v___x_570_; 
v___x_569_ = lean_box(1);
v___x_570_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_570_, 0, v___x_569_);
return v___x_570_;
}
else
{
lean_object* v_fvarId_571_; lean_object* v___x_572_; 
v_fvarId_571_ = lean_ctor_get(v_a_566_, 0);
v___x_572_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_fvarId_571_, v_a_567_);
return v___x_572_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerArg___redArg___boxed(lean_object* v_a_573_, lean_object* v_a_574_, lean_object* v_a_575_){
_start:
{
lean_object* v_res_576_; 
v_res_576_ = l_Lean_IR_ToIR_lowerArg___redArg(v_a_573_, v_a_574_);
lean_dec(v_a_574_);
lean_dec(v_a_573_);
return v_res_576_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerArg(lean_object* v_a_577_, lean_object* v_a_578_, lean_object* v_a_579_, lean_object* v_a_580_){
_start:
{
lean_object* v___x_582_; 
v___x_582_ = l_Lean_IR_ToIR_lowerArg___redArg(v_a_577_, v_a_578_);
return v___x_582_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerArg___boxed(lean_object* v_a_583_, lean_object* v_a_584_, lean_object* v_a_585_, lean_object* v_a_586_, lean_object* v_a_587_){
_start:
{
lean_object* v_res_588_; 
v_res_588_ = l_Lean_IR_ToIR_lowerArg(v_a_583_, v_a_584_, v_a_585_, v_a_586_);
lean_dec(v_a_586_);
lean_dec_ref(v_a_585_);
lean_dec(v_a_584_);
lean_dec(v_a_583_);
return v_res_588_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerParam___redArg(lean_object* v_p_589_, lean_object* v_a_590_){
_start:
{
lean_object* v_fvarId_592_; lean_object* v_type_593_; uint8_t v_borrow_594_; lean_object* v___x_595_; lean_object* v_a_596_; lean_object* v___x_598_; uint8_t v_isShared_599_; uint8_t v_isSharedCheck_609_; 
v_fvarId_592_ = lean_ctor_get(v_p_589_, 0);
lean_inc(v_fvarId_592_);
v_type_593_ = lean_ctor_get(v_p_589_, 2);
lean_inc_ref(v_type_593_);
v_borrow_594_ = lean_ctor_get_uint8(v_p_589_, sizeof(void*)*3);
lean_dec_ref(v_p_589_);
v___x_595_ = l_Lean_IR_ToIR_bindVar___redArg(v_fvarId_592_, v_a_590_);
v_a_596_ = lean_ctor_get(v___x_595_, 0);
v_isSharedCheck_609_ = !lean_is_exclusive(v___x_595_);
if (v_isSharedCheck_609_ == 0)
{
v___x_598_ = v___x_595_;
v_isShared_599_ = v_isSharedCheck_609_;
goto v_resetjp_597_;
}
else
{
lean_inc(v_a_596_);
lean_dec(v___x_595_);
v___x_598_ = lean_box(0);
v_isShared_599_ = v_isSharedCheck_609_;
goto v_resetjp_597_;
}
v_resetjp_597_:
{
lean_object* v___x_600_; uint8_t v___y_602_; 
v___x_600_ = l_Lean_IR_toIRType(v_type_593_);
if (v_borrow_594_ == 0)
{
v___y_602_ = v_borrow_594_;
goto v___jp_601_;
}
else
{
uint8_t v___x_607_; 
v___x_607_ = l_Lean_IR_IRType_isScalar(v___x_600_);
if (v___x_607_ == 0)
{
v___y_602_ = v_borrow_594_;
goto v___jp_601_;
}
else
{
uint8_t v___x_608_; 
v___x_608_ = 0;
v___y_602_ = v___x_608_;
goto v___jp_601_;
}
}
v___jp_601_:
{
lean_object* v___x_603_; lean_object* v___x_605_; 
v___x_603_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_603_, 0, v_a_596_);
lean_ctor_set(v___x_603_, 1, v___x_600_);
lean_ctor_set_uint8(v___x_603_, sizeof(void*)*2, v___y_602_);
if (v_isShared_599_ == 0)
{
lean_ctor_set(v___x_598_, 0, v___x_603_);
v___x_605_ = v___x_598_;
goto v_reusejp_604_;
}
else
{
lean_object* v_reuseFailAlloc_606_; 
v_reuseFailAlloc_606_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_606_, 0, v___x_603_);
v___x_605_ = v_reuseFailAlloc_606_;
goto v_reusejp_604_;
}
v_reusejp_604_:
{
return v___x_605_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerParam___redArg___boxed(lean_object* v_p_610_, lean_object* v_a_611_, lean_object* v_a_612_){
_start:
{
lean_object* v_res_613_; 
v_res_613_ = l_Lean_IR_ToIR_lowerParam___redArg(v_p_610_, v_a_611_);
lean_dec(v_a_611_);
return v_res_613_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerParam(lean_object* v_p_614_, lean_object* v_a_615_, lean_object* v_a_616_, lean_object* v_a_617_){
_start:
{
lean_object* v___x_619_; 
v___x_619_ = l_Lean_IR_ToIR_lowerParam___redArg(v_p_614_, v_a_615_);
return v___x_619_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerParam___boxed(lean_object* v_p_620_, lean_object* v_a_621_, lean_object* v_a_622_, lean_object* v_a_623_, lean_object* v_a_624_){
_start:
{
lean_object* v_res_625_; 
v_res_625_ = l_Lean_IR_ToIR_lowerParam(v_p_620_, v_a_621_, v_a_622_, v_a_623_);
lean_dec(v_a_623_);
lean_dec_ref(v_a_622_);
lean_dec(v_a_621_);
return v_res_625_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerCtorInfo(lean_object* v_i_626_){
_start:
{
lean_object* v_name_627_; lean_object* v_cidx_628_; lean_object* v_size_629_; lean_object* v_usize_630_; lean_object* v_ssize_631_; lean_object* v___x_633_; uint8_t v_isShared_634_; uint8_t v_isSharedCheck_638_; 
v_name_627_ = lean_ctor_get(v_i_626_, 0);
v_cidx_628_ = lean_ctor_get(v_i_626_, 1);
v_size_629_ = lean_ctor_get(v_i_626_, 2);
v_usize_630_ = lean_ctor_get(v_i_626_, 3);
v_ssize_631_ = lean_ctor_get(v_i_626_, 4);
v_isSharedCheck_638_ = !lean_is_exclusive(v_i_626_);
if (v_isSharedCheck_638_ == 0)
{
v___x_633_ = v_i_626_;
v_isShared_634_ = v_isSharedCheck_638_;
goto v_resetjp_632_;
}
else
{
lean_inc(v_ssize_631_);
lean_inc(v_usize_630_);
lean_inc(v_size_629_);
lean_inc(v_cidx_628_);
lean_inc(v_name_627_);
lean_dec(v_i_626_);
v___x_633_ = lean_box(0);
v_isShared_634_ = v_isSharedCheck_638_;
goto v_resetjp_632_;
}
v_resetjp_632_:
{
lean_object* v___x_636_; 
if (v_isShared_634_ == 0)
{
v___x_636_ = v___x_633_;
goto v_reusejp_635_;
}
else
{
lean_object* v_reuseFailAlloc_637_; 
v_reuseFailAlloc_637_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_637_, 0, v_name_627_);
lean_ctor_set(v_reuseFailAlloc_637_, 1, v_cidx_628_);
lean_ctor_set(v_reuseFailAlloc_637_, 2, v_size_629_);
lean_ctor_set(v_reuseFailAlloc_637_, 3, v_usize_630_);
lean_ctor_set(v_reuseFailAlloc_637_, 4, v_ssize_631_);
v___x_636_ = v_reuseFailAlloc_637_;
goto v_reusejp_635_;
}
v_reusejp_635_:
{
return v___x_636_;
}
}
}
}
static lean_object* _init_l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1___closed__0(void){
_start:
{
lean_object* v___x_639_; 
v___x_639_ = l_instMonadEIO___redArg();
return v___x_639_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(lean_object* v_msg_642_, lean_object* v___y_643_, lean_object* v___y_644_, lean_object* v___y_645_){
_start:
{
lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v_toApplicative_649_; lean_object* v___x_651_; uint8_t v_isShared_652_; uint8_t v_isSharedCheck_681_; 
v___x_647_ = lean_obj_once(&l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1___closed__0, &l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1___closed__0_once, _init_l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1___closed__0);
v___x_648_ = l_StateRefT_x27_instMonad___redArg(v___x_647_);
v_toApplicative_649_ = lean_ctor_get(v___x_648_, 0);
v_isSharedCheck_681_ = !lean_is_exclusive(v___x_648_);
if (v_isSharedCheck_681_ == 0)
{
lean_object* v_unused_682_; 
v_unused_682_ = lean_ctor_get(v___x_648_, 1);
lean_dec(v_unused_682_);
v___x_651_ = v___x_648_;
v_isShared_652_ = v_isSharedCheck_681_;
goto v_resetjp_650_;
}
else
{
lean_inc(v_toApplicative_649_);
lean_dec(v___x_648_);
v___x_651_ = lean_box(0);
v_isShared_652_ = v_isSharedCheck_681_;
goto v_resetjp_650_;
}
v_resetjp_650_:
{
lean_object* v_toFunctor_653_; lean_object* v_toSeq_654_; lean_object* v_toSeqLeft_655_; lean_object* v_toSeqRight_656_; lean_object* v___x_658_; uint8_t v_isShared_659_; uint8_t v_isSharedCheck_679_; 
v_toFunctor_653_ = lean_ctor_get(v_toApplicative_649_, 0);
v_toSeq_654_ = lean_ctor_get(v_toApplicative_649_, 2);
v_toSeqLeft_655_ = lean_ctor_get(v_toApplicative_649_, 3);
v_toSeqRight_656_ = lean_ctor_get(v_toApplicative_649_, 4);
v_isSharedCheck_679_ = !lean_is_exclusive(v_toApplicative_649_);
if (v_isSharedCheck_679_ == 0)
{
lean_object* v_unused_680_; 
v_unused_680_ = lean_ctor_get(v_toApplicative_649_, 1);
lean_dec(v_unused_680_);
v___x_658_ = v_toApplicative_649_;
v_isShared_659_ = v_isSharedCheck_679_;
goto v_resetjp_657_;
}
else
{
lean_inc(v_toSeqRight_656_);
lean_inc(v_toSeqLeft_655_);
lean_inc(v_toSeq_654_);
lean_inc(v_toFunctor_653_);
lean_dec(v_toApplicative_649_);
v___x_658_ = lean_box(0);
v_isShared_659_ = v_isSharedCheck_679_;
goto v_resetjp_657_;
}
v_resetjp_657_:
{
lean_object* v___f_660_; lean_object* v___f_661_; lean_object* v___f_662_; lean_object* v___f_663_; lean_object* v___x_664_; lean_object* v___f_665_; lean_object* v___f_666_; lean_object* v___f_667_; lean_object* v___x_669_; 
v___f_660_ = ((lean_object*)(l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1___closed__1));
v___f_661_ = ((lean_object*)(l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1___closed__2));
lean_inc_ref(v_toFunctor_653_);
v___f_662_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_662_, 0, v_toFunctor_653_);
v___f_663_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_663_, 0, v_toFunctor_653_);
v___x_664_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_664_, 0, v___f_662_);
lean_ctor_set(v___x_664_, 1, v___f_663_);
v___f_665_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_665_, 0, v_toSeqRight_656_);
v___f_666_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_666_, 0, v_toSeqLeft_655_);
v___f_667_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_667_, 0, v_toSeq_654_);
if (v_isShared_659_ == 0)
{
lean_ctor_set(v___x_658_, 4, v___f_665_);
lean_ctor_set(v___x_658_, 3, v___f_666_);
lean_ctor_set(v___x_658_, 2, v___f_667_);
lean_ctor_set(v___x_658_, 1, v___f_660_);
lean_ctor_set(v___x_658_, 0, v___x_664_);
v___x_669_ = v___x_658_;
goto v_reusejp_668_;
}
else
{
lean_object* v_reuseFailAlloc_678_; 
v_reuseFailAlloc_678_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_678_, 0, v___x_664_);
lean_ctor_set(v_reuseFailAlloc_678_, 1, v___f_660_);
lean_ctor_set(v_reuseFailAlloc_678_, 2, v___f_667_);
lean_ctor_set(v_reuseFailAlloc_678_, 3, v___f_666_);
lean_ctor_set(v_reuseFailAlloc_678_, 4, v___f_665_);
v___x_669_ = v_reuseFailAlloc_678_;
goto v_reusejp_668_;
}
v_reusejp_668_:
{
lean_object* v___x_671_; 
if (v_isShared_652_ == 0)
{
lean_ctor_set(v___x_651_, 1, v___f_661_);
lean_ctor_set(v___x_651_, 0, v___x_669_);
v___x_671_ = v___x_651_;
goto v_reusejp_670_;
}
else
{
lean_object* v_reuseFailAlloc_677_; 
v_reuseFailAlloc_677_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_677_, 0, v___x_669_);
lean_ctor_set(v_reuseFailAlloc_677_, 1, v___f_661_);
v___x_671_ = v_reuseFailAlloc_677_;
goto v_reusejp_670_;
}
v_reusejp_670_:
{
lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_11324__overap_675_; lean_object* v___x_676_; 
v___x_672_ = l_StateRefT_x27_instMonad___redArg(v___x_671_);
v___x_673_ = l_Lean_IR_instInhabitedFnBody_default__1;
v___x_674_ = l_instInhabitedOfMonad___redArg(v___x_672_, v___x_673_);
v___x_11324__overap_675_ = lean_panic_fn_borrowed(v___x_674_, v_msg_642_);
lean_dec(v___x_674_);
lean_inc(v___y_645_);
lean_inc_ref(v___y_644_);
lean_inc(v___y_643_);
v___x_676_ = lean_apply_4(v___x_11324__overap_675_, v___y_643_, v___y_644_, v___y_645_, lean_box(0));
return v___x_676_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1___boxed(lean_object* v_msg_683_, lean_object* v___y_684_, lean_object* v___y_685_, lean_object* v___y_686_, lean_object* v___y_687_){
_start:
{
lean_object* v_res_688_; 
v_res_688_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v_msg_683_, v___y_684_, v___y_685_, v___y_686_);
lean_dec(v___y_686_);
lean_dec_ref(v___y_685_);
lean_dec(v___y_684_);
return v_res_688_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___redArg(size_t v_sz_689_, size_t v_i_690_, lean_object* v_bs_691_, lean_object* v___y_692_){
_start:
{
uint8_t v___x_694_; 
v___x_694_ = lean_usize_dec_lt(v_i_690_, v_sz_689_);
if (v___x_694_ == 0)
{
lean_object* v___x_695_; 
v___x_695_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_695_, 0, v_bs_691_);
return v___x_695_;
}
else
{
lean_object* v_v_696_; lean_object* v___x_697_; lean_object* v_bs_x27_698_; lean_object* v___x_699_; 
v_v_696_ = lean_array_uget(v_bs_691_, v_i_690_);
v___x_697_ = lean_unsigned_to_nat(0u);
v_bs_x27_698_ = lean_array_uset(v_bs_691_, v_i_690_, v___x_697_);
v___x_699_ = l_Lean_IR_ToIR_lowerArg___redArg(v_v_696_, v___y_692_);
lean_dec(v_v_696_);
if (lean_obj_tag(v___x_699_) == 0)
{
lean_object* v_a_700_; size_t v___x_701_; size_t v___x_702_; lean_object* v___x_703_; 
v_a_700_ = lean_ctor_get(v___x_699_, 0);
lean_inc(v_a_700_);
lean_dec_ref_known(v___x_699_, 1);
v___x_701_ = ((size_t)1ULL);
v___x_702_ = lean_usize_add(v_i_690_, v___x_701_);
v___x_703_ = lean_array_uset(v_bs_x27_698_, v_i_690_, v_a_700_);
v_i_690_ = v___x_702_;
v_bs_691_ = v___x_703_;
goto _start;
}
else
{
lean_object* v_a_705_; lean_object* v___x_707_; uint8_t v_isShared_708_; uint8_t v_isSharedCheck_712_; 
lean_dec_ref(v_bs_x27_698_);
v_a_705_ = lean_ctor_get(v___x_699_, 0);
v_isSharedCheck_712_ = !lean_is_exclusive(v___x_699_);
if (v_isSharedCheck_712_ == 0)
{
v___x_707_ = v___x_699_;
v_isShared_708_ = v_isSharedCheck_712_;
goto v_resetjp_706_;
}
else
{
lean_inc(v_a_705_);
lean_dec(v___x_699_);
v___x_707_ = lean_box(0);
v_isShared_708_ = v_isSharedCheck_712_;
goto v_resetjp_706_;
}
v_resetjp_706_:
{
lean_object* v___x_710_; 
if (v_isShared_708_ == 0)
{
v___x_710_ = v___x_707_;
goto v_reusejp_709_;
}
else
{
lean_object* v_reuseFailAlloc_711_; 
v_reuseFailAlloc_711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_711_, 0, v_a_705_);
v___x_710_ = v_reuseFailAlloc_711_;
goto v_reusejp_709_;
}
v_reusejp_709_:
{
return v___x_710_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___redArg___boxed(lean_object* v_sz_713_, lean_object* v_i_714_, lean_object* v_bs_715_, lean_object* v___y_716_, lean_object* v___y_717_){
_start:
{
size_t v_sz_boxed_718_; size_t v_i_boxed_719_; lean_object* v_res_720_; 
v_sz_boxed_718_ = lean_unbox_usize(v_sz_713_);
lean_dec(v_sz_713_);
v_i_boxed_719_ = lean_unbox_usize(v_i_714_);
lean_dec(v_i_714_);
v_res_720_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___redArg(v_sz_boxed_718_, v_i_boxed_719_, v_bs_715_, v___y_716_);
lean_dec(v___y_716_);
return v_res_720_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__2___redArg(size_t v_sz_721_, size_t v_i_722_, lean_object* v_bs_723_, lean_object* v___y_724_){
_start:
{
uint8_t v___x_726_; 
v___x_726_ = lean_usize_dec_lt(v_i_722_, v_sz_721_);
if (v___x_726_ == 0)
{
lean_object* v___x_727_; 
v___x_727_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_727_, 0, v_bs_723_);
return v___x_727_;
}
else
{
lean_object* v_v_728_; lean_object* v___x_729_; lean_object* v_bs_x27_730_; lean_object* v___x_731_; 
v_v_728_ = lean_array_uget(v_bs_723_, v_i_722_);
v___x_729_ = lean_unsigned_to_nat(0u);
v_bs_x27_730_ = lean_array_uset(v_bs_723_, v_i_722_, v___x_729_);
v___x_731_ = l_Lean_IR_ToIR_lowerParam___redArg(v_v_728_, v___y_724_);
if (lean_obj_tag(v___x_731_) == 0)
{
lean_object* v_a_732_; size_t v___x_733_; size_t v___x_734_; lean_object* v___x_735_; 
v_a_732_ = lean_ctor_get(v___x_731_, 0);
lean_inc(v_a_732_);
lean_dec_ref_known(v___x_731_, 1);
v___x_733_ = ((size_t)1ULL);
v___x_734_ = lean_usize_add(v_i_722_, v___x_733_);
v___x_735_ = lean_array_uset(v_bs_x27_730_, v_i_722_, v_a_732_);
v_i_722_ = v___x_734_;
v_bs_723_ = v___x_735_;
goto _start;
}
else
{
lean_object* v_a_737_; lean_object* v___x_739_; uint8_t v_isShared_740_; uint8_t v_isSharedCheck_744_; 
lean_dec_ref(v_bs_x27_730_);
v_a_737_ = lean_ctor_get(v___x_731_, 0);
v_isSharedCheck_744_ = !lean_is_exclusive(v___x_731_);
if (v_isSharedCheck_744_ == 0)
{
v___x_739_ = v___x_731_;
v_isShared_740_ = v_isSharedCheck_744_;
goto v_resetjp_738_;
}
else
{
lean_inc(v_a_737_);
lean_dec(v___x_731_);
v___x_739_ = lean_box(0);
v_isShared_740_ = v_isSharedCheck_744_;
goto v_resetjp_738_;
}
v_resetjp_738_:
{
lean_object* v___x_742_; 
if (v_isShared_740_ == 0)
{
v___x_742_ = v___x_739_;
goto v_reusejp_741_;
}
else
{
lean_object* v_reuseFailAlloc_743_; 
v_reuseFailAlloc_743_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_743_, 0, v_a_737_);
v___x_742_ = v_reuseFailAlloc_743_;
goto v_reusejp_741_;
}
v_reusejp_741_:
{
return v___x_742_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__2___redArg___boxed(lean_object* v_sz_745_, lean_object* v_i_746_, lean_object* v_bs_747_, lean_object* v___y_748_, lean_object* v___y_749_){
_start:
{
size_t v_sz_boxed_750_; size_t v_i_boxed_751_; lean_object* v_res_752_; 
v_sz_boxed_750_ = lean_unbox_usize(v_sz_745_);
lean_dec(v_sz_745_);
v_i_boxed_751_ = lean_unbox_usize(v_i_746_);
lean_dec(v_i_746_);
v_res_752_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__2___redArg(v_sz_boxed_750_, v_i_boxed_751_, v_bs_747_, v___y_748_);
lean_dec(v___y_748_);
return v_res_752_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__2(lean_object* v_continueLet_753_, lean_object* v_var_754_, lean_object* v___y_755_, lean_object* v___y_756_, lean_object* v___y_757_){
_start:
{
lean_object* v___x_759_; lean_object* v___x_760_; 
v___x_759_ = lean_alloc_ctor(12, 1, 0);
lean_ctor_set(v___x_759_, 0, v_var_754_);
lean_inc(v___y_757_);
lean_inc_ref(v___y_756_);
lean_inc(v___y_755_);
v___x_760_ = lean_apply_5(v_continueLet_753_, v___x_759_, v___y_755_, v___y_756_, v___y_757_, lean_box(0));
return v___x_760_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__2___boxed(lean_object* v_continueLet_761_, lean_object* v_var_762_, lean_object* v___y_763_, lean_object* v___y_764_, lean_object* v___y_765_, lean_object* v___y_766_){
_start:
{
lean_object* v_res_767_; 
v_res_767_ = l_Lean_IR_ToIR_lowerLet___lam__2(v_continueLet_761_, v_var_762_, v___y_763_, v___y_764_, v___y_765_);
lean_dec(v___y_765_);
lean_dec_ref(v___y_764_);
lean_dec(v___y_763_);
return v_res_767_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_IR_ToIR_lowerLet_spec__8(lean_object* v_as_768_, size_t v_i_769_, size_t v_stop_770_, lean_object* v_b_771_){
_start:
{
uint8_t v___x_772_; 
v___x_772_ = lean_usize_dec_eq(v_i_769_, v_stop_770_);
if (v___x_772_ == 0)
{
size_t v___x_773_; size_t v___x_774_; lean_object* v___x_775_; lean_object* v_snd_776_; lean_object* v_fst_777_; lean_object* v_fst_778_; lean_object* v_snd_779_; lean_object* v___x_781_; uint8_t v_isShared_782_; uint8_t v_isSharedCheck_789_; 
v___x_773_ = ((size_t)1ULL);
v___x_774_ = lean_usize_sub(v_i_769_, v___x_773_);
v___x_775_ = lean_array_uget_borrowed(v_as_768_, v___x_774_);
v_snd_776_ = lean_ctor_get(v___x_775_, 1);
lean_inc(v_snd_776_);
v_fst_777_ = lean_ctor_get(v___x_775_, 0);
v_fst_778_ = lean_ctor_get(v_snd_776_, 0);
v_snd_779_ = lean_ctor_get(v_snd_776_, 1);
v_isSharedCheck_789_ = !lean_is_exclusive(v_snd_776_);
if (v_isSharedCheck_789_ == 0)
{
v___x_781_ = v_snd_776_;
v_isShared_782_ = v_isSharedCheck_789_;
goto v_resetjp_780_;
}
else
{
lean_inc(v_snd_779_);
lean_inc(v_fst_778_);
lean_dec(v_snd_776_);
v___x_781_ = lean_box(0);
v_isShared_782_ = v_isSharedCheck_789_;
goto v_resetjp_780_;
}
v_resetjp_780_:
{
lean_object* v___x_783_; lean_object* v___x_785_; 
v___x_783_ = lean_box(7);
if (v_isShared_782_ == 0)
{
lean_ctor_set_tag(v___x_781_, 9);
v___x_785_ = v___x_781_;
goto v_reusejp_784_;
}
else
{
lean_object* v_reuseFailAlloc_788_; 
v_reuseFailAlloc_788_ = lean_alloc_ctor(9, 2, 0);
lean_ctor_set(v_reuseFailAlloc_788_, 0, v_fst_778_);
lean_ctor_set(v_reuseFailAlloc_788_, 1, v_snd_779_);
v___x_785_ = v_reuseFailAlloc_788_;
goto v_reusejp_784_;
}
v_reusejp_784_:
{
lean_object* v___x_786_; 
lean_inc(v_fst_777_);
v___x_786_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_786_, 0, v_fst_777_);
lean_ctor_set(v___x_786_, 1, v___x_783_);
lean_ctor_set(v___x_786_, 2, v___x_785_);
lean_ctor_set(v___x_786_, 3, v_b_771_);
v_i_769_ = v___x_774_;
v_b_771_ = v___x_786_;
goto _start;
}
}
}
else
{
return v_b_771_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_IR_ToIR_lowerLet_spec__8___boxed(lean_object* v_as_790_, lean_object* v_i_791_, lean_object* v_stop_792_, lean_object* v_b_793_){
_start:
{
size_t v_i_boxed_794_; size_t v_stop_boxed_795_; lean_object* v_res_796_; 
v_i_boxed_794_ = lean_unbox_usize(v_i_791_);
lean_dec(v_i_791_);
v_stop_boxed_795_ = lean_unbox_usize(v_stop_792_);
lean_dec(v_stop_792_);
v_res_796_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_IR_ToIR_lowerLet_spec__8(v_as_790_, v_i_boxed_794_, v_stop_boxed_795_, v_b_793_);
lean_dec_ref(v_as_790_);
return v_res_796_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_IR_ToIR_lowerLet_spec__9___redArg(lean_object* v_m_797_, lean_object* v_a_798_){
_start:
{
lean_object* v_buckets_799_; lean_object* v___x_800_; uint64_t v___x_801_; uint64_t v___x_802_; uint64_t v___x_803_; uint64_t v_fold_804_; uint64_t v___x_805_; uint64_t v___x_806_; uint64_t v___x_807_; size_t v___x_808_; size_t v___x_809_; size_t v___x_810_; size_t v___x_811_; size_t v___x_812_; lean_object* v___x_813_; uint8_t v___x_814_; 
v_buckets_799_ = lean_ctor_get(v_m_797_, 1);
v___x_800_ = lean_array_get_size(v_buckets_799_);
v___x_801_ = l_Lean_instHashableFVarId_hash(v_a_798_);
v___x_802_ = 32ULL;
v___x_803_ = lean_uint64_shift_right(v___x_801_, v___x_802_);
v_fold_804_ = lean_uint64_xor(v___x_801_, v___x_803_);
v___x_805_ = 16ULL;
v___x_806_ = lean_uint64_shift_right(v_fold_804_, v___x_805_);
v___x_807_ = lean_uint64_xor(v_fold_804_, v___x_806_);
v___x_808_ = lean_uint64_to_usize(v___x_807_);
v___x_809_ = lean_usize_of_nat(v___x_800_);
v___x_810_ = ((size_t)1ULL);
v___x_811_ = lean_usize_sub(v___x_809_, v___x_810_);
v___x_812_ = lean_usize_land(v___x_808_, v___x_811_);
v___x_813_ = lean_array_uget_borrowed(v_buckets_799_, v___x_812_);
v___x_814_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__0___redArg(v_a_798_, v___x_813_);
return v___x_814_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_IR_ToIR_lowerLet_spec__9___redArg___boxed(lean_object* v_m_815_, lean_object* v_a_816_){
_start:
{
uint8_t v_res_817_; lean_object* v_r_818_; 
v_res_817_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_IR_ToIR_lowerLet_spec__9___redArg(v_m_815_, v_a_816_);
lean_dec(v_a_816_);
lean_dec_ref(v_m_815_);
v_r_818_ = lean_box(v_res_817_);
return v_r_818_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__4(lean_object* v_i_819_, lean_object* v_continueLet_820_, lean_object* v_var_821_, lean_object* v_type_822_, lean_object* v_var_823_, lean_object* v___y_824_, lean_object* v___y_825_, lean_object* v___y_826_){
_start:
{
lean_object* v___x_828_; lean_object* v_structVars_832_; uint8_t v___x_833_; 
v___x_828_ = lean_st_ref_get(v___y_824_);
v_structVars_832_ = lean_ctor_get(v___x_828_, 4);
lean_inc_ref(v_structVars_832_);
lean_dec(v___x_828_);
v___x_833_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_IR_ToIR_lowerLet_spec__9___redArg(v_structVars_832_, v_var_821_);
lean_dec_ref(v_structVars_832_);
if (v___x_833_ == 0)
{
goto v___jp_829_;
}
else
{
uint8_t v___x_834_; 
v___x_834_ = l_Lean_IR_IRType_isScalar(v_type_822_);
if (v___x_834_ == 0)
{
goto v___jp_829_;
}
else
{
lean_object* v___x_835_; 
v___x_835_ = l_Lean_IR_ToIR_mkFreshVar___redArg(v___y_824_);
if (lean_obj_tag(v___x_835_) == 0)
{
lean_object* v_a_836_; lean_object* v___x_837_; lean_object* v___x_838_; 
v_a_836_ = lean_ctor_get(v___x_835_, 0);
lean_inc_n(v_a_836_, 2);
lean_dec_ref_known(v___x_835_, 1);
v___x_837_ = lean_alloc_ctor(10, 1, 0);
lean_ctor_set(v___x_837_, 0, v_a_836_);
lean_inc(v___y_826_);
lean_inc_ref(v___y_825_);
lean_inc(v___y_824_);
v___x_838_ = lean_apply_5(v_continueLet_820_, v___x_837_, v___y_824_, v___y_825_, v___y_826_, lean_box(0));
if (lean_obj_tag(v___x_838_) == 0)
{
lean_object* v_a_839_; lean_object* v___x_841_; uint8_t v_isShared_842_; uint8_t v_isSharedCheck_849_; 
v_a_839_ = lean_ctor_get(v___x_838_, 0);
v_isSharedCheck_849_ = !lean_is_exclusive(v___x_838_);
if (v_isSharedCheck_849_ == 0)
{
v___x_841_ = v___x_838_;
v_isShared_842_ = v_isSharedCheck_849_;
goto v_resetjp_840_;
}
else
{
lean_inc(v_a_839_);
lean_dec(v___x_838_);
v___x_841_ = lean_box(0);
v_isShared_842_ = v_isSharedCheck_849_;
goto v_resetjp_840_;
}
v_resetjp_840_:
{
lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_847_; 
v___x_843_ = lean_box(7);
v___x_844_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_844_, 0, v_i_819_);
lean_ctor_set(v___x_844_, 1, v_var_823_);
v___x_845_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_845_, 0, v_a_836_);
lean_ctor_set(v___x_845_, 1, v___x_843_);
lean_ctor_set(v___x_845_, 2, v___x_844_);
lean_ctor_set(v___x_845_, 3, v_a_839_);
if (v_isShared_842_ == 0)
{
lean_ctor_set(v___x_841_, 0, v___x_845_);
v___x_847_ = v___x_841_;
goto v_reusejp_846_;
}
else
{
lean_object* v_reuseFailAlloc_848_; 
v_reuseFailAlloc_848_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_848_, 0, v___x_845_);
v___x_847_ = v_reuseFailAlloc_848_;
goto v_reusejp_846_;
}
v_reusejp_846_:
{
return v___x_847_;
}
}
}
else
{
lean_dec(v_a_836_);
lean_dec(v_var_823_);
lean_dec(v_i_819_);
return v___x_838_;
}
}
else
{
lean_object* v_a_850_; lean_object* v___x_852_; uint8_t v_isShared_853_; uint8_t v_isSharedCheck_857_; 
lean_dec(v_var_823_);
lean_dec_ref(v_continueLet_820_);
lean_dec(v_i_819_);
v_a_850_ = lean_ctor_get(v___x_835_, 0);
v_isSharedCheck_857_ = !lean_is_exclusive(v___x_835_);
if (v_isSharedCheck_857_ == 0)
{
v___x_852_ = v___x_835_;
v_isShared_853_ = v_isSharedCheck_857_;
goto v_resetjp_851_;
}
else
{
lean_inc(v_a_850_);
lean_dec(v___x_835_);
v___x_852_ = lean_box(0);
v_isShared_853_ = v_isSharedCheck_857_;
goto v_resetjp_851_;
}
v_resetjp_851_:
{
lean_object* v___x_855_; 
if (v_isShared_853_ == 0)
{
v___x_855_ = v___x_852_;
goto v_reusejp_854_;
}
else
{
lean_object* v_reuseFailAlloc_856_; 
v_reuseFailAlloc_856_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_856_, 0, v_a_850_);
v___x_855_ = v_reuseFailAlloc_856_;
goto v_reusejp_854_;
}
v_reusejp_854_:
{
return v___x_855_;
}
}
}
}
}
v___jp_829_:
{
lean_object* v___x_830_; lean_object* v___x_831_; 
v___x_830_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_830_, 0, v_i_819_);
lean_ctor_set(v___x_830_, 1, v_var_823_);
lean_inc(v___y_826_);
lean_inc_ref(v___y_825_);
lean_inc(v___y_824_);
v___x_831_ = lean_apply_5(v_continueLet_820_, v___x_830_, v___y_824_, v___y_825_, v___y_826_, lean_box(0));
return v___x_831_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__4___boxed(lean_object* v_i_858_, lean_object* v_continueLet_859_, lean_object* v_var_860_, lean_object* v_type_861_, lean_object* v_var_862_, lean_object* v___y_863_, lean_object* v___y_864_, lean_object* v___y_865_, lean_object* v___y_866_){
_start:
{
lean_object* v_res_867_; 
v_res_867_ = l_Lean_IR_ToIR_lowerLet___lam__4(v_i_858_, v_continueLet_859_, v_var_860_, v_type_861_, v_var_862_, v___y_863_, v___y_864_, v___y_865_);
lean_dec(v___y_865_);
lean_dec_ref(v___y_864_);
lean_dec(v___y_863_);
lean_dec(v_type_861_);
lean_dec(v_var_860_);
return v_res_867_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__5(lean_object* v_i_868_, lean_object* v_continueLet_869_, lean_object* v_var_870_, lean_object* v___y_871_, lean_object* v___y_872_, lean_object* v___y_873_){
_start:
{
lean_object* v___x_875_; lean_object* v___x_876_; 
v___x_875_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_875_, 0, v_i_868_);
lean_ctor_set(v___x_875_, 1, v_var_870_);
lean_inc(v___y_873_);
lean_inc_ref(v___y_872_);
lean_inc(v___y_871_);
v___x_876_ = lean_apply_5(v_continueLet_869_, v___x_875_, v___y_871_, v___y_872_, v___y_873_, lean_box(0));
return v___x_876_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__5___boxed(lean_object* v_i_877_, lean_object* v_continueLet_878_, lean_object* v_var_879_, lean_object* v___y_880_, lean_object* v___y_881_, lean_object* v___y_882_, lean_object* v___y_883_){
_start:
{
lean_object* v_res_884_; 
v_res_884_ = l_Lean_IR_ToIR_lowerLet___lam__5(v_i_877_, v_continueLet_878_, v_var_879_, v___y_880_, v___y_881_, v___y_882_);
lean_dec(v___y_882_);
lean_dec_ref(v___y_881_);
lean_dec(v___y_880_);
return v_res_884_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_ToIR_lowerLet_spec__7___redArg(lean_object* v_as_885_, size_t v_sz_886_, size_t v_i_887_, lean_object* v_b_888_, lean_object* v___y_889_){
_start:
{
lean_object* v_a_892_; uint8_t v___x_896_; 
v___x_896_ = lean_usize_dec_lt(v_i_887_, v_sz_886_);
if (v___x_896_ == 0)
{
lean_object* v___x_897_; 
v___x_897_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_897_, 0, v_b_888_);
return v___x_897_;
}
else
{
lean_object* v_snd_898_; lean_object* v_snd_899_; lean_object* v_fst_900_; lean_object* v___x_902_; uint8_t v_isShared_903_; uint8_t v_isSharedCheck_990_; 
v_snd_898_ = lean_ctor_get(v_b_888_, 1);
lean_inc(v_snd_898_);
v_snd_899_ = lean_ctor_get(v_snd_898_, 1);
lean_inc(v_snd_899_);
v_fst_900_ = lean_ctor_get(v_b_888_, 0);
v_isSharedCheck_990_ = !lean_is_exclusive(v_b_888_);
if (v_isSharedCheck_990_ == 0)
{
lean_object* v_unused_991_; 
v_unused_991_ = lean_ctor_get(v_b_888_, 1);
lean_dec(v_unused_991_);
v___x_902_ = v_b_888_;
v_isShared_903_ = v_isSharedCheck_990_;
goto v_resetjp_901_;
}
else
{
lean_inc(v_fst_900_);
lean_dec(v_b_888_);
v___x_902_ = lean_box(0);
v_isShared_903_ = v_isSharedCheck_990_;
goto v_resetjp_901_;
}
v_resetjp_901_:
{
lean_object* v_fst_904_; lean_object* v___x_906_; uint8_t v_isShared_907_; uint8_t v_isSharedCheck_988_; 
v_fst_904_ = lean_ctor_get(v_snd_898_, 0);
v_isSharedCheck_988_ = !lean_is_exclusive(v_snd_898_);
if (v_isSharedCheck_988_ == 0)
{
lean_object* v_unused_989_; 
v_unused_989_ = lean_ctor_get(v_snd_898_, 1);
lean_dec(v_unused_989_);
v___x_906_ = v_snd_898_;
v_isShared_907_ = v_isSharedCheck_988_;
goto v_resetjp_905_;
}
else
{
lean_inc(v_fst_904_);
lean_dec(v_snd_898_);
v___x_906_ = lean_box(0);
v_isShared_907_ = v_isSharedCheck_988_;
goto v_resetjp_905_;
}
v_resetjp_905_:
{
lean_object* v_array_908_; lean_object* v_start_909_; lean_object* v_stop_910_; uint8_t v___x_911_; 
v_array_908_ = lean_ctor_get(v_snd_899_, 0);
v_start_909_ = lean_ctor_get(v_snd_899_, 1);
v_stop_910_ = lean_ctor_get(v_snd_899_, 2);
v___x_911_ = lean_nat_dec_lt(v_start_909_, v_stop_910_);
if (v___x_911_ == 0)
{
lean_object* v___x_913_; 
if (v_isShared_907_ == 0)
{
v___x_913_ = v___x_906_;
goto v_reusejp_912_;
}
else
{
lean_object* v_reuseFailAlloc_918_; 
v_reuseFailAlloc_918_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_918_, 0, v_fst_904_);
lean_ctor_set(v_reuseFailAlloc_918_, 1, v_snd_899_);
v___x_913_ = v_reuseFailAlloc_918_;
goto v_reusejp_912_;
}
v_reusejp_912_:
{
lean_object* v___x_915_; 
if (v_isShared_903_ == 0)
{
lean_ctor_set(v___x_902_, 1, v___x_913_);
v___x_915_ = v___x_902_;
goto v_reusejp_914_;
}
else
{
lean_object* v_reuseFailAlloc_917_; 
v_reuseFailAlloc_917_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_917_, 0, v_fst_900_);
lean_ctor_set(v_reuseFailAlloc_917_, 1, v___x_913_);
v___x_915_ = v_reuseFailAlloc_917_;
goto v_reusejp_914_;
}
v_reusejp_914_:
{
lean_object* v___x_916_; 
v___x_916_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_916_, 0, v___x_915_);
return v___x_916_;
}
}
}
else
{
lean_object* v___x_920_; uint8_t v_isShared_921_; uint8_t v_isSharedCheck_984_; 
lean_inc(v_stop_910_);
lean_inc(v_start_909_);
lean_inc_ref(v_array_908_);
v_isSharedCheck_984_ = !lean_is_exclusive(v_snd_899_);
if (v_isSharedCheck_984_ == 0)
{
lean_object* v_unused_985_; lean_object* v_unused_986_; lean_object* v_unused_987_; 
v_unused_985_ = lean_ctor_get(v_snd_899_, 2);
lean_dec(v_unused_985_);
v_unused_986_ = lean_ctor_get(v_snd_899_, 1);
lean_dec(v_unused_986_);
v_unused_987_ = lean_ctor_get(v_snd_899_, 0);
lean_dec(v_unused_987_);
v___x_920_ = v_snd_899_;
v_isShared_921_ = v_isSharedCheck_984_;
goto v_resetjp_919_;
}
else
{
lean_dec(v_snd_899_);
v___x_920_ = lean_box(0);
v_isShared_921_ = v_isSharedCheck_984_;
goto v_resetjp_919_;
}
v_resetjp_919_:
{
lean_object* v_a_922_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_927_; 
v_a_922_ = lean_array_uget_borrowed(v_as_885_, v_i_887_);
v___x_923_ = lean_array_fget(v_array_908_, v_start_909_);
v___x_924_ = lean_unsigned_to_nat(1u);
v___x_925_ = lean_nat_add(v_start_909_, v___x_924_);
lean_dec(v_start_909_);
if (v_isShared_921_ == 0)
{
lean_ctor_set(v___x_920_, 1, v___x_925_);
v___x_927_ = v___x_920_;
goto v_reusejp_926_;
}
else
{
lean_object* v_reuseFailAlloc_983_; 
v_reuseFailAlloc_983_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_983_, 0, v_array_908_);
lean_ctor_set(v_reuseFailAlloc_983_, 1, v___x_925_);
lean_ctor_set(v_reuseFailAlloc_983_, 2, v_stop_910_);
v___x_927_ = v_reuseFailAlloc_983_;
goto v_reusejp_926_;
}
v_reusejp_926_:
{
lean_object* v___x_928_; 
v___x_928_ = l_Lean_IR_ToIR_lowerArg___redArg(v_a_922_, v___y_889_);
if (lean_obj_tag(v___x_928_) == 0)
{
lean_object* v_a_929_; 
v_a_929_ = lean_ctor_get(v___x_928_, 0);
lean_inc(v_a_929_);
lean_dec_ref_known(v___x_928_, 1);
if (lean_obj_tag(v_a_929_) == 0)
{
lean_object* v_id_930_; lean_object* v___x_931_; uint8_t v___x_932_; 
v_id_930_ = lean_ctor_get(v_a_929_, 0);
v___x_931_ = l_Lean_IR_toIRType(v___x_923_);
v___x_932_ = l_Lean_IR_IRType_isScalar(v___x_931_);
if (v___x_932_ == 0)
{
lean_object* v___x_933_; lean_object* v___x_935_; 
lean_dec(v___x_931_);
v___x_933_ = lean_array_push(v_fst_904_, v_a_929_);
if (v_isShared_907_ == 0)
{
lean_ctor_set(v___x_906_, 1, v___x_927_);
lean_ctor_set(v___x_906_, 0, v___x_933_);
v___x_935_ = v___x_906_;
goto v_reusejp_934_;
}
else
{
lean_object* v_reuseFailAlloc_939_; 
v_reuseFailAlloc_939_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_939_, 0, v___x_933_);
lean_ctor_set(v_reuseFailAlloc_939_, 1, v___x_927_);
v___x_935_ = v_reuseFailAlloc_939_;
goto v_reusejp_934_;
}
v_reusejp_934_:
{
lean_object* v___x_937_; 
if (v_isShared_903_ == 0)
{
lean_ctor_set(v___x_902_, 1, v___x_935_);
v___x_937_ = v___x_902_;
goto v_reusejp_936_;
}
else
{
lean_object* v_reuseFailAlloc_938_; 
v_reuseFailAlloc_938_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_938_, 0, v_fst_900_);
lean_ctor_set(v_reuseFailAlloc_938_, 1, v___x_935_);
v___x_937_ = v_reuseFailAlloc_938_;
goto v_reusejp_936_;
}
v_reusejp_936_:
{
v_a_892_ = v___x_937_;
goto v___jp_891_;
}
}
}
else
{
lean_object* v___x_941_; uint8_t v_isShared_942_; uint8_t v_isSharedCheck_966_; 
lean_inc(v_id_930_);
v_isSharedCheck_966_ = !lean_is_exclusive(v_a_929_);
if (v_isSharedCheck_966_ == 0)
{
lean_object* v_unused_967_; 
v_unused_967_ = lean_ctor_get(v_a_929_, 0);
lean_dec(v_unused_967_);
v___x_941_ = v_a_929_;
v_isShared_942_ = v_isSharedCheck_966_;
goto v_resetjp_940_;
}
else
{
lean_dec(v_a_929_);
v___x_941_ = lean_box(0);
v_isShared_942_ = v_isSharedCheck_966_;
goto v_resetjp_940_;
}
v_resetjp_940_:
{
lean_object* v___x_943_; 
v___x_943_ = l_Lean_IR_ToIR_mkFreshVar___redArg(v___y_889_);
if (lean_obj_tag(v___x_943_) == 0)
{
lean_object* v_a_944_; lean_object* v___x_946_; 
v_a_944_ = lean_ctor_get(v___x_943_, 0);
lean_inc(v_a_944_);
lean_dec_ref_known(v___x_943_, 1);
if (v_isShared_907_ == 0)
{
lean_ctor_set(v___x_906_, 1, v_id_930_);
lean_ctor_set(v___x_906_, 0, v___x_931_);
v___x_946_ = v___x_906_;
goto v_reusejp_945_;
}
else
{
lean_object* v_reuseFailAlloc_957_; 
v_reuseFailAlloc_957_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_957_, 0, v___x_931_);
lean_ctor_set(v_reuseFailAlloc_957_, 1, v_id_930_);
v___x_946_ = v_reuseFailAlloc_957_;
goto v_reusejp_945_;
}
v_reusejp_945_:
{
lean_object* v___x_948_; 
lean_inc(v_a_944_);
if (v_isShared_903_ == 0)
{
lean_ctor_set(v___x_902_, 1, v___x_946_);
lean_ctor_set(v___x_902_, 0, v_a_944_);
v___x_948_ = v___x_902_;
goto v_reusejp_947_;
}
else
{
lean_object* v_reuseFailAlloc_956_; 
v_reuseFailAlloc_956_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_956_, 0, v_a_944_);
lean_ctor_set(v_reuseFailAlloc_956_, 1, v___x_946_);
v___x_948_ = v_reuseFailAlloc_956_;
goto v_reusejp_947_;
}
v_reusejp_947_:
{
lean_object* v___x_949_; lean_object* v___x_951_; 
v___x_949_ = lean_array_push(v_fst_900_, v___x_948_);
if (v_isShared_942_ == 0)
{
lean_ctor_set(v___x_941_, 0, v_a_944_);
v___x_951_ = v___x_941_;
goto v_reusejp_950_;
}
else
{
lean_object* v_reuseFailAlloc_955_; 
v_reuseFailAlloc_955_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_955_, 0, v_a_944_);
v___x_951_ = v_reuseFailAlloc_955_;
goto v_reusejp_950_;
}
v_reusejp_950_:
{
lean_object* v___x_952_; lean_object* v___x_953_; lean_object* v___x_954_; 
v___x_952_ = lean_array_push(v_fst_904_, v___x_951_);
v___x_953_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_953_, 0, v___x_952_);
lean_ctor_set(v___x_953_, 1, v___x_927_);
v___x_954_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_954_, 0, v___x_949_);
lean_ctor_set(v___x_954_, 1, v___x_953_);
v_a_892_ = v___x_954_;
goto v___jp_891_;
}
}
}
}
else
{
lean_object* v_a_958_; lean_object* v___x_960_; uint8_t v_isShared_961_; uint8_t v_isSharedCheck_965_; 
lean_del_object(v___x_941_);
lean_dec(v___x_931_);
lean_dec(v_id_930_);
lean_dec_ref(v___x_927_);
lean_del_object(v___x_906_);
lean_dec(v_fst_904_);
lean_del_object(v___x_902_);
lean_dec(v_fst_900_);
v_a_958_ = lean_ctor_get(v___x_943_, 0);
v_isSharedCheck_965_ = !lean_is_exclusive(v___x_943_);
if (v_isSharedCheck_965_ == 0)
{
v___x_960_ = v___x_943_;
v_isShared_961_ = v_isSharedCheck_965_;
goto v_resetjp_959_;
}
else
{
lean_inc(v_a_958_);
lean_dec(v___x_943_);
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
else
{
lean_object* v___x_968_; lean_object* v___x_970_; 
lean_dec(v___x_923_);
v___x_968_ = lean_array_push(v_fst_904_, v_a_929_);
if (v_isShared_907_ == 0)
{
lean_ctor_set(v___x_906_, 1, v___x_927_);
lean_ctor_set(v___x_906_, 0, v___x_968_);
v___x_970_ = v___x_906_;
goto v_reusejp_969_;
}
else
{
lean_object* v_reuseFailAlloc_974_; 
v_reuseFailAlloc_974_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_974_, 0, v___x_968_);
lean_ctor_set(v_reuseFailAlloc_974_, 1, v___x_927_);
v___x_970_ = v_reuseFailAlloc_974_;
goto v_reusejp_969_;
}
v_reusejp_969_:
{
lean_object* v___x_972_; 
if (v_isShared_903_ == 0)
{
lean_ctor_set(v___x_902_, 1, v___x_970_);
v___x_972_ = v___x_902_;
goto v_reusejp_971_;
}
else
{
lean_object* v_reuseFailAlloc_973_; 
v_reuseFailAlloc_973_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_973_, 0, v_fst_900_);
lean_ctor_set(v_reuseFailAlloc_973_, 1, v___x_970_);
v___x_972_ = v_reuseFailAlloc_973_;
goto v_reusejp_971_;
}
v_reusejp_971_:
{
v_a_892_ = v___x_972_;
goto v___jp_891_;
}
}
}
}
else
{
lean_object* v_a_975_; lean_object* v___x_977_; uint8_t v_isShared_978_; uint8_t v_isSharedCheck_982_; 
lean_dec_ref(v___x_927_);
lean_dec(v___x_923_);
lean_del_object(v___x_906_);
lean_dec(v_fst_904_);
lean_del_object(v___x_902_);
lean_dec(v_fst_900_);
v_a_975_ = lean_ctor_get(v___x_928_, 0);
v_isSharedCheck_982_ = !lean_is_exclusive(v___x_928_);
if (v_isSharedCheck_982_ == 0)
{
v___x_977_ = v___x_928_;
v_isShared_978_ = v_isSharedCheck_982_;
goto v_resetjp_976_;
}
else
{
lean_inc(v_a_975_);
lean_dec(v___x_928_);
v___x_977_ = lean_box(0);
v_isShared_978_ = v_isSharedCheck_982_;
goto v_resetjp_976_;
}
v_resetjp_976_:
{
lean_object* v___x_980_; 
if (v_isShared_978_ == 0)
{
v___x_980_ = v___x_977_;
goto v_reusejp_979_;
}
else
{
lean_object* v_reuseFailAlloc_981_; 
v_reuseFailAlloc_981_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_981_, 0, v_a_975_);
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
}
}
}
}
}
v___jp_891_:
{
size_t v___x_893_; size_t v___x_894_; 
v___x_893_ = ((size_t)1ULL);
v___x_894_ = lean_usize_add(v_i_887_, v___x_893_);
v_i_887_ = v___x_894_;
v_b_888_ = v_a_892_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_ToIR_lowerLet_spec__7___redArg___boxed(lean_object* v_as_992_, lean_object* v_sz_993_, lean_object* v_i_994_, lean_object* v_b_995_, lean_object* v___y_996_, lean_object* v___y_997_){
_start:
{
size_t v_sz_boxed_998_; size_t v_i_boxed_999_; lean_object* v_res_1000_; 
v_sz_boxed_998_ = lean_unbox_usize(v_sz_993_);
lean_dec(v_sz_993_);
v_i_boxed_999_ = lean_unbox_usize(v_i_994_);
lean_dec(v_i_994_);
v_res_1000_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_ToIR_lowerLet_spec__7___redArg(v_as_992_, v_sz_boxed_998_, v_i_boxed_999_, v_b_995_, v___y_996_);
lean_dec(v___y_996_);
lean_dec_ref(v_as_992_);
return v_res_1000_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__8(lean_object* v_args_1001_, lean_object* v_i_1002_, uint8_t v_updateHeader_1003_, lean_object* v_continueLet_1004_, lean_object* v_var_1005_, lean_object* v___y_1006_, lean_object* v___y_1007_, lean_object* v___y_1008_){
_start:
{
size_t v_sz_1010_; size_t v___x_1011_; lean_object* v___x_1012_; 
v_sz_1010_ = lean_array_size(v_args_1001_);
v___x_1011_ = ((size_t)0ULL);
v___x_1012_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___redArg(v_sz_1010_, v___x_1011_, v_args_1001_, v___y_1006_);
if (lean_obj_tag(v___x_1012_) == 0)
{
lean_object* v_a_1013_; lean_object* v_name_1014_; lean_object* v_cidx_1015_; lean_object* v_size_1016_; lean_object* v_usize_1017_; lean_object* v_ssize_1018_; lean_object* v___x_1020_; uint8_t v_isShared_1021_; uint8_t v_isSharedCheck_1027_; 
v_a_1013_ = lean_ctor_get(v___x_1012_, 0);
lean_inc(v_a_1013_);
lean_dec_ref_known(v___x_1012_, 1);
v_name_1014_ = lean_ctor_get(v_i_1002_, 0);
v_cidx_1015_ = lean_ctor_get(v_i_1002_, 1);
v_size_1016_ = lean_ctor_get(v_i_1002_, 2);
v_usize_1017_ = lean_ctor_get(v_i_1002_, 3);
v_ssize_1018_ = lean_ctor_get(v_i_1002_, 4);
v_isSharedCheck_1027_ = !lean_is_exclusive(v_i_1002_);
if (v_isSharedCheck_1027_ == 0)
{
v___x_1020_ = v_i_1002_;
v_isShared_1021_ = v_isSharedCheck_1027_;
goto v_resetjp_1019_;
}
else
{
lean_inc(v_ssize_1018_);
lean_inc(v_usize_1017_);
lean_inc(v_size_1016_);
lean_inc(v_cidx_1015_);
lean_inc(v_name_1014_);
lean_dec(v_i_1002_);
v___x_1020_ = lean_box(0);
v_isShared_1021_ = v_isSharedCheck_1027_;
goto v_resetjp_1019_;
}
v_resetjp_1019_:
{
lean_object* v___x_1023_; 
if (v_isShared_1021_ == 0)
{
v___x_1023_ = v___x_1020_;
goto v_reusejp_1022_;
}
else
{
lean_object* v_reuseFailAlloc_1026_; 
v_reuseFailAlloc_1026_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1026_, 0, v_name_1014_);
lean_ctor_set(v_reuseFailAlloc_1026_, 1, v_cidx_1015_);
lean_ctor_set(v_reuseFailAlloc_1026_, 2, v_size_1016_);
lean_ctor_set(v_reuseFailAlloc_1026_, 3, v_usize_1017_);
lean_ctor_set(v_reuseFailAlloc_1026_, 4, v_ssize_1018_);
v___x_1023_ = v_reuseFailAlloc_1026_;
goto v_reusejp_1022_;
}
v_reusejp_1022_:
{
lean_object* v___x_1024_; lean_object* v___x_1025_; 
v___x_1024_ = lean_alloc_ctor(2, 3, 1);
lean_ctor_set(v___x_1024_, 0, v_var_1005_);
lean_ctor_set(v___x_1024_, 1, v___x_1023_);
lean_ctor_set(v___x_1024_, 2, v_a_1013_);
lean_ctor_set_uint8(v___x_1024_, sizeof(void*)*3, v_updateHeader_1003_);
lean_inc(v___y_1008_);
lean_inc_ref(v___y_1007_);
lean_inc(v___y_1006_);
v___x_1025_ = lean_apply_5(v_continueLet_1004_, v___x_1024_, v___y_1006_, v___y_1007_, v___y_1008_, lean_box(0));
return v___x_1025_;
}
}
}
else
{
lean_object* v_a_1028_; lean_object* v___x_1030_; uint8_t v_isShared_1031_; uint8_t v_isSharedCheck_1035_; 
lean_dec(v_var_1005_);
lean_dec_ref(v_continueLet_1004_);
lean_dec_ref(v_i_1002_);
v_a_1028_ = lean_ctor_get(v___x_1012_, 0);
v_isSharedCheck_1035_ = !lean_is_exclusive(v___x_1012_);
if (v_isSharedCheck_1035_ == 0)
{
v___x_1030_ = v___x_1012_;
v_isShared_1031_ = v_isSharedCheck_1035_;
goto v_resetjp_1029_;
}
else
{
lean_inc(v_a_1028_);
lean_dec(v___x_1012_);
v___x_1030_ = lean_box(0);
v_isShared_1031_ = v_isSharedCheck_1035_;
goto v_resetjp_1029_;
}
v_resetjp_1029_:
{
lean_object* v___x_1033_; 
if (v_isShared_1031_ == 0)
{
v___x_1033_ = v___x_1030_;
goto v_reusejp_1032_;
}
else
{
lean_object* v_reuseFailAlloc_1034_; 
v_reuseFailAlloc_1034_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1034_, 0, v_a_1028_);
v___x_1033_ = v_reuseFailAlloc_1034_;
goto v_reusejp_1032_;
}
v_reusejp_1032_:
{
return v___x_1033_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__8___boxed(lean_object* v_args_1036_, lean_object* v_i_1037_, lean_object* v_updateHeader_1038_, lean_object* v_continueLet_1039_, lean_object* v_var_1040_, lean_object* v___y_1041_, lean_object* v___y_1042_, lean_object* v___y_1043_, lean_object* v___y_1044_){
_start:
{
uint8_t v_updateHeader_13397__boxed_1045_; lean_object* v_res_1046_; 
v_updateHeader_13397__boxed_1045_ = lean_unbox(v_updateHeader_1038_);
v_res_1046_ = l_Lean_IR_ToIR_lowerLet___lam__8(v_args_1036_, v_i_1037_, v_updateHeader_13397__boxed_1045_, v_continueLet_1039_, v_var_1040_, v___y_1041_, v___y_1042_, v___y_1043_);
lean_dec(v___y_1043_);
lean_dec_ref(v___y_1042_);
lean_dec(v___y_1041_);
return v_res_1046_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__3(lean_object* v_args_1047_, lean_object* v_continueLet_1048_, lean_object* v_id_1049_, lean_object* v___y_1050_, lean_object* v___y_1051_, lean_object* v___y_1052_){
_start:
{
size_t v_sz_1054_; size_t v___x_1055_; lean_object* v___x_1056_; 
v_sz_1054_ = lean_array_size(v_args_1047_);
v___x_1055_ = ((size_t)0ULL);
v___x_1056_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___redArg(v_sz_1054_, v___x_1055_, v_args_1047_, v___y_1050_);
if (lean_obj_tag(v___x_1056_) == 0)
{
lean_object* v_a_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; 
v_a_1057_ = lean_ctor_get(v___x_1056_, 0);
lean_inc(v_a_1057_);
lean_dec_ref_known(v___x_1056_, 1);
v___x_1058_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_1058_, 0, v_id_1049_);
lean_ctor_set(v___x_1058_, 1, v_a_1057_);
lean_inc(v___y_1052_);
lean_inc_ref(v___y_1051_);
lean_inc(v___y_1050_);
v___x_1059_ = lean_apply_5(v_continueLet_1048_, v___x_1058_, v___y_1050_, v___y_1051_, v___y_1052_, lean_box(0));
return v___x_1059_;
}
else
{
lean_object* v_a_1060_; lean_object* v___x_1062_; uint8_t v_isShared_1063_; uint8_t v_isSharedCheck_1067_; 
lean_dec(v_id_1049_);
lean_dec_ref(v_continueLet_1048_);
v_a_1060_ = lean_ctor_get(v___x_1056_, 0);
v_isSharedCheck_1067_ = !lean_is_exclusive(v___x_1056_);
if (v_isSharedCheck_1067_ == 0)
{
v___x_1062_ = v___x_1056_;
v_isShared_1063_ = v_isSharedCheck_1067_;
goto v_resetjp_1061_;
}
else
{
lean_inc(v_a_1060_);
lean_dec(v___x_1056_);
v___x_1062_ = lean_box(0);
v_isShared_1063_ = v_isSharedCheck_1067_;
goto v_resetjp_1061_;
}
v_resetjp_1061_:
{
lean_object* v___x_1065_; 
if (v_isShared_1063_ == 0)
{
v___x_1065_ = v___x_1062_;
goto v_reusejp_1064_;
}
else
{
lean_object* v_reuseFailAlloc_1066_; 
v_reuseFailAlloc_1066_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1066_, 0, v_a_1060_);
v___x_1065_ = v_reuseFailAlloc_1066_;
goto v_reusejp_1064_;
}
v_reusejp_1064_:
{
return v___x_1065_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__3___boxed(lean_object* v_args_1068_, lean_object* v_continueLet_1069_, lean_object* v_id_1070_, lean_object* v___y_1071_, lean_object* v___y_1072_, lean_object* v___y_1073_, lean_object* v___y_1074_){
_start:
{
lean_object* v_res_1075_; 
v_res_1075_ = l_Lean_IR_ToIR_lowerLet___lam__3(v_args_1068_, v_continueLet_1069_, v_id_1070_, v___y_1071_, v___y_1072_, v___y_1073_);
lean_dec(v___y_1073_);
lean_dec_ref(v___y_1072_);
lean_dec(v___y_1071_);
return v_res_1075_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__7(lean_object* v_n_1076_, lean_object* v_continueLet_1077_, lean_object* v_var_1078_, lean_object* v___y_1079_, lean_object* v___y_1080_, lean_object* v___y_1081_){
_start:
{
lean_object* v___x_1083_; lean_object* v___x_1084_; 
v___x_1083_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1083_, 0, v_n_1076_);
lean_ctor_set(v___x_1083_, 1, v_var_1078_);
lean_inc(v___y_1081_);
lean_inc_ref(v___y_1080_);
lean_inc(v___y_1079_);
v___x_1084_ = lean_apply_5(v_continueLet_1077_, v___x_1083_, v___y_1079_, v___y_1080_, v___y_1081_, lean_box(0));
return v___x_1084_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__7___boxed(lean_object* v_n_1085_, lean_object* v_continueLet_1086_, lean_object* v_var_1087_, lean_object* v___y_1088_, lean_object* v___y_1089_, lean_object* v___y_1090_, lean_object* v___y_1091_){
_start:
{
lean_object* v_res_1092_; 
v_res_1092_ = l_Lean_IR_ToIR_lowerLet___lam__7(v_n_1085_, v_continueLet_1086_, v_var_1087_, v___y_1088_, v___y_1089_, v___y_1090_);
lean_dec(v___y_1090_);
lean_dec_ref(v___y_1089_);
lean_dec(v___y_1088_);
return v_res_1092_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_ToIR_lowerLet_spec__10_spec__11___redArg(lean_object* v_a_1093_, lean_object* v_b_1094_, lean_object* v_x_1095_){
_start:
{
if (lean_obj_tag(v_x_1095_) == 0)
{
lean_dec(v_b_1094_);
lean_dec(v_a_1093_);
return v_x_1095_;
}
else
{
lean_object* v_key_1096_; lean_object* v_value_1097_; lean_object* v_tail_1098_; lean_object* v___x_1100_; uint8_t v_isShared_1101_; uint8_t v_isSharedCheck_1110_; 
v_key_1096_ = lean_ctor_get(v_x_1095_, 0);
v_value_1097_ = lean_ctor_get(v_x_1095_, 1);
v_tail_1098_ = lean_ctor_get(v_x_1095_, 2);
v_isSharedCheck_1110_ = !lean_is_exclusive(v_x_1095_);
if (v_isSharedCheck_1110_ == 0)
{
v___x_1100_ = v_x_1095_;
v_isShared_1101_ = v_isSharedCheck_1110_;
goto v_resetjp_1099_;
}
else
{
lean_inc(v_tail_1098_);
lean_inc(v_value_1097_);
lean_inc(v_key_1096_);
lean_dec(v_x_1095_);
v___x_1100_ = lean_box(0);
v_isShared_1101_ = v_isSharedCheck_1110_;
goto v_resetjp_1099_;
}
v_resetjp_1099_:
{
uint8_t v___x_1102_; 
v___x_1102_ = l_Lean_instBEqFVarId_beq(v_key_1096_, v_a_1093_);
if (v___x_1102_ == 0)
{
lean_object* v___x_1103_; lean_object* v___x_1105_; 
v___x_1103_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_ToIR_lowerLet_spec__10_spec__11___redArg(v_a_1093_, v_b_1094_, v_tail_1098_);
if (v_isShared_1101_ == 0)
{
lean_ctor_set(v___x_1100_, 2, v___x_1103_);
v___x_1105_ = v___x_1100_;
goto v_reusejp_1104_;
}
else
{
lean_object* v_reuseFailAlloc_1106_; 
v_reuseFailAlloc_1106_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1106_, 0, v_key_1096_);
lean_ctor_set(v_reuseFailAlloc_1106_, 1, v_value_1097_);
lean_ctor_set(v_reuseFailAlloc_1106_, 2, v___x_1103_);
v___x_1105_ = v_reuseFailAlloc_1106_;
goto v_reusejp_1104_;
}
v_reusejp_1104_:
{
return v___x_1105_;
}
}
else
{
lean_object* v___x_1108_; 
lean_dec(v_value_1097_);
lean_dec(v_key_1096_);
if (v_isShared_1101_ == 0)
{
lean_ctor_set(v___x_1100_, 1, v_b_1094_);
lean_ctor_set(v___x_1100_, 0, v_a_1093_);
v___x_1108_ = v___x_1100_;
goto v_reusejp_1107_;
}
else
{
lean_object* v_reuseFailAlloc_1109_; 
v_reuseFailAlloc_1109_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1109_, 0, v_a_1093_);
lean_ctor_set(v_reuseFailAlloc_1109_, 1, v_b_1094_);
lean_ctor_set(v_reuseFailAlloc_1109_, 2, v_tail_1098_);
v___x_1108_ = v_reuseFailAlloc_1109_;
goto v_reusejp_1107_;
}
v_reusejp_1107_:
{
return v___x_1108_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_ToIR_lowerLet_spec__10___redArg(lean_object* v_m_1111_, lean_object* v_a_1112_, lean_object* v_b_1113_){
_start:
{
lean_object* v_size_1114_; lean_object* v_buckets_1115_; lean_object* v___x_1117_; uint8_t v_isShared_1118_; uint8_t v_isSharedCheck_1158_; 
v_size_1114_ = lean_ctor_get(v_m_1111_, 0);
v_buckets_1115_ = lean_ctor_get(v_m_1111_, 1);
v_isSharedCheck_1158_ = !lean_is_exclusive(v_m_1111_);
if (v_isSharedCheck_1158_ == 0)
{
v___x_1117_ = v_m_1111_;
v_isShared_1118_ = v_isSharedCheck_1158_;
goto v_resetjp_1116_;
}
else
{
lean_inc(v_buckets_1115_);
lean_inc(v_size_1114_);
lean_dec(v_m_1111_);
v___x_1117_ = lean_box(0);
v_isShared_1118_ = v_isSharedCheck_1158_;
goto v_resetjp_1116_;
}
v_resetjp_1116_:
{
lean_object* v___x_1119_; uint64_t v___x_1120_; uint64_t v___x_1121_; uint64_t v___x_1122_; uint64_t v_fold_1123_; uint64_t v___x_1124_; uint64_t v___x_1125_; uint64_t v___x_1126_; size_t v___x_1127_; size_t v___x_1128_; size_t v___x_1129_; size_t v___x_1130_; size_t v___x_1131_; lean_object* v_bkt_1132_; uint8_t v___x_1133_; 
v___x_1119_ = lean_array_get_size(v_buckets_1115_);
v___x_1120_ = l_Lean_instHashableFVarId_hash(v_a_1112_);
v___x_1121_ = 32ULL;
v___x_1122_ = lean_uint64_shift_right(v___x_1120_, v___x_1121_);
v_fold_1123_ = lean_uint64_xor(v___x_1120_, v___x_1122_);
v___x_1124_ = 16ULL;
v___x_1125_ = lean_uint64_shift_right(v_fold_1123_, v___x_1124_);
v___x_1126_ = lean_uint64_xor(v_fold_1123_, v___x_1125_);
v___x_1127_ = lean_uint64_to_usize(v___x_1126_);
v___x_1128_ = lean_usize_of_nat(v___x_1119_);
v___x_1129_ = ((size_t)1ULL);
v___x_1130_ = lean_usize_sub(v___x_1128_, v___x_1129_);
v___x_1131_ = lean_usize_land(v___x_1127_, v___x_1130_);
v_bkt_1132_ = lean_array_uget_borrowed(v_buckets_1115_, v___x_1131_);
v___x_1133_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__0___redArg(v_a_1112_, v_bkt_1132_);
if (v___x_1133_ == 0)
{
lean_object* v___x_1134_; lean_object* v_size_x27_1135_; lean_object* v___x_1136_; lean_object* v_buckets_x27_1137_; lean_object* v___x_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; lean_object* v___x_1141_; lean_object* v___x_1142_; uint8_t v___x_1143_; 
v___x_1134_ = lean_unsigned_to_nat(1u);
v_size_x27_1135_ = lean_nat_add(v_size_1114_, v___x_1134_);
lean_dec(v_size_1114_);
lean_inc(v_bkt_1132_);
v___x_1136_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1136_, 0, v_a_1112_);
lean_ctor_set(v___x_1136_, 1, v_b_1113_);
lean_ctor_set(v___x_1136_, 2, v_bkt_1132_);
v_buckets_x27_1137_ = lean_array_uset(v_buckets_1115_, v___x_1131_, v___x_1136_);
v___x_1138_ = lean_unsigned_to_nat(4u);
v___x_1139_ = lean_nat_mul(v_size_x27_1135_, v___x_1138_);
v___x_1140_ = lean_unsigned_to_nat(3u);
v___x_1141_ = lean_nat_div(v___x_1139_, v___x_1140_);
lean_dec(v___x_1139_);
v___x_1142_ = lean_array_get_size(v_buckets_x27_1137_);
v___x_1143_ = lean_nat_dec_le(v___x_1141_, v___x_1142_);
lean_dec(v___x_1141_);
if (v___x_1143_ == 0)
{
lean_object* v_val_1144_; lean_object* v___x_1146_; 
v_val_1144_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0_spec__1___redArg(v_buckets_x27_1137_);
if (v_isShared_1118_ == 0)
{
lean_ctor_set(v___x_1117_, 1, v_val_1144_);
lean_ctor_set(v___x_1117_, 0, v_size_x27_1135_);
v___x_1146_ = v___x_1117_;
goto v_reusejp_1145_;
}
else
{
lean_object* v_reuseFailAlloc_1147_; 
v_reuseFailAlloc_1147_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1147_, 0, v_size_x27_1135_);
lean_ctor_set(v_reuseFailAlloc_1147_, 1, v_val_1144_);
v___x_1146_ = v_reuseFailAlloc_1147_;
goto v_reusejp_1145_;
}
v_reusejp_1145_:
{
return v___x_1146_;
}
}
else
{
lean_object* v___x_1149_; 
if (v_isShared_1118_ == 0)
{
lean_ctor_set(v___x_1117_, 1, v_buckets_x27_1137_);
lean_ctor_set(v___x_1117_, 0, v_size_x27_1135_);
v___x_1149_ = v___x_1117_;
goto v_reusejp_1148_;
}
else
{
lean_object* v_reuseFailAlloc_1150_; 
v_reuseFailAlloc_1150_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1150_, 0, v_size_x27_1135_);
lean_ctor_set(v_reuseFailAlloc_1150_, 1, v_buckets_x27_1137_);
v___x_1149_ = v_reuseFailAlloc_1150_;
goto v_reusejp_1148_;
}
v_reusejp_1148_:
{
return v___x_1149_;
}
}
}
else
{
lean_object* v___x_1151_; lean_object* v_buckets_x27_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1156_; 
lean_inc(v_bkt_1132_);
v___x_1151_ = lean_box(0);
v_buckets_x27_1152_ = lean_array_uset(v_buckets_1115_, v___x_1131_, v___x_1151_);
v___x_1153_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_ToIR_lowerLet_spec__10_spec__11___redArg(v_a_1112_, v_b_1113_, v_bkt_1132_);
v___x_1154_ = lean_array_uset(v_buckets_x27_1152_, v___x_1131_, v___x_1153_);
if (v_isShared_1118_ == 0)
{
lean_ctor_set(v___x_1117_, 1, v___x_1154_);
v___x_1156_ = v___x_1117_;
goto v_reusejp_1155_;
}
else
{
lean_object* v_reuseFailAlloc_1157_; 
v_reuseFailAlloc_1157_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1157_, 0, v_size_1114_);
lean_ctor_set(v_reuseFailAlloc_1157_, 1, v___x_1154_);
v___x_1156_ = v_reuseFailAlloc_1157_;
goto v_reusejp_1155_;
}
v_reusejp_1155_:
{
return v___x_1156_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__6(lean_object* v_n_1159_, lean_object* v_offset_1160_, lean_object* v_continueLet_1161_, lean_object* v_var_1162_, lean_object* v___y_1163_, lean_object* v___y_1164_, lean_object* v___y_1165_){
_start:
{
lean_object* v___x_1167_; lean_object* v___x_1168_; 
v___x_1167_ = lean_alloc_ctor(5, 3, 0);
lean_ctor_set(v___x_1167_, 0, v_n_1159_);
lean_ctor_set(v___x_1167_, 1, v_offset_1160_);
lean_ctor_set(v___x_1167_, 2, v_var_1162_);
lean_inc(v___y_1165_);
lean_inc_ref(v___y_1164_);
lean_inc(v___y_1163_);
v___x_1168_ = lean_apply_5(v_continueLet_1161_, v___x_1167_, v___y_1163_, v___y_1164_, v___y_1165_, lean_box(0));
return v___x_1168_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__6___boxed(lean_object* v_n_1169_, lean_object* v_offset_1170_, lean_object* v_continueLet_1171_, lean_object* v_var_1172_, lean_object* v___y_1173_, lean_object* v___y_1174_, lean_object* v___y_1175_, lean_object* v___y_1176_){
_start:
{
lean_object* v_res_1177_; 
v_res_1177_ = l_Lean_IR_ToIR_lowerLet___lam__6(v_n_1169_, v_offset_1170_, v_continueLet_1171_, v_var_1172_, v___y_1173_, v___y_1174_, v___y_1175_);
lean_dec(v___y_1175_);
lean_dec_ref(v___y_1174_);
lean_dec(v___y_1173_);
return v_res_1177_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__9(lean_object* v_ty_1178_, lean_object* v_continueLet_1179_, lean_object* v_var_1180_, lean_object* v___y_1181_, lean_object* v___y_1182_, lean_object* v___y_1183_){
_start:
{
lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; 
v___x_1185_ = l_Lean_IR_toIRType(v_ty_1178_);
v___x_1186_ = lean_alloc_ctor(9, 2, 0);
lean_ctor_set(v___x_1186_, 0, v___x_1185_);
lean_ctor_set(v___x_1186_, 1, v_var_1180_);
lean_inc(v___y_1183_);
lean_inc_ref(v___y_1182_);
lean_inc(v___y_1181_);
v___x_1187_ = lean_apply_5(v_continueLet_1179_, v___x_1186_, v___y_1181_, v___y_1182_, v___y_1183_, lean_box(0));
return v___x_1187_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__9___boxed(lean_object* v_ty_1188_, lean_object* v_continueLet_1189_, lean_object* v_var_1190_, lean_object* v___y_1191_, lean_object* v___y_1192_, lean_object* v___y_1193_, lean_object* v___y_1194_){
_start:
{
lean_object* v_res_1195_; 
v_res_1195_ = l_Lean_IR_ToIR_lowerLet___lam__9(v_ty_1188_, v_continueLet_1189_, v_var_1190_, v___y_1191_, v___y_1192_, v___y_1193_);
lean_dec(v___y_1193_);
lean_dec_ref(v___y_1192_);
lean_dec(v___y_1191_);
return v_res_1195_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__1(lean_object* v_continueLet_1196_, lean_object* v_var_1197_, lean_object* v___y_1198_, lean_object* v___y_1199_, lean_object* v___y_1200_){
_start:
{
lean_object* v___x_1202_; lean_object* v___x_1203_; 
v___x_1202_ = lean_alloc_ctor(10, 1, 0);
lean_ctor_set(v___x_1202_, 0, v_var_1197_);
lean_inc(v___y_1200_);
lean_inc_ref(v___y_1199_);
lean_inc(v___y_1198_);
v___x_1203_ = lean_apply_5(v_continueLet_1196_, v___x_1202_, v___y_1198_, v___y_1199_, v___y_1200_, lean_box(0));
return v___x_1203_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__1___boxed(lean_object* v_continueLet_1204_, lean_object* v_var_1205_, lean_object* v___y_1206_, lean_object* v___y_1207_, lean_object* v___y_1208_, lean_object* v___y_1209_){
_start:
{
lean_object* v_res_1210_; 
v_res_1210_ = l_Lean_IR_ToIR_lowerLet___lam__1(v_continueLet_1204_, v_var_1205_, v___y_1206_, v___y_1207_, v___y_1208_);
lean_dec(v___y_1208_);
lean_dec_ref(v___y_1207_);
lean_dec(v___y_1206_);
return v_res_1210_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__0(lean_object* v_fvarId_1211_, lean_object* v_k_1212_, lean_object* v_type_1213_, lean_object* v_e_1214_, lean_object* v___y_1215_, lean_object* v___y_1216_, lean_object* v___y_1217_){
_start:
{
lean_object* v___x_1219_; 
v___x_1219_ = l_Lean_IR_ToIR_bindVar___redArg(v_fvarId_1211_, v___y_1215_);
if (lean_obj_tag(v___x_1219_) == 0)
{
lean_object* v_a_1220_; lean_object* v___x_1221_; 
v_a_1220_ = lean_ctor_get(v___x_1219_, 0);
lean_inc(v_a_1220_);
lean_dec_ref_known(v___x_1219_, 1);
v___x_1221_ = l_Lean_IR_ToIR_lowerCode(v_k_1212_, v___y_1215_, v___y_1216_, v___y_1217_);
if (lean_obj_tag(v___x_1221_) == 0)
{
lean_object* v_a_1222_; lean_object* v___x_1224_; uint8_t v_isShared_1225_; uint8_t v_isSharedCheck_1230_; 
v_a_1222_ = lean_ctor_get(v___x_1221_, 0);
v_isSharedCheck_1230_ = !lean_is_exclusive(v___x_1221_);
if (v_isSharedCheck_1230_ == 0)
{
v___x_1224_ = v___x_1221_;
v_isShared_1225_ = v_isSharedCheck_1230_;
goto v_resetjp_1223_;
}
else
{
lean_inc(v_a_1222_);
lean_dec(v___x_1221_);
v___x_1224_ = lean_box(0);
v_isShared_1225_ = v_isSharedCheck_1230_;
goto v_resetjp_1223_;
}
v_resetjp_1223_:
{
lean_object* v___x_1226_; lean_object* v___x_1228_; 
v___x_1226_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1226_, 0, v_a_1220_);
lean_ctor_set(v___x_1226_, 1, v_type_1213_);
lean_ctor_set(v___x_1226_, 2, v_e_1214_);
lean_ctor_set(v___x_1226_, 3, v_a_1222_);
if (v_isShared_1225_ == 0)
{
lean_ctor_set(v___x_1224_, 0, v___x_1226_);
v___x_1228_ = v___x_1224_;
goto v_reusejp_1227_;
}
else
{
lean_object* v_reuseFailAlloc_1229_; 
v_reuseFailAlloc_1229_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1229_, 0, v___x_1226_);
v___x_1228_ = v_reuseFailAlloc_1229_;
goto v_reusejp_1227_;
}
v_reusejp_1227_:
{
return v___x_1228_;
}
}
}
else
{
lean_dec(v_a_1220_);
lean_dec_ref(v_e_1214_);
lean_dec(v_type_1213_);
return v___x_1221_;
}
}
else
{
lean_object* v_a_1231_; lean_object* v___x_1233_; uint8_t v_isShared_1234_; uint8_t v_isSharedCheck_1238_; 
lean_dec_ref(v_e_1214_);
lean_dec(v_type_1213_);
lean_dec_ref(v_k_1212_);
v_a_1231_ = lean_ctor_get(v___x_1219_, 0);
v_isSharedCheck_1238_ = !lean_is_exclusive(v___x_1219_);
if (v_isSharedCheck_1238_ == 0)
{
v___x_1233_ = v___x_1219_;
v_isShared_1234_ = v_isSharedCheck_1238_;
goto v_resetjp_1232_;
}
else
{
lean_inc(v_a_1231_);
lean_dec(v___x_1219_);
v___x_1233_ = lean_box(0);
v_isShared_1234_ = v_isSharedCheck_1238_;
goto v_resetjp_1232_;
}
v_resetjp_1232_:
{
lean_object* v___x_1236_; 
if (v_isShared_1234_ == 0)
{
v___x_1236_ = v___x_1233_;
goto v_reusejp_1235_;
}
else
{
lean_object* v_reuseFailAlloc_1237_; 
v_reuseFailAlloc_1237_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1237_, 0, v_a_1231_);
v___x_1236_ = v_reuseFailAlloc_1237_;
goto v_reusejp_1235_;
}
v_reusejp_1235_:
{
return v___x_1236_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___lam__0___boxed(lean_object* v_fvarId_1239_, lean_object* v_k_1240_, lean_object* v_type_1241_, lean_object* v_e_1242_, lean_object* v___y_1243_, lean_object* v___y_1244_, lean_object* v___y_1245_, lean_object* v___y_1246_){
_start:
{
lean_object* v_res_1247_; 
v_res_1247_ = l_Lean_IR_ToIR_lowerLet___lam__0(v_fvarId_1239_, v_k_1240_, v_type_1241_, v_e_1242_, v___y_1243_, v___y_1244_, v___y_1245_);
lean_dec(v___y_1245_);
lean_dec_ref(v___y_1244_);
lean_dec(v___y_1243_);
return v_res_1247_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue(lean_object* v_decl_1248_, lean_object* v_k_1249_, lean_object* v_fvarId_1250_, lean_object* v_f_1251_, lean_object* v_a_1252_, lean_object* v_a_1253_, lean_object* v_a_1254_){
_start:
{
lean_object* v___x_1256_; 
v___x_1256_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_fvarId_1250_, v_a_1252_);
if (lean_obj_tag(v___x_1256_) == 0)
{
lean_object* v_a_1257_; 
v_a_1257_ = lean_ctor_get(v___x_1256_, 0);
lean_inc(v_a_1257_);
lean_dec_ref_known(v___x_1256_, 1);
if (lean_obj_tag(v_a_1257_) == 0)
{
lean_object* v_id_1258_; lean_object* v___x_1259_; 
lean_dec_ref(v_k_1249_);
lean_dec_ref(v_decl_1248_);
v_id_1258_ = lean_ctor_get(v_a_1257_, 0);
lean_inc(v_id_1258_);
lean_dec_ref_known(v_a_1257_, 1);
lean_inc(v_a_1254_);
lean_inc_ref(v_a_1253_);
lean_inc(v_a_1252_);
v___x_1259_ = lean_apply_5(v_f_1251_, v_id_1258_, v_a_1252_, v_a_1253_, v_a_1254_, lean_box(0));
return v___x_1259_;
}
else
{
lean_object* v___x_1260_; 
lean_dec_ref(v_f_1251_);
v___x_1260_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___redArg(v_decl_1248_, v_k_1249_, v_a_1252_, v_a_1253_, v_a_1254_);
return v___x_1260_;
}
}
else
{
lean_object* v_a_1261_; lean_object* v___x_1263_; uint8_t v_isShared_1264_; uint8_t v_isSharedCheck_1268_; 
lean_dec_ref(v_f_1251_);
lean_dec_ref(v_k_1249_);
lean_dec_ref(v_decl_1248_);
v_a_1261_ = lean_ctor_get(v___x_1256_, 0);
v_isSharedCheck_1268_ = !lean_is_exclusive(v___x_1256_);
if (v_isSharedCheck_1268_ == 0)
{
v___x_1263_ = v___x_1256_;
v_isShared_1264_ = v_isSharedCheck_1268_;
goto v_resetjp_1262_;
}
else
{
lean_inc(v_a_1261_);
lean_dec(v___x_1256_);
v___x_1263_ = lean_box(0);
v_isShared_1264_ = v_isSharedCheck_1268_;
goto v_resetjp_1262_;
}
v_resetjp_1262_:
{
lean_object* v___x_1266_; 
if (v_isShared_1264_ == 0)
{
v___x_1266_ = v___x_1263_;
goto v_reusejp_1265_;
}
else
{
lean_object* v_reuseFailAlloc_1267_; 
v_reuseFailAlloc_1267_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1267_, 0, v_a_1261_);
v___x_1266_ = v_reuseFailAlloc_1267_;
goto v_reusejp_1265_;
}
v_reusejp_1265_:
{
return v___x_1266_;
}
}
}
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerLet___closed__2(void){
_start:
{
lean_object* v___x_1272_; lean_object* v_dummy_1273_; 
v___x_1272_ = lean_box(0);
v_dummy_1273_ = l_Lean_Expr_sort___override(v___x_1272_);
return v_dummy_1273_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet(lean_object* v_decl_1276_, lean_object* v_k_1277_, lean_object* v_a_1278_, lean_object* v_a_1279_, lean_object* v_a_1280_){
_start:
{
lean_object* v_fvarId_1282_; lean_object* v_type_1283_; lean_object* v_value_1284_; lean_object* v_type_1285_; lean_object* v_continueLet_1286_; lean_object* v___f_1287_; lean_object* v___f_1288_; lean_object* v___y_1290_; lean_object* v___y_1291_; lean_object* v___y_1292_; lean_object* v___x_1503_; uint8_t v___x_1504_; 
v_fvarId_1282_ = lean_ctor_get(v_decl_1276_, 0);
v_type_1283_ = lean_ctor_get(v_decl_1276_, 2);
v_value_1284_ = lean_ctor_get(v_decl_1276_, 3);
lean_inc(v_value_1284_);
lean_inc_ref(v_type_1283_);
v_type_1285_ = l_Lean_IR_toIRType(v_type_1283_);
lean_inc(v_type_1285_);
lean_inc_ref(v_k_1277_);
lean_inc(v_fvarId_1282_);
v_continueLet_1286_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_lowerLet___lam__0___boxed), 8, 3);
lean_closure_set(v_continueLet_1286_, 0, v_fvarId_1282_);
lean_closure_set(v_continueLet_1286_, 1, v_k_1277_);
lean_closure_set(v_continueLet_1286_, 2, v_type_1285_);
lean_inc_ref_n(v_continueLet_1286_, 2);
v___f_1287_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_lowerLet___lam__1___boxed), 6, 1);
lean_closure_set(v___f_1287_, 0, v_continueLet_1286_);
v___f_1288_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_lowerLet___lam__2___boxed), 6, 1);
lean_closure_set(v___f_1288_, 0, v_continueLet_1286_);
v___x_1503_ = ((lean_object*)(l_Lean_IR_ToIR_lowerLet___closed__1));
v___x_1504_ = l_Lean_Expr_isAppOf(v_type_1283_, v___x_1503_);
if (v___x_1504_ == 0)
{
v___y_1290_ = v_a_1278_;
v___y_1291_ = v_a_1279_;
v___y_1292_ = v_a_1280_;
goto v___jp_1289_;
}
else
{
lean_object* v___x_1505_; lean_object* v_vars_1506_; lean_object* v_joinPoints_1507_; lean_object* v_nextVarId_1508_; lean_object* v_nextJpId_1509_; lean_object* v_structVars_1510_; lean_object* v___x_1512_; uint8_t v_isShared_1513_; uint8_t v_isSharedCheck_1520_; 
v___x_1505_ = lean_st_ref_take(v_a_1278_);
v_vars_1506_ = lean_ctor_get(v___x_1505_, 0);
v_joinPoints_1507_ = lean_ctor_get(v___x_1505_, 1);
v_nextVarId_1508_ = lean_ctor_get(v___x_1505_, 2);
v_nextJpId_1509_ = lean_ctor_get(v___x_1505_, 3);
v_structVars_1510_ = lean_ctor_get(v___x_1505_, 4);
v_isSharedCheck_1520_ = !lean_is_exclusive(v___x_1505_);
if (v_isSharedCheck_1520_ == 0)
{
v___x_1512_ = v___x_1505_;
v_isShared_1513_ = v_isSharedCheck_1520_;
goto v_resetjp_1511_;
}
else
{
lean_inc(v_structVars_1510_);
lean_inc(v_nextJpId_1509_);
lean_inc(v_nextVarId_1508_);
lean_inc(v_joinPoints_1507_);
lean_inc(v_vars_1506_);
lean_dec(v___x_1505_);
v___x_1512_ = lean_box(0);
v_isShared_1513_ = v_isSharedCheck_1520_;
goto v_resetjp_1511_;
}
v_resetjp_1511_:
{
lean_object* v___x_1514_; lean_object* v___x_1515_; lean_object* v___x_1517_; 
v___x_1514_ = lean_box(0);
lean_inc(v_fvarId_1282_);
v___x_1515_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_IR_ToIR_bindVar_spec__0___redArg(v_structVars_1510_, v_fvarId_1282_, v___x_1514_);
if (v_isShared_1513_ == 0)
{
lean_ctor_set(v___x_1512_, 4, v___x_1515_);
v___x_1517_ = v___x_1512_;
goto v_reusejp_1516_;
}
else
{
lean_object* v_reuseFailAlloc_1519_; 
v_reuseFailAlloc_1519_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1519_, 0, v_vars_1506_);
lean_ctor_set(v_reuseFailAlloc_1519_, 1, v_joinPoints_1507_);
lean_ctor_set(v_reuseFailAlloc_1519_, 2, v_nextVarId_1508_);
lean_ctor_set(v_reuseFailAlloc_1519_, 3, v_nextJpId_1509_);
lean_ctor_set(v_reuseFailAlloc_1519_, 4, v___x_1515_);
v___x_1517_ = v_reuseFailAlloc_1519_;
goto v_reusejp_1516_;
}
v_reusejp_1516_:
{
lean_object* v___x_1518_; 
v___x_1518_ = lean_st_ref_put(v_a_1278_, v___x_1517_);
v___y_1290_ = v_a_1278_;
v___y_1291_ = v_a_1279_;
v___y_1292_ = v_a_1280_;
goto v___jp_1289_;
}
}
}
v___jp_1289_:
{
switch(lean_obj_tag(v_value_1284_))
{
case 0:
{
lean_object* v_value_1293_; lean_object* v___x_1295_; uint8_t v_isShared_1296_; uint8_t v_isSharedCheck_1303_; 
lean_inc(v_fvarId_1282_);
lean_dec_ref(v___f_1288_);
lean_dec_ref(v___f_1287_);
lean_dec_ref(v_continueLet_1286_);
lean_dec_ref(v_decl_1276_);
v_value_1293_ = lean_ctor_get(v_value_1284_, 0);
v_isSharedCheck_1303_ = !lean_is_exclusive(v_value_1284_);
if (v_isSharedCheck_1303_ == 0)
{
v___x_1295_ = v_value_1284_;
v_isShared_1296_ = v_isSharedCheck_1303_;
goto v_resetjp_1294_;
}
else
{
lean_inc(v_value_1293_);
lean_dec(v_value_1284_);
v___x_1295_ = lean_box(0);
v_isShared_1296_ = v_isSharedCheck_1303_;
goto v_resetjp_1294_;
}
v_resetjp_1294_:
{
lean_object* v___x_1297_; lean_object* v_fst_1298_; lean_object* v___x_1300_; 
v___x_1297_ = l_Lean_IR_ToIR_lowerLitValue(v_value_1293_);
v_fst_1298_ = lean_ctor_get(v___x_1297_, 0);
lean_inc(v_fst_1298_);
lean_dec_ref(v___x_1297_);
if (v_isShared_1296_ == 0)
{
lean_ctor_set_tag(v___x_1295_, 11);
lean_ctor_set(v___x_1295_, 0, v_fst_1298_);
v___x_1300_ = v___x_1295_;
goto v_reusejp_1299_;
}
else
{
lean_object* v_reuseFailAlloc_1302_; 
v_reuseFailAlloc_1302_ = lean_alloc_ctor(11, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1302_, 0, v_fst_1298_);
v___x_1300_ = v_reuseFailAlloc_1302_;
goto v_reusejp_1299_;
}
v_reusejp_1299_:
{
lean_object* v___x_1301_; 
v___x_1301_ = l_Lean_IR_ToIR_lowerLet___lam__0(v_fvarId_1282_, v_k_1277_, v_type_1285_, v___x_1300_, v___y_1290_, v___y_1291_, v___y_1292_);
return v___x_1301_;
}
}
}
case 1:
{
lean_object* v___x_1304_; 
lean_dec_ref(v___f_1288_);
lean_dec_ref(v___f_1287_);
lean_dec_ref(v_continueLet_1286_);
lean_dec(v_type_1285_);
v___x_1304_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___redArg(v_decl_1276_, v_k_1277_, v___y_1290_, v___y_1291_, v___y_1292_);
return v___x_1304_;
}
case 4:
{
lean_object* v_fvarId_1305_; lean_object* v_args_1306_; lean_object* v___f_1307_; lean_object* v___x_1308_; 
lean_dec_ref(v___f_1288_);
lean_dec_ref(v___f_1287_);
lean_dec(v_type_1285_);
v_fvarId_1305_ = lean_ctor_get(v_value_1284_, 0);
lean_inc(v_fvarId_1305_);
v_args_1306_ = lean_ctor_get(v_value_1284_, 1);
lean_inc_ref(v_args_1306_);
lean_dec_ref_known(v_value_1284_, 2);
v___f_1307_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_lowerLet___lam__3___boxed), 7, 2);
lean_closure_set(v___f_1307_, 0, v_args_1306_);
lean_closure_set(v___f_1307_, 1, v_continueLet_1286_);
v___x_1308_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue(v_decl_1276_, v_k_1277_, v_fvarId_1305_, v___f_1307_, v___y_1290_, v___y_1291_, v___y_1292_);
lean_dec(v_fvarId_1305_);
return v___x_1308_;
}
case 5:
{
lean_object* v_i_1309_; lean_object* v_args_1310_; lean_object* v___x_1312_; uint8_t v_isShared_1313_; uint8_t v_isSharedCheck_1407_; 
lean_inc_ref(v_type_1283_);
lean_inc(v_fvarId_1282_);
lean_dec_ref(v___f_1288_);
lean_dec_ref(v___f_1287_);
lean_dec_ref(v_continueLet_1286_);
lean_dec_ref(v_decl_1276_);
v_i_1309_ = lean_ctor_get(v_value_1284_, 0);
v_args_1310_ = lean_ctor_get(v_value_1284_, 1);
v_isSharedCheck_1407_ = !lean_is_exclusive(v_value_1284_);
if (v_isSharedCheck_1407_ == 0)
{
v___x_1312_ = v_value_1284_;
v_isShared_1313_ = v_isSharedCheck_1407_;
goto v_resetjp_1311_;
}
else
{
lean_inc(v_args_1310_);
lean_inc(v_i_1309_);
lean_dec(v_value_1284_);
v___x_1312_ = lean_box(0);
v_isShared_1313_ = v_isSharedCheck_1407_;
goto v_resetjp_1311_;
}
v_resetjp_1311_:
{
lean_object* v___x_1314_; uint8_t v___x_1315_; 
v___x_1314_ = ((lean_object*)(l_Lean_IR_ToIR_lowerLet___closed__1));
v___x_1315_ = l_Lean_Expr_isAppOf(v_type_1283_, v___x_1314_);
if (v___x_1315_ == 0)
{
size_t v_sz_1316_; size_t v___x_1317_; lean_object* v___x_1318_; 
lean_dec_ref(v_type_1283_);
v_sz_1316_ = lean_array_size(v_args_1310_);
v___x_1317_ = ((size_t)0ULL);
v___x_1318_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___redArg(v_sz_1316_, v___x_1317_, v_args_1310_, v___y_1290_);
if (lean_obj_tag(v___x_1318_) == 0)
{
lean_object* v_a_1319_; lean_object* v_name_1320_; lean_object* v_cidx_1321_; lean_object* v_size_1322_; lean_object* v_usize_1323_; lean_object* v_ssize_1324_; lean_object* v___x_1326_; uint8_t v_isShared_1327_; uint8_t v_isSharedCheck_1335_; 
v_a_1319_ = lean_ctor_get(v___x_1318_, 0);
lean_inc(v_a_1319_);
lean_dec_ref_known(v___x_1318_, 1);
v_name_1320_ = lean_ctor_get(v_i_1309_, 0);
v_cidx_1321_ = lean_ctor_get(v_i_1309_, 1);
v_size_1322_ = lean_ctor_get(v_i_1309_, 2);
v_usize_1323_ = lean_ctor_get(v_i_1309_, 3);
v_ssize_1324_ = lean_ctor_get(v_i_1309_, 4);
v_isSharedCheck_1335_ = !lean_is_exclusive(v_i_1309_);
if (v_isSharedCheck_1335_ == 0)
{
v___x_1326_ = v_i_1309_;
v_isShared_1327_ = v_isSharedCheck_1335_;
goto v_resetjp_1325_;
}
else
{
lean_inc(v_ssize_1324_);
lean_inc(v_usize_1323_);
lean_inc(v_size_1322_);
lean_inc(v_cidx_1321_);
lean_inc(v_name_1320_);
lean_dec(v_i_1309_);
v___x_1326_ = lean_box(0);
v_isShared_1327_ = v_isSharedCheck_1335_;
goto v_resetjp_1325_;
}
v_resetjp_1325_:
{
lean_object* v___x_1329_; 
if (v_isShared_1327_ == 0)
{
v___x_1329_ = v___x_1326_;
goto v_reusejp_1328_;
}
else
{
lean_object* v_reuseFailAlloc_1334_; 
v_reuseFailAlloc_1334_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1334_, 0, v_name_1320_);
lean_ctor_set(v_reuseFailAlloc_1334_, 1, v_cidx_1321_);
lean_ctor_set(v_reuseFailAlloc_1334_, 2, v_size_1322_);
lean_ctor_set(v_reuseFailAlloc_1334_, 3, v_usize_1323_);
lean_ctor_set(v_reuseFailAlloc_1334_, 4, v_ssize_1324_);
v___x_1329_ = v_reuseFailAlloc_1334_;
goto v_reusejp_1328_;
}
v_reusejp_1328_:
{
lean_object* v___x_1331_; 
if (v_isShared_1313_ == 0)
{
lean_ctor_set_tag(v___x_1312_, 0);
lean_ctor_set(v___x_1312_, 1, v_a_1319_);
lean_ctor_set(v___x_1312_, 0, v___x_1329_);
v___x_1331_ = v___x_1312_;
goto v_reusejp_1330_;
}
else
{
lean_object* v_reuseFailAlloc_1333_; 
v_reuseFailAlloc_1333_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1333_, 0, v___x_1329_);
lean_ctor_set(v_reuseFailAlloc_1333_, 1, v_a_1319_);
v___x_1331_ = v_reuseFailAlloc_1333_;
goto v_reusejp_1330_;
}
v_reusejp_1330_:
{
lean_object* v___x_1332_; 
v___x_1332_ = l_Lean_IR_ToIR_lowerLet___lam__0(v_fvarId_1282_, v_k_1277_, v_type_1285_, v___x_1331_, v___y_1290_, v___y_1291_, v___y_1292_);
return v___x_1332_;
}
}
}
}
else
{
lean_object* v_a_1336_; lean_object* v___x_1338_; uint8_t v_isShared_1339_; uint8_t v_isSharedCheck_1343_; 
lean_del_object(v___x_1312_);
lean_dec_ref(v_i_1309_);
lean_dec(v_type_1285_);
lean_dec(v_fvarId_1282_);
lean_dec_ref(v_k_1277_);
v_a_1336_ = lean_ctor_get(v___x_1318_, 0);
v_isSharedCheck_1343_ = !lean_is_exclusive(v___x_1318_);
if (v_isSharedCheck_1343_ == 0)
{
v___x_1338_ = v___x_1318_;
v_isShared_1339_ = v_isSharedCheck_1343_;
goto v_resetjp_1337_;
}
else
{
lean_inc(v_a_1336_);
lean_dec(v___x_1318_);
v___x_1338_ = lean_box(0);
v_isShared_1339_ = v_isSharedCheck_1343_;
goto v_resetjp_1337_;
}
v_resetjp_1337_:
{
lean_object* v___x_1341_; 
if (v_isShared_1339_ == 0)
{
v___x_1341_ = v___x_1338_;
goto v_reusejp_1340_;
}
else
{
lean_object* v_reuseFailAlloc_1342_; 
v_reuseFailAlloc_1342_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1342_, 0, v_a_1336_);
v___x_1341_ = v_reuseFailAlloc_1342_;
goto v_reusejp_1340_;
}
v_reusejp_1340_:
{
return v___x_1341_;
}
}
}
}
else
{
lean_object* v_dummy_1344_; lean_object* v_nargs_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v_tys_1349_; lean_object* v___x_1350_; lean_object* v_boxes_1351_; lean_object* v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1355_; 
v_dummy_1344_ = lean_obj_once(&l_Lean_IR_ToIR_lowerLet___closed__2, &l_Lean_IR_ToIR_lowerLet___closed__2_once, _init_l_Lean_IR_ToIR_lowerLet___closed__2);
v_nargs_1345_ = l_Lean_Expr_getAppNumArgs(v_type_1283_);
lean_inc(v_nargs_1345_);
v___x_1346_ = lean_mk_array(v_nargs_1345_, v_dummy_1344_);
v___x_1347_ = lean_unsigned_to_nat(1u);
v___x_1348_ = lean_nat_sub(v_nargs_1345_, v___x_1347_);
lean_dec(v_nargs_1345_);
v_tys_1349_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_type_1283_, v___x_1346_, v___x_1348_);
v___x_1350_ = lean_unsigned_to_nat(0u);
v_boxes_1351_ = ((lean_object*)(l_Lean_IR_ToIR_lowerLet___closed__3));
v___x_1352_ = lean_array_get_size(v_tys_1349_);
v___x_1353_ = l_Array_toSubarray___redArg(v_tys_1349_, v___x_1350_, v___x_1352_);
if (v_isShared_1313_ == 0)
{
lean_ctor_set_tag(v___x_1312_, 0);
lean_ctor_set(v___x_1312_, 1, v___x_1353_);
lean_ctor_set(v___x_1312_, 0, v_boxes_1351_);
v___x_1355_ = v___x_1312_;
goto v_reusejp_1354_;
}
else
{
lean_object* v_reuseFailAlloc_1406_; 
v_reuseFailAlloc_1406_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1406_, 0, v_boxes_1351_);
lean_ctor_set(v_reuseFailAlloc_1406_, 1, v___x_1353_);
v___x_1355_ = v_reuseFailAlloc_1406_;
goto v_reusejp_1354_;
}
v_reusejp_1354_:
{
lean_object* v___x_1356_; size_t v_sz_1357_; size_t v___x_1358_; lean_object* v___x_1359_; 
v___x_1356_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1356_, 0, v_boxes_1351_);
lean_ctor_set(v___x_1356_, 1, v___x_1355_);
v_sz_1357_ = lean_array_size(v_args_1310_);
v___x_1358_ = ((size_t)0ULL);
v___x_1359_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_ToIR_lowerLet_spec__7___redArg(v_args_1310_, v_sz_1357_, v___x_1358_, v___x_1356_, v___y_1290_);
lean_dec_ref(v_args_1310_);
if (lean_obj_tag(v___x_1359_) == 0)
{
lean_object* v_a_1360_; lean_object* v_snd_1361_; lean_object* v_fst_1362_; lean_object* v_fst_1363_; lean_object* v___x_1365_; uint8_t v_isShared_1366_; uint8_t v_isSharedCheck_1396_; 
v_a_1360_ = lean_ctor_get(v___x_1359_, 0);
lean_inc(v_a_1360_);
lean_dec_ref_known(v___x_1359_, 1);
v_snd_1361_ = lean_ctor_get(v_a_1360_, 1);
lean_inc(v_snd_1361_);
v_fst_1362_ = lean_ctor_get(v_a_1360_, 0);
lean_inc(v_fst_1362_);
lean_dec(v_a_1360_);
v_fst_1363_ = lean_ctor_get(v_snd_1361_, 0);
v_isSharedCheck_1396_ = !lean_is_exclusive(v_snd_1361_);
if (v_isSharedCheck_1396_ == 0)
{
lean_object* v_unused_1397_; 
v_unused_1397_ = lean_ctor_get(v_snd_1361_, 1);
lean_dec(v_unused_1397_);
v___x_1365_ = v_snd_1361_;
v_isShared_1366_ = v_isSharedCheck_1396_;
goto v_resetjp_1364_;
}
else
{
lean_inc(v_fst_1363_);
lean_dec(v_snd_1361_);
v___x_1365_ = lean_box(0);
v_isShared_1366_ = v_isSharedCheck_1396_;
goto v_resetjp_1364_;
}
v_resetjp_1364_:
{
lean_object* v_name_1367_; lean_object* v___x_1369_; uint8_t v_isShared_1370_; uint8_t v_isSharedCheck_1391_; 
v_name_1367_ = lean_ctor_get(v_i_1309_, 0);
v_isSharedCheck_1391_ = !lean_is_exclusive(v_i_1309_);
if (v_isSharedCheck_1391_ == 0)
{
lean_object* v_unused_1392_; lean_object* v_unused_1393_; lean_object* v_unused_1394_; lean_object* v_unused_1395_; 
v_unused_1392_ = lean_ctor_get(v_i_1309_, 4);
lean_dec(v_unused_1392_);
v_unused_1393_ = lean_ctor_get(v_i_1309_, 3);
lean_dec(v_unused_1393_);
v_unused_1394_ = lean_ctor_get(v_i_1309_, 2);
lean_dec(v_unused_1394_);
v_unused_1395_ = lean_ctor_get(v_i_1309_, 1);
lean_dec(v_unused_1395_);
v___x_1369_ = v_i_1309_;
v_isShared_1370_ = v_isSharedCheck_1391_;
goto v_resetjp_1368_;
}
else
{
lean_inc(v_name_1367_);
lean_dec(v_i_1309_);
v___x_1369_ = lean_box(0);
v_isShared_1370_ = v_isSharedCheck_1391_;
goto v_resetjp_1368_;
}
v_resetjp_1368_:
{
lean_object* v___x_1372_; 
if (v_isShared_1370_ == 0)
{
lean_ctor_set(v___x_1369_, 4, v___x_1350_);
lean_ctor_set(v___x_1369_, 3, v___x_1350_);
lean_ctor_set(v___x_1369_, 2, v___x_1352_);
lean_ctor_set(v___x_1369_, 1, v___x_1350_);
v___x_1372_ = v___x_1369_;
goto v_reusejp_1371_;
}
else
{
lean_object* v_reuseFailAlloc_1390_; 
v_reuseFailAlloc_1390_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1390_, 0, v_name_1367_);
lean_ctor_set(v_reuseFailAlloc_1390_, 1, v___x_1350_);
lean_ctor_set(v_reuseFailAlloc_1390_, 2, v___x_1352_);
lean_ctor_set(v_reuseFailAlloc_1390_, 3, v___x_1350_);
lean_ctor_set(v_reuseFailAlloc_1390_, 4, v___x_1350_);
v___x_1372_ = v_reuseFailAlloc_1390_;
goto v_reusejp_1371_;
}
v_reusejp_1371_:
{
lean_object* v___x_1374_; 
if (v_isShared_1366_ == 0)
{
lean_ctor_set(v___x_1365_, 1, v_fst_1363_);
lean_ctor_set(v___x_1365_, 0, v___x_1372_);
v___x_1374_ = v___x_1365_;
goto v_reusejp_1373_;
}
else
{
lean_object* v_reuseFailAlloc_1389_; 
v_reuseFailAlloc_1389_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1389_, 0, v___x_1372_);
lean_ctor_set(v_reuseFailAlloc_1389_, 1, v_fst_1363_);
v___x_1374_ = v_reuseFailAlloc_1389_;
goto v_reusejp_1373_;
}
v_reusejp_1373_:
{
lean_object* v___x_1375_; 
v___x_1375_ = l_Lean_IR_ToIR_lowerLet___lam__0(v_fvarId_1282_, v_k_1277_, v_type_1285_, v___x_1374_, v___y_1290_, v___y_1291_, v___y_1292_);
if (lean_obj_tag(v___x_1375_) == 0)
{
lean_object* v_a_1376_; lean_object* v___x_1377_; uint8_t v___x_1378_; 
v_a_1376_ = lean_ctor_get(v___x_1375_, 0);
v___x_1377_ = lean_array_get_size(v_fst_1362_);
v___x_1378_ = lean_nat_dec_lt(v___x_1350_, v___x_1377_);
if (v___x_1378_ == 0)
{
lean_dec(v_fst_1362_);
return v___x_1375_;
}
else
{
lean_object* v___x_1380_; uint8_t v_isShared_1381_; uint8_t v_isSharedCheck_1387_; 
lean_inc(v_a_1376_);
v_isSharedCheck_1387_ = !lean_is_exclusive(v___x_1375_);
if (v_isSharedCheck_1387_ == 0)
{
lean_object* v_unused_1388_; 
v_unused_1388_ = lean_ctor_get(v___x_1375_, 0);
lean_dec(v_unused_1388_);
v___x_1380_ = v___x_1375_;
v_isShared_1381_ = v_isSharedCheck_1387_;
goto v_resetjp_1379_;
}
else
{
lean_dec(v___x_1375_);
v___x_1380_ = lean_box(0);
v_isShared_1381_ = v_isSharedCheck_1387_;
goto v_resetjp_1379_;
}
v_resetjp_1379_:
{
size_t v___x_1382_; lean_object* v___x_1383_; lean_object* v___x_1385_; 
v___x_1382_ = lean_usize_of_nat(v___x_1377_);
v___x_1383_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_IR_ToIR_lowerLet_spec__8(v_fst_1362_, v___x_1382_, v___x_1358_, v_a_1376_);
lean_dec(v_fst_1362_);
if (v_isShared_1381_ == 0)
{
lean_ctor_set(v___x_1380_, 0, v___x_1383_);
v___x_1385_ = v___x_1380_;
goto v_reusejp_1384_;
}
else
{
lean_object* v_reuseFailAlloc_1386_; 
v_reuseFailAlloc_1386_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1386_, 0, v___x_1383_);
v___x_1385_ = v_reuseFailAlloc_1386_;
goto v_reusejp_1384_;
}
v_reusejp_1384_:
{
return v___x_1385_;
}
}
}
}
else
{
lean_dec(v_fst_1362_);
return v___x_1375_;
}
}
}
}
}
}
else
{
lean_object* v_a_1398_; lean_object* v___x_1400_; uint8_t v_isShared_1401_; uint8_t v_isSharedCheck_1405_; 
lean_dec_ref(v_i_1309_);
lean_dec(v_type_1285_);
lean_dec(v_fvarId_1282_);
lean_dec_ref(v_k_1277_);
v_a_1398_ = lean_ctor_get(v___x_1359_, 0);
v_isSharedCheck_1405_ = !lean_is_exclusive(v___x_1359_);
if (v_isSharedCheck_1405_ == 0)
{
v___x_1400_ = v___x_1359_;
v_isShared_1401_ = v_isSharedCheck_1405_;
goto v_resetjp_1399_;
}
else
{
lean_inc(v_a_1398_);
lean_dec(v___x_1359_);
v___x_1400_ = lean_box(0);
v_isShared_1401_ = v_isSharedCheck_1405_;
goto v_resetjp_1399_;
}
v_resetjp_1399_:
{
lean_object* v___x_1403_; 
if (v_isShared_1401_ == 0)
{
v___x_1403_ = v___x_1400_;
goto v_reusejp_1402_;
}
else
{
lean_object* v_reuseFailAlloc_1404_; 
v_reuseFailAlloc_1404_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1404_, 0, v_a_1398_);
v___x_1403_ = v_reuseFailAlloc_1404_;
goto v_reusejp_1402_;
}
v_reusejp_1402_:
{
return v___x_1403_;
}
}
}
}
}
}
}
case 6:
{
lean_object* v_i_1408_; lean_object* v_var_1409_; lean_object* v___f_1410_; lean_object* v___x_1411_; 
lean_dec_ref(v___f_1288_);
lean_dec_ref(v___f_1287_);
v_i_1408_ = lean_ctor_get(v_value_1284_, 0);
lean_inc(v_i_1408_);
v_var_1409_ = lean_ctor_get(v_value_1284_, 1);
lean_inc_n(v_var_1409_, 2);
lean_dec_ref_known(v_value_1284_, 2);
v___f_1410_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_lowerLet___lam__4___boxed), 9, 4);
lean_closure_set(v___f_1410_, 0, v_i_1408_);
lean_closure_set(v___f_1410_, 1, v_continueLet_1286_);
lean_closure_set(v___f_1410_, 2, v_var_1409_);
lean_closure_set(v___f_1410_, 3, v_type_1285_);
v___x_1411_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue(v_decl_1276_, v_k_1277_, v_var_1409_, v___f_1410_, v___y_1290_, v___y_1291_, v___y_1292_);
lean_dec(v_var_1409_);
return v___x_1411_;
}
case 7:
{
lean_object* v_i_1412_; lean_object* v_var_1413_; lean_object* v___f_1414_; lean_object* v___x_1415_; 
lean_dec_ref(v___f_1288_);
lean_dec_ref(v___f_1287_);
lean_dec(v_type_1285_);
v_i_1412_ = lean_ctor_get(v_value_1284_, 0);
lean_inc(v_i_1412_);
v_var_1413_ = lean_ctor_get(v_value_1284_, 1);
lean_inc(v_var_1413_);
lean_dec_ref_known(v_value_1284_, 2);
v___f_1414_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_lowerLet___lam__5___boxed), 7, 2);
lean_closure_set(v___f_1414_, 0, v_i_1412_);
lean_closure_set(v___f_1414_, 1, v_continueLet_1286_);
v___x_1415_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue(v_decl_1276_, v_k_1277_, v_var_1413_, v___f_1414_, v___y_1290_, v___y_1291_, v___y_1292_);
lean_dec(v_var_1413_);
return v___x_1415_;
}
case 8:
{
lean_object* v_n_1416_; lean_object* v_offset_1417_; lean_object* v_var_1418_; lean_object* v___f_1419_; lean_object* v___x_1420_; 
lean_dec_ref(v___f_1288_);
lean_dec_ref(v___f_1287_);
lean_dec(v_type_1285_);
v_n_1416_ = lean_ctor_get(v_value_1284_, 0);
lean_inc(v_n_1416_);
v_offset_1417_ = lean_ctor_get(v_value_1284_, 1);
lean_inc(v_offset_1417_);
v_var_1418_ = lean_ctor_get(v_value_1284_, 2);
lean_inc(v_var_1418_);
lean_dec_ref_known(v_value_1284_, 3);
v___f_1419_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_lowerLet___lam__6___boxed), 8, 3);
lean_closure_set(v___f_1419_, 0, v_n_1416_);
lean_closure_set(v___f_1419_, 1, v_offset_1417_);
lean_closure_set(v___f_1419_, 2, v_continueLet_1286_);
v___x_1420_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue(v_decl_1276_, v_k_1277_, v_var_1418_, v___f_1419_, v___y_1290_, v___y_1291_, v___y_1292_);
lean_dec(v_var_1418_);
return v___x_1420_;
}
case 9:
{
lean_object* v_fn_1421_; lean_object* v_args_1422_; lean_object* v___x_1424_; uint8_t v_isShared_1425_; uint8_t v_isSharedCheck_1442_; 
lean_inc(v_fvarId_1282_);
lean_dec_ref(v___f_1288_);
lean_dec_ref(v___f_1287_);
lean_dec_ref(v_continueLet_1286_);
lean_dec_ref(v_decl_1276_);
v_fn_1421_ = lean_ctor_get(v_value_1284_, 0);
v_args_1422_ = lean_ctor_get(v_value_1284_, 1);
v_isSharedCheck_1442_ = !lean_is_exclusive(v_value_1284_);
if (v_isSharedCheck_1442_ == 0)
{
v___x_1424_ = v_value_1284_;
v_isShared_1425_ = v_isSharedCheck_1442_;
goto v_resetjp_1423_;
}
else
{
lean_inc(v_args_1422_);
lean_inc(v_fn_1421_);
lean_dec(v_value_1284_);
v___x_1424_ = lean_box(0);
v_isShared_1425_ = v_isSharedCheck_1442_;
goto v_resetjp_1423_;
}
v_resetjp_1423_:
{
size_t v_sz_1426_; size_t v___x_1427_; lean_object* v___x_1428_; 
v_sz_1426_ = lean_array_size(v_args_1422_);
v___x_1427_ = ((size_t)0ULL);
v___x_1428_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___redArg(v_sz_1426_, v___x_1427_, v_args_1422_, v___y_1290_);
if (lean_obj_tag(v___x_1428_) == 0)
{
lean_object* v_a_1429_; lean_object* v___x_1431_; 
v_a_1429_ = lean_ctor_get(v___x_1428_, 0);
lean_inc(v_a_1429_);
lean_dec_ref_known(v___x_1428_, 1);
if (v_isShared_1425_ == 0)
{
lean_ctor_set_tag(v___x_1424_, 6);
lean_ctor_set(v___x_1424_, 1, v_a_1429_);
v___x_1431_ = v___x_1424_;
goto v_reusejp_1430_;
}
else
{
lean_object* v_reuseFailAlloc_1433_; 
v_reuseFailAlloc_1433_ = lean_alloc_ctor(6, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1433_, 0, v_fn_1421_);
lean_ctor_set(v_reuseFailAlloc_1433_, 1, v_a_1429_);
v___x_1431_ = v_reuseFailAlloc_1433_;
goto v_reusejp_1430_;
}
v_reusejp_1430_:
{
lean_object* v___x_1432_; 
v___x_1432_ = l_Lean_IR_ToIR_lowerLet___lam__0(v_fvarId_1282_, v_k_1277_, v_type_1285_, v___x_1431_, v___y_1290_, v___y_1291_, v___y_1292_);
return v___x_1432_;
}
}
else
{
lean_object* v_a_1434_; lean_object* v___x_1436_; uint8_t v_isShared_1437_; uint8_t v_isSharedCheck_1441_; 
lean_del_object(v___x_1424_);
lean_dec(v_fn_1421_);
lean_dec(v_type_1285_);
lean_dec(v_fvarId_1282_);
lean_dec_ref(v_k_1277_);
v_a_1434_ = lean_ctor_get(v___x_1428_, 0);
v_isSharedCheck_1441_ = !lean_is_exclusive(v___x_1428_);
if (v_isSharedCheck_1441_ == 0)
{
v___x_1436_ = v___x_1428_;
v_isShared_1437_ = v_isSharedCheck_1441_;
goto v_resetjp_1435_;
}
else
{
lean_inc(v_a_1434_);
lean_dec(v___x_1428_);
v___x_1436_ = lean_box(0);
v_isShared_1437_ = v_isSharedCheck_1441_;
goto v_resetjp_1435_;
}
v_resetjp_1435_:
{
lean_object* v___x_1439_; 
if (v_isShared_1437_ == 0)
{
v___x_1439_ = v___x_1436_;
goto v_reusejp_1438_;
}
else
{
lean_object* v_reuseFailAlloc_1440_; 
v_reuseFailAlloc_1440_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1440_, 0, v_a_1434_);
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
case 10:
{
lean_object* v_fn_1443_; lean_object* v_args_1444_; lean_object* v___x_1446_; uint8_t v_isShared_1447_; uint8_t v_isSharedCheck_1464_; 
lean_inc(v_fvarId_1282_);
lean_dec_ref(v___f_1288_);
lean_dec_ref(v___f_1287_);
lean_dec_ref(v_continueLet_1286_);
lean_dec_ref(v_decl_1276_);
v_fn_1443_ = lean_ctor_get(v_value_1284_, 0);
v_args_1444_ = lean_ctor_get(v_value_1284_, 1);
v_isSharedCheck_1464_ = !lean_is_exclusive(v_value_1284_);
if (v_isSharedCheck_1464_ == 0)
{
v___x_1446_ = v_value_1284_;
v_isShared_1447_ = v_isSharedCheck_1464_;
goto v_resetjp_1445_;
}
else
{
lean_inc(v_args_1444_);
lean_inc(v_fn_1443_);
lean_dec(v_value_1284_);
v___x_1446_ = lean_box(0);
v_isShared_1447_ = v_isSharedCheck_1464_;
goto v_resetjp_1445_;
}
v_resetjp_1445_:
{
size_t v_sz_1448_; size_t v___x_1449_; lean_object* v___x_1450_; 
v_sz_1448_ = lean_array_size(v_args_1444_);
v___x_1449_ = ((size_t)0ULL);
v___x_1450_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___redArg(v_sz_1448_, v___x_1449_, v_args_1444_, v___y_1290_);
if (lean_obj_tag(v___x_1450_) == 0)
{
lean_object* v_a_1451_; lean_object* v___x_1453_; 
v_a_1451_ = lean_ctor_get(v___x_1450_, 0);
lean_inc(v_a_1451_);
lean_dec_ref_known(v___x_1450_, 1);
if (v_isShared_1447_ == 0)
{
lean_ctor_set_tag(v___x_1446_, 7);
lean_ctor_set(v___x_1446_, 1, v_a_1451_);
v___x_1453_ = v___x_1446_;
goto v_reusejp_1452_;
}
else
{
lean_object* v_reuseFailAlloc_1455_; 
v_reuseFailAlloc_1455_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1455_, 0, v_fn_1443_);
lean_ctor_set(v_reuseFailAlloc_1455_, 1, v_a_1451_);
v___x_1453_ = v_reuseFailAlloc_1455_;
goto v_reusejp_1452_;
}
v_reusejp_1452_:
{
lean_object* v___x_1454_; 
v___x_1454_ = l_Lean_IR_ToIR_lowerLet___lam__0(v_fvarId_1282_, v_k_1277_, v_type_1285_, v___x_1453_, v___y_1290_, v___y_1291_, v___y_1292_);
return v___x_1454_;
}
}
else
{
lean_object* v_a_1456_; lean_object* v___x_1458_; uint8_t v_isShared_1459_; uint8_t v_isSharedCheck_1463_; 
lean_del_object(v___x_1446_);
lean_dec(v_fn_1443_);
lean_dec(v_type_1285_);
lean_dec(v_fvarId_1282_);
lean_dec_ref(v_k_1277_);
v_a_1456_ = lean_ctor_get(v___x_1450_, 0);
v_isSharedCheck_1463_ = !lean_is_exclusive(v___x_1450_);
if (v_isSharedCheck_1463_ == 0)
{
v___x_1458_ = v___x_1450_;
v_isShared_1459_ = v_isSharedCheck_1463_;
goto v_resetjp_1457_;
}
else
{
lean_inc(v_a_1456_);
lean_dec(v___x_1450_);
v___x_1458_ = lean_box(0);
v_isShared_1459_ = v_isSharedCheck_1463_;
goto v_resetjp_1457_;
}
v_resetjp_1457_:
{
lean_object* v___x_1461_; 
if (v_isShared_1459_ == 0)
{
v___x_1461_ = v___x_1458_;
goto v_reusejp_1460_;
}
else
{
lean_object* v_reuseFailAlloc_1462_; 
v_reuseFailAlloc_1462_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1462_, 0, v_a_1456_);
v___x_1461_ = v_reuseFailAlloc_1462_;
goto v_reusejp_1460_;
}
v_reusejp_1460_:
{
return v___x_1461_;
}
}
}
}
}
case 11:
{
lean_object* v_n_1465_; lean_object* v_var_1466_; lean_object* v___f_1467_; lean_object* v___x_1468_; 
lean_dec_ref(v___f_1288_);
lean_dec_ref(v___f_1287_);
lean_dec(v_type_1285_);
v_n_1465_ = lean_ctor_get(v_value_1284_, 0);
lean_inc(v_n_1465_);
v_var_1466_ = lean_ctor_get(v_value_1284_, 1);
lean_inc(v_var_1466_);
lean_dec_ref_known(v_value_1284_, 2);
v___f_1467_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_lowerLet___lam__7___boxed), 7, 2);
lean_closure_set(v___f_1467_, 0, v_n_1465_);
lean_closure_set(v___f_1467_, 1, v_continueLet_1286_);
v___x_1468_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue(v_decl_1276_, v_k_1277_, v_var_1466_, v___f_1467_, v___y_1290_, v___y_1291_, v___y_1292_);
lean_dec(v_var_1466_);
return v___x_1468_;
}
case 12:
{
lean_object* v_var_1469_; lean_object* v_i_1470_; uint8_t v_updateHeader_1471_; lean_object* v_args_1472_; lean_object* v___x_1473_; lean_object* v___f_1474_; lean_object* v___x_1475_; 
lean_dec_ref(v___f_1288_);
lean_dec_ref(v___f_1287_);
lean_dec(v_type_1285_);
v_var_1469_ = lean_ctor_get(v_value_1284_, 0);
lean_inc(v_var_1469_);
v_i_1470_ = lean_ctor_get(v_value_1284_, 1);
lean_inc_ref(v_i_1470_);
v_updateHeader_1471_ = lean_ctor_get_uint8(v_value_1284_, sizeof(void*)*3);
v_args_1472_ = lean_ctor_get(v_value_1284_, 2);
lean_inc_ref(v_args_1472_);
lean_dec_ref_known(v_value_1284_, 3);
v___x_1473_ = lean_box(v_updateHeader_1471_);
v___f_1474_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_lowerLet___lam__8___boxed), 9, 4);
lean_closure_set(v___f_1474_, 0, v_args_1472_);
lean_closure_set(v___f_1474_, 1, v_i_1470_);
lean_closure_set(v___f_1474_, 2, v___x_1473_);
lean_closure_set(v___f_1474_, 3, v_continueLet_1286_);
v___x_1475_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue(v_decl_1276_, v_k_1277_, v_var_1469_, v___f_1474_, v___y_1290_, v___y_1291_, v___y_1292_);
lean_dec(v_var_1469_);
return v___x_1475_;
}
case 13:
{
lean_object* v_ty_1476_; lean_object* v_fvarId_1477_; lean_object* v___x_1478_; uint8_t v___x_1479_; 
lean_dec_ref(v___f_1288_);
lean_dec_ref(v___f_1287_);
lean_dec(v_type_1285_);
v_ty_1476_ = lean_ctor_get(v_value_1284_, 0);
lean_inc_ref(v_ty_1476_);
v_fvarId_1477_ = lean_ctor_get(v_value_1284_, 1);
lean_inc(v_fvarId_1477_);
lean_dec_ref_known(v_value_1284_, 2);
v___x_1478_ = ((lean_object*)(l_Lean_IR_ToIR_lowerLet___closed__1));
v___x_1479_ = l_Lean_Expr_isAppOf(v_ty_1476_, v___x_1478_);
if (v___x_1479_ == 0)
{
lean_object* v___f_1480_; lean_object* v___x_1481_; 
v___f_1480_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_lowerLet___lam__9___boxed), 7, 2);
lean_closure_set(v___f_1480_, 0, v_ty_1476_);
lean_closure_set(v___f_1480_, 1, v_continueLet_1286_);
v___x_1481_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue(v_decl_1276_, v_k_1277_, v_fvarId_1477_, v___f_1480_, v___y_1290_, v___y_1291_, v___y_1292_);
lean_dec(v_fvarId_1477_);
return v___x_1481_;
}
else
{
lean_object* v___x_1482_; lean_object* v_vars_1483_; lean_object* v_joinPoints_1484_; lean_object* v_nextVarId_1485_; lean_object* v_nextJpId_1486_; lean_object* v_structVars_1487_; lean_object* v___x_1489_; uint8_t v_isShared_1490_; uint8_t v_isSharedCheck_1498_; 
lean_inc(v_fvarId_1282_);
lean_dec_ref(v_ty_1476_);
lean_dec_ref(v_continueLet_1286_);
lean_dec_ref(v_decl_1276_);
v___x_1482_ = lean_st_ref_take(v___y_1290_);
v_vars_1483_ = lean_ctor_get(v___x_1482_, 0);
v_joinPoints_1484_ = lean_ctor_get(v___x_1482_, 1);
v_nextVarId_1485_ = lean_ctor_get(v___x_1482_, 2);
v_nextJpId_1486_ = lean_ctor_get(v___x_1482_, 3);
v_structVars_1487_ = lean_ctor_get(v___x_1482_, 4);
v_isSharedCheck_1498_ = !lean_is_exclusive(v___x_1482_);
if (v_isSharedCheck_1498_ == 0)
{
v___x_1489_ = v___x_1482_;
v_isShared_1490_ = v_isSharedCheck_1498_;
goto v_resetjp_1488_;
}
else
{
lean_inc(v_structVars_1487_);
lean_inc(v_nextJpId_1486_);
lean_inc(v_nextVarId_1485_);
lean_inc(v_joinPoints_1484_);
lean_inc(v_vars_1483_);
lean_dec(v___x_1482_);
v___x_1489_ = lean_box(0);
v_isShared_1490_ = v_isSharedCheck_1498_;
goto v_resetjp_1488_;
}
v_resetjp_1488_:
{
lean_object* v___x_1491_; lean_object* v___x_1492_; lean_object* v___x_1494_; 
v___x_1491_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_IR_ToIR_getFVarValue_spec__0(v_vars_1483_, v_fvarId_1477_);
lean_dec(v_fvarId_1477_);
v___x_1492_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_ToIR_lowerLet_spec__10___redArg(v_vars_1483_, v_fvarId_1282_, v___x_1491_);
if (v_isShared_1490_ == 0)
{
lean_ctor_set(v___x_1489_, 0, v___x_1492_);
v___x_1494_ = v___x_1489_;
goto v_reusejp_1493_;
}
else
{
lean_object* v_reuseFailAlloc_1497_; 
v_reuseFailAlloc_1497_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1497_, 0, v___x_1492_);
lean_ctor_set(v_reuseFailAlloc_1497_, 1, v_joinPoints_1484_);
lean_ctor_set(v_reuseFailAlloc_1497_, 2, v_nextVarId_1485_);
lean_ctor_set(v_reuseFailAlloc_1497_, 3, v_nextJpId_1486_);
lean_ctor_set(v_reuseFailAlloc_1497_, 4, v_structVars_1487_);
v___x_1494_ = v_reuseFailAlloc_1497_;
goto v_reusejp_1493_;
}
v_reusejp_1493_:
{
lean_object* v___x_1495_; lean_object* v___x_1496_; 
v___x_1495_ = lean_st_ref_put(v___y_1290_, v___x_1494_);
v___x_1496_ = l_Lean_IR_ToIR_lowerCode(v_k_1277_, v___y_1290_, v___y_1291_, v___y_1292_);
return v___x_1496_;
}
}
}
}
case 14:
{
lean_object* v_fvarId_1499_; lean_object* v___x_1500_; 
lean_dec_ref(v___f_1288_);
lean_dec_ref(v_continueLet_1286_);
lean_dec(v_type_1285_);
v_fvarId_1499_ = lean_ctor_get(v_value_1284_, 0);
lean_inc(v_fvarId_1499_);
lean_dec_ref_known(v_value_1284_, 1);
v___x_1500_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue(v_decl_1276_, v_k_1277_, v_fvarId_1499_, v___f_1287_, v___y_1290_, v___y_1291_, v___y_1292_);
lean_dec(v_fvarId_1499_);
return v___x_1500_;
}
default: 
{
lean_object* v_fvarId_1501_; lean_object* v___x_1502_; 
lean_dec_ref(v___f_1287_);
lean_dec_ref(v_continueLet_1286_);
lean_dec(v_type_1285_);
v_fvarId_1501_ = lean_ctor_get(v_value_1284_, 0);
lean_inc(v_fvarId_1501_);
lean_dec_ref_known(v_value_1284_, 1);
v___x_1502_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue(v_decl_1276_, v_k_1277_, v_fvarId_1501_, v___f_1288_, v___y_1290_, v___y_1291_, v___y_1292_);
lean_dec(v_fvarId_1501_);
return v___x_1502_;
}
}
}
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerCode___closed__3(void){
_start:
{
lean_object* v___x_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; 
v___x_1524_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__2));
v___x_1525_ = lean_unsigned_to_nat(15u);
v___x_1526_ = lean_unsigned_to_nat(134u);
v___x_1527_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__1));
v___x_1528_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__0));
v___x_1529_ = l_mkPanicMessageWithDecl(v___x_1528_, v___x_1527_, v___x_1526_, v___x_1525_, v___x_1524_);
return v___x_1529_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerAlt(lean_object* v_a_1530_, lean_object* v_a_1531_, lean_object* v_a_1532_, lean_object* v_a_1533_){
_start:
{
if (lean_obj_tag(v_a_1530_) == 1)
{
lean_object* v_info_1535_; lean_object* v_code_1536_; lean_object* v___x_1538_; uint8_t v_isShared_1539_; uint8_t v_isSharedCheck_1572_; 
v_info_1535_ = lean_ctor_get(v_a_1530_, 0);
v_code_1536_ = lean_ctor_get(v_a_1530_, 1);
v_isSharedCheck_1572_ = !lean_is_exclusive(v_a_1530_);
if (v_isSharedCheck_1572_ == 0)
{
v___x_1538_ = v_a_1530_;
v_isShared_1539_ = v_isSharedCheck_1572_;
goto v_resetjp_1537_;
}
else
{
lean_inc(v_code_1536_);
lean_inc(v_info_1535_);
lean_dec(v_a_1530_);
v___x_1538_ = lean_box(0);
v_isShared_1539_ = v_isSharedCheck_1572_;
goto v_resetjp_1537_;
}
v_resetjp_1537_:
{
lean_object* v___x_1540_; 
v___x_1540_ = l_Lean_IR_ToIR_lowerCode(v_code_1536_, v_a_1531_, v_a_1532_, v_a_1533_);
if (lean_obj_tag(v___x_1540_) == 0)
{
lean_object* v_a_1541_; lean_object* v___x_1543_; uint8_t v_isShared_1544_; uint8_t v_isSharedCheck_1563_; 
v_a_1541_ = lean_ctor_get(v___x_1540_, 0);
v_isSharedCheck_1563_ = !lean_is_exclusive(v___x_1540_);
if (v_isSharedCheck_1563_ == 0)
{
v___x_1543_ = v___x_1540_;
v_isShared_1544_ = v_isSharedCheck_1563_;
goto v_resetjp_1542_;
}
else
{
lean_inc(v_a_1541_);
lean_dec(v___x_1540_);
v___x_1543_ = lean_box(0);
v_isShared_1544_ = v_isSharedCheck_1563_;
goto v_resetjp_1542_;
}
v_resetjp_1542_:
{
lean_object* v_name_1545_; lean_object* v_cidx_1546_; lean_object* v_size_1547_; lean_object* v_usize_1548_; lean_object* v_ssize_1549_; lean_object* v___x_1551_; uint8_t v_isShared_1552_; uint8_t v_isSharedCheck_1562_; 
v_name_1545_ = lean_ctor_get(v_info_1535_, 0);
v_cidx_1546_ = lean_ctor_get(v_info_1535_, 1);
v_size_1547_ = lean_ctor_get(v_info_1535_, 2);
v_usize_1548_ = lean_ctor_get(v_info_1535_, 3);
v_ssize_1549_ = lean_ctor_get(v_info_1535_, 4);
v_isSharedCheck_1562_ = !lean_is_exclusive(v_info_1535_);
if (v_isSharedCheck_1562_ == 0)
{
v___x_1551_ = v_info_1535_;
v_isShared_1552_ = v_isSharedCheck_1562_;
goto v_resetjp_1550_;
}
else
{
lean_inc(v_ssize_1549_);
lean_inc(v_usize_1548_);
lean_inc(v_size_1547_);
lean_inc(v_cidx_1546_);
lean_inc(v_name_1545_);
lean_dec(v_info_1535_);
v___x_1551_ = lean_box(0);
v_isShared_1552_ = v_isSharedCheck_1562_;
goto v_resetjp_1550_;
}
v_resetjp_1550_:
{
lean_object* v___x_1554_; 
if (v_isShared_1552_ == 0)
{
v___x_1554_ = v___x_1551_;
goto v_reusejp_1553_;
}
else
{
lean_object* v_reuseFailAlloc_1561_; 
v_reuseFailAlloc_1561_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1561_, 0, v_name_1545_);
lean_ctor_set(v_reuseFailAlloc_1561_, 1, v_cidx_1546_);
lean_ctor_set(v_reuseFailAlloc_1561_, 2, v_size_1547_);
lean_ctor_set(v_reuseFailAlloc_1561_, 3, v_usize_1548_);
lean_ctor_set(v_reuseFailAlloc_1561_, 4, v_ssize_1549_);
v___x_1554_ = v_reuseFailAlloc_1561_;
goto v_reusejp_1553_;
}
v_reusejp_1553_:
{
lean_object* v___x_1556_; 
if (v_isShared_1539_ == 0)
{
lean_ctor_set_tag(v___x_1538_, 0);
lean_ctor_set(v___x_1538_, 1, v_a_1541_);
lean_ctor_set(v___x_1538_, 0, v___x_1554_);
v___x_1556_ = v___x_1538_;
goto v_reusejp_1555_;
}
else
{
lean_object* v_reuseFailAlloc_1560_; 
v_reuseFailAlloc_1560_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1560_, 0, v___x_1554_);
lean_ctor_set(v_reuseFailAlloc_1560_, 1, v_a_1541_);
v___x_1556_ = v_reuseFailAlloc_1560_;
goto v_reusejp_1555_;
}
v_reusejp_1555_:
{
lean_object* v___x_1558_; 
if (v_isShared_1544_ == 0)
{
lean_ctor_set(v___x_1543_, 0, v___x_1556_);
v___x_1558_ = v___x_1543_;
goto v_reusejp_1557_;
}
else
{
lean_object* v_reuseFailAlloc_1559_; 
v_reuseFailAlloc_1559_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1559_, 0, v___x_1556_);
v___x_1558_ = v_reuseFailAlloc_1559_;
goto v_reusejp_1557_;
}
v_reusejp_1557_:
{
return v___x_1558_;
}
}
}
}
}
}
else
{
lean_object* v_a_1564_; lean_object* v___x_1566_; uint8_t v_isShared_1567_; uint8_t v_isSharedCheck_1571_; 
lean_del_object(v___x_1538_);
lean_dec_ref(v_info_1535_);
v_a_1564_ = lean_ctor_get(v___x_1540_, 0);
v_isSharedCheck_1571_ = !lean_is_exclusive(v___x_1540_);
if (v_isSharedCheck_1571_ == 0)
{
v___x_1566_ = v___x_1540_;
v_isShared_1567_ = v_isSharedCheck_1571_;
goto v_resetjp_1565_;
}
else
{
lean_inc(v_a_1564_);
lean_dec(v___x_1540_);
v___x_1566_ = lean_box(0);
v_isShared_1567_ = v_isSharedCheck_1571_;
goto v_resetjp_1565_;
}
v_resetjp_1565_:
{
lean_object* v___x_1569_; 
if (v_isShared_1567_ == 0)
{
v___x_1569_ = v___x_1566_;
goto v_reusejp_1568_;
}
else
{
lean_object* v_reuseFailAlloc_1570_; 
v_reuseFailAlloc_1570_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1570_, 0, v_a_1564_);
v___x_1569_ = v_reuseFailAlloc_1570_;
goto v_reusejp_1568_;
}
v_reusejp_1568_:
{
return v___x_1569_;
}
}
}
}
}
else
{
lean_object* v_code_1573_; lean_object* v___x_1575_; uint8_t v_isShared_1576_; uint8_t v_isSharedCheck_1597_; 
v_code_1573_ = lean_ctor_get(v_a_1530_, 0);
v_isSharedCheck_1597_ = !lean_is_exclusive(v_a_1530_);
if (v_isSharedCheck_1597_ == 0)
{
v___x_1575_ = v_a_1530_;
v_isShared_1576_ = v_isSharedCheck_1597_;
goto v_resetjp_1574_;
}
else
{
lean_inc(v_code_1573_);
lean_dec(v_a_1530_);
v___x_1575_ = lean_box(0);
v_isShared_1576_ = v_isSharedCheck_1597_;
goto v_resetjp_1574_;
}
v_resetjp_1574_:
{
lean_object* v___x_1577_; 
v___x_1577_ = l_Lean_IR_ToIR_lowerCode(v_code_1573_, v_a_1531_, v_a_1532_, v_a_1533_);
if (lean_obj_tag(v___x_1577_) == 0)
{
lean_object* v_a_1578_; lean_object* v___x_1580_; uint8_t v_isShared_1581_; uint8_t v_isSharedCheck_1588_; 
v_a_1578_ = lean_ctor_get(v___x_1577_, 0);
v_isSharedCheck_1588_ = !lean_is_exclusive(v___x_1577_);
if (v_isSharedCheck_1588_ == 0)
{
v___x_1580_ = v___x_1577_;
v_isShared_1581_ = v_isSharedCheck_1588_;
goto v_resetjp_1579_;
}
else
{
lean_inc(v_a_1578_);
lean_dec(v___x_1577_);
v___x_1580_ = lean_box(0);
v_isShared_1581_ = v_isSharedCheck_1588_;
goto v_resetjp_1579_;
}
v_resetjp_1579_:
{
lean_object* v___x_1583_; 
if (v_isShared_1576_ == 0)
{
lean_ctor_set_tag(v___x_1575_, 1);
lean_ctor_set(v___x_1575_, 0, v_a_1578_);
v___x_1583_ = v___x_1575_;
goto v_reusejp_1582_;
}
else
{
lean_object* v_reuseFailAlloc_1587_; 
v_reuseFailAlloc_1587_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1587_, 0, v_a_1578_);
v___x_1583_ = v_reuseFailAlloc_1587_;
goto v_reusejp_1582_;
}
v_reusejp_1582_:
{
lean_object* v___x_1585_; 
if (v_isShared_1581_ == 0)
{
lean_ctor_set(v___x_1580_, 0, v___x_1583_);
v___x_1585_ = v___x_1580_;
goto v_reusejp_1584_;
}
else
{
lean_object* v_reuseFailAlloc_1586_; 
v_reuseFailAlloc_1586_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1586_, 0, v___x_1583_);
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
else
{
lean_object* v_a_1589_; lean_object* v___x_1591_; uint8_t v_isShared_1592_; uint8_t v_isSharedCheck_1596_; 
lean_del_object(v___x_1575_);
v_a_1589_ = lean_ctor_get(v___x_1577_, 0);
v_isSharedCheck_1596_ = !lean_is_exclusive(v___x_1577_);
if (v_isSharedCheck_1596_ == 0)
{
v___x_1591_ = v___x_1577_;
v_isShared_1592_ = v_isSharedCheck_1596_;
goto v_resetjp_1590_;
}
else
{
lean_inc(v_a_1589_);
lean_dec(v___x_1577_);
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
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__4(size_t v_sz_1598_, size_t v_i_1599_, lean_object* v_bs_1600_, lean_object* v___y_1601_, lean_object* v___y_1602_, lean_object* v___y_1603_){
_start:
{
uint8_t v___x_1605_; 
v___x_1605_ = lean_usize_dec_lt(v_i_1599_, v_sz_1598_);
if (v___x_1605_ == 0)
{
lean_object* v___x_1606_; 
v___x_1606_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1606_, 0, v_bs_1600_);
return v___x_1606_;
}
else
{
lean_object* v_v_1607_; lean_object* v___x_1608_; lean_object* v_bs_x27_1609_; lean_object* v___x_1610_; 
v_v_1607_ = lean_array_uget(v_bs_1600_, v_i_1599_);
v___x_1608_ = lean_unsigned_to_nat(0u);
v_bs_x27_1609_ = lean_array_uset(v_bs_1600_, v_i_1599_, v___x_1608_);
v___x_1610_ = l_Lean_IR_ToIR_lowerAlt(v_v_1607_, v___y_1601_, v___y_1602_, v___y_1603_);
if (lean_obj_tag(v___x_1610_) == 0)
{
lean_object* v_a_1611_; size_t v___x_1612_; size_t v___x_1613_; lean_object* v___x_1614_; 
v_a_1611_ = lean_ctor_get(v___x_1610_, 0);
lean_inc(v_a_1611_);
lean_dec_ref_known(v___x_1610_, 1);
v___x_1612_ = ((size_t)1ULL);
v___x_1613_ = lean_usize_add(v_i_1599_, v___x_1612_);
v___x_1614_ = lean_array_uset(v_bs_x27_1609_, v_i_1599_, v_a_1611_);
v_i_1599_ = v___x_1613_;
v_bs_1600_ = v___x_1614_;
goto _start;
}
else
{
lean_object* v_a_1616_; lean_object* v___x_1618_; uint8_t v_isShared_1619_; uint8_t v_isSharedCheck_1623_; 
lean_dec_ref(v_bs_x27_1609_);
v_a_1616_ = lean_ctor_get(v___x_1610_, 0);
v_isSharedCheck_1623_ = !lean_is_exclusive(v___x_1610_);
if (v_isSharedCheck_1623_ == 0)
{
v___x_1618_ = v___x_1610_;
v_isShared_1619_ = v_isSharedCheck_1623_;
goto v_resetjp_1617_;
}
else
{
lean_inc(v_a_1616_);
lean_dec(v___x_1610_);
v___x_1618_ = lean_box(0);
v_isShared_1619_ = v_isSharedCheck_1623_;
goto v_resetjp_1617_;
}
v_resetjp_1617_:
{
lean_object* v___x_1621_; 
if (v_isShared_1619_ == 0)
{
v___x_1621_ = v___x_1618_;
goto v_reusejp_1620_;
}
else
{
lean_object* v_reuseFailAlloc_1622_; 
v_reuseFailAlloc_1622_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1622_, 0, v_a_1616_);
v___x_1621_ = v_reuseFailAlloc_1622_;
goto v_reusejp_1620_;
}
v_reusejp_1620_:
{
return v___x_1621_;
}
}
}
}
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerCode___closed__5(void){
_start:
{
lean_object* v___x_1625_; lean_object* v___x_1626_; lean_object* v___x_1627_; lean_object* v___x_1628_; lean_object* v___x_1629_; lean_object* v___x_1630_; 
v___x_1625_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__4));
v___x_1626_ = lean_unsigned_to_nat(53u);
v___x_1627_ = lean_unsigned_to_nat(101u);
v___x_1628_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__1));
v___x_1629_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__0));
v___x_1630_ = l_mkPanicMessageWithDecl(v___x_1629_, v___x_1628_, v___x_1627_, v___x_1626_, v___x_1625_);
return v___x_1630_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerCode___closed__6(void){
_start:
{
lean_object* v___x_1631_; lean_object* v___x_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; lean_object* v___x_1635_; lean_object* v___x_1636_; 
v___x_1631_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__4));
v___x_1632_ = lean_unsigned_to_nat(44u);
v___x_1633_ = lean_unsigned_to_nat(112u);
v___x_1634_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__1));
v___x_1635_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__0));
v___x_1636_ = l_mkPanicMessageWithDecl(v___x_1635_, v___x_1634_, v___x_1633_, v___x_1632_, v___x_1631_);
return v___x_1636_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerCode___closed__7(void){
_start:
{
lean_object* v___x_1637_; lean_object* v___x_1638_; lean_object* v___x_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___x_1642_; 
v___x_1637_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__4));
v___x_1638_ = lean_unsigned_to_nat(44u);
v___x_1639_ = lean_unsigned_to_nat(120u);
v___x_1640_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__1));
v___x_1641_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__0));
v___x_1642_ = l_mkPanicMessageWithDecl(v___x_1641_, v___x_1640_, v___x_1639_, v___x_1638_, v___x_1637_);
return v___x_1642_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerCode___closed__8(void){
_start:
{
lean_object* v___x_1643_; lean_object* v___x_1644_; lean_object* v___x_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; lean_object* v___x_1648_; 
v___x_1643_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__4));
v___x_1644_ = lean_unsigned_to_nat(34u);
v___x_1645_ = lean_unsigned_to_nat(119u);
v___x_1646_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__1));
v___x_1647_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__0));
v___x_1648_ = l_mkPanicMessageWithDecl(v___x_1647_, v___x_1646_, v___x_1645_, v___x_1644_, v___x_1643_);
return v___x_1648_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerCode___closed__9(void){
_start:
{
lean_object* v___x_1649_; lean_object* v___x_1650_; lean_object* v___x_1651_; lean_object* v___x_1652_; lean_object* v___x_1653_; lean_object* v___x_1654_; 
v___x_1649_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__4));
v___x_1650_ = lean_unsigned_to_nat(44u);
v___x_1651_ = lean_unsigned_to_nat(116u);
v___x_1652_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__1));
v___x_1653_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__0));
v___x_1654_ = l_mkPanicMessageWithDecl(v___x_1653_, v___x_1652_, v___x_1651_, v___x_1650_, v___x_1649_);
return v___x_1654_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerCode___closed__10(void){
_start:
{
lean_object* v___x_1655_; lean_object* v___x_1656_; lean_object* v___x_1657_; lean_object* v___x_1658_; lean_object* v___x_1659_; lean_object* v___x_1660_; 
v___x_1655_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__4));
v___x_1656_ = lean_unsigned_to_nat(34u);
v___x_1657_ = lean_unsigned_to_nat(115u);
v___x_1658_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__1));
v___x_1659_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__0));
v___x_1660_ = l_mkPanicMessageWithDecl(v___x_1659_, v___x_1658_, v___x_1657_, v___x_1656_, v___x_1655_);
return v___x_1660_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerCode___closed__11(void){
_start:
{
lean_object* v___x_1661_; lean_object* v___x_1662_; lean_object* v___x_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; 
v___x_1661_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__4));
v___x_1662_ = lean_unsigned_to_nat(41u);
v___x_1663_ = lean_unsigned_to_nat(123u);
v___x_1664_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__1));
v___x_1665_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__0));
v___x_1666_ = l_mkPanicMessageWithDecl(v___x_1665_, v___x_1664_, v___x_1663_, v___x_1662_, v___x_1661_);
return v___x_1666_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerCode___closed__12(void){
_start:
{
lean_object* v___x_1667_; lean_object* v___x_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; lean_object* v___x_1672_; 
v___x_1667_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__4));
v___x_1668_ = lean_unsigned_to_nat(41u);
v___x_1669_ = lean_unsigned_to_nat(126u);
v___x_1670_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__1));
v___x_1671_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__0));
v___x_1672_ = l_mkPanicMessageWithDecl(v___x_1671_, v___x_1670_, v___x_1669_, v___x_1668_, v___x_1667_);
return v___x_1672_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerCode___closed__13(void){
_start:
{
lean_object* v___x_1673_; lean_object* v___x_1674_; lean_object* v___x_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; 
v___x_1673_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__4));
v___x_1674_ = lean_unsigned_to_nat(41u);
v___x_1675_ = lean_unsigned_to_nat(129u);
v___x_1676_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__1));
v___x_1677_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__0));
v___x_1678_ = l_mkPanicMessageWithDecl(v___x_1677_, v___x_1676_, v___x_1675_, v___x_1674_, v___x_1673_);
return v___x_1678_;
}
}
static lean_object* _init_l_Lean_IR_ToIR_lowerCode___closed__14(void){
_start:
{
lean_object* v___x_1679_; lean_object* v___x_1680_; lean_object* v___x_1681_; lean_object* v___x_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; 
v___x_1679_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__4));
v___x_1680_ = lean_unsigned_to_nat(41u);
v___x_1681_ = lean_unsigned_to_nat(132u);
v___x_1682_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__1));
v___x_1683_ = ((lean_object*)(l_Lean_IR_ToIR_lowerCode___closed__0));
v___x_1684_ = l_mkPanicMessageWithDecl(v___x_1683_, v___x_1682_, v___x_1681_, v___x_1680_, v___x_1679_);
return v___x_1684_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerCode(lean_object* v_c_1685_, lean_object* v_a_1686_, lean_object* v_a_1687_, lean_object* v_a_1688_){
_start:
{
switch(lean_obj_tag(v_c_1685_))
{
case 0:
{
lean_object* v_decl_1690_; lean_object* v_k_1691_; lean_object* v___x_1692_; 
v_decl_1690_ = lean_ctor_get(v_c_1685_, 0);
lean_inc_ref(v_decl_1690_);
v_k_1691_ = lean_ctor_get(v_c_1685_, 1);
lean_inc_ref(v_k_1691_);
lean_dec_ref_known(v_c_1685_, 2);
v___x_1692_ = l_Lean_IR_ToIR_lowerLet(v_decl_1690_, v_k_1691_, v_a_1686_, v_a_1687_, v_a_1688_);
return v___x_1692_;
}
case 1:
{
lean_object* v___x_1693_; lean_object* v___x_1694_; 
lean_dec_ref_known(v_c_1685_, 2);
v___x_1693_ = lean_obj_once(&l_Lean_IR_ToIR_lowerCode___closed__3, &l_Lean_IR_ToIR_lowerCode___closed__3_once, _init_l_Lean_IR_ToIR_lowerCode___closed__3);
v___x_1694_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v___x_1693_, v_a_1686_, v_a_1687_, v_a_1688_);
return v___x_1694_;
}
case 2:
{
lean_object* v_decl_1695_; lean_object* v_k_1696_; lean_object* v_fvarId_1697_; lean_object* v_params_1698_; lean_object* v_value_1699_; lean_object* v___x_1700_; 
v_decl_1695_ = lean_ctor_get(v_c_1685_, 0);
lean_inc_ref(v_decl_1695_);
v_k_1696_ = lean_ctor_get(v_c_1685_, 1);
lean_inc_ref(v_k_1696_);
lean_dec_ref_known(v_c_1685_, 2);
v_fvarId_1697_ = lean_ctor_get(v_decl_1695_, 0);
lean_inc(v_fvarId_1697_);
v_params_1698_ = lean_ctor_get(v_decl_1695_, 2);
lean_inc_ref(v_params_1698_);
v_value_1699_ = lean_ctor_get(v_decl_1695_, 4);
lean_inc_ref(v_value_1699_);
lean_dec_ref(v_decl_1695_);
v___x_1700_ = l_Lean_IR_ToIR_bindJoinPoint___redArg(v_fvarId_1697_, v_a_1686_);
if (lean_obj_tag(v___x_1700_) == 0)
{
lean_object* v_a_1701_; size_t v_sz_1702_; size_t v___x_1703_; lean_object* v___x_1704_; 
v_a_1701_ = lean_ctor_get(v___x_1700_, 0);
lean_inc(v_a_1701_);
lean_dec_ref_known(v___x_1700_, 1);
v_sz_1702_ = lean_array_size(v_params_1698_);
v___x_1703_ = ((size_t)0ULL);
v___x_1704_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__2___redArg(v_sz_1702_, v___x_1703_, v_params_1698_, v_a_1686_);
if (lean_obj_tag(v___x_1704_) == 0)
{
lean_object* v_a_1705_; lean_object* v___x_1706_; 
v_a_1705_ = lean_ctor_get(v___x_1704_, 0);
lean_inc(v_a_1705_);
lean_dec_ref_known(v___x_1704_, 1);
v___x_1706_ = l_Lean_IR_ToIR_lowerCode(v_value_1699_, v_a_1686_, v_a_1687_, v_a_1688_);
if (lean_obj_tag(v___x_1706_) == 0)
{
lean_object* v_a_1707_; lean_object* v___x_1708_; 
v_a_1707_ = lean_ctor_get(v___x_1706_, 0);
lean_inc(v_a_1707_);
lean_dec_ref_known(v___x_1706_, 1);
v___x_1708_ = l_Lean_IR_ToIR_lowerCode(v_k_1696_, v_a_1686_, v_a_1687_, v_a_1688_);
if (lean_obj_tag(v___x_1708_) == 0)
{
lean_object* v_a_1709_; lean_object* v___x_1711_; uint8_t v_isShared_1712_; uint8_t v_isSharedCheck_1717_; 
v_a_1709_ = lean_ctor_get(v___x_1708_, 0);
v_isSharedCheck_1717_ = !lean_is_exclusive(v___x_1708_);
if (v_isSharedCheck_1717_ == 0)
{
v___x_1711_ = v___x_1708_;
v_isShared_1712_ = v_isSharedCheck_1717_;
goto v_resetjp_1710_;
}
else
{
lean_inc(v_a_1709_);
lean_dec(v___x_1708_);
v___x_1711_ = lean_box(0);
v_isShared_1712_ = v_isSharedCheck_1717_;
goto v_resetjp_1710_;
}
v_resetjp_1710_:
{
lean_object* v___x_1713_; lean_object* v___x_1715_; 
v___x_1713_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1713_, 0, v_a_1701_);
lean_ctor_set(v___x_1713_, 1, v_a_1705_);
lean_ctor_set(v___x_1713_, 2, v_a_1707_);
lean_ctor_set(v___x_1713_, 3, v_a_1709_);
if (v_isShared_1712_ == 0)
{
lean_ctor_set(v___x_1711_, 0, v___x_1713_);
v___x_1715_ = v___x_1711_;
goto v_reusejp_1714_;
}
else
{
lean_object* v_reuseFailAlloc_1716_; 
v_reuseFailAlloc_1716_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1716_, 0, v___x_1713_);
v___x_1715_ = v_reuseFailAlloc_1716_;
goto v_reusejp_1714_;
}
v_reusejp_1714_:
{
return v___x_1715_;
}
}
}
else
{
lean_dec(v_a_1707_);
lean_dec(v_a_1705_);
lean_dec(v_a_1701_);
return v___x_1708_;
}
}
else
{
lean_dec(v_a_1705_);
lean_dec(v_a_1701_);
lean_dec_ref(v_k_1696_);
return v___x_1706_;
}
}
else
{
lean_object* v_a_1718_; lean_object* v___x_1720_; uint8_t v_isShared_1721_; uint8_t v_isSharedCheck_1725_; 
lean_dec(v_a_1701_);
lean_dec_ref(v_value_1699_);
lean_dec_ref(v_k_1696_);
v_a_1718_ = lean_ctor_get(v___x_1704_, 0);
v_isSharedCheck_1725_ = !lean_is_exclusive(v___x_1704_);
if (v_isSharedCheck_1725_ == 0)
{
v___x_1720_ = v___x_1704_;
v_isShared_1721_ = v_isSharedCheck_1725_;
goto v_resetjp_1719_;
}
else
{
lean_inc(v_a_1718_);
lean_dec(v___x_1704_);
v___x_1720_ = lean_box(0);
v_isShared_1721_ = v_isSharedCheck_1725_;
goto v_resetjp_1719_;
}
v_resetjp_1719_:
{
lean_object* v___x_1723_; 
if (v_isShared_1721_ == 0)
{
v___x_1723_ = v___x_1720_;
goto v_reusejp_1722_;
}
else
{
lean_object* v_reuseFailAlloc_1724_; 
v_reuseFailAlloc_1724_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1724_, 0, v_a_1718_);
v___x_1723_ = v_reuseFailAlloc_1724_;
goto v_reusejp_1722_;
}
v_reusejp_1722_:
{
return v___x_1723_;
}
}
}
}
else
{
lean_object* v_a_1726_; lean_object* v___x_1728_; uint8_t v_isShared_1729_; uint8_t v_isSharedCheck_1733_; 
lean_dec_ref(v_value_1699_);
lean_dec_ref(v_params_1698_);
lean_dec_ref(v_k_1696_);
v_a_1726_ = lean_ctor_get(v___x_1700_, 0);
v_isSharedCheck_1733_ = !lean_is_exclusive(v___x_1700_);
if (v_isSharedCheck_1733_ == 0)
{
v___x_1728_ = v___x_1700_;
v_isShared_1729_ = v_isSharedCheck_1733_;
goto v_resetjp_1727_;
}
else
{
lean_inc(v_a_1726_);
lean_dec(v___x_1700_);
v___x_1728_ = lean_box(0);
v_isShared_1729_ = v_isSharedCheck_1733_;
goto v_resetjp_1727_;
}
v_resetjp_1727_:
{
lean_object* v___x_1731_; 
if (v_isShared_1729_ == 0)
{
v___x_1731_ = v___x_1728_;
goto v_reusejp_1730_;
}
else
{
lean_object* v_reuseFailAlloc_1732_; 
v_reuseFailAlloc_1732_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1732_, 0, v_a_1726_);
v___x_1731_ = v_reuseFailAlloc_1732_;
goto v_reusejp_1730_;
}
v_reusejp_1730_:
{
return v___x_1731_;
}
}
}
}
case 3:
{
lean_object* v_fvarId_1734_; lean_object* v_args_1735_; lean_object* v___x_1737_; uint8_t v_isShared_1738_; uint8_t v_isSharedCheck_1771_; 
v_fvarId_1734_ = lean_ctor_get(v_c_1685_, 0);
v_args_1735_ = lean_ctor_get(v_c_1685_, 1);
v_isSharedCheck_1771_ = !lean_is_exclusive(v_c_1685_);
if (v_isSharedCheck_1771_ == 0)
{
v___x_1737_ = v_c_1685_;
v_isShared_1738_ = v_isSharedCheck_1771_;
goto v_resetjp_1736_;
}
else
{
lean_inc(v_args_1735_);
lean_inc(v_fvarId_1734_);
lean_dec(v_c_1685_);
v___x_1737_ = lean_box(0);
v_isShared_1738_ = v_isSharedCheck_1771_;
goto v_resetjp_1736_;
}
v_resetjp_1736_:
{
lean_object* v___x_1739_; 
v___x_1739_ = l_Lean_IR_ToIR_getJoinPointValue___redArg(v_fvarId_1734_, v_a_1686_);
lean_dec(v_fvarId_1734_);
if (lean_obj_tag(v___x_1739_) == 0)
{
lean_object* v_a_1740_; size_t v_sz_1741_; size_t v___x_1742_; lean_object* v___x_1743_; 
v_a_1740_ = lean_ctor_get(v___x_1739_, 0);
lean_inc(v_a_1740_);
lean_dec_ref_known(v___x_1739_, 1);
v_sz_1741_ = lean_array_size(v_args_1735_);
v___x_1742_ = ((size_t)0ULL);
v___x_1743_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___redArg(v_sz_1741_, v___x_1742_, v_args_1735_, v_a_1686_);
if (lean_obj_tag(v___x_1743_) == 0)
{
lean_object* v_a_1744_; lean_object* v___x_1746_; uint8_t v_isShared_1747_; uint8_t v_isSharedCheck_1754_; 
v_a_1744_ = lean_ctor_get(v___x_1743_, 0);
v_isSharedCheck_1754_ = !lean_is_exclusive(v___x_1743_);
if (v_isSharedCheck_1754_ == 0)
{
v___x_1746_ = v___x_1743_;
v_isShared_1747_ = v_isSharedCheck_1754_;
goto v_resetjp_1745_;
}
else
{
lean_inc(v_a_1744_);
lean_dec(v___x_1743_);
v___x_1746_ = lean_box(0);
v_isShared_1747_ = v_isSharedCheck_1754_;
goto v_resetjp_1745_;
}
v_resetjp_1745_:
{
lean_object* v___x_1749_; 
if (v_isShared_1738_ == 0)
{
lean_ctor_set_tag(v___x_1737_, 11);
lean_ctor_set(v___x_1737_, 1, v_a_1744_);
lean_ctor_set(v___x_1737_, 0, v_a_1740_);
v___x_1749_ = v___x_1737_;
goto v_reusejp_1748_;
}
else
{
lean_object* v_reuseFailAlloc_1753_; 
v_reuseFailAlloc_1753_ = lean_alloc_ctor(11, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1753_, 0, v_a_1740_);
lean_ctor_set(v_reuseFailAlloc_1753_, 1, v_a_1744_);
v___x_1749_ = v_reuseFailAlloc_1753_;
goto v_reusejp_1748_;
}
v_reusejp_1748_:
{
lean_object* v___x_1751_; 
if (v_isShared_1747_ == 0)
{
lean_ctor_set(v___x_1746_, 0, v___x_1749_);
v___x_1751_ = v___x_1746_;
goto v_reusejp_1750_;
}
else
{
lean_object* v_reuseFailAlloc_1752_; 
v_reuseFailAlloc_1752_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1752_, 0, v___x_1749_);
v___x_1751_ = v_reuseFailAlloc_1752_;
goto v_reusejp_1750_;
}
v_reusejp_1750_:
{
return v___x_1751_;
}
}
}
}
else
{
lean_object* v_a_1755_; lean_object* v___x_1757_; uint8_t v_isShared_1758_; uint8_t v_isSharedCheck_1762_; 
lean_dec(v_a_1740_);
lean_del_object(v___x_1737_);
v_a_1755_ = lean_ctor_get(v___x_1743_, 0);
v_isSharedCheck_1762_ = !lean_is_exclusive(v___x_1743_);
if (v_isSharedCheck_1762_ == 0)
{
v___x_1757_ = v___x_1743_;
v_isShared_1758_ = v_isSharedCheck_1762_;
goto v_resetjp_1756_;
}
else
{
lean_inc(v_a_1755_);
lean_dec(v___x_1743_);
v___x_1757_ = lean_box(0);
v_isShared_1758_ = v_isSharedCheck_1762_;
goto v_resetjp_1756_;
}
v_resetjp_1756_:
{
lean_object* v___x_1760_; 
if (v_isShared_1758_ == 0)
{
v___x_1760_ = v___x_1757_;
goto v_reusejp_1759_;
}
else
{
lean_object* v_reuseFailAlloc_1761_; 
v_reuseFailAlloc_1761_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1761_, 0, v_a_1755_);
v___x_1760_ = v_reuseFailAlloc_1761_;
goto v_reusejp_1759_;
}
v_reusejp_1759_:
{
return v___x_1760_;
}
}
}
}
else
{
lean_object* v_a_1763_; lean_object* v___x_1765_; uint8_t v_isShared_1766_; uint8_t v_isSharedCheck_1770_; 
lean_del_object(v___x_1737_);
lean_dec_ref(v_args_1735_);
v_a_1763_ = lean_ctor_get(v___x_1739_, 0);
v_isSharedCheck_1770_ = !lean_is_exclusive(v___x_1739_);
if (v_isSharedCheck_1770_ == 0)
{
v___x_1765_ = v___x_1739_;
v_isShared_1766_ = v_isSharedCheck_1770_;
goto v_resetjp_1764_;
}
else
{
lean_inc(v_a_1763_);
lean_dec(v___x_1739_);
v___x_1765_ = lean_box(0);
v_isShared_1766_ = v_isSharedCheck_1770_;
goto v_resetjp_1764_;
}
v_resetjp_1764_:
{
lean_object* v___x_1768_; 
if (v_isShared_1766_ == 0)
{
v___x_1768_ = v___x_1765_;
goto v_reusejp_1767_;
}
else
{
lean_object* v_reuseFailAlloc_1769_; 
v_reuseFailAlloc_1769_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1769_, 0, v_a_1763_);
v___x_1768_ = v_reuseFailAlloc_1769_;
goto v_reusejp_1767_;
}
v_reusejp_1767_:
{
return v___x_1768_;
}
}
}
}
}
case 4:
{
lean_object* v_cases_1772_; lean_object* v_typeName_1773_; lean_object* v_discr_1774_; lean_object* v_alts_1775_; lean_object* v___x_1777_; uint8_t v_isShared_1778_; uint8_t v_isSharedCheck_1815_; 
v_cases_1772_ = lean_ctor_get(v_c_1685_, 0);
lean_inc_ref(v_cases_1772_);
lean_dec_ref_known(v_c_1685_, 1);
v_typeName_1773_ = lean_ctor_get(v_cases_1772_, 0);
v_discr_1774_ = lean_ctor_get(v_cases_1772_, 2);
v_alts_1775_ = lean_ctor_get(v_cases_1772_, 3);
v_isSharedCheck_1815_ = !lean_is_exclusive(v_cases_1772_);
if (v_isSharedCheck_1815_ == 0)
{
lean_object* v_unused_1816_; 
v_unused_1816_ = lean_ctor_get(v_cases_1772_, 1);
lean_dec(v_unused_1816_);
v___x_1777_ = v_cases_1772_;
v_isShared_1778_ = v_isSharedCheck_1815_;
goto v_resetjp_1776_;
}
else
{
lean_inc(v_alts_1775_);
lean_inc(v_discr_1774_);
lean_inc(v_typeName_1773_);
lean_dec(v_cases_1772_);
v___x_1777_ = lean_box(0);
v_isShared_1778_ = v_isSharedCheck_1815_;
goto v_resetjp_1776_;
}
v_resetjp_1776_:
{
lean_object* v___x_1779_; 
v___x_1779_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_discr_1774_, v_a_1686_);
lean_dec(v_discr_1774_);
if (lean_obj_tag(v___x_1779_) == 0)
{
lean_object* v_a_1780_; 
v_a_1780_ = lean_ctor_get(v___x_1779_, 0);
lean_inc(v_a_1780_);
lean_dec_ref_known(v___x_1779_, 1);
if (lean_obj_tag(v_a_1780_) == 0)
{
lean_object* v_id_1781_; size_t v_sz_1782_; size_t v___x_1783_; lean_object* v___x_1784_; 
v_id_1781_ = lean_ctor_get(v_a_1780_, 0);
lean_inc(v_id_1781_);
lean_dec_ref_known(v_a_1780_, 1);
v_sz_1782_ = lean_array_size(v_alts_1775_);
v___x_1783_ = ((size_t)0ULL);
v___x_1784_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__4(v_sz_1782_, v___x_1783_, v_alts_1775_, v_a_1686_, v_a_1687_, v_a_1688_);
if (lean_obj_tag(v___x_1784_) == 0)
{
lean_object* v_a_1785_; lean_object* v___x_1787_; uint8_t v_isShared_1788_; uint8_t v_isSharedCheck_1796_; 
v_a_1785_ = lean_ctor_get(v___x_1784_, 0);
v_isSharedCheck_1796_ = !lean_is_exclusive(v___x_1784_);
if (v_isSharedCheck_1796_ == 0)
{
v___x_1787_ = v___x_1784_;
v_isShared_1788_ = v_isSharedCheck_1796_;
goto v_resetjp_1786_;
}
else
{
lean_inc(v_a_1785_);
lean_dec(v___x_1784_);
v___x_1787_ = lean_box(0);
v_isShared_1788_ = v_isSharedCheck_1796_;
goto v_resetjp_1786_;
}
v_resetjp_1786_:
{
lean_object* v___x_1789_; lean_object* v___x_1791_; 
v___x_1789_ = l_Lean_IR_nameToIRType(v_typeName_1773_);
if (v_isShared_1778_ == 0)
{
lean_ctor_set_tag(v___x_1777_, 9);
lean_ctor_set(v___x_1777_, 3, v_a_1785_);
lean_ctor_set(v___x_1777_, 2, v___x_1789_);
lean_ctor_set(v___x_1777_, 1, v_id_1781_);
v___x_1791_ = v___x_1777_;
goto v_reusejp_1790_;
}
else
{
lean_object* v_reuseFailAlloc_1795_; 
v_reuseFailAlloc_1795_ = lean_alloc_ctor(9, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1795_, 0, v_typeName_1773_);
lean_ctor_set(v_reuseFailAlloc_1795_, 1, v_id_1781_);
lean_ctor_set(v_reuseFailAlloc_1795_, 2, v___x_1789_);
lean_ctor_set(v_reuseFailAlloc_1795_, 3, v_a_1785_);
v___x_1791_ = v_reuseFailAlloc_1795_;
goto v_reusejp_1790_;
}
v_reusejp_1790_:
{
lean_object* v___x_1793_; 
if (v_isShared_1788_ == 0)
{
lean_ctor_set(v___x_1787_, 0, v___x_1791_);
v___x_1793_ = v___x_1787_;
goto v_reusejp_1792_;
}
else
{
lean_object* v_reuseFailAlloc_1794_; 
v_reuseFailAlloc_1794_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1794_, 0, v___x_1791_);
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
else
{
lean_object* v_a_1797_; lean_object* v___x_1799_; uint8_t v_isShared_1800_; uint8_t v_isSharedCheck_1804_; 
lean_dec(v_id_1781_);
lean_del_object(v___x_1777_);
lean_dec(v_typeName_1773_);
v_a_1797_ = lean_ctor_get(v___x_1784_, 0);
v_isSharedCheck_1804_ = !lean_is_exclusive(v___x_1784_);
if (v_isSharedCheck_1804_ == 0)
{
v___x_1799_ = v___x_1784_;
v_isShared_1800_ = v_isSharedCheck_1804_;
goto v_resetjp_1798_;
}
else
{
lean_inc(v_a_1797_);
lean_dec(v___x_1784_);
v___x_1799_ = lean_box(0);
v_isShared_1800_ = v_isSharedCheck_1804_;
goto v_resetjp_1798_;
}
v_resetjp_1798_:
{
lean_object* v___x_1802_; 
if (v_isShared_1800_ == 0)
{
v___x_1802_ = v___x_1799_;
goto v_reusejp_1801_;
}
else
{
lean_object* v_reuseFailAlloc_1803_; 
v_reuseFailAlloc_1803_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1803_, 0, v_a_1797_);
v___x_1802_ = v_reuseFailAlloc_1803_;
goto v_reusejp_1801_;
}
v_reusejp_1801_:
{
return v___x_1802_;
}
}
}
}
else
{
lean_object* v___x_1805_; lean_object* v___x_1806_; 
lean_dec(v_a_1780_);
lean_del_object(v___x_1777_);
lean_dec_ref(v_alts_1775_);
lean_dec(v_typeName_1773_);
v___x_1805_ = lean_obj_once(&l_Lean_IR_ToIR_lowerCode___closed__5, &l_Lean_IR_ToIR_lowerCode___closed__5_once, _init_l_Lean_IR_ToIR_lowerCode___closed__5);
v___x_1806_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v___x_1805_, v_a_1686_, v_a_1687_, v_a_1688_);
return v___x_1806_;
}
}
else
{
lean_object* v_a_1807_; lean_object* v___x_1809_; uint8_t v_isShared_1810_; uint8_t v_isSharedCheck_1814_; 
lean_del_object(v___x_1777_);
lean_dec_ref(v_alts_1775_);
lean_dec(v_typeName_1773_);
v_a_1807_ = lean_ctor_get(v___x_1779_, 0);
v_isSharedCheck_1814_ = !lean_is_exclusive(v___x_1779_);
if (v_isSharedCheck_1814_ == 0)
{
v___x_1809_ = v___x_1779_;
v_isShared_1810_ = v_isSharedCheck_1814_;
goto v_resetjp_1808_;
}
else
{
lean_inc(v_a_1807_);
lean_dec(v___x_1779_);
v___x_1809_ = lean_box(0);
v_isShared_1810_ = v_isSharedCheck_1814_;
goto v_resetjp_1808_;
}
v_resetjp_1808_:
{
lean_object* v___x_1812_; 
if (v_isShared_1810_ == 0)
{
v___x_1812_ = v___x_1809_;
goto v_reusejp_1811_;
}
else
{
lean_object* v_reuseFailAlloc_1813_; 
v_reuseFailAlloc_1813_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1813_, 0, v_a_1807_);
v___x_1812_ = v_reuseFailAlloc_1813_;
goto v_reusejp_1811_;
}
v_reusejp_1811_:
{
return v___x_1812_;
}
}
}
}
}
case 5:
{
lean_object* v_fvarId_1817_; lean_object* v___x_1819_; uint8_t v_isShared_1820_; uint8_t v_isSharedCheck_1841_; 
v_fvarId_1817_ = lean_ctor_get(v_c_1685_, 0);
v_isSharedCheck_1841_ = !lean_is_exclusive(v_c_1685_);
if (v_isSharedCheck_1841_ == 0)
{
v___x_1819_ = v_c_1685_;
v_isShared_1820_ = v_isSharedCheck_1841_;
goto v_resetjp_1818_;
}
else
{
lean_inc(v_fvarId_1817_);
lean_dec(v_c_1685_);
v___x_1819_ = lean_box(0);
v_isShared_1820_ = v_isSharedCheck_1841_;
goto v_resetjp_1818_;
}
v_resetjp_1818_:
{
lean_object* v___x_1821_; 
v___x_1821_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_fvarId_1817_, v_a_1686_);
lean_dec(v_fvarId_1817_);
if (lean_obj_tag(v___x_1821_) == 0)
{
lean_object* v_a_1822_; lean_object* v___x_1824_; uint8_t v_isShared_1825_; uint8_t v_isSharedCheck_1832_; 
v_a_1822_ = lean_ctor_get(v___x_1821_, 0);
v_isSharedCheck_1832_ = !lean_is_exclusive(v___x_1821_);
if (v_isSharedCheck_1832_ == 0)
{
v___x_1824_ = v___x_1821_;
v_isShared_1825_ = v_isSharedCheck_1832_;
goto v_resetjp_1823_;
}
else
{
lean_inc(v_a_1822_);
lean_dec(v___x_1821_);
v___x_1824_ = lean_box(0);
v_isShared_1825_ = v_isSharedCheck_1832_;
goto v_resetjp_1823_;
}
v_resetjp_1823_:
{
lean_object* v___x_1827_; 
if (v_isShared_1820_ == 0)
{
lean_ctor_set_tag(v___x_1819_, 10);
lean_ctor_set(v___x_1819_, 0, v_a_1822_);
v___x_1827_ = v___x_1819_;
goto v_reusejp_1826_;
}
else
{
lean_object* v_reuseFailAlloc_1831_; 
v_reuseFailAlloc_1831_ = lean_alloc_ctor(10, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1831_, 0, v_a_1822_);
v___x_1827_ = v_reuseFailAlloc_1831_;
goto v_reusejp_1826_;
}
v_reusejp_1826_:
{
lean_object* v___x_1829_; 
if (v_isShared_1825_ == 0)
{
lean_ctor_set(v___x_1824_, 0, v___x_1827_);
v___x_1829_ = v___x_1824_;
goto v_reusejp_1828_;
}
else
{
lean_object* v_reuseFailAlloc_1830_; 
v_reuseFailAlloc_1830_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1830_, 0, v___x_1827_);
v___x_1829_ = v_reuseFailAlloc_1830_;
goto v_reusejp_1828_;
}
v_reusejp_1828_:
{
return v___x_1829_;
}
}
}
}
else
{
lean_object* v_a_1833_; lean_object* v___x_1835_; uint8_t v_isShared_1836_; uint8_t v_isSharedCheck_1840_; 
lean_del_object(v___x_1819_);
v_a_1833_ = lean_ctor_get(v___x_1821_, 0);
v_isSharedCheck_1840_ = !lean_is_exclusive(v___x_1821_);
if (v_isSharedCheck_1840_ == 0)
{
v___x_1835_ = v___x_1821_;
v_isShared_1836_ = v_isSharedCheck_1840_;
goto v_resetjp_1834_;
}
else
{
lean_inc(v_a_1833_);
lean_dec(v___x_1821_);
v___x_1835_ = lean_box(0);
v_isShared_1836_ = v_isSharedCheck_1840_;
goto v_resetjp_1834_;
}
v_resetjp_1834_:
{
lean_object* v___x_1838_; 
if (v_isShared_1836_ == 0)
{
v___x_1838_ = v___x_1835_;
goto v_reusejp_1837_;
}
else
{
lean_object* v_reuseFailAlloc_1839_; 
v_reuseFailAlloc_1839_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1839_, 0, v_a_1833_);
v___x_1838_ = v_reuseFailAlloc_1839_;
goto v_reusejp_1837_;
}
v_reusejp_1837_:
{
return v___x_1838_;
}
}
}
}
}
case 6:
{
lean_object* v___x_1843_; uint8_t v_isShared_1844_; uint8_t v_isSharedCheck_1849_; 
v_isSharedCheck_1849_ = !lean_is_exclusive(v_c_1685_);
if (v_isSharedCheck_1849_ == 0)
{
lean_object* v_unused_1850_; 
v_unused_1850_ = lean_ctor_get(v_c_1685_, 0);
lean_dec(v_unused_1850_);
v___x_1843_ = v_c_1685_;
v_isShared_1844_ = v_isSharedCheck_1849_;
goto v_resetjp_1842_;
}
else
{
lean_dec(v_c_1685_);
v___x_1843_ = lean_box(0);
v_isShared_1844_ = v_isSharedCheck_1849_;
goto v_resetjp_1842_;
}
v_resetjp_1842_:
{
lean_object* v___x_1845_; lean_object* v___x_1847_; 
v___x_1845_ = lean_box(12);
if (v_isShared_1844_ == 0)
{
lean_ctor_set_tag(v___x_1843_, 0);
lean_ctor_set(v___x_1843_, 0, v___x_1845_);
v___x_1847_ = v___x_1843_;
goto v_reusejp_1846_;
}
else
{
lean_object* v_reuseFailAlloc_1848_; 
v_reuseFailAlloc_1848_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1848_, 0, v___x_1845_);
v___x_1847_ = v_reuseFailAlloc_1848_;
goto v_reusejp_1846_;
}
v_reusejp_1846_:
{
return v___x_1847_;
}
}
}
case 7:
{
lean_object* v_fvarId_1851_; lean_object* v_i_1852_; lean_object* v_y_1853_; lean_object* v_k_1854_; lean_object* v___x_1856_; uint8_t v_isShared_1857_; uint8_t v_isSharedCheck_1893_; 
v_fvarId_1851_ = lean_ctor_get(v_c_1685_, 0);
v_i_1852_ = lean_ctor_get(v_c_1685_, 1);
v_y_1853_ = lean_ctor_get(v_c_1685_, 2);
v_k_1854_ = lean_ctor_get(v_c_1685_, 3);
v_isSharedCheck_1893_ = !lean_is_exclusive(v_c_1685_);
if (v_isSharedCheck_1893_ == 0)
{
v___x_1856_ = v_c_1685_;
v_isShared_1857_ = v_isSharedCheck_1893_;
goto v_resetjp_1855_;
}
else
{
lean_inc(v_k_1854_);
lean_inc(v_y_1853_);
lean_inc(v_i_1852_);
lean_inc(v_fvarId_1851_);
lean_dec(v_c_1685_);
v___x_1856_ = lean_box(0);
v_isShared_1857_ = v_isSharedCheck_1893_;
goto v_resetjp_1855_;
}
v_resetjp_1855_:
{
lean_object* v___x_1858_; 
v___x_1858_ = l_Lean_IR_ToIR_lowerArg___redArg(v_y_1853_, v_a_1686_);
lean_dec(v_y_1853_);
if (lean_obj_tag(v___x_1858_) == 0)
{
lean_object* v_a_1859_; lean_object* v___x_1860_; 
v_a_1859_ = lean_ctor_get(v___x_1858_, 0);
lean_inc(v_a_1859_);
lean_dec_ref_known(v___x_1858_, 1);
v___x_1860_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_fvarId_1851_, v_a_1686_);
lean_dec(v_fvarId_1851_);
if (lean_obj_tag(v___x_1860_) == 0)
{
lean_object* v_a_1861_; 
v_a_1861_ = lean_ctor_get(v___x_1860_, 0);
lean_inc(v_a_1861_);
lean_dec_ref_known(v___x_1860_, 1);
if (lean_obj_tag(v_a_1861_) == 0)
{
lean_object* v_id_1862_; lean_object* v___x_1863_; 
v_id_1862_ = lean_ctor_get(v_a_1861_, 0);
lean_inc(v_id_1862_);
lean_dec_ref_known(v_a_1861_, 1);
v___x_1863_ = l_Lean_IR_ToIR_lowerCode(v_k_1854_, v_a_1686_, v_a_1687_, v_a_1688_);
if (lean_obj_tag(v___x_1863_) == 0)
{
lean_object* v_a_1864_; lean_object* v___x_1866_; uint8_t v_isShared_1867_; uint8_t v_isSharedCheck_1874_; 
v_a_1864_ = lean_ctor_get(v___x_1863_, 0);
v_isSharedCheck_1874_ = !lean_is_exclusive(v___x_1863_);
if (v_isSharedCheck_1874_ == 0)
{
v___x_1866_ = v___x_1863_;
v_isShared_1867_ = v_isSharedCheck_1874_;
goto v_resetjp_1865_;
}
else
{
lean_inc(v_a_1864_);
lean_dec(v___x_1863_);
v___x_1866_ = lean_box(0);
v_isShared_1867_ = v_isSharedCheck_1874_;
goto v_resetjp_1865_;
}
v_resetjp_1865_:
{
lean_object* v___x_1869_; 
if (v_isShared_1857_ == 0)
{
lean_ctor_set_tag(v___x_1856_, 2);
lean_ctor_set(v___x_1856_, 3, v_a_1864_);
lean_ctor_set(v___x_1856_, 2, v_a_1859_);
lean_ctor_set(v___x_1856_, 0, v_id_1862_);
v___x_1869_ = v___x_1856_;
goto v_reusejp_1868_;
}
else
{
lean_object* v_reuseFailAlloc_1873_; 
v_reuseFailAlloc_1873_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1873_, 0, v_id_1862_);
lean_ctor_set(v_reuseFailAlloc_1873_, 1, v_i_1852_);
lean_ctor_set(v_reuseFailAlloc_1873_, 2, v_a_1859_);
lean_ctor_set(v_reuseFailAlloc_1873_, 3, v_a_1864_);
v___x_1869_ = v_reuseFailAlloc_1873_;
goto v_reusejp_1868_;
}
v_reusejp_1868_:
{
lean_object* v___x_1871_; 
if (v_isShared_1867_ == 0)
{
lean_ctor_set(v___x_1866_, 0, v___x_1869_);
v___x_1871_ = v___x_1866_;
goto v_reusejp_1870_;
}
else
{
lean_object* v_reuseFailAlloc_1872_; 
v_reuseFailAlloc_1872_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1872_, 0, v___x_1869_);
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
lean_dec(v_id_1862_);
lean_dec(v_a_1859_);
lean_del_object(v___x_1856_);
lean_dec(v_i_1852_);
return v___x_1863_;
}
}
else
{
lean_object* v___x_1875_; lean_object* v___x_1876_; 
lean_dec(v_a_1861_);
lean_dec(v_a_1859_);
lean_del_object(v___x_1856_);
lean_dec_ref(v_k_1854_);
lean_dec(v_i_1852_);
v___x_1875_ = lean_obj_once(&l_Lean_IR_ToIR_lowerCode___closed__6, &l_Lean_IR_ToIR_lowerCode___closed__6_once, _init_l_Lean_IR_ToIR_lowerCode___closed__6);
v___x_1876_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v___x_1875_, v_a_1686_, v_a_1687_, v_a_1688_);
return v___x_1876_;
}
}
else
{
lean_object* v_a_1877_; lean_object* v___x_1879_; uint8_t v_isShared_1880_; uint8_t v_isSharedCheck_1884_; 
lean_dec(v_a_1859_);
lean_del_object(v___x_1856_);
lean_dec_ref(v_k_1854_);
lean_dec(v_i_1852_);
v_a_1877_ = lean_ctor_get(v___x_1860_, 0);
v_isSharedCheck_1884_ = !lean_is_exclusive(v___x_1860_);
if (v_isSharedCheck_1884_ == 0)
{
v___x_1879_ = v___x_1860_;
v_isShared_1880_ = v_isSharedCheck_1884_;
goto v_resetjp_1878_;
}
else
{
lean_inc(v_a_1877_);
lean_dec(v___x_1860_);
v___x_1879_ = lean_box(0);
v_isShared_1880_ = v_isSharedCheck_1884_;
goto v_resetjp_1878_;
}
v_resetjp_1878_:
{
lean_object* v___x_1882_; 
if (v_isShared_1880_ == 0)
{
v___x_1882_ = v___x_1879_;
goto v_reusejp_1881_;
}
else
{
lean_object* v_reuseFailAlloc_1883_; 
v_reuseFailAlloc_1883_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1883_, 0, v_a_1877_);
v___x_1882_ = v_reuseFailAlloc_1883_;
goto v_reusejp_1881_;
}
v_reusejp_1881_:
{
return v___x_1882_;
}
}
}
}
else
{
lean_object* v_a_1885_; lean_object* v___x_1887_; uint8_t v_isShared_1888_; uint8_t v_isSharedCheck_1892_; 
lean_del_object(v___x_1856_);
lean_dec_ref(v_k_1854_);
lean_dec(v_i_1852_);
lean_dec(v_fvarId_1851_);
v_a_1885_ = lean_ctor_get(v___x_1858_, 0);
v_isSharedCheck_1892_ = !lean_is_exclusive(v___x_1858_);
if (v_isSharedCheck_1892_ == 0)
{
v___x_1887_ = v___x_1858_;
v_isShared_1888_ = v_isSharedCheck_1892_;
goto v_resetjp_1886_;
}
else
{
lean_inc(v_a_1885_);
lean_dec(v___x_1858_);
v___x_1887_ = lean_box(0);
v_isShared_1888_ = v_isSharedCheck_1892_;
goto v_resetjp_1886_;
}
v_resetjp_1886_:
{
lean_object* v___x_1890_; 
if (v_isShared_1888_ == 0)
{
v___x_1890_ = v___x_1887_;
goto v_reusejp_1889_;
}
else
{
lean_object* v_reuseFailAlloc_1891_; 
v_reuseFailAlloc_1891_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1891_, 0, v_a_1885_);
v___x_1890_ = v_reuseFailAlloc_1891_;
goto v_reusejp_1889_;
}
v_reusejp_1889_:
{
return v___x_1890_;
}
}
}
}
}
case 8:
{
lean_object* v_fvarId_1894_; lean_object* v_i_1895_; lean_object* v_y_1896_; lean_object* v_k_1897_; lean_object* v___x_1899_; uint8_t v_isShared_1900_; uint8_t v_isSharedCheck_1939_; 
v_fvarId_1894_ = lean_ctor_get(v_c_1685_, 0);
v_i_1895_ = lean_ctor_get(v_c_1685_, 1);
v_y_1896_ = lean_ctor_get(v_c_1685_, 2);
v_k_1897_ = lean_ctor_get(v_c_1685_, 3);
v_isSharedCheck_1939_ = !lean_is_exclusive(v_c_1685_);
if (v_isSharedCheck_1939_ == 0)
{
v___x_1899_ = v_c_1685_;
v_isShared_1900_ = v_isSharedCheck_1939_;
goto v_resetjp_1898_;
}
else
{
lean_inc(v_k_1897_);
lean_inc(v_y_1896_);
lean_inc(v_i_1895_);
lean_inc(v_fvarId_1894_);
lean_dec(v_c_1685_);
v___x_1899_ = lean_box(0);
v_isShared_1900_ = v_isSharedCheck_1939_;
goto v_resetjp_1898_;
}
v_resetjp_1898_:
{
lean_object* v___x_1901_; 
v___x_1901_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_y_1896_, v_a_1686_);
lean_dec(v_y_1896_);
if (lean_obj_tag(v___x_1901_) == 0)
{
lean_object* v_a_1902_; 
v_a_1902_ = lean_ctor_get(v___x_1901_, 0);
lean_inc(v_a_1902_);
lean_dec_ref_known(v___x_1901_, 1);
if (lean_obj_tag(v_a_1902_) == 0)
{
lean_object* v_id_1903_; lean_object* v___x_1904_; 
v_id_1903_ = lean_ctor_get(v_a_1902_, 0);
lean_inc(v_id_1903_);
lean_dec_ref_known(v_a_1902_, 1);
v___x_1904_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_fvarId_1894_, v_a_1686_);
lean_dec(v_fvarId_1894_);
if (lean_obj_tag(v___x_1904_) == 0)
{
lean_object* v_a_1905_; 
v_a_1905_ = lean_ctor_get(v___x_1904_, 0);
lean_inc(v_a_1905_);
lean_dec_ref_known(v___x_1904_, 1);
if (lean_obj_tag(v_a_1905_) == 0)
{
lean_object* v_id_1906_; lean_object* v___x_1907_; 
v_id_1906_ = lean_ctor_get(v_a_1905_, 0);
lean_inc(v_id_1906_);
lean_dec_ref_known(v_a_1905_, 1);
v___x_1907_ = l_Lean_IR_ToIR_lowerCode(v_k_1897_, v_a_1686_, v_a_1687_, v_a_1688_);
if (lean_obj_tag(v___x_1907_) == 0)
{
lean_object* v_a_1908_; lean_object* v___x_1910_; uint8_t v_isShared_1911_; uint8_t v_isSharedCheck_1918_; 
v_a_1908_ = lean_ctor_get(v___x_1907_, 0);
v_isSharedCheck_1918_ = !lean_is_exclusive(v___x_1907_);
if (v_isSharedCheck_1918_ == 0)
{
v___x_1910_ = v___x_1907_;
v_isShared_1911_ = v_isSharedCheck_1918_;
goto v_resetjp_1909_;
}
else
{
lean_inc(v_a_1908_);
lean_dec(v___x_1907_);
v___x_1910_ = lean_box(0);
v_isShared_1911_ = v_isSharedCheck_1918_;
goto v_resetjp_1909_;
}
v_resetjp_1909_:
{
lean_object* v___x_1913_; 
if (v_isShared_1900_ == 0)
{
lean_ctor_set_tag(v___x_1899_, 4);
lean_ctor_set(v___x_1899_, 3, v_a_1908_);
lean_ctor_set(v___x_1899_, 2, v_id_1903_);
lean_ctor_set(v___x_1899_, 0, v_id_1906_);
v___x_1913_ = v___x_1899_;
goto v_reusejp_1912_;
}
else
{
lean_object* v_reuseFailAlloc_1917_; 
v_reuseFailAlloc_1917_ = lean_alloc_ctor(4, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1917_, 0, v_id_1906_);
lean_ctor_set(v_reuseFailAlloc_1917_, 1, v_i_1895_);
lean_ctor_set(v_reuseFailAlloc_1917_, 2, v_id_1903_);
lean_ctor_set(v_reuseFailAlloc_1917_, 3, v_a_1908_);
v___x_1913_ = v_reuseFailAlloc_1917_;
goto v_reusejp_1912_;
}
v_reusejp_1912_:
{
lean_object* v___x_1915_; 
if (v_isShared_1911_ == 0)
{
lean_ctor_set(v___x_1910_, 0, v___x_1913_);
v___x_1915_ = v___x_1910_;
goto v_reusejp_1914_;
}
else
{
lean_object* v_reuseFailAlloc_1916_; 
v_reuseFailAlloc_1916_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1916_, 0, v___x_1913_);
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
else
{
lean_dec(v_id_1906_);
lean_dec(v_id_1903_);
lean_del_object(v___x_1899_);
lean_dec(v_i_1895_);
return v___x_1907_;
}
}
else
{
lean_object* v___x_1919_; lean_object* v___x_1920_; 
lean_dec(v_a_1905_);
lean_dec(v_id_1903_);
lean_del_object(v___x_1899_);
lean_dec_ref(v_k_1897_);
lean_dec(v_i_1895_);
v___x_1919_ = lean_obj_once(&l_Lean_IR_ToIR_lowerCode___closed__7, &l_Lean_IR_ToIR_lowerCode___closed__7_once, _init_l_Lean_IR_ToIR_lowerCode___closed__7);
v___x_1920_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v___x_1919_, v_a_1686_, v_a_1687_, v_a_1688_);
return v___x_1920_;
}
}
else
{
lean_object* v_a_1921_; lean_object* v___x_1923_; uint8_t v_isShared_1924_; uint8_t v_isSharedCheck_1928_; 
lean_dec(v_id_1903_);
lean_del_object(v___x_1899_);
lean_dec_ref(v_k_1897_);
lean_dec(v_i_1895_);
v_a_1921_ = lean_ctor_get(v___x_1904_, 0);
v_isSharedCheck_1928_ = !lean_is_exclusive(v___x_1904_);
if (v_isSharedCheck_1928_ == 0)
{
v___x_1923_ = v___x_1904_;
v_isShared_1924_ = v_isSharedCheck_1928_;
goto v_resetjp_1922_;
}
else
{
lean_inc(v_a_1921_);
lean_dec(v___x_1904_);
v___x_1923_ = lean_box(0);
v_isShared_1924_ = v_isSharedCheck_1928_;
goto v_resetjp_1922_;
}
v_resetjp_1922_:
{
lean_object* v___x_1926_; 
if (v_isShared_1924_ == 0)
{
v___x_1926_ = v___x_1923_;
goto v_reusejp_1925_;
}
else
{
lean_object* v_reuseFailAlloc_1927_; 
v_reuseFailAlloc_1927_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1927_, 0, v_a_1921_);
v___x_1926_ = v_reuseFailAlloc_1927_;
goto v_reusejp_1925_;
}
v_reusejp_1925_:
{
return v___x_1926_;
}
}
}
}
else
{
lean_object* v___x_1929_; lean_object* v___x_1930_; 
lean_dec(v_a_1902_);
lean_del_object(v___x_1899_);
lean_dec_ref(v_k_1897_);
lean_dec(v_i_1895_);
lean_dec(v_fvarId_1894_);
v___x_1929_ = lean_obj_once(&l_Lean_IR_ToIR_lowerCode___closed__8, &l_Lean_IR_ToIR_lowerCode___closed__8_once, _init_l_Lean_IR_ToIR_lowerCode___closed__8);
v___x_1930_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v___x_1929_, v_a_1686_, v_a_1687_, v_a_1688_);
return v___x_1930_;
}
}
else
{
lean_object* v_a_1931_; lean_object* v___x_1933_; uint8_t v_isShared_1934_; uint8_t v_isSharedCheck_1938_; 
lean_del_object(v___x_1899_);
lean_dec_ref(v_k_1897_);
lean_dec(v_i_1895_);
lean_dec(v_fvarId_1894_);
v_a_1931_ = lean_ctor_get(v___x_1901_, 0);
v_isSharedCheck_1938_ = !lean_is_exclusive(v___x_1901_);
if (v_isSharedCheck_1938_ == 0)
{
v___x_1933_ = v___x_1901_;
v_isShared_1934_ = v_isSharedCheck_1938_;
goto v_resetjp_1932_;
}
else
{
lean_inc(v_a_1931_);
lean_dec(v___x_1901_);
v___x_1933_ = lean_box(0);
v_isShared_1934_ = v_isSharedCheck_1938_;
goto v_resetjp_1932_;
}
v_resetjp_1932_:
{
lean_object* v___x_1936_; 
if (v_isShared_1934_ == 0)
{
v___x_1936_ = v___x_1933_;
goto v_reusejp_1935_;
}
else
{
lean_object* v_reuseFailAlloc_1937_; 
v_reuseFailAlloc_1937_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1937_, 0, v_a_1931_);
v___x_1936_ = v_reuseFailAlloc_1937_;
goto v_reusejp_1935_;
}
v_reusejp_1935_:
{
return v___x_1936_;
}
}
}
}
}
case 9:
{
lean_object* v_fvarId_1940_; lean_object* v_i_1941_; lean_object* v_offset_1942_; lean_object* v_y_1943_; lean_object* v_ty_1944_; lean_object* v_k_1945_; lean_object* v___x_1947_; uint8_t v_isShared_1948_; uint8_t v_isSharedCheck_1988_; 
v_fvarId_1940_ = lean_ctor_get(v_c_1685_, 0);
v_i_1941_ = lean_ctor_get(v_c_1685_, 1);
v_offset_1942_ = lean_ctor_get(v_c_1685_, 2);
v_y_1943_ = lean_ctor_get(v_c_1685_, 3);
v_ty_1944_ = lean_ctor_get(v_c_1685_, 4);
v_k_1945_ = lean_ctor_get(v_c_1685_, 5);
v_isSharedCheck_1988_ = !lean_is_exclusive(v_c_1685_);
if (v_isSharedCheck_1988_ == 0)
{
v___x_1947_ = v_c_1685_;
v_isShared_1948_ = v_isSharedCheck_1988_;
goto v_resetjp_1946_;
}
else
{
lean_inc(v_k_1945_);
lean_inc(v_ty_1944_);
lean_inc(v_y_1943_);
lean_inc(v_offset_1942_);
lean_inc(v_i_1941_);
lean_inc(v_fvarId_1940_);
lean_dec(v_c_1685_);
v___x_1947_ = lean_box(0);
v_isShared_1948_ = v_isSharedCheck_1988_;
goto v_resetjp_1946_;
}
v_resetjp_1946_:
{
lean_object* v___x_1949_; 
v___x_1949_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_y_1943_, v_a_1686_);
lean_dec(v_y_1943_);
if (lean_obj_tag(v___x_1949_) == 0)
{
lean_object* v_a_1950_; 
v_a_1950_ = lean_ctor_get(v___x_1949_, 0);
lean_inc(v_a_1950_);
lean_dec_ref_known(v___x_1949_, 1);
if (lean_obj_tag(v_a_1950_) == 0)
{
lean_object* v_id_1951_; lean_object* v___x_1952_; 
v_id_1951_ = lean_ctor_get(v_a_1950_, 0);
lean_inc(v_id_1951_);
lean_dec_ref_known(v_a_1950_, 1);
v___x_1952_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_fvarId_1940_, v_a_1686_);
lean_dec(v_fvarId_1940_);
if (lean_obj_tag(v___x_1952_) == 0)
{
lean_object* v_a_1953_; 
v_a_1953_ = lean_ctor_get(v___x_1952_, 0);
lean_inc(v_a_1953_);
lean_dec_ref_known(v___x_1952_, 1);
if (lean_obj_tag(v_a_1953_) == 0)
{
lean_object* v_id_1954_; lean_object* v___x_1955_; 
v_id_1954_ = lean_ctor_get(v_a_1953_, 0);
lean_inc(v_id_1954_);
lean_dec_ref_known(v_a_1953_, 1);
v___x_1955_ = l_Lean_IR_ToIR_lowerCode(v_k_1945_, v_a_1686_, v_a_1687_, v_a_1688_);
if (lean_obj_tag(v___x_1955_) == 0)
{
lean_object* v_a_1956_; lean_object* v___x_1958_; uint8_t v_isShared_1959_; uint8_t v_isSharedCheck_1967_; 
v_a_1956_ = lean_ctor_get(v___x_1955_, 0);
v_isSharedCheck_1967_ = !lean_is_exclusive(v___x_1955_);
if (v_isSharedCheck_1967_ == 0)
{
v___x_1958_ = v___x_1955_;
v_isShared_1959_ = v_isSharedCheck_1967_;
goto v_resetjp_1957_;
}
else
{
lean_inc(v_a_1956_);
lean_dec(v___x_1955_);
v___x_1958_ = lean_box(0);
v_isShared_1959_ = v_isSharedCheck_1967_;
goto v_resetjp_1957_;
}
v_resetjp_1957_:
{
lean_object* v___x_1960_; lean_object* v___x_1962_; 
v___x_1960_ = l_Lean_IR_toIRType(v_ty_1944_);
if (v_isShared_1948_ == 0)
{
lean_ctor_set_tag(v___x_1947_, 5);
lean_ctor_set(v___x_1947_, 5, v_a_1956_);
lean_ctor_set(v___x_1947_, 4, v___x_1960_);
lean_ctor_set(v___x_1947_, 3, v_id_1951_);
lean_ctor_set(v___x_1947_, 0, v_id_1954_);
v___x_1962_ = v___x_1947_;
goto v_reusejp_1961_;
}
else
{
lean_object* v_reuseFailAlloc_1966_; 
v_reuseFailAlloc_1966_ = lean_alloc_ctor(5, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1966_, 0, v_id_1954_);
lean_ctor_set(v_reuseFailAlloc_1966_, 1, v_i_1941_);
lean_ctor_set(v_reuseFailAlloc_1966_, 2, v_offset_1942_);
lean_ctor_set(v_reuseFailAlloc_1966_, 3, v_id_1951_);
lean_ctor_set(v_reuseFailAlloc_1966_, 4, v___x_1960_);
lean_ctor_set(v_reuseFailAlloc_1966_, 5, v_a_1956_);
v___x_1962_ = v_reuseFailAlloc_1966_;
goto v_reusejp_1961_;
}
v_reusejp_1961_:
{
lean_object* v___x_1964_; 
if (v_isShared_1959_ == 0)
{
lean_ctor_set(v___x_1958_, 0, v___x_1962_);
v___x_1964_ = v___x_1958_;
goto v_reusejp_1963_;
}
else
{
lean_object* v_reuseFailAlloc_1965_; 
v_reuseFailAlloc_1965_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1965_, 0, v___x_1962_);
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
lean_dec(v_id_1954_);
lean_dec(v_id_1951_);
lean_del_object(v___x_1947_);
lean_dec_ref(v_ty_1944_);
lean_dec(v_offset_1942_);
lean_dec(v_i_1941_);
return v___x_1955_;
}
}
else
{
lean_object* v___x_1968_; lean_object* v___x_1969_; 
lean_dec(v_a_1953_);
lean_dec(v_id_1951_);
lean_del_object(v___x_1947_);
lean_dec_ref(v_k_1945_);
lean_dec_ref(v_ty_1944_);
lean_dec(v_offset_1942_);
lean_dec(v_i_1941_);
v___x_1968_ = lean_obj_once(&l_Lean_IR_ToIR_lowerCode___closed__9, &l_Lean_IR_ToIR_lowerCode___closed__9_once, _init_l_Lean_IR_ToIR_lowerCode___closed__9);
v___x_1969_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v___x_1968_, v_a_1686_, v_a_1687_, v_a_1688_);
return v___x_1969_;
}
}
else
{
lean_object* v_a_1970_; lean_object* v___x_1972_; uint8_t v_isShared_1973_; uint8_t v_isSharedCheck_1977_; 
lean_dec(v_id_1951_);
lean_del_object(v___x_1947_);
lean_dec_ref(v_k_1945_);
lean_dec_ref(v_ty_1944_);
lean_dec(v_offset_1942_);
lean_dec(v_i_1941_);
v_a_1970_ = lean_ctor_get(v___x_1952_, 0);
v_isSharedCheck_1977_ = !lean_is_exclusive(v___x_1952_);
if (v_isSharedCheck_1977_ == 0)
{
v___x_1972_ = v___x_1952_;
v_isShared_1973_ = v_isSharedCheck_1977_;
goto v_resetjp_1971_;
}
else
{
lean_inc(v_a_1970_);
lean_dec(v___x_1952_);
v___x_1972_ = lean_box(0);
v_isShared_1973_ = v_isSharedCheck_1977_;
goto v_resetjp_1971_;
}
v_resetjp_1971_:
{
lean_object* v___x_1975_; 
if (v_isShared_1973_ == 0)
{
v___x_1975_ = v___x_1972_;
goto v_reusejp_1974_;
}
else
{
lean_object* v_reuseFailAlloc_1976_; 
v_reuseFailAlloc_1976_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1976_, 0, v_a_1970_);
v___x_1975_ = v_reuseFailAlloc_1976_;
goto v_reusejp_1974_;
}
v_reusejp_1974_:
{
return v___x_1975_;
}
}
}
}
else
{
lean_object* v___x_1978_; lean_object* v___x_1979_; 
lean_dec(v_a_1950_);
lean_del_object(v___x_1947_);
lean_dec_ref(v_k_1945_);
lean_dec_ref(v_ty_1944_);
lean_dec(v_offset_1942_);
lean_dec(v_i_1941_);
lean_dec(v_fvarId_1940_);
v___x_1978_ = lean_obj_once(&l_Lean_IR_ToIR_lowerCode___closed__10, &l_Lean_IR_ToIR_lowerCode___closed__10_once, _init_l_Lean_IR_ToIR_lowerCode___closed__10);
v___x_1979_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v___x_1978_, v_a_1686_, v_a_1687_, v_a_1688_);
return v___x_1979_;
}
}
else
{
lean_object* v_a_1980_; lean_object* v___x_1982_; uint8_t v_isShared_1983_; uint8_t v_isSharedCheck_1987_; 
lean_del_object(v___x_1947_);
lean_dec_ref(v_k_1945_);
lean_dec_ref(v_ty_1944_);
lean_dec(v_offset_1942_);
lean_dec(v_i_1941_);
lean_dec(v_fvarId_1940_);
v_a_1980_ = lean_ctor_get(v___x_1949_, 0);
v_isSharedCheck_1987_ = !lean_is_exclusive(v___x_1949_);
if (v_isSharedCheck_1987_ == 0)
{
v___x_1982_ = v___x_1949_;
v_isShared_1983_ = v_isSharedCheck_1987_;
goto v_resetjp_1981_;
}
else
{
lean_inc(v_a_1980_);
lean_dec(v___x_1949_);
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
}
case 10:
{
lean_object* v_fvarId_1989_; lean_object* v_cidx_1990_; lean_object* v_k_1991_; lean_object* v___x_1993_; uint8_t v_isShared_1994_; uint8_t v_isSharedCheck_2020_; 
v_fvarId_1989_ = lean_ctor_get(v_c_1685_, 0);
v_cidx_1990_ = lean_ctor_get(v_c_1685_, 1);
v_k_1991_ = lean_ctor_get(v_c_1685_, 2);
v_isSharedCheck_2020_ = !lean_is_exclusive(v_c_1685_);
if (v_isSharedCheck_2020_ == 0)
{
v___x_1993_ = v_c_1685_;
v_isShared_1994_ = v_isSharedCheck_2020_;
goto v_resetjp_1992_;
}
else
{
lean_inc(v_k_1991_);
lean_inc(v_cidx_1990_);
lean_inc(v_fvarId_1989_);
lean_dec(v_c_1685_);
v___x_1993_ = lean_box(0);
v_isShared_1994_ = v_isSharedCheck_2020_;
goto v_resetjp_1992_;
}
v_resetjp_1992_:
{
lean_object* v___x_1995_; 
v___x_1995_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_fvarId_1989_, v_a_1686_);
lean_dec(v_fvarId_1989_);
if (lean_obj_tag(v___x_1995_) == 0)
{
lean_object* v_a_1996_; 
v_a_1996_ = lean_ctor_get(v___x_1995_, 0);
lean_inc(v_a_1996_);
lean_dec_ref_known(v___x_1995_, 1);
if (lean_obj_tag(v_a_1996_) == 0)
{
lean_object* v_id_1997_; lean_object* v___x_1998_; 
v_id_1997_ = lean_ctor_get(v_a_1996_, 0);
lean_inc(v_id_1997_);
lean_dec_ref_known(v_a_1996_, 1);
v___x_1998_ = l_Lean_IR_ToIR_lowerCode(v_k_1991_, v_a_1686_, v_a_1687_, v_a_1688_);
if (lean_obj_tag(v___x_1998_) == 0)
{
lean_object* v_a_1999_; lean_object* v___x_2001_; uint8_t v_isShared_2002_; uint8_t v_isSharedCheck_2009_; 
v_a_1999_ = lean_ctor_get(v___x_1998_, 0);
v_isSharedCheck_2009_ = !lean_is_exclusive(v___x_1998_);
if (v_isSharedCheck_2009_ == 0)
{
v___x_2001_ = v___x_1998_;
v_isShared_2002_ = v_isSharedCheck_2009_;
goto v_resetjp_2000_;
}
else
{
lean_inc(v_a_1999_);
lean_dec(v___x_1998_);
v___x_2001_ = lean_box(0);
v_isShared_2002_ = v_isSharedCheck_2009_;
goto v_resetjp_2000_;
}
v_resetjp_2000_:
{
lean_object* v___x_2004_; 
if (v_isShared_1994_ == 0)
{
lean_ctor_set_tag(v___x_1993_, 3);
lean_ctor_set(v___x_1993_, 2, v_a_1999_);
lean_ctor_set(v___x_1993_, 0, v_id_1997_);
v___x_2004_ = v___x_1993_;
goto v_reusejp_2003_;
}
else
{
lean_object* v_reuseFailAlloc_2008_; 
v_reuseFailAlloc_2008_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2008_, 0, v_id_1997_);
lean_ctor_set(v_reuseFailAlloc_2008_, 1, v_cidx_1990_);
lean_ctor_set(v_reuseFailAlloc_2008_, 2, v_a_1999_);
v___x_2004_ = v_reuseFailAlloc_2008_;
goto v_reusejp_2003_;
}
v_reusejp_2003_:
{
lean_object* v___x_2006_; 
if (v_isShared_2002_ == 0)
{
lean_ctor_set(v___x_2001_, 0, v___x_2004_);
v___x_2006_ = v___x_2001_;
goto v_reusejp_2005_;
}
else
{
lean_object* v_reuseFailAlloc_2007_; 
v_reuseFailAlloc_2007_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2007_, 0, v___x_2004_);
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
else
{
lean_dec(v_id_1997_);
lean_del_object(v___x_1993_);
lean_dec(v_cidx_1990_);
return v___x_1998_;
}
}
else
{
lean_object* v___x_2010_; lean_object* v___x_2011_; 
lean_dec(v_a_1996_);
lean_del_object(v___x_1993_);
lean_dec_ref(v_k_1991_);
lean_dec(v_cidx_1990_);
v___x_2010_ = lean_obj_once(&l_Lean_IR_ToIR_lowerCode___closed__11, &l_Lean_IR_ToIR_lowerCode___closed__11_once, _init_l_Lean_IR_ToIR_lowerCode___closed__11);
v___x_2011_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v___x_2010_, v_a_1686_, v_a_1687_, v_a_1688_);
return v___x_2011_;
}
}
else
{
lean_object* v_a_2012_; lean_object* v___x_2014_; uint8_t v_isShared_2015_; uint8_t v_isSharedCheck_2019_; 
lean_del_object(v___x_1993_);
lean_dec_ref(v_k_1991_);
lean_dec(v_cidx_1990_);
v_a_2012_ = lean_ctor_get(v___x_1995_, 0);
v_isSharedCheck_2019_ = !lean_is_exclusive(v___x_1995_);
if (v_isSharedCheck_2019_ == 0)
{
v___x_2014_ = v___x_1995_;
v_isShared_2015_ = v_isSharedCheck_2019_;
goto v_resetjp_2013_;
}
else
{
lean_inc(v_a_2012_);
lean_dec(v___x_1995_);
v___x_2014_ = lean_box(0);
v_isShared_2015_ = v_isSharedCheck_2019_;
goto v_resetjp_2013_;
}
v_resetjp_2013_:
{
lean_object* v___x_2017_; 
if (v_isShared_2015_ == 0)
{
v___x_2017_ = v___x_2014_;
goto v_reusejp_2016_;
}
else
{
lean_object* v_reuseFailAlloc_2018_; 
v_reuseFailAlloc_2018_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2018_, 0, v_a_2012_);
v___x_2017_ = v_reuseFailAlloc_2018_;
goto v_reusejp_2016_;
}
v_reusejp_2016_:
{
return v___x_2017_;
}
}
}
}
}
case 11:
{
lean_object* v_fvarId_2021_; lean_object* v_n_2022_; uint8_t v_check_2023_; uint8_t v_persistent_2024_; lean_object* v_k_2025_; lean_object* v___x_2027_; uint8_t v_isShared_2028_; uint8_t v_isSharedCheck_2054_; 
v_fvarId_2021_ = lean_ctor_get(v_c_1685_, 0);
v_n_2022_ = lean_ctor_get(v_c_1685_, 1);
v_check_2023_ = lean_ctor_get_uint8(v_c_1685_, sizeof(void*)*3);
v_persistent_2024_ = lean_ctor_get_uint8(v_c_1685_, sizeof(void*)*3 + 1);
v_k_2025_ = lean_ctor_get(v_c_1685_, 2);
v_isSharedCheck_2054_ = !lean_is_exclusive(v_c_1685_);
if (v_isSharedCheck_2054_ == 0)
{
v___x_2027_ = v_c_1685_;
v_isShared_2028_ = v_isSharedCheck_2054_;
goto v_resetjp_2026_;
}
else
{
lean_inc(v_k_2025_);
lean_inc(v_n_2022_);
lean_inc(v_fvarId_2021_);
lean_dec(v_c_1685_);
v___x_2027_ = lean_box(0);
v_isShared_2028_ = v_isSharedCheck_2054_;
goto v_resetjp_2026_;
}
v_resetjp_2026_:
{
lean_object* v___x_2029_; 
v___x_2029_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_fvarId_2021_, v_a_1686_);
lean_dec(v_fvarId_2021_);
if (lean_obj_tag(v___x_2029_) == 0)
{
lean_object* v_a_2030_; 
v_a_2030_ = lean_ctor_get(v___x_2029_, 0);
lean_inc(v_a_2030_);
lean_dec_ref_known(v___x_2029_, 1);
if (lean_obj_tag(v_a_2030_) == 0)
{
lean_object* v_id_2031_; lean_object* v___x_2032_; 
v_id_2031_ = lean_ctor_get(v_a_2030_, 0);
lean_inc(v_id_2031_);
lean_dec_ref_known(v_a_2030_, 1);
v___x_2032_ = l_Lean_IR_ToIR_lowerCode(v_k_2025_, v_a_1686_, v_a_1687_, v_a_1688_);
if (lean_obj_tag(v___x_2032_) == 0)
{
lean_object* v_a_2033_; lean_object* v___x_2035_; uint8_t v_isShared_2036_; uint8_t v_isSharedCheck_2043_; 
v_a_2033_ = lean_ctor_get(v___x_2032_, 0);
v_isSharedCheck_2043_ = !lean_is_exclusive(v___x_2032_);
if (v_isSharedCheck_2043_ == 0)
{
v___x_2035_ = v___x_2032_;
v_isShared_2036_ = v_isSharedCheck_2043_;
goto v_resetjp_2034_;
}
else
{
lean_inc(v_a_2033_);
lean_dec(v___x_2032_);
v___x_2035_ = lean_box(0);
v_isShared_2036_ = v_isSharedCheck_2043_;
goto v_resetjp_2034_;
}
v_resetjp_2034_:
{
lean_object* v___x_2038_; 
if (v_isShared_2028_ == 0)
{
lean_ctor_set_tag(v___x_2027_, 6);
lean_ctor_set(v___x_2027_, 2, v_a_2033_);
lean_ctor_set(v___x_2027_, 0, v_id_2031_);
v___x_2038_ = v___x_2027_;
goto v_reusejp_2037_;
}
else
{
lean_object* v_reuseFailAlloc_2042_; 
v_reuseFailAlloc_2042_ = lean_alloc_ctor(6, 3, 2);
lean_ctor_set(v_reuseFailAlloc_2042_, 0, v_id_2031_);
lean_ctor_set(v_reuseFailAlloc_2042_, 1, v_n_2022_);
lean_ctor_set(v_reuseFailAlloc_2042_, 2, v_a_2033_);
lean_ctor_set_uint8(v_reuseFailAlloc_2042_, sizeof(void*)*3, v_check_2023_);
lean_ctor_set_uint8(v_reuseFailAlloc_2042_, sizeof(void*)*3 + 1, v_persistent_2024_);
v___x_2038_ = v_reuseFailAlloc_2042_;
goto v_reusejp_2037_;
}
v_reusejp_2037_:
{
lean_object* v___x_2040_; 
if (v_isShared_2036_ == 0)
{
lean_ctor_set(v___x_2035_, 0, v___x_2038_);
v___x_2040_ = v___x_2035_;
goto v_reusejp_2039_;
}
else
{
lean_object* v_reuseFailAlloc_2041_; 
v_reuseFailAlloc_2041_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2041_, 0, v___x_2038_);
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
else
{
lean_dec(v_id_2031_);
lean_del_object(v___x_2027_);
lean_dec(v_n_2022_);
return v___x_2032_;
}
}
else
{
lean_object* v___x_2044_; lean_object* v___x_2045_; 
lean_dec(v_a_2030_);
lean_del_object(v___x_2027_);
lean_dec_ref(v_k_2025_);
lean_dec(v_n_2022_);
v___x_2044_ = lean_obj_once(&l_Lean_IR_ToIR_lowerCode___closed__12, &l_Lean_IR_ToIR_lowerCode___closed__12_once, _init_l_Lean_IR_ToIR_lowerCode___closed__12);
v___x_2045_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v___x_2044_, v_a_1686_, v_a_1687_, v_a_1688_);
return v___x_2045_;
}
}
else
{
lean_object* v_a_2046_; lean_object* v___x_2048_; uint8_t v_isShared_2049_; uint8_t v_isSharedCheck_2053_; 
lean_del_object(v___x_2027_);
lean_dec_ref(v_k_2025_);
lean_dec(v_n_2022_);
v_a_2046_ = lean_ctor_get(v___x_2029_, 0);
v_isSharedCheck_2053_ = !lean_is_exclusive(v___x_2029_);
if (v_isSharedCheck_2053_ == 0)
{
v___x_2048_ = v___x_2029_;
v_isShared_2049_ = v_isSharedCheck_2053_;
goto v_resetjp_2047_;
}
else
{
lean_inc(v_a_2046_);
lean_dec(v___x_2029_);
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
case 12:
{
lean_object* v_fvarId_2055_; lean_object* v_n_2056_; uint8_t v_check_2057_; uint8_t v_persistent_2058_; lean_object* v_k_2059_; lean_object* v___x_2060_; 
v_fvarId_2055_ = lean_ctor_get(v_c_1685_, 0);
lean_inc(v_fvarId_2055_);
v_n_2056_ = lean_ctor_get(v_c_1685_, 1);
lean_inc(v_n_2056_);
v_check_2057_ = lean_ctor_get_uint8(v_c_1685_, sizeof(void*)*4);
v_persistent_2058_ = lean_ctor_get_uint8(v_c_1685_, sizeof(void*)*4 + 1);
v_k_2059_ = lean_ctor_get(v_c_1685_, 3);
lean_inc_ref(v_k_2059_);
lean_dec_ref_known(v_c_1685_, 4);
v___x_2060_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_fvarId_2055_, v_a_1686_);
lean_dec(v_fvarId_2055_);
if (lean_obj_tag(v___x_2060_) == 0)
{
lean_object* v_a_2061_; 
v_a_2061_ = lean_ctor_get(v___x_2060_, 0);
lean_inc(v_a_2061_);
lean_dec_ref_known(v___x_2060_, 1);
if (lean_obj_tag(v_a_2061_) == 0)
{
lean_object* v_id_2062_; lean_object* v___x_2063_; 
v_id_2062_ = lean_ctor_get(v_a_2061_, 0);
lean_inc(v_id_2062_);
lean_dec_ref_known(v_a_2061_, 1);
v___x_2063_ = l_Lean_IR_ToIR_lowerCode(v_k_2059_, v_a_1686_, v_a_1687_, v_a_1688_);
if (lean_obj_tag(v___x_2063_) == 0)
{
lean_object* v_a_2064_; lean_object* v___x_2066_; uint8_t v_isShared_2067_; uint8_t v_isSharedCheck_2072_; 
v_a_2064_ = lean_ctor_get(v___x_2063_, 0);
v_isSharedCheck_2072_ = !lean_is_exclusive(v___x_2063_);
if (v_isSharedCheck_2072_ == 0)
{
v___x_2066_ = v___x_2063_;
v_isShared_2067_ = v_isSharedCheck_2072_;
goto v_resetjp_2065_;
}
else
{
lean_inc(v_a_2064_);
lean_dec(v___x_2063_);
v___x_2066_ = lean_box(0);
v_isShared_2067_ = v_isSharedCheck_2072_;
goto v_resetjp_2065_;
}
v_resetjp_2065_:
{
lean_object* v___x_2068_; lean_object* v___x_2070_; 
v___x_2068_ = lean_alloc_ctor(7, 3, 2);
lean_ctor_set(v___x_2068_, 0, v_id_2062_);
lean_ctor_set(v___x_2068_, 1, v_n_2056_);
lean_ctor_set(v___x_2068_, 2, v_a_2064_);
lean_ctor_set_uint8(v___x_2068_, sizeof(void*)*3, v_check_2057_);
lean_ctor_set_uint8(v___x_2068_, sizeof(void*)*3 + 1, v_persistent_2058_);
if (v_isShared_2067_ == 0)
{
lean_ctor_set(v___x_2066_, 0, v___x_2068_);
v___x_2070_ = v___x_2066_;
goto v_reusejp_2069_;
}
else
{
lean_object* v_reuseFailAlloc_2071_; 
v_reuseFailAlloc_2071_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2071_, 0, v___x_2068_);
v___x_2070_ = v_reuseFailAlloc_2071_;
goto v_reusejp_2069_;
}
v_reusejp_2069_:
{
return v___x_2070_;
}
}
}
else
{
lean_dec(v_id_2062_);
lean_dec(v_n_2056_);
return v___x_2063_;
}
}
else
{
lean_object* v___x_2073_; lean_object* v___x_2074_; 
lean_dec(v_a_2061_);
lean_dec_ref(v_k_2059_);
lean_dec(v_n_2056_);
v___x_2073_ = lean_obj_once(&l_Lean_IR_ToIR_lowerCode___closed__13, &l_Lean_IR_ToIR_lowerCode___closed__13_once, _init_l_Lean_IR_ToIR_lowerCode___closed__13);
v___x_2074_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v___x_2073_, v_a_1686_, v_a_1687_, v_a_1688_);
return v___x_2074_;
}
}
else
{
lean_object* v_a_2075_; lean_object* v___x_2077_; uint8_t v_isShared_2078_; uint8_t v_isSharedCheck_2082_; 
lean_dec_ref(v_k_2059_);
lean_dec(v_n_2056_);
v_a_2075_ = lean_ctor_get(v___x_2060_, 0);
v_isSharedCheck_2082_ = !lean_is_exclusive(v___x_2060_);
if (v_isSharedCheck_2082_ == 0)
{
v___x_2077_ = v___x_2060_;
v_isShared_2078_ = v_isSharedCheck_2082_;
goto v_resetjp_2076_;
}
else
{
lean_inc(v_a_2075_);
lean_dec(v___x_2060_);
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
default: 
{
lean_object* v_fvarId_2083_; lean_object* v_k_2084_; lean_object* v___x_2086_; uint8_t v_isShared_2087_; uint8_t v_isSharedCheck_2113_; 
v_fvarId_2083_ = lean_ctor_get(v_c_1685_, 0);
v_k_2084_ = lean_ctor_get(v_c_1685_, 1);
v_isSharedCheck_2113_ = !lean_is_exclusive(v_c_1685_);
if (v_isSharedCheck_2113_ == 0)
{
v___x_2086_ = v_c_1685_;
v_isShared_2087_ = v_isSharedCheck_2113_;
goto v_resetjp_2085_;
}
else
{
lean_inc(v_k_2084_);
lean_inc(v_fvarId_2083_);
lean_dec(v_c_1685_);
v___x_2086_ = lean_box(0);
v_isShared_2087_ = v_isSharedCheck_2113_;
goto v_resetjp_2085_;
}
v_resetjp_2085_:
{
lean_object* v___x_2088_; 
v___x_2088_ = l_Lean_IR_ToIR_getFVarValue___redArg(v_fvarId_2083_, v_a_1686_);
lean_dec(v_fvarId_2083_);
if (lean_obj_tag(v___x_2088_) == 0)
{
lean_object* v_a_2089_; 
v_a_2089_ = lean_ctor_get(v___x_2088_, 0);
lean_inc(v_a_2089_);
lean_dec_ref_known(v___x_2088_, 1);
if (lean_obj_tag(v_a_2089_) == 0)
{
lean_object* v_id_2090_; lean_object* v___x_2091_; 
v_id_2090_ = lean_ctor_get(v_a_2089_, 0);
lean_inc(v_id_2090_);
lean_dec_ref_known(v_a_2089_, 1);
v___x_2091_ = l_Lean_IR_ToIR_lowerCode(v_k_2084_, v_a_1686_, v_a_1687_, v_a_1688_);
if (lean_obj_tag(v___x_2091_) == 0)
{
lean_object* v_a_2092_; lean_object* v___x_2094_; uint8_t v_isShared_2095_; uint8_t v_isSharedCheck_2102_; 
v_a_2092_ = lean_ctor_get(v___x_2091_, 0);
v_isSharedCheck_2102_ = !lean_is_exclusive(v___x_2091_);
if (v_isSharedCheck_2102_ == 0)
{
v___x_2094_ = v___x_2091_;
v_isShared_2095_ = v_isSharedCheck_2102_;
goto v_resetjp_2093_;
}
else
{
lean_inc(v_a_2092_);
lean_dec(v___x_2091_);
v___x_2094_ = lean_box(0);
v_isShared_2095_ = v_isSharedCheck_2102_;
goto v_resetjp_2093_;
}
v_resetjp_2093_:
{
lean_object* v___x_2097_; 
if (v_isShared_2087_ == 0)
{
lean_ctor_set_tag(v___x_2086_, 8);
lean_ctor_set(v___x_2086_, 1, v_a_2092_);
lean_ctor_set(v___x_2086_, 0, v_id_2090_);
v___x_2097_ = v___x_2086_;
goto v_reusejp_2096_;
}
else
{
lean_object* v_reuseFailAlloc_2101_; 
v_reuseFailAlloc_2101_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2101_, 0, v_id_2090_);
lean_ctor_set(v_reuseFailAlloc_2101_, 1, v_a_2092_);
v___x_2097_ = v_reuseFailAlloc_2101_;
goto v_reusejp_2096_;
}
v_reusejp_2096_:
{
lean_object* v___x_2099_; 
if (v_isShared_2095_ == 0)
{
lean_ctor_set(v___x_2094_, 0, v___x_2097_);
v___x_2099_ = v___x_2094_;
goto v_reusejp_2098_;
}
else
{
lean_object* v_reuseFailAlloc_2100_; 
v_reuseFailAlloc_2100_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2100_, 0, v___x_2097_);
v___x_2099_ = v_reuseFailAlloc_2100_;
goto v_reusejp_2098_;
}
v_reusejp_2098_:
{
return v___x_2099_;
}
}
}
}
else
{
lean_dec(v_id_2090_);
lean_del_object(v___x_2086_);
return v___x_2091_;
}
}
else
{
lean_object* v___x_2103_; lean_object* v___x_2104_; 
lean_dec(v_a_2089_);
lean_del_object(v___x_2086_);
lean_dec_ref(v_k_2084_);
v___x_2103_ = lean_obj_once(&l_Lean_IR_ToIR_lowerCode___closed__14, &l_Lean_IR_ToIR_lowerCode___closed__14_once, _init_l_Lean_IR_ToIR_lowerCode___closed__14);
v___x_2104_ = l_panic___at___00Lean_IR_ToIR_lowerCode_spec__1(v___x_2103_, v_a_1686_, v_a_1687_, v_a_1688_);
return v___x_2104_;
}
}
else
{
lean_object* v_a_2105_; lean_object* v___x_2107_; uint8_t v_isShared_2108_; uint8_t v_isSharedCheck_2112_; 
lean_del_object(v___x_2086_);
lean_dec_ref(v_k_2084_);
v_a_2105_ = lean_ctor_get(v___x_2088_, 0);
v_isSharedCheck_2112_ = !lean_is_exclusive(v___x_2088_);
if (v_isSharedCheck_2112_ == 0)
{
v___x_2107_ = v___x_2088_;
v_isShared_2108_ = v_isSharedCheck_2112_;
goto v_resetjp_2106_;
}
else
{
lean_inc(v_a_2105_);
lean_dec(v___x_2088_);
v___x_2107_ = lean_box(0);
v_isShared_2108_ = v_isSharedCheck_2112_;
goto v_resetjp_2106_;
}
v_resetjp_2106_:
{
lean_object* v___x_2110_; 
if (v_isShared_2108_ == 0)
{
v___x_2110_ = v___x_2107_;
goto v_reusejp_2109_;
}
else
{
lean_object* v_reuseFailAlloc_2111_; 
v_reuseFailAlloc_2111_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2111_, 0, v_a_2105_);
v___x_2110_ = v_reuseFailAlloc_2111_;
goto v_reusejp_2109_;
}
v_reusejp_2109_:
{
return v___x_2110_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___redArg(lean_object* v_decl_2114_, lean_object* v_k_2115_, lean_object* v_a_2116_, lean_object* v_a_2117_, lean_object* v_a_2118_){
_start:
{
lean_object* v_fvarId_2120_; lean_object* v___x_2121_; 
v_fvarId_2120_ = lean_ctor_get(v_decl_2114_, 0);
lean_inc(v_fvarId_2120_);
lean_dec_ref(v_decl_2114_);
v___x_2121_ = l_Lean_IR_ToIR_bindErased___redArg(v_fvarId_2120_, v_a_2116_);
if (lean_obj_tag(v___x_2121_) == 0)
{
lean_object* v___x_2122_; 
lean_dec_ref_known(v___x_2121_, 1);
v___x_2122_ = l_Lean_IR_ToIR_lowerCode(v_k_2115_, v_a_2116_, v_a_2117_, v_a_2118_);
return v___x_2122_;
}
else
{
lean_object* v_a_2123_; lean_object* v___x_2125_; uint8_t v_isShared_2126_; uint8_t v_isSharedCheck_2130_; 
lean_dec_ref(v_k_2115_);
v_a_2123_ = lean_ctor_get(v___x_2121_, 0);
v_isSharedCheck_2130_ = !lean_is_exclusive(v___x_2121_);
if (v_isSharedCheck_2130_ == 0)
{
v___x_2125_ = v___x_2121_;
v_isShared_2126_ = v_isSharedCheck_2130_;
goto v_resetjp_2124_;
}
else
{
lean_inc(v_a_2123_);
lean_dec(v___x_2121_);
v___x_2125_ = lean_box(0);
v_isShared_2126_ = v_isSharedCheck_2130_;
goto v_resetjp_2124_;
}
v_resetjp_2124_:
{
lean_object* v___x_2128_; 
if (v_isShared_2126_ == 0)
{
v___x_2128_ = v___x_2125_;
goto v_reusejp_2127_;
}
else
{
lean_object* v_reuseFailAlloc_2129_; 
v_reuseFailAlloc_2129_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2129_, 0, v_a_2123_);
v___x_2128_ = v_reuseFailAlloc_2129_;
goto v_reusejp_2127_;
}
v_reusejp_2127_:
{
return v___x_2128_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___redArg___boxed(lean_object* v_decl_2131_, lean_object* v_k_2132_, lean_object* v_a_2133_, lean_object* v_a_2134_, lean_object* v_a_2135_, lean_object* v_a_2136_){
_start:
{
lean_object* v_res_2137_; 
v_res_2137_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___redArg(v_decl_2131_, v_k_2132_, v_a_2133_, v_a_2134_, v_a_2135_);
lean_dec(v_a_2135_);
lean_dec_ref(v_a_2134_);
lean_dec(v_a_2133_);
return v_res_2137_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue___boxed(lean_object* v_decl_2138_, lean_object* v_k_2139_, lean_object* v_fvarId_2140_, lean_object* v_f_2141_, lean_object* v_a_2142_, lean_object* v_a_2143_, lean_object* v_a_2144_, lean_object* v_a_2145_){
_start:
{
lean_object* v_res_2146_; 
v_res_2146_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_withGetFVarValue(v_decl_2138_, v_k_2139_, v_fvarId_2140_, v_f_2141_, v_a_2142_, v_a_2143_, v_a_2144_);
lean_dec(v_a_2144_);
lean_dec_ref(v_a_2143_);
lean_dec(v_a_2142_);
lean_dec(v_fvarId_2140_);
return v_res_2146_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__4___boxed(lean_object* v_sz_2147_, lean_object* v_i_2148_, lean_object* v_bs_2149_, lean_object* v___y_2150_, lean_object* v___y_2151_, lean_object* v___y_2152_, lean_object* v___y_2153_){
_start:
{
size_t v_sz_boxed_2154_; size_t v_i_boxed_2155_; lean_object* v_res_2156_; 
v_sz_boxed_2154_ = lean_unbox_usize(v_sz_2147_);
lean_dec(v_sz_2147_);
v_i_boxed_2155_ = lean_unbox_usize(v_i_2148_);
lean_dec(v_i_2148_);
v_res_2156_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__4(v_sz_boxed_2154_, v_i_boxed_2155_, v_bs_2149_, v___y_2150_, v___y_2151_, v___y_2152_);
lean_dec(v___y_2152_);
lean_dec_ref(v___y_2151_);
lean_dec(v___y_2150_);
return v_res_2156_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerAlt___boxed(lean_object* v_a_2157_, lean_object* v_a_2158_, lean_object* v_a_2159_, lean_object* v_a_2160_, lean_object* v_a_2161_){
_start:
{
lean_object* v_res_2162_; 
v_res_2162_ = l_Lean_IR_ToIR_lowerAlt(v_a_2157_, v_a_2158_, v_a_2159_, v_a_2160_);
lean_dec(v_a_2160_);
lean_dec_ref(v_a_2159_);
lean_dec(v_a_2158_);
return v_res_2162_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerLet___boxed(lean_object* v_decl_2163_, lean_object* v_k_2164_, lean_object* v_a_2165_, lean_object* v_a_2166_, lean_object* v_a_2167_, lean_object* v_a_2168_){
_start:
{
lean_object* v_res_2169_; 
v_res_2169_ = l_Lean_IR_ToIR_lowerLet(v_decl_2163_, v_k_2164_, v_a_2165_, v_a_2166_, v_a_2167_);
lean_dec(v_a_2167_);
lean_dec_ref(v_a_2166_);
lean_dec(v_a_2165_);
return v_res_2169_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerCode___boxed(lean_object* v_c_2170_, lean_object* v_a_2171_, lean_object* v_a_2172_, lean_object* v_a_2173_, lean_object* v_a_2174_){
_start:
{
lean_object* v_res_2175_; 
v_res_2175_ = l_Lean_IR_ToIR_lowerCode(v_c_2170_, v_a_2171_, v_a_2172_, v_a_2173_);
lean_dec(v_a_2173_);
lean_dec_ref(v_a_2172_);
lean_dec(v_a_2171_);
return v_res_2175_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased(lean_object* v_decl_2176_, lean_object* v_k_2177_, lean_object* v_x_2178_, lean_object* v_a_2179_, lean_object* v_a_2180_, lean_object* v_a_2181_){
_start:
{
lean_object* v___x_2183_; 
v___x_2183_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___redArg(v_decl_2176_, v_k_2177_, v_a_2179_, v_a_2180_, v_a_2181_);
return v___x_2183_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased___boxed(lean_object* v_decl_2184_, lean_object* v_k_2185_, lean_object* v_x_2186_, lean_object* v_a_2187_, lean_object* v_a_2188_, lean_object* v_a_2189_, lean_object* v_a_2190_){
_start:
{
lean_object* v_res_2191_; 
v_res_2191_ = l___private_Lean_Compiler_IR_ToIR_0__Lean_IR_ToIR_lowerLet_mkErased(v_decl_2184_, v_k_2185_, v_x_2186_, v_a_2187_, v_a_2188_, v_a_2189_);
lean_dec(v_a_2189_);
lean_dec_ref(v_a_2188_);
lean_dec(v_a_2187_);
return v_res_2191_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__2(size_t v_sz_2192_, size_t v_i_2193_, lean_object* v_bs_2194_, lean_object* v___y_2195_, lean_object* v___y_2196_, lean_object* v___y_2197_){
_start:
{
lean_object* v___x_2199_; 
v___x_2199_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__2___redArg(v_sz_2192_, v_i_2193_, v_bs_2194_, v___y_2195_);
return v___x_2199_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__2___boxed(lean_object* v_sz_2200_, lean_object* v_i_2201_, lean_object* v_bs_2202_, lean_object* v___y_2203_, lean_object* v___y_2204_, lean_object* v___y_2205_, lean_object* v___y_2206_){
_start:
{
size_t v_sz_boxed_2207_; size_t v_i_boxed_2208_; lean_object* v_res_2209_; 
v_sz_boxed_2207_ = lean_unbox_usize(v_sz_2200_);
lean_dec(v_sz_2200_);
v_i_boxed_2208_ = lean_unbox_usize(v_i_2201_);
lean_dec(v_i_2201_);
v_res_2209_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__2(v_sz_boxed_2207_, v_i_boxed_2208_, v_bs_2202_, v___y_2203_, v___y_2204_, v___y_2205_);
lean_dec(v___y_2205_);
lean_dec_ref(v___y_2204_);
lean_dec(v___y_2203_);
return v_res_2209_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3(size_t v_sz_2210_, size_t v_i_2211_, lean_object* v_bs_2212_, lean_object* v___y_2213_, lean_object* v___y_2214_, lean_object* v___y_2215_){
_start:
{
lean_object* v___x_2217_; 
v___x_2217_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___redArg(v_sz_2210_, v_i_2211_, v_bs_2212_, v___y_2213_);
return v___x_2217_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3___boxed(lean_object* v_sz_2218_, lean_object* v_i_2219_, lean_object* v_bs_2220_, lean_object* v___y_2221_, lean_object* v___y_2222_, lean_object* v___y_2223_, lean_object* v___y_2224_){
_start:
{
size_t v_sz_boxed_2225_; size_t v_i_boxed_2226_; lean_object* v_res_2227_; 
v_sz_boxed_2225_ = lean_unbox_usize(v_sz_2218_);
lean_dec(v_sz_2218_);
v_i_boxed_2226_ = lean_unbox_usize(v_i_2219_);
lean_dec(v_i_2219_);
v_res_2227_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__3(v_sz_boxed_2225_, v_i_boxed_2226_, v_bs_2220_, v___y_2221_, v___y_2222_, v___y_2223_);
lean_dec(v___y_2223_);
lean_dec_ref(v___y_2222_);
lean_dec(v___y_2221_);
return v_res_2227_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_ToIR_lowerLet_spec__7(lean_object* v_as_2228_, size_t v_sz_2229_, size_t v_i_2230_, lean_object* v_b_2231_, lean_object* v___y_2232_, lean_object* v___y_2233_, lean_object* v___y_2234_){
_start:
{
lean_object* v___x_2236_; 
v___x_2236_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_ToIR_lowerLet_spec__7___redArg(v_as_2228_, v_sz_2229_, v_i_2230_, v_b_2231_, v___y_2232_);
return v___x_2236_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_ToIR_lowerLet_spec__7___boxed(lean_object* v_as_2237_, lean_object* v_sz_2238_, lean_object* v_i_2239_, lean_object* v_b_2240_, lean_object* v___y_2241_, lean_object* v___y_2242_, lean_object* v___y_2243_, lean_object* v___y_2244_){
_start:
{
size_t v_sz_boxed_2245_; size_t v_i_boxed_2246_; lean_object* v_res_2247_; 
v_sz_boxed_2245_ = lean_unbox_usize(v_sz_2238_);
lean_dec(v_sz_2238_);
v_i_boxed_2246_ = lean_unbox_usize(v_i_2239_);
lean_dec(v_i_2239_);
v_res_2247_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_ToIR_lowerLet_spec__7(v_as_2237_, v_sz_boxed_2245_, v_i_boxed_2246_, v_b_2240_, v___y_2241_, v___y_2242_, v___y_2243_);
lean_dec(v___y_2243_);
lean_dec_ref(v___y_2242_);
lean_dec(v___y_2241_);
lean_dec_ref(v_as_2237_);
return v_res_2247_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_IR_ToIR_lowerLet_spec__9(lean_object* v_00_u03b2_2248_, lean_object* v_m_2249_, lean_object* v_a_2250_){
_start:
{
uint8_t v___x_2251_; 
v___x_2251_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_IR_ToIR_lowerLet_spec__9___redArg(v_m_2249_, v_a_2250_);
return v___x_2251_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_IR_ToIR_lowerLet_spec__9___boxed(lean_object* v_00_u03b2_2252_, lean_object* v_m_2253_, lean_object* v_a_2254_){
_start:
{
uint8_t v_res_2255_; lean_object* v_r_2256_; 
v_res_2255_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_IR_ToIR_lowerLet_spec__9(v_00_u03b2_2252_, v_m_2253_, v_a_2254_);
lean_dec(v_a_2254_);
lean_dec_ref(v_m_2253_);
v_r_2256_ = lean_box(v_res_2255_);
return v_r_2256_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_ToIR_lowerLet_spec__10(lean_object* v_00_u03b2_2257_, lean_object* v_m_2258_, lean_object* v_a_2259_, lean_object* v_b_2260_){
_start:
{
lean_object* v___x_2261_; 
v___x_2261_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_ToIR_lowerLet_spec__10___redArg(v_m_2258_, v_a_2259_, v_b_2260_);
return v___x_2261_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_ToIR_lowerLet_spec__10_spec__11(lean_object* v_00_u03b2_2262_, lean_object* v_a_2263_, lean_object* v_b_2264_, lean_object* v_x_2265_){
_start:
{
lean_object* v___x_2266_; 
v___x_2266_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_ToIR_lowerLet_spec__10_spec__11___redArg(v_a_2263_, v_b_2264_, v_x_2265_);
return v___x_2266_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerDecl(lean_object* v_d_2267_, lean_object* v_a_2268_, lean_object* v_a_2269_, lean_object* v_a_2270_){
_start:
{
lean_object* v_toSignature_2272_; lean_object* v_value_2273_; lean_object* v_name_2274_; lean_object* v_type_2275_; lean_object* v_params_2276_; size_t v_sz_2277_; size_t v___x_2278_; lean_object* v___x_2279_; 
v_toSignature_2272_ = lean_ctor_get(v_d_2267_, 0);
lean_inc_ref(v_toSignature_2272_);
v_value_2273_ = lean_ctor_get(v_d_2267_, 1);
lean_inc_ref(v_value_2273_);
lean_dec_ref(v_d_2267_);
v_name_2274_ = lean_ctor_get(v_toSignature_2272_, 0);
lean_inc(v_name_2274_);
v_type_2275_ = lean_ctor_get(v_toSignature_2272_, 2);
lean_inc_ref(v_type_2275_);
v_params_2276_ = lean_ctor_get(v_toSignature_2272_, 3);
lean_inc_ref(v_params_2276_);
lean_dec_ref(v_toSignature_2272_);
v_sz_2277_ = lean_array_size(v_params_2276_);
v___x_2278_ = ((size_t)0ULL);
v___x_2279_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_ToIR_lowerCode_spec__2___redArg(v_sz_2277_, v___x_2278_, v_params_2276_, v_a_2268_);
if (lean_obj_tag(v___x_2279_) == 0)
{
lean_object* v_a_2280_; lean_object* v___x_2282_; uint8_t v_isShared_2283_; uint8_t v_isSharedCheck_2354_; 
v_a_2280_ = lean_ctor_get(v___x_2279_, 0);
v_isSharedCheck_2354_ = !lean_is_exclusive(v___x_2279_);
if (v_isSharedCheck_2354_ == 0)
{
v___x_2282_ = v___x_2279_;
v_isShared_2283_ = v_isSharedCheck_2354_;
goto v_resetjp_2281_;
}
else
{
lean_inc(v_a_2280_);
lean_dec(v___x_2279_);
v___x_2282_ = lean_box(0);
v_isShared_2283_ = v_isSharedCheck_2354_;
goto v_resetjp_2281_;
}
v_resetjp_2281_:
{
lean_object* v___x_2284_; 
v___x_2284_ = l_Lean_IR_toIRType(v_type_2275_);
if (lean_obj_tag(v_value_2273_) == 0)
{
lean_object* v_code_2285_; lean_object* v___x_2287_; uint8_t v_isShared_2288_; uint8_t v_isSharedCheck_2329_; 
lean_del_object(v___x_2282_);
v_code_2285_ = lean_ctor_get(v_value_2273_, 0);
v_isSharedCheck_2329_ = !lean_is_exclusive(v_value_2273_);
if (v_isSharedCheck_2329_ == 0)
{
v___x_2287_ = v_value_2273_;
v_isShared_2288_ = v_isSharedCheck_2329_;
goto v_resetjp_2286_;
}
else
{
lean_inc(v_code_2285_);
lean_dec(v_value_2273_);
v___x_2287_ = lean_box(0);
v_isShared_2288_ = v_isSharedCheck_2329_;
goto v_resetjp_2286_;
}
v_resetjp_2286_:
{
lean_object* v___x_2289_; 
v___x_2289_ = l_Lean_IR_ToIR_lowerCode(v_code_2285_, v_a_2268_, v_a_2269_, v_a_2270_);
if (lean_obj_tag(v___x_2289_) == 0)
{
lean_object* v_a_2290_; lean_object* v___x_2292_; uint8_t v_isShared_2293_; uint8_t v_isSharedCheck_2320_; 
v_a_2290_ = lean_ctor_get(v___x_2289_, 0);
v_isSharedCheck_2320_ = !lean_is_exclusive(v___x_2289_);
if (v_isSharedCheck_2320_ == 0)
{
v___x_2292_ = v___x_2289_;
v_isShared_2293_ = v_isSharedCheck_2320_;
goto v_resetjp_2291_;
}
else
{
lean_inc(v_a_2290_);
lean_dec(v___x_2289_);
v___x_2292_ = lean_box(0);
v_isShared_2293_ = v_isSharedCheck_2320_;
goto v_resetjp_2291_;
}
v_resetjp_2291_:
{
lean_object* v___x_2294_; lean_object* v_nextJpId_2295_; lean_object* v___x_2296_; lean_object* v___x_2297_; lean_object* v___x_2298_; lean_object* v_nextVarId_2299_; lean_object* v___x_2301_; uint8_t v_isShared_2302_; uint8_t v_isSharedCheck_2315_; 
v___x_2294_ = lean_st_ref_get(v_a_2268_);
v_nextJpId_2295_ = lean_ctor_get(v___x_2294_, 3);
lean_inc(v_nextJpId_2295_);
lean_dec(v___x_2294_);
v___x_2296_ = lean_unsigned_to_nat(1u);
v___x_2297_ = lean_nat_sub(v_nextJpId_2295_, v___x_2296_);
lean_dec(v_nextJpId_2295_);
v___x_2298_ = lean_st_ref_get(v_a_2268_);
v_nextVarId_2299_ = lean_ctor_get(v___x_2298_, 2);
v_isSharedCheck_2315_ = !lean_is_exclusive(v___x_2298_);
if (v_isSharedCheck_2315_ == 0)
{
lean_object* v_unused_2316_; lean_object* v_unused_2317_; lean_object* v_unused_2318_; lean_object* v_unused_2319_; 
v_unused_2316_ = lean_ctor_get(v___x_2298_, 4);
lean_dec(v_unused_2316_);
v_unused_2317_ = lean_ctor_get(v___x_2298_, 3);
lean_dec(v_unused_2317_);
v_unused_2318_ = lean_ctor_get(v___x_2298_, 1);
lean_dec(v_unused_2318_);
v_unused_2319_ = lean_ctor_get(v___x_2298_, 0);
lean_dec(v_unused_2319_);
v___x_2301_ = v___x_2298_;
v_isShared_2302_ = v_isSharedCheck_2315_;
goto v_resetjp_2300_;
}
else
{
lean_inc(v_nextVarId_2299_);
lean_dec(v___x_2298_);
v___x_2301_ = lean_box(0);
v_isShared_2302_ = v_isSharedCheck_2315_;
goto v_resetjp_2300_;
}
v_resetjp_2300_:
{
lean_object* v___x_2303_; lean_object* v___x_2304_; lean_object* v___x_2305_; lean_object* v___x_2307_; 
v___x_2303_ = lean_nat_sub(v_nextVarId_2299_, v___x_2296_);
lean_dec(v_nextVarId_2299_);
v___x_2304_ = lean_box(0);
v___x_2305_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2305_, 0, v___x_2304_);
lean_ctor_set(v___x_2305_, 1, v___x_2297_);
lean_ctor_set(v___x_2305_, 2, v___x_2303_);
if (v_isShared_2302_ == 0)
{
lean_ctor_set(v___x_2301_, 4, v___x_2305_);
lean_ctor_set(v___x_2301_, 3, v_a_2290_);
lean_ctor_set(v___x_2301_, 2, v___x_2284_);
lean_ctor_set(v___x_2301_, 1, v_a_2280_);
lean_ctor_set(v___x_2301_, 0, v_name_2274_);
v___x_2307_ = v___x_2301_;
goto v_reusejp_2306_;
}
else
{
lean_object* v_reuseFailAlloc_2314_; 
v_reuseFailAlloc_2314_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2314_, 0, v_name_2274_);
lean_ctor_set(v_reuseFailAlloc_2314_, 1, v_a_2280_);
lean_ctor_set(v_reuseFailAlloc_2314_, 2, v___x_2284_);
lean_ctor_set(v_reuseFailAlloc_2314_, 3, v_a_2290_);
lean_ctor_set(v_reuseFailAlloc_2314_, 4, v___x_2305_);
v___x_2307_ = v_reuseFailAlloc_2314_;
goto v_reusejp_2306_;
}
v_reusejp_2306_:
{
lean_object* v___x_2309_; 
if (v_isShared_2288_ == 0)
{
lean_ctor_set_tag(v___x_2287_, 1);
lean_ctor_set(v___x_2287_, 0, v___x_2307_);
v___x_2309_ = v___x_2287_;
goto v_reusejp_2308_;
}
else
{
lean_object* v_reuseFailAlloc_2313_; 
v_reuseFailAlloc_2313_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2313_, 0, v___x_2307_);
v___x_2309_ = v_reuseFailAlloc_2313_;
goto v_reusejp_2308_;
}
v_reusejp_2308_:
{
lean_object* v___x_2311_; 
if (v_isShared_2293_ == 0)
{
lean_ctor_set(v___x_2292_, 0, v___x_2309_);
v___x_2311_ = v___x_2292_;
goto v_reusejp_2310_;
}
else
{
lean_object* v_reuseFailAlloc_2312_; 
v_reuseFailAlloc_2312_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2312_, 0, v___x_2309_);
v___x_2311_ = v_reuseFailAlloc_2312_;
goto v_reusejp_2310_;
}
v_reusejp_2310_:
{
return v___x_2311_;
}
}
}
}
}
}
else
{
lean_object* v_a_2321_; lean_object* v___x_2323_; uint8_t v_isShared_2324_; uint8_t v_isSharedCheck_2328_; 
lean_del_object(v___x_2287_);
lean_dec(v___x_2284_);
lean_dec(v_a_2280_);
lean_dec(v_name_2274_);
v_a_2321_ = lean_ctor_get(v___x_2289_, 0);
v_isSharedCheck_2328_ = !lean_is_exclusive(v___x_2289_);
if (v_isSharedCheck_2328_ == 0)
{
v___x_2323_ = v___x_2289_;
v_isShared_2324_ = v_isSharedCheck_2328_;
goto v_resetjp_2322_;
}
else
{
lean_inc(v_a_2321_);
lean_dec(v___x_2289_);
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
lean_object* v_externAttrData_2330_; lean_object* v___x_2332_; uint8_t v_isShared_2333_; uint8_t v_isSharedCheck_2353_; 
v_externAttrData_2330_ = lean_ctor_get(v_value_2273_, 0);
v_isSharedCheck_2353_ = !lean_is_exclusive(v_value_2273_);
if (v_isSharedCheck_2353_ == 0)
{
v___x_2332_ = v_value_2273_;
v_isShared_2333_ = v_isSharedCheck_2353_;
goto v_resetjp_2331_;
}
else
{
lean_inc(v_externAttrData_2330_);
lean_dec(v_value_2273_);
v___x_2332_ = lean_box(0);
v_isShared_2333_ = v_isSharedCheck_2353_;
goto v_resetjp_2331_;
}
v_resetjp_2331_:
{
uint8_t v___x_2334_; 
v___x_2334_ = l_List_isEmpty___redArg(v_externAttrData_2330_);
if (v___x_2334_ == 0)
{
lean_object* v___x_2335_; lean_object* v___x_2337_; 
v___x_2335_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_2335_, 0, v_name_2274_);
lean_ctor_set(v___x_2335_, 1, v_a_2280_);
lean_ctor_set(v___x_2335_, 2, v___x_2284_);
lean_ctor_set(v___x_2335_, 3, v_externAttrData_2330_);
if (v_isShared_2333_ == 0)
{
lean_ctor_set(v___x_2332_, 0, v___x_2335_);
v___x_2337_ = v___x_2332_;
goto v_reusejp_2336_;
}
else
{
lean_object* v_reuseFailAlloc_2341_; 
v_reuseFailAlloc_2341_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2341_, 0, v___x_2335_);
v___x_2337_ = v_reuseFailAlloc_2341_;
goto v_reusejp_2336_;
}
v_reusejp_2336_:
{
lean_object* v___x_2339_; 
if (v_isShared_2283_ == 0)
{
lean_ctor_set(v___x_2282_, 0, v___x_2337_);
v___x_2339_ = v___x_2282_;
goto v_reusejp_2338_;
}
else
{
lean_object* v_reuseFailAlloc_2340_; 
v_reuseFailAlloc_2340_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2340_, 0, v___x_2337_);
v___x_2339_ = v_reuseFailAlloc_2340_;
goto v_reusejp_2338_;
}
v_reusejp_2338_:
{
return v___x_2339_;
}
}
}
else
{
lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2345_; uint8_t v_isShared_2346_; uint8_t v_isSharedCheck_2351_; 
lean_del_object(v___x_2332_);
lean_dec(v_externAttrData_2330_);
lean_del_object(v___x_2282_);
v___x_2342_ = l_Lean_IR_mkDummyExternDecl(v_name_2274_, v_a_2280_, v___x_2284_);
v___x_2343_ = l_Lean_IR_ToIR_addDecl___redArg(v___x_2342_, v_a_2270_);
v_isSharedCheck_2351_ = !lean_is_exclusive(v___x_2343_);
if (v_isSharedCheck_2351_ == 0)
{
lean_object* v_unused_2352_; 
v_unused_2352_ = lean_ctor_get(v___x_2343_, 0);
lean_dec(v_unused_2352_);
v___x_2345_ = v___x_2343_;
v_isShared_2346_ = v_isSharedCheck_2351_;
goto v_resetjp_2344_;
}
else
{
lean_dec(v___x_2343_);
v___x_2345_ = lean_box(0);
v_isShared_2346_ = v_isSharedCheck_2351_;
goto v_resetjp_2344_;
}
v_resetjp_2344_:
{
lean_object* v___x_2347_; lean_object* v___x_2349_; 
v___x_2347_ = lean_box(0);
if (v_isShared_2346_ == 0)
{
lean_ctor_set(v___x_2345_, 0, v___x_2347_);
v___x_2349_ = v___x_2345_;
goto v_reusejp_2348_;
}
else
{
lean_object* v_reuseFailAlloc_2350_; 
v_reuseFailAlloc_2350_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2350_, 0, v___x_2347_);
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
}
}
else
{
lean_object* v_a_2355_; lean_object* v___x_2357_; uint8_t v_isShared_2358_; uint8_t v_isSharedCheck_2362_; 
lean_dec_ref(v_type_2275_);
lean_dec(v_name_2274_);
lean_dec_ref(v_value_2273_);
v_a_2355_ = lean_ctor_get(v___x_2279_, 0);
v_isSharedCheck_2362_ = !lean_is_exclusive(v___x_2279_);
if (v_isSharedCheck_2362_ == 0)
{
v___x_2357_ = v___x_2279_;
v_isShared_2358_ = v_isSharedCheck_2362_;
goto v_resetjp_2356_;
}
else
{
lean_inc(v_a_2355_);
lean_dec(v___x_2279_);
v___x_2357_ = lean_box(0);
v_isShared_2358_ = v_isSharedCheck_2362_;
goto v_resetjp_2356_;
}
v_resetjp_2356_:
{
lean_object* v___x_2360_; 
if (v_isShared_2358_ == 0)
{
v___x_2360_ = v___x_2357_;
goto v_reusejp_2359_;
}
else
{
lean_object* v_reuseFailAlloc_2361_; 
v_reuseFailAlloc_2361_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2361_, 0, v_a_2355_);
v___x_2360_ = v_reuseFailAlloc_2361_;
goto v_reusejp_2359_;
}
v_reusejp_2359_:
{
return v___x_2360_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_ToIR_lowerDecl___boxed(lean_object* v_d_2363_, lean_object* v_a_2364_, lean_object* v_a_2365_, lean_object* v_a_2366_, lean_object* v_a_2367_){
_start:
{
lean_object* v_res_2368_; 
v_res_2368_ = l_Lean_IR_ToIR_lowerDecl(v_d_2363_, v_a_2364_, v_a_2365_, v_a_2366_);
lean_dec(v_a_2366_);
lean_dec_ref(v_a_2365_);
lean_dec(v_a_2364_);
return v_res_2368_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_toIR_spec__0(lean_object* v_as_2369_, size_t v_sz_2370_, size_t v_i_2371_, lean_object* v_b_2372_, lean_object* v___y_2373_, lean_object* v___y_2374_){
_start:
{
lean_object* v_a_2377_; uint8_t v___x_2381_; 
v___x_2381_ = lean_usize_dec_lt(v_i_2371_, v_sz_2370_);
if (v___x_2381_ == 0)
{
lean_object* v___x_2382_; 
v___x_2382_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2382_, 0, v_b_2372_);
return v___x_2382_;
}
else
{
lean_object* v_a_2383_; lean_object* v___x_2384_; lean_object* v___x_2385_; 
v_a_2383_ = lean_array_uget_borrowed(v_as_2369_, v_i_2371_);
lean_inc(v_a_2383_);
v___x_2384_ = lean_alloc_closure((void*)(l_Lean_IR_ToIR_lowerDecl___boxed), 5, 1);
lean_closure_set(v___x_2384_, 0, v_a_2383_);
v___x_2385_ = l_Lean_IR_ToIR_M_run___redArg(v___x_2384_, v___y_2373_, v___y_2374_);
if (lean_obj_tag(v___x_2385_) == 0)
{
lean_object* v_a_2386_; 
v_a_2386_ = lean_ctor_get(v___x_2385_, 0);
lean_inc(v_a_2386_);
lean_dec_ref_known(v___x_2385_, 1);
if (lean_obj_tag(v_a_2386_) == 1)
{
lean_object* v_val_2387_; lean_object* v___x_2388_; 
v_val_2387_ = lean_ctor_get(v_a_2386_, 0);
lean_inc(v_val_2387_);
lean_dec_ref_known(v_a_2386_, 1);
v___x_2388_ = lean_array_push(v_b_2372_, v_val_2387_);
v_a_2377_ = v___x_2388_;
goto v___jp_2376_;
}
else
{
lean_dec(v_a_2386_);
v_a_2377_ = v_b_2372_;
goto v___jp_2376_;
}
}
else
{
lean_object* v_a_2389_; lean_object* v___x_2391_; uint8_t v_isShared_2392_; uint8_t v_isSharedCheck_2396_; 
lean_dec_ref(v_b_2372_);
v_a_2389_ = lean_ctor_get(v___x_2385_, 0);
v_isSharedCheck_2396_ = !lean_is_exclusive(v___x_2385_);
if (v_isSharedCheck_2396_ == 0)
{
v___x_2391_ = v___x_2385_;
v_isShared_2392_ = v_isSharedCheck_2396_;
goto v_resetjp_2390_;
}
else
{
lean_inc(v_a_2389_);
lean_dec(v___x_2385_);
v___x_2391_ = lean_box(0);
v_isShared_2392_ = v_isSharedCheck_2396_;
goto v_resetjp_2390_;
}
v_resetjp_2390_:
{
lean_object* v___x_2394_; 
if (v_isShared_2392_ == 0)
{
v___x_2394_ = v___x_2391_;
goto v_reusejp_2393_;
}
else
{
lean_object* v_reuseFailAlloc_2395_; 
v_reuseFailAlloc_2395_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2395_, 0, v_a_2389_);
v___x_2394_ = v_reuseFailAlloc_2395_;
goto v_reusejp_2393_;
}
v_reusejp_2393_:
{
return v___x_2394_;
}
}
}
}
v___jp_2376_:
{
size_t v___x_2378_; size_t v___x_2379_; 
v___x_2378_ = ((size_t)1ULL);
v___x_2379_ = lean_usize_add(v_i_2371_, v___x_2378_);
v_i_2371_ = v___x_2379_;
v_b_2372_ = v_a_2377_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_toIR_spec__0___boxed(lean_object* v_as_2397_, lean_object* v_sz_2398_, lean_object* v_i_2399_, lean_object* v_b_2400_, lean_object* v___y_2401_, lean_object* v___y_2402_, lean_object* v___y_2403_){
_start:
{
size_t v_sz_boxed_2404_; size_t v_i_boxed_2405_; lean_object* v_res_2406_; 
v_sz_boxed_2404_ = lean_unbox_usize(v_sz_2398_);
lean_dec(v_sz_2398_);
v_i_boxed_2405_ = lean_unbox_usize(v_i_2399_);
lean_dec(v_i_2399_);
v_res_2406_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_toIR_spec__0(v_as_2397_, v_sz_boxed_2404_, v_i_boxed_2405_, v_b_2400_, v___y_2401_, v___y_2402_);
lean_dec(v___y_2402_);
lean_dec_ref(v___y_2401_);
lean_dec_ref(v_as_2397_);
return v_res_2406_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_toIR(lean_object* v_decls_2409_, lean_object* v_a_2410_, lean_object* v_a_2411_){
_start:
{
lean_object* v_irDecls_2413_; size_t v_sz_2414_; size_t v___x_2415_; lean_object* v___x_2416_; 
v_irDecls_2413_ = ((lean_object*)(l_Lean_IR_toIR___closed__0));
v_sz_2414_ = lean_array_size(v_decls_2409_);
v___x_2415_ = ((size_t)0ULL);
v___x_2416_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_toIR_spec__0(v_decls_2409_, v_sz_2414_, v___x_2415_, v_irDecls_2413_, v_a_2410_, v_a_2411_);
return v___x_2416_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_toIR___boxed(lean_object* v_decls_2417_, lean_object* v_a_2418_, lean_object* v_a_2419_, lean_object* v_a_2420_){
_start:
{
lean_object* v_res_2421_; 
v_res_2421_ = l_Lean_IR_toIR(v_decls_2417_, v_a_2418_, v_a_2419_);
lean_dec(v_a_2419_);
lean_dec_ref(v_a_2418_);
lean_dec_ref(v_decls_2417_);
return v_res_2421_;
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
