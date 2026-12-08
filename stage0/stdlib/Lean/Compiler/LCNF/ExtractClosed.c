// Lean compiler output
// Module: Lean.Compiler.LCNF.ExtractClosed
// Imports: public import Lean.Compiler.ClosedTermCache public import Lean.Compiler.NeverExtractAttr public import Lean.Compiler.LCNF.Internalize public import Lean.Compiler.LCNF.ToExpr import Lean.Compiler.LCNF.ElimDead import Lean.Compiler.LCNF.DependsOn meta import Init.Data.FloatArray.Basic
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
lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instInhabitedCode_default__1___redArg();
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_findLetDecl_x3f___redArg(uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(uint8_t, lean_object*, lean_object*);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
uint8_t l_Lean_Compiler_LCNF_Code_dependsOn(uint8_t, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint64_t l_Lean_instHashableFVarId_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Compiler_LCNF_getMonoDecl_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Decl_getArity___redArg(lean_object*);
uint8_t l_Lean_hasNeverExtractAttribute(lean_object*, lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_Expr_isForall(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_FVarIdSet_insert(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Array_reverse___redArg(lean_object*);
lean_object* l_Lean_Compiler_LCNF_instInhabitedCodeDecl_default___redArg();
lean_object* l_Lean_Compiler_LCNF_Internalize_internalizeCodeDecl(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_CodeDecl_fvarId___redArg(lean_object*);
lean_object* l_Lean_Compiler_LCNF_attachCodeDecls___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Code_toExpr(uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_getClosedTermName_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_eraseCode___redArg(uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_name_append_index_after(lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_cacheClosedTermName(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lean_Compiler_LCNF_Decl_saveMono___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_getConfig___redArg(lean_object*);
lean_object* l_Lean_Compiler_LCNF_Decl_elimDeadVars(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_registerTraceClass(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_ExtractClosed_extractLetValue_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_extractLetValue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_extractFVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_extractArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_extractArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_ExtractClosed_extractLetValue_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_extractFVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_extractLetValue___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_ExtractClosed_isIrrelevantArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_isIrrelevantArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6_spec__7___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6_spec__7___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10_spec__11_spec__12___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10_spec__11___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10_spec__11___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10_spec__11___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__11___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__9___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__3(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__2(uint8_t, uint8_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__1(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__4(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6_spec__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__11(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10_spec__11(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10_spec__11_spec__12(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Array"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__0_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "push"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__1 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__1_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "ByteArray"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__2 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__2_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "FloatArray"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__3 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__3_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "mk"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__4 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "mkEmpty"};
static const lean_object* l_Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "emptyWithCapacity"};
static const lean_object* l_Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg___closed__0;
static lean_once_cell_t l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg___closed__1;
static lean_once_cell_t l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__0(size_t, size_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__0_value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__1;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__2;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__3;
static const lean_array_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__4 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__4_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_closed"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__5 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__5_value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__5_value),LEAN_SCALAR_PTR_LITERAL(29, 126, 0, 54, 34, 229, 13, 211)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__6 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__6_value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__7 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__7_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Lean_Compiler_LCNF_ExtractClosed_visitCode_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_Compiler_LCNF_ExtractClosed_visitCode_spec__0___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_ExtractClosed_visitCode_spec__0(lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__2_value;
static const lean_string_object l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "_private.Lean.Compiler.LCNF.Basic.0.Lean.Compiler.LCNF.updateFunImp"};
static const lean_object* l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__1_value;
static const lean_string_object l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lean.Compiler.LCNF.Basic"};
static const lean_object* l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__3;
static const lean_array_object l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__4_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_ExtractClosed_visitCode_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_visitCode(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_ExtractClosed_visitCode_spec__1___usize(size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_ExtractClosed_visitCode_spec__1___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_ExtractClosed_visitCode_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_visitCode___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_ExtractClosed_visitDecl_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_ExtractClosed_visitDecl_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_ExtractClosed_visitDecl_spec__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_ExtractClosed_visitDecl_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_ExtractClosed_visitDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_ExtractClosed_visitCode___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_ExtractClosed_visitDecl___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_ExtractClosed_visitDecl___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_visitDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_visitDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Compiler_LCNF_Decl_extractClosed___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_Decl_extractClosed___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_extractClosed___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_Decl_extractClosed___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Decl_extractClosed___closed__1;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_extractClosed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_extractClosed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_extractClosed_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_extractClosed_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_extractClosed___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_extractClosed___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_extractClosed___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_extractClosed___lam__0___boxed, .m_arity = 7, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Compiler_LCNF_extractClosed___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_extractClosed___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_extractClosed___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "extractClosed"};
static const lean_object* l_Lean_Compiler_LCNF_extractClosed___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_extractClosed___closed__1_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_extractClosed___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_extractClosed___closed__1_value),LEAN_SCALAR_PTR_LITERAL(16, 21, 66, 200, 64, 129, 192, 37)}};
static const lean_object* l_Lean_Compiler_LCNF_extractClosed___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_extractClosed___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_extractClosed___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 8, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_extractClosed___closed__2_value),((lean_object*)&l_Lean_Compiler_LCNF_extractClosed___closed__0_value),LEAN_SCALAR_PTR_LITERAL(1, 1, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Compiler_LCNF_extractClosed___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_extractClosed___closed__3_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_extractClosed = (const lean_object*)&l_Lean_Compiler_LCNF_extractClosed___closed__3_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Compiler"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(253, 55, 142, 128, 91, 63, 88, 28)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_extractClosed___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 14, 140, 205, 207, 60, 147, 42)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(72, 245, 227, 28, 172, 102, 215, 20)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LCNF"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(225, 25, 15, 1, 146, 18, 87, 58)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "ExtractClosed"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(10, 145, 126, 90, 151, 26, 34, 9)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(139, 235, 184, 174, 76, 101, 161, 215)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(246, 112, 10, 236, 225, 168, 165, 247)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(212, 156, 124, 16, 61, 103, 21, 1)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(21, 117, 23, 217, 176, 101, 65, 172)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(60, 123, 29, 205, 113, 82, 167, 38)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(53, 54, 59, 99, 42, 73, 109, 59)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(160, 32, 233, 137, 255, 41, 188, 205)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(58, 56, 82, 205, 141, 229, 9, 9)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(155, 148, 208, 83, 164, 82, 56, 215)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(248, 36, 227, 28, 19, 166, 37, 247)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),((lean_object*)(((size_t)(998081055) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(114, 224, 201, 26, 129, 73, 142, 133)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(253, 11, 234, 77, 173, 247, 226, 232)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(93, 133, 36, 146, 26, 150, 84, 2)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value),((lean_object*)(((size_t)(2) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(48, 58, 6, 47, 207, 210, 115, 225)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_ExtractClosed_extractLetValue_spec__0(lean_object* v_as_1_, size_t v_i_2_, size_t v_stop_3_, lean_object* v_b_4_, lean_object* v___y_5_, lean_object* v___y_6_, lean_object* v___y_7_, lean_object* v___y_8_, lean_object* v___y_9_){
_start:
{
uint8_t v___x_11_; 
v___x_11_ = lean_usize_dec_eq(v_i_2_, v_stop_3_);
if (v___x_11_ == 0)
{
lean_object* v___x_12_; lean_object* v___x_13_; 
v___x_12_ = lean_array_uget_borrowed(v_as_1_, v_i_2_);
v___x_13_ = l_Lean_Compiler_LCNF_ExtractClosed_extractArg(v___x_12_, v___y_5_, v___y_6_, v___y_7_, v___y_8_, v___y_9_);
if (lean_obj_tag(v___x_13_) == 0)
{
lean_object* v_a_14_; size_t v___x_15_; size_t v___x_16_; 
v_a_14_ = lean_ctor_get(v___x_13_, 0);
lean_inc(v_a_14_);
lean_dec_ref_known(v___x_13_, 1);
v___x_15_ = ((size_t)1ULL);
v___x_16_ = lean_usize_add(v_i_2_, v___x_15_);
v_i_2_ = v___x_16_;
v_b_4_ = v_a_14_;
goto _start;
}
else
{
return v___x_13_;
}
}
else
{
lean_object* v___x_18_; 
v___x_18_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_18_, 0, v_b_4_);
return v___x_18_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_extractLetValue(lean_object* v_v_19_, lean_object* v_a_20_, lean_object* v_a_21_, lean_object* v_a_22_, lean_object* v_a_23_, lean_object* v_a_24_){
_start:
{
switch(lean_obj_tag(v_v_19_))
{
case 2:
{
lean_object* v_struct_26_; lean_object* v___x_27_; 
v_struct_26_ = lean_ctor_get(v_v_19_, 2);
v___x_27_ = l_Lean_Compiler_LCNF_ExtractClosed_extractFVar(v_struct_26_, v_a_20_, v_a_21_, v_a_22_, v_a_23_, v_a_24_);
return v___x_27_;
}
case 3:
{
lean_object* v_args_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; uint8_t v___x_32_; 
v_args_28_ = lean_ctor_get(v_v_19_, 2);
v___x_29_ = lean_unsigned_to_nat(0u);
v___x_30_ = lean_array_get_size(v_args_28_);
v___x_31_ = lean_box(0);
v___x_32_ = lean_nat_dec_lt(v___x_29_, v___x_30_);
if (v___x_32_ == 0)
{
lean_object* v___x_33_; 
v___x_33_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_33_, 0, v___x_31_);
return v___x_33_;
}
else
{
size_t v___x_34_; size_t v___x_35_; lean_object* v___x_36_; 
v___x_34_ = ((size_t)0ULL);
v___x_35_ = lean_usize_of_nat(v___x_30_);
v___x_36_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_ExtractClosed_extractLetValue_spec__0(v_args_28_, v___x_34_, v___x_35_, v___x_31_, v_a_20_, v_a_21_, v_a_22_, v_a_23_, v_a_24_);
return v___x_36_;
}
}
case 4:
{
lean_object* v_fvarId_37_; lean_object* v_args_38_; lean_object* v___x_39_; 
v_fvarId_37_ = lean_ctor_get(v_v_19_, 0);
v_args_38_ = lean_ctor_get(v_v_19_, 1);
v___x_39_ = l_Lean_Compiler_LCNF_ExtractClosed_extractFVar(v_fvarId_37_, v_a_20_, v_a_21_, v_a_22_, v_a_23_, v_a_24_);
if (lean_obj_tag(v___x_39_) == 0)
{
lean_object* v___x_41_; uint8_t v_isShared_42_; uint8_t v_isSharedCheck_53_; 
v_isSharedCheck_53_ = !lean_is_exclusive(v___x_39_);
if (v_isSharedCheck_53_ == 0)
{
lean_object* v_unused_54_; 
v_unused_54_ = lean_ctor_get(v___x_39_, 0);
lean_dec(v_unused_54_);
v___x_41_ = v___x_39_;
v_isShared_42_ = v_isSharedCheck_53_;
goto v_resetjp_40_;
}
else
{
lean_dec(v___x_39_);
v___x_41_ = lean_box(0);
v_isShared_42_ = v_isSharedCheck_53_;
goto v_resetjp_40_;
}
v_resetjp_40_:
{
lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; uint8_t v___x_46_; 
v___x_43_ = lean_unsigned_to_nat(0u);
v___x_44_ = lean_array_get_size(v_args_38_);
v___x_45_ = lean_box(0);
v___x_46_ = lean_nat_dec_lt(v___x_43_, v___x_44_);
if (v___x_46_ == 0)
{
lean_object* v___x_48_; 
if (v_isShared_42_ == 0)
{
lean_ctor_set(v___x_41_, 0, v___x_45_);
v___x_48_ = v___x_41_;
goto v_reusejp_47_;
}
else
{
lean_object* v_reuseFailAlloc_49_; 
v_reuseFailAlloc_49_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_49_, 0, v___x_45_);
v___x_48_ = v_reuseFailAlloc_49_;
goto v_reusejp_47_;
}
v_reusejp_47_:
{
return v___x_48_;
}
}
else
{
size_t v___x_50_; size_t v___x_51_; lean_object* v___x_52_; 
lean_del_object(v___x_41_);
v___x_50_ = ((size_t)0ULL);
v___x_51_ = lean_usize_of_nat(v___x_44_);
v___x_52_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_ExtractClosed_extractLetValue_spec__0(v_args_38_, v___x_50_, v___x_51_, v___x_45_, v_a_20_, v_a_21_, v_a_22_, v_a_23_, v_a_24_);
return v___x_52_;
}
}
}
else
{
return v___x_39_;
}
}
default: 
{
lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_55_ = lean_box(0);
v___x_56_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_56_, 0, v___x_55_);
return v___x_56_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_extractFVar(lean_object* v_fvarId_57_, lean_object* v_a_58_, lean_object* v_a_59_, lean_object* v_a_60_, lean_object* v_a_61_, lean_object* v_a_62_){
_start:
{
uint8_t v___x_64_; lean_object* v___x_65_; 
v___x_64_ = 0;
v___x_65_ = l_Lean_Compiler_LCNF_findLetDecl_x3f___redArg(v___x_64_, v_fvarId_57_, v_a_60_);
if (lean_obj_tag(v___x_65_) == 0)
{
lean_object* v_a_66_; lean_object* v___x_68_; uint8_t v_isShared_69_; uint8_t v_isSharedCheck_87_; 
v_a_66_ = lean_ctor_get(v___x_65_, 0);
v_isSharedCheck_87_ = !lean_is_exclusive(v___x_65_);
if (v_isSharedCheck_87_ == 0)
{
v___x_68_ = v___x_65_;
v_isShared_69_ = v_isSharedCheck_87_;
goto v_resetjp_67_;
}
else
{
lean_inc(v_a_66_);
lean_dec(v___x_65_);
v___x_68_ = lean_box(0);
v_isShared_69_ = v_isSharedCheck_87_;
goto v_resetjp_67_;
}
v_resetjp_67_:
{
if (lean_obj_tag(v_a_66_) == 1)
{
lean_object* v_val_70_; lean_object* v___x_72_; uint8_t v_isShared_73_; uint8_t v_isSharedCheck_82_; 
lean_del_object(v___x_68_);
v_val_70_ = lean_ctor_get(v_a_66_, 0);
v_isSharedCheck_82_ = !lean_is_exclusive(v_a_66_);
if (v_isSharedCheck_82_ == 0)
{
v___x_72_ = v_a_66_;
v_isShared_73_ = v_isSharedCheck_82_;
goto v_resetjp_71_;
}
else
{
lean_inc(v_val_70_);
lean_dec(v_a_66_);
v___x_72_ = lean_box(0);
v_isShared_73_ = v_isSharedCheck_82_;
goto v_resetjp_71_;
}
v_resetjp_71_:
{
lean_object* v___x_74_; lean_object* v___x_76_; 
v___x_74_ = lean_st_ref_take(v_a_58_);
lean_inc(v_val_70_);
if (v_isShared_73_ == 0)
{
lean_ctor_set_tag(v___x_72_, 0);
v___x_76_ = v___x_72_;
goto v_reusejp_75_;
}
else
{
lean_object* v_reuseFailAlloc_81_; 
v_reuseFailAlloc_81_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_81_, 0, v_val_70_);
v___x_76_ = v_reuseFailAlloc_81_;
goto v_reusejp_75_;
}
v_reusejp_75_:
{
lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v_value_79_; lean_object* v___x_80_; 
v___x_77_ = lean_array_push(v___x_74_, v___x_76_);
v___x_78_ = lean_st_ref_put(v_a_58_, v___x_77_);
v_value_79_ = lean_ctor_get(v_val_70_, 3);
lean_inc(v_value_79_);
lean_dec(v_val_70_);
v___x_80_ = l_Lean_Compiler_LCNF_ExtractClosed_extractLetValue(v_value_79_, v_a_58_, v_a_59_, v_a_60_, v_a_61_, v_a_62_);
lean_dec(v_value_79_);
return v___x_80_;
}
}
}
else
{
lean_object* v___x_83_; lean_object* v___x_85_; 
lean_dec(v_a_66_);
v___x_83_ = lean_box(0);
if (v_isShared_69_ == 0)
{
lean_ctor_set(v___x_68_, 0, v___x_83_);
v___x_85_ = v___x_68_;
goto v_reusejp_84_;
}
else
{
lean_object* v_reuseFailAlloc_86_; 
v_reuseFailAlloc_86_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_86_, 0, v___x_83_);
v___x_85_ = v_reuseFailAlloc_86_;
goto v_reusejp_84_;
}
v_reusejp_84_:
{
return v___x_85_;
}
}
}
}
else
{
lean_object* v_a_88_; lean_object* v___x_90_; uint8_t v_isShared_91_; uint8_t v_isSharedCheck_95_; 
v_a_88_ = lean_ctor_get(v___x_65_, 0);
v_isSharedCheck_95_ = !lean_is_exclusive(v___x_65_);
if (v_isSharedCheck_95_ == 0)
{
v___x_90_ = v___x_65_;
v_isShared_91_ = v_isSharedCheck_95_;
goto v_resetjp_89_;
}
else
{
lean_inc(v_a_88_);
lean_dec(v___x_65_);
v___x_90_ = lean_box(0);
v_isShared_91_ = v_isSharedCheck_95_;
goto v_resetjp_89_;
}
v_resetjp_89_:
{
lean_object* v___x_93_; 
if (v_isShared_91_ == 0)
{
v___x_93_ = v___x_90_;
goto v_reusejp_92_;
}
else
{
lean_object* v_reuseFailAlloc_94_; 
v_reuseFailAlloc_94_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_94_, 0, v_a_88_);
v___x_93_ = v_reuseFailAlloc_94_;
goto v_reusejp_92_;
}
v_reusejp_92_:
{
return v___x_93_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_extractArg(lean_object* v_arg_96_, lean_object* v_a_97_, lean_object* v_a_98_, lean_object* v_a_99_, lean_object* v_a_100_, lean_object* v_a_101_){
_start:
{
if (lean_obj_tag(v_arg_96_) == 1)
{
lean_object* v_fvarId_103_; lean_object* v___x_104_; 
v_fvarId_103_ = lean_ctor_get(v_arg_96_, 0);
v___x_104_ = l_Lean_Compiler_LCNF_ExtractClosed_extractFVar(v_fvarId_103_, v_a_97_, v_a_98_, v_a_99_, v_a_100_, v_a_101_);
return v___x_104_;
}
else
{
lean_object* v___x_105_; lean_object* v___x_106_; 
v___x_105_ = lean_box(0);
v___x_106_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_106_, 0, v___x_105_);
return v___x_106_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_extractArg___boxed(lean_object* v_arg_107_, lean_object* v_a_108_, lean_object* v_a_109_, lean_object* v_a_110_, lean_object* v_a_111_, lean_object* v_a_112_, lean_object* v_a_113_){
_start:
{
lean_object* v_res_114_; 
v_res_114_ = l_Lean_Compiler_LCNF_ExtractClosed_extractArg(v_arg_107_, v_a_108_, v_a_109_, v_a_110_, v_a_111_, v_a_112_);
lean_dec(v_a_112_);
lean_dec_ref(v_a_111_);
lean_dec(v_a_110_);
lean_dec_ref(v_a_109_);
lean_dec(v_a_108_);
lean_dec(v_arg_107_);
return v_res_114_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_ExtractClosed_extractLetValue_spec__0___boxed(lean_object* v_as_115_, lean_object* v_i_116_, lean_object* v_stop_117_, lean_object* v_b_118_, lean_object* v___y_119_, lean_object* v___y_120_, lean_object* v___y_121_, lean_object* v___y_122_, lean_object* v___y_123_, lean_object* v___y_124_){
_start:
{
size_t v_i_boxed_125_; size_t v_stop_boxed_126_; lean_object* v_res_127_; 
v_i_boxed_125_ = lean_unbox_usize(v_i_116_);
lean_dec(v_i_116_);
v_stop_boxed_126_ = lean_unbox_usize(v_stop_117_);
lean_dec(v_stop_117_);
v_res_127_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_ExtractClosed_extractLetValue_spec__0(v_as_115_, v_i_boxed_125_, v_stop_boxed_126_, v_b_118_, v___y_119_, v___y_120_, v___y_121_, v___y_122_, v___y_123_);
lean_dec(v___y_123_);
lean_dec_ref(v___y_122_);
lean_dec(v___y_121_);
lean_dec_ref(v___y_120_);
lean_dec(v___y_119_);
lean_dec_ref(v_as_115_);
return v_res_127_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_extractFVar___boxed(lean_object* v_fvarId_128_, lean_object* v_a_129_, lean_object* v_a_130_, lean_object* v_a_131_, lean_object* v_a_132_, lean_object* v_a_133_, lean_object* v_a_134_){
_start:
{
lean_object* v_res_135_; 
v_res_135_ = l_Lean_Compiler_LCNF_ExtractClosed_extractFVar(v_fvarId_128_, v_a_129_, v_a_130_, v_a_131_, v_a_132_, v_a_133_);
lean_dec(v_a_133_);
lean_dec_ref(v_a_132_);
lean_dec(v_a_131_);
lean_dec_ref(v_a_130_);
lean_dec(v_a_129_);
lean_dec(v_fvarId_128_);
return v_res_135_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_extractLetValue___boxed(lean_object* v_v_136_, lean_object* v_a_137_, lean_object* v_a_138_, lean_object* v_a_139_, lean_object* v_a_140_, lean_object* v_a_141_, lean_object* v_a_142_){
_start:
{
lean_object* v_res_143_; 
v_res_143_ = l_Lean_Compiler_LCNF_ExtractClosed_extractLetValue(v_v_136_, v_a_137_, v_a_138_, v_a_139_, v_a_140_, v_a_141_);
lean_dec(v_a_141_);
lean_dec_ref(v_a_140_);
lean_dec(v_a_139_);
lean_dec_ref(v_a_138_);
lean_dec(v_a_137_);
lean_dec(v_v_136_);
return v_res_143_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_ExtractClosed_isIrrelevantArg(lean_object* v_arg_144_){
_start:
{
if (lean_obj_tag(v_arg_144_) == 1)
{
uint8_t v___x_145_; 
v___x_145_ = 0;
return v___x_145_;
}
else
{
uint8_t v___x_146_; 
v___x_146_ = 1;
return v___x_146_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_isIrrelevantArg___boxed(lean_object* v_arg_147_){
_start:
{
uint8_t v_res_148_; lean_object* v_r_149_; 
v_res_148_ = l_Lean_Compiler_LCNF_ExtractClosed_isIrrelevantArg(v_arg_147_);
lean_dec(v_arg_147_);
v_r_149_ = lean_box(v_res_148_);
return v_r_149_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue___lam__0(uint8_t v_____do__lift_150_, lean_object* v___y_151_, lean_object* v___y_152_, lean_object* v___y_153_, lean_object* v___y_154_, lean_object* v___y_155_, lean_object* v___y_156_){
_start:
{
if (v_____do__lift_150_ == 0)
{
uint8_t v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; 
v___x_158_ = 1;
v___x_159_ = lean_box(v___x_158_);
v___x_160_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_160_, 0, v___x_159_);
return v___x_160_;
}
else
{
uint8_t v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; 
v___x_161_ = 0;
v___x_162_ = lean_box(v___x_161_);
v___x_163_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_163_, 0, v___x_162_);
return v___x_163_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue___lam__0___boxed(lean_object* v_____do__lift_164_, lean_object* v___y_165_, lean_object* v___y_166_, lean_object* v___y_167_, lean_object* v___y_168_, lean_object* v___y_169_, lean_object* v___y_170_, lean_object* v___y_171_){
_start:
{
uint8_t v_____do__lift_14957__boxed_172_; lean_object* v_res_173_; 
v_____do__lift_14957__boxed_172_ = lean_unbox(v_____do__lift_164_);
v_res_173_ = l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue___lam__0(v_____do__lift_14957__boxed_172_, v___y_165_, v___y_166_, v___y_167_, v___y_168_, v___y_169_, v___y_170_);
lean_dec(v___y_170_);
lean_dec_ref(v___y_169_);
lean_dec(v___y_168_);
lean_dec_ref(v___y_167_);
lean_dec(v___y_166_);
lean_dec_ref(v___y_165_);
return v_res_173_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6_spec__7___redArg(lean_object* v_a_174_, lean_object* v_x_175_){
_start:
{
if (lean_obj_tag(v_x_175_) == 0)
{
lean_object* v___x_176_; 
v___x_176_ = lean_box(0);
return v___x_176_;
}
else
{
lean_object* v_key_177_; lean_object* v_value_178_; lean_object* v_tail_179_; uint8_t v___x_180_; 
v_key_177_ = lean_ctor_get(v_x_175_, 0);
v_value_178_ = lean_ctor_get(v_x_175_, 1);
v_tail_179_ = lean_ctor_get(v_x_175_, 2);
v___x_180_ = l_Lean_instBEqFVarId_beq(v_key_177_, v_a_174_);
if (v___x_180_ == 0)
{
v_x_175_ = v_tail_179_;
goto _start;
}
else
{
lean_object* v___x_182_; 
lean_inc(v_value_178_);
v___x_182_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_182_, 0, v_value_178_);
return v___x_182_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6_spec__7___redArg___boxed(lean_object* v_a_183_, lean_object* v_x_184_){
_start:
{
lean_object* v_res_185_; 
v_res_185_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6_spec__7___redArg(v_a_183_, v_x_184_);
lean_dec(v_x_184_);
lean_dec(v_a_183_);
return v_res_185_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6___redArg(lean_object* v_m_186_, lean_object* v_a_187_){
_start:
{
lean_object* v_buckets_188_; lean_object* v___x_189_; uint64_t v___x_190_; uint64_t v___x_191_; uint64_t v___x_192_; uint64_t v_fold_193_; uint64_t v___x_194_; uint64_t v___x_195_; uint64_t v___x_196_; size_t v___x_197_; size_t v___x_198_; size_t v___x_199_; size_t v___x_200_; size_t v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; 
v_buckets_188_ = lean_ctor_get(v_m_186_, 1);
v___x_189_ = lean_array_get_size(v_buckets_188_);
v___x_190_ = l_Lean_instHashableFVarId_hash(v_a_187_);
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
v___x_202_ = lean_array_uget_borrowed(v_buckets_188_, v___x_201_);
v___x_203_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6_spec__7___redArg(v_a_187_, v___x_202_);
return v___x_203_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6___redArg___boxed(lean_object* v_m_204_, lean_object* v_a_205_){
_start:
{
lean_object* v_res_206_; 
v_res_206_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6___redArg(v_m_204_, v_a_205_);
lean_dec(v_a_205_);
lean_dec_ref(v_m_204_);
return v_res_206_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10_spec__11_spec__12___redArg(lean_object* v_x_207_, lean_object* v_x_208_){
_start:
{
if (lean_obj_tag(v_x_208_) == 0)
{
return v_x_207_;
}
else
{
lean_object* v_key_209_; lean_object* v_value_210_; lean_object* v_tail_211_; lean_object* v___x_213_; uint8_t v_isShared_214_; uint8_t v_isSharedCheck_234_; 
v_key_209_ = lean_ctor_get(v_x_208_, 0);
v_value_210_ = lean_ctor_get(v_x_208_, 1);
v_tail_211_ = lean_ctor_get(v_x_208_, 2);
v_isSharedCheck_234_ = !lean_is_exclusive(v_x_208_);
if (v_isSharedCheck_234_ == 0)
{
v___x_213_ = v_x_208_;
v_isShared_214_ = v_isSharedCheck_234_;
goto v_resetjp_212_;
}
else
{
lean_inc(v_tail_211_);
lean_inc(v_value_210_);
lean_inc(v_key_209_);
lean_dec(v_x_208_);
v___x_213_ = lean_box(0);
v_isShared_214_ = v_isSharedCheck_234_;
goto v_resetjp_212_;
}
v_resetjp_212_:
{
lean_object* v___x_215_; uint64_t v___x_216_; uint64_t v___x_217_; uint64_t v___x_218_; uint64_t v_fold_219_; uint64_t v___x_220_; uint64_t v___x_221_; uint64_t v___x_222_; size_t v___x_223_; size_t v___x_224_; size_t v___x_225_; size_t v___x_226_; size_t v___x_227_; lean_object* v___x_228_; lean_object* v___x_230_; 
v___x_215_ = lean_array_get_size(v_x_207_);
v___x_216_ = l_Lean_instHashableFVarId_hash(v_key_209_);
v___x_217_ = 32ULL;
v___x_218_ = lean_uint64_shift_right(v___x_216_, v___x_217_);
v_fold_219_ = lean_uint64_xor(v___x_216_, v___x_218_);
v___x_220_ = 16ULL;
v___x_221_ = lean_uint64_shift_right(v_fold_219_, v___x_220_);
v___x_222_ = lean_uint64_xor(v_fold_219_, v___x_221_);
v___x_223_ = lean_uint64_to_usize(v___x_222_);
v___x_224_ = lean_usize_of_nat(v___x_215_);
v___x_225_ = ((size_t)1ULL);
v___x_226_ = lean_usize_sub(v___x_224_, v___x_225_);
v___x_227_ = lean_usize_land(v___x_223_, v___x_226_);
v___x_228_ = lean_array_uget_borrowed(v_x_207_, v___x_227_);
lean_inc(v___x_228_);
if (v_isShared_214_ == 0)
{
lean_ctor_set(v___x_213_, 2, v___x_228_);
v___x_230_ = v___x_213_;
goto v_reusejp_229_;
}
else
{
lean_object* v_reuseFailAlloc_233_; 
v_reuseFailAlloc_233_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_233_, 0, v_key_209_);
lean_ctor_set(v_reuseFailAlloc_233_, 1, v_value_210_);
lean_ctor_set(v_reuseFailAlloc_233_, 2, v___x_228_);
v___x_230_ = v_reuseFailAlloc_233_;
goto v_reusejp_229_;
}
v_reusejp_229_:
{
lean_object* v___x_231_; 
v___x_231_ = lean_array_uset(v_x_207_, v___x_227_, v___x_230_);
v_x_207_ = v___x_231_;
v_x_208_ = v_tail_211_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10_spec__11___redArg___usize(size_t v_i_235_, lean_object* v_source_236_, lean_object* v_target_237_){
_start:
{
size_t v___x_238_; uint8_t v___x_239_; 
v___x_238_ = lean_array_size(v_source_236_);
v___x_239_ = lean_usize_dec_lt(v_i_235_, v___x_238_);
if (v___x_239_ == 0)
{
lean_dec_ref(v_source_236_);
return v_target_237_;
}
else
{
lean_object* v_es_240_; lean_object* v___x_241_; lean_object* v_source_242_; lean_object* v_target_243_; size_t v___x_244_; size_t v___x_245_; 
v_es_240_ = lean_array_uget(v_source_236_, v_i_235_);
v___x_241_ = lean_box(0);
v_source_242_ = lean_array_uset(v_source_236_, v_i_235_, v___x_241_);
v_target_243_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10_spec__11_spec__12___redArg(v_target_237_, v_es_240_);
v___x_244_ = ((size_t)1ULL);
v___x_245_ = lean_usize_add(v_i_235_, v___x_244_);
v_i_235_ = v___x_245_;
v_source_236_ = v_source_242_;
v_target_237_ = v_target_243_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10_spec__11___redArg(lean_object* v_i_247_, lean_object* v_source_248_, lean_object* v_target_249_){
_start:
{
uint8_t v___x_250_; 
v___x_250_ = lean_is_scalar(v_i_247_);
if (v___x_250_ == 0)
{
lean_object* v___x_251_; uint8_t v___x_252_; 
v___x_251_ = lean_array_get_size(v_source_248_);
v___x_252_ = lean_nat_dec_lt(v_i_247_, v___x_251_);
if (v___x_252_ == 0)
{
lean_dec_ref(v_source_248_);
lean_dec(v_i_247_);
return v_target_249_;
}
else
{
lean_object* v_es_253_; lean_object* v___x_254_; lean_object* v_source_255_; lean_object* v_target_256_; lean_object* v___x_257_; lean_object* v___x_258_; 
v_es_253_ = lean_array_fget(v_source_248_, v_i_247_);
v___x_254_ = lean_box(0);
v_source_255_ = lean_array_fset(v_source_248_, v_i_247_, v___x_254_);
v_target_256_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10_spec__11_spec__12___redArg(v_target_249_, v_es_253_);
v___x_257_ = lean_unsigned_to_nat(1u);
v___x_258_ = lean_nat_add(v_i_247_, v___x_257_);
lean_dec(v_i_247_);
v_i_247_ = v___x_258_;
v_source_248_ = v_source_255_;
v_target_249_ = v_target_256_;
goto _start;
}
}
else
{
size_t v___x_260_; lean_object* v___x_261_; 
v___x_260_ = lean_usize_of_nat(v_i_247_);
lean_dec(v_i_247_);
v___x_261_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10_spec__11___redArg___usize(v___x_260_, v_source_248_, v_target_249_);
return v___x_261_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10_spec__11___redArg___usize___boxed(lean_object* v_i_262_, lean_object* v_source_263_, lean_object* v_target_264_){
_start:
{
size_t v_i_boxed_265_; lean_object* v_res_266_; 
v_i_boxed_265_ = lean_unbox_usize(v_i_262_);
lean_dec(v_i_262_);
v_res_266_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10_spec__11___redArg___usize(v_i_boxed_265_, v_source_263_, v_target_264_);
return v_res_266_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10___redArg(lean_object* v_data_267_){
_start:
{
lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v_nbuckets_270_; lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; 
v___x_268_ = lean_array_get_size(v_data_267_);
v___x_269_ = lean_unsigned_to_nat(2u);
v_nbuckets_270_ = lean_nat_mul(v___x_268_, v___x_269_);
v___x_271_ = lean_unsigned_to_nat(0u);
v___x_272_ = lean_box(0);
v___x_273_ = lean_mk_array(v_nbuckets_270_, v___x_272_);
v___x_274_ = lean_array_propagate_mark(v_data_267_, v___x_273_);
v___x_275_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10_spec__11___redArg(v___x_271_, v_data_267_, v___x_274_);
return v___x_275_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__11___redArg(lean_object* v_a_276_, lean_object* v_b_277_, lean_object* v_x_278_){
_start:
{
if (lean_obj_tag(v_x_278_) == 0)
{
lean_dec(v_b_277_);
lean_dec(v_a_276_);
return v_x_278_;
}
else
{
lean_object* v_key_279_; lean_object* v_value_280_; lean_object* v_tail_281_; lean_object* v___x_283_; uint8_t v_isShared_284_; uint8_t v_isSharedCheck_293_; 
v_key_279_ = lean_ctor_get(v_x_278_, 0);
v_value_280_ = lean_ctor_get(v_x_278_, 1);
v_tail_281_ = lean_ctor_get(v_x_278_, 2);
v_isSharedCheck_293_ = !lean_is_exclusive(v_x_278_);
if (v_isSharedCheck_293_ == 0)
{
v___x_283_ = v_x_278_;
v_isShared_284_ = v_isSharedCheck_293_;
goto v_resetjp_282_;
}
else
{
lean_inc(v_tail_281_);
lean_inc(v_value_280_);
lean_inc(v_key_279_);
lean_dec(v_x_278_);
v___x_283_ = lean_box(0);
v_isShared_284_ = v_isSharedCheck_293_;
goto v_resetjp_282_;
}
v_resetjp_282_:
{
uint8_t v___x_285_; 
v___x_285_ = l_Lean_instBEqFVarId_beq(v_key_279_, v_a_276_);
if (v___x_285_ == 0)
{
lean_object* v___x_286_; lean_object* v___x_288_; 
v___x_286_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__11___redArg(v_a_276_, v_b_277_, v_tail_281_);
if (v_isShared_284_ == 0)
{
lean_ctor_set(v___x_283_, 2, v___x_286_);
v___x_288_ = v___x_283_;
goto v_reusejp_287_;
}
else
{
lean_object* v_reuseFailAlloc_289_; 
v_reuseFailAlloc_289_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_289_, 0, v_key_279_);
lean_ctor_set(v_reuseFailAlloc_289_, 1, v_value_280_);
lean_ctor_set(v_reuseFailAlloc_289_, 2, v___x_286_);
v___x_288_ = v_reuseFailAlloc_289_;
goto v_reusejp_287_;
}
v_reusejp_287_:
{
return v___x_288_;
}
}
else
{
lean_object* v___x_291_; 
lean_dec(v_value_280_);
lean_dec(v_key_279_);
if (v_isShared_284_ == 0)
{
lean_ctor_set(v___x_283_, 1, v_b_277_);
lean_ctor_set(v___x_283_, 0, v_a_276_);
v___x_291_ = v___x_283_;
goto v_reusejp_290_;
}
else
{
lean_object* v_reuseFailAlloc_292_; 
v_reuseFailAlloc_292_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_292_, 0, v_a_276_);
lean_ctor_set(v_reuseFailAlloc_292_, 1, v_b_277_);
lean_ctor_set(v_reuseFailAlloc_292_, 2, v_tail_281_);
v___x_291_ = v_reuseFailAlloc_292_;
goto v_reusejp_290_;
}
v_reusejp_290_:
{
return v___x_291_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__9___redArg(lean_object* v_a_294_, lean_object* v_x_295_){
_start:
{
if (lean_obj_tag(v_x_295_) == 0)
{
uint8_t v___x_296_; 
v___x_296_ = 0;
return v___x_296_;
}
else
{
lean_object* v_key_297_; lean_object* v_tail_298_; uint8_t v___x_299_; 
v_key_297_ = lean_ctor_get(v_x_295_, 0);
v_tail_298_ = lean_ctor_get(v_x_295_, 2);
v___x_299_ = l_Lean_instBEqFVarId_beq(v_key_297_, v_a_294_);
if (v___x_299_ == 0)
{
v_x_295_ = v_tail_298_;
goto _start;
}
else
{
return v___x_299_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__9___redArg___boxed(lean_object* v_a_301_, lean_object* v_x_302_){
_start:
{
uint8_t v_res_303_; lean_object* v_r_304_; 
v_res_303_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__9___redArg(v_a_301_, v_x_302_);
lean_dec(v_x_302_);
lean_dec(v_a_301_);
v_r_304_ = lean_box(v_res_303_);
return v_r_304_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7___redArg(lean_object* v_m_305_, lean_object* v_a_306_, lean_object* v_b_307_){
_start:
{
lean_object* v_size_308_; lean_object* v_buckets_309_; lean_object* v___x_311_; uint8_t v_isShared_312_; uint8_t v_isSharedCheck_352_; 
v_size_308_ = lean_ctor_get(v_m_305_, 0);
v_buckets_309_ = lean_ctor_get(v_m_305_, 1);
v_isSharedCheck_352_ = !lean_is_exclusive(v_m_305_);
if (v_isSharedCheck_352_ == 0)
{
v___x_311_ = v_m_305_;
v_isShared_312_ = v_isSharedCheck_352_;
goto v_resetjp_310_;
}
else
{
lean_inc(v_buckets_309_);
lean_inc(v_size_308_);
lean_dec(v_m_305_);
v___x_311_ = lean_box(0);
v_isShared_312_ = v_isSharedCheck_352_;
goto v_resetjp_310_;
}
v_resetjp_310_:
{
lean_object* v___x_313_; uint64_t v___x_314_; uint64_t v___x_315_; uint64_t v___x_316_; uint64_t v_fold_317_; uint64_t v___x_318_; uint64_t v___x_319_; uint64_t v___x_320_; size_t v___x_321_; size_t v___x_322_; size_t v___x_323_; size_t v___x_324_; size_t v___x_325_; lean_object* v_bkt_326_; uint8_t v___x_327_; 
v___x_313_ = lean_array_get_size(v_buckets_309_);
v___x_314_ = l_Lean_instHashableFVarId_hash(v_a_306_);
v___x_315_ = 32ULL;
v___x_316_ = lean_uint64_shift_right(v___x_314_, v___x_315_);
v_fold_317_ = lean_uint64_xor(v___x_314_, v___x_316_);
v___x_318_ = 16ULL;
v___x_319_ = lean_uint64_shift_right(v_fold_317_, v___x_318_);
v___x_320_ = lean_uint64_xor(v_fold_317_, v___x_319_);
v___x_321_ = lean_uint64_to_usize(v___x_320_);
v___x_322_ = lean_usize_of_nat(v___x_313_);
v___x_323_ = ((size_t)1ULL);
v___x_324_ = lean_usize_sub(v___x_322_, v___x_323_);
v___x_325_ = lean_usize_land(v___x_321_, v___x_324_);
v_bkt_326_ = lean_array_uget_borrowed(v_buckets_309_, v___x_325_);
v___x_327_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__9___redArg(v_a_306_, v_bkt_326_);
if (v___x_327_ == 0)
{
lean_object* v___x_328_; lean_object* v_size_x27_329_; lean_object* v___x_330_; lean_object* v_buckets_x27_331_; lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; uint8_t v___x_337_; 
v___x_328_ = lean_unsigned_to_nat(1u);
v_size_x27_329_ = lean_nat_add(v_size_308_, v___x_328_);
lean_dec(v_size_308_);
lean_inc(v_bkt_326_);
v___x_330_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_330_, 0, v_a_306_);
lean_ctor_set(v___x_330_, 1, v_b_307_);
lean_ctor_set(v___x_330_, 2, v_bkt_326_);
v_buckets_x27_331_ = lean_array_uset(v_buckets_309_, v___x_325_, v___x_330_);
v___x_332_ = lean_unsigned_to_nat(4u);
v___x_333_ = lean_nat_mul(v_size_x27_329_, v___x_332_);
v___x_334_ = lean_unsigned_to_nat(3u);
v___x_335_ = lean_nat_div(v___x_333_, v___x_334_);
lean_dec(v___x_333_);
v___x_336_ = lean_array_get_size(v_buckets_x27_331_);
v___x_337_ = lean_nat_dec_le(v___x_335_, v___x_336_);
lean_dec(v___x_335_);
if (v___x_337_ == 0)
{
lean_object* v_val_338_; lean_object* v___x_340_; 
v_val_338_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10___redArg(v_buckets_x27_331_);
if (v_isShared_312_ == 0)
{
lean_ctor_set(v___x_311_, 1, v_val_338_);
lean_ctor_set(v___x_311_, 0, v_size_x27_329_);
v___x_340_ = v___x_311_;
goto v_reusejp_339_;
}
else
{
lean_object* v_reuseFailAlloc_341_; 
v_reuseFailAlloc_341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_341_, 0, v_size_x27_329_);
lean_ctor_set(v_reuseFailAlloc_341_, 1, v_val_338_);
v___x_340_ = v_reuseFailAlloc_341_;
goto v_reusejp_339_;
}
v_reusejp_339_:
{
return v___x_340_;
}
}
else
{
lean_object* v___x_343_; 
if (v_isShared_312_ == 0)
{
lean_ctor_set(v___x_311_, 1, v_buckets_x27_331_);
lean_ctor_set(v___x_311_, 0, v_size_x27_329_);
v___x_343_ = v___x_311_;
goto v_reusejp_342_;
}
else
{
lean_object* v_reuseFailAlloc_344_; 
v_reuseFailAlloc_344_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_344_, 0, v_size_x27_329_);
lean_ctor_set(v_reuseFailAlloc_344_, 1, v_buckets_x27_331_);
v___x_343_ = v_reuseFailAlloc_344_;
goto v_reusejp_342_;
}
v_reusejp_342_:
{
return v___x_343_;
}
}
}
else
{
lean_object* v___x_345_; lean_object* v_buckets_x27_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_350_; 
lean_inc(v_bkt_326_);
v___x_345_ = lean_box(0);
v_buckets_x27_346_ = lean_array_uset(v_buckets_309_, v___x_325_, v___x_345_);
v___x_347_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__11___redArg(v_a_306_, v_b_307_, v_bkt_326_);
v___x_348_ = lean_array_uset(v_buckets_x27_346_, v___x_325_, v___x_347_);
if (v_isShared_312_ == 0)
{
lean_ctor_set(v___x_311_, 1, v___x_348_);
v___x_350_ = v___x_311_;
goto v_reusejp_349_;
}
else
{
lean_object* v_reuseFailAlloc_351_; 
v_reuseFailAlloc_351_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_351_, 0, v_size_308_);
lean_ctor_set(v_reuseFailAlloc_351_, 1, v___x_348_);
v___x_350_ = v_reuseFailAlloc_351_;
goto v_reusejp_349_;
}
v_reusejp_349_:
{
return v___x_350_;
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__3(lean_object* v_declName_353_, lean_object* v_as_354_, size_t v_i_355_, size_t v_stop_356_){
_start:
{
uint8_t v___x_357_; 
v___x_357_ = lean_usize_dec_eq(v_i_355_, v_stop_356_);
if (v___x_357_ == 0)
{
lean_object* v___x_358_; lean_object* v_toSignature_359_; lean_object* v_name_360_; uint8_t v___x_361_; 
v___x_358_ = lean_array_uget_borrowed(v_as_354_, v_i_355_);
v_toSignature_359_ = lean_ctor_get(v___x_358_, 0);
v_name_360_ = lean_ctor_get(v_toSignature_359_, 0);
v___x_361_ = lean_name_eq(v_name_360_, v_declName_353_);
if (v___x_361_ == 0)
{
size_t v___x_362_; size_t v___x_363_; 
v___x_362_ = ((size_t)1ULL);
v___x_363_ = lean_usize_add(v_i_355_, v___x_362_);
v_i_355_ = v___x_363_;
goto _start;
}
else
{
return v___x_361_;
}
}
else
{
uint8_t v___x_365_; 
v___x_365_ = 0;
return v___x_365_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__3___boxed(lean_object* v_declName_366_, lean_object* v_as_367_, lean_object* v_i_368_, lean_object* v_stop_369_){
_start:
{
size_t v_i_boxed_370_; size_t v_stop_boxed_371_; uint8_t v_res_372_; lean_object* v_r_373_; 
v_i_boxed_370_ = lean_unbox_usize(v_i_368_);
lean_dec(v_i_368_);
v_stop_boxed_371_ = lean_unbox_usize(v_stop_369_);
lean_dec(v_stop_369_);
v_res_372_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__3(v_declName_366_, v_as_367_, v_i_boxed_370_, v_stop_boxed_371_);
lean_dec_ref(v_as_367_);
lean_dec(v_declName_366_);
v_r_373_ = lean_box(v_res_372_);
return v_r_373_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__2(uint8_t v_isRoot_374_, uint8_t v___x_375_, lean_object* v_as_376_, size_t v_i_377_, size_t v_stop_378_){
_start:
{
uint8_t v___x_379_; 
v___x_379_ = lean_usize_dec_eq(v_i_377_, v_stop_378_);
if (v___x_379_ == 0)
{
uint8_t v___x_380_; uint8_t v___y_382_; lean_object* v___x_386_; uint8_t v___x_387_; 
v___x_380_ = 1;
v___x_386_ = lean_array_uget_borrowed(v_as_376_, v_i_377_);
v___x_387_ = l_Lean_Compiler_LCNF_ExtractClosed_isIrrelevantArg(v___x_386_);
if (v___x_387_ == 0)
{
v___y_382_ = v_isRoot_374_;
goto v___jp_381_;
}
else
{
v___y_382_ = v___x_375_;
goto v___jp_381_;
}
v___jp_381_:
{
if (v___y_382_ == 0)
{
size_t v___x_383_; size_t v___x_384_; 
v___x_383_ = ((size_t)1ULL);
v___x_384_ = lean_usize_add(v_i_377_, v___x_383_);
v_i_377_ = v___x_384_;
goto _start;
}
else
{
return v___x_380_;
}
}
}
else
{
uint8_t v___x_388_; 
v___x_388_ = 0;
return v___x_388_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__2___boxed(lean_object* v_isRoot_389_, lean_object* v___x_390_, lean_object* v_as_391_, lean_object* v_i_392_, lean_object* v_stop_393_){
_start:
{
uint8_t v_isRoot_boxed_394_; uint8_t v___x_15301__boxed_395_; size_t v_i_boxed_396_; size_t v_stop_boxed_397_; uint8_t v_res_398_; lean_object* v_r_399_; 
v_isRoot_boxed_394_ = lean_unbox(v_isRoot_389_);
v___x_15301__boxed_395_ = lean_unbox(v___x_390_);
v_i_boxed_396_ = lean_unbox_usize(v_i_392_);
lean_dec(v_i_392_);
v_stop_boxed_397_ = lean_unbox_usize(v_stop_393_);
lean_dec(v_stop_393_);
v_res_398_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__2(v_isRoot_boxed_394_, v___x_15301__boxed_395_, v_as_391_, v_i_boxed_396_, v_stop_boxed_397_);
lean_dec_ref(v_as_391_);
v_r_399_ = lean_box(v_res_398_);
return v_r_399_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue___closed__0(void){
_start:
{
lean_object* v___x_400_; 
v___x_400_ = lean_uint64_to_nat(9223372036854775808ULL);
return v___x_400_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__1(uint8_t v___x_401_, lean_object* v_as_402_, size_t v_i_403_, size_t v_stop_404_, lean_object* v___y_405_, lean_object* v___y_406_, lean_object* v___y_407_, lean_object* v___y_408_, lean_object* v___y_409_, lean_object* v___y_410_){
_start:
{
uint8_t v___x_412_; 
v___x_412_ = lean_usize_dec_eq(v_i_403_, v_stop_404_);
if (v___x_412_ == 0)
{
uint8_t v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; 
v___x_413_ = 1;
v___x_414_ = lean_array_uget_borrowed(v_as_402_, v_i_403_);
lean_inc(v___x_414_);
v___x_415_ = l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractArg(v___x_414_, v___y_405_, v___y_406_, v___y_407_, v___y_408_, v___y_409_, v___y_410_);
if (lean_obj_tag(v___x_415_) == 0)
{
lean_object* v_a_416_; lean_object* v___x_418_; uint8_t v_isShared_419_; uint8_t v_isSharedCheck_432_; 
v_a_416_ = lean_ctor_get(v___x_415_, 0);
v_isSharedCheck_432_ = !lean_is_exclusive(v___x_415_);
if (v_isSharedCheck_432_ == 0)
{
v___x_418_ = v___x_415_;
v_isShared_419_ = v_isSharedCheck_432_;
goto v_resetjp_417_;
}
else
{
lean_inc(v_a_416_);
lean_dec(v___x_415_);
v___x_418_ = lean_box(0);
v_isShared_419_ = v_isSharedCheck_432_;
goto v_resetjp_417_;
}
v_resetjp_417_:
{
uint8_t v___x_420_; 
v___x_420_ = lean_unbox(v_a_416_);
lean_dec(v_a_416_);
if (v___x_420_ == 0)
{
lean_object* v___x_421_; lean_object* v___x_423_; 
v___x_421_ = lean_box(v___x_413_);
if (v_isShared_419_ == 0)
{
lean_ctor_set(v___x_418_, 0, v___x_421_);
v___x_423_ = v___x_418_;
goto v_reusejp_422_;
}
else
{
lean_object* v_reuseFailAlloc_424_; 
v_reuseFailAlloc_424_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_424_, 0, v___x_421_);
v___x_423_ = v_reuseFailAlloc_424_;
goto v_reusejp_422_;
}
v_reusejp_422_:
{
return v___x_423_;
}
}
else
{
if (v___x_401_ == 0)
{
size_t v___x_425_; size_t v___x_426_; 
lean_del_object(v___x_418_);
v___x_425_ = ((size_t)1ULL);
v___x_426_ = lean_usize_add(v_i_403_, v___x_425_);
v_i_403_ = v___x_426_;
goto _start;
}
else
{
lean_object* v___x_428_; lean_object* v___x_430_; 
v___x_428_ = lean_box(v___x_413_);
if (v_isShared_419_ == 0)
{
lean_ctor_set(v___x_418_, 0, v___x_428_);
v___x_430_ = v___x_418_;
goto v_reusejp_429_;
}
else
{
lean_object* v_reuseFailAlloc_431_; 
v_reuseFailAlloc_431_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_431_, 0, v___x_428_);
v___x_430_ = v_reuseFailAlloc_431_;
goto v_reusejp_429_;
}
v_reusejp_429_:
{
return v___x_430_;
}
}
}
}
}
else
{
return v___x_415_;
}
}
else
{
uint8_t v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; 
v___x_433_ = 0;
v___x_434_ = lean_box(v___x_433_);
v___x_435_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_435_, 0, v___x_434_);
return v___x_435_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__4(lean_object* v_as_436_, size_t v_i_437_, size_t v_stop_438_, lean_object* v___y_439_, lean_object* v___y_440_, lean_object* v___y_441_, lean_object* v___y_442_, lean_object* v___y_443_, lean_object* v___y_444_){
_start:
{
uint8_t v___x_446_; 
v___x_446_ = lean_usize_dec_eq(v_i_437_, v_stop_438_);
if (v___x_446_ == 0)
{
uint8_t v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; 
v___x_447_ = 1;
v___x_448_ = lean_array_uget_borrowed(v_as_436_, v_i_437_);
lean_inc(v___x_448_);
v___x_449_ = l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractArg(v___x_448_, v___y_439_, v___y_440_, v___y_441_, v___y_442_, v___y_443_, v___y_444_);
if (lean_obj_tag(v___x_449_) == 0)
{
lean_object* v_a_450_; lean_object* v___x_452_; uint8_t v_isShared_453_; uint8_t v_isSharedCheck_462_; 
v_a_450_ = lean_ctor_get(v___x_449_, 0);
v_isSharedCheck_462_ = !lean_is_exclusive(v___x_449_);
if (v_isSharedCheck_462_ == 0)
{
v___x_452_ = v___x_449_;
v_isShared_453_ = v_isSharedCheck_462_;
goto v_resetjp_451_;
}
else
{
lean_inc(v_a_450_);
lean_dec(v___x_449_);
v___x_452_ = lean_box(0);
v_isShared_453_ = v_isSharedCheck_462_;
goto v_resetjp_451_;
}
v_resetjp_451_:
{
uint8_t v___x_454_; 
v___x_454_ = lean_unbox(v_a_450_);
lean_dec(v_a_450_);
if (v___x_454_ == 0)
{
lean_object* v___x_455_; lean_object* v___x_457_; 
v___x_455_ = lean_box(v___x_447_);
if (v_isShared_453_ == 0)
{
lean_ctor_set(v___x_452_, 0, v___x_455_);
v___x_457_ = v___x_452_;
goto v_reusejp_456_;
}
else
{
lean_object* v_reuseFailAlloc_458_; 
v_reuseFailAlloc_458_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_458_, 0, v___x_455_);
v___x_457_ = v_reuseFailAlloc_458_;
goto v_reusejp_456_;
}
v_reusejp_456_:
{
return v___x_457_;
}
}
else
{
size_t v___x_459_; size_t v___x_460_; 
lean_del_object(v___x_452_);
v___x_459_ = ((size_t)1ULL);
v___x_460_ = lean_usize_add(v_i_437_, v___x_459_);
v_i_437_ = v___x_460_;
goto _start;
}
}
}
else
{
return v___x_449_;
}
}
else
{
uint8_t v___x_463_; lean_object* v___x_464_; lean_object* v___x_465_; 
v___x_463_ = 0;
v___x_464_ = lean_box(v___x_463_);
v___x_465_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_465_, 0, v___x_464_);
return v___x_465_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue(uint8_t v_isRoot_466_, lean_object* v_v_467_, lean_object* v_a_468_, lean_object* v_a_469_, lean_object* v_a_470_, lean_object* v_a_471_, lean_object* v_a_472_, lean_object* v_a_473_){
_start:
{
switch(lean_obj_tag(v_v_467_))
{
case 0:
{
lean_object* v_value_475_; lean_object* v___x_477_; uint8_t v_isShared_478_; uint8_t v_isSharedCheck_520_; 
v_value_475_ = lean_ctor_get(v_v_467_, 0);
v_isSharedCheck_520_ = !lean_is_exclusive(v_v_467_);
if (v_isSharedCheck_520_ == 0)
{
v___x_477_ = v_v_467_;
v_isShared_478_ = v_isSharedCheck_520_;
goto v_resetjp_476_;
}
else
{
lean_inc(v_value_475_);
lean_dec(v_v_467_);
v___x_477_ = lean_box(0);
v_isShared_478_ = v_isSharedCheck_520_;
goto v_resetjp_476_;
}
v_resetjp_476_:
{
switch(lean_obj_tag(v_value_475_))
{
case 1:
{
lean_object* v___x_480_; uint8_t v_isShared_481_; uint8_t v_isSharedCheck_487_; 
lean_del_object(v___x_477_);
v_isSharedCheck_487_ = !lean_is_exclusive(v_value_475_);
if (v_isSharedCheck_487_ == 0)
{
lean_object* v_unused_488_; 
v_unused_488_ = lean_ctor_get(v_value_475_, 0);
lean_dec(v_unused_488_);
v___x_480_ = v_value_475_;
v_isShared_481_ = v_isSharedCheck_487_;
goto v_resetjp_479_;
}
else
{
lean_dec(v_value_475_);
v___x_480_ = lean_box(0);
v_isShared_481_ = v_isSharedCheck_487_;
goto v_resetjp_479_;
}
v_resetjp_479_:
{
uint8_t v___x_482_; lean_object* v___x_483_; lean_object* v___x_485_; 
v___x_482_ = 1;
v___x_483_ = lean_box(v___x_482_);
if (v_isShared_481_ == 0)
{
lean_ctor_set_tag(v___x_480_, 0);
lean_ctor_set(v___x_480_, 0, v___x_483_);
v___x_485_ = v___x_480_;
goto v_reusejp_484_;
}
else
{
lean_object* v_reuseFailAlloc_486_; 
v_reuseFailAlloc_486_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_486_, 0, v___x_483_);
v___x_485_ = v_reuseFailAlloc_486_;
goto v_reusejp_484_;
}
v_reusejp_484_:
{
return v___x_485_;
}
}
}
case 0:
{
lean_del_object(v___x_477_);
if (v_isRoot_466_ == 0)
{
lean_object* v___x_490_; uint8_t v_isShared_491_; uint8_t v_isSharedCheck_497_; 
v_isSharedCheck_497_ = !lean_is_exclusive(v_value_475_);
if (v_isSharedCheck_497_ == 0)
{
lean_object* v_unused_498_; 
v_unused_498_ = lean_ctor_get(v_value_475_, 0);
lean_dec(v_unused_498_);
v___x_490_ = v_value_475_;
v_isShared_491_ = v_isSharedCheck_497_;
goto v_resetjp_489_;
}
else
{
lean_dec(v_value_475_);
v___x_490_ = lean_box(0);
v_isShared_491_ = v_isSharedCheck_497_;
goto v_resetjp_489_;
}
v_resetjp_489_:
{
uint8_t v___x_492_; lean_object* v___x_493_; lean_object* v___x_495_; 
v___x_492_ = 1;
v___x_493_ = lean_box(v___x_492_);
if (v_isShared_491_ == 0)
{
lean_ctor_set(v___x_490_, 0, v___x_493_);
v___x_495_ = v___x_490_;
goto v_reusejp_494_;
}
else
{
lean_object* v_reuseFailAlloc_496_; 
v_reuseFailAlloc_496_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_496_, 0, v___x_493_);
v___x_495_ = v_reuseFailAlloc_496_;
goto v_reusejp_494_;
}
v_reusejp_494_:
{
return v___x_495_;
}
}
}
else
{
lean_object* v_val_499_; lean_object* v___x_501_; uint8_t v_isShared_502_; uint8_t v_isSharedCheck_509_; 
v_val_499_ = lean_ctor_get(v_value_475_, 0);
v_isSharedCheck_509_ = !lean_is_exclusive(v_value_475_);
if (v_isSharedCheck_509_ == 0)
{
v___x_501_ = v_value_475_;
v_isShared_502_ = v_isSharedCheck_509_;
goto v_resetjp_500_;
}
else
{
lean_inc(v_val_499_);
lean_dec(v_value_475_);
v___x_501_ = lean_box(0);
v_isShared_502_ = v_isSharedCheck_509_;
goto v_resetjp_500_;
}
v_resetjp_500_:
{
lean_object* v___x_503_; uint8_t v___x_504_; lean_object* v___x_505_; lean_object* v___x_507_; 
v___x_503_ = lean_obj_once(&l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue___closed__0, &l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue___closed__0_once, _init_l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue___closed__0);
v___x_504_ = lean_nat_dec_le(v___x_503_, v_val_499_);
lean_dec(v_val_499_);
v___x_505_ = lean_box(v___x_504_);
if (v_isShared_502_ == 0)
{
lean_ctor_set(v___x_501_, 0, v___x_505_);
v___x_507_ = v___x_501_;
goto v_reusejp_506_;
}
else
{
lean_object* v_reuseFailAlloc_508_; 
v_reuseFailAlloc_508_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_508_, 0, v___x_505_);
v___x_507_ = v_reuseFailAlloc_508_;
goto v_reusejp_506_;
}
v_reusejp_506_:
{
return v___x_507_;
}
}
}
}
default: 
{
lean_dec_ref(v_value_475_);
if (v_isRoot_466_ == 0)
{
uint8_t v___x_510_; lean_object* v___x_511_; lean_object* v___x_513_; 
v___x_510_ = 1;
v___x_511_ = lean_box(v___x_510_);
if (v_isShared_478_ == 0)
{
lean_ctor_set(v___x_477_, 0, v___x_511_);
v___x_513_ = v___x_477_;
goto v_reusejp_512_;
}
else
{
lean_object* v_reuseFailAlloc_514_; 
v_reuseFailAlloc_514_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_514_, 0, v___x_511_);
v___x_513_ = v_reuseFailAlloc_514_;
goto v_reusejp_512_;
}
v_reusejp_512_:
{
return v___x_513_;
}
}
else
{
uint8_t v___x_515_; lean_object* v___x_516_; lean_object* v___x_518_; 
v___x_515_ = 0;
v___x_516_ = lean_box(v___x_515_);
if (v_isShared_478_ == 0)
{
lean_ctor_set(v___x_477_, 0, v___x_516_);
v___x_518_ = v___x_477_;
goto v_reusejp_517_;
}
else
{
lean_object* v_reuseFailAlloc_519_; 
v_reuseFailAlloc_519_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_519_, 0, v___x_516_);
v___x_518_ = v_reuseFailAlloc_519_;
goto v_reusejp_517_;
}
v_reusejp_517_:
{
return v___x_518_;
}
}
}
}
}
}
case 1:
{
if (v_isRoot_466_ == 0)
{
uint8_t v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; 
v___x_521_ = 1;
v___x_522_ = lean_box(v___x_521_);
v___x_523_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_523_, 0, v___x_522_);
return v___x_523_;
}
else
{
uint8_t v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; 
v___x_524_ = 0;
v___x_525_ = lean_box(v___x_524_);
v___x_526_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_526_, 0, v___x_525_);
return v___x_526_;
}
}
case 2:
{
lean_object* v_struct_527_; lean_object* v___x_528_; 
v_struct_527_ = lean_ctor_get(v_v_467_, 2);
lean_inc(v_struct_527_);
lean_dec_ref_known(v_v_467_, 3);
v___x_528_ = l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar(v_struct_527_, v_a_468_, v_a_469_, v_a_470_, v_a_471_, v_a_472_, v_a_473_);
return v___x_528_;
}
case 3:
{
lean_object* v_declName_529_; lean_object* v_args_530_; lean_object* v_sccDecls_531_; lean_object* v___x_536_; lean_object* v___x_537_; uint8_t v___x_538_; 
v_declName_529_ = lean_ctor_get(v_v_467_, 0);
lean_inc(v_declName_529_);
v_args_530_ = lean_ctor_get(v_v_467_, 2);
lean_inc_ref(v_args_530_);
lean_dec_ref_known(v_v_467_, 3);
v_sccDecls_531_ = lean_ctor_get(v_a_468_, 1);
v___x_536_ = lean_unsigned_to_nat(0u);
v___x_537_ = lean_array_get_size(v_args_530_);
v___x_538_ = lean_nat_dec_lt(v___x_536_, v___x_537_);
if (v___x_538_ == 0)
{
uint8_t v___y_540_; lean_object* v___y_541_; lean_object* v___y_542_; lean_object* v___y_543_; lean_object* v___y_544_; lean_object* v___y_545_; lean_object* v___y_546_; uint8_t v___y_561_; lean_object* v___y_562_; lean_object* v___y_563_; lean_object* v___y_564_; lean_object* v___y_565_; lean_object* v___y_566_; lean_object* v___y_567_; uint8_t v___y_590_; lean_object* v___x_632_; uint8_t v___x_633_; 
v___x_632_ = lean_array_get_size(v_sccDecls_531_);
v___x_633_ = lean_nat_dec_lt(v___x_536_, v___x_632_);
if (v___x_633_ == 0)
{
v___y_590_ = v___x_633_;
goto v___jp_589_;
}
else
{
if (v___x_633_ == 0)
{
v___y_590_ = v___x_633_;
goto v___jp_589_;
}
else
{
size_t v___x_634_; size_t v___x_635_; uint8_t v___x_636_; 
v___x_634_ = ((size_t)0ULL);
v___x_635_ = lean_usize_of_nat(v___x_632_);
v___x_636_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__3(v_declName_529_, v_sccDecls_531_, v___x_634_, v___x_635_);
if (v___x_636_ == 0)
{
v___y_590_ = v___x_636_;
goto v___jp_589_;
}
else
{
lean_object* v___x_637_; lean_object* v___x_638_; 
lean_dec_ref(v_args_530_);
lean_dec(v_declName_529_);
v___x_637_ = lean_box(v___x_538_);
v___x_638_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_638_, 0, v___x_637_);
return v___x_638_;
}
}
}
v___jp_539_:
{
if (v___x_538_ == 0)
{
lean_dec_ref(v_args_530_);
goto v___jp_532_;
}
else
{
if (v___x_538_ == 0)
{
lean_dec_ref(v_args_530_);
goto v___jp_532_;
}
else
{
size_t v___x_547_; size_t v___x_548_; lean_object* v___x_549_; 
v___x_547_ = ((size_t)0ULL);
v___x_548_ = lean_usize_of_nat(v___x_537_);
v___x_549_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__1(v___y_540_, v_args_530_, v___x_547_, v___x_548_, v___y_541_, v___y_542_, v___y_543_, v___y_544_, v___y_545_, v___y_546_);
lean_dec_ref(v_args_530_);
if (lean_obj_tag(v___x_549_) == 0)
{
lean_object* v_a_550_; lean_object* v___x_552_; uint8_t v_isShared_553_; uint8_t v_isSharedCheck_559_; 
v_a_550_ = lean_ctor_get(v___x_549_, 0);
v_isSharedCheck_559_ = !lean_is_exclusive(v___x_549_);
if (v_isSharedCheck_559_ == 0)
{
v___x_552_ = v___x_549_;
v_isShared_553_ = v_isSharedCheck_559_;
goto v_resetjp_551_;
}
else
{
lean_inc(v_a_550_);
lean_dec(v___x_549_);
v___x_552_ = lean_box(0);
v_isShared_553_ = v_isSharedCheck_559_;
goto v_resetjp_551_;
}
v_resetjp_551_:
{
uint8_t v___x_554_; 
v___x_554_ = lean_unbox(v_a_550_);
lean_dec(v_a_550_);
if (v___x_554_ == 0)
{
lean_del_object(v___x_552_);
goto v___jp_532_;
}
else
{
lean_object* v___x_555_; lean_object* v___x_557_; 
v___x_555_ = lean_box(v___y_540_);
if (v_isShared_553_ == 0)
{
lean_ctor_set(v___x_552_, 0, v___x_555_);
v___x_557_ = v___x_552_;
goto v_reusejp_556_;
}
else
{
lean_object* v_reuseFailAlloc_558_; 
v_reuseFailAlloc_558_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_558_, 0, v___x_555_);
v___x_557_ = v_reuseFailAlloc_558_;
goto v_reusejp_556_;
}
v_reusejp_556_:
{
return v___x_557_;
}
}
}
}
else
{
return v___x_549_;
}
}
}
}
v___jp_560_:
{
lean_object* v___x_568_; 
v___x_568_ = l_Lean_Compiler_LCNF_getMonoDecl_x3f___redArg(v_declName_529_, v___y_567_);
if (lean_obj_tag(v___x_568_) == 0)
{
lean_object* v_a_569_; lean_object* v___x_571_; uint8_t v_isShared_572_; uint8_t v_isSharedCheck_580_; 
v_a_569_ = lean_ctor_get(v___x_568_, 0);
v_isSharedCheck_580_ = !lean_is_exclusive(v___x_568_);
if (v_isSharedCheck_580_ == 0)
{
v___x_571_ = v___x_568_;
v_isShared_572_ = v_isSharedCheck_580_;
goto v_resetjp_570_;
}
else
{
lean_inc(v_a_569_);
lean_dec(v___x_568_);
v___x_571_ = lean_box(0);
v_isShared_572_ = v_isSharedCheck_580_;
goto v_resetjp_570_;
}
v_resetjp_570_:
{
if (lean_obj_tag(v_a_569_) == 1)
{
lean_object* v_val_573_; lean_object* v___x_574_; uint8_t v___x_575_; 
v_val_573_ = lean_ctor_get(v_a_569_, 0);
lean_inc(v_val_573_);
lean_dec_ref_known(v_a_569_, 1);
v___x_574_ = l_Lean_Compiler_LCNF_Decl_getArity___redArg(v_val_573_);
lean_dec(v_val_573_);
v___x_575_ = lean_nat_dec_eq(v___x_574_, v___x_536_);
lean_dec(v___x_574_);
if (v___x_575_ == 0)
{
lean_del_object(v___x_571_);
v___y_540_ = v___y_561_;
v___y_541_ = v___y_562_;
v___y_542_ = v___y_563_;
v___y_543_ = v___y_564_;
v___y_544_ = v___y_565_;
v___y_545_ = v___y_566_;
v___y_546_ = v___y_567_;
goto v___jp_539_;
}
else
{
lean_object* v___x_576_; lean_object* v___x_578_; 
lean_dec_ref(v_args_530_);
v___x_576_ = lean_box(v___y_561_);
if (v_isShared_572_ == 0)
{
lean_ctor_set(v___x_571_, 0, v___x_576_);
v___x_578_ = v___x_571_;
goto v_reusejp_577_;
}
else
{
lean_object* v_reuseFailAlloc_579_; 
v_reuseFailAlloc_579_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_579_, 0, v___x_576_);
v___x_578_ = v_reuseFailAlloc_579_;
goto v_reusejp_577_;
}
v_reusejp_577_:
{
return v___x_578_;
}
}
}
else
{
lean_del_object(v___x_571_);
lean_dec(v_a_569_);
v___y_540_ = v___y_561_;
v___y_541_ = v___y_562_;
v___y_542_ = v___y_563_;
v___y_543_ = v___y_564_;
v___y_544_ = v___y_565_;
v___y_545_ = v___y_566_;
v___y_546_ = v___y_567_;
goto v___jp_539_;
}
}
}
else
{
lean_object* v_a_581_; lean_object* v___x_583_; uint8_t v_isShared_584_; uint8_t v_isSharedCheck_588_; 
lean_dec_ref(v_args_530_);
v_a_581_ = lean_ctor_get(v___x_568_, 0);
v_isSharedCheck_588_ = !lean_is_exclusive(v___x_568_);
if (v_isSharedCheck_588_ == 0)
{
v___x_583_ = v___x_568_;
v_isShared_584_ = v_isSharedCheck_588_;
goto v_resetjp_582_;
}
else
{
lean_inc(v_a_581_);
lean_dec(v___x_568_);
v___x_583_ = lean_box(0);
v_isShared_584_ = v_isSharedCheck_588_;
goto v_resetjp_582_;
}
v_resetjp_582_:
{
lean_object* v___x_586_; 
if (v_isShared_584_ == 0)
{
v___x_586_ = v___x_583_;
goto v_reusejp_585_;
}
else
{
lean_object* v_reuseFailAlloc_587_; 
v_reuseFailAlloc_587_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_587_, 0, v_a_581_);
v___x_586_ = v_reuseFailAlloc_587_;
goto v_reusejp_585_;
}
v_reusejp_585_:
{
return v___x_586_;
}
}
}
}
v___jp_589_:
{
lean_object* v___x_591_; lean_object* v_env_592_; uint8_t v___x_593_; 
v___x_591_ = lean_st_ref_get(v_a_473_);
v_env_592_ = lean_ctor_get(v___x_591_, 0);
lean_inc_ref(v_env_592_);
lean_dec(v___x_591_);
lean_inc(v_declName_529_);
v___x_593_ = l_Lean_hasNeverExtractAttribute(v_env_592_, v_declName_529_);
if (v___x_593_ == 0)
{
if (v_isRoot_466_ == 0)
{
lean_dec(v_declName_529_);
v___y_540_ = v___x_593_;
v___y_541_ = v_a_468_;
v___y_542_ = v_a_469_;
v___y_543_ = v_a_470_;
v___y_544_ = v_a_471_;
v___y_545_ = v_a_472_;
v___y_546_ = v_a_473_;
goto v___jp_539_;
}
else
{
lean_object* v___x_594_; lean_object* v_env_595_; lean_object* v___x_596_; 
v___x_594_ = lean_st_ref_get(v_a_473_);
v_env_595_ = lean_ctor_get(v___x_594_, 0);
lean_inc_ref(v_env_595_);
lean_dec(v___x_594_);
lean_inc(v_declName_529_);
v___x_596_ = l_Lean_Environment_find_x3f(v_env_595_, v_declName_529_, v___x_593_);
if (lean_obj_tag(v___x_596_) == 1)
{
lean_object* v_val_597_; 
v_val_597_ = lean_ctor_get(v___x_596_, 0);
lean_inc(v_val_597_);
lean_dec_ref_known(v___x_596_, 1);
switch(lean_obj_tag(v_val_597_))
{
case 1:
{
lean_object* v_val_598_; lean_object* v___x_600_; uint8_t v_isShared_601_; uint8_t v_isSharedCheck_609_; 
v_val_598_ = lean_ctor_get(v_val_597_, 0);
v_isSharedCheck_609_ = !lean_is_exclusive(v_val_597_);
if (v_isSharedCheck_609_ == 0)
{
v___x_600_ = v_val_597_;
v_isShared_601_ = v_isSharedCheck_609_;
goto v_resetjp_599_;
}
else
{
lean_inc(v_val_598_);
lean_dec(v_val_597_);
v___x_600_ = lean_box(0);
v_isShared_601_ = v_isSharedCheck_609_;
goto v_resetjp_599_;
}
v_resetjp_599_:
{
lean_object* v_toConstantVal_602_; lean_object* v_type_603_; uint8_t v___x_604_; 
v_toConstantVal_602_ = lean_ctor_get(v_val_598_, 0);
lean_inc_ref(v_toConstantVal_602_);
lean_dec_ref(v_val_598_);
v_type_603_ = lean_ctor_get(v_toConstantVal_602_, 2);
lean_inc_ref(v_type_603_);
lean_dec_ref(v_toConstantVal_602_);
v___x_604_ = l_Lean_Expr_isForall(v_type_603_);
lean_dec_ref(v_type_603_);
if (v___x_604_ == 0)
{
lean_object* v___x_605_; lean_object* v___x_607_; 
lean_dec_ref(v_args_530_);
lean_dec(v_declName_529_);
v___x_605_ = lean_box(v___x_593_);
if (v_isShared_601_ == 0)
{
lean_ctor_set_tag(v___x_600_, 0);
lean_ctor_set(v___x_600_, 0, v___x_605_);
v___x_607_ = v___x_600_;
goto v_reusejp_606_;
}
else
{
lean_object* v_reuseFailAlloc_608_; 
v_reuseFailAlloc_608_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_608_, 0, v___x_605_);
v___x_607_ = v_reuseFailAlloc_608_;
goto v_reusejp_606_;
}
v_reusejp_606_:
{
return v___x_607_;
}
}
else
{
lean_del_object(v___x_600_);
v___y_561_ = v___x_593_;
v___y_562_ = v_a_468_;
v___y_563_ = v_a_469_;
v___y_564_ = v_a_470_;
v___y_565_ = v_a_471_;
v___y_566_ = v_a_472_;
v___y_567_ = v_a_473_;
goto v___jp_560_;
}
}
}
case 6:
{
lean_object* v___x_611_; uint8_t v_isShared_612_; uint8_t v_isSharedCheck_628_; 
v_isSharedCheck_628_ = !lean_is_exclusive(v_val_597_);
if (v_isSharedCheck_628_ == 0)
{
lean_object* v_unused_629_; 
v_unused_629_ = lean_ctor_get(v_val_597_, 0);
lean_dec(v_unused_629_);
v___x_611_ = v_val_597_;
v_isShared_612_ = v_isSharedCheck_628_;
goto v_resetjp_610_;
}
else
{
lean_dec(v_val_597_);
v___x_611_ = lean_box(0);
v_isShared_612_ = v_isSharedCheck_628_;
goto v_resetjp_610_;
}
v_resetjp_610_:
{
if (v___x_538_ == 0)
{
lean_object* v___x_613_; lean_object* v___x_615_; 
lean_dec_ref(v_args_530_);
lean_dec(v_declName_529_);
v___x_613_ = lean_box(v___x_593_);
if (v_isShared_612_ == 0)
{
lean_ctor_set_tag(v___x_611_, 0);
lean_ctor_set(v___x_611_, 0, v___x_613_);
v___x_615_ = v___x_611_;
goto v_reusejp_614_;
}
else
{
lean_object* v_reuseFailAlloc_616_; 
v_reuseFailAlloc_616_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_616_, 0, v___x_613_);
v___x_615_ = v_reuseFailAlloc_616_;
goto v_reusejp_614_;
}
v_reusejp_614_:
{
return v___x_615_;
}
}
else
{
if (v___x_538_ == 0)
{
lean_object* v___x_617_; lean_object* v___x_619_; 
lean_dec_ref(v_args_530_);
lean_dec(v_declName_529_);
v___x_617_ = lean_box(v___x_593_);
if (v_isShared_612_ == 0)
{
lean_ctor_set_tag(v___x_611_, 0);
lean_ctor_set(v___x_611_, 0, v___x_617_);
v___x_619_ = v___x_611_;
goto v_reusejp_618_;
}
else
{
lean_object* v_reuseFailAlloc_620_; 
v_reuseFailAlloc_620_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_620_, 0, v___x_617_);
v___x_619_ = v_reuseFailAlloc_620_;
goto v_reusejp_618_;
}
v_reusejp_618_:
{
return v___x_619_;
}
}
else
{
size_t v___x_621_; size_t v___x_622_; uint8_t v___x_623_; 
v___x_621_ = ((size_t)0ULL);
v___x_622_ = lean_usize_of_nat(v___x_537_);
v___x_623_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__2(v_isRoot_466_, v___x_593_, v_args_530_, v___x_621_, v___x_622_);
if (v___x_623_ == 0)
{
lean_object* v___x_624_; lean_object* v___x_626_; 
lean_dec_ref(v_args_530_);
lean_dec(v_declName_529_);
v___x_624_ = lean_box(v___x_593_);
if (v_isShared_612_ == 0)
{
lean_ctor_set_tag(v___x_611_, 0);
lean_ctor_set(v___x_611_, 0, v___x_624_);
v___x_626_ = v___x_611_;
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
lean_del_object(v___x_611_);
v___y_561_ = v___x_593_;
v___y_562_ = v_a_468_;
v___y_563_ = v_a_469_;
v___y_564_ = v_a_470_;
v___y_565_ = v_a_471_;
v___y_566_ = v_a_472_;
v___y_567_ = v_a_473_;
goto v___jp_560_;
}
}
}
}
}
default: 
{
lean_dec(v_val_597_);
v___y_561_ = v___x_593_;
v___y_562_ = v_a_468_;
v___y_563_ = v_a_469_;
v___y_564_ = v_a_470_;
v___y_565_ = v_a_471_;
v___y_566_ = v_a_472_;
v___y_567_ = v_a_473_;
goto v___jp_560_;
}
}
}
else
{
lean_dec(v___x_596_);
v___y_561_ = v___x_593_;
v___y_562_ = v_a_468_;
v___y_563_ = v_a_469_;
v___y_564_ = v_a_470_;
v___y_565_ = v_a_471_;
v___y_566_ = v_a_472_;
v___y_567_ = v_a_473_;
goto v___jp_560_;
}
}
}
else
{
lean_object* v___x_630_; lean_object* v___x_631_; 
lean_dec_ref(v_args_530_);
lean_dec(v_declName_529_);
v___x_630_ = lean_box(v___y_590_);
v___x_631_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_631_, 0, v___x_630_);
return v___x_631_;
}
}
}
else
{
uint8_t v___y_640_; lean_object* v___y_641_; lean_object* v___y_642_; lean_object* v___y_643_; lean_object* v___y_644_; lean_object* v___y_645_; lean_object* v___y_646_; uint8_t v___y_661_; lean_object* v___y_662_; lean_object* v___y_663_; lean_object* v___y_664_; lean_object* v___y_665_; lean_object* v___y_666_; lean_object* v___y_667_; uint8_t v___y_690_; lean_object* v___x_724_; uint8_t v___x_725_; 
v___x_724_ = lean_array_get_size(v_sccDecls_531_);
v___x_725_ = lean_nat_dec_lt(v___x_536_, v___x_724_);
if (v___x_725_ == 0)
{
if (v___x_725_ == 0)
{
v___y_690_ = v___x_725_;
goto v___jp_689_;
}
else
{
if (v___x_725_ == 0)
{
v___y_690_ = v___x_725_;
goto v___jp_689_;
}
else
{
size_t v___x_726_; size_t v___x_727_; uint8_t v___x_728_; 
v___x_726_ = ((size_t)0ULL);
v___x_727_ = lean_usize_of_nat(v___x_724_);
v___x_728_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__3(v_declName_529_, v_sccDecls_531_, v___x_726_, v___x_727_);
if (v___x_728_ == 0)
{
v___y_690_ = v___x_728_;
goto v___jp_689_;
}
else
{
lean_object* v___x_729_; lean_object* v___x_730_; 
lean_dec_ref(v_args_530_);
lean_dec(v_declName_529_);
v___x_729_ = lean_box(v___x_725_);
v___x_730_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_730_, 0, v___x_729_);
return v___x_730_;
}
}
}
}
else
{
size_t v___x_731_; size_t v___x_732_; uint8_t v___x_733_; 
v___x_731_ = ((size_t)0ULL);
v___x_732_ = lean_usize_of_nat(v___x_724_);
v___x_733_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__3(v_declName_529_, v_sccDecls_531_, v___x_731_, v___x_732_);
if (v___x_733_ == 0)
{
v___y_690_ = v___x_733_;
goto v___jp_689_;
}
else
{
uint8_t v___x_734_; lean_object* v___x_735_; lean_object* v___x_736_; 
lean_dec_ref(v_args_530_);
lean_dec(v_declName_529_);
v___x_734_ = 0;
v___x_735_ = lean_box(v___x_734_);
v___x_736_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_736_, 0, v___x_735_);
return v___x_736_;
}
}
v___jp_639_:
{
size_t v___x_647_; size_t v___x_648_; lean_object* v___x_649_; 
v___x_647_ = ((size_t)0ULL);
v___x_648_ = lean_usize_of_nat(v___x_537_);
v___x_649_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__1(v___y_640_, v_args_530_, v___x_647_, v___x_648_, v___y_641_, v___y_642_, v___y_643_, v___y_644_, v___y_645_, v___y_646_);
lean_dec_ref(v_args_530_);
if (lean_obj_tag(v___x_649_) == 0)
{
lean_object* v_a_650_; lean_object* v___x_652_; uint8_t v_isShared_653_; uint8_t v_isSharedCheck_659_; 
v_a_650_ = lean_ctor_get(v___x_649_, 0);
v_isSharedCheck_659_ = !lean_is_exclusive(v___x_649_);
if (v_isSharedCheck_659_ == 0)
{
v___x_652_ = v___x_649_;
v_isShared_653_ = v_isSharedCheck_659_;
goto v_resetjp_651_;
}
else
{
lean_inc(v_a_650_);
lean_dec(v___x_649_);
v___x_652_ = lean_box(0);
v_isShared_653_ = v_isSharedCheck_659_;
goto v_resetjp_651_;
}
v_resetjp_651_:
{
uint8_t v___x_654_; 
v___x_654_ = lean_unbox(v_a_650_);
lean_dec(v_a_650_);
if (v___x_654_ == 0)
{
lean_del_object(v___x_652_);
goto v___jp_532_;
}
else
{
lean_object* v___x_655_; lean_object* v___x_657_; 
v___x_655_ = lean_box(v___y_640_);
if (v_isShared_653_ == 0)
{
lean_ctor_set(v___x_652_, 0, v___x_655_);
v___x_657_ = v___x_652_;
goto v_reusejp_656_;
}
else
{
lean_object* v_reuseFailAlloc_658_; 
v_reuseFailAlloc_658_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_658_, 0, v___x_655_);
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
else
{
return v___x_649_;
}
}
v___jp_660_:
{
lean_object* v___x_668_; 
v___x_668_ = l_Lean_Compiler_LCNF_getMonoDecl_x3f___redArg(v_declName_529_, v___y_667_);
if (lean_obj_tag(v___x_668_) == 0)
{
lean_object* v_a_669_; lean_object* v___x_671_; uint8_t v_isShared_672_; uint8_t v_isSharedCheck_680_; 
v_a_669_ = lean_ctor_get(v___x_668_, 0);
v_isSharedCheck_680_ = !lean_is_exclusive(v___x_668_);
if (v_isSharedCheck_680_ == 0)
{
v___x_671_ = v___x_668_;
v_isShared_672_ = v_isSharedCheck_680_;
goto v_resetjp_670_;
}
else
{
lean_inc(v_a_669_);
lean_dec(v___x_668_);
v___x_671_ = lean_box(0);
v_isShared_672_ = v_isSharedCheck_680_;
goto v_resetjp_670_;
}
v_resetjp_670_:
{
if (lean_obj_tag(v_a_669_) == 1)
{
lean_object* v_val_673_; lean_object* v___x_674_; uint8_t v___x_675_; 
v_val_673_ = lean_ctor_get(v_a_669_, 0);
lean_inc(v_val_673_);
lean_dec_ref_known(v_a_669_, 1);
v___x_674_ = l_Lean_Compiler_LCNF_Decl_getArity___redArg(v_val_673_);
lean_dec(v_val_673_);
v___x_675_ = lean_nat_dec_eq(v___x_674_, v___x_536_);
lean_dec(v___x_674_);
if (v___x_675_ == 0)
{
lean_del_object(v___x_671_);
v___y_640_ = v___y_661_;
v___y_641_ = v___y_662_;
v___y_642_ = v___y_663_;
v___y_643_ = v___y_664_;
v___y_644_ = v___y_665_;
v___y_645_ = v___y_666_;
v___y_646_ = v___y_667_;
goto v___jp_639_;
}
else
{
lean_object* v___x_676_; lean_object* v___x_678_; 
lean_dec_ref(v_args_530_);
v___x_676_ = lean_box(v___y_661_);
if (v_isShared_672_ == 0)
{
lean_ctor_set(v___x_671_, 0, v___x_676_);
v___x_678_ = v___x_671_;
goto v_reusejp_677_;
}
else
{
lean_object* v_reuseFailAlloc_679_; 
v_reuseFailAlloc_679_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_679_, 0, v___x_676_);
v___x_678_ = v_reuseFailAlloc_679_;
goto v_reusejp_677_;
}
v_reusejp_677_:
{
return v___x_678_;
}
}
}
else
{
lean_del_object(v___x_671_);
lean_dec(v_a_669_);
v___y_640_ = v___y_661_;
v___y_641_ = v___y_662_;
v___y_642_ = v___y_663_;
v___y_643_ = v___y_664_;
v___y_644_ = v___y_665_;
v___y_645_ = v___y_666_;
v___y_646_ = v___y_667_;
goto v___jp_639_;
}
}
}
else
{
lean_object* v_a_681_; lean_object* v___x_683_; uint8_t v_isShared_684_; uint8_t v_isSharedCheck_688_; 
lean_dec_ref(v_args_530_);
v_a_681_ = lean_ctor_get(v___x_668_, 0);
v_isSharedCheck_688_ = !lean_is_exclusive(v___x_668_);
if (v_isSharedCheck_688_ == 0)
{
v___x_683_ = v___x_668_;
v_isShared_684_ = v_isSharedCheck_688_;
goto v_resetjp_682_;
}
else
{
lean_inc(v_a_681_);
lean_dec(v___x_668_);
v___x_683_ = lean_box(0);
v_isShared_684_ = v_isSharedCheck_688_;
goto v_resetjp_682_;
}
v_resetjp_682_:
{
lean_object* v___x_686_; 
if (v_isShared_684_ == 0)
{
v___x_686_ = v___x_683_;
goto v_reusejp_685_;
}
else
{
lean_object* v_reuseFailAlloc_687_; 
v_reuseFailAlloc_687_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_687_, 0, v_a_681_);
v___x_686_ = v_reuseFailAlloc_687_;
goto v_reusejp_685_;
}
v_reusejp_685_:
{
return v___x_686_;
}
}
}
}
v___jp_689_:
{
lean_object* v___x_691_; lean_object* v_env_692_; uint8_t v___x_693_; 
v___x_691_ = lean_st_ref_get(v_a_473_);
v_env_692_ = lean_ctor_get(v___x_691_, 0);
lean_inc_ref(v_env_692_);
lean_dec(v___x_691_);
lean_inc(v_declName_529_);
v___x_693_ = l_Lean_hasNeverExtractAttribute(v_env_692_, v_declName_529_);
if (v___x_693_ == 0)
{
if (v_isRoot_466_ == 0)
{
lean_dec(v_declName_529_);
v___y_640_ = v___x_693_;
v___y_641_ = v_a_468_;
v___y_642_ = v_a_469_;
v___y_643_ = v_a_470_;
v___y_644_ = v_a_471_;
v___y_645_ = v_a_472_;
v___y_646_ = v_a_473_;
goto v___jp_639_;
}
else
{
lean_object* v___x_694_; lean_object* v_env_695_; lean_object* v___x_696_; 
v___x_694_ = lean_st_ref_get(v_a_473_);
v_env_695_ = lean_ctor_get(v___x_694_, 0);
lean_inc_ref(v_env_695_);
lean_dec(v___x_694_);
lean_inc(v_declName_529_);
v___x_696_ = l_Lean_Environment_find_x3f(v_env_695_, v_declName_529_, v___x_693_);
if (lean_obj_tag(v___x_696_) == 1)
{
lean_object* v_val_697_; 
v_val_697_ = lean_ctor_get(v___x_696_, 0);
lean_inc(v_val_697_);
lean_dec_ref_known(v___x_696_, 1);
switch(lean_obj_tag(v_val_697_))
{
case 1:
{
lean_object* v_val_698_; lean_object* v___x_700_; uint8_t v_isShared_701_; uint8_t v_isSharedCheck_709_; 
v_val_698_ = lean_ctor_get(v_val_697_, 0);
v_isSharedCheck_709_ = !lean_is_exclusive(v_val_697_);
if (v_isSharedCheck_709_ == 0)
{
v___x_700_ = v_val_697_;
v_isShared_701_ = v_isSharedCheck_709_;
goto v_resetjp_699_;
}
else
{
lean_inc(v_val_698_);
lean_dec(v_val_697_);
v___x_700_ = lean_box(0);
v_isShared_701_ = v_isSharedCheck_709_;
goto v_resetjp_699_;
}
v_resetjp_699_:
{
lean_object* v_toConstantVal_702_; lean_object* v_type_703_; uint8_t v___x_704_; 
v_toConstantVal_702_ = lean_ctor_get(v_val_698_, 0);
lean_inc_ref(v_toConstantVal_702_);
lean_dec_ref(v_val_698_);
v_type_703_ = lean_ctor_get(v_toConstantVal_702_, 2);
lean_inc_ref(v_type_703_);
lean_dec_ref(v_toConstantVal_702_);
v___x_704_ = l_Lean_Expr_isForall(v_type_703_);
lean_dec_ref(v_type_703_);
if (v___x_704_ == 0)
{
lean_object* v___x_705_; lean_object* v___x_707_; 
lean_dec_ref(v_args_530_);
lean_dec(v_declName_529_);
v___x_705_ = lean_box(v___x_693_);
if (v_isShared_701_ == 0)
{
lean_ctor_set_tag(v___x_700_, 0);
lean_ctor_set(v___x_700_, 0, v___x_705_);
v___x_707_ = v___x_700_;
goto v_reusejp_706_;
}
else
{
lean_object* v_reuseFailAlloc_708_; 
v_reuseFailAlloc_708_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_708_, 0, v___x_705_);
v___x_707_ = v_reuseFailAlloc_708_;
goto v_reusejp_706_;
}
v_reusejp_706_:
{
return v___x_707_;
}
}
else
{
lean_del_object(v___x_700_);
v___y_661_ = v___x_693_;
v___y_662_ = v_a_468_;
v___y_663_ = v_a_469_;
v___y_664_ = v_a_470_;
v___y_665_ = v_a_471_;
v___y_666_ = v_a_472_;
v___y_667_ = v_a_473_;
goto v___jp_660_;
}
}
}
case 6:
{
lean_object* v___x_711_; uint8_t v_isShared_712_; uint8_t v_isSharedCheck_720_; 
v_isSharedCheck_720_ = !lean_is_exclusive(v_val_697_);
if (v_isSharedCheck_720_ == 0)
{
lean_object* v_unused_721_; 
v_unused_721_ = lean_ctor_get(v_val_697_, 0);
lean_dec(v_unused_721_);
v___x_711_ = v_val_697_;
v_isShared_712_ = v_isSharedCheck_720_;
goto v_resetjp_710_;
}
else
{
lean_dec(v_val_697_);
v___x_711_ = lean_box(0);
v_isShared_712_ = v_isSharedCheck_720_;
goto v_resetjp_710_;
}
v_resetjp_710_:
{
size_t v___x_713_; size_t v___x_714_; uint8_t v___x_715_; 
v___x_713_ = ((size_t)0ULL);
v___x_714_ = lean_usize_of_nat(v___x_537_);
v___x_715_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__2(v_isRoot_466_, v___x_693_, v_args_530_, v___x_713_, v___x_714_);
if (v___x_715_ == 0)
{
lean_object* v___x_716_; lean_object* v___x_718_; 
lean_dec_ref(v_args_530_);
lean_dec(v_declName_529_);
v___x_716_ = lean_box(v___x_693_);
if (v_isShared_712_ == 0)
{
lean_ctor_set_tag(v___x_711_, 0);
lean_ctor_set(v___x_711_, 0, v___x_716_);
v___x_718_ = v___x_711_;
goto v_reusejp_717_;
}
else
{
lean_object* v_reuseFailAlloc_719_; 
v_reuseFailAlloc_719_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_719_, 0, v___x_716_);
v___x_718_ = v_reuseFailAlloc_719_;
goto v_reusejp_717_;
}
v_reusejp_717_:
{
return v___x_718_;
}
}
else
{
lean_del_object(v___x_711_);
v___y_661_ = v___x_693_;
v___y_662_ = v_a_468_;
v___y_663_ = v_a_469_;
v___y_664_ = v_a_470_;
v___y_665_ = v_a_471_;
v___y_666_ = v_a_472_;
v___y_667_ = v_a_473_;
goto v___jp_660_;
}
}
}
default: 
{
lean_dec(v_val_697_);
v___y_661_ = v___x_693_;
v___y_662_ = v_a_468_;
v___y_663_ = v_a_469_;
v___y_664_ = v_a_470_;
v___y_665_ = v_a_471_;
v___y_666_ = v_a_472_;
v___y_667_ = v_a_473_;
goto v___jp_660_;
}
}
}
else
{
lean_dec(v___x_696_);
v___y_661_ = v___x_693_;
v___y_662_ = v_a_468_;
v___y_663_ = v_a_469_;
v___y_664_ = v_a_470_;
v___y_665_ = v_a_471_;
v___y_666_ = v_a_472_;
v___y_667_ = v_a_473_;
goto v___jp_660_;
}
}
}
else
{
lean_object* v___x_722_; lean_object* v___x_723_; 
lean_dec_ref(v_args_530_);
lean_dec(v_declName_529_);
v___x_722_ = lean_box(v___y_690_);
v___x_723_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_723_, 0, v___x_722_);
return v___x_723_;
}
}
}
v___jp_532_:
{
uint8_t v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; 
v___x_533_ = 1;
v___x_534_ = lean_box(v___x_533_);
v___x_535_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_535_, 0, v___x_534_);
return v___x_535_;
}
}
default: 
{
lean_object* v_fvarId_737_; lean_object* v_args_738_; lean_object* v___x_739_; 
v_fvarId_737_ = lean_ctor_get(v_v_467_, 0);
lean_inc(v_fvarId_737_);
v_args_738_ = lean_ctor_get(v_v_467_, 1);
lean_inc_ref(v_args_738_);
lean_dec_ref_known(v_v_467_, 2);
v___x_739_ = l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar(v_fvarId_737_, v_a_468_, v_a_469_, v_a_470_, v_a_471_, v_a_472_, v_a_473_);
if (lean_obj_tag(v___x_739_) == 0)
{
lean_object* v_a_740_; lean_object* v___y_742_; lean_object* v___x_752_; lean_object* v___x_753_; uint8_t v___x_754_; 
v_a_740_ = lean_ctor_get(v___x_739_, 0);
lean_inc(v_a_740_);
lean_dec_ref_known(v___x_739_, 1);
v___x_752_ = lean_unsigned_to_nat(0u);
v___x_753_ = lean_array_get_size(v_args_738_);
v___x_754_ = lean_nat_dec_lt(v___x_752_, v___x_753_);
if (v___x_754_ == 0)
{
if (v___x_754_ == 0)
{
lean_object* v___x_755_; 
lean_dec_ref(v_args_738_);
v___x_755_ = l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue___lam__0(v___x_754_, v_a_468_, v_a_469_, v_a_470_, v_a_471_, v_a_472_, v_a_473_);
v___y_742_ = v___x_755_;
goto v___jp_741_;
}
else
{
if (v___x_754_ == 0)
{
lean_object* v___x_756_; 
lean_dec_ref(v_args_738_);
v___x_756_ = l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue___lam__0(v___x_754_, v_a_468_, v_a_469_, v_a_470_, v_a_471_, v_a_472_, v_a_473_);
v___y_742_ = v___x_756_;
goto v___jp_741_;
}
else
{
size_t v___x_757_; size_t v___x_758_; lean_object* v___x_759_; 
v___x_757_ = ((size_t)0ULL);
v___x_758_ = lean_usize_of_nat(v___x_753_);
v___x_759_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__4(v_args_738_, v___x_757_, v___x_758_, v_a_468_, v_a_469_, v_a_470_, v_a_471_, v_a_472_, v_a_473_);
lean_dec_ref(v_args_738_);
if (lean_obj_tag(v___x_759_) == 0)
{
lean_object* v_a_760_; uint8_t v___x_761_; lean_object* v___x_762_; 
v_a_760_ = lean_ctor_get(v___x_759_, 0);
lean_inc(v_a_760_);
lean_dec_ref_known(v___x_759_, 1);
v___x_761_ = lean_unbox(v_a_760_);
lean_dec(v_a_760_);
v___x_762_ = l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue___lam__0(v___x_761_, v_a_468_, v_a_469_, v_a_470_, v_a_471_, v_a_472_, v_a_473_);
v___y_742_ = v___x_762_;
goto v___jp_741_;
}
else
{
lean_dec(v_a_740_);
return v___x_759_;
}
}
}
}
else
{
size_t v___x_763_; size_t v___x_764_; lean_object* v___x_765_; 
v___x_763_ = ((size_t)0ULL);
v___x_764_ = lean_usize_of_nat(v___x_753_);
v___x_765_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__4(v_args_738_, v___x_763_, v___x_764_, v_a_468_, v_a_469_, v_a_470_, v_a_471_, v_a_472_, v_a_473_);
lean_dec_ref(v_args_738_);
if (lean_obj_tag(v___x_765_) == 0)
{
lean_object* v_a_766_; uint8_t v___x_767_; lean_object* v___x_768_; 
v_a_766_ = lean_ctor_get(v___x_765_, 0);
lean_inc(v_a_766_);
lean_dec_ref_known(v___x_765_, 1);
v___x_767_ = lean_unbox(v_a_766_);
lean_dec(v_a_766_);
v___x_768_ = l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue___lam__0(v___x_767_, v_a_468_, v_a_469_, v_a_470_, v_a_471_, v_a_472_, v_a_473_);
v___y_742_ = v___x_768_;
goto v___jp_741_;
}
else
{
lean_dec(v_a_740_);
return v___x_765_;
}
}
v___jp_741_:
{
if (lean_obj_tag(v___y_742_) == 0)
{
uint8_t v___x_743_; 
v___x_743_ = lean_unbox(v_a_740_);
if (v___x_743_ == 0)
{
lean_object* v___x_745_; uint8_t v_isShared_746_; uint8_t v_isSharedCheck_750_; 
v_isSharedCheck_750_ = !lean_is_exclusive(v___y_742_);
if (v_isSharedCheck_750_ == 0)
{
lean_object* v_unused_751_; 
v_unused_751_ = lean_ctor_get(v___y_742_, 0);
lean_dec(v_unused_751_);
v___x_745_ = v___y_742_;
v_isShared_746_ = v_isSharedCheck_750_;
goto v_resetjp_744_;
}
else
{
lean_dec(v___y_742_);
v___x_745_ = lean_box(0);
v_isShared_746_ = v_isSharedCheck_750_;
goto v_resetjp_744_;
}
v_resetjp_744_:
{
lean_object* v___x_748_; 
if (v_isShared_746_ == 0)
{
lean_ctor_set(v___x_745_, 0, v_a_740_);
v___x_748_ = v___x_745_;
goto v_reusejp_747_;
}
else
{
lean_object* v_reuseFailAlloc_749_; 
v_reuseFailAlloc_749_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_749_, 0, v_a_740_);
v___x_748_ = v_reuseFailAlloc_749_;
goto v_reusejp_747_;
}
v_reusejp_747_:
{
return v___x_748_;
}
}
}
else
{
lean_dec(v_a_740_);
return v___y_742_;
}
}
else
{
lean_dec(v_a_740_);
return v___y_742_;
}
}
}
else
{
lean_dec_ref(v_args_738_);
return v___x_739_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_go(lean_object* v_fvarId_769_, lean_object* v_a_770_, lean_object* v_a_771_, lean_object* v_a_772_, lean_object* v_a_773_, lean_object* v_a_774_, lean_object* v_a_775_){
_start:
{
uint8_t v___x_777_; lean_object* v___x_778_; 
v___x_777_ = 0;
v___x_778_ = l_Lean_Compiler_LCNF_findLetDecl_x3f___redArg(v___x_777_, v_fvarId_769_, v_a_773_);
if (lean_obj_tag(v___x_778_) == 0)
{
lean_object* v_a_779_; lean_object* v___x_781_; uint8_t v_isShared_782_; uint8_t v_isSharedCheck_792_; 
v_a_779_ = lean_ctor_get(v___x_778_, 0);
v_isSharedCheck_792_ = !lean_is_exclusive(v___x_778_);
if (v_isSharedCheck_792_ == 0)
{
v___x_781_ = v___x_778_;
v_isShared_782_ = v_isSharedCheck_792_;
goto v_resetjp_780_;
}
else
{
lean_inc(v_a_779_);
lean_dec(v___x_778_);
v___x_781_ = lean_box(0);
v_isShared_782_ = v_isSharedCheck_792_;
goto v_resetjp_780_;
}
v_resetjp_780_:
{
if (lean_obj_tag(v_a_779_) == 1)
{
lean_object* v_val_783_; lean_object* v_value_784_; uint8_t v___x_785_; lean_object* v___x_786_; 
lean_del_object(v___x_781_);
v_val_783_ = lean_ctor_get(v_a_779_, 0);
lean_inc(v_val_783_);
lean_dec_ref_known(v_a_779_, 1);
v_value_784_ = lean_ctor_get(v_val_783_, 3);
lean_inc(v_value_784_);
lean_dec(v_val_783_);
v___x_785_ = 0;
v___x_786_ = l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue(v___x_785_, v_value_784_, v_a_770_, v_a_771_, v_a_772_, v_a_773_, v_a_774_, v_a_775_);
return v___x_786_;
}
else
{
uint8_t v___x_787_; lean_object* v___x_788_; lean_object* v___x_790_; 
lean_dec(v_a_779_);
v___x_787_ = 0;
v___x_788_ = lean_box(v___x_787_);
if (v_isShared_782_ == 0)
{
lean_ctor_set(v___x_781_, 0, v___x_788_);
v___x_790_ = v___x_781_;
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
lean_object* v_a_793_; lean_object* v___x_795_; uint8_t v_isShared_796_; uint8_t v_isSharedCheck_800_; 
v_a_793_ = lean_ctor_get(v___x_778_, 0);
v_isSharedCheck_800_ = !lean_is_exclusive(v___x_778_);
if (v_isSharedCheck_800_ == 0)
{
v___x_795_ = v___x_778_;
v_isShared_796_ = v_isSharedCheck_800_;
goto v_resetjp_794_;
}
else
{
lean_inc(v_a_793_);
lean_dec(v___x_778_);
v___x_795_ = lean_box(0);
v_isShared_796_ = v_isSharedCheck_800_;
goto v_resetjp_794_;
}
v_resetjp_794_:
{
lean_object* v___x_798_; 
if (v_isShared_796_ == 0)
{
v___x_798_ = v___x_795_;
goto v_reusejp_797_;
}
else
{
lean_object* v_reuseFailAlloc_799_; 
v_reuseFailAlloc_799_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_799_, 0, v_a_793_);
v___x_798_ = v_reuseFailAlloc_799_;
goto v_reusejp_797_;
}
v_reusejp_797_:
{
return v___x_798_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar(lean_object* v_fvarId_801_, lean_object* v_a_802_, lean_object* v_a_803_, lean_object* v_a_804_, lean_object* v_a_805_, lean_object* v_a_806_, lean_object* v_a_807_){
_start:
{
lean_object* v___x_809_; lean_object* v_fvarDecisionCache_810_; lean_object* v___x_811_; 
v___x_809_ = lean_st_ref_get(v_a_803_);
v_fvarDecisionCache_810_ = lean_ctor_get(v___x_809_, 1);
lean_inc_ref(v_fvarDecisionCache_810_);
lean_dec(v___x_809_);
v___x_811_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6___redArg(v_fvarDecisionCache_810_, v_fvarId_801_);
lean_dec_ref(v_fvarDecisionCache_810_);
if (lean_obj_tag(v___x_811_) == 1)
{
lean_object* v_val_812_; lean_object* v___x_814_; uint8_t v_isShared_815_; uint8_t v_isSharedCheck_819_; 
lean_dec(v_fvarId_801_);
v_val_812_ = lean_ctor_get(v___x_811_, 0);
v_isSharedCheck_819_ = !lean_is_exclusive(v___x_811_);
if (v_isSharedCheck_819_ == 0)
{
v___x_814_ = v___x_811_;
v_isShared_815_ = v_isSharedCheck_819_;
goto v_resetjp_813_;
}
else
{
lean_inc(v_val_812_);
lean_dec(v___x_811_);
v___x_814_ = lean_box(0);
v_isShared_815_ = v_isSharedCheck_819_;
goto v_resetjp_813_;
}
v_resetjp_813_:
{
lean_object* v___x_817_; 
if (v_isShared_815_ == 0)
{
lean_ctor_set_tag(v___x_814_, 0);
v___x_817_ = v___x_814_;
goto v_reusejp_816_;
}
else
{
lean_object* v_reuseFailAlloc_818_; 
v_reuseFailAlloc_818_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_818_, 0, v_val_812_);
v___x_817_ = v_reuseFailAlloc_818_;
goto v_reusejp_816_;
}
v_reusejp_816_:
{
return v___x_817_;
}
}
}
else
{
lean_object* v___x_820_; 
lean_dec(v___x_811_);
v___x_820_ = l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_go(v_fvarId_801_, v_a_802_, v_a_803_, v_a_804_, v_a_805_, v_a_806_, v_a_807_);
if (lean_obj_tag(v___x_820_) == 0)
{
lean_object* v_a_821_; lean_object* v___x_823_; uint8_t v_isShared_824_; uint8_t v_isSharedCheck_840_; 
v_a_821_ = lean_ctor_get(v___x_820_, 0);
v_isSharedCheck_840_ = !lean_is_exclusive(v___x_820_);
if (v_isSharedCheck_840_ == 0)
{
v___x_823_ = v___x_820_;
v_isShared_824_ = v_isSharedCheck_840_;
goto v_resetjp_822_;
}
else
{
lean_inc(v_a_821_);
lean_dec(v___x_820_);
v___x_823_ = lean_box(0);
v_isShared_824_ = v_isSharedCheck_840_;
goto v_resetjp_822_;
}
v_resetjp_822_:
{
lean_object* v___x_825_; lean_object* v_decls_826_; lean_object* v_fvarDecisionCache_827_; lean_object* v___x_829_; uint8_t v_isShared_830_; uint8_t v_isSharedCheck_839_; 
v___x_825_ = lean_st_ref_take(v_a_803_);
v_decls_826_ = lean_ctor_get(v___x_825_, 0);
v_fvarDecisionCache_827_ = lean_ctor_get(v___x_825_, 1);
v_isSharedCheck_839_ = !lean_is_exclusive(v___x_825_);
if (v_isSharedCheck_839_ == 0)
{
v___x_829_ = v___x_825_;
v_isShared_830_ = v_isSharedCheck_839_;
goto v_resetjp_828_;
}
else
{
lean_inc(v_fvarDecisionCache_827_);
lean_inc(v_decls_826_);
lean_dec(v___x_825_);
v___x_829_ = lean_box(0);
v_isShared_830_ = v_isSharedCheck_839_;
goto v_resetjp_828_;
}
v_resetjp_828_:
{
lean_object* v___x_831_; lean_object* v___x_833_; 
lean_inc(v_a_821_);
v___x_831_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7___redArg(v_fvarDecisionCache_827_, v_fvarId_801_, v_a_821_);
if (v_isShared_830_ == 0)
{
lean_ctor_set(v___x_829_, 1, v___x_831_);
v___x_833_ = v___x_829_;
goto v_reusejp_832_;
}
else
{
lean_object* v_reuseFailAlloc_838_; 
v_reuseFailAlloc_838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_838_, 0, v_decls_826_);
lean_ctor_set(v_reuseFailAlloc_838_, 1, v___x_831_);
v___x_833_ = v_reuseFailAlloc_838_;
goto v_reusejp_832_;
}
v_reusejp_832_:
{
lean_object* v___x_834_; lean_object* v___x_836_; 
v___x_834_ = lean_st_ref_put(v_a_803_, v___x_833_);
if (v_isShared_824_ == 0)
{
v___x_836_ = v___x_823_;
goto v_reusejp_835_;
}
else
{
lean_object* v_reuseFailAlloc_837_; 
v_reuseFailAlloc_837_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_837_, 0, v_a_821_);
v___x_836_ = v_reuseFailAlloc_837_;
goto v_reusejp_835_;
}
v_reusejp_835_:
{
return v___x_836_;
}
}
}
}
}
else
{
lean_dec(v_fvarId_801_);
return v___x_820_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractArg(lean_object* v_arg_841_, lean_object* v_a_842_, lean_object* v_a_843_, lean_object* v_a_844_, lean_object* v_a_845_, lean_object* v_a_846_, lean_object* v_a_847_){
_start:
{
if (lean_obj_tag(v_arg_841_) == 1)
{
lean_object* v_fvarId_849_; lean_object* v___x_850_; 
v_fvarId_849_ = lean_ctor_get(v_arg_841_, 0);
lean_inc(v_fvarId_849_);
lean_dec_ref_known(v_arg_841_, 1);
v___x_850_ = l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar(v_fvarId_849_, v_a_842_, v_a_843_, v_a_844_, v_a_845_, v_a_846_, v_a_847_);
return v___x_850_;
}
else
{
uint8_t v___x_851_; lean_object* v___x_852_; lean_object* v___x_853_; 
lean_dec(v_arg_841_);
v___x_851_ = 1;
v___x_852_ = lean_box(v___x_851_);
v___x_853_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_853_, 0, v___x_852_);
return v___x_853_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractArg___boxed(lean_object* v_arg_854_, lean_object* v_a_855_, lean_object* v_a_856_, lean_object* v_a_857_, lean_object* v_a_858_, lean_object* v_a_859_, lean_object* v_a_860_, lean_object* v_a_861_){
_start:
{
lean_object* v_res_862_; 
v_res_862_ = l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractArg(v_arg_854_, v_a_855_, v_a_856_, v_a_857_, v_a_858_, v_a_859_, v_a_860_);
lean_dec(v_a_860_);
lean_dec_ref(v_a_859_);
lean_dec(v_a_858_);
lean_dec_ref(v_a_857_);
lean_dec(v_a_856_);
lean_dec_ref(v_a_855_);
return v_res_862_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_go___boxed(lean_object* v_fvarId_863_, lean_object* v_a_864_, lean_object* v_a_865_, lean_object* v_a_866_, lean_object* v_a_867_, lean_object* v_a_868_, lean_object* v_a_869_, lean_object* v_a_870_){
_start:
{
lean_object* v_res_871_; 
v_res_871_ = l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_go(v_fvarId_863_, v_a_864_, v_a_865_, v_a_866_, v_a_867_, v_a_868_, v_a_869_);
lean_dec(v_a_869_);
lean_dec_ref(v_a_868_);
lean_dec(v_a_867_);
lean_dec_ref(v_a_866_);
lean_dec(v_a_865_);
lean_dec_ref(v_a_864_);
lean_dec(v_fvarId_863_);
return v_res_871_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__4___boxed(lean_object* v_as_872_, lean_object* v_i_873_, lean_object* v_stop_874_, lean_object* v___y_875_, lean_object* v___y_876_, lean_object* v___y_877_, lean_object* v___y_878_, lean_object* v___y_879_, lean_object* v___y_880_, lean_object* v___y_881_){
_start:
{
size_t v_i_boxed_882_; size_t v_stop_boxed_883_; lean_object* v_res_884_; 
v_i_boxed_882_ = lean_unbox_usize(v_i_873_);
lean_dec(v_i_873_);
v_stop_boxed_883_ = lean_unbox_usize(v_stop_874_);
lean_dec(v_stop_874_);
v_res_884_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__4(v_as_872_, v_i_boxed_882_, v_stop_boxed_883_, v___y_875_, v___y_876_, v___y_877_, v___y_878_, v___y_879_, v___y_880_);
lean_dec(v___y_880_);
lean_dec_ref(v___y_879_);
lean_dec(v___y_878_);
lean_dec_ref(v___y_877_);
lean_dec(v___y_876_);
lean_dec_ref(v___y_875_);
lean_dec_ref(v_as_872_);
return v_res_884_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__1___boxed(lean_object* v___x_885_, lean_object* v_as_886_, lean_object* v_i_887_, lean_object* v_stop_888_, lean_object* v___y_889_, lean_object* v___y_890_, lean_object* v___y_891_, lean_object* v___y_892_, lean_object* v___y_893_, lean_object* v___y_894_, lean_object* v___y_895_){
_start:
{
uint8_t v___x_15360__boxed_896_; size_t v_i_boxed_897_; size_t v_stop_boxed_898_; lean_object* v_res_899_; 
v___x_15360__boxed_896_ = lean_unbox(v___x_885_);
v_i_boxed_897_ = lean_unbox_usize(v_i_887_);
lean_dec(v_i_887_);
v_stop_boxed_898_ = lean_unbox_usize(v_stop_888_);
lean_dec(v_stop_888_);
v_res_899_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue_spec__1(v___x_15360__boxed_896_, v_as_886_, v_i_boxed_897_, v_stop_boxed_898_, v___y_889_, v___y_890_, v___y_891_, v___y_892_, v___y_893_, v___y_894_);
lean_dec(v___y_894_);
lean_dec_ref(v___y_893_);
lean_dec(v___y_892_);
lean_dec_ref(v___y_891_);
lean_dec(v___y_890_);
lean_dec_ref(v___y_889_);
lean_dec_ref(v_as_886_);
return v_res_899_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar___boxed(lean_object* v_fvarId_900_, lean_object* v_a_901_, lean_object* v_a_902_, lean_object* v_a_903_, lean_object* v_a_904_, lean_object* v_a_905_, lean_object* v_a_906_, lean_object* v_a_907_){
_start:
{
lean_object* v_res_908_; 
v_res_908_ = l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar(v_fvarId_900_, v_a_901_, v_a_902_, v_a_903_, v_a_904_, v_a_905_, v_a_906_);
lean_dec(v_a_906_);
lean_dec_ref(v_a_905_);
lean_dec(v_a_904_);
lean_dec_ref(v_a_903_);
lean_dec(v_a_902_);
lean_dec_ref(v_a_901_);
return v_res_908_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue___boxed(lean_object* v_isRoot_909_, lean_object* v_v_910_, lean_object* v_a_911_, lean_object* v_a_912_, lean_object* v_a_913_, lean_object* v_a_914_, lean_object* v_a_915_, lean_object* v_a_916_, lean_object* v_a_917_){
_start:
{
uint8_t v_isRoot_boxed_918_; lean_object* v_res_919_; 
v_isRoot_boxed_918_ = lean_unbox(v_isRoot_909_);
v_res_919_ = l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue(v_isRoot_boxed_918_, v_v_910_, v_a_911_, v_a_912_, v_a_913_, v_a_914_, v_a_915_, v_a_916_);
lean_dec(v_a_916_);
lean_dec_ref(v_a_915_);
lean_dec(v_a_914_);
lean_dec_ref(v_a_913_);
lean_dec(v_a_912_);
lean_dec_ref(v_a_911_);
return v_res_919_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6(lean_object* v_00_u03b2_920_, lean_object* v_m_921_, lean_object* v_a_922_){
_start:
{
lean_object* v___x_923_; 
v___x_923_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6___redArg(v_m_921_, v_a_922_);
return v___x_923_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6___boxed(lean_object* v_00_u03b2_924_, lean_object* v_m_925_, lean_object* v_a_926_){
_start:
{
lean_object* v_res_927_; 
v_res_927_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6(v_00_u03b2_924_, v_m_925_, v_a_926_);
lean_dec(v_a_926_);
lean_dec_ref(v_m_925_);
return v_res_927_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7(lean_object* v_00_u03b2_928_, lean_object* v_m_929_, lean_object* v_a_930_, lean_object* v_b_931_){
_start:
{
lean_object* v___x_932_; 
v___x_932_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7___redArg(v_m_929_, v_a_930_, v_b_931_);
return v___x_932_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6_spec__7(lean_object* v_00_u03b2_933_, lean_object* v_a_934_, lean_object* v_x_935_){
_start:
{
lean_object* v___x_936_; 
v___x_936_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6_spec__7___redArg(v_a_934_, v_x_935_);
return v___x_936_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6_spec__7___boxed(lean_object* v_00_u03b2_937_, lean_object* v_a_938_, lean_object* v_x_939_){
_start:
{
lean_object* v_res_940_; 
v_res_940_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__6_spec__7(v_00_u03b2_937_, v_a_938_, v_x_939_);
lean_dec(v_x_939_);
lean_dec(v_a_938_);
return v_res_940_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__9(lean_object* v_00_u03b2_941_, lean_object* v_a_942_, lean_object* v_x_943_){
_start:
{
uint8_t v___x_944_; 
v___x_944_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__9___redArg(v_a_942_, v_x_943_);
return v___x_944_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__9___boxed(lean_object* v_00_u03b2_945_, lean_object* v_a_946_, lean_object* v_x_947_){
_start:
{
uint8_t v_res_948_; lean_object* v_r_949_; 
v_res_948_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__9(v_00_u03b2_945_, v_a_946_, v_x_947_);
lean_dec(v_x_947_);
lean_dec(v_a_946_);
v_r_949_ = lean_box(v_res_948_);
return v_r_949_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10(lean_object* v_00_u03b2_950_, lean_object* v_data_951_){
_start:
{
lean_object* v___x_952_; 
v___x_952_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10___redArg(v_data_951_);
return v___x_952_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__11(lean_object* v_00_u03b2_953_, lean_object* v_a_954_, lean_object* v_b_955_, lean_object* v_x_956_){
_start:
{
lean_object* v___x_957_; 
v___x_957_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__11___redArg(v_a_954_, v_b_955_, v_x_956_);
return v___x_957_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10_spec__11(lean_object* v_00_u03b2_958_, lean_object* v_i_959_, lean_object* v_source_960_, lean_object* v_target_961_){
_start:
{
lean_object* v___x_962_; 
v___x_962_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10_spec__11___redArg(v_i_959_, v_source_960_, v_target_961_);
return v___x_962_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10_spec__11_spec__12(lean_object* v_00_u03b2_963_, lean_object* v_x_964_, lean_object* v_x_965_){
_start:
{
lean_object* v___x_966_; 
v___x_966_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_ExtractClosed_shouldExtractFVar_spec__7_spec__10_spec__11_spec__12___redArg(v_x_964_, v_x_965_);
return v___x_966_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain(lean_object* v_prevArrayId_972_, lean_object* v_decl_973_, lean_object* v_k_974_, lean_object* v_illegalSet_975_, lean_object* v_size_976_, lean_object* v_a_977_, lean_object* v_a_978_, lean_object* v_a_979_, lean_object* v_a_980_, lean_object* v_a_981_, lean_object* v_a_982_){
_start:
{
lean_object* v_zero_984_; uint8_t v_isZero_985_; 
v_zero_984_ = lean_unsigned_to_nat(0u);
v_isZero_985_ = lean_nat_dec_eq(v_size_976_, v_zero_984_);
if (v_isZero_985_ == 1)
{
lean_object* v___x_986_; lean_object* v___x_987_; 
lean_dec(v_size_976_);
lean_dec(v_illegalSet_975_);
lean_dec_ref(v_k_974_);
lean_dec_ref(v_decl_973_);
lean_dec(v_prevArrayId_972_);
v___x_986_ = lean_box(0);
v___x_987_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_987_, 0, v___x_986_);
return v___x_987_;
}
else
{
lean_object* v_fvarId_988_; lean_object* v_value_989_; 
v_fvarId_988_ = lean_ctor_get(v_decl_973_, 0);
v_value_989_ = lean_ctor_get(v_decl_973_, 3);
if (lean_obj_tag(v_value_989_) == 3)
{
lean_object* v_declName_993_; 
v_declName_993_ = lean_ctor_get(v_value_989_, 0);
if (lean_obj_tag(v_declName_993_) == 1)
{
lean_object* v_pre_994_; 
v_pre_994_ = lean_ctor_get(v_declName_993_, 0);
if (lean_obj_tag(v_pre_994_) == 1)
{
lean_object* v_pre_995_; 
v_pre_995_ = lean_ctor_get(v_pre_994_, 0);
if (lean_obj_tag(v_pre_995_) == 0)
{
lean_object* v_args_996_; lean_object* v_str_997_; lean_object* v_str_998_; lean_object* v___x_999_; uint8_t v___x_1000_; 
v_args_996_ = lean_ctor_get(v_value_989_, 2);
v_str_997_ = lean_ctor_get(v_declName_993_, 1);
v_str_998_ = lean_ctor_get(v_pre_994_, 1);
v___x_999_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__0));
v___x_1000_ = lean_string_dec_eq(v_str_998_, v___x_999_);
if (v___x_1000_ == 0)
{
lean_dec(v_size_976_);
lean_dec(v_illegalSet_975_);
lean_dec_ref(v_k_974_);
lean_dec_ref(v_decl_973_);
lean_dec(v_prevArrayId_972_);
goto v___jp_990_;
}
else
{
lean_object* v___x_1001_; uint8_t v___x_1002_; 
v___x_1001_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__1));
v___x_1002_ = lean_string_dec_eq(v_str_997_, v___x_1001_);
if (v___x_1002_ == 0)
{
lean_dec(v_size_976_);
lean_dec(v_illegalSet_975_);
lean_dec_ref(v_k_974_);
lean_dec_ref(v_decl_973_);
lean_dec(v_prevArrayId_972_);
goto v___jp_990_;
}
else
{
lean_object* v___x_1003_; lean_object* v___x_1004_; uint8_t v___x_1005_; 
v___x_1003_ = lean_array_get_size(v_args_996_);
v___x_1004_ = lean_unsigned_to_nat(3u);
v___x_1005_ = lean_nat_dec_eq(v___x_1003_, v___x_1004_);
if (v___x_1005_ == 0)
{
lean_dec(v_size_976_);
lean_dec(v_illegalSet_975_);
lean_dec_ref(v_k_974_);
lean_dec_ref(v_decl_973_);
lean_dec(v_prevArrayId_972_);
goto v___jp_990_;
}
else
{
lean_object* v___x_1006_; lean_object* v___x_1007_; 
v___x_1006_ = lean_unsigned_to_nat(1u);
v___x_1007_ = lean_array_fget(v_args_996_, v___x_1006_);
if (lean_obj_tag(v___x_1007_) == 1)
{
lean_object* v_fvarId_1008_; lean_object* v___x_1010_; uint8_t v_isShared_1011_; uint8_t v_isSharedCheck_1140_; 
v_fvarId_1008_ = lean_ctor_get(v___x_1007_, 0);
v_isSharedCheck_1140_ = !lean_is_exclusive(v___x_1007_);
if (v_isSharedCheck_1140_ == 0)
{
v___x_1010_ = v___x_1007_;
v_isShared_1011_ = v_isSharedCheck_1140_;
goto v_resetjp_1009_;
}
else
{
lean_inc(v_fvarId_1008_);
lean_dec(v___x_1007_);
v___x_1010_ = lean_box(0);
v_isShared_1011_ = v_isSharedCheck_1140_;
goto v_resetjp_1009_;
}
v_resetjp_1009_:
{
uint8_t v___x_1012_; 
v___x_1012_ = l_Lean_instBEqFVarId_beq(v_fvarId_1008_, v_prevArrayId_972_);
lean_dec(v_prevArrayId_972_);
lean_dec(v_fvarId_1008_);
if (v___x_1012_ == 0)
{
lean_object* v___x_1013_; lean_object* v___x_1015_; 
lean_dec(v_size_976_);
lean_dec(v_illegalSet_975_);
lean_dec_ref(v_k_974_);
lean_dec_ref(v_decl_973_);
v___x_1013_ = lean_box(0);
if (v_isShared_1011_ == 0)
{
lean_ctor_set_tag(v___x_1010_, 0);
lean_ctor_set(v___x_1010_, 0, v___x_1013_);
v___x_1015_ = v___x_1010_;
goto v_reusejp_1014_;
}
else
{
lean_object* v_reuseFailAlloc_1016_; 
v_reuseFailAlloc_1016_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1016_, 0, v___x_1013_);
v___x_1015_ = v_reuseFailAlloc_1016_;
goto v_reusejp_1014_;
}
v_reusejp_1014_:
{
return v___x_1015_;
}
}
else
{
lean_object* v_decl_1018_; lean_object* v_k_1019_; lean_object* v_illegalSet_1020_; lean_object* v_n_1032_; lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; 
v_n_1032_ = lean_nat_sub(v_size_976_, v___x_1006_);
lean_dec(v_size_976_);
v___x_1033_ = lean_unsigned_to_nat(2u);
v___x_1034_ = lean_array_fget_borrowed(v_args_996_, v___x_1033_);
lean_inc(v___x_1034_);
v___x_1035_ = l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractArg(v___x_1034_, v_a_977_, v_a_978_, v_a_979_, v_a_980_, v_a_981_, v_a_982_);
if (lean_obj_tag(v___x_1035_) == 0)
{
lean_object* v_a_1036_; lean_object* v___x_1038_; uint8_t v_isShared_1039_; uint8_t v_isSharedCheck_1131_; 
v_a_1036_ = lean_ctor_get(v___x_1035_, 0);
v_isSharedCheck_1131_ = !lean_is_exclusive(v___x_1035_);
if (v_isSharedCheck_1131_ == 0)
{
v___x_1038_ = v___x_1035_;
v_isShared_1039_ = v_isSharedCheck_1131_;
goto v_resetjp_1037_;
}
else
{
lean_inc(v_a_1036_);
lean_dec(v___x_1035_);
v___x_1038_ = lean_box(0);
v_isShared_1039_ = v_isSharedCheck_1131_;
goto v_resetjp_1037_;
}
v_resetjp_1037_:
{
uint8_t v___x_1040_; 
v___x_1040_ = lean_unbox(v_a_1036_);
lean_dec(v_a_1036_);
if (v___x_1040_ == 0)
{
lean_object* v___x_1041_; lean_object* v___x_1043_; 
lean_dec(v_n_1032_);
lean_del_object(v___x_1010_);
lean_dec(v_illegalSet_975_);
lean_dec_ref(v_k_974_);
lean_dec_ref(v_decl_973_);
v___x_1041_ = lean_box(0);
if (v_isShared_1039_ == 0)
{
lean_ctor_set(v___x_1038_, 0, v___x_1041_);
v___x_1043_ = v___x_1038_;
goto v_reusejp_1042_;
}
else
{
lean_object* v_reuseFailAlloc_1044_; 
v_reuseFailAlloc_1044_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1044_, 0, v___x_1041_);
v___x_1043_ = v_reuseFailAlloc_1044_;
goto v_reusejp_1042_;
}
v_reusejp_1042_:
{
return v___x_1043_;
}
}
else
{
uint8_t v___x_1045_; 
v___x_1045_ = lean_nat_dec_eq(v_n_1032_, v_zero_984_);
if (v___x_1045_ == 0)
{
lean_inc(v_fvarId_988_);
lean_del_object(v___x_1010_);
lean_dec_ref(v_decl_973_);
if (lean_obj_tag(v_k_974_) == 0)
{
lean_object* v_decl_1046_; lean_object* v_k_1047_; lean_object* v___x_1048_; 
lean_del_object(v___x_1038_);
v_decl_1046_ = lean_ctor_get(v_k_974_, 0);
lean_inc_ref(v_decl_1046_);
v_k_1047_ = lean_ctor_get(v_k_974_, 1);
lean_inc_ref(v_k_1047_);
lean_dec_ref_known(v_k_974_, 2);
lean_inc(v_fvarId_988_);
v___x_1048_ = l_Lean_FVarIdSet_insert(v_illegalSet_975_, v_fvarId_988_);
v_prevArrayId_972_ = v_fvarId_988_;
v_decl_973_ = v_decl_1046_;
v_k_974_ = v_k_1047_;
v_illegalSet_975_ = v___x_1048_;
v_size_976_ = v_n_1032_;
goto _start;
}
else
{
lean_object* v___x_1050_; lean_object* v___x_1052_; 
lean_dec(v_n_1032_);
lean_dec(v_fvarId_988_);
lean_dec(v_illegalSet_975_);
lean_dec_ref(v_k_974_);
v___x_1050_ = lean_box(0);
if (v_isShared_1039_ == 0)
{
lean_ctor_set(v___x_1038_, 0, v___x_1050_);
v___x_1052_ = v___x_1038_;
goto v_reusejp_1051_;
}
else
{
lean_object* v_reuseFailAlloc_1053_; 
v_reuseFailAlloc_1053_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1053_, 0, v___x_1050_);
v___x_1052_ = v_reuseFailAlloc_1053_;
goto v_reusejp_1051_;
}
v_reusejp_1051_:
{
return v___x_1052_;
}
}
}
else
{
lean_del_object(v___x_1038_);
lean_dec(v_n_1032_);
if (lean_obj_tag(v_k_974_) == 0)
{
lean_object* v_decl_1054_; lean_object* v_value_1055_; 
v_decl_1054_ = lean_ctor_get(v_k_974_, 0);
lean_inc_ref(v_decl_1054_);
v_value_1055_ = lean_ctor_get(v_decl_1054_, 3);
lean_inc(v_value_1055_);
if (lean_obj_tag(v_value_1055_) == 3)
{
lean_object* v_declName_1056_; 
v_declName_1056_ = lean_ctor_get(v_value_1055_, 0);
lean_inc(v_declName_1056_);
if (lean_obj_tag(v_declName_1056_) == 1)
{
lean_object* v_pre_1057_; 
v_pre_1057_ = lean_ctor_get(v_declName_1056_, 0);
lean_inc(v_pre_1057_);
if (lean_obj_tag(v_pre_1057_) == 1)
{
lean_object* v_pre_1058_; 
v_pre_1058_ = lean_ctor_get(v_pre_1057_, 0);
lean_inc(v_pre_1058_);
if (lean_obj_tag(v_pre_1058_) == 0)
{
lean_object* v_k_1059_; lean_object* v_fvarId_1060_; lean_object* v_binderName_1061_; lean_object* v_type_1062_; lean_object* v___x_1064_; uint8_t v_isShared_1065_; uint8_t v_isSharedCheck_1129_; 
v_k_1059_ = lean_ctor_get(v_k_974_, 1);
v_fvarId_1060_ = lean_ctor_get(v_decl_1054_, 0);
v_binderName_1061_ = lean_ctor_get(v_decl_1054_, 1);
v_type_1062_ = lean_ctor_get(v_decl_1054_, 2);
v_isSharedCheck_1129_ = !lean_is_exclusive(v_decl_1054_);
if (v_isSharedCheck_1129_ == 0)
{
lean_object* v_unused_1130_; 
v_unused_1130_ = lean_ctor_get(v_decl_1054_, 3);
lean_dec(v_unused_1130_);
v___x_1064_ = v_decl_1054_;
v_isShared_1065_ = v_isSharedCheck_1129_;
goto v_resetjp_1063_;
}
else
{
lean_inc(v_type_1062_);
lean_inc(v_binderName_1061_);
lean_inc(v_fvarId_1060_);
lean_dec(v_decl_1054_);
v___x_1064_ = lean_box(0);
v_isShared_1065_ = v_isSharedCheck_1129_;
goto v_resetjp_1063_;
}
v_resetjp_1063_:
{
lean_object* v_us_1066_; lean_object* v_args_1067_; lean_object* v___x_1069_; uint8_t v_isShared_1070_; uint8_t v_isSharedCheck_1127_; 
v_us_1066_ = lean_ctor_get(v_value_1055_, 1);
v_args_1067_ = lean_ctor_get(v_value_1055_, 2);
v_isSharedCheck_1127_ = !lean_is_exclusive(v_value_1055_);
if (v_isSharedCheck_1127_ == 0)
{
lean_object* v_unused_1128_; 
v_unused_1128_ = lean_ctor_get(v_value_1055_, 0);
lean_dec(v_unused_1128_);
v___x_1069_ = v_value_1055_;
v_isShared_1070_ = v_isSharedCheck_1127_;
goto v_resetjp_1068_;
}
else
{
lean_inc(v_args_1067_);
lean_inc(v_us_1066_);
lean_dec(v_value_1055_);
v___x_1069_ = lean_box(0);
v_isShared_1070_ = v_isSharedCheck_1127_;
goto v_resetjp_1068_;
}
v_resetjp_1068_:
{
lean_object* v_str_1071_; lean_object* v_str_1072_; lean_object* v___x_1073_; uint8_t v___x_1074_; 
v_str_1071_ = lean_ctor_get(v_declName_1056_, 1);
lean_inc_ref(v_str_1071_);
lean_dec_ref_known(v_declName_1056_, 2);
v_str_1072_ = lean_ctor_get(v_pre_1057_, 1);
lean_inc_ref(v_str_1072_);
lean_dec_ref_known(v_pre_1057_, 2);
v___x_1073_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__2));
v___x_1074_ = lean_string_dec_eq(v_str_1072_, v___x_1073_);
if (v___x_1074_ == 0)
{
lean_object* v___x_1075_; uint8_t v___x_1076_; 
v___x_1075_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__3));
v___x_1076_ = lean_string_dec_eq(v_str_1072_, v___x_1075_);
lean_dec_ref(v_str_1072_);
if (v___x_1076_ == 0)
{
lean_dec_ref(v_str_1071_);
lean_del_object(v___x_1069_);
lean_dec_ref(v_args_1067_);
lean_dec(v_us_1066_);
lean_del_object(v___x_1064_);
lean_dec_ref(v_type_1062_);
lean_dec(v_binderName_1061_);
lean_dec(v_fvarId_1060_);
v_decl_1018_ = v_decl_973_;
v_k_1019_ = v_k_974_;
v_illegalSet_1020_ = v_illegalSet_975_;
goto v___jp_1017_;
}
else
{
lean_object* v___x_1077_; uint8_t v___x_1078_; 
v___x_1077_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__4));
v___x_1078_ = lean_string_dec_eq(v_str_1071_, v___x_1077_);
lean_dec_ref(v_str_1071_);
if (v___x_1078_ == 0)
{
lean_del_object(v___x_1069_);
lean_dec_ref(v_args_1067_);
lean_dec(v_us_1066_);
lean_del_object(v___x_1064_);
lean_dec_ref(v_type_1062_);
lean_dec(v_binderName_1061_);
lean_dec(v_fvarId_1060_);
v_decl_1018_ = v_decl_973_;
v_k_1019_ = v_k_974_;
v_illegalSet_1020_ = v_illegalSet_975_;
goto v___jp_1017_;
}
else
{
lean_object* v___x_1079_; uint8_t v___x_1080_; 
v___x_1079_ = lean_array_get_size(v_args_1067_);
v___x_1080_ = lean_nat_dec_eq(v___x_1079_, v___x_1006_);
if (v___x_1080_ == 0)
{
lean_del_object(v___x_1069_);
lean_dec_ref(v_args_1067_);
lean_dec(v_us_1066_);
lean_del_object(v___x_1064_);
lean_dec_ref(v_type_1062_);
lean_dec(v_binderName_1061_);
lean_dec(v_fvarId_1060_);
v_decl_1018_ = v_decl_973_;
v_k_1019_ = v_k_974_;
v_illegalSet_1020_ = v_illegalSet_975_;
goto v___jp_1017_;
}
else
{
lean_object* v___x_1081_; 
v___x_1081_ = lean_array_fget(v_args_1067_, v_zero_984_);
lean_dec_ref(v_args_1067_);
if (lean_obj_tag(v___x_1081_) == 1)
{
lean_object* v_fvarId_1082_; lean_object* v___x_1084_; uint8_t v_isShared_1085_; uint8_t v_isSharedCheck_1101_; 
v_fvarId_1082_ = lean_ctor_get(v___x_1081_, 0);
v_isSharedCheck_1101_ = !lean_is_exclusive(v___x_1081_);
if (v_isSharedCheck_1101_ == 0)
{
v___x_1084_ = v___x_1081_;
v_isShared_1085_ = v_isSharedCheck_1101_;
goto v_resetjp_1083_;
}
else
{
lean_inc(v_fvarId_1082_);
lean_dec(v___x_1081_);
v___x_1084_ = lean_box(0);
v_isShared_1085_ = v_isSharedCheck_1101_;
goto v_resetjp_1083_;
}
v_resetjp_1083_:
{
uint8_t v___x_1086_; 
v___x_1086_ = l_Lean_instBEqFVarId_beq(v_fvarId_1082_, v_fvarId_988_);
if (v___x_1086_ == 0)
{
lean_del_object(v___x_1084_);
lean_dec(v_fvarId_1082_);
lean_del_object(v___x_1069_);
lean_dec(v_us_1066_);
lean_del_object(v___x_1064_);
lean_dec_ref(v_type_1062_);
lean_dec(v_binderName_1061_);
lean_dec(v_fvarId_1060_);
v_decl_1018_ = v_decl_973_;
v_k_1019_ = v_k_974_;
v_illegalSet_1020_ = v_illegalSet_975_;
goto v___jp_1017_;
}
else
{
lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1090_; 
lean_inc_ref(v_k_1059_);
lean_inc(v_fvarId_988_);
lean_dec_ref_known(v_k_974_, 2);
lean_dec_ref(v_decl_973_);
v___x_1087_ = l_Lean_Name_str___override(v_pre_1058_, v___x_1075_);
v___x_1088_ = l_Lean_Name_str___override(v___x_1087_, v___x_1077_);
if (v_isShared_1085_ == 0)
{
v___x_1090_ = v___x_1084_;
goto v_reusejp_1089_;
}
else
{
lean_object* v_reuseFailAlloc_1100_; 
v_reuseFailAlloc_1100_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1100_, 0, v_fvarId_1082_);
v___x_1090_ = v_reuseFailAlloc_1100_;
goto v_reusejp_1089_;
}
v_reusejp_1089_:
{
lean_object* v___x_1091_; lean_object* v___x_1092_; lean_object* v___x_1094_; 
v___x_1091_ = lean_mk_empty_array_with_capacity(v___x_1006_);
v___x_1092_ = lean_array_push(v___x_1091_, v___x_1090_);
if (v_isShared_1070_ == 0)
{
lean_ctor_set(v___x_1069_, 2, v___x_1092_);
lean_ctor_set(v___x_1069_, 0, v___x_1088_);
v___x_1094_ = v___x_1069_;
goto v_reusejp_1093_;
}
else
{
lean_object* v_reuseFailAlloc_1099_; 
v_reuseFailAlloc_1099_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1099_, 0, v___x_1088_);
lean_ctor_set(v_reuseFailAlloc_1099_, 1, v_us_1066_);
lean_ctor_set(v_reuseFailAlloc_1099_, 2, v___x_1092_);
v___x_1094_ = v_reuseFailAlloc_1099_;
goto v_reusejp_1093_;
}
v_reusejp_1093_:
{
lean_object* v___x_1096_; 
if (v_isShared_1065_ == 0)
{
lean_ctor_set(v___x_1064_, 3, v___x_1094_);
v___x_1096_ = v___x_1064_;
goto v_reusejp_1095_;
}
else
{
lean_object* v_reuseFailAlloc_1098_; 
v_reuseFailAlloc_1098_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1098_, 0, v_fvarId_1060_);
lean_ctor_set(v_reuseFailAlloc_1098_, 1, v_binderName_1061_);
lean_ctor_set(v_reuseFailAlloc_1098_, 2, v_type_1062_);
lean_ctor_set(v_reuseFailAlloc_1098_, 3, v___x_1094_);
v___x_1096_ = v_reuseFailAlloc_1098_;
goto v_reusejp_1095_;
}
v_reusejp_1095_:
{
lean_object* v___x_1097_; 
v___x_1097_ = l_Lean_FVarIdSet_insert(v_illegalSet_975_, v_fvarId_988_);
v_decl_1018_ = v___x_1096_;
v_k_1019_ = v_k_1059_;
v_illegalSet_1020_ = v___x_1097_;
goto v___jp_1017_;
}
}
}
}
}
}
else
{
lean_dec(v___x_1081_);
lean_del_object(v___x_1069_);
lean_dec(v_us_1066_);
lean_del_object(v___x_1064_);
lean_dec_ref(v_type_1062_);
lean_dec(v_binderName_1061_);
lean_dec(v_fvarId_1060_);
v_decl_1018_ = v_decl_973_;
v_k_1019_ = v_k_974_;
v_illegalSet_1020_ = v_illegalSet_975_;
goto v___jp_1017_;
}
}
}
}
}
else
{
lean_object* v___x_1102_; uint8_t v___x_1103_; 
lean_dec_ref(v_str_1072_);
v___x_1102_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__4));
v___x_1103_ = lean_string_dec_eq(v_str_1071_, v___x_1102_);
lean_dec_ref(v_str_1071_);
if (v___x_1103_ == 0)
{
lean_del_object(v___x_1069_);
lean_dec_ref(v_args_1067_);
lean_dec(v_us_1066_);
lean_del_object(v___x_1064_);
lean_dec_ref(v_type_1062_);
lean_dec(v_binderName_1061_);
lean_dec(v_fvarId_1060_);
v_decl_1018_ = v_decl_973_;
v_k_1019_ = v_k_974_;
v_illegalSet_1020_ = v_illegalSet_975_;
goto v___jp_1017_;
}
else
{
lean_object* v___x_1104_; uint8_t v___x_1105_; 
v___x_1104_ = lean_array_get_size(v_args_1067_);
v___x_1105_ = lean_nat_dec_eq(v___x_1104_, v___x_1006_);
if (v___x_1105_ == 0)
{
lean_del_object(v___x_1069_);
lean_dec_ref(v_args_1067_);
lean_dec(v_us_1066_);
lean_del_object(v___x_1064_);
lean_dec_ref(v_type_1062_);
lean_dec(v_binderName_1061_);
lean_dec(v_fvarId_1060_);
v_decl_1018_ = v_decl_973_;
v_k_1019_ = v_k_974_;
v_illegalSet_1020_ = v_illegalSet_975_;
goto v___jp_1017_;
}
else
{
lean_object* v___x_1106_; 
v___x_1106_ = lean_array_fget(v_args_1067_, v_zero_984_);
lean_dec_ref(v_args_1067_);
if (lean_obj_tag(v___x_1106_) == 1)
{
lean_object* v_fvarId_1107_; lean_object* v___x_1109_; uint8_t v_isShared_1110_; uint8_t v_isSharedCheck_1126_; 
v_fvarId_1107_ = lean_ctor_get(v___x_1106_, 0);
v_isSharedCheck_1126_ = !lean_is_exclusive(v___x_1106_);
if (v_isSharedCheck_1126_ == 0)
{
v___x_1109_ = v___x_1106_;
v_isShared_1110_ = v_isSharedCheck_1126_;
goto v_resetjp_1108_;
}
else
{
lean_inc(v_fvarId_1107_);
lean_dec(v___x_1106_);
v___x_1109_ = lean_box(0);
v_isShared_1110_ = v_isSharedCheck_1126_;
goto v_resetjp_1108_;
}
v_resetjp_1108_:
{
uint8_t v___x_1111_; 
v___x_1111_ = l_Lean_instBEqFVarId_beq(v_fvarId_1107_, v_fvarId_988_);
if (v___x_1111_ == 0)
{
lean_del_object(v___x_1109_);
lean_dec(v_fvarId_1107_);
lean_del_object(v___x_1069_);
lean_dec(v_us_1066_);
lean_del_object(v___x_1064_);
lean_dec_ref(v_type_1062_);
lean_dec(v_binderName_1061_);
lean_dec(v_fvarId_1060_);
v_decl_1018_ = v_decl_973_;
v_k_1019_ = v_k_974_;
v_illegalSet_1020_ = v_illegalSet_975_;
goto v___jp_1017_;
}
else
{
lean_object* v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1115_; 
lean_inc_ref(v_k_1059_);
lean_inc(v_fvarId_988_);
lean_dec_ref_known(v_k_974_, 2);
lean_dec_ref(v_decl_973_);
v___x_1112_ = l_Lean_Name_str___override(v_pre_1058_, v___x_1073_);
v___x_1113_ = l_Lean_Name_str___override(v___x_1112_, v___x_1102_);
if (v_isShared_1110_ == 0)
{
v___x_1115_ = v___x_1109_;
goto v_reusejp_1114_;
}
else
{
lean_object* v_reuseFailAlloc_1125_; 
v_reuseFailAlloc_1125_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1125_, 0, v_fvarId_1107_);
v___x_1115_ = v_reuseFailAlloc_1125_;
goto v_reusejp_1114_;
}
v_reusejp_1114_:
{
lean_object* v___x_1116_; lean_object* v___x_1117_; lean_object* v___x_1119_; 
v___x_1116_ = lean_mk_empty_array_with_capacity(v___x_1006_);
v___x_1117_ = lean_array_push(v___x_1116_, v___x_1115_);
if (v_isShared_1070_ == 0)
{
lean_ctor_set(v___x_1069_, 2, v___x_1117_);
lean_ctor_set(v___x_1069_, 0, v___x_1113_);
v___x_1119_ = v___x_1069_;
goto v_reusejp_1118_;
}
else
{
lean_object* v_reuseFailAlloc_1124_; 
v_reuseFailAlloc_1124_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1124_, 0, v___x_1113_);
lean_ctor_set(v_reuseFailAlloc_1124_, 1, v_us_1066_);
lean_ctor_set(v_reuseFailAlloc_1124_, 2, v___x_1117_);
v___x_1119_ = v_reuseFailAlloc_1124_;
goto v_reusejp_1118_;
}
v_reusejp_1118_:
{
lean_object* v___x_1121_; 
if (v_isShared_1065_ == 0)
{
lean_ctor_set(v___x_1064_, 3, v___x_1119_);
v___x_1121_ = v___x_1064_;
goto v_reusejp_1120_;
}
else
{
lean_object* v_reuseFailAlloc_1123_; 
v_reuseFailAlloc_1123_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1123_, 0, v_fvarId_1060_);
lean_ctor_set(v_reuseFailAlloc_1123_, 1, v_binderName_1061_);
lean_ctor_set(v_reuseFailAlloc_1123_, 2, v_type_1062_);
lean_ctor_set(v_reuseFailAlloc_1123_, 3, v___x_1119_);
v___x_1121_ = v_reuseFailAlloc_1123_;
goto v_reusejp_1120_;
}
v_reusejp_1120_:
{
lean_object* v___x_1122_; 
v___x_1122_ = l_Lean_FVarIdSet_insert(v_illegalSet_975_, v_fvarId_988_);
v_decl_1018_ = v___x_1121_;
v_k_1019_ = v_k_1059_;
v_illegalSet_1020_ = v___x_1122_;
goto v___jp_1017_;
}
}
}
}
}
}
else
{
lean_dec(v___x_1106_);
lean_del_object(v___x_1069_);
lean_dec(v_us_1066_);
lean_del_object(v___x_1064_);
lean_dec_ref(v_type_1062_);
lean_dec(v_binderName_1061_);
lean_dec(v_fvarId_1060_);
v_decl_1018_ = v_decl_973_;
v_k_1019_ = v_k_974_;
v_illegalSet_1020_ = v_illegalSet_975_;
goto v___jp_1017_;
}
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_pre_1057_, 2);
lean_dec(v_pre_1058_);
lean_dec_ref_known(v_declName_1056_, 2);
lean_dec_ref_known(v_value_1055_, 3);
lean_dec_ref(v_decl_1054_);
v_decl_1018_ = v_decl_973_;
v_k_1019_ = v_k_974_;
v_illegalSet_1020_ = v_illegalSet_975_;
goto v___jp_1017_;
}
}
else
{
lean_dec(v_pre_1057_);
lean_dec_ref_known(v_declName_1056_, 2);
lean_dec_ref_known(v_value_1055_, 3);
lean_dec_ref(v_decl_1054_);
v_decl_1018_ = v_decl_973_;
v_k_1019_ = v_k_974_;
v_illegalSet_1020_ = v_illegalSet_975_;
goto v___jp_1017_;
}
}
else
{
lean_dec_ref_known(v_value_1055_, 3);
lean_dec(v_declName_1056_);
lean_dec_ref(v_decl_1054_);
v_decl_1018_ = v_decl_973_;
v_k_1019_ = v_k_974_;
v_illegalSet_1020_ = v_illegalSet_975_;
goto v___jp_1017_;
}
}
else
{
lean_dec(v_value_1055_);
lean_dec_ref(v_decl_1054_);
v_decl_1018_ = v_decl_973_;
v_k_1019_ = v_k_974_;
v_illegalSet_1020_ = v_illegalSet_975_;
goto v___jp_1017_;
}
}
else
{
v_decl_1018_ = v_decl_973_;
v_k_1019_ = v_k_974_;
v_illegalSet_1020_ = v_illegalSet_975_;
goto v___jp_1017_;
}
}
}
}
}
else
{
lean_object* v_a_1132_; lean_object* v___x_1134_; uint8_t v_isShared_1135_; uint8_t v_isSharedCheck_1139_; 
lean_dec(v_n_1032_);
lean_del_object(v___x_1010_);
lean_dec(v_illegalSet_975_);
lean_dec_ref(v_k_974_);
lean_dec_ref(v_decl_973_);
v_a_1132_ = lean_ctor_get(v___x_1035_, 0);
v_isSharedCheck_1139_ = !lean_is_exclusive(v___x_1035_);
if (v_isSharedCheck_1139_ == 0)
{
v___x_1134_ = v___x_1035_;
v_isShared_1135_ = v_isSharedCheck_1139_;
goto v_resetjp_1133_;
}
else
{
lean_inc(v_a_1132_);
lean_dec(v___x_1035_);
v___x_1134_ = lean_box(0);
v_isShared_1135_ = v_isSharedCheck_1139_;
goto v_resetjp_1133_;
}
v_resetjp_1133_:
{
lean_object* v___x_1137_; 
if (v_isShared_1135_ == 0)
{
v___x_1137_ = v___x_1134_;
goto v_reusejp_1136_;
}
else
{
lean_object* v_reuseFailAlloc_1138_; 
v_reuseFailAlloc_1138_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1138_, 0, v_a_1132_);
v___x_1137_ = v_reuseFailAlloc_1138_;
goto v_reusejp_1136_;
}
v_reusejp_1136_:
{
return v___x_1137_;
}
}
}
v___jp_1017_:
{
uint8_t v___x_1021_; uint8_t v___x_1022_; 
v___x_1021_ = 0;
v___x_1022_ = l_Lean_Compiler_LCNF_Code_dependsOn(v___x_1021_, v_k_1019_, v_illegalSet_1020_);
lean_dec(v_illegalSet_1020_);
if (v___x_1022_ == 0)
{
lean_object* v___x_1023_; lean_object* v___x_1025_; 
v___x_1023_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1023_, 0, v_decl_1018_);
lean_ctor_set(v___x_1023_, 1, v_k_1019_);
if (v_isShared_1011_ == 0)
{
lean_ctor_set(v___x_1010_, 0, v___x_1023_);
v___x_1025_ = v___x_1010_;
goto v_reusejp_1024_;
}
else
{
lean_object* v_reuseFailAlloc_1027_; 
v_reuseFailAlloc_1027_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1027_, 0, v___x_1023_);
v___x_1025_ = v_reuseFailAlloc_1027_;
goto v_reusejp_1024_;
}
v_reusejp_1024_:
{
lean_object* v___x_1026_; 
v___x_1026_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1026_, 0, v___x_1025_);
return v___x_1026_;
}
}
else
{
lean_object* v___x_1028_; lean_object* v___x_1030_; 
lean_dec_ref(v_k_1019_);
lean_dec_ref(v_decl_1018_);
v___x_1028_ = lean_box(0);
if (v_isShared_1011_ == 0)
{
lean_ctor_set_tag(v___x_1010_, 0);
lean_ctor_set(v___x_1010_, 0, v___x_1028_);
v___x_1030_ = v___x_1010_;
goto v_reusejp_1029_;
}
else
{
lean_object* v_reuseFailAlloc_1031_; 
v_reuseFailAlloc_1031_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1031_, 0, v___x_1028_);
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
}
}
else
{
lean_dec(v___x_1007_);
lean_dec(v_size_976_);
lean_dec(v_illegalSet_975_);
lean_dec_ref(v_k_974_);
lean_dec_ref(v_decl_973_);
lean_dec(v_prevArrayId_972_);
goto v___jp_990_;
}
}
}
}
}
else
{
lean_dec(v_size_976_);
lean_dec(v_illegalSet_975_);
lean_dec_ref(v_k_974_);
lean_dec_ref(v_decl_973_);
lean_dec(v_prevArrayId_972_);
goto v___jp_990_;
}
}
else
{
lean_dec(v_size_976_);
lean_dec(v_illegalSet_975_);
lean_dec_ref(v_k_974_);
lean_dec_ref(v_decl_973_);
lean_dec(v_prevArrayId_972_);
goto v___jp_990_;
}
}
else
{
lean_dec(v_size_976_);
lean_dec(v_illegalSet_975_);
lean_dec_ref(v_k_974_);
lean_dec_ref(v_decl_973_);
lean_dec(v_prevArrayId_972_);
goto v___jp_990_;
}
}
else
{
lean_dec(v_size_976_);
lean_dec(v_illegalSet_975_);
lean_dec_ref(v_k_974_);
lean_dec_ref(v_decl_973_);
lean_dec(v_prevArrayId_972_);
goto v___jp_990_;
}
v___jp_990_:
{
lean_object* v___x_991_; lean_object* v___x_992_; 
v___x_991_ = lean_box(0);
v___x_992_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_992_, 0, v___x_991_);
return v___x_992_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___boxed(lean_object* v_prevArrayId_1141_, lean_object* v_decl_1142_, lean_object* v_k_1143_, lean_object* v_illegalSet_1144_, lean_object* v_size_1145_, lean_object* v_a_1146_, lean_object* v_a_1147_, lean_object* v_a_1148_, lean_object* v_a_1149_, lean_object* v_a_1150_, lean_object* v_a_1151_, lean_object* v_a_1152_){
_start:
{
lean_object* v_res_1153_; 
v_res_1153_ = l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain(v_prevArrayId_1141_, v_decl_1142_, v_k_1143_, v_illegalSet_1144_, v_size_1145_, v_a_1146_, v_a_1147_, v_a_1148_, v_a_1149_, v_a_1150_, v_a_1151_);
lean_dec(v_a_1151_);
lean_dec_ref(v_a_1150_);
lean_dec(v_a_1149_);
lean_dec_ref(v_a_1148_);
lean_dec(v_a_1147_);
lean_dec_ref(v_a_1146_);
return v_res_1153_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral(lean_object* v_decl_1156_, lean_object* v_k_1157_, lean_object* v_a_1158_, lean_object* v_a_1159_, lean_object* v_a_1160_, lean_object* v_a_1161_, lean_object* v_a_1162_, lean_object* v_a_1163_){
_start:
{
lean_object* v_value_1165_; 
v_value_1165_ = lean_ctor_get(v_decl_1156_, 3);
if (lean_obj_tag(v_value_1165_) == 3)
{
lean_object* v_declName_1169_; 
v_declName_1169_ = lean_ctor_get(v_value_1165_, 0);
if (lean_obj_tag(v_declName_1169_) == 1)
{
lean_object* v_pre_1170_; 
v_pre_1170_ = lean_ctor_get(v_declName_1169_, 0);
if (lean_obj_tag(v_pre_1170_) == 1)
{
lean_object* v_pre_1171_; 
v_pre_1171_ = lean_ctor_get(v_pre_1170_, 0);
if (lean_obj_tag(v_pre_1171_) == 0)
{
lean_object* v_args_1172_; lean_object* v_str_1173_; lean_object* v_str_1174_; lean_object* v___x_1175_; uint8_t v___x_1176_; 
v_args_1172_ = lean_ctor_get(v_value_1165_, 2);
v_str_1173_ = lean_ctor_get(v_declName_1169_, 1);
v_str_1174_ = lean_ctor_get(v_pre_1170_, 1);
v___x_1175_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__0));
v___x_1176_ = lean_string_dec_eq(v_str_1174_, v___x_1175_);
if (v___x_1176_ == 0)
{
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
goto v___jp_1166_;
}
else
{
lean_object* v___x_1177_; uint8_t v___x_1178_; 
v___x_1177_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__1));
v___x_1178_ = lean_string_dec_eq(v_str_1173_, v___x_1177_);
if (v___x_1178_ == 0)
{
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
goto v___jp_1166_;
}
else
{
lean_object* v___x_1179_; lean_object* v___x_1180_; uint8_t v___x_1181_; 
v___x_1179_ = lean_array_get_size(v_args_1172_);
v___x_1180_ = lean_unsigned_to_nat(3u);
v___x_1181_ = lean_nat_dec_eq(v___x_1179_, v___x_1180_);
if (v___x_1181_ == 0)
{
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
goto v___jp_1166_;
}
else
{
lean_object* v___x_1182_; lean_object* v___x_1183_; 
v___x_1182_ = lean_unsigned_to_nat(1u);
v___x_1183_ = lean_array_fget(v_args_1172_, v___x_1182_);
if (lean_obj_tag(v___x_1183_) == 1)
{
lean_object* v_fvarId_1184_; lean_object* v___x_1186_; uint8_t v_isShared_1187_; uint8_t v_isSharedCheck_1262_; 
v_fvarId_1184_ = lean_ctor_get(v___x_1183_, 0);
v_isSharedCheck_1262_ = !lean_is_exclusive(v___x_1183_);
if (v_isSharedCheck_1262_ == 0)
{
v___x_1186_ = v___x_1183_;
v_isShared_1187_ = v_isSharedCheck_1262_;
goto v_resetjp_1185_;
}
else
{
lean_inc(v_fvarId_1184_);
lean_dec(v___x_1183_);
v___x_1186_ = lean_box(0);
v_isShared_1187_ = v_isSharedCheck_1262_;
goto v_resetjp_1185_;
}
v_resetjp_1185_:
{
lean_object* v___x_1196_; uint8_t v___x_1197_; lean_object* v___x_1198_; 
v___x_1196_ = lean_box(1);
v___x_1197_ = 0;
v___x_1198_ = l_Lean_Compiler_LCNF_findLetDecl_x3f___redArg(v___x_1197_, v_fvarId_1184_, v_a_1161_);
lean_dec(v_fvarId_1184_);
if (lean_obj_tag(v___x_1198_) == 0)
{
lean_object* v_a_1199_; lean_object* v___x_1201_; uint8_t v_isShared_1202_; uint8_t v_isSharedCheck_1253_; 
v_a_1199_ = lean_ctor_get(v___x_1198_, 0);
v_isSharedCheck_1253_ = !lean_is_exclusive(v___x_1198_);
if (v_isSharedCheck_1253_ == 0)
{
v___x_1201_ = v___x_1198_;
v_isShared_1202_ = v_isSharedCheck_1253_;
goto v_resetjp_1200_;
}
else
{
lean_inc(v_a_1199_);
lean_dec(v___x_1198_);
v___x_1201_ = lean_box(0);
v_isShared_1202_ = v_isSharedCheck_1253_;
goto v_resetjp_1200_;
}
v_resetjp_1200_:
{
if (lean_obj_tag(v_a_1199_) == 1)
{
lean_object* v_val_1203_; lean_object* v_value_1204_; 
lean_del_object(v___x_1201_);
v_val_1203_ = lean_ctor_get(v_a_1199_, 0);
lean_inc(v_val_1203_);
lean_dec_ref_known(v_a_1199_, 1);
v_value_1204_ = lean_ctor_get(v_val_1203_, 3);
lean_inc(v_value_1204_);
if (lean_obj_tag(v_value_1204_) == 3)
{
lean_object* v_declName_1205_; 
v_declName_1205_ = lean_ctor_get(v_value_1204_, 0);
lean_inc(v_declName_1205_);
if (lean_obj_tag(v_declName_1205_) == 1)
{
lean_object* v_pre_1206_; 
v_pre_1206_ = lean_ctor_get(v_declName_1205_, 0);
lean_inc(v_pre_1206_);
if (lean_obj_tag(v_pre_1206_) == 1)
{
lean_object* v_pre_1207_; 
v_pre_1207_ = lean_ctor_get(v_pre_1206_, 0);
if (lean_obj_tag(v_pre_1207_) == 0)
{
lean_object* v_fvarId_1208_; lean_object* v_args_1209_; lean_object* v_str_1210_; lean_object* v_str_1211_; uint8_t v___x_1212_; 
v_fvarId_1208_ = lean_ctor_get(v_val_1203_, 0);
lean_inc(v_fvarId_1208_);
lean_dec(v_val_1203_);
v_args_1209_ = lean_ctor_get(v_value_1204_, 2);
lean_inc_ref(v_args_1209_);
lean_dec_ref_known(v_value_1204_, 3);
v_str_1210_ = lean_ctor_get(v_declName_1205_, 1);
lean_inc_ref(v_str_1210_);
lean_dec_ref_known(v_declName_1205_, 2);
v_str_1211_ = lean_ctor_get(v_pre_1206_, 1);
lean_inc_ref(v_str_1211_);
lean_dec_ref_known(v_pre_1206_, 2);
v___x_1212_ = lean_string_dec_eq(v_str_1211_, v___x_1175_);
lean_dec_ref(v_str_1211_);
if (v___x_1212_ == 0)
{
lean_dec_ref(v_str_1210_);
lean_dec_ref(v_args_1209_);
lean_dec(v_fvarId_1208_);
lean_del_object(v___x_1186_);
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
goto v___jp_1193_;
}
else
{
lean_object* v_sizeFVar_1214_; lean_object* v___y_1215_; lean_object* v___y_1216_; lean_object* v___y_1217_; lean_object* v___y_1218_; lean_object* v___y_1219_; lean_object* v___y_1220_; lean_object* v___x_1235_; uint8_t v___x_1236_; 
v___x_1235_ = ((lean_object*)(l_Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral___closed__0));
v___x_1236_ = lean_string_dec_eq(v_str_1210_, v___x_1235_);
if (v___x_1236_ == 0)
{
lean_object* v___x_1237_; uint8_t v___x_1238_; 
v___x_1237_ = ((lean_object*)(l_Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral___closed__1));
v___x_1238_ = lean_string_dec_eq(v_str_1210_, v___x_1237_);
lean_dec_ref(v_str_1210_);
if (v___x_1238_ == 0)
{
lean_dec_ref(v_args_1209_);
lean_dec(v_fvarId_1208_);
lean_del_object(v___x_1186_);
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
goto v___jp_1193_;
}
else
{
lean_object* v___x_1239_; lean_object* v___x_1240_; uint8_t v___x_1241_; 
v___x_1239_ = lean_array_get_size(v_args_1209_);
v___x_1240_ = lean_unsigned_to_nat(2u);
v___x_1241_ = lean_nat_dec_eq(v___x_1239_, v___x_1240_);
if (v___x_1241_ == 0)
{
lean_dec_ref(v_args_1209_);
lean_dec(v_fvarId_1208_);
lean_del_object(v___x_1186_);
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
goto v___jp_1193_;
}
else
{
lean_object* v___x_1242_; 
v___x_1242_ = lean_array_fget(v_args_1209_, v___x_1182_);
lean_dec_ref(v_args_1209_);
if (lean_obj_tag(v___x_1242_) == 1)
{
lean_object* v_fvarId_1243_; 
v_fvarId_1243_ = lean_ctor_get(v___x_1242_, 0);
lean_inc(v_fvarId_1243_);
lean_dec_ref_known(v___x_1242_, 1);
v_sizeFVar_1214_ = v_fvarId_1243_;
v___y_1215_ = v_a_1158_;
v___y_1216_ = v_a_1159_;
v___y_1217_ = v_a_1160_;
v___y_1218_ = v_a_1161_;
v___y_1219_ = v_a_1162_;
v___y_1220_ = v_a_1163_;
goto v___jp_1213_;
}
else
{
lean_dec(v___x_1242_);
lean_dec(v_fvarId_1208_);
lean_del_object(v___x_1186_);
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
goto v___jp_1193_;
}
}
}
}
else
{
lean_object* v___x_1244_; lean_object* v___x_1245_; uint8_t v___x_1246_; 
lean_dec_ref(v_str_1210_);
v___x_1244_ = lean_array_get_size(v_args_1209_);
v___x_1245_ = lean_unsigned_to_nat(2u);
v___x_1246_ = lean_nat_dec_eq(v___x_1244_, v___x_1245_);
if (v___x_1246_ == 0)
{
lean_dec_ref(v_args_1209_);
lean_dec(v_fvarId_1208_);
lean_del_object(v___x_1186_);
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
goto v___jp_1193_;
}
else
{
lean_object* v___x_1247_; 
v___x_1247_ = lean_array_fget(v_args_1209_, v___x_1182_);
lean_dec_ref(v_args_1209_);
if (lean_obj_tag(v___x_1247_) == 1)
{
lean_object* v_fvarId_1248_; 
v_fvarId_1248_ = lean_ctor_get(v___x_1247_, 0);
lean_inc(v_fvarId_1248_);
lean_dec_ref_known(v___x_1247_, 1);
v_sizeFVar_1214_ = v_fvarId_1248_;
v___y_1215_ = v_a_1158_;
v___y_1216_ = v_a_1159_;
v___y_1217_ = v_a_1160_;
v___y_1218_ = v_a_1161_;
v___y_1219_ = v_a_1162_;
v___y_1220_ = v_a_1163_;
goto v___jp_1213_;
}
else
{
lean_dec(v___x_1247_);
lean_dec(v_fvarId_1208_);
lean_del_object(v___x_1186_);
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
goto v___jp_1193_;
}
}
}
v___jp_1213_:
{
lean_object* v___x_1221_; 
v___x_1221_ = l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(v___x_1197_, v_sizeFVar_1214_, v___y_1218_);
lean_dec(v_sizeFVar_1214_);
if (lean_obj_tag(v___x_1221_) == 0)
{
lean_object* v_a_1222_; 
v_a_1222_ = lean_ctor_get(v___x_1221_, 0);
lean_inc(v_a_1222_);
lean_dec_ref_known(v___x_1221_, 1);
if (lean_obj_tag(v_a_1222_) == 1)
{
lean_object* v_val_1223_; 
v_val_1223_ = lean_ctor_get(v_a_1222_, 0);
lean_inc(v_val_1223_);
lean_dec_ref_known(v_a_1222_, 1);
if (lean_obj_tag(v_val_1223_) == 0)
{
lean_object* v_value_1224_; 
v_value_1224_ = lean_ctor_get(v_val_1223_, 0);
lean_inc_ref(v_value_1224_);
lean_dec_ref_known(v_val_1223_, 1);
if (lean_obj_tag(v_value_1224_) == 0)
{
lean_object* v_val_1225_; lean_object* v___x_1226_; 
lean_del_object(v___x_1186_);
v_val_1225_ = lean_ctor_get(v_value_1224_, 0);
lean_inc(v_val_1225_);
lean_dec_ref_known(v_value_1224_, 1);
v___x_1226_ = l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain(v_fvarId_1208_, v_decl_1156_, v_k_1157_, v___x_1196_, v_val_1225_, v___y_1215_, v___y_1216_, v___y_1217_, v___y_1218_, v___y_1219_, v___y_1220_);
return v___x_1226_;
}
else
{
lean_dec_ref(v_value_1224_);
lean_dec(v_fvarId_1208_);
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
goto v___jp_1188_;
}
}
else
{
lean_dec(v_val_1223_);
lean_dec(v_fvarId_1208_);
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
goto v___jp_1188_;
}
}
else
{
lean_dec(v_a_1222_);
lean_dec(v_fvarId_1208_);
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
goto v___jp_1188_;
}
}
else
{
lean_object* v_a_1227_; lean_object* v___x_1229_; uint8_t v_isShared_1230_; uint8_t v_isSharedCheck_1234_; 
lean_dec(v_fvarId_1208_);
lean_del_object(v___x_1186_);
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
v_a_1227_ = lean_ctor_get(v___x_1221_, 0);
v_isSharedCheck_1234_ = !lean_is_exclusive(v___x_1221_);
if (v_isSharedCheck_1234_ == 0)
{
v___x_1229_ = v___x_1221_;
v_isShared_1230_ = v_isSharedCheck_1234_;
goto v_resetjp_1228_;
}
else
{
lean_inc(v_a_1227_);
lean_dec(v___x_1221_);
v___x_1229_ = lean_box(0);
v_isShared_1230_ = v_isSharedCheck_1234_;
goto v_resetjp_1228_;
}
v_resetjp_1228_:
{
lean_object* v___x_1232_; 
if (v_isShared_1230_ == 0)
{
v___x_1232_ = v___x_1229_;
goto v_reusejp_1231_;
}
else
{
lean_object* v_reuseFailAlloc_1233_; 
v_reuseFailAlloc_1233_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1233_, 0, v_a_1227_);
v___x_1232_ = v_reuseFailAlloc_1233_;
goto v_reusejp_1231_;
}
v_reusejp_1231_:
{
return v___x_1232_;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_pre_1206_, 2);
lean_dec_ref_known(v_declName_1205_, 2);
lean_dec_ref_known(v_value_1204_, 3);
lean_dec(v_val_1203_);
lean_del_object(v___x_1186_);
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
goto v___jp_1193_;
}
}
else
{
lean_dec_ref_known(v_declName_1205_, 2);
lean_dec(v_pre_1206_);
lean_dec_ref_known(v_value_1204_, 3);
lean_dec(v_val_1203_);
lean_del_object(v___x_1186_);
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
goto v___jp_1193_;
}
}
else
{
lean_dec(v_declName_1205_);
lean_dec_ref_known(v_value_1204_, 3);
lean_dec(v_val_1203_);
lean_del_object(v___x_1186_);
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
goto v___jp_1193_;
}
}
else
{
lean_dec(v_value_1204_);
lean_dec(v_val_1203_);
lean_del_object(v___x_1186_);
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
goto v___jp_1193_;
}
}
else
{
lean_object* v___x_1249_; lean_object* v___x_1251_; 
lean_dec(v_a_1199_);
lean_del_object(v___x_1186_);
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
v___x_1249_ = lean_box(0);
if (v_isShared_1202_ == 0)
{
lean_ctor_set(v___x_1201_, 0, v___x_1249_);
v___x_1251_ = v___x_1201_;
goto v_reusejp_1250_;
}
else
{
lean_object* v_reuseFailAlloc_1252_; 
v_reuseFailAlloc_1252_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1252_, 0, v___x_1249_);
v___x_1251_ = v_reuseFailAlloc_1252_;
goto v_reusejp_1250_;
}
v_reusejp_1250_:
{
return v___x_1251_;
}
}
}
}
else
{
lean_object* v_a_1254_; lean_object* v___x_1256_; uint8_t v_isShared_1257_; uint8_t v_isSharedCheck_1261_; 
lean_del_object(v___x_1186_);
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
v_a_1254_ = lean_ctor_get(v___x_1198_, 0);
v_isSharedCheck_1261_ = !lean_is_exclusive(v___x_1198_);
if (v_isSharedCheck_1261_ == 0)
{
v___x_1256_ = v___x_1198_;
v_isShared_1257_ = v_isSharedCheck_1261_;
goto v_resetjp_1255_;
}
else
{
lean_inc(v_a_1254_);
lean_dec(v___x_1198_);
v___x_1256_ = lean_box(0);
v_isShared_1257_ = v_isSharedCheck_1261_;
goto v_resetjp_1255_;
}
v_resetjp_1255_:
{
lean_object* v___x_1259_; 
if (v_isShared_1257_ == 0)
{
v___x_1259_ = v___x_1256_;
goto v_reusejp_1258_;
}
else
{
lean_object* v_reuseFailAlloc_1260_; 
v_reuseFailAlloc_1260_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1260_, 0, v_a_1254_);
v___x_1259_ = v_reuseFailAlloc_1260_;
goto v_reusejp_1258_;
}
v_reusejp_1258_:
{
return v___x_1259_;
}
}
}
v___jp_1188_:
{
lean_object* v___x_1189_; lean_object* v___x_1191_; 
v___x_1189_ = lean_box(0);
if (v_isShared_1187_ == 0)
{
lean_ctor_set_tag(v___x_1186_, 0);
lean_ctor_set(v___x_1186_, 0, v___x_1189_);
v___x_1191_ = v___x_1186_;
goto v_reusejp_1190_;
}
else
{
lean_object* v_reuseFailAlloc_1192_; 
v_reuseFailAlloc_1192_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1192_, 0, v___x_1189_);
v___x_1191_ = v_reuseFailAlloc_1192_;
goto v_reusejp_1190_;
}
v_reusejp_1190_:
{
return v___x_1191_;
}
}
v___jp_1193_:
{
lean_object* v___x_1194_; lean_object* v___x_1195_; 
v___x_1194_ = lean_box(0);
v___x_1195_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1195_, 0, v___x_1194_);
return v___x_1195_;
}
}
}
else
{
lean_dec(v___x_1183_);
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
goto v___jp_1166_;
}
}
}
}
}
else
{
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
goto v___jp_1166_;
}
}
else
{
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
goto v___jp_1166_;
}
}
else
{
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
goto v___jp_1166_;
}
}
else
{
lean_dec_ref(v_k_1157_);
lean_dec_ref(v_decl_1156_);
goto v___jp_1166_;
}
v___jp_1166_:
{
lean_object* v___x_1167_; lean_object* v___x_1168_; 
v___x_1167_ = lean_box(0);
v___x_1168_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1168_, 0, v___x_1167_);
return v___x_1168_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral___boxed(lean_object* v_decl_1263_, lean_object* v_k_1264_, lean_object* v_a_1265_, lean_object* v_a_1266_, lean_object* v_a_1267_, lean_object* v_a_1268_, lean_object* v_a_1269_, lean_object* v_a_1270_, lean_object* v_a_1271_){
_start:
{
lean_object* v_res_1272_; 
v_res_1272_ = l_Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral(v_decl_1263_, v_k_1264_, v_a_1265_, v_a_1266_, v_a_1267_, v_a_1268_, v_a_1269_, v_a_1270_);
lean_dec(v_a_1270_);
lean_dec_ref(v_a_1269_);
lean_dec(v_a_1268_);
lean_dec_ref(v_a_1267_);
lean_dec(v_a_1266_);
lean_dec_ref(v_a_1265_);
return v_res_1272_;
}
}
static lean_object* _init_l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_1273_; 
v___x_1273_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1273_;
}
}
static lean_object* _init_l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg___closed__1(void){
_start:
{
lean_object* v___x_1274_; lean_object* v___x_1275_; 
v___x_1274_ = lean_obj_once(&l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg___closed__0, &l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg___closed__0_once, _init_l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg___closed__0);
v___x_1275_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1275_, 0, v___x_1274_);
return v___x_1275_;
}
}
static lean_object* _init_l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg___closed__2(void){
_start:
{
lean_object* v___x_1276_; lean_object* v___x_1277_; 
v___x_1276_ = lean_obj_once(&l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg___closed__1, &l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg___closed__1_once, _init_l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg___closed__1);
v___x_1277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1277_, 0, v___x_1276_);
lean_ctor_set(v___x_1277_, 1, v___x_1276_);
return v___x_1277_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg(lean_object* v_env_1278_, lean_object* v___y_1279_){
_start:
{
lean_object* v___x_1281_; lean_object* v_nextMacroScope_1282_; lean_object* v_ngen_1283_; lean_object* v_auxDeclNGen_1284_; lean_object* v_traceState_1285_; lean_object* v_recordedDeps_1286_; lean_object* v_messages_1287_; lean_object* v_infoState_1288_; lean_object* v_snapshotTasks_1289_; lean_object* v___x_1291_; uint8_t v_isShared_1292_; uint8_t v_isSharedCheck_1300_; 
v___x_1281_ = lean_st_ref_take(v___y_1279_);
v_nextMacroScope_1282_ = lean_ctor_get(v___x_1281_, 1);
v_ngen_1283_ = lean_ctor_get(v___x_1281_, 2);
v_auxDeclNGen_1284_ = lean_ctor_get(v___x_1281_, 3);
v_traceState_1285_ = lean_ctor_get(v___x_1281_, 4);
v_recordedDeps_1286_ = lean_ctor_get(v___x_1281_, 6);
v_messages_1287_ = lean_ctor_get(v___x_1281_, 7);
v_infoState_1288_ = lean_ctor_get(v___x_1281_, 8);
v_snapshotTasks_1289_ = lean_ctor_get(v___x_1281_, 9);
v_isSharedCheck_1300_ = !lean_is_exclusive(v___x_1281_);
if (v_isSharedCheck_1300_ == 0)
{
lean_object* v_unused_1301_; lean_object* v_unused_1302_; 
v_unused_1301_ = lean_ctor_get(v___x_1281_, 5);
lean_dec(v_unused_1301_);
v_unused_1302_ = lean_ctor_get(v___x_1281_, 0);
lean_dec(v_unused_1302_);
v___x_1291_ = v___x_1281_;
v_isShared_1292_ = v_isSharedCheck_1300_;
goto v_resetjp_1290_;
}
else
{
lean_inc(v_snapshotTasks_1289_);
lean_inc(v_infoState_1288_);
lean_inc(v_messages_1287_);
lean_inc(v_recordedDeps_1286_);
lean_inc(v_traceState_1285_);
lean_inc(v_auxDeclNGen_1284_);
lean_inc(v_ngen_1283_);
lean_inc(v_nextMacroScope_1282_);
lean_dec(v___x_1281_);
v___x_1291_ = lean_box(0);
v_isShared_1292_ = v_isSharedCheck_1300_;
goto v_resetjp_1290_;
}
v_resetjp_1290_:
{
lean_object* v___x_1293_; lean_object* v___x_1294_; lean_object* v___x_1296_; 
v___x_1293_ = lean_box(0);
v___x_1294_ = lean_obj_once(&l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg___closed__2, &l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg___closed__2_once, _init_l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg___closed__2);
if (v_isShared_1292_ == 0)
{
lean_ctor_set(v___x_1291_, 5, v___x_1294_);
lean_ctor_set(v___x_1291_, 0, v_env_1278_);
v___x_1296_ = v___x_1291_;
goto v_reusejp_1295_;
}
else
{
lean_object* v_reuseFailAlloc_1299_; 
v_reuseFailAlloc_1299_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1299_, 0, v_env_1278_);
lean_ctor_set(v_reuseFailAlloc_1299_, 1, v_nextMacroScope_1282_);
lean_ctor_set(v_reuseFailAlloc_1299_, 2, v_ngen_1283_);
lean_ctor_set(v_reuseFailAlloc_1299_, 3, v_auxDeclNGen_1284_);
lean_ctor_set(v_reuseFailAlloc_1299_, 4, v_traceState_1285_);
lean_ctor_set(v_reuseFailAlloc_1299_, 5, v___x_1294_);
lean_ctor_set(v_reuseFailAlloc_1299_, 6, v_recordedDeps_1286_);
lean_ctor_set(v_reuseFailAlloc_1299_, 7, v_messages_1287_);
lean_ctor_set(v_reuseFailAlloc_1299_, 8, v_infoState_1288_);
lean_ctor_set(v_reuseFailAlloc_1299_, 9, v_snapshotTasks_1289_);
v___x_1296_ = v_reuseFailAlloc_1299_;
goto v_reusejp_1295_;
}
v_reusejp_1295_:
{
lean_object* v___x_1297_; lean_object* v___x_1298_; 
v___x_1297_ = lean_st_ref_put(v___y_1279_, v___x_1296_);
v___x_1298_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1298_, 0, v___x_1293_);
return v___x_1298_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg___boxed(lean_object* v_env_1303_, lean_object* v___y_1304_, lean_object* v___y_1305_){
_start:
{
lean_object* v_res_1306_; 
v_res_1306_ = l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg(v_env_1303_, v___y_1304_);
lean_dec(v___y_1304_);
return v_res_1306_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1(lean_object* v_env_1307_, lean_object* v___y_1308_, lean_object* v___y_1309_, lean_object* v___y_1310_, lean_object* v___y_1311_, lean_object* v___y_1312_, lean_object* v___y_1313_){
_start:
{
lean_object* v___x_1315_; 
v___x_1315_ = l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg(v_env_1307_, v___y_1313_);
return v___x_1315_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___boxed(lean_object* v_env_1316_, lean_object* v___y_1317_, lean_object* v___y_1318_, lean_object* v___y_1319_, lean_object* v___y_1320_, lean_object* v___y_1321_, lean_object* v___y_1322_, lean_object* v___y_1323_){
_start:
{
lean_object* v_res_1324_; 
v_res_1324_ = l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1(v_env_1316_, v___y_1317_, v___y_1318_, v___y_1319_, v___y_1320_, v___y_1321_, v___y_1322_);
lean_dec(v___y_1322_);
lean_dec_ref(v___y_1321_);
lean_dec(v___y_1320_);
lean_dec_ref(v___y_1319_);
lean_dec(v___y_1318_);
lean_dec_ref(v___y_1317_);
return v_res_1324_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__0(size_t v_sz_1325_, size_t v_i_1326_, lean_object* v_bs_1327_, uint8_t v___y_1328_, lean_object* v___y_1329_, lean_object* v___y_1330_, lean_object* v___y_1331_, lean_object* v___y_1332_, lean_object* v___y_1333_){
_start:
{
uint8_t v___x_1335_; 
v___x_1335_ = lean_usize_dec_lt(v_i_1326_, v_sz_1325_);
if (v___x_1335_ == 0)
{
lean_object* v___x_1336_; 
v___x_1336_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1336_, 0, v_bs_1327_);
return v___x_1336_;
}
else
{
uint8_t v___x_1337_; lean_object* v_v_1338_; lean_object* v___x_1339_; lean_object* v_bs_x27_1340_; lean_object* v___x_1341_; 
v___x_1337_ = 0;
v_v_1338_ = lean_array_uget(v_bs_1327_, v_i_1326_);
v___x_1339_ = lean_unsigned_to_nat(0u);
v_bs_x27_1340_ = lean_array_uset(v_bs_1327_, v_i_1326_, v___x_1339_);
v___x_1341_ = l_Lean_Compiler_LCNF_Internalize_internalizeCodeDecl(v___x_1337_, v_v_1338_, v___y_1328_, v___y_1329_, v___y_1330_, v___y_1331_, v___y_1332_, v___y_1333_);
if (lean_obj_tag(v___x_1341_) == 0)
{
lean_object* v_a_1342_; size_t v___x_1343_; size_t v___x_1344_; lean_object* v___x_1345_; 
v_a_1342_ = lean_ctor_get(v___x_1341_, 0);
lean_inc(v_a_1342_);
lean_dec_ref_known(v___x_1341_, 1);
v___x_1343_ = ((size_t)1ULL);
v___x_1344_ = lean_usize_add(v_i_1326_, v___x_1343_);
v___x_1345_ = lean_array_uset(v_bs_x27_1340_, v_i_1326_, v_a_1342_);
v_i_1326_ = v___x_1344_;
v_bs_1327_ = v___x_1345_;
goto _start;
}
else
{
lean_object* v_a_1347_; lean_object* v___x_1349_; uint8_t v_isShared_1350_; uint8_t v_isSharedCheck_1354_; 
lean_dec_ref(v_bs_x27_1340_);
v_a_1347_ = lean_ctor_get(v___x_1341_, 0);
v_isSharedCheck_1354_ = !lean_is_exclusive(v___x_1341_);
if (v_isSharedCheck_1354_ == 0)
{
v___x_1349_ = v___x_1341_;
v_isShared_1350_ = v_isSharedCheck_1354_;
goto v_resetjp_1348_;
}
else
{
lean_inc(v_a_1347_);
lean_dec(v___x_1341_);
v___x_1349_ = lean_box(0);
v_isShared_1350_ = v_isSharedCheck_1354_;
goto v_resetjp_1348_;
}
v_resetjp_1348_:
{
lean_object* v___x_1352_; 
if (v_isShared_1350_ == 0)
{
v___x_1352_ = v___x_1349_;
goto v_reusejp_1351_;
}
else
{
lean_object* v_reuseFailAlloc_1353_; 
v_reuseFailAlloc_1353_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1353_, 0, v_a_1347_);
v___x_1352_ = v_reuseFailAlloc_1353_;
goto v_reusejp_1351_;
}
v_reusejp_1351_:
{
return v___x_1352_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__0___boxed(lean_object* v_sz_1355_, lean_object* v_i_1356_, lean_object* v_bs_1357_, lean_object* v___y_1358_, lean_object* v___y_1359_, lean_object* v___y_1360_, lean_object* v___y_1361_, lean_object* v___y_1362_, lean_object* v___y_1363_, lean_object* v___y_1364_){
_start:
{
size_t v_sz_boxed_1365_; size_t v_i_boxed_1366_; uint8_t v___y_8258__boxed_1367_; lean_object* v_res_1368_; 
v_sz_boxed_1365_ = lean_unbox_usize(v_sz_1355_);
lean_dec(v_sz_1355_);
v_i_boxed_1366_ = lean_unbox_usize(v_i_1356_);
lean_dec(v_i_1356_);
v___y_8258__boxed_1367_ = lean_unbox(v___y_1358_);
v_res_1368_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__0(v_sz_boxed_1365_, v_i_boxed_1366_, v_bs_1357_, v___y_8258__boxed_1367_, v___y_1359_, v___y_1360_, v___y_1361_, v___y_1362_, v___y_1363_);
lean_dec(v___y_1363_);
lean_dec_ref(v___y_1362_);
lean_dec(v___y_1361_);
lean_dec_ref(v___y_1360_);
lean_dec(v___y_1359_);
return v_res_1368_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__1(void){
_start:
{
lean_object* v___x_1371_; lean_object* v___x_1372_; lean_object* v___x_1373_; 
v___x_1371_ = lean_box(0);
v___x_1372_ = lean_unsigned_to_nat(16u);
v___x_1373_ = lean_mk_array(v___x_1372_, v___x_1371_);
return v___x_1373_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__2(void){
_start:
{
lean_object* v___x_1374_; lean_object* v___x_1375_; lean_object* v___x_1376_; 
v___x_1374_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__1, &l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__1_once, _init_l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__1);
v___x_1375_ = lean_unsigned_to_nat(0u);
v___x_1376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1376_, 0, v___x_1375_);
lean_ctor_set(v___x_1376_, 1, v___x_1374_);
return v___x_1376_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__3(void){
_start:
{
lean_object* v___x_1377_; 
v___x_1377_ = l_Lean_Compiler_LCNF_instInhabitedCodeDecl_default___redArg();
return v___x_1377_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction(lean_object* v_decl_1386_, lean_object* v_a_1387_, lean_object* v_a_1388_, lean_object* v_a_1389_, lean_object* v_a_1390_, lean_object* v_a_1391_, lean_object* v_a_1392_){
_start:
{
lean_object* v_type_1394_; lean_object* v_value_1395_; lean_object* v___x_1396_; lean_object* v___x_1397_; lean_object* v___x_1398_; 
v_type_1394_ = lean_ctor_get(v_decl_1386_, 2);
lean_inc_ref(v_type_1394_);
v_value_1395_ = lean_ctor_get(v_decl_1386_, 3);
v___x_1396_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__0));
v___x_1397_ = lean_st_mk_ref(v___x_1396_);
v___x_1398_ = l_Lean_Compiler_LCNF_ExtractClosed_extractLetValue(v_value_1395_, v___x_1397_, v_a_1389_, v_a_1390_, v_a_1391_, v_a_1392_);
if (lean_obj_tag(v___x_1398_) == 0)
{
lean_object* v___x_1399_; lean_object* v___x_1400_; uint8_t v___x_1401_; lean_object* v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; uint8_t v___x_1405_; lean_object* v___x_1406_; lean_object* v___x_1407_; size_t v_sz_1408_; size_t v___x_1409_; lean_object* v___x_1410_; 
lean_dec_ref_known(v___x_1398_, 1);
v___x_1399_ = lean_st_ref_get(v___x_1397_);
lean_dec(v___x_1397_);
v___x_1400_ = l_Array_reverse___redArg(v___x_1399_);
v___x_1401_ = 0;
v___x_1402_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1402_, 0, v_decl_1386_);
v___x_1403_ = lean_array_push(v___x_1400_, v___x_1402_);
v___x_1404_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__2, &l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__2_once, _init_l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__2);
v___x_1405_ = 0;
v___x_1406_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__3, &l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__3_once, _init_l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__3);
v___x_1407_ = lean_st_mk_ref(v___x_1404_);
v_sz_1408_ = lean_array_size(v___x_1403_);
v___x_1409_ = ((size_t)0ULL);
v___x_1410_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__0(v_sz_1408_, v___x_1409_, v___x_1403_, v___x_1405_, v___x_1407_, v_a_1389_, v_a_1390_, v_a_1391_, v_a_1392_);
if (lean_obj_tag(v___x_1410_) == 0)
{
lean_object* v_a_1411_; lean_object* v___x_1412_; lean_object* v___x_1413_; lean_object* v___x_1414_; lean_object* v___x_1415_; lean_object* v___x_1416_; lean_object* v___x_1417_; lean_object* v___x_1418_; lean_object* v___x_1419_; lean_object* v___x_1420_; lean_object* v___x_1421_; lean_object* v___x_1422_; lean_object* v_env_1423_; lean_object* v___x_1424_; 
v_a_1411_ = lean_ctor_get(v___x_1410_, 0);
lean_inc(v_a_1411_);
lean_dec_ref_known(v___x_1410_, 1);
v___x_1412_ = lean_st_ref_get(v___x_1407_);
lean_dec(v___x_1407_);
lean_dec(v___x_1412_);
v___x_1413_ = lean_array_get_size(v_a_1411_);
v___x_1414_ = lean_unsigned_to_nat(1u);
v___x_1415_ = lean_nat_sub(v___x_1413_, v___x_1414_);
v___x_1416_ = lean_array_get_borrowed(v___x_1406_, v_a_1411_, v___x_1415_);
lean_dec(v___x_1415_);
v___x_1417_ = l_Lean_Compiler_LCNF_CodeDecl_fvarId___redArg(v___x_1416_);
v___x_1418_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_1418_, 0, v___x_1417_);
v___x_1419_ = l_Lean_Compiler_LCNF_attachCodeDecls___redArg(v_a_1411_, v___x_1418_);
lean_dec(v_a_1411_);
v___x_1420_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__4));
lean_inc_ref(v___x_1419_);
v___x_1421_ = l_Lean_Compiler_LCNF_Code_toExpr(v___x_1401_, v___x_1419_, v___x_1420_);
v___x_1422_ = lean_st_ref_get(v_a_1392_);
v_env_1423_ = lean_ctor_get(v___x_1422_, 0);
lean_inc_ref_n(v_env_1423_, 2);
lean_dec(v___x_1422_);
v___x_1424_ = l_Lean_getClosedTermName_x3f(v_env_1423_, v___x_1421_);
if (lean_obj_tag(v___x_1424_) == 1)
{
lean_object* v_val_1425_; lean_object* v___x_1426_; 
lean_dec_ref(v_env_1423_);
lean_dec_ref(v___x_1421_);
lean_dec_ref(v_type_1394_);
v_val_1425_ = lean_ctor_get(v___x_1424_, 0);
lean_inc(v_val_1425_);
lean_dec_ref_known(v___x_1424_, 1);
v___x_1426_ = l_Lean_Compiler_LCNF_eraseCode___redArg(v___x_1401_, v___x_1419_, v_a_1390_);
lean_dec_ref(v___x_1419_);
if (lean_obj_tag(v___x_1426_) == 0)
{
lean_object* v___x_1428_; uint8_t v_isShared_1429_; uint8_t v_isSharedCheck_1433_; 
v_isSharedCheck_1433_ = !lean_is_exclusive(v___x_1426_);
if (v_isSharedCheck_1433_ == 0)
{
lean_object* v_unused_1434_; 
v_unused_1434_ = lean_ctor_get(v___x_1426_, 0);
lean_dec(v_unused_1434_);
v___x_1428_ = v___x_1426_;
v_isShared_1429_ = v_isSharedCheck_1433_;
goto v_resetjp_1427_;
}
else
{
lean_dec(v___x_1426_);
v___x_1428_ = lean_box(0);
v_isShared_1429_ = v_isSharedCheck_1433_;
goto v_resetjp_1427_;
}
v_resetjp_1427_:
{
lean_object* v___x_1431_; 
if (v_isShared_1429_ == 0)
{
lean_ctor_set(v___x_1428_, 0, v_val_1425_);
v___x_1431_ = v___x_1428_;
goto v_reusejp_1430_;
}
else
{
lean_object* v_reuseFailAlloc_1432_; 
v_reuseFailAlloc_1432_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1432_, 0, v_val_1425_);
v___x_1431_ = v_reuseFailAlloc_1432_;
goto v_reusejp_1430_;
}
v_reusejp_1430_:
{
return v___x_1431_;
}
}
}
else
{
lean_object* v_a_1435_; lean_object* v___x_1437_; uint8_t v_isShared_1438_; uint8_t v_isSharedCheck_1442_; 
lean_dec(v_val_1425_);
v_a_1435_ = lean_ctor_get(v___x_1426_, 0);
v_isSharedCheck_1442_ = !lean_is_exclusive(v___x_1426_);
if (v_isSharedCheck_1442_ == 0)
{
v___x_1437_ = v___x_1426_;
v_isShared_1438_ = v_isSharedCheck_1442_;
goto v_resetjp_1436_;
}
else
{
lean_inc(v_a_1435_);
lean_dec(v___x_1426_);
v___x_1437_ = lean_box(0);
v_isShared_1438_ = v_isSharedCheck_1442_;
goto v_resetjp_1436_;
}
v_resetjp_1436_:
{
lean_object* v___x_1440_; 
if (v_isShared_1438_ == 0)
{
v___x_1440_ = v___x_1437_;
goto v_reusejp_1439_;
}
else
{
lean_object* v_reuseFailAlloc_1441_; 
v_reuseFailAlloc_1441_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1441_, 0, v_a_1435_);
v___x_1440_ = v_reuseFailAlloc_1441_;
goto v_reusejp_1439_;
}
v_reusejp_1439_:
{
return v___x_1440_;
}
}
}
}
else
{
lean_object* v___x_1443_; lean_object* v_baseName_1444_; lean_object* v_decls_1445_; lean_object* v___x_1446_; lean_object* v___x_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; lean_object* v___x_1453_; uint8_t v_isShared_1454_; uint8_t v_isSharedCheck_1492_; 
lean_dec(v___x_1424_);
v___x_1443_ = lean_st_ref_get(v_a_1388_);
v_baseName_1444_ = lean_ctor_get(v_a_1387_, 0);
v_decls_1445_ = lean_ctor_get(v___x_1443_, 0);
lean_inc_ref(v_decls_1445_);
lean_dec(v___x_1443_);
v___x_1446_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__6));
v___x_1447_ = lean_array_get_size(v_decls_1445_);
lean_dec_ref(v_decls_1445_);
v___x_1448_ = lean_name_append_index_after(v___x_1446_, v___x_1447_);
lean_inc(v_baseName_1444_);
v___x_1449_ = l_Lean_Name_append(v_baseName_1444_, v___x_1448_);
lean_inc(v___x_1449_);
v___x_1450_ = l_Lean_cacheClosedTermName(v_env_1423_, v___x_1421_, v___x_1449_);
v___x_1451_ = l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction_spec__1___redArg(v___x_1450_, v_a_1392_);
v_isSharedCheck_1492_ = !lean_is_exclusive(v___x_1451_);
if (v_isSharedCheck_1492_ == 0)
{
lean_object* v_unused_1493_; 
v_unused_1493_ = lean_ctor_get(v___x_1451_, 0);
lean_dec(v_unused_1493_);
v___x_1453_ = v___x_1451_;
v_isShared_1454_ = v_isSharedCheck_1492_;
goto v_resetjp_1452_;
}
else
{
lean_dec(v___x_1451_);
v___x_1453_ = lean_box(0);
v_isShared_1454_ = v_isSharedCheck_1492_;
goto v_resetjp_1452_;
}
v_resetjp_1452_:
{
lean_object* v___x_1455_; uint8_t v___x_1456_; lean_object* v___x_1457_; lean_object* v___x_1459_; 
v___x_1455_ = lean_box(0);
v___x_1456_ = 1;
lean_inc(v___x_1449_);
v___x_1457_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_1457_, 0, v___x_1449_);
lean_ctor_set(v___x_1457_, 1, v___x_1455_);
lean_ctor_set(v___x_1457_, 2, v_type_1394_);
lean_ctor_set(v___x_1457_, 3, v___x_1420_);
lean_ctor_set_uint8(v___x_1457_, sizeof(void*)*4, v___x_1456_);
if (v_isShared_1454_ == 0)
{
lean_ctor_set(v___x_1453_, 0, v___x_1419_);
v___x_1459_ = v___x_1453_;
goto v_reusejp_1458_;
}
else
{
lean_object* v_reuseFailAlloc_1491_; 
v_reuseFailAlloc_1491_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1491_, 0, v___x_1419_);
v___x_1459_ = v_reuseFailAlloc_1491_;
goto v_reusejp_1458_;
}
v_reusejp_1458_:
{
lean_object* v___x_1460_; lean_object* v___x_1461_; lean_object* v___x_1462_; 
v___x_1460_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__7));
v___x_1461_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1461_, 0, v___x_1457_);
lean_ctor_set(v___x_1461_, 1, v___x_1459_);
lean_ctor_set(v___x_1461_, 2, v___x_1460_);
lean_ctor_set_uint8(v___x_1461_, sizeof(void*)*3, v___x_1405_);
lean_inc_ref(v___x_1461_);
v___x_1462_ = l_Lean_Compiler_LCNF_Decl_saveMono___redArg(v___x_1461_, v_a_1392_);
if (lean_obj_tag(v___x_1462_) == 0)
{
lean_object* v___x_1464_; uint8_t v_isShared_1465_; uint8_t v_isSharedCheck_1481_; 
v_isSharedCheck_1481_ = !lean_is_exclusive(v___x_1462_);
if (v_isSharedCheck_1481_ == 0)
{
lean_object* v_unused_1482_; 
v_unused_1482_ = lean_ctor_get(v___x_1462_, 0);
lean_dec(v_unused_1482_);
v___x_1464_ = v___x_1462_;
v_isShared_1465_ = v_isSharedCheck_1481_;
goto v_resetjp_1463_;
}
else
{
lean_dec(v___x_1462_);
v___x_1464_ = lean_box(0);
v_isShared_1465_ = v_isSharedCheck_1481_;
goto v_resetjp_1463_;
}
v_resetjp_1463_:
{
lean_object* v___x_1466_; lean_object* v_decls_1467_; lean_object* v_fvarDecisionCache_1468_; lean_object* v___x_1470_; uint8_t v_isShared_1471_; uint8_t v_isSharedCheck_1480_; 
v___x_1466_ = lean_st_ref_take(v_a_1388_);
v_decls_1467_ = lean_ctor_get(v___x_1466_, 0);
v_fvarDecisionCache_1468_ = lean_ctor_get(v___x_1466_, 1);
v_isSharedCheck_1480_ = !lean_is_exclusive(v___x_1466_);
if (v_isSharedCheck_1480_ == 0)
{
v___x_1470_ = v___x_1466_;
v_isShared_1471_ = v_isSharedCheck_1480_;
goto v_resetjp_1469_;
}
else
{
lean_inc(v_fvarDecisionCache_1468_);
lean_inc(v_decls_1467_);
lean_dec(v___x_1466_);
v___x_1470_ = lean_box(0);
v_isShared_1471_ = v_isSharedCheck_1480_;
goto v_resetjp_1469_;
}
v_resetjp_1469_:
{
lean_object* v___x_1472_; lean_object* v___x_1474_; 
v___x_1472_ = lean_array_push(v_decls_1467_, v___x_1461_);
if (v_isShared_1471_ == 0)
{
lean_ctor_set(v___x_1470_, 0, v___x_1472_);
v___x_1474_ = v___x_1470_;
goto v_reusejp_1473_;
}
else
{
lean_object* v_reuseFailAlloc_1479_; 
v_reuseFailAlloc_1479_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1479_, 0, v___x_1472_);
lean_ctor_set(v_reuseFailAlloc_1479_, 1, v_fvarDecisionCache_1468_);
v___x_1474_ = v_reuseFailAlloc_1479_;
goto v_reusejp_1473_;
}
v_reusejp_1473_:
{
lean_object* v___x_1475_; lean_object* v___x_1477_; 
v___x_1475_ = lean_st_ref_put(v_a_1388_, v___x_1474_);
if (v_isShared_1465_ == 0)
{
lean_ctor_set(v___x_1464_, 0, v___x_1449_);
v___x_1477_ = v___x_1464_;
goto v_reusejp_1476_;
}
else
{
lean_object* v_reuseFailAlloc_1478_; 
v_reuseFailAlloc_1478_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1478_, 0, v___x_1449_);
v___x_1477_ = v_reuseFailAlloc_1478_;
goto v_reusejp_1476_;
}
v_reusejp_1476_:
{
return v___x_1477_;
}
}
}
}
}
else
{
lean_object* v_a_1483_; lean_object* v___x_1485_; uint8_t v_isShared_1486_; uint8_t v_isSharedCheck_1490_; 
lean_dec_ref_known(v___x_1461_, 3);
lean_dec(v___x_1449_);
v_a_1483_ = lean_ctor_get(v___x_1462_, 0);
v_isSharedCheck_1490_ = !lean_is_exclusive(v___x_1462_);
if (v_isSharedCheck_1490_ == 0)
{
v___x_1485_ = v___x_1462_;
v_isShared_1486_ = v_isSharedCheck_1490_;
goto v_resetjp_1484_;
}
else
{
lean_inc(v_a_1483_);
lean_dec(v___x_1462_);
v___x_1485_ = lean_box(0);
v_isShared_1486_ = v_isSharedCheck_1490_;
goto v_resetjp_1484_;
}
v_resetjp_1484_:
{
lean_object* v___x_1488_; 
if (v_isShared_1486_ == 0)
{
v___x_1488_ = v___x_1485_;
goto v_reusejp_1487_;
}
else
{
lean_object* v_reuseFailAlloc_1489_; 
v_reuseFailAlloc_1489_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1489_, 0, v_a_1483_);
v___x_1488_ = v_reuseFailAlloc_1489_;
goto v_reusejp_1487_;
}
v_reusejp_1487_:
{
return v___x_1488_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1494_; lean_object* v___x_1496_; uint8_t v_isShared_1497_; uint8_t v_isSharedCheck_1501_; 
lean_dec(v___x_1407_);
lean_dec_ref(v_type_1394_);
v_a_1494_ = lean_ctor_get(v___x_1410_, 0);
v_isSharedCheck_1501_ = !lean_is_exclusive(v___x_1410_);
if (v_isSharedCheck_1501_ == 0)
{
v___x_1496_ = v___x_1410_;
v_isShared_1497_ = v_isSharedCheck_1501_;
goto v_resetjp_1495_;
}
else
{
lean_inc(v_a_1494_);
lean_dec(v___x_1410_);
v___x_1496_ = lean_box(0);
v_isShared_1497_ = v_isSharedCheck_1501_;
goto v_resetjp_1495_;
}
v_resetjp_1495_:
{
lean_object* v___x_1499_; 
if (v_isShared_1497_ == 0)
{
v___x_1499_ = v___x_1496_;
goto v_reusejp_1498_;
}
else
{
lean_object* v_reuseFailAlloc_1500_; 
v_reuseFailAlloc_1500_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1500_, 0, v_a_1494_);
v___x_1499_ = v_reuseFailAlloc_1500_;
goto v_reusejp_1498_;
}
v_reusejp_1498_:
{
return v___x_1499_;
}
}
}
}
else
{
lean_object* v_a_1502_; lean_object* v___x_1504_; uint8_t v_isShared_1505_; uint8_t v_isSharedCheck_1509_; 
lean_dec(v___x_1397_);
lean_dec_ref(v_type_1394_);
lean_dec_ref(v_decl_1386_);
v_a_1502_ = lean_ctor_get(v___x_1398_, 0);
v_isSharedCheck_1509_ = !lean_is_exclusive(v___x_1398_);
if (v_isSharedCheck_1509_ == 0)
{
v___x_1504_ = v___x_1398_;
v_isShared_1505_ = v_isSharedCheck_1509_;
goto v_resetjp_1503_;
}
else
{
lean_inc(v_a_1502_);
lean_dec(v___x_1398_);
v___x_1504_ = lean_box(0);
v_isShared_1505_ = v_isSharedCheck_1509_;
goto v_resetjp_1503_;
}
v_resetjp_1503_:
{
lean_object* v___x_1507_; 
if (v_isShared_1505_ == 0)
{
v___x_1507_ = v___x_1504_;
goto v_reusejp_1506_;
}
else
{
lean_object* v_reuseFailAlloc_1508_; 
v_reuseFailAlloc_1508_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1508_, 0, v_a_1502_);
v___x_1507_ = v_reuseFailAlloc_1508_;
goto v_reusejp_1506_;
}
v_reusejp_1506_:
{
return v___x_1507_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___boxed(lean_object* v_decl_1510_, lean_object* v_a_1511_, lean_object* v_a_1512_, lean_object* v_a_1513_, lean_object* v_a_1514_, lean_object* v_a_1515_, lean_object* v_a_1516_, lean_object* v_a_1517_){
_start:
{
lean_object* v_res_1518_; 
v_res_1518_ = l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction(v_decl_1510_, v_a_1511_, v_a_1512_, v_a_1513_, v_a_1514_, v_a_1515_, v_a_1516_);
lean_dec(v_a_1516_);
lean_dec_ref(v_a_1515_);
lean_dec(v_a_1514_);
lean_dec_ref(v_a_1513_);
lean_dec(v_a_1512_);
lean_dec_ref(v_a_1511_);
return v_res_1518_;
}
}
static lean_object* _init_l_panic___at___00Lean_Compiler_LCNF_ExtractClosed_visitCode_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1519_; 
v___x_1519_ = l_Lean_Compiler_LCNF_instInhabitedCode_default__1___redArg();
return v___x_1519_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_ExtractClosed_visitCode_spec__0(lean_object* v_msg_1520_){
_start:
{
lean_object* v___x_1521_; lean_object* v___x_1522_; 
v___x_1521_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_ExtractClosed_visitCode_spec__0___closed__0, &l_panic___at___00Lean_Compiler_LCNF_ExtractClosed_visitCode_spec__0___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_ExtractClosed_visitCode_spec__0___closed__0);
v___x_1522_ = lean_panic_fn_borrowed(v___x_1521_, v_msg_1520_);
return v___x_1522_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__3(void){
_start:
{
lean_object* v___x_1526_; lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; lean_object* v___x_1530_; lean_object* v___x_1531_; 
v___x_1526_ = ((lean_object*)(l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__2));
v___x_1527_ = lean_unsigned_to_nat(9u);
v___x_1528_ = lean_unsigned_to_nat(658u);
v___x_1529_ = ((lean_object*)(l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__1));
v___x_1530_ = ((lean_object*)(l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__0));
v___x_1531_ = l_mkPanicMessageWithDecl(v___x_1530_, v___x_1529_, v___x_1528_, v___x_1527_, v___x_1526_);
return v___x_1531_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_ExtractClosed_visitCode_spec__1(lean_object* v_i_1534_, lean_object* v_as_1535_, lean_object* v___y_1536_, lean_object* v___y_1537_, lean_object* v___y_1538_, lean_object* v___y_1539_, lean_object* v___y_1540_, lean_object* v___y_1541_){
_start:
{
uint8_t v___x_1543_; 
v___x_1543_ = lean_is_scalar(v_i_1534_);
if (v___x_1543_ == 0)
{
lean_object* v___x_1544_; uint8_t v___x_1545_; 
v___x_1544_ = lean_array_get_size(v_as_1535_);
v___x_1545_ = lean_nat_dec_lt(v_i_1534_, v___x_1544_);
if (v___x_1545_ == 0)
{
lean_object* v___x_1546_; 
lean_dec(v_i_1534_);
v___x_1546_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1546_, 0, v_as_1535_);
return v___x_1546_;
}
else
{
lean_object* v_a_1547_; lean_object* v___y_1549_; 
v_a_1547_ = lean_array_fget_borrowed(v_as_1535_, v_i_1534_);
switch(lean_obj_tag(v_a_1547_))
{
case 0:
{
lean_object* v_code_1571_; 
v_code_1571_ = lean_ctor_get(v_a_1547_, 2);
lean_inc_ref(v_code_1571_);
v___y_1549_ = v_code_1571_;
goto v___jp_1548_;
}
case 1:
{
lean_object* v_code_1572_; 
v_code_1572_ = lean_ctor_get(v_a_1547_, 1);
lean_inc_ref(v_code_1572_);
v___y_1549_ = v_code_1572_;
goto v___jp_1548_;
}
default: 
{
lean_object* v_code_1573_; 
v_code_1573_ = lean_ctor_get(v_a_1547_, 0);
lean_inc_ref(v_code_1573_);
v___y_1549_ = v_code_1573_;
goto v___jp_1548_;
}
}
v___jp_1548_:
{
lean_object* v___x_1550_; 
v___x_1550_ = l_Lean_Compiler_LCNF_ExtractClosed_visitCode(v___y_1549_, v___y_1536_, v___y_1537_, v___y_1538_, v___y_1539_, v___y_1540_, v___y_1541_);
if (lean_obj_tag(v___x_1550_) == 0)
{
lean_object* v_a_1551_; lean_object* v___x_1552_; size_t v___x_1553_; size_t v___x_1554_; uint8_t v___x_1555_; 
v_a_1551_ = lean_ctor_get(v___x_1550_, 0);
lean_inc(v_a_1551_);
lean_dec_ref_known(v___x_1550_, 1);
lean_inc(v_a_1547_);
v___x_1552_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_1547_, v_a_1551_);
v___x_1553_ = lean_ptr_addr(v_a_1547_);
v___x_1554_ = lean_ptr_addr(v___x_1552_);
v___x_1555_ = lean_usize_dec_eq(v___x_1553_, v___x_1554_);
if (v___x_1555_ == 0)
{
lean_object* v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; 
v___x_1556_ = lean_unsigned_to_nat(1u);
v___x_1557_ = lean_nat_add(v_i_1534_, v___x_1556_);
v___x_1558_ = lean_array_fset(v_as_1535_, v_i_1534_, v___x_1552_);
lean_dec(v_i_1534_);
v_i_1534_ = v___x_1557_;
v_as_1535_ = v___x_1558_;
goto _start;
}
else
{
lean_object* v___x_1560_; lean_object* v___x_1561_; 
lean_dec_ref(v___x_1552_);
v___x_1560_ = lean_unsigned_to_nat(1u);
v___x_1561_ = lean_nat_add(v_i_1534_, v___x_1560_);
lean_dec(v_i_1534_);
v_i_1534_ = v___x_1561_;
goto _start;
}
}
else
{
lean_object* v_a_1563_; lean_object* v___x_1565_; uint8_t v_isShared_1566_; uint8_t v_isSharedCheck_1570_; 
lean_dec_ref(v_as_1535_);
lean_dec(v_i_1534_);
v_a_1563_ = lean_ctor_get(v___x_1550_, 0);
v_isSharedCheck_1570_ = !lean_is_exclusive(v___x_1550_);
if (v_isSharedCheck_1570_ == 0)
{
v___x_1565_ = v___x_1550_;
v_isShared_1566_ = v_isSharedCheck_1570_;
goto v_resetjp_1564_;
}
else
{
lean_inc(v_a_1563_);
lean_dec(v___x_1550_);
v___x_1565_ = lean_box(0);
v_isShared_1566_ = v_isSharedCheck_1570_;
goto v_resetjp_1564_;
}
v_resetjp_1564_:
{
lean_object* v___x_1568_; 
if (v_isShared_1566_ == 0)
{
v___x_1568_ = v___x_1565_;
goto v_reusejp_1567_;
}
else
{
lean_object* v_reuseFailAlloc_1569_; 
v_reuseFailAlloc_1569_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1569_, 0, v_a_1563_);
v___x_1568_ = v_reuseFailAlloc_1569_;
goto v_reusejp_1567_;
}
v_reusejp_1567_:
{
return v___x_1568_;
}
}
}
}
}
}
else
{
size_t v___x_1574_; lean_object* v___x_1575_; 
v___x_1574_ = lean_usize_of_nat(v_i_1534_);
lean_dec(v_i_1534_);
v___x_1575_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_ExtractClosed_visitCode_spec__1___usize(v___x_1574_, v_as_1535_, v___y_1536_, v___y_1537_, v___y_1538_, v___y_1539_, v___y_1540_, v___y_1541_);
return v___x_1575_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_visitCode(lean_object* v_code_1576_, lean_object* v_a_1577_, lean_object* v_a_1578_, lean_object* v_a_1579_, lean_object* v_a_1580_, lean_object* v_a_1581_, lean_object* v_a_1582_){
_start:
{
lean_object* v_decl_1585_; lean_object* v_k_1586_; lean_object* v___y_1587_; lean_object* v___y_1588_; lean_object* v___y_1589_; lean_object* v___y_1590_; lean_object* v___y_1591_; lean_object* v___y_1592_; 
switch(lean_obj_tag(v_code_1576_))
{
case 0:
{
lean_object* v_decl_1700_; lean_object* v_k_1701_; lean_object* v_value_1702_; lean_object* v___y_1704_; lean_object* v___y_1705_; lean_object* v___y_1706_; lean_object* v___y_1707_; lean_object* v___y_1708_; lean_object* v___y_1709_; 
v_decl_1700_ = lean_ctor_get(v_code_1576_, 0);
v_k_1701_ = lean_ctor_get(v_code_1576_, 1);
v_value_1702_ = lean_ctor_get(v_decl_1700_, 3);
lean_inc(v_value_1702_);
if (lean_obj_tag(v_value_1702_) == 3)
{
lean_object* v_declName_1900_; 
v_declName_1900_ = lean_ctor_get(v_value_1702_, 0);
if (lean_obj_tag(v_declName_1900_) == 1)
{
lean_object* v_pre_1901_; 
v_pre_1901_ = lean_ctor_get(v_declName_1900_, 0);
if (lean_obj_tag(v_pre_1901_) == 1)
{
lean_object* v_pre_1902_; 
v_pre_1902_ = lean_ctor_get(v_pre_1901_, 0);
if (lean_obj_tag(v_pre_1902_) == 0)
{
lean_object* v_args_1903_; lean_object* v_str_1904_; lean_object* v_str_1905_; lean_object* v___x_1906_; uint8_t v___x_1907_; 
v_args_1903_ = lean_ctor_get(v_value_1702_, 2);
v_str_1904_ = lean_ctor_get(v_declName_1900_, 1);
v_str_1905_ = lean_ctor_get(v_pre_1901_, 1);
v___x_1906_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral_identifyChain___closed__0));
v___x_1907_ = lean_string_dec_eq(v_str_1905_, v___x_1906_);
if (v___x_1907_ == 0)
{
v___y_1704_ = v_a_1577_;
v___y_1705_ = v_a_1578_;
v___y_1706_ = v_a_1579_;
v___y_1707_ = v_a_1580_;
v___y_1708_ = v_a_1581_;
v___y_1709_ = v_a_1582_;
goto v___jp_1703_;
}
else
{
lean_object* v___y_1909_; lean_object* v___y_1910_; lean_object* v___y_1911_; lean_object* v___y_1912_; lean_object* v___y_1913_; lean_object* v___y_1914_; lean_object* v_sizeId_2114_; lean_object* v___y_2115_; lean_object* v___y_2116_; lean_object* v___y_2117_; lean_object* v___y_2118_; lean_object* v___y_2119_; lean_object* v___y_2120_; lean_object* v___x_2247_; uint8_t v___x_2248_; 
v___x_2247_ = ((lean_object*)(l_Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral___closed__0));
v___x_2248_ = lean_string_dec_eq(v_str_1904_, v___x_2247_);
if (v___x_2248_ == 0)
{
lean_object* v___x_2249_; uint8_t v___x_2250_; 
v___x_2249_ = ((lean_object*)(l_Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral___closed__1));
v___x_2250_ = lean_string_dec_eq(v_str_1904_, v___x_2249_);
if (v___x_2250_ == 0)
{
v___y_1704_ = v_a_1577_;
v___y_1705_ = v_a_1578_;
v___y_1706_ = v_a_1579_;
v___y_1707_ = v_a_1580_;
v___y_1708_ = v_a_1581_;
v___y_1709_ = v_a_1582_;
goto v___jp_1703_;
}
else
{
lean_object* v___x_2251_; lean_object* v___x_2252_; uint8_t v___x_2253_; 
v___x_2251_ = lean_array_get_size(v_args_1903_);
v___x_2252_ = lean_unsigned_to_nat(2u);
v___x_2253_ = lean_nat_dec_eq(v___x_2251_, v___x_2252_);
if (v___x_2253_ == 0)
{
v___y_1704_ = v_a_1577_;
v___y_1705_ = v_a_1578_;
v___y_1706_ = v_a_1579_;
v___y_1707_ = v_a_1580_;
v___y_1708_ = v_a_1581_;
v___y_1709_ = v_a_1582_;
goto v___jp_1703_;
}
else
{
lean_object* v___x_2254_; lean_object* v___x_2255_; 
v___x_2254_ = lean_unsigned_to_nat(1u);
v___x_2255_ = lean_array_fget_borrowed(v_args_1903_, v___x_2254_);
if (lean_obj_tag(v___x_2255_) == 1)
{
lean_object* v_fvarId_2256_; 
v_fvarId_2256_ = lean_ctor_get(v___x_2255_, 0);
lean_inc(v_fvarId_2256_);
v_sizeId_2114_ = v_fvarId_2256_;
v___y_2115_ = v_a_1577_;
v___y_2116_ = v_a_1578_;
v___y_2117_ = v_a_1579_;
v___y_2118_ = v_a_1580_;
v___y_2119_ = v_a_1581_;
v___y_2120_ = v_a_1582_;
goto v___jp_2113_;
}
else
{
v___y_1704_ = v_a_1577_;
v___y_1705_ = v_a_1578_;
v___y_1706_ = v_a_1579_;
v___y_1707_ = v_a_1580_;
v___y_1708_ = v_a_1581_;
v___y_1709_ = v_a_1582_;
goto v___jp_1703_;
}
}
}
}
else
{
lean_object* v___x_2257_; lean_object* v___x_2258_; uint8_t v___x_2259_; 
v___x_2257_ = lean_array_get_size(v_args_1903_);
v___x_2258_ = lean_unsigned_to_nat(2u);
v___x_2259_ = lean_nat_dec_eq(v___x_2257_, v___x_2258_);
if (v___x_2259_ == 0)
{
v___y_1704_ = v_a_1577_;
v___y_1705_ = v_a_1578_;
v___y_1706_ = v_a_1579_;
v___y_1707_ = v_a_1580_;
v___y_1708_ = v_a_1581_;
v___y_1709_ = v_a_1582_;
goto v___jp_1703_;
}
else
{
lean_object* v___x_2260_; lean_object* v___x_2261_; 
v___x_2260_ = lean_unsigned_to_nat(1u);
v___x_2261_ = lean_array_fget_borrowed(v_args_1903_, v___x_2260_);
if (lean_obj_tag(v___x_2261_) == 1)
{
lean_object* v_fvarId_2262_; 
v_fvarId_2262_ = lean_ctor_get(v___x_2261_, 0);
lean_inc(v_fvarId_2262_);
v_sizeId_2114_ = v_fvarId_2262_;
v___y_2115_ = v_a_1577_;
v___y_2116_ = v_a_1578_;
v___y_2117_ = v_a_1579_;
v___y_2118_ = v_a_1580_;
v___y_2119_ = v_a_1581_;
v___y_2120_ = v_a_1582_;
goto v___jp_2113_;
}
else
{
v___y_1704_ = v_a_1577_;
v___y_1705_ = v_a_1578_;
v___y_1706_ = v_a_1579_;
v___y_1707_ = v_a_1580_;
v___y_1708_ = v_a_1581_;
v___y_1709_ = v_a_1582_;
goto v___jp_1703_;
}
}
}
v___jp_1908_:
{
lean_object* v___x_1915_; 
lean_inc_ref(v_k_1701_);
lean_inc_ref(v_decl_1700_);
v___x_1915_ = l_Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral(v_decl_1700_, v_k_1701_, v___y_1909_, v___y_1910_, v___y_1911_, v___y_1912_, v___y_1913_, v___y_1914_);
if (lean_obj_tag(v___x_1915_) == 0)
{
lean_object* v_a_1916_; 
v_a_1916_ = lean_ctor_get(v___x_1915_, 0);
lean_inc(v_a_1916_);
lean_dec_ref_known(v___x_1915_, 1);
if (lean_obj_tag(v_a_1916_) == 1)
{
lean_object* v___x_1918_; uint8_t v_isShared_1919_; uint8_t v_isSharedCheck_1988_; 
v_isSharedCheck_1988_ = !lean_is_exclusive(v_value_1702_);
if (v_isSharedCheck_1988_ == 0)
{
lean_object* v_unused_1989_; lean_object* v_unused_1990_; lean_object* v_unused_1991_; 
v_unused_1989_ = lean_ctor_get(v_value_1702_, 2);
lean_dec(v_unused_1989_);
v_unused_1990_ = lean_ctor_get(v_value_1702_, 1);
lean_dec(v_unused_1990_);
v_unused_1991_ = lean_ctor_get(v_value_1702_, 0);
lean_dec(v_unused_1991_);
v___x_1918_ = v_value_1702_;
v_isShared_1919_ = v_isSharedCheck_1988_;
goto v_resetjp_1917_;
}
else
{
lean_dec(v_value_1702_);
v___x_1918_ = lean_box(0);
v_isShared_1919_ = v_isSharedCheck_1988_;
goto v_resetjp_1917_;
}
v_resetjp_1917_:
{
lean_object* v_val_1920_; lean_object* v_fst_1921_; lean_object* v_snd_1922_; lean_object* v___x_1923_; 
v_val_1920_ = lean_ctor_get(v_a_1916_, 0);
lean_inc(v_val_1920_);
lean_dec_ref_known(v_a_1916_, 1);
v_fst_1921_ = lean_ctor_get(v_val_1920_, 0);
lean_inc_n(v_fst_1921_, 2);
v_snd_1922_ = lean_ctor_get(v_val_1920_, 1);
lean_inc(v_snd_1922_);
lean_dec(v_val_1920_);
v___x_1923_ = l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction(v_fst_1921_, v___y_1909_, v___y_1910_, v___y_1911_, v___y_1912_, v___y_1913_, v___y_1914_);
if (lean_obj_tag(v___x_1923_) == 0)
{
lean_object* v_a_1924_; uint8_t v___x_1925_; lean_object* v___x_1926_; lean_object* v___x_1927_; lean_object* v___x_1929_; 
v_a_1924_ = lean_ctor_get(v___x_1923_, 0);
lean_inc(v_a_1924_);
lean_dec_ref_known(v___x_1923_, 1);
v___x_1925_ = 0;
v___x_1926_ = lean_box(0);
v___x_1927_ = ((lean_object*)(l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__4));
if (v_isShared_1919_ == 0)
{
lean_ctor_set(v___x_1918_, 2, v___x_1927_);
lean_ctor_set(v___x_1918_, 1, v___x_1926_);
lean_ctor_set(v___x_1918_, 0, v_a_1924_);
v___x_1929_ = v___x_1918_;
goto v_reusejp_1928_;
}
else
{
lean_object* v_reuseFailAlloc_1979_; 
v_reuseFailAlloc_1979_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1979_, 0, v_a_1924_);
lean_ctor_set(v_reuseFailAlloc_1979_, 1, v___x_1926_);
lean_ctor_set(v_reuseFailAlloc_1979_, 2, v___x_1927_);
v___x_1929_ = v_reuseFailAlloc_1979_;
goto v_reusejp_1928_;
}
v_reusejp_1928_:
{
lean_object* v___x_1930_; 
v___x_1930_ = l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(v___x_1925_, v_fst_1921_, v___x_1929_, v___y_1912_);
if (lean_obj_tag(v___x_1930_) == 0)
{
lean_object* v_a_1931_; lean_object* v___x_1932_; 
v_a_1931_ = lean_ctor_get(v___x_1930_, 0);
lean_inc(v_a_1931_);
lean_dec_ref_known(v___x_1930_, 1);
v___x_1932_ = l_Lean_Compiler_LCNF_ExtractClosed_visitCode(v_snd_1922_, v___y_1909_, v___y_1910_, v___y_1911_, v___y_1912_, v___y_1913_, v___y_1914_);
if (lean_obj_tag(v___x_1932_) == 0)
{
lean_object* v_a_1933_; lean_object* v___x_1935_; uint8_t v_isShared_1936_; uint8_t v_isSharedCheck_1970_; 
v_a_1933_ = lean_ctor_get(v___x_1932_, 0);
v_isSharedCheck_1970_ = !lean_is_exclusive(v___x_1932_);
if (v_isSharedCheck_1970_ == 0)
{
v___x_1935_ = v___x_1932_;
v_isShared_1936_ = v_isSharedCheck_1970_;
goto v_resetjp_1934_;
}
else
{
lean_inc(v_a_1933_);
lean_dec(v___x_1932_);
v___x_1935_ = lean_box(0);
v_isShared_1936_ = v_isSharedCheck_1970_;
goto v_resetjp_1934_;
}
v_resetjp_1934_:
{
size_t v___x_1937_; size_t v___x_1938_; uint8_t v___x_1939_; 
v___x_1937_ = lean_ptr_addr(v_k_1701_);
v___x_1938_ = lean_ptr_addr(v_a_1933_);
v___x_1939_ = lean_usize_dec_eq(v___x_1937_, v___x_1938_);
if (v___x_1939_ == 0)
{
lean_object* v___x_1941_; uint8_t v_isShared_1942_; uint8_t v_isSharedCheck_1949_; 
v_isSharedCheck_1949_ = !lean_is_exclusive(v_code_1576_);
if (v_isSharedCheck_1949_ == 0)
{
lean_object* v_unused_1950_; lean_object* v_unused_1951_; 
v_unused_1950_ = lean_ctor_get(v_code_1576_, 1);
lean_dec(v_unused_1950_);
v_unused_1951_ = lean_ctor_get(v_code_1576_, 0);
lean_dec(v_unused_1951_);
v___x_1941_ = v_code_1576_;
v_isShared_1942_ = v_isSharedCheck_1949_;
goto v_resetjp_1940_;
}
else
{
lean_dec(v_code_1576_);
v___x_1941_ = lean_box(0);
v_isShared_1942_ = v_isSharedCheck_1949_;
goto v_resetjp_1940_;
}
v_resetjp_1940_:
{
lean_object* v___x_1944_; 
if (v_isShared_1942_ == 0)
{
lean_ctor_set(v___x_1941_, 1, v_a_1933_);
lean_ctor_set(v___x_1941_, 0, v_a_1931_);
v___x_1944_ = v___x_1941_;
goto v_reusejp_1943_;
}
else
{
lean_object* v_reuseFailAlloc_1948_; 
v_reuseFailAlloc_1948_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1948_, 0, v_a_1931_);
lean_ctor_set(v_reuseFailAlloc_1948_, 1, v_a_1933_);
v___x_1944_ = v_reuseFailAlloc_1948_;
goto v_reusejp_1943_;
}
v_reusejp_1943_:
{
lean_object* v___x_1946_; 
if (v_isShared_1936_ == 0)
{
lean_ctor_set(v___x_1935_, 0, v___x_1944_);
v___x_1946_ = v___x_1935_;
goto v_reusejp_1945_;
}
else
{
lean_object* v_reuseFailAlloc_1947_; 
v_reuseFailAlloc_1947_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1947_, 0, v___x_1944_);
v___x_1946_ = v_reuseFailAlloc_1947_;
goto v_reusejp_1945_;
}
v_reusejp_1945_:
{
return v___x_1946_;
}
}
}
}
else
{
size_t v___x_1952_; size_t v___x_1953_; uint8_t v___x_1954_; 
v___x_1952_ = lean_ptr_addr(v_decl_1700_);
v___x_1953_ = lean_ptr_addr(v_a_1931_);
v___x_1954_ = lean_usize_dec_eq(v___x_1952_, v___x_1953_);
if (v___x_1954_ == 0)
{
lean_object* v___x_1956_; uint8_t v_isShared_1957_; uint8_t v_isSharedCheck_1964_; 
v_isSharedCheck_1964_ = !lean_is_exclusive(v_code_1576_);
if (v_isSharedCheck_1964_ == 0)
{
lean_object* v_unused_1965_; lean_object* v_unused_1966_; 
v_unused_1965_ = lean_ctor_get(v_code_1576_, 1);
lean_dec(v_unused_1965_);
v_unused_1966_ = lean_ctor_get(v_code_1576_, 0);
lean_dec(v_unused_1966_);
v___x_1956_ = v_code_1576_;
v_isShared_1957_ = v_isSharedCheck_1964_;
goto v_resetjp_1955_;
}
else
{
lean_dec(v_code_1576_);
v___x_1956_ = lean_box(0);
v_isShared_1957_ = v_isSharedCheck_1964_;
goto v_resetjp_1955_;
}
v_resetjp_1955_:
{
lean_object* v___x_1959_; 
if (v_isShared_1957_ == 0)
{
lean_ctor_set(v___x_1956_, 1, v_a_1933_);
lean_ctor_set(v___x_1956_, 0, v_a_1931_);
v___x_1959_ = v___x_1956_;
goto v_reusejp_1958_;
}
else
{
lean_object* v_reuseFailAlloc_1963_; 
v_reuseFailAlloc_1963_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1963_, 0, v_a_1931_);
lean_ctor_set(v_reuseFailAlloc_1963_, 1, v_a_1933_);
v___x_1959_ = v_reuseFailAlloc_1963_;
goto v_reusejp_1958_;
}
v_reusejp_1958_:
{
lean_object* v___x_1961_; 
if (v_isShared_1936_ == 0)
{
lean_ctor_set(v___x_1935_, 0, v___x_1959_);
v___x_1961_ = v___x_1935_;
goto v_reusejp_1960_;
}
else
{
lean_object* v_reuseFailAlloc_1962_; 
v_reuseFailAlloc_1962_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1962_, 0, v___x_1959_);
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
else
{
lean_object* v___x_1968_; 
lean_dec(v_a_1933_);
lean_dec(v_a_1931_);
if (v_isShared_1936_ == 0)
{
lean_ctor_set(v___x_1935_, 0, v_code_1576_);
v___x_1968_ = v___x_1935_;
goto v_reusejp_1967_;
}
else
{
lean_object* v_reuseFailAlloc_1969_; 
v_reuseFailAlloc_1969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1969_, 0, v_code_1576_);
v___x_1968_ = v_reuseFailAlloc_1969_;
goto v_reusejp_1967_;
}
v_reusejp_1967_:
{
return v___x_1968_;
}
}
}
}
}
else
{
lean_dec(v_a_1931_);
lean_dec_ref_known(v_code_1576_, 2);
return v___x_1932_;
}
}
else
{
lean_object* v_a_1971_; lean_object* v___x_1973_; uint8_t v_isShared_1974_; uint8_t v_isSharedCheck_1978_; 
lean_dec(v_snd_1922_);
lean_dec_ref_known(v_code_1576_, 2);
v_a_1971_ = lean_ctor_get(v___x_1930_, 0);
v_isSharedCheck_1978_ = !lean_is_exclusive(v___x_1930_);
if (v_isSharedCheck_1978_ == 0)
{
v___x_1973_ = v___x_1930_;
v_isShared_1974_ = v_isSharedCheck_1978_;
goto v_resetjp_1972_;
}
else
{
lean_inc(v_a_1971_);
lean_dec(v___x_1930_);
v___x_1973_ = lean_box(0);
v_isShared_1974_ = v_isSharedCheck_1978_;
goto v_resetjp_1972_;
}
v_resetjp_1972_:
{
lean_object* v___x_1976_; 
if (v_isShared_1974_ == 0)
{
v___x_1976_ = v___x_1973_;
goto v_reusejp_1975_;
}
else
{
lean_object* v_reuseFailAlloc_1977_; 
v_reuseFailAlloc_1977_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1977_, 0, v_a_1971_);
v___x_1976_ = v_reuseFailAlloc_1977_;
goto v_reusejp_1975_;
}
v_reusejp_1975_:
{
return v___x_1976_;
}
}
}
}
}
else
{
lean_object* v_a_1980_; lean_object* v___x_1982_; uint8_t v_isShared_1983_; uint8_t v_isSharedCheck_1987_; 
lean_dec(v_snd_1922_);
lean_dec(v_fst_1921_);
lean_del_object(v___x_1918_);
lean_dec_ref_known(v_code_1576_, 2);
v_a_1980_ = lean_ctor_get(v___x_1923_, 0);
v_isSharedCheck_1987_ = !lean_is_exclusive(v___x_1923_);
if (v_isSharedCheck_1987_ == 0)
{
v___x_1982_ = v___x_1923_;
v_isShared_1983_ = v_isSharedCheck_1987_;
goto v_resetjp_1981_;
}
else
{
lean_inc(v_a_1980_);
lean_dec(v___x_1923_);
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
else
{
lean_object* v___x_1992_; 
lean_dec(v_a_1916_);
v___x_1992_ = l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue(v___x_1907_, v_value_1702_, v___y_1909_, v___y_1910_, v___y_1911_, v___y_1912_, v___y_1913_, v___y_1914_);
if (lean_obj_tag(v___x_1992_) == 0)
{
lean_object* v_a_1993_; uint8_t v___x_1994_; 
v_a_1993_ = lean_ctor_get(v___x_1992_, 0);
lean_inc(v_a_1993_);
lean_dec_ref_known(v___x_1992_, 1);
v___x_1994_ = lean_unbox(v_a_1993_);
lean_dec(v_a_1993_);
if (v___x_1994_ == 0)
{
lean_object* v___x_1995_; 
lean_inc_ref(v_k_1701_);
v___x_1995_ = l_Lean_Compiler_LCNF_ExtractClosed_visitCode(v_k_1701_, v___y_1909_, v___y_1910_, v___y_1911_, v___y_1912_, v___y_1913_, v___y_1914_);
if (lean_obj_tag(v___x_1995_) == 0)
{
lean_object* v_a_1996_; lean_object* v___x_1998_; uint8_t v_isShared_1999_; uint8_t v_isSharedCheck_2033_; 
v_a_1996_ = lean_ctor_get(v___x_1995_, 0);
v_isSharedCheck_2033_ = !lean_is_exclusive(v___x_1995_);
if (v_isSharedCheck_2033_ == 0)
{
v___x_1998_ = v___x_1995_;
v_isShared_1999_ = v_isSharedCheck_2033_;
goto v_resetjp_1997_;
}
else
{
lean_inc(v_a_1996_);
lean_dec(v___x_1995_);
v___x_1998_ = lean_box(0);
v_isShared_1999_ = v_isSharedCheck_2033_;
goto v_resetjp_1997_;
}
v_resetjp_1997_:
{
size_t v___x_2000_; size_t v___x_2001_; uint8_t v___x_2002_; 
v___x_2000_ = lean_ptr_addr(v_k_1701_);
v___x_2001_ = lean_ptr_addr(v_a_1996_);
v___x_2002_ = lean_usize_dec_eq(v___x_2000_, v___x_2001_);
if (v___x_2002_ == 0)
{
lean_object* v___x_2004_; uint8_t v_isShared_2005_; uint8_t v_isSharedCheck_2012_; 
lean_inc_ref(v_decl_1700_);
v_isSharedCheck_2012_ = !lean_is_exclusive(v_code_1576_);
if (v_isSharedCheck_2012_ == 0)
{
lean_object* v_unused_2013_; lean_object* v_unused_2014_; 
v_unused_2013_ = lean_ctor_get(v_code_1576_, 1);
lean_dec(v_unused_2013_);
v_unused_2014_ = lean_ctor_get(v_code_1576_, 0);
lean_dec(v_unused_2014_);
v___x_2004_ = v_code_1576_;
v_isShared_2005_ = v_isSharedCheck_2012_;
goto v_resetjp_2003_;
}
else
{
lean_dec(v_code_1576_);
v___x_2004_ = lean_box(0);
v_isShared_2005_ = v_isSharedCheck_2012_;
goto v_resetjp_2003_;
}
v_resetjp_2003_:
{
lean_object* v___x_2007_; 
if (v_isShared_2005_ == 0)
{
lean_ctor_set(v___x_2004_, 1, v_a_1996_);
v___x_2007_ = v___x_2004_;
goto v_reusejp_2006_;
}
else
{
lean_object* v_reuseFailAlloc_2011_; 
v_reuseFailAlloc_2011_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2011_, 0, v_decl_1700_);
lean_ctor_set(v_reuseFailAlloc_2011_, 1, v_a_1996_);
v___x_2007_ = v_reuseFailAlloc_2011_;
goto v_reusejp_2006_;
}
v_reusejp_2006_:
{
lean_object* v___x_2009_; 
if (v_isShared_1999_ == 0)
{
lean_ctor_set(v___x_1998_, 0, v___x_2007_);
v___x_2009_ = v___x_1998_;
goto v_reusejp_2008_;
}
else
{
lean_object* v_reuseFailAlloc_2010_; 
v_reuseFailAlloc_2010_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2010_, 0, v___x_2007_);
v___x_2009_ = v_reuseFailAlloc_2010_;
goto v_reusejp_2008_;
}
v_reusejp_2008_:
{
return v___x_2009_;
}
}
}
}
else
{
size_t v___x_2015_; size_t v___x_2016_; uint8_t v___x_2017_; 
v___x_2015_ = lean_ptr_addr(v_decl_1700_);
v___x_2016_ = lean_ptr_addr(v_decl_1700_);
v___x_2017_ = lean_usize_dec_eq(v___x_2015_, v___x_2016_);
if (v___x_2017_ == 0)
{
lean_object* v___x_2019_; uint8_t v_isShared_2020_; uint8_t v_isSharedCheck_2027_; 
lean_inc_ref(v_decl_1700_);
v_isSharedCheck_2027_ = !lean_is_exclusive(v_code_1576_);
if (v_isSharedCheck_2027_ == 0)
{
lean_object* v_unused_2028_; lean_object* v_unused_2029_; 
v_unused_2028_ = lean_ctor_get(v_code_1576_, 1);
lean_dec(v_unused_2028_);
v_unused_2029_ = lean_ctor_get(v_code_1576_, 0);
lean_dec(v_unused_2029_);
v___x_2019_ = v_code_1576_;
v_isShared_2020_ = v_isSharedCheck_2027_;
goto v_resetjp_2018_;
}
else
{
lean_dec(v_code_1576_);
v___x_2019_ = lean_box(0);
v_isShared_2020_ = v_isSharedCheck_2027_;
goto v_resetjp_2018_;
}
v_resetjp_2018_:
{
lean_object* v___x_2022_; 
if (v_isShared_2020_ == 0)
{
lean_ctor_set(v___x_2019_, 1, v_a_1996_);
v___x_2022_ = v___x_2019_;
goto v_reusejp_2021_;
}
else
{
lean_object* v_reuseFailAlloc_2026_; 
v_reuseFailAlloc_2026_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2026_, 0, v_decl_1700_);
lean_ctor_set(v_reuseFailAlloc_2026_, 1, v_a_1996_);
v___x_2022_ = v_reuseFailAlloc_2026_;
goto v_reusejp_2021_;
}
v_reusejp_2021_:
{
lean_object* v___x_2024_; 
if (v_isShared_1999_ == 0)
{
lean_ctor_set(v___x_1998_, 0, v___x_2022_);
v___x_2024_ = v___x_1998_;
goto v_reusejp_2023_;
}
else
{
lean_object* v_reuseFailAlloc_2025_; 
v_reuseFailAlloc_2025_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2025_, 0, v___x_2022_);
v___x_2024_ = v_reuseFailAlloc_2025_;
goto v_reusejp_2023_;
}
v_reusejp_2023_:
{
return v___x_2024_;
}
}
}
}
else
{
lean_object* v___x_2031_; 
lean_dec(v_a_1996_);
if (v_isShared_1999_ == 0)
{
lean_ctor_set(v___x_1998_, 0, v_code_1576_);
v___x_2031_ = v___x_1998_;
goto v_reusejp_2030_;
}
else
{
lean_object* v_reuseFailAlloc_2032_; 
v_reuseFailAlloc_2032_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2032_, 0, v_code_1576_);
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
}
else
{
lean_dec_ref_known(v_code_1576_, 2);
return v___x_1995_;
}
}
else
{
lean_object* v___x_2034_; 
lean_inc_ref(v_decl_1700_);
v___x_2034_ = l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction(v_decl_1700_, v___y_1909_, v___y_1910_, v___y_1911_, v___y_1912_, v___y_1913_, v___y_1914_);
if (lean_obj_tag(v___x_2034_) == 0)
{
lean_object* v_a_2035_; uint8_t v___x_2036_; lean_object* v___x_2037_; lean_object* v___x_2038_; lean_object* v___x_2039_; lean_object* v___x_2040_; 
v_a_2035_ = lean_ctor_get(v___x_2034_, 0);
lean_inc(v_a_2035_);
lean_dec_ref_known(v___x_2034_, 1);
v___x_2036_ = 0;
v___x_2037_ = lean_box(0);
v___x_2038_ = ((lean_object*)(l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__4));
v___x_2039_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_2039_, 0, v_a_2035_);
lean_ctor_set(v___x_2039_, 1, v___x_2037_);
lean_ctor_set(v___x_2039_, 2, v___x_2038_);
lean_inc_ref(v_decl_1700_);
v___x_2040_ = l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(v___x_2036_, v_decl_1700_, v___x_2039_, v___y_1912_);
if (lean_obj_tag(v___x_2040_) == 0)
{
lean_object* v_a_2041_; lean_object* v___x_2042_; 
v_a_2041_ = lean_ctor_get(v___x_2040_, 0);
lean_inc(v_a_2041_);
lean_dec_ref_known(v___x_2040_, 1);
lean_inc_ref(v_k_1701_);
v___x_2042_ = l_Lean_Compiler_LCNF_ExtractClosed_visitCode(v_k_1701_, v___y_1909_, v___y_1910_, v___y_1911_, v___y_1912_, v___y_1913_, v___y_1914_);
if (lean_obj_tag(v___x_2042_) == 0)
{
lean_object* v_a_2043_; lean_object* v___x_2045_; uint8_t v_isShared_2046_; uint8_t v_isSharedCheck_2080_; 
v_a_2043_ = lean_ctor_get(v___x_2042_, 0);
v_isSharedCheck_2080_ = !lean_is_exclusive(v___x_2042_);
if (v_isSharedCheck_2080_ == 0)
{
v___x_2045_ = v___x_2042_;
v_isShared_2046_ = v_isSharedCheck_2080_;
goto v_resetjp_2044_;
}
else
{
lean_inc(v_a_2043_);
lean_dec(v___x_2042_);
v___x_2045_ = lean_box(0);
v_isShared_2046_ = v_isSharedCheck_2080_;
goto v_resetjp_2044_;
}
v_resetjp_2044_:
{
size_t v___x_2047_; size_t v___x_2048_; uint8_t v___x_2049_; 
v___x_2047_ = lean_ptr_addr(v_k_1701_);
v___x_2048_ = lean_ptr_addr(v_a_2043_);
v___x_2049_ = lean_usize_dec_eq(v___x_2047_, v___x_2048_);
if (v___x_2049_ == 0)
{
lean_object* v___x_2051_; uint8_t v_isShared_2052_; uint8_t v_isSharedCheck_2059_; 
v_isSharedCheck_2059_ = !lean_is_exclusive(v_code_1576_);
if (v_isSharedCheck_2059_ == 0)
{
lean_object* v_unused_2060_; lean_object* v_unused_2061_; 
v_unused_2060_ = lean_ctor_get(v_code_1576_, 1);
lean_dec(v_unused_2060_);
v_unused_2061_ = lean_ctor_get(v_code_1576_, 0);
lean_dec(v_unused_2061_);
v___x_2051_ = v_code_1576_;
v_isShared_2052_ = v_isSharedCheck_2059_;
goto v_resetjp_2050_;
}
else
{
lean_dec(v_code_1576_);
v___x_2051_ = lean_box(0);
v_isShared_2052_ = v_isSharedCheck_2059_;
goto v_resetjp_2050_;
}
v_resetjp_2050_:
{
lean_object* v___x_2054_; 
if (v_isShared_2052_ == 0)
{
lean_ctor_set(v___x_2051_, 1, v_a_2043_);
lean_ctor_set(v___x_2051_, 0, v_a_2041_);
v___x_2054_ = v___x_2051_;
goto v_reusejp_2053_;
}
else
{
lean_object* v_reuseFailAlloc_2058_; 
v_reuseFailAlloc_2058_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2058_, 0, v_a_2041_);
lean_ctor_set(v_reuseFailAlloc_2058_, 1, v_a_2043_);
v___x_2054_ = v_reuseFailAlloc_2058_;
goto v_reusejp_2053_;
}
v_reusejp_2053_:
{
lean_object* v___x_2056_; 
if (v_isShared_2046_ == 0)
{
lean_ctor_set(v___x_2045_, 0, v___x_2054_);
v___x_2056_ = v___x_2045_;
goto v_reusejp_2055_;
}
else
{
lean_object* v_reuseFailAlloc_2057_; 
v_reuseFailAlloc_2057_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2057_, 0, v___x_2054_);
v___x_2056_ = v_reuseFailAlloc_2057_;
goto v_reusejp_2055_;
}
v_reusejp_2055_:
{
return v___x_2056_;
}
}
}
}
else
{
size_t v___x_2062_; size_t v___x_2063_; uint8_t v___x_2064_; 
v___x_2062_ = lean_ptr_addr(v_decl_1700_);
v___x_2063_ = lean_ptr_addr(v_a_2041_);
v___x_2064_ = lean_usize_dec_eq(v___x_2062_, v___x_2063_);
if (v___x_2064_ == 0)
{
lean_object* v___x_2066_; uint8_t v_isShared_2067_; uint8_t v_isSharedCheck_2074_; 
v_isSharedCheck_2074_ = !lean_is_exclusive(v_code_1576_);
if (v_isSharedCheck_2074_ == 0)
{
lean_object* v_unused_2075_; lean_object* v_unused_2076_; 
v_unused_2075_ = lean_ctor_get(v_code_1576_, 1);
lean_dec(v_unused_2075_);
v_unused_2076_ = lean_ctor_get(v_code_1576_, 0);
lean_dec(v_unused_2076_);
v___x_2066_ = v_code_1576_;
v_isShared_2067_ = v_isSharedCheck_2074_;
goto v_resetjp_2065_;
}
else
{
lean_dec(v_code_1576_);
v___x_2066_ = lean_box(0);
v_isShared_2067_ = v_isSharedCheck_2074_;
goto v_resetjp_2065_;
}
v_resetjp_2065_:
{
lean_object* v___x_2069_; 
if (v_isShared_2067_ == 0)
{
lean_ctor_set(v___x_2066_, 1, v_a_2043_);
lean_ctor_set(v___x_2066_, 0, v_a_2041_);
v___x_2069_ = v___x_2066_;
goto v_reusejp_2068_;
}
else
{
lean_object* v_reuseFailAlloc_2073_; 
v_reuseFailAlloc_2073_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2073_, 0, v_a_2041_);
lean_ctor_set(v_reuseFailAlloc_2073_, 1, v_a_2043_);
v___x_2069_ = v_reuseFailAlloc_2073_;
goto v_reusejp_2068_;
}
v_reusejp_2068_:
{
lean_object* v___x_2071_; 
if (v_isShared_2046_ == 0)
{
lean_ctor_set(v___x_2045_, 0, v___x_2069_);
v___x_2071_ = v___x_2045_;
goto v_reusejp_2070_;
}
else
{
lean_object* v_reuseFailAlloc_2072_; 
v_reuseFailAlloc_2072_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2072_, 0, v___x_2069_);
v___x_2071_ = v_reuseFailAlloc_2072_;
goto v_reusejp_2070_;
}
v_reusejp_2070_:
{
return v___x_2071_;
}
}
}
}
else
{
lean_object* v___x_2078_; 
lean_dec(v_a_2043_);
lean_dec(v_a_2041_);
if (v_isShared_2046_ == 0)
{
lean_ctor_set(v___x_2045_, 0, v_code_1576_);
v___x_2078_ = v___x_2045_;
goto v_reusejp_2077_;
}
else
{
lean_object* v_reuseFailAlloc_2079_; 
v_reuseFailAlloc_2079_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2079_, 0, v_code_1576_);
v___x_2078_ = v_reuseFailAlloc_2079_;
goto v_reusejp_2077_;
}
v_reusejp_2077_:
{
return v___x_2078_;
}
}
}
}
}
else
{
lean_dec(v_a_2041_);
lean_dec_ref_known(v_code_1576_, 2);
return v___x_2042_;
}
}
else
{
lean_object* v_a_2081_; lean_object* v___x_2083_; uint8_t v_isShared_2084_; uint8_t v_isSharedCheck_2088_; 
lean_dec_ref_known(v_code_1576_, 2);
v_a_2081_ = lean_ctor_get(v___x_2040_, 0);
v_isSharedCheck_2088_ = !lean_is_exclusive(v___x_2040_);
if (v_isSharedCheck_2088_ == 0)
{
v___x_2083_ = v___x_2040_;
v_isShared_2084_ = v_isSharedCheck_2088_;
goto v_resetjp_2082_;
}
else
{
lean_inc(v_a_2081_);
lean_dec(v___x_2040_);
v___x_2083_ = lean_box(0);
v_isShared_2084_ = v_isSharedCheck_2088_;
goto v_resetjp_2082_;
}
v_resetjp_2082_:
{
lean_object* v___x_2086_; 
if (v_isShared_2084_ == 0)
{
v___x_2086_ = v___x_2083_;
goto v_reusejp_2085_;
}
else
{
lean_object* v_reuseFailAlloc_2087_; 
v_reuseFailAlloc_2087_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2087_, 0, v_a_2081_);
v___x_2086_ = v_reuseFailAlloc_2087_;
goto v_reusejp_2085_;
}
v_reusejp_2085_:
{
return v___x_2086_;
}
}
}
}
else
{
lean_object* v_a_2089_; lean_object* v___x_2091_; uint8_t v_isShared_2092_; uint8_t v_isSharedCheck_2096_; 
lean_dec_ref_known(v_code_1576_, 2);
v_a_2089_ = lean_ctor_get(v___x_2034_, 0);
v_isSharedCheck_2096_ = !lean_is_exclusive(v___x_2034_);
if (v_isSharedCheck_2096_ == 0)
{
v___x_2091_ = v___x_2034_;
v_isShared_2092_ = v_isSharedCheck_2096_;
goto v_resetjp_2090_;
}
else
{
lean_inc(v_a_2089_);
lean_dec(v___x_2034_);
v___x_2091_ = lean_box(0);
v_isShared_2092_ = v_isSharedCheck_2096_;
goto v_resetjp_2090_;
}
v_resetjp_2090_:
{
lean_object* v___x_2094_; 
if (v_isShared_2092_ == 0)
{
v___x_2094_ = v___x_2091_;
goto v_reusejp_2093_;
}
else
{
lean_object* v_reuseFailAlloc_2095_; 
v_reuseFailAlloc_2095_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2095_, 0, v_a_2089_);
v___x_2094_ = v_reuseFailAlloc_2095_;
goto v_reusejp_2093_;
}
v_reusejp_2093_:
{
return v___x_2094_;
}
}
}
}
}
else
{
lean_object* v_a_2097_; lean_object* v___x_2099_; uint8_t v_isShared_2100_; uint8_t v_isSharedCheck_2104_; 
lean_dec_ref_known(v_code_1576_, 2);
v_a_2097_ = lean_ctor_get(v___x_1992_, 0);
v_isSharedCheck_2104_ = !lean_is_exclusive(v___x_1992_);
if (v_isSharedCheck_2104_ == 0)
{
v___x_2099_ = v___x_1992_;
v_isShared_2100_ = v_isSharedCheck_2104_;
goto v_resetjp_2098_;
}
else
{
lean_inc(v_a_2097_);
lean_dec(v___x_1992_);
v___x_2099_ = lean_box(0);
v_isShared_2100_ = v_isSharedCheck_2104_;
goto v_resetjp_2098_;
}
v_resetjp_2098_:
{
lean_object* v___x_2102_; 
if (v_isShared_2100_ == 0)
{
v___x_2102_ = v___x_2099_;
goto v_reusejp_2101_;
}
else
{
lean_object* v_reuseFailAlloc_2103_; 
v_reuseFailAlloc_2103_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2103_, 0, v_a_2097_);
v___x_2102_ = v_reuseFailAlloc_2103_;
goto v_reusejp_2101_;
}
v_reusejp_2101_:
{
return v___x_2102_;
}
}
}
}
}
else
{
lean_object* v_a_2105_; lean_object* v___x_2107_; uint8_t v_isShared_2108_; uint8_t v_isSharedCheck_2112_; 
lean_dec_ref_known(v_value_1702_, 3);
lean_dec_ref_known(v_code_1576_, 2);
v_a_2105_ = lean_ctor_get(v___x_1915_, 0);
v_isSharedCheck_2112_ = !lean_is_exclusive(v___x_1915_);
if (v_isSharedCheck_2112_ == 0)
{
v___x_2107_ = v___x_1915_;
v_isShared_2108_ = v_isSharedCheck_2112_;
goto v_resetjp_2106_;
}
else
{
lean_inc(v_a_2105_);
lean_dec(v___x_1915_);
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
v___jp_2113_:
{
uint8_t v___x_2121_; lean_object* v___x_2122_; 
v___x_2121_ = 0;
v___x_2122_ = l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(v___x_2121_, v_sizeId_2114_, v___y_2118_);
lean_dec(v_sizeId_2114_);
if (lean_obj_tag(v___x_2122_) == 0)
{
lean_object* v_a_2123_; 
v_a_2123_ = lean_ctor_get(v___x_2122_, 0);
lean_inc(v_a_2123_);
lean_dec_ref_known(v___x_2122_, 1);
if (lean_obj_tag(v_a_2123_) == 1)
{
lean_object* v_val_2124_; 
v_val_2124_ = lean_ctor_get(v_a_2123_, 0);
lean_inc(v_val_2124_);
lean_dec_ref_known(v_a_2123_, 1);
if (lean_obj_tag(v_val_2124_) == 0)
{
lean_object* v_value_2125_; 
v_value_2125_ = lean_ctor_get(v_val_2124_, 0);
lean_inc_ref(v_value_2125_);
lean_dec_ref_known(v_val_2124_, 1);
if (lean_obj_tag(v_value_2125_) == 0)
{
lean_object* v___x_2127_; uint8_t v_isShared_2128_; uint8_t v_isSharedCheck_2235_; 
v_isSharedCheck_2235_ = !lean_is_exclusive(v_value_1702_);
if (v_isSharedCheck_2235_ == 0)
{
lean_object* v_unused_2236_; lean_object* v_unused_2237_; lean_object* v_unused_2238_; 
v_unused_2236_ = lean_ctor_get(v_value_1702_, 2);
lean_dec(v_unused_2236_);
v_unused_2237_ = lean_ctor_get(v_value_1702_, 1);
lean_dec(v_unused_2237_);
v_unused_2238_ = lean_ctor_get(v_value_1702_, 0);
lean_dec(v_unused_2238_);
v___x_2127_ = v_value_1702_;
v_isShared_2128_ = v_isSharedCheck_2235_;
goto v_resetjp_2126_;
}
else
{
lean_dec(v_value_1702_);
v___x_2127_ = lean_box(0);
v_isShared_2128_ = v_isSharedCheck_2235_;
goto v_resetjp_2126_;
}
v_resetjp_2126_:
{
lean_object* v_val_2129_; lean_object* v___x_2130_; uint8_t v___x_2131_; 
v_val_2129_ = lean_ctor_get(v_value_2125_, 0);
lean_inc(v_val_2129_);
lean_dec_ref_known(v_value_2125_, 1);
v___x_2130_ = lean_unsigned_to_nat(0u);
v___x_2131_ = lean_nat_dec_eq(v_val_2129_, v___x_2130_);
lean_dec(v_val_2129_);
if (v___x_2131_ == 0)
{
lean_object* v___x_2132_; 
lean_del_object(v___x_2127_);
lean_inc_ref(v_k_1701_);
v___x_2132_ = l_Lean_Compiler_LCNF_ExtractClosed_visitCode(v_k_1701_, v___y_2115_, v___y_2116_, v___y_2117_, v___y_2118_, v___y_2119_, v___y_2120_);
if (lean_obj_tag(v___x_2132_) == 0)
{
lean_object* v_a_2133_; lean_object* v___x_2135_; uint8_t v_isShared_2136_; uint8_t v_isSharedCheck_2170_; 
v_a_2133_ = lean_ctor_get(v___x_2132_, 0);
v_isSharedCheck_2170_ = !lean_is_exclusive(v___x_2132_);
if (v_isSharedCheck_2170_ == 0)
{
v___x_2135_ = v___x_2132_;
v_isShared_2136_ = v_isSharedCheck_2170_;
goto v_resetjp_2134_;
}
else
{
lean_inc(v_a_2133_);
lean_dec(v___x_2132_);
v___x_2135_ = lean_box(0);
v_isShared_2136_ = v_isSharedCheck_2170_;
goto v_resetjp_2134_;
}
v_resetjp_2134_:
{
size_t v___x_2137_; size_t v___x_2138_; uint8_t v___x_2139_; 
v___x_2137_ = lean_ptr_addr(v_k_1701_);
v___x_2138_ = lean_ptr_addr(v_a_2133_);
v___x_2139_ = lean_usize_dec_eq(v___x_2137_, v___x_2138_);
if (v___x_2139_ == 0)
{
lean_object* v___x_2141_; uint8_t v_isShared_2142_; uint8_t v_isSharedCheck_2149_; 
lean_inc_ref(v_decl_1700_);
v_isSharedCheck_2149_ = !lean_is_exclusive(v_code_1576_);
if (v_isSharedCheck_2149_ == 0)
{
lean_object* v_unused_2150_; lean_object* v_unused_2151_; 
v_unused_2150_ = lean_ctor_get(v_code_1576_, 1);
lean_dec(v_unused_2150_);
v_unused_2151_ = lean_ctor_get(v_code_1576_, 0);
lean_dec(v_unused_2151_);
v___x_2141_ = v_code_1576_;
v_isShared_2142_ = v_isSharedCheck_2149_;
goto v_resetjp_2140_;
}
else
{
lean_dec(v_code_1576_);
v___x_2141_ = lean_box(0);
v_isShared_2142_ = v_isSharedCheck_2149_;
goto v_resetjp_2140_;
}
v_resetjp_2140_:
{
lean_object* v___x_2144_; 
if (v_isShared_2142_ == 0)
{
lean_ctor_set(v___x_2141_, 1, v_a_2133_);
v___x_2144_ = v___x_2141_;
goto v_reusejp_2143_;
}
else
{
lean_object* v_reuseFailAlloc_2148_; 
v_reuseFailAlloc_2148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2148_, 0, v_decl_1700_);
lean_ctor_set(v_reuseFailAlloc_2148_, 1, v_a_2133_);
v___x_2144_ = v_reuseFailAlloc_2148_;
goto v_reusejp_2143_;
}
v_reusejp_2143_:
{
lean_object* v___x_2146_; 
if (v_isShared_2136_ == 0)
{
lean_ctor_set(v___x_2135_, 0, v___x_2144_);
v___x_2146_ = v___x_2135_;
goto v_reusejp_2145_;
}
else
{
lean_object* v_reuseFailAlloc_2147_; 
v_reuseFailAlloc_2147_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2147_, 0, v___x_2144_);
v___x_2146_ = v_reuseFailAlloc_2147_;
goto v_reusejp_2145_;
}
v_reusejp_2145_:
{
return v___x_2146_;
}
}
}
}
else
{
size_t v___x_2152_; size_t v___x_2153_; uint8_t v___x_2154_; 
v___x_2152_ = lean_ptr_addr(v_decl_1700_);
v___x_2153_ = lean_ptr_addr(v_decl_1700_);
v___x_2154_ = lean_usize_dec_eq(v___x_2152_, v___x_2153_);
if (v___x_2154_ == 0)
{
lean_object* v___x_2156_; uint8_t v_isShared_2157_; uint8_t v_isSharedCheck_2164_; 
lean_inc_ref(v_decl_1700_);
v_isSharedCheck_2164_ = !lean_is_exclusive(v_code_1576_);
if (v_isSharedCheck_2164_ == 0)
{
lean_object* v_unused_2165_; lean_object* v_unused_2166_; 
v_unused_2165_ = lean_ctor_get(v_code_1576_, 1);
lean_dec(v_unused_2165_);
v_unused_2166_ = lean_ctor_get(v_code_1576_, 0);
lean_dec(v_unused_2166_);
v___x_2156_ = v_code_1576_;
v_isShared_2157_ = v_isSharedCheck_2164_;
goto v_resetjp_2155_;
}
else
{
lean_dec(v_code_1576_);
v___x_2156_ = lean_box(0);
v_isShared_2157_ = v_isSharedCheck_2164_;
goto v_resetjp_2155_;
}
v_resetjp_2155_:
{
lean_object* v___x_2159_; 
if (v_isShared_2157_ == 0)
{
lean_ctor_set(v___x_2156_, 1, v_a_2133_);
v___x_2159_ = v___x_2156_;
goto v_reusejp_2158_;
}
else
{
lean_object* v_reuseFailAlloc_2163_; 
v_reuseFailAlloc_2163_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2163_, 0, v_decl_1700_);
lean_ctor_set(v_reuseFailAlloc_2163_, 1, v_a_2133_);
v___x_2159_ = v_reuseFailAlloc_2163_;
goto v_reusejp_2158_;
}
v_reusejp_2158_:
{
lean_object* v___x_2161_; 
if (v_isShared_2136_ == 0)
{
lean_ctor_set(v___x_2135_, 0, v___x_2159_);
v___x_2161_ = v___x_2135_;
goto v_reusejp_2160_;
}
else
{
lean_object* v_reuseFailAlloc_2162_; 
v_reuseFailAlloc_2162_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2162_, 0, v___x_2159_);
v___x_2161_ = v_reuseFailAlloc_2162_;
goto v_reusejp_2160_;
}
v_reusejp_2160_:
{
return v___x_2161_;
}
}
}
}
else
{
lean_object* v___x_2168_; 
lean_dec(v_a_2133_);
if (v_isShared_2136_ == 0)
{
lean_ctor_set(v___x_2135_, 0, v_code_1576_);
v___x_2168_ = v___x_2135_;
goto v_reusejp_2167_;
}
else
{
lean_object* v_reuseFailAlloc_2169_; 
v_reuseFailAlloc_2169_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2169_, 0, v_code_1576_);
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
}
else
{
lean_dec_ref_known(v_code_1576_, 2);
return v___x_2132_;
}
}
else
{
lean_object* v___x_2171_; 
lean_inc_ref(v_decl_1700_);
v___x_2171_ = l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction(v_decl_1700_, v___y_2115_, v___y_2116_, v___y_2117_, v___y_2118_, v___y_2119_, v___y_2120_);
if (lean_obj_tag(v___x_2171_) == 0)
{
lean_object* v_a_2172_; lean_object* v___x_2173_; lean_object* v___x_2174_; lean_object* v___x_2176_; 
v_a_2172_ = lean_ctor_get(v___x_2171_, 0);
lean_inc(v_a_2172_);
lean_dec_ref_known(v___x_2171_, 1);
v___x_2173_ = lean_box(0);
v___x_2174_ = ((lean_object*)(l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__4));
if (v_isShared_2128_ == 0)
{
lean_ctor_set(v___x_2127_, 2, v___x_2174_);
lean_ctor_set(v___x_2127_, 1, v___x_2173_);
lean_ctor_set(v___x_2127_, 0, v_a_2172_);
v___x_2176_ = v___x_2127_;
goto v_reusejp_2175_;
}
else
{
lean_object* v_reuseFailAlloc_2226_; 
v_reuseFailAlloc_2226_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2226_, 0, v_a_2172_);
lean_ctor_set(v_reuseFailAlloc_2226_, 1, v___x_2173_);
lean_ctor_set(v_reuseFailAlloc_2226_, 2, v___x_2174_);
v___x_2176_ = v_reuseFailAlloc_2226_;
goto v_reusejp_2175_;
}
v_reusejp_2175_:
{
lean_object* v___x_2177_; 
lean_inc_ref(v_decl_1700_);
v___x_2177_ = l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(v___x_2121_, v_decl_1700_, v___x_2176_, v___y_2118_);
if (lean_obj_tag(v___x_2177_) == 0)
{
lean_object* v_a_2178_; lean_object* v___x_2179_; 
v_a_2178_ = lean_ctor_get(v___x_2177_, 0);
lean_inc(v_a_2178_);
lean_dec_ref_known(v___x_2177_, 1);
lean_inc_ref(v_k_1701_);
v___x_2179_ = l_Lean_Compiler_LCNF_ExtractClosed_visitCode(v_k_1701_, v___y_2115_, v___y_2116_, v___y_2117_, v___y_2118_, v___y_2119_, v___y_2120_);
if (lean_obj_tag(v___x_2179_) == 0)
{
lean_object* v_a_2180_; lean_object* v___x_2182_; uint8_t v_isShared_2183_; uint8_t v_isSharedCheck_2217_; 
v_a_2180_ = lean_ctor_get(v___x_2179_, 0);
v_isSharedCheck_2217_ = !lean_is_exclusive(v___x_2179_);
if (v_isSharedCheck_2217_ == 0)
{
v___x_2182_ = v___x_2179_;
v_isShared_2183_ = v_isSharedCheck_2217_;
goto v_resetjp_2181_;
}
else
{
lean_inc(v_a_2180_);
lean_dec(v___x_2179_);
v___x_2182_ = lean_box(0);
v_isShared_2183_ = v_isSharedCheck_2217_;
goto v_resetjp_2181_;
}
v_resetjp_2181_:
{
size_t v___x_2184_; size_t v___x_2185_; uint8_t v___x_2186_; 
v___x_2184_ = lean_ptr_addr(v_k_1701_);
v___x_2185_ = lean_ptr_addr(v_a_2180_);
v___x_2186_ = lean_usize_dec_eq(v___x_2184_, v___x_2185_);
if (v___x_2186_ == 0)
{
lean_object* v___x_2188_; uint8_t v_isShared_2189_; uint8_t v_isSharedCheck_2196_; 
v_isSharedCheck_2196_ = !lean_is_exclusive(v_code_1576_);
if (v_isSharedCheck_2196_ == 0)
{
lean_object* v_unused_2197_; lean_object* v_unused_2198_; 
v_unused_2197_ = lean_ctor_get(v_code_1576_, 1);
lean_dec(v_unused_2197_);
v_unused_2198_ = lean_ctor_get(v_code_1576_, 0);
lean_dec(v_unused_2198_);
v___x_2188_ = v_code_1576_;
v_isShared_2189_ = v_isSharedCheck_2196_;
goto v_resetjp_2187_;
}
else
{
lean_dec(v_code_1576_);
v___x_2188_ = lean_box(0);
v_isShared_2189_ = v_isSharedCheck_2196_;
goto v_resetjp_2187_;
}
v_resetjp_2187_:
{
lean_object* v___x_2191_; 
if (v_isShared_2189_ == 0)
{
lean_ctor_set(v___x_2188_, 1, v_a_2180_);
lean_ctor_set(v___x_2188_, 0, v_a_2178_);
v___x_2191_ = v___x_2188_;
goto v_reusejp_2190_;
}
else
{
lean_object* v_reuseFailAlloc_2195_; 
v_reuseFailAlloc_2195_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2195_, 0, v_a_2178_);
lean_ctor_set(v_reuseFailAlloc_2195_, 1, v_a_2180_);
v___x_2191_ = v_reuseFailAlloc_2195_;
goto v_reusejp_2190_;
}
v_reusejp_2190_:
{
lean_object* v___x_2193_; 
if (v_isShared_2183_ == 0)
{
lean_ctor_set(v___x_2182_, 0, v___x_2191_);
v___x_2193_ = v___x_2182_;
goto v_reusejp_2192_;
}
else
{
lean_object* v_reuseFailAlloc_2194_; 
v_reuseFailAlloc_2194_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2194_, 0, v___x_2191_);
v___x_2193_ = v_reuseFailAlloc_2194_;
goto v_reusejp_2192_;
}
v_reusejp_2192_:
{
return v___x_2193_;
}
}
}
}
else
{
size_t v___x_2199_; size_t v___x_2200_; uint8_t v___x_2201_; 
v___x_2199_ = lean_ptr_addr(v_decl_1700_);
v___x_2200_ = lean_ptr_addr(v_a_2178_);
v___x_2201_ = lean_usize_dec_eq(v___x_2199_, v___x_2200_);
if (v___x_2201_ == 0)
{
lean_object* v___x_2203_; uint8_t v_isShared_2204_; uint8_t v_isSharedCheck_2211_; 
v_isSharedCheck_2211_ = !lean_is_exclusive(v_code_1576_);
if (v_isSharedCheck_2211_ == 0)
{
lean_object* v_unused_2212_; lean_object* v_unused_2213_; 
v_unused_2212_ = lean_ctor_get(v_code_1576_, 1);
lean_dec(v_unused_2212_);
v_unused_2213_ = lean_ctor_get(v_code_1576_, 0);
lean_dec(v_unused_2213_);
v___x_2203_ = v_code_1576_;
v_isShared_2204_ = v_isSharedCheck_2211_;
goto v_resetjp_2202_;
}
else
{
lean_dec(v_code_1576_);
v___x_2203_ = lean_box(0);
v_isShared_2204_ = v_isSharedCheck_2211_;
goto v_resetjp_2202_;
}
v_resetjp_2202_:
{
lean_object* v___x_2206_; 
if (v_isShared_2204_ == 0)
{
lean_ctor_set(v___x_2203_, 1, v_a_2180_);
lean_ctor_set(v___x_2203_, 0, v_a_2178_);
v___x_2206_ = v___x_2203_;
goto v_reusejp_2205_;
}
else
{
lean_object* v_reuseFailAlloc_2210_; 
v_reuseFailAlloc_2210_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2210_, 0, v_a_2178_);
lean_ctor_set(v_reuseFailAlloc_2210_, 1, v_a_2180_);
v___x_2206_ = v_reuseFailAlloc_2210_;
goto v_reusejp_2205_;
}
v_reusejp_2205_:
{
lean_object* v___x_2208_; 
if (v_isShared_2183_ == 0)
{
lean_ctor_set(v___x_2182_, 0, v___x_2206_);
v___x_2208_ = v___x_2182_;
goto v_reusejp_2207_;
}
else
{
lean_object* v_reuseFailAlloc_2209_; 
v_reuseFailAlloc_2209_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2209_, 0, v___x_2206_);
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
lean_object* v___x_2215_; 
lean_dec(v_a_2180_);
lean_dec(v_a_2178_);
if (v_isShared_2183_ == 0)
{
lean_ctor_set(v___x_2182_, 0, v_code_1576_);
v___x_2215_ = v___x_2182_;
goto v_reusejp_2214_;
}
else
{
lean_object* v_reuseFailAlloc_2216_; 
v_reuseFailAlloc_2216_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2216_, 0, v_code_1576_);
v___x_2215_ = v_reuseFailAlloc_2216_;
goto v_reusejp_2214_;
}
v_reusejp_2214_:
{
return v___x_2215_;
}
}
}
}
}
else
{
lean_dec(v_a_2178_);
lean_dec_ref_known(v_code_1576_, 2);
return v___x_2179_;
}
}
else
{
lean_object* v_a_2218_; lean_object* v___x_2220_; uint8_t v_isShared_2221_; uint8_t v_isSharedCheck_2225_; 
lean_dec_ref_known(v_code_1576_, 2);
v_a_2218_ = lean_ctor_get(v___x_2177_, 0);
v_isSharedCheck_2225_ = !lean_is_exclusive(v___x_2177_);
if (v_isSharedCheck_2225_ == 0)
{
v___x_2220_ = v___x_2177_;
v_isShared_2221_ = v_isSharedCheck_2225_;
goto v_resetjp_2219_;
}
else
{
lean_inc(v_a_2218_);
lean_dec(v___x_2177_);
v___x_2220_ = lean_box(0);
v_isShared_2221_ = v_isSharedCheck_2225_;
goto v_resetjp_2219_;
}
v_resetjp_2219_:
{
lean_object* v___x_2223_; 
if (v_isShared_2221_ == 0)
{
v___x_2223_ = v___x_2220_;
goto v_reusejp_2222_;
}
else
{
lean_object* v_reuseFailAlloc_2224_; 
v_reuseFailAlloc_2224_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2224_, 0, v_a_2218_);
v___x_2223_ = v_reuseFailAlloc_2224_;
goto v_reusejp_2222_;
}
v_reusejp_2222_:
{
return v___x_2223_;
}
}
}
}
}
else
{
lean_object* v_a_2227_; lean_object* v___x_2229_; uint8_t v_isShared_2230_; uint8_t v_isSharedCheck_2234_; 
lean_del_object(v___x_2127_);
lean_dec_ref_known(v_code_1576_, 2);
v_a_2227_ = lean_ctor_get(v___x_2171_, 0);
v_isSharedCheck_2234_ = !lean_is_exclusive(v___x_2171_);
if (v_isSharedCheck_2234_ == 0)
{
v___x_2229_ = v___x_2171_;
v_isShared_2230_ = v_isSharedCheck_2234_;
goto v_resetjp_2228_;
}
else
{
lean_inc(v_a_2227_);
lean_dec(v___x_2171_);
v___x_2229_ = lean_box(0);
v_isShared_2230_ = v_isSharedCheck_2234_;
goto v_resetjp_2228_;
}
v_resetjp_2228_:
{
lean_object* v___x_2232_; 
if (v_isShared_2230_ == 0)
{
v___x_2232_ = v___x_2229_;
goto v_reusejp_2231_;
}
else
{
lean_object* v_reuseFailAlloc_2233_; 
v_reuseFailAlloc_2233_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2233_, 0, v_a_2227_);
v___x_2232_ = v_reuseFailAlloc_2233_;
goto v_reusejp_2231_;
}
v_reusejp_2231_:
{
return v___x_2232_;
}
}
}
}
}
}
else
{
lean_dec_ref(v_value_2125_);
v___y_1909_ = v___y_2115_;
v___y_1910_ = v___y_2116_;
v___y_1911_ = v___y_2117_;
v___y_1912_ = v___y_2118_;
v___y_1913_ = v___y_2119_;
v___y_1914_ = v___y_2120_;
goto v___jp_1908_;
}
}
else
{
lean_dec(v_val_2124_);
v___y_1909_ = v___y_2115_;
v___y_1910_ = v___y_2116_;
v___y_1911_ = v___y_2117_;
v___y_1912_ = v___y_2118_;
v___y_1913_ = v___y_2119_;
v___y_1914_ = v___y_2120_;
goto v___jp_1908_;
}
}
else
{
lean_dec(v_a_2123_);
v___y_1909_ = v___y_2115_;
v___y_1910_ = v___y_2116_;
v___y_1911_ = v___y_2117_;
v___y_1912_ = v___y_2118_;
v___y_1913_ = v___y_2119_;
v___y_1914_ = v___y_2120_;
goto v___jp_1908_;
}
}
else
{
lean_object* v_a_2239_; lean_object* v___x_2241_; uint8_t v_isShared_2242_; uint8_t v_isSharedCheck_2246_; 
lean_dec_ref_known(v_value_1702_, 3);
lean_dec_ref_known(v_code_1576_, 2);
v_a_2239_ = lean_ctor_get(v___x_2122_, 0);
v_isSharedCheck_2246_ = !lean_is_exclusive(v___x_2122_);
if (v_isSharedCheck_2246_ == 0)
{
v___x_2241_ = v___x_2122_;
v_isShared_2242_ = v_isSharedCheck_2246_;
goto v_resetjp_2240_;
}
else
{
lean_inc(v_a_2239_);
lean_dec(v___x_2122_);
v___x_2241_ = lean_box(0);
v_isShared_2242_ = v_isSharedCheck_2246_;
goto v_resetjp_2240_;
}
v_resetjp_2240_:
{
lean_object* v___x_2244_; 
if (v_isShared_2242_ == 0)
{
v___x_2244_ = v___x_2241_;
goto v_reusejp_2243_;
}
else
{
lean_object* v_reuseFailAlloc_2245_; 
v_reuseFailAlloc_2245_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2245_, 0, v_a_2239_);
v___x_2244_ = v_reuseFailAlloc_2245_;
goto v_reusejp_2243_;
}
v_reusejp_2243_:
{
return v___x_2244_;
}
}
}
}
}
}
else
{
v___y_1704_ = v_a_1577_;
v___y_1705_ = v_a_1578_;
v___y_1706_ = v_a_1579_;
v___y_1707_ = v_a_1580_;
v___y_1708_ = v_a_1581_;
v___y_1709_ = v_a_1582_;
goto v___jp_1703_;
}
}
else
{
v___y_1704_ = v_a_1577_;
v___y_1705_ = v_a_1578_;
v___y_1706_ = v_a_1579_;
v___y_1707_ = v_a_1580_;
v___y_1708_ = v_a_1581_;
v___y_1709_ = v_a_1582_;
goto v___jp_1703_;
}
}
else
{
v___y_1704_ = v_a_1577_;
v___y_1705_ = v_a_1578_;
v___y_1706_ = v_a_1579_;
v___y_1707_ = v_a_1580_;
v___y_1708_ = v_a_1581_;
v___y_1709_ = v_a_1582_;
goto v___jp_1703_;
}
}
else
{
v___y_1704_ = v_a_1577_;
v___y_1705_ = v_a_1578_;
v___y_1706_ = v_a_1579_;
v___y_1707_ = v_a_1580_;
v___y_1708_ = v_a_1581_;
v___y_1709_ = v_a_1582_;
goto v___jp_1703_;
}
v___jp_1703_:
{
lean_object* v___x_1710_; 
lean_inc_ref(v_k_1701_);
lean_inc_ref(v_decl_1700_);
v___x_1710_ = l_Lean_Compiler_LCNF_ExtractClosed_searchArrayLiteral(v_decl_1700_, v_k_1701_, v___y_1704_, v___y_1705_, v___y_1706_, v___y_1707_, v___y_1708_, v___y_1709_);
if (lean_obj_tag(v___x_1710_) == 0)
{
lean_object* v_a_1711_; 
v_a_1711_ = lean_ctor_get(v___x_1710_, 0);
lean_inc(v_a_1711_);
lean_dec_ref_known(v___x_1710_, 1);
if (lean_obj_tag(v_a_1711_) == 1)
{
lean_object* v_val_1712_; lean_object* v_fst_1713_; lean_object* v_snd_1714_; lean_object* v___x_1715_; 
lean_dec(v_value_1702_);
v_val_1712_ = lean_ctor_get(v_a_1711_, 0);
lean_inc(v_val_1712_);
lean_dec_ref_known(v_a_1711_, 1);
v_fst_1713_ = lean_ctor_get(v_val_1712_, 0);
lean_inc_n(v_fst_1713_, 2);
v_snd_1714_ = lean_ctor_get(v_val_1712_, 1);
lean_inc(v_snd_1714_);
lean_dec(v_val_1712_);
v___x_1715_ = l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction(v_fst_1713_, v___y_1704_, v___y_1705_, v___y_1706_, v___y_1707_, v___y_1708_, v___y_1709_);
if (lean_obj_tag(v___x_1715_) == 0)
{
lean_object* v_a_1716_; uint8_t v___x_1717_; lean_object* v___x_1718_; lean_object* v___x_1719_; lean_object* v___x_1720_; lean_object* v___x_1721_; 
v_a_1716_ = lean_ctor_get(v___x_1715_, 0);
lean_inc(v_a_1716_);
lean_dec_ref_known(v___x_1715_, 1);
v___x_1717_ = 0;
v___x_1718_ = lean_box(0);
v___x_1719_ = ((lean_object*)(l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__4));
v___x_1720_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_1720_, 0, v_a_1716_);
lean_ctor_set(v___x_1720_, 1, v___x_1718_);
lean_ctor_set(v___x_1720_, 2, v___x_1719_);
v___x_1721_ = l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(v___x_1717_, v_fst_1713_, v___x_1720_, v___y_1707_);
if (lean_obj_tag(v___x_1721_) == 0)
{
lean_object* v_a_1722_; lean_object* v___x_1723_; 
v_a_1722_ = lean_ctor_get(v___x_1721_, 0);
lean_inc(v_a_1722_);
lean_dec_ref_known(v___x_1721_, 1);
v___x_1723_ = l_Lean_Compiler_LCNF_ExtractClosed_visitCode(v_snd_1714_, v___y_1704_, v___y_1705_, v___y_1706_, v___y_1707_, v___y_1708_, v___y_1709_);
if (lean_obj_tag(v___x_1723_) == 0)
{
lean_object* v_a_1724_; lean_object* v___x_1726_; uint8_t v_isShared_1727_; uint8_t v_isSharedCheck_1761_; 
v_a_1724_ = lean_ctor_get(v___x_1723_, 0);
v_isSharedCheck_1761_ = !lean_is_exclusive(v___x_1723_);
if (v_isSharedCheck_1761_ == 0)
{
v___x_1726_ = v___x_1723_;
v_isShared_1727_ = v_isSharedCheck_1761_;
goto v_resetjp_1725_;
}
else
{
lean_inc(v_a_1724_);
lean_dec(v___x_1723_);
v___x_1726_ = lean_box(0);
v_isShared_1727_ = v_isSharedCheck_1761_;
goto v_resetjp_1725_;
}
v_resetjp_1725_:
{
size_t v___x_1728_; size_t v___x_1729_; uint8_t v___x_1730_; 
v___x_1728_ = lean_ptr_addr(v_k_1701_);
v___x_1729_ = lean_ptr_addr(v_a_1724_);
v___x_1730_ = lean_usize_dec_eq(v___x_1728_, v___x_1729_);
if (v___x_1730_ == 0)
{
lean_object* v___x_1732_; uint8_t v_isShared_1733_; uint8_t v_isSharedCheck_1740_; 
v_isSharedCheck_1740_ = !lean_is_exclusive(v_code_1576_);
if (v_isSharedCheck_1740_ == 0)
{
lean_object* v_unused_1741_; lean_object* v_unused_1742_; 
v_unused_1741_ = lean_ctor_get(v_code_1576_, 1);
lean_dec(v_unused_1741_);
v_unused_1742_ = lean_ctor_get(v_code_1576_, 0);
lean_dec(v_unused_1742_);
v___x_1732_ = v_code_1576_;
v_isShared_1733_ = v_isSharedCheck_1740_;
goto v_resetjp_1731_;
}
else
{
lean_dec(v_code_1576_);
v___x_1732_ = lean_box(0);
v_isShared_1733_ = v_isSharedCheck_1740_;
goto v_resetjp_1731_;
}
v_resetjp_1731_:
{
lean_object* v___x_1735_; 
if (v_isShared_1733_ == 0)
{
lean_ctor_set(v___x_1732_, 1, v_a_1724_);
lean_ctor_set(v___x_1732_, 0, v_a_1722_);
v___x_1735_ = v___x_1732_;
goto v_reusejp_1734_;
}
else
{
lean_object* v_reuseFailAlloc_1739_; 
v_reuseFailAlloc_1739_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1739_, 0, v_a_1722_);
lean_ctor_set(v_reuseFailAlloc_1739_, 1, v_a_1724_);
v___x_1735_ = v_reuseFailAlloc_1739_;
goto v_reusejp_1734_;
}
v_reusejp_1734_:
{
lean_object* v___x_1737_; 
if (v_isShared_1727_ == 0)
{
lean_ctor_set(v___x_1726_, 0, v___x_1735_);
v___x_1737_ = v___x_1726_;
goto v_reusejp_1736_;
}
else
{
lean_object* v_reuseFailAlloc_1738_; 
v_reuseFailAlloc_1738_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1738_, 0, v___x_1735_);
v___x_1737_ = v_reuseFailAlloc_1738_;
goto v_reusejp_1736_;
}
v_reusejp_1736_:
{
return v___x_1737_;
}
}
}
}
else
{
size_t v___x_1743_; size_t v___x_1744_; uint8_t v___x_1745_; 
v___x_1743_ = lean_ptr_addr(v_decl_1700_);
v___x_1744_ = lean_ptr_addr(v_a_1722_);
v___x_1745_ = lean_usize_dec_eq(v___x_1743_, v___x_1744_);
if (v___x_1745_ == 0)
{
lean_object* v___x_1747_; uint8_t v_isShared_1748_; uint8_t v_isSharedCheck_1755_; 
v_isSharedCheck_1755_ = !lean_is_exclusive(v_code_1576_);
if (v_isSharedCheck_1755_ == 0)
{
lean_object* v_unused_1756_; lean_object* v_unused_1757_; 
v_unused_1756_ = lean_ctor_get(v_code_1576_, 1);
lean_dec(v_unused_1756_);
v_unused_1757_ = lean_ctor_get(v_code_1576_, 0);
lean_dec(v_unused_1757_);
v___x_1747_ = v_code_1576_;
v_isShared_1748_ = v_isSharedCheck_1755_;
goto v_resetjp_1746_;
}
else
{
lean_dec(v_code_1576_);
v___x_1747_ = lean_box(0);
v_isShared_1748_ = v_isSharedCheck_1755_;
goto v_resetjp_1746_;
}
v_resetjp_1746_:
{
lean_object* v___x_1750_; 
if (v_isShared_1748_ == 0)
{
lean_ctor_set(v___x_1747_, 1, v_a_1724_);
lean_ctor_set(v___x_1747_, 0, v_a_1722_);
v___x_1750_ = v___x_1747_;
goto v_reusejp_1749_;
}
else
{
lean_object* v_reuseFailAlloc_1754_; 
v_reuseFailAlloc_1754_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1754_, 0, v_a_1722_);
lean_ctor_set(v_reuseFailAlloc_1754_, 1, v_a_1724_);
v___x_1750_ = v_reuseFailAlloc_1754_;
goto v_reusejp_1749_;
}
v_reusejp_1749_:
{
lean_object* v___x_1752_; 
if (v_isShared_1727_ == 0)
{
lean_ctor_set(v___x_1726_, 0, v___x_1750_);
v___x_1752_ = v___x_1726_;
goto v_reusejp_1751_;
}
else
{
lean_object* v_reuseFailAlloc_1753_; 
v_reuseFailAlloc_1753_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1753_, 0, v___x_1750_);
v___x_1752_ = v_reuseFailAlloc_1753_;
goto v_reusejp_1751_;
}
v_reusejp_1751_:
{
return v___x_1752_;
}
}
}
}
else
{
lean_object* v___x_1759_; 
lean_dec(v_a_1724_);
lean_dec(v_a_1722_);
if (v_isShared_1727_ == 0)
{
lean_ctor_set(v___x_1726_, 0, v_code_1576_);
v___x_1759_ = v___x_1726_;
goto v_reusejp_1758_;
}
else
{
lean_object* v_reuseFailAlloc_1760_; 
v_reuseFailAlloc_1760_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1760_, 0, v_code_1576_);
v___x_1759_ = v_reuseFailAlloc_1760_;
goto v_reusejp_1758_;
}
v_reusejp_1758_:
{
return v___x_1759_;
}
}
}
}
}
else
{
lean_dec(v_a_1722_);
lean_dec_ref_known(v_code_1576_, 2);
return v___x_1723_;
}
}
else
{
lean_object* v_a_1762_; lean_object* v___x_1764_; uint8_t v_isShared_1765_; uint8_t v_isSharedCheck_1769_; 
lean_dec(v_snd_1714_);
lean_dec_ref_known(v_code_1576_, 2);
v_a_1762_ = lean_ctor_get(v___x_1721_, 0);
v_isSharedCheck_1769_ = !lean_is_exclusive(v___x_1721_);
if (v_isSharedCheck_1769_ == 0)
{
v___x_1764_ = v___x_1721_;
v_isShared_1765_ = v_isSharedCheck_1769_;
goto v_resetjp_1763_;
}
else
{
lean_inc(v_a_1762_);
lean_dec(v___x_1721_);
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
else
{
lean_object* v_a_1770_; lean_object* v___x_1772_; uint8_t v_isShared_1773_; uint8_t v_isSharedCheck_1777_; 
lean_dec(v_snd_1714_);
lean_dec(v_fst_1713_);
lean_dec_ref_known(v_code_1576_, 2);
v_a_1770_ = lean_ctor_get(v___x_1715_, 0);
v_isSharedCheck_1777_ = !lean_is_exclusive(v___x_1715_);
if (v_isSharedCheck_1777_ == 0)
{
v___x_1772_ = v___x_1715_;
v_isShared_1773_ = v_isSharedCheck_1777_;
goto v_resetjp_1771_;
}
else
{
lean_inc(v_a_1770_);
lean_dec(v___x_1715_);
v___x_1772_ = lean_box(0);
v_isShared_1773_ = v_isSharedCheck_1777_;
goto v_resetjp_1771_;
}
v_resetjp_1771_:
{
lean_object* v___x_1775_; 
if (v_isShared_1773_ == 0)
{
v___x_1775_ = v___x_1772_;
goto v_reusejp_1774_;
}
else
{
lean_object* v_reuseFailAlloc_1776_; 
v_reuseFailAlloc_1776_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1776_, 0, v_a_1770_);
v___x_1775_ = v_reuseFailAlloc_1776_;
goto v_reusejp_1774_;
}
v_reusejp_1774_:
{
return v___x_1775_;
}
}
}
}
else
{
uint8_t v___x_1778_; lean_object* v___x_1779_; 
lean_dec(v_a_1711_);
v___x_1778_ = 1;
v___x_1779_ = l_Lean_Compiler_LCNF_ExtractClosed_shouldExtractLetValue(v___x_1778_, v_value_1702_, v___y_1704_, v___y_1705_, v___y_1706_, v___y_1707_, v___y_1708_, v___y_1709_);
if (lean_obj_tag(v___x_1779_) == 0)
{
lean_object* v_a_1780_; uint8_t v___x_1781_; 
v_a_1780_ = lean_ctor_get(v___x_1779_, 0);
lean_inc(v_a_1780_);
lean_dec_ref_known(v___x_1779_, 1);
v___x_1781_ = lean_unbox(v_a_1780_);
lean_dec(v_a_1780_);
if (v___x_1781_ == 0)
{
lean_object* v___x_1782_; 
lean_inc_ref(v_k_1701_);
v___x_1782_ = l_Lean_Compiler_LCNF_ExtractClosed_visitCode(v_k_1701_, v___y_1704_, v___y_1705_, v___y_1706_, v___y_1707_, v___y_1708_, v___y_1709_);
if (lean_obj_tag(v___x_1782_) == 0)
{
lean_object* v_a_1783_; lean_object* v___x_1785_; uint8_t v_isShared_1786_; uint8_t v_isSharedCheck_1820_; 
v_a_1783_ = lean_ctor_get(v___x_1782_, 0);
v_isSharedCheck_1820_ = !lean_is_exclusive(v___x_1782_);
if (v_isSharedCheck_1820_ == 0)
{
v___x_1785_ = v___x_1782_;
v_isShared_1786_ = v_isSharedCheck_1820_;
goto v_resetjp_1784_;
}
else
{
lean_inc(v_a_1783_);
lean_dec(v___x_1782_);
v___x_1785_ = lean_box(0);
v_isShared_1786_ = v_isSharedCheck_1820_;
goto v_resetjp_1784_;
}
v_resetjp_1784_:
{
size_t v___x_1787_; size_t v___x_1788_; uint8_t v___x_1789_; 
v___x_1787_ = lean_ptr_addr(v_k_1701_);
v___x_1788_ = lean_ptr_addr(v_a_1783_);
v___x_1789_ = lean_usize_dec_eq(v___x_1787_, v___x_1788_);
if (v___x_1789_ == 0)
{
lean_object* v___x_1791_; uint8_t v_isShared_1792_; uint8_t v_isSharedCheck_1799_; 
lean_inc_ref(v_decl_1700_);
v_isSharedCheck_1799_ = !lean_is_exclusive(v_code_1576_);
if (v_isSharedCheck_1799_ == 0)
{
lean_object* v_unused_1800_; lean_object* v_unused_1801_; 
v_unused_1800_ = lean_ctor_get(v_code_1576_, 1);
lean_dec(v_unused_1800_);
v_unused_1801_ = lean_ctor_get(v_code_1576_, 0);
lean_dec(v_unused_1801_);
v___x_1791_ = v_code_1576_;
v_isShared_1792_ = v_isSharedCheck_1799_;
goto v_resetjp_1790_;
}
else
{
lean_dec(v_code_1576_);
v___x_1791_ = lean_box(0);
v_isShared_1792_ = v_isSharedCheck_1799_;
goto v_resetjp_1790_;
}
v_resetjp_1790_:
{
lean_object* v___x_1794_; 
if (v_isShared_1792_ == 0)
{
lean_ctor_set(v___x_1791_, 1, v_a_1783_);
v___x_1794_ = v___x_1791_;
goto v_reusejp_1793_;
}
else
{
lean_object* v_reuseFailAlloc_1798_; 
v_reuseFailAlloc_1798_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1798_, 0, v_decl_1700_);
lean_ctor_set(v_reuseFailAlloc_1798_, 1, v_a_1783_);
v___x_1794_ = v_reuseFailAlloc_1798_;
goto v_reusejp_1793_;
}
v_reusejp_1793_:
{
lean_object* v___x_1796_; 
if (v_isShared_1786_ == 0)
{
lean_ctor_set(v___x_1785_, 0, v___x_1794_);
v___x_1796_ = v___x_1785_;
goto v_reusejp_1795_;
}
else
{
lean_object* v_reuseFailAlloc_1797_; 
v_reuseFailAlloc_1797_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1797_, 0, v___x_1794_);
v___x_1796_ = v_reuseFailAlloc_1797_;
goto v_reusejp_1795_;
}
v_reusejp_1795_:
{
return v___x_1796_;
}
}
}
}
else
{
size_t v___x_1802_; size_t v___x_1803_; uint8_t v___x_1804_; 
v___x_1802_ = lean_ptr_addr(v_decl_1700_);
v___x_1803_ = lean_ptr_addr(v_decl_1700_);
v___x_1804_ = lean_usize_dec_eq(v___x_1802_, v___x_1803_);
if (v___x_1804_ == 0)
{
lean_object* v___x_1806_; uint8_t v_isShared_1807_; uint8_t v_isSharedCheck_1814_; 
lean_inc_ref(v_decl_1700_);
v_isSharedCheck_1814_ = !lean_is_exclusive(v_code_1576_);
if (v_isSharedCheck_1814_ == 0)
{
lean_object* v_unused_1815_; lean_object* v_unused_1816_; 
v_unused_1815_ = lean_ctor_get(v_code_1576_, 1);
lean_dec(v_unused_1815_);
v_unused_1816_ = lean_ctor_get(v_code_1576_, 0);
lean_dec(v_unused_1816_);
v___x_1806_ = v_code_1576_;
v_isShared_1807_ = v_isSharedCheck_1814_;
goto v_resetjp_1805_;
}
else
{
lean_dec(v_code_1576_);
v___x_1806_ = lean_box(0);
v_isShared_1807_ = v_isSharedCheck_1814_;
goto v_resetjp_1805_;
}
v_resetjp_1805_:
{
lean_object* v___x_1809_; 
if (v_isShared_1807_ == 0)
{
lean_ctor_set(v___x_1806_, 1, v_a_1783_);
v___x_1809_ = v___x_1806_;
goto v_reusejp_1808_;
}
else
{
lean_object* v_reuseFailAlloc_1813_; 
v_reuseFailAlloc_1813_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1813_, 0, v_decl_1700_);
lean_ctor_set(v_reuseFailAlloc_1813_, 1, v_a_1783_);
v___x_1809_ = v_reuseFailAlloc_1813_;
goto v_reusejp_1808_;
}
v_reusejp_1808_:
{
lean_object* v___x_1811_; 
if (v_isShared_1786_ == 0)
{
lean_ctor_set(v___x_1785_, 0, v___x_1809_);
v___x_1811_ = v___x_1785_;
goto v_reusejp_1810_;
}
else
{
lean_object* v_reuseFailAlloc_1812_; 
v_reuseFailAlloc_1812_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1812_, 0, v___x_1809_);
v___x_1811_ = v_reuseFailAlloc_1812_;
goto v_reusejp_1810_;
}
v_reusejp_1810_:
{
return v___x_1811_;
}
}
}
}
else
{
lean_object* v___x_1818_; 
lean_dec(v_a_1783_);
if (v_isShared_1786_ == 0)
{
lean_ctor_set(v___x_1785_, 0, v_code_1576_);
v___x_1818_ = v___x_1785_;
goto v_reusejp_1817_;
}
else
{
lean_object* v_reuseFailAlloc_1819_; 
v_reuseFailAlloc_1819_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1819_, 0, v_code_1576_);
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
}
else
{
lean_dec_ref_known(v_code_1576_, 2);
return v___x_1782_;
}
}
else
{
lean_object* v___x_1821_; 
lean_inc_ref(v_decl_1700_);
v___x_1821_ = l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction(v_decl_1700_, v___y_1704_, v___y_1705_, v___y_1706_, v___y_1707_, v___y_1708_, v___y_1709_);
if (lean_obj_tag(v___x_1821_) == 0)
{
lean_object* v_a_1822_; uint8_t v___x_1823_; lean_object* v___x_1824_; lean_object* v___x_1825_; lean_object* v___x_1826_; lean_object* v___x_1827_; 
v_a_1822_ = lean_ctor_get(v___x_1821_, 0);
lean_inc(v_a_1822_);
lean_dec_ref_known(v___x_1821_, 1);
v___x_1823_ = 0;
v___x_1824_ = lean_box(0);
v___x_1825_ = ((lean_object*)(l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__4));
v___x_1826_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_1826_, 0, v_a_1822_);
lean_ctor_set(v___x_1826_, 1, v___x_1824_);
lean_ctor_set(v___x_1826_, 2, v___x_1825_);
lean_inc_ref(v_decl_1700_);
v___x_1827_ = l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(v___x_1823_, v_decl_1700_, v___x_1826_, v___y_1707_);
if (lean_obj_tag(v___x_1827_) == 0)
{
lean_object* v_a_1828_; lean_object* v___x_1829_; 
v_a_1828_ = lean_ctor_get(v___x_1827_, 0);
lean_inc(v_a_1828_);
lean_dec_ref_known(v___x_1827_, 1);
lean_inc_ref(v_k_1701_);
v___x_1829_ = l_Lean_Compiler_LCNF_ExtractClosed_visitCode(v_k_1701_, v___y_1704_, v___y_1705_, v___y_1706_, v___y_1707_, v___y_1708_, v___y_1709_);
if (lean_obj_tag(v___x_1829_) == 0)
{
lean_object* v_a_1830_; lean_object* v___x_1832_; uint8_t v_isShared_1833_; uint8_t v_isSharedCheck_1867_; 
v_a_1830_ = lean_ctor_get(v___x_1829_, 0);
v_isSharedCheck_1867_ = !lean_is_exclusive(v___x_1829_);
if (v_isSharedCheck_1867_ == 0)
{
v___x_1832_ = v___x_1829_;
v_isShared_1833_ = v_isSharedCheck_1867_;
goto v_resetjp_1831_;
}
else
{
lean_inc(v_a_1830_);
lean_dec(v___x_1829_);
v___x_1832_ = lean_box(0);
v_isShared_1833_ = v_isSharedCheck_1867_;
goto v_resetjp_1831_;
}
v_resetjp_1831_:
{
size_t v___x_1834_; size_t v___x_1835_; uint8_t v___x_1836_; 
v___x_1834_ = lean_ptr_addr(v_k_1701_);
v___x_1835_ = lean_ptr_addr(v_a_1830_);
v___x_1836_ = lean_usize_dec_eq(v___x_1834_, v___x_1835_);
if (v___x_1836_ == 0)
{
lean_object* v___x_1838_; uint8_t v_isShared_1839_; uint8_t v_isSharedCheck_1846_; 
v_isSharedCheck_1846_ = !lean_is_exclusive(v_code_1576_);
if (v_isSharedCheck_1846_ == 0)
{
lean_object* v_unused_1847_; lean_object* v_unused_1848_; 
v_unused_1847_ = lean_ctor_get(v_code_1576_, 1);
lean_dec(v_unused_1847_);
v_unused_1848_ = lean_ctor_get(v_code_1576_, 0);
lean_dec(v_unused_1848_);
v___x_1838_ = v_code_1576_;
v_isShared_1839_ = v_isSharedCheck_1846_;
goto v_resetjp_1837_;
}
else
{
lean_dec(v_code_1576_);
v___x_1838_ = lean_box(0);
v_isShared_1839_ = v_isSharedCheck_1846_;
goto v_resetjp_1837_;
}
v_resetjp_1837_:
{
lean_object* v___x_1841_; 
if (v_isShared_1839_ == 0)
{
lean_ctor_set(v___x_1838_, 1, v_a_1830_);
lean_ctor_set(v___x_1838_, 0, v_a_1828_);
v___x_1841_ = v___x_1838_;
goto v_reusejp_1840_;
}
else
{
lean_object* v_reuseFailAlloc_1845_; 
v_reuseFailAlloc_1845_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1845_, 0, v_a_1828_);
lean_ctor_set(v_reuseFailAlloc_1845_, 1, v_a_1830_);
v___x_1841_ = v_reuseFailAlloc_1845_;
goto v_reusejp_1840_;
}
v_reusejp_1840_:
{
lean_object* v___x_1843_; 
if (v_isShared_1833_ == 0)
{
lean_ctor_set(v___x_1832_, 0, v___x_1841_);
v___x_1843_ = v___x_1832_;
goto v_reusejp_1842_;
}
else
{
lean_object* v_reuseFailAlloc_1844_; 
v_reuseFailAlloc_1844_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1844_, 0, v___x_1841_);
v___x_1843_ = v_reuseFailAlloc_1844_;
goto v_reusejp_1842_;
}
v_reusejp_1842_:
{
return v___x_1843_;
}
}
}
}
else
{
size_t v___x_1849_; size_t v___x_1850_; uint8_t v___x_1851_; 
v___x_1849_ = lean_ptr_addr(v_decl_1700_);
v___x_1850_ = lean_ptr_addr(v_a_1828_);
v___x_1851_ = lean_usize_dec_eq(v___x_1849_, v___x_1850_);
if (v___x_1851_ == 0)
{
lean_object* v___x_1853_; uint8_t v_isShared_1854_; uint8_t v_isSharedCheck_1861_; 
v_isSharedCheck_1861_ = !lean_is_exclusive(v_code_1576_);
if (v_isSharedCheck_1861_ == 0)
{
lean_object* v_unused_1862_; lean_object* v_unused_1863_; 
v_unused_1862_ = lean_ctor_get(v_code_1576_, 1);
lean_dec(v_unused_1862_);
v_unused_1863_ = lean_ctor_get(v_code_1576_, 0);
lean_dec(v_unused_1863_);
v___x_1853_ = v_code_1576_;
v_isShared_1854_ = v_isSharedCheck_1861_;
goto v_resetjp_1852_;
}
else
{
lean_dec(v_code_1576_);
v___x_1853_ = lean_box(0);
v_isShared_1854_ = v_isSharedCheck_1861_;
goto v_resetjp_1852_;
}
v_resetjp_1852_:
{
lean_object* v___x_1856_; 
if (v_isShared_1854_ == 0)
{
lean_ctor_set(v___x_1853_, 1, v_a_1830_);
lean_ctor_set(v___x_1853_, 0, v_a_1828_);
v___x_1856_ = v___x_1853_;
goto v_reusejp_1855_;
}
else
{
lean_object* v_reuseFailAlloc_1860_; 
v_reuseFailAlloc_1860_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1860_, 0, v_a_1828_);
lean_ctor_set(v_reuseFailAlloc_1860_, 1, v_a_1830_);
v___x_1856_ = v_reuseFailAlloc_1860_;
goto v_reusejp_1855_;
}
v_reusejp_1855_:
{
lean_object* v___x_1858_; 
if (v_isShared_1833_ == 0)
{
lean_ctor_set(v___x_1832_, 0, v___x_1856_);
v___x_1858_ = v___x_1832_;
goto v_reusejp_1857_;
}
else
{
lean_object* v_reuseFailAlloc_1859_; 
v_reuseFailAlloc_1859_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1859_, 0, v___x_1856_);
v___x_1858_ = v_reuseFailAlloc_1859_;
goto v_reusejp_1857_;
}
v_reusejp_1857_:
{
return v___x_1858_;
}
}
}
}
else
{
lean_object* v___x_1865_; 
lean_dec(v_a_1830_);
lean_dec(v_a_1828_);
if (v_isShared_1833_ == 0)
{
lean_ctor_set(v___x_1832_, 0, v_code_1576_);
v___x_1865_ = v___x_1832_;
goto v_reusejp_1864_;
}
else
{
lean_object* v_reuseFailAlloc_1866_; 
v_reuseFailAlloc_1866_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1866_, 0, v_code_1576_);
v___x_1865_ = v_reuseFailAlloc_1866_;
goto v_reusejp_1864_;
}
v_reusejp_1864_:
{
return v___x_1865_;
}
}
}
}
}
else
{
lean_dec(v_a_1828_);
lean_dec_ref_known(v_code_1576_, 2);
return v___x_1829_;
}
}
else
{
lean_object* v_a_1868_; lean_object* v___x_1870_; uint8_t v_isShared_1871_; uint8_t v_isSharedCheck_1875_; 
lean_dec_ref_known(v_code_1576_, 2);
v_a_1868_ = lean_ctor_get(v___x_1827_, 0);
v_isSharedCheck_1875_ = !lean_is_exclusive(v___x_1827_);
if (v_isSharedCheck_1875_ == 0)
{
v___x_1870_ = v___x_1827_;
v_isShared_1871_ = v_isSharedCheck_1875_;
goto v_resetjp_1869_;
}
else
{
lean_inc(v_a_1868_);
lean_dec(v___x_1827_);
v___x_1870_ = lean_box(0);
v_isShared_1871_ = v_isSharedCheck_1875_;
goto v_resetjp_1869_;
}
v_resetjp_1869_:
{
lean_object* v___x_1873_; 
if (v_isShared_1871_ == 0)
{
v___x_1873_ = v___x_1870_;
goto v_reusejp_1872_;
}
else
{
lean_object* v_reuseFailAlloc_1874_; 
v_reuseFailAlloc_1874_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1874_, 0, v_a_1868_);
v___x_1873_ = v_reuseFailAlloc_1874_;
goto v_reusejp_1872_;
}
v_reusejp_1872_:
{
return v___x_1873_;
}
}
}
}
else
{
lean_object* v_a_1876_; lean_object* v___x_1878_; uint8_t v_isShared_1879_; uint8_t v_isSharedCheck_1883_; 
lean_dec_ref_known(v_code_1576_, 2);
v_a_1876_ = lean_ctor_get(v___x_1821_, 0);
v_isSharedCheck_1883_ = !lean_is_exclusive(v___x_1821_);
if (v_isSharedCheck_1883_ == 0)
{
v___x_1878_ = v___x_1821_;
v_isShared_1879_ = v_isSharedCheck_1883_;
goto v_resetjp_1877_;
}
else
{
lean_inc(v_a_1876_);
lean_dec(v___x_1821_);
v___x_1878_ = lean_box(0);
v_isShared_1879_ = v_isSharedCheck_1883_;
goto v_resetjp_1877_;
}
v_resetjp_1877_:
{
lean_object* v___x_1881_; 
if (v_isShared_1879_ == 0)
{
v___x_1881_ = v___x_1878_;
goto v_reusejp_1880_;
}
else
{
lean_object* v_reuseFailAlloc_1882_; 
v_reuseFailAlloc_1882_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1882_, 0, v_a_1876_);
v___x_1881_ = v_reuseFailAlloc_1882_;
goto v_reusejp_1880_;
}
v_reusejp_1880_:
{
return v___x_1881_;
}
}
}
}
}
else
{
lean_object* v_a_1884_; lean_object* v___x_1886_; uint8_t v_isShared_1887_; uint8_t v_isSharedCheck_1891_; 
lean_dec_ref_known(v_code_1576_, 2);
v_a_1884_ = lean_ctor_get(v___x_1779_, 0);
v_isSharedCheck_1891_ = !lean_is_exclusive(v___x_1779_);
if (v_isSharedCheck_1891_ == 0)
{
v___x_1886_ = v___x_1779_;
v_isShared_1887_ = v_isSharedCheck_1891_;
goto v_resetjp_1885_;
}
else
{
lean_inc(v_a_1884_);
lean_dec(v___x_1779_);
v___x_1886_ = lean_box(0);
v_isShared_1887_ = v_isSharedCheck_1891_;
goto v_resetjp_1885_;
}
v_resetjp_1885_:
{
lean_object* v___x_1889_; 
if (v_isShared_1887_ == 0)
{
v___x_1889_ = v___x_1886_;
goto v_reusejp_1888_;
}
else
{
lean_object* v_reuseFailAlloc_1890_; 
v_reuseFailAlloc_1890_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1890_, 0, v_a_1884_);
v___x_1889_ = v_reuseFailAlloc_1890_;
goto v_reusejp_1888_;
}
v_reusejp_1888_:
{
return v___x_1889_;
}
}
}
}
}
else
{
lean_object* v_a_1892_; lean_object* v___x_1894_; uint8_t v_isShared_1895_; uint8_t v_isSharedCheck_1899_; 
lean_dec(v_value_1702_);
lean_dec_ref_known(v_code_1576_, 2);
v_a_1892_ = lean_ctor_get(v___x_1710_, 0);
v_isSharedCheck_1899_ = !lean_is_exclusive(v___x_1710_);
if (v_isSharedCheck_1899_ == 0)
{
v___x_1894_ = v___x_1710_;
v_isShared_1895_ = v_isSharedCheck_1899_;
goto v_resetjp_1893_;
}
else
{
lean_inc(v_a_1892_);
lean_dec(v___x_1710_);
v___x_1894_ = lean_box(0);
v_isShared_1895_ = v_isSharedCheck_1899_;
goto v_resetjp_1893_;
}
v_resetjp_1893_:
{
lean_object* v___x_1897_; 
if (v_isShared_1895_ == 0)
{
v___x_1897_ = v___x_1894_;
goto v_reusejp_1896_;
}
else
{
lean_object* v_reuseFailAlloc_1898_; 
v_reuseFailAlloc_1898_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1898_, 0, v_a_1892_);
v___x_1897_ = v_reuseFailAlloc_1898_;
goto v_reusejp_1896_;
}
v_reusejp_1896_:
{
return v___x_1897_;
}
}
}
}
}
case 1:
{
lean_object* v_decl_2263_; lean_object* v_k_2264_; 
v_decl_2263_ = lean_ctor_get(v_code_1576_, 0);
v_k_2264_ = lean_ctor_get(v_code_1576_, 1);
lean_inc_ref(v_k_2264_);
lean_inc_ref(v_decl_2263_);
v_decl_1585_ = v_decl_2263_;
v_k_1586_ = v_k_2264_;
v___y_1587_ = v_a_1577_;
v___y_1588_ = v_a_1578_;
v___y_1589_ = v_a_1579_;
v___y_1590_ = v_a_1580_;
v___y_1591_ = v_a_1581_;
v___y_1592_ = v_a_1582_;
goto v___jp_1584_;
}
case 2:
{
lean_object* v_decl_2265_; lean_object* v_k_2266_; 
v_decl_2265_ = lean_ctor_get(v_code_1576_, 0);
v_k_2266_ = lean_ctor_get(v_code_1576_, 1);
lean_inc_ref(v_k_2266_);
lean_inc_ref(v_decl_2265_);
v_decl_1585_ = v_decl_2265_;
v_k_1586_ = v_k_2266_;
v___y_1587_ = v_a_1577_;
v___y_1588_ = v_a_1578_;
v___y_1589_ = v_a_1579_;
v___y_1590_ = v_a_1580_;
v___y_1591_ = v_a_1581_;
v___y_1592_ = v_a_1582_;
goto v___jp_1584_;
}
case 4:
{
lean_object* v_cases_2267_; lean_object* v_typeName_2268_; lean_object* v_resultType_2269_; lean_object* v_discr_2270_; lean_object* v_alts_2271_; lean_object* v___x_2273_; uint8_t v_isShared_2274_; uint8_t v_isSharedCheck_2310_; 
v_cases_2267_ = lean_ctor_get(v_code_1576_, 0);
lean_inc_ref(v_cases_2267_);
v_typeName_2268_ = lean_ctor_get(v_cases_2267_, 0);
v_resultType_2269_ = lean_ctor_get(v_cases_2267_, 1);
v_discr_2270_ = lean_ctor_get(v_cases_2267_, 2);
v_alts_2271_ = lean_ctor_get(v_cases_2267_, 3);
v_isSharedCheck_2310_ = !lean_is_exclusive(v_cases_2267_);
if (v_isSharedCheck_2310_ == 0)
{
v___x_2273_ = v_cases_2267_;
v_isShared_2274_ = v_isSharedCheck_2310_;
goto v_resetjp_2272_;
}
else
{
lean_inc(v_alts_2271_);
lean_inc(v_discr_2270_);
lean_inc(v_resultType_2269_);
lean_inc(v_typeName_2268_);
lean_dec(v_cases_2267_);
v___x_2273_ = lean_box(0);
v_isShared_2274_ = v_isSharedCheck_2310_;
goto v_resetjp_2272_;
}
v_resetjp_2272_:
{
lean_object* v___x_2275_; lean_object* v___x_2276_; 
v___x_2275_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_alts_2271_);
v___x_2276_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_ExtractClosed_visitCode_spec__1(v___x_2275_, v_alts_2271_, v_a_1577_, v_a_1578_, v_a_1579_, v_a_1580_, v_a_1581_, v_a_1582_);
if (lean_obj_tag(v___x_2276_) == 0)
{
lean_object* v_a_2277_; lean_object* v___x_2279_; uint8_t v_isShared_2280_; uint8_t v_isSharedCheck_2301_; 
v_a_2277_ = lean_ctor_get(v___x_2276_, 0);
v_isSharedCheck_2301_ = !lean_is_exclusive(v___x_2276_);
if (v_isSharedCheck_2301_ == 0)
{
v___x_2279_ = v___x_2276_;
v_isShared_2280_ = v_isSharedCheck_2301_;
goto v_resetjp_2278_;
}
else
{
lean_inc(v_a_2277_);
lean_dec(v___x_2276_);
v___x_2279_ = lean_box(0);
v_isShared_2280_ = v_isSharedCheck_2301_;
goto v_resetjp_2278_;
}
v_resetjp_2278_:
{
size_t v___x_2281_; size_t v___x_2282_; uint8_t v___x_2283_; 
v___x_2281_ = lean_ptr_addr(v_alts_2271_);
lean_dec_ref(v_alts_2271_);
v___x_2282_ = lean_ptr_addr(v_a_2277_);
v___x_2283_ = lean_usize_dec_eq(v___x_2281_, v___x_2282_);
if (v___x_2283_ == 0)
{
lean_object* v___x_2285_; uint8_t v_isShared_2286_; uint8_t v_isSharedCheck_2296_; 
v_isSharedCheck_2296_ = !lean_is_exclusive(v_code_1576_);
if (v_isSharedCheck_2296_ == 0)
{
lean_object* v_unused_2297_; 
v_unused_2297_ = lean_ctor_get(v_code_1576_, 0);
lean_dec(v_unused_2297_);
v___x_2285_ = v_code_1576_;
v_isShared_2286_ = v_isSharedCheck_2296_;
goto v_resetjp_2284_;
}
else
{
lean_dec(v_code_1576_);
v___x_2285_ = lean_box(0);
v_isShared_2286_ = v_isSharedCheck_2296_;
goto v_resetjp_2284_;
}
v_resetjp_2284_:
{
lean_object* v___x_2288_; 
if (v_isShared_2274_ == 0)
{
lean_ctor_set(v___x_2273_, 3, v_a_2277_);
v___x_2288_ = v___x_2273_;
goto v_reusejp_2287_;
}
else
{
lean_object* v_reuseFailAlloc_2295_; 
v_reuseFailAlloc_2295_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2295_, 0, v_typeName_2268_);
lean_ctor_set(v_reuseFailAlloc_2295_, 1, v_resultType_2269_);
lean_ctor_set(v_reuseFailAlloc_2295_, 2, v_discr_2270_);
lean_ctor_set(v_reuseFailAlloc_2295_, 3, v_a_2277_);
v___x_2288_ = v_reuseFailAlloc_2295_;
goto v_reusejp_2287_;
}
v_reusejp_2287_:
{
lean_object* v___x_2290_; 
if (v_isShared_2286_ == 0)
{
lean_ctor_set(v___x_2285_, 0, v___x_2288_);
v___x_2290_ = v___x_2285_;
goto v_reusejp_2289_;
}
else
{
lean_object* v_reuseFailAlloc_2294_; 
v_reuseFailAlloc_2294_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2294_, 0, v___x_2288_);
v___x_2290_ = v_reuseFailAlloc_2294_;
goto v_reusejp_2289_;
}
v_reusejp_2289_:
{
lean_object* v___x_2292_; 
if (v_isShared_2280_ == 0)
{
lean_ctor_set(v___x_2279_, 0, v___x_2290_);
v___x_2292_ = v___x_2279_;
goto v_reusejp_2291_;
}
else
{
lean_object* v_reuseFailAlloc_2293_; 
v_reuseFailAlloc_2293_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2293_, 0, v___x_2290_);
v___x_2292_ = v_reuseFailAlloc_2293_;
goto v_reusejp_2291_;
}
v_reusejp_2291_:
{
return v___x_2292_;
}
}
}
}
}
else
{
lean_object* v___x_2299_; 
lean_dec(v_a_2277_);
lean_del_object(v___x_2273_);
lean_dec(v_discr_2270_);
lean_dec_ref(v_resultType_2269_);
lean_dec(v_typeName_2268_);
if (v_isShared_2280_ == 0)
{
lean_ctor_set(v___x_2279_, 0, v_code_1576_);
v___x_2299_ = v___x_2279_;
goto v_reusejp_2298_;
}
else
{
lean_object* v_reuseFailAlloc_2300_; 
v_reuseFailAlloc_2300_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2300_, 0, v_code_1576_);
v___x_2299_ = v_reuseFailAlloc_2300_;
goto v_reusejp_2298_;
}
v_reusejp_2298_:
{
return v___x_2299_;
}
}
}
}
else
{
lean_object* v_a_2302_; lean_object* v___x_2304_; uint8_t v_isShared_2305_; uint8_t v_isSharedCheck_2309_; 
lean_del_object(v___x_2273_);
lean_dec_ref(v_alts_2271_);
lean_dec(v_discr_2270_);
lean_dec_ref(v_resultType_2269_);
lean_dec(v_typeName_2268_);
lean_dec_ref_known(v_code_1576_, 1);
v_a_2302_ = lean_ctor_get(v___x_2276_, 0);
v_isSharedCheck_2309_ = !lean_is_exclusive(v___x_2276_);
if (v_isSharedCheck_2309_ == 0)
{
v___x_2304_ = v___x_2276_;
v_isShared_2305_ = v_isSharedCheck_2309_;
goto v_resetjp_2303_;
}
else
{
lean_inc(v_a_2302_);
lean_dec(v___x_2276_);
v___x_2304_ = lean_box(0);
v_isShared_2305_ = v_isSharedCheck_2309_;
goto v_resetjp_2303_;
}
v_resetjp_2303_:
{
lean_object* v___x_2307_; 
if (v_isShared_2305_ == 0)
{
v___x_2307_ = v___x_2304_;
goto v_reusejp_2306_;
}
else
{
lean_object* v_reuseFailAlloc_2308_; 
v_reuseFailAlloc_2308_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2308_, 0, v_a_2302_);
v___x_2307_ = v_reuseFailAlloc_2308_;
goto v_reusejp_2306_;
}
v_reusejp_2306_:
{
return v___x_2307_;
}
}
}
}
}
default: 
{
lean_object* v___x_2311_; 
v___x_2311_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2311_, 0, v_code_1576_);
return v___x_2311_;
}
}
v___jp_1584_:
{
lean_object* v_params_1593_; lean_object* v_type_1594_; lean_object* v_value_1595_; uint8_t v___x_1596_; lean_object* v___x_1597_; 
v_params_1593_ = lean_ctor_get(v_decl_1585_, 2);
lean_inc_ref(v_params_1593_);
v_type_1594_ = lean_ctor_get(v_decl_1585_, 3);
lean_inc_ref(v_type_1594_);
v_value_1595_ = lean_ctor_get(v_decl_1585_, 4);
v___x_1596_ = 0;
lean_inc_ref(v_value_1595_);
v___x_1597_ = l_Lean_Compiler_LCNF_ExtractClosed_visitCode(v_value_1595_, v___y_1587_, v___y_1588_, v___y_1589_, v___y_1590_, v___y_1591_, v___y_1592_);
if (lean_obj_tag(v___x_1597_) == 0)
{
lean_object* v_a_1598_; lean_object* v___x_1599_; 
v_a_1598_ = lean_ctor_get(v___x_1597_, 0);
lean_inc(v_a_1598_);
lean_dec_ref_known(v___x_1597_, 1);
v___x_1599_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_1596_, v_decl_1585_, v_type_1594_, v_params_1593_, v_a_1598_, v___y_1590_);
if (lean_obj_tag(v___x_1599_) == 0)
{
lean_object* v_a_1600_; lean_object* v___x_1601_; 
v_a_1600_ = lean_ctor_get(v___x_1599_, 0);
lean_inc(v_a_1600_);
lean_dec_ref_known(v___x_1599_, 1);
v___x_1601_ = l_Lean_Compiler_LCNF_ExtractClosed_visitCode(v_k_1586_, v___y_1587_, v___y_1588_, v___y_1589_, v___y_1590_, v___y_1591_, v___y_1592_);
if (lean_obj_tag(v___x_1601_) == 0)
{
switch(lean_obj_tag(v_code_1576_))
{
case 1:
{
lean_object* v_a_1602_; lean_object* v___x_1604_; uint8_t v_isShared_1605_; uint8_t v_isSharedCheck_1641_; 
v_a_1602_ = lean_ctor_get(v___x_1601_, 0);
v_isSharedCheck_1641_ = !lean_is_exclusive(v___x_1601_);
if (v_isSharedCheck_1641_ == 0)
{
v___x_1604_ = v___x_1601_;
v_isShared_1605_ = v_isSharedCheck_1641_;
goto v_resetjp_1603_;
}
else
{
lean_inc(v_a_1602_);
lean_dec(v___x_1601_);
v___x_1604_ = lean_box(0);
v_isShared_1605_ = v_isSharedCheck_1641_;
goto v_resetjp_1603_;
}
v_resetjp_1603_:
{
lean_object* v_decl_1606_; lean_object* v_k_1607_; size_t v___x_1608_; size_t v___x_1609_; uint8_t v___x_1610_; 
v_decl_1606_ = lean_ctor_get(v_code_1576_, 0);
v_k_1607_ = lean_ctor_get(v_code_1576_, 1);
v___x_1608_ = lean_ptr_addr(v_k_1607_);
v___x_1609_ = lean_ptr_addr(v_a_1602_);
v___x_1610_ = lean_usize_dec_eq(v___x_1608_, v___x_1609_);
if (v___x_1610_ == 0)
{
lean_object* v___x_1612_; uint8_t v_isShared_1613_; uint8_t v_isSharedCheck_1620_; 
v_isSharedCheck_1620_ = !lean_is_exclusive(v_code_1576_);
if (v_isSharedCheck_1620_ == 0)
{
lean_object* v_unused_1621_; lean_object* v_unused_1622_; 
v_unused_1621_ = lean_ctor_get(v_code_1576_, 1);
lean_dec(v_unused_1621_);
v_unused_1622_ = lean_ctor_get(v_code_1576_, 0);
lean_dec(v_unused_1622_);
v___x_1612_ = v_code_1576_;
v_isShared_1613_ = v_isSharedCheck_1620_;
goto v_resetjp_1611_;
}
else
{
lean_dec(v_code_1576_);
v___x_1612_ = lean_box(0);
v_isShared_1613_ = v_isSharedCheck_1620_;
goto v_resetjp_1611_;
}
v_resetjp_1611_:
{
lean_object* v___x_1615_; 
if (v_isShared_1613_ == 0)
{
lean_ctor_set(v___x_1612_, 1, v_a_1602_);
lean_ctor_set(v___x_1612_, 0, v_a_1600_);
v___x_1615_ = v___x_1612_;
goto v_reusejp_1614_;
}
else
{
lean_object* v_reuseFailAlloc_1619_; 
v_reuseFailAlloc_1619_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1619_, 0, v_a_1600_);
lean_ctor_set(v_reuseFailAlloc_1619_, 1, v_a_1602_);
v___x_1615_ = v_reuseFailAlloc_1619_;
goto v_reusejp_1614_;
}
v_reusejp_1614_:
{
lean_object* v___x_1617_; 
if (v_isShared_1605_ == 0)
{
lean_ctor_set(v___x_1604_, 0, v___x_1615_);
v___x_1617_ = v___x_1604_;
goto v_reusejp_1616_;
}
else
{
lean_object* v_reuseFailAlloc_1618_; 
v_reuseFailAlloc_1618_ = lean_alloc_ctor(0, 1, 0);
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
else
{
size_t v___x_1623_; size_t v___x_1624_; uint8_t v___x_1625_; 
v___x_1623_ = lean_ptr_addr(v_decl_1606_);
v___x_1624_ = lean_ptr_addr(v_a_1600_);
v___x_1625_ = lean_usize_dec_eq(v___x_1623_, v___x_1624_);
if (v___x_1625_ == 0)
{
lean_object* v___x_1627_; uint8_t v_isShared_1628_; uint8_t v_isSharedCheck_1635_; 
v_isSharedCheck_1635_ = !lean_is_exclusive(v_code_1576_);
if (v_isSharedCheck_1635_ == 0)
{
lean_object* v_unused_1636_; lean_object* v_unused_1637_; 
v_unused_1636_ = lean_ctor_get(v_code_1576_, 1);
lean_dec(v_unused_1636_);
v_unused_1637_ = lean_ctor_get(v_code_1576_, 0);
lean_dec(v_unused_1637_);
v___x_1627_ = v_code_1576_;
v_isShared_1628_ = v_isSharedCheck_1635_;
goto v_resetjp_1626_;
}
else
{
lean_dec(v_code_1576_);
v___x_1627_ = lean_box(0);
v_isShared_1628_ = v_isSharedCheck_1635_;
goto v_resetjp_1626_;
}
v_resetjp_1626_:
{
lean_object* v___x_1630_; 
if (v_isShared_1628_ == 0)
{
lean_ctor_set(v___x_1627_, 1, v_a_1602_);
lean_ctor_set(v___x_1627_, 0, v_a_1600_);
v___x_1630_ = v___x_1627_;
goto v_reusejp_1629_;
}
else
{
lean_object* v_reuseFailAlloc_1634_; 
v_reuseFailAlloc_1634_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1634_, 0, v_a_1600_);
lean_ctor_set(v_reuseFailAlloc_1634_, 1, v_a_1602_);
v___x_1630_ = v_reuseFailAlloc_1634_;
goto v_reusejp_1629_;
}
v_reusejp_1629_:
{
lean_object* v___x_1632_; 
if (v_isShared_1605_ == 0)
{
lean_ctor_set(v___x_1604_, 0, v___x_1630_);
v___x_1632_ = v___x_1604_;
goto v_reusejp_1631_;
}
else
{
lean_object* v_reuseFailAlloc_1633_; 
v_reuseFailAlloc_1633_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1633_, 0, v___x_1630_);
v___x_1632_ = v_reuseFailAlloc_1633_;
goto v_reusejp_1631_;
}
v_reusejp_1631_:
{
return v___x_1632_;
}
}
}
}
else
{
lean_object* v___x_1639_; 
lean_dec(v_a_1602_);
lean_dec(v_a_1600_);
if (v_isShared_1605_ == 0)
{
lean_ctor_set(v___x_1604_, 0, v_code_1576_);
v___x_1639_ = v___x_1604_;
goto v_reusejp_1638_;
}
else
{
lean_object* v_reuseFailAlloc_1640_; 
v_reuseFailAlloc_1640_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1640_, 0, v_code_1576_);
v___x_1639_ = v_reuseFailAlloc_1640_;
goto v_reusejp_1638_;
}
v_reusejp_1638_:
{
return v___x_1639_;
}
}
}
}
}
case 2:
{
lean_object* v_a_1642_; lean_object* v___x_1644_; uint8_t v_isShared_1645_; uint8_t v_isSharedCheck_1681_; 
v_a_1642_ = lean_ctor_get(v___x_1601_, 0);
v_isSharedCheck_1681_ = !lean_is_exclusive(v___x_1601_);
if (v_isSharedCheck_1681_ == 0)
{
v___x_1644_ = v___x_1601_;
v_isShared_1645_ = v_isSharedCheck_1681_;
goto v_resetjp_1643_;
}
else
{
lean_inc(v_a_1642_);
lean_dec(v___x_1601_);
v___x_1644_ = lean_box(0);
v_isShared_1645_ = v_isSharedCheck_1681_;
goto v_resetjp_1643_;
}
v_resetjp_1643_:
{
lean_object* v_decl_1646_; lean_object* v_k_1647_; size_t v___x_1648_; size_t v___x_1649_; uint8_t v___x_1650_; 
v_decl_1646_ = lean_ctor_get(v_code_1576_, 0);
v_k_1647_ = lean_ctor_get(v_code_1576_, 1);
v___x_1648_ = lean_ptr_addr(v_k_1647_);
v___x_1649_ = lean_ptr_addr(v_a_1642_);
v___x_1650_ = lean_usize_dec_eq(v___x_1648_, v___x_1649_);
if (v___x_1650_ == 0)
{
lean_object* v___x_1652_; uint8_t v_isShared_1653_; uint8_t v_isSharedCheck_1660_; 
v_isSharedCheck_1660_ = !lean_is_exclusive(v_code_1576_);
if (v_isSharedCheck_1660_ == 0)
{
lean_object* v_unused_1661_; lean_object* v_unused_1662_; 
v_unused_1661_ = lean_ctor_get(v_code_1576_, 1);
lean_dec(v_unused_1661_);
v_unused_1662_ = lean_ctor_get(v_code_1576_, 0);
lean_dec(v_unused_1662_);
v___x_1652_ = v_code_1576_;
v_isShared_1653_ = v_isSharedCheck_1660_;
goto v_resetjp_1651_;
}
else
{
lean_dec(v_code_1576_);
v___x_1652_ = lean_box(0);
v_isShared_1653_ = v_isSharedCheck_1660_;
goto v_resetjp_1651_;
}
v_resetjp_1651_:
{
lean_object* v___x_1655_; 
if (v_isShared_1653_ == 0)
{
lean_ctor_set(v___x_1652_, 1, v_a_1642_);
lean_ctor_set(v___x_1652_, 0, v_a_1600_);
v___x_1655_ = v___x_1652_;
goto v_reusejp_1654_;
}
else
{
lean_object* v_reuseFailAlloc_1659_; 
v_reuseFailAlloc_1659_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1659_, 0, v_a_1600_);
lean_ctor_set(v_reuseFailAlloc_1659_, 1, v_a_1642_);
v___x_1655_ = v_reuseFailAlloc_1659_;
goto v_reusejp_1654_;
}
v_reusejp_1654_:
{
lean_object* v___x_1657_; 
if (v_isShared_1645_ == 0)
{
lean_ctor_set(v___x_1644_, 0, v___x_1655_);
v___x_1657_ = v___x_1644_;
goto v_reusejp_1656_;
}
else
{
lean_object* v_reuseFailAlloc_1658_; 
v_reuseFailAlloc_1658_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1658_, 0, v___x_1655_);
v___x_1657_ = v_reuseFailAlloc_1658_;
goto v_reusejp_1656_;
}
v_reusejp_1656_:
{
return v___x_1657_;
}
}
}
}
else
{
size_t v___x_1663_; size_t v___x_1664_; uint8_t v___x_1665_; 
v___x_1663_ = lean_ptr_addr(v_decl_1646_);
v___x_1664_ = lean_ptr_addr(v_a_1600_);
v___x_1665_ = lean_usize_dec_eq(v___x_1663_, v___x_1664_);
if (v___x_1665_ == 0)
{
lean_object* v___x_1667_; uint8_t v_isShared_1668_; uint8_t v_isSharedCheck_1675_; 
v_isSharedCheck_1675_ = !lean_is_exclusive(v_code_1576_);
if (v_isSharedCheck_1675_ == 0)
{
lean_object* v_unused_1676_; lean_object* v_unused_1677_; 
v_unused_1676_ = lean_ctor_get(v_code_1576_, 1);
lean_dec(v_unused_1676_);
v_unused_1677_ = lean_ctor_get(v_code_1576_, 0);
lean_dec(v_unused_1677_);
v___x_1667_ = v_code_1576_;
v_isShared_1668_ = v_isSharedCheck_1675_;
goto v_resetjp_1666_;
}
else
{
lean_dec(v_code_1576_);
v___x_1667_ = lean_box(0);
v_isShared_1668_ = v_isSharedCheck_1675_;
goto v_resetjp_1666_;
}
v_resetjp_1666_:
{
lean_object* v___x_1670_; 
if (v_isShared_1668_ == 0)
{
lean_ctor_set(v___x_1667_, 1, v_a_1642_);
lean_ctor_set(v___x_1667_, 0, v_a_1600_);
v___x_1670_ = v___x_1667_;
goto v_reusejp_1669_;
}
else
{
lean_object* v_reuseFailAlloc_1674_; 
v_reuseFailAlloc_1674_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1674_, 0, v_a_1600_);
lean_ctor_set(v_reuseFailAlloc_1674_, 1, v_a_1642_);
v___x_1670_ = v_reuseFailAlloc_1674_;
goto v_reusejp_1669_;
}
v_reusejp_1669_:
{
lean_object* v___x_1672_; 
if (v_isShared_1645_ == 0)
{
lean_ctor_set(v___x_1644_, 0, v___x_1670_);
v___x_1672_ = v___x_1644_;
goto v_reusejp_1671_;
}
else
{
lean_object* v_reuseFailAlloc_1673_; 
v_reuseFailAlloc_1673_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1673_, 0, v___x_1670_);
v___x_1672_ = v_reuseFailAlloc_1673_;
goto v_reusejp_1671_;
}
v_reusejp_1671_:
{
return v___x_1672_;
}
}
}
}
else
{
lean_object* v___x_1679_; 
lean_dec(v_a_1642_);
lean_dec(v_a_1600_);
if (v_isShared_1645_ == 0)
{
lean_ctor_set(v___x_1644_, 0, v_code_1576_);
v___x_1679_ = v___x_1644_;
goto v_reusejp_1678_;
}
else
{
lean_object* v_reuseFailAlloc_1680_; 
v_reuseFailAlloc_1680_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1680_, 0, v_code_1576_);
v___x_1679_ = v_reuseFailAlloc_1680_;
goto v_reusejp_1678_;
}
v_reusejp_1678_:
{
return v___x_1679_;
}
}
}
}
}
default: 
{
lean_object* v___x_1683_; uint8_t v_isShared_1684_; uint8_t v_isSharedCheck_1690_; 
lean_dec(v_a_1600_);
lean_dec_ref(v_code_1576_);
v_isSharedCheck_1690_ = !lean_is_exclusive(v___x_1601_);
if (v_isSharedCheck_1690_ == 0)
{
lean_object* v_unused_1691_; 
v_unused_1691_ = lean_ctor_get(v___x_1601_, 0);
lean_dec(v_unused_1691_);
v___x_1683_ = v___x_1601_;
v_isShared_1684_ = v_isSharedCheck_1690_;
goto v_resetjp_1682_;
}
else
{
lean_dec(v___x_1601_);
v___x_1683_ = lean_box(0);
v_isShared_1684_ = v_isSharedCheck_1690_;
goto v_resetjp_1682_;
}
v_resetjp_1682_:
{
lean_object* v___x_1685_; lean_object* v___x_1686_; lean_object* v___x_1688_; 
v___x_1685_ = lean_obj_once(&l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__3, &l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__3_once, _init_l_Lean_Compiler_LCNF_ExtractClosed_visitCode___closed__3);
v___x_1686_ = l_panic___at___00Lean_Compiler_LCNF_ExtractClosed_visitCode_spec__0(v___x_1685_);
if (v_isShared_1684_ == 0)
{
lean_ctor_set(v___x_1683_, 0, v___x_1686_);
v___x_1688_ = v___x_1683_;
goto v_reusejp_1687_;
}
else
{
lean_object* v_reuseFailAlloc_1689_; 
v_reuseFailAlloc_1689_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1689_, 0, v___x_1686_);
v___x_1688_ = v_reuseFailAlloc_1689_;
goto v_reusejp_1687_;
}
v_reusejp_1687_:
{
return v___x_1688_;
}
}
}
}
}
else
{
lean_dec(v_a_1600_);
lean_dec_ref(v_code_1576_);
return v___x_1601_;
}
}
else
{
lean_object* v_a_1692_; lean_object* v___x_1694_; uint8_t v_isShared_1695_; uint8_t v_isSharedCheck_1699_; 
lean_dec_ref(v_k_1586_);
lean_dec_ref(v_code_1576_);
v_a_1692_ = lean_ctor_get(v___x_1599_, 0);
v_isSharedCheck_1699_ = !lean_is_exclusive(v___x_1599_);
if (v_isSharedCheck_1699_ == 0)
{
v___x_1694_ = v___x_1599_;
v_isShared_1695_ = v_isSharedCheck_1699_;
goto v_resetjp_1693_;
}
else
{
lean_inc(v_a_1692_);
lean_dec(v___x_1599_);
v___x_1694_ = lean_box(0);
v_isShared_1695_ = v_isSharedCheck_1699_;
goto v_resetjp_1693_;
}
v_resetjp_1693_:
{
lean_object* v___x_1697_; 
if (v_isShared_1695_ == 0)
{
v___x_1697_ = v___x_1694_;
goto v_reusejp_1696_;
}
else
{
lean_object* v_reuseFailAlloc_1698_; 
v_reuseFailAlloc_1698_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1698_, 0, v_a_1692_);
v___x_1697_ = v_reuseFailAlloc_1698_;
goto v_reusejp_1696_;
}
v_reusejp_1696_:
{
return v___x_1697_;
}
}
}
}
else
{
lean_dec_ref(v_type_1594_);
lean_dec_ref(v_params_1593_);
lean_dec_ref(v_k_1586_);
lean_dec_ref(v_decl_1585_);
lean_dec_ref(v_code_1576_);
return v___x_1597_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_ExtractClosed_visitCode_spec__1___usize(size_t v_i_2312_, lean_object* v_as_2313_, lean_object* v___y_2314_, lean_object* v___y_2315_, lean_object* v___y_2316_, lean_object* v___y_2317_, lean_object* v___y_2318_, lean_object* v___y_2319_){
_start:
{
size_t v___x_2321_; uint8_t v___x_2322_; 
v___x_2321_ = lean_array_size(v_as_2313_);
v___x_2322_ = lean_usize_dec_lt(v_i_2312_, v___x_2321_);
if (v___x_2322_ == 0)
{
lean_object* v___x_2323_; 
v___x_2323_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2323_, 0, v_as_2313_);
return v___x_2323_;
}
else
{
lean_object* v_a_2324_; lean_object* v___y_2326_; 
v_a_2324_ = lean_array_uget_borrowed(v_as_2313_, v_i_2312_);
switch(lean_obj_tag(v_a_2324_))
{
case 0:
{
lean_object* v_code_2348_; 
v_code_2348_ = lean_ctor_get(v_a_2324_, 2);
lean_inc_ref(v_code_2348_);
v___y_2326_ = v_code_2348_;
goto v___jp_2325_;
}
case 1:
{
lean_object* v_code_2349_; 
v_code_2349_ = lean_ctor_get(v_a_2324_, 1);
lean_inc_ref(v_code_2349_);
v___y_2326_ = v_code_2349_;
goto v___jp_2325_;
}
default: 
{
lean_object* v_code_2350_; 
v_code_2350_ = lean_ctor_get(v_a_2324_, 0);
lean_inc_ref(v_code_2350_);
v___y_2326_ = v_code_2350_;
goto v___jp_2325_;
}
}
v___jp_2325_:
{
lean_object* v___x_2327_; 
v___x_2327_ = l_Lean_Compiler_LCNF_ExtractClosed_visitCode(v___y_2326_, v___y_2314_, v___y_2315_, v___y_2316_, v___y_2317_, v___y_2318_, v___y_2319_);
if (lean_obj_tag(v___x_2327_) == 0)
{
lean_object* v_a_2328_; lean_object* v___x_2329_; size_t v___x_2330_; size_t v___x_2331_; uint8_t v___x_2332_; 
v_a_2328_ = lean_ctor_get(v___x_2327_, 0);
lean_inc(v_a_2328_);
lean_dec_ref_known(v___x_2327_, 1);
lean_inc(v_a_2324_);
v___x_2329_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_2324_, v_a_2328_);
v___x_2330_ = lean_ptr_addr(v_a_2324_);
v___x_2331_ = lean_ptr_addr(v___x_2329_);
v___x_2332_ = lean_usize_dec_eq(v___x_2330_, v___x_2331_);
if (v___x_2332_ == 0)
{
lean_object* v___x_2333_; size_t v___x_2334_; size_t v___x_2335_; 
v___x_2333_ = lean_array_uset(v_as_2313_, v_i_2312_, v___x_2329_);
v___x_2334_ = ((size_t)1ULL);
v___x_2335_ = lean_usize_add(v_i_2312_, v___x_2334_);
v_i_2312_ = v___x_2335_;
v_as_2313_ = v___x_2333_;
goto _start;
}
else
{
size_t v___x_2337_; size_t v___x_2338_; 
lean_dec_ref(v___x_2329_);
v___x_2337_ = ((size_t)1ULL);
v___x_2338_ = lean_usize_add(v_i_2312_, v___x_2337_);
v_i_2312_ = v___x_2338_;
goto _start;
}
}
else
{
lean_object* v_a_2340_; lean_object* v___x_2342_; uint8_t v_isShared_2343_; uint8_t v_isSharedCheck_2347_; 
lean_dec_ref(v_as_2313_);
v_a_2340_ = lean_ctor_get(v___x_2327_, 0);
v_isSharedCheck_2347_ = !lean_is_exclusive(v___x_2327_);
if (v_isSharedCheck_2347_ == 0)
{
v___x_2342_ = v___x_2327_;
v_isShared_2343_ = v_isSharedCheck_2347_;
goto v_resetjp_2341_;
}
else
{
lean_inc(v_a_2340_);
lean_dec(v___x_2327_);
v___x_2342_ = lean_box(0);
v_isShared_2343_ = v_isSharedCheck_2347_;
goto v_resetjp_2341_;
}
v_resetjp_2341_:
{
lean_object* v___x_2345_; 
if (v_isShared_2343_ == 0)
{
v___x_2345_ = v___x_2342_;
goto v_reusejp_2344_;
}
else
{
lean_object* v_reuseFailAlloc_2346_; 
v_reuseFailAlloc_2346_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2346_, 0, v_a_2340_);
v___x_2345_ = v_reuseFailAlloc_2346_;
goto v_reusejp_2344_;
}
v_reusejp_2344_:
{
return v___x_2345_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_ExtractClosed_visitCode_spec__1___usize___boxed(lean_object* v_i_2351_, lean_object* v_as_2352_, lean_object* v___y_2353_, lean_object* v___y_2354_, lean_object* v___y_2355_, lean_object* v___y_2356_, lean_object* v___y_2357_, lean_object* v___y_2358_, lean_object* v___y_2359_){
_start:
{
size_t v_i_boxed_2360_; lean_object* v_res_2361_; 
v_i_boxed_2360_ = lean_unbox_usize(v_i_2351_);
lean_dec(v_i_2351_);
v_res_2361_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_ExtractClosed_visitCode_spec__1___usize(v_i_boxed_2360_, v_as_2352_, v___y_2353_, v___y_2354_, v___y_2355_, v___y_2356_, v___y_2357_, v___y_2358_);
lean_dec(v___y_2358_);
lean_dec_ref(v___y_2357_);
lean_dec(v___y_2356_);
lean_dec_ref(v___y_2355_);
lean_dec(v___y_2354_);
lean_dec_ref(v___y_2353_);
return v_res_2361_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_ExtractClosed_visitCode_spec__1___boxed(lean_object* v_i_2362_, lean_object* v_as_2363_, lean_object* v___y_2364_, lean_object* v___y_2365_, lean_object* v___y_2366_, lean_object* v___y_2367_, lean_object* v___y_2368_, lean_object* v___y_2369_, lean_object* v___y_2370_){
_start:
{
lean_object* v_res_2371_; 
v_res_2371_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_ExtractClosed_visitCode_spec__1(v_i_2362_, v_as_2363_, v___y_2364_, v___y_2365_, v___y_2366_, v___y_2367_, v___y_2368_, v___y_2369_);
lean_dec(v___y_2369_);
lean_dec_ref(v___y_2368_);
lean_dec(v___y_2367_);
lean_dec_ref(v___y_2366_);
lean_dec(v___y_2365_);
lean_dec_ref(v___y_2364_);
return v_res_2371_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_visitCode___boxed(lean_object* v_code_2372_, lean_object* v_a_2373_, lean_object* v_a_2374_, lean_object* v_a_2375_, lean_object* v_a_2376_, lean_object* v_a_2377_, lean_object* v_a_2378_, lean_object* v_a_2379_){
_start:
{
lean_object* v_res_2380_; 
v_res_2380_ = l_Lean_Compiler_LCNF_ExtractClosed_visitCode(v_code_2372_, v_a_2373_, v_a_2374_, v_a_2375_, v_a_2376_, v_a_2377_, v_a_2378_);
lean_dec(v_a_2378_);
lean_dec_ref(v_a_2377_);
lean_dec(v_a_2376_);
lean_dec_ref(v_a_2375_);
lean_dec(v_a_2374_);
lean_dec_ref(v_a_2373_);
return v_res_2380_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_ExtractClosed_visitDecl_spec__0___redArg(lean_object* v_f_2381_, lean_object* v_v_2382_, lean_object* v___y_2383_, lean_object* v___y_2384_, lean_object* v___y_2385_, lean_object* v___y_2386_, lean_object* v___y_2387_, lean_object* v___y_2388_){
_start:
{
if (lean_obj_tag(v_v_2382_) == 0)
{
lean_object* v_code_2390_; lean_object* v___x_2392_; uint8_t v_isShared_2393_; uint8_t v_isSharedCheck_2414_; 
v_code_2390_ = lean_ctor_get(v_v_2382_, 0);
v_isSharedCheck_2414_ = !lean_is_exclusive(v_v_2382_);
if (v_isSharedCheck_2414_ == 0)
{
v___x_2392_ = v_v_2382_;
v_isShared_2393_ = v_isSharedCheck_2414_;
goto v_resetjp_2391_;
}
else
{
lean_inc(v_code_2390_);
lean_dec(v_v_2382_);
v___x_2392_ = lean_box(0);
v_isShared_2393_ = v_isSharedCheck_2414_;
goto v_resetjp_2391_;
}
v_resetjp_2391_:
{
lean_object* v___x_2394_; 
lean_inc(v___y_2388_);
lean_inc_ref(v___y_2387_);
lean_inc(v___y_2386_);
lean_inc_ref(v___y_2385_);
lean_inc(v___y_2384_);
lean_inc_ref(v___y_2383_);
v___x_2394_ = lean_apply_8(v_f_2381_, v_code_2390_, v___y_2383_, v___y_2384_, v___y_2385_, v___y_2386_, v___y_2387_, v___y_2388_, lean_box(0));
if (lean_obj_tag(v___x_2394_) == 0)
{
lean_object* v_a_2395_; lean_object* v___x_2397_; uint8_t v_isShared_2398_; uint8_t v_isSharedCheck_2405_; 
v_a_2395_ = lean_ctor_get(v___x_2394_, 0);
v_isSharedCheck_2405_ = !lean_is_exclusive(v___x_2394_);
if (v_isSharedCheck_2405_ == 0)
{
v___x_2397_ = v___x_2394_;
v_isShared_2398_ = v_isSharedCheck_2405_;
goto v_resetjp_2396_;
}
else
{
lean_inc(v_a_2395_);
lean_dec(v___x_2394_);
v___x_2397_ = lean_box(0);
v_isShared_2398_ = v_isSharedCheck_2405_;
goto v_resetjp_2396_;
}
v_resetjp_2396_:
{
lean_object* v___x_2400_; 
if (v_isShared_2393_ == 0)
{
lean_ctor_set(v___x_2392_, 0, v_a_2395_);
v___x_2400_ = v___x_2392_;
goto v_reusejp_2399_;
}
else
{
lean_object* v_reuseFailAlloc_2404_; 
v_reuseFailAlloc_2404_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2404_, 0, v_a_2395_);
v___x_2400_ = v_reuseFailAlloc_2404_;
goto v_reusejp_2399_;
}
v_reusejp_2399_:
{
lean_object* v___x_2402_; 
if (v_isShared_2398_ == 0)
{
lean_ctor_set(v___x_2397_, 0, v___x_2400_);
v___x_2402_ = v___x_2397_;
goto v_reusejp_2401_;
}
else
{
lean_object* v_reuseFailAlloc_2403_; 
v_reuseFailAlloc_2403_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2403_, 0, v___x_2400_);
v___x_2402_ = v_reuseFailAlloc_2403_;
goto v_reusejp_2401_;
}
v_reusejp_2401_:
{
return v___x_2402_;
}
}
}
}
else
{
lean_object* v_a_2406_; lean_object* v___x_2408_; uint8_t v_isShared_2409_; uint8_t v_isSharedCheck_2413_; 
lean_del_object(v___x_2392_);
v_a_2406_ = lean_ctor_get(v___x_2394_, 0);
v_isSharedCheck_2413_ = !lean_is_exclusive(v___x_2394_);
if (v_isSharedCheck_2413_ == 0)
{
v___x_2408_ = v___x_2394_;
v_isShared_2409_ = v_isSharedCheck_2413_;
goto v_resetjp_2407_;
}
else
{
lean_inc(v_a_2406_);
lean_dec(v___x_2394_);
v___x_2408_ = lean_box(0);
v_isShared_2409_ = v_isSharedCheck_2413_;
goto v_resetjp_2407_;
}
v_resetjp_2407_:
{
lean_object* v___x_2411_; 
if (v_isShared_2409_ == 0)
{
v___x_2411_ = v___x_2408_;
goto v_reusejp_2410_;
}
else
{
lean_object* v_reuseFailAlloc_2412_; 
v_reuseFailAlloc_2412_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2412_, 0, v_a_2406_);
v___x_2411_ = v_reuseFailAlloc_2412_;
goto v_reusejp_2410_;
}
v_reusejp_2410_:
{
return v___x_2411_;
}
}
}
}
}
else
{
lean_object* v___x_2415_; 
lean_dec_ref(v_f_2381_);
v___x_2415_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2415_, 0, v_v_2382_);
return v___x_2415_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_ExtractClosed_visitDecl_spec__0___redArg___boxed(lean_object* v_f_2416_, lean_object* v_v_2417_, lean_object* v___y_2418_, lean_object* v___y_2419_, lean_object* v___y_2420_, lean_object* v___y_2421_, lean_object* v___y_2422_, lean_object* v___y_2423_, lean_object* v___y_2424_){
_start:
{
lean_object* v_res_2425_; 
v_res_2425_ = l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_ExtractClosed_visitDecl_spec__0___redArg(v_f_2416_, v_v_2417_, v___y_2418_, v___y_2419_, v___y_2420_, v___y_2421_, v___y_2422_, v___y_2423_);
lean_dec(v___y_2423_);
lean_dec_ref(v___y_2422_);
lean_dec(v___y_2421_);
lean_dec_ref(v___y_2420_);
lean_dec(v___y_2419_);
lean_dec_ref(v___y_2418_);
return v_res_2425_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_ExtractClosed_visitDecl_spec__0(uint8_t v_pu_2426_, lean_object* v_f_2427_, lean_object* v_v_2428_, lean_object* v___y_2429_, lean_object* v___y_2430_, lean_object* v___y_2431_, lean_object* v___y_2432_, lean_object* v___y_2433_, lean_object* v___y_2434_){
_start:
{
lean_object* v___x_2436_; 
v___x_2436_ = l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_ExtractClosed_visitDecl_spec__0___redArg(v_f_2427_, v_v_2428_, v___y_2429_, v___y_2430_, v___y_2431_, v___y_2432_, v___y_2433_, v___y_2434_);
return v___x_2436_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_ExtractClosed_visitDecl_spec__0___boxed(lean_object* v_pu_2437_, lean_object* v_f_2438_, lean_object* v_v_2439_, lean_object* v___y_2440_, lean_object* v___y_2441_, lean_object* v___y_2442_, lean_object* v___y_2443_, lean_object* v___y_2444_, lean_object* v___y_2445_, lean_object* v___y_2446_){
_start:
{
uint8_t v_pu_boxed_2447_; lean_object* v_res_2448_; 
v_pu_boxed_2447_ = lean_unbox(v_pu_2437_);
v_res_2448_ = l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_ExtractClosed_visitDecl_spec__0(v_pu_boxed_2447_, v_f_2438_, v_v_2439_, v___y_2440_, v___y_2441_, v___y_2442_, v___y_2443_, v___y_2444_, v___y_2445_);
lean_dec(v___y_2445_);
lean_dec_ref(v___y_2444_);
lean_dec(v___y_2443_);
lean_dec_ref(v___y_2442_);
lean_dec(v___y_2441_);
lean_dec_ref(v___y_2440_);
return v_res_2448_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_visitDecl(lean_object* v_decl_2450_, lean_object* v_a_2451_, lean_object* v_a_2452_, lean_object* v_a_2453_, lean_object* v_a_2454_, lean_object* v_a_2455_, lean_object* v_a_2456_){
_start:
{
lean_object* v_toSignature_2458_; lean_object* v_value_2459_; uint8_t v_recursive_2460_; lean_object* v_inlineAttr_x3f_2461_; lean_object* v___x_2463_; uint8_t v_isShared_2464_; uint8_t v_isSharedCheck_2486_; 
v_toSignature_2458_ = lean_ctor_get(v_decl_2450_, 0);
v_value_2459_ = lean_ctor_get(v_decl_2450_, 1);
v_recursive_2460_ = lean_ctor_get_uint8(v_decl_2450_, sizeof(void*)*3);
v_inlineAttr_x3f_2461_ = lean_ctor_get(v_decl_2450_, 2);
v_isSharedCheck_2486_ = !lean_is_exclusive(v_decl_2450_);
if (v_isSharedCheck_2486_ == 0)
{
v___x_2463_ = v_decl_2450_;
v_isShared_2464_ = v_isSharedCheck_2486_;
goto v_resetjp_2462_;
}
else
{
lean_inc(v_inlineAttr_x3f_2461_);
lean_inc(v_value_2459_);
lean_inc(v_toSignature_2458_);
lean_dec(v_decl_2450_);
v___x_2463_ = lean_box(0);
v_isShared_2464_ = v_isSharedCheck_2486_;
goto v_resetjp_2462_;
}
v_resetjp_2462_:
{
lean_object* v___x_2465_; lean_object* v___x_2466_; 
v___x_2465_ = ((lean_object*)(l_Lean_Compiler_LCNF_ExtractClosed_visitDecl___closed__0));
v___x_2466_ = l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_ExtractClosed_visitDecl_spec__0___redArg(v___x_2465_, v_value_2459_, v_a_2451_, v_a_2452_, v_a_2453_, v_a_2454_, v_a_2455_, v_a_2456_);
if (lean_obj_tag(v___x_2466_) == 0)
{
lean_object* v_a_2467_; lean_object* v___x_2469_; uint8_t v_isShared_2470_; uint8_t v_isSharedCheck_2477_; 
v_a_2467_ = lean_ctor_get(v___x_2466_, 0);
v_isSharedCheck_2477_ = !lean_is_exclusive(v___x_2466_);
if (v_isSharedCheck_2477_ == 0)
{
v___x_2469_ = v___x_2466_;
v_isShared_2470_ = v_isSharedCheck_2477_;
goto v_resetjp_2468_;
}
else
{
lean_inc(v_a_2467_);
lean_dec(v___x_2466_);
v___x_2469_ = lean_box(0);
v_isShared_2470_ = v_isSharedCheck_2477_;
goto v_resetjp_2468_;
}
v_resetjp_2468_:
{
lean_object* v___x_2472_; 
if (v_isShared_2464_ == 0)
{
lean_ctor_set(v___x_2463_, 1, v_a_2467_);
v___x_2472_ = v___x_2463_;
goto v_reusejp_2471_;
}
else
{
lean_object* v_reuseFailAlloc_2476_; 
v_reuseFailAlloc_2476_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2476_, 0, v_toSignature_2458_);
lean_ctor_set(v_reuseFailAlloc_2476_, 1, v_a_2467_);
lean_ctor_set(v_reuseFailAlloc_2476_, 2, v_inlineAttr_x3f_2461_);
lean_ctor_set_uint8(v_reuseFailAlloc_2476_, sizeof(void*)*3, v_recursive_2460_);
v___x_2472_ = v_reuseFailAlloc_2476_;
goto v_reusejp_2471_;
}
v_reusejp_2471_:
{
lean_object* v___x_2474_; 
if (v_isShared_2470_ == 0)
{
lean_ctor_set(v___x_2469_, 0, v___x_2472_);
v___x_2474_ = v___x_2469_;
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
lean_object* v_a_2478_; lean_object* v___x_2480_; uint8_t v_isShared_2481_; uint8_t v_isSharedCheck_2485_; 
lean_del_object(v___x_2463_);
lean_dec(v_inlineAttr_x3f_2461_);
lean_dec_ref(v_toSignature_2458_);
v_a_2478_ = lean_ctor_get(v___x_2466_, 0);
v_isSharedCheck_2485_ = !lean_is_exclusive(v___x_2466_);
if (v_isSharedCheck_2485_ == 0)
{
v___x_2480_ = v___x_2466_;
v_isShared_2481_ = v_isSharedCheck_2485_;
goto v_resetjp_2479_;
}
else
{
lean_inc(v_a_2478_);
lean_dec(v___x_2466_);
v___x_2480_ = lean_box(0);
v_isShared_2481_ = v_isSharedCheck_2485_;
goto v_resetjp_2479_;
}
v_resetjp_2479_:
{
lean_object* v___x_2483_; 
if (v_isShared_2481_ == 0)
{
v___x_2483_ = v___x_2480_;
goto v_reusejp_2482_;
}
else
{
lean_object* v_reuseFailAlloc_2484_; 
v_reuseFailAlloc_2484_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2484_, 0, v_a_2478_);
v___x_2483_ = v_reuseFailAlloc_2484_;
goto v_reusejp_2482_;
}
v_reusejp_2482_:
{
return v___x_2483_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_ExtractClosed_visitDecl___boxed(lean_object* v_decl_2487_, lean_object* v_a_2488_, lean_object* v_a_2489_, lean_object* v_a_2490_, lean_object* v_a_2491_, lean_object* v_a_2492_, lean_object* v_a_2493_, lean_object* v_a_2494_){
_start:
{
lean_object* v_res_2495_; 
v_res_2495_ = l_Lean_Compiler_LCNF_ExtractClosed_visitDecl(v_decl_2487_, v_a_2488_, v_a_2489_, v_a_2490_, v_a_2491_, v_a_2492_, v_a_2493_);
lean_dec(v_a_2493_);
lean_dec_ref(v_a_2492_);
lean_dec(v_a_2491_);
lean_dec_ref(v_a_2490_);
lean_dec(v_a_2489_);
lean_dec_ref(v_a_2488_);
return v_res_2495_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_extractClosed___closed__1(void){
_start:
{
lean_object* v___x_2498_; lean_object* v___x_2499_; lean_object* v___x_2500_; 
v___x_2498_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__2, &l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__2_once, _init_l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_ExtractClosed_visitCode_performExtraction___closed__2);
v___x_2499_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_extractClosed___closed__0));
v___x_2500_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2500_, 0, v___x_2499_);
lean_ctor_set(v___x_2500_, 1, v___x_2498_);
return v___x_2500_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_extractClosed(lean_object* v_decl_2501_, lean_object* v_sccDecls_2502_, lean_object* v_a_2503_, lean_object* v_a_2504_, lean_object* v_a_2505_, lean_object* v_a_2506_){
_start:
{
lean_object* v_toSignature_2508_; lean_object* v_name_2509_; lean_object* v___x_2510_; lean_object* v___x_2511_; lean_object* v___x_2512_; lean_object* v___x_2513_; lean_object* v___x_2514_; 
v_toSignature_2508_ = lean_ctor_get(v_decl_2501_, 0);
v_name_2509_ = lean_ctor_get(v_toSignature_2508_, 0);
lean_inc(v_name_2509_);
v___x_2510_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2510_, 0, v_name_2509_);
lean_ctor_set(v___x_2510_, 1, v_sccDecls_2502_);
v___x_2511_ = lean_unsigned_to_nat(0u);
v___x_2512_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_extractClosed___closed__1, &l_Lean_Compiler_LCNF_Decl_extractClosed___closed__1_once, _init_l_Lean_Compiler_LCNF_Decl_extractClosed___closed__1);
v___x_2513_ = lean_st_mk_ref(v___x_2512_);
v___x_2514_ = l_Lean_Compiler_LCNF_ExtractClosed_visitDecl(v_decl_2501_, v___x_2510_, v___x_2513_, v_a_2503_, v_a_2504_, v_a_2505_, v_a_2506_);
lean_dec_ref_known(v___x_2510_, 2);
if (lean_obj_tag(v___x_2514_) == 0)
{
lean_object* v_a_2515_; lean_object* v___x_2517_; uint8_t v_isShared_2518_; uint8_t v_isSharedCheck_2540_; 
v_a_2515_ = lean_ctor_get(v___x_2514_, 0);
v_isSharedCheck_2540_ = !lean_is_exclusive(v___x_2514_);
if (v_isSharedCheck_2540_ == 0)
{
v___x_2517_ = v___x_2514_;
v_isShared_2518_ = v_isSharedCheck_2540_;
goto v_resetjp_2516_;
}
else
{
lean_inc(v_a_2515_);
lean_dec(v___x_2514_);
v___x_2517_ = lean_box(0);
v_isShared_2518_ = v_isSharedCheck_2540_;
goto v_resetjp_2516_;
}
v_resetjp_2516_:
{
lean_object* v___x_2519_; lean_object* v_decls_2520_; lean_object* v_decl_2522_; lean_object* v___x_2527_; uint8_t v___x_2528_; 
v___x_2519_ = lean_st_ref_get(v___x_2513_);
lean_dec(v___x_2513_);
v_decls_2520_ = lean_ctor_get(v___x_2519_, 0);
lean_inc_ref(v_decls_2520_);
lean_dec(v___x_2519_);
v___x_2527_ = lean_array_get_size(v_decls_2520_);
v___x_2528_ = lean_nat_dec_eq(v___x_2527_, v___x_2511_);
if (v___x_2528_ == 0)
{
uint8_t v___x_2529_; lean_object* v___x_2530_; 
v___x_2529_ = 0;
v___x_2530_ = l_Lean_Compiler_LCNF_Decl_elimDeadVars(v___x_2529_, v_a_2515_, v_a_2503_, v_a_2504_, v_a_2505_, v_a_2506_);
if (lean_obj_tag(v___x_2530_) == 0)
{
lean_object* v_a_2531_; 
v_a_2531_ = lean_ctor_get(v___x_2530_, 0);
lean_inc(v_a_2531_);
lean_dec_ref_known(v___x_2530_, 1);
v_decl_2522_ = v_a_2531_;
goto v___jp_2521_;
}
else
{
lean_object* v_a_2532_; lean_object* v___x_2534_; uint8_t v_isShared_2535_; uint8_t v_isSharedCheck_2539_; 
lean_dec_ref(v_decls_2520_);
lean_del_object(v___x_2517_);
v_a_2532_ = lean_ctor_get(v___x_2530_, 0);
v_isSharedCheck_2539_ = !lean_is_exclusive(v___x_2530_);
if (v_isSharedCheck_2539_ == 0)
{
v___x_2534_ = v___x_2530_;
v_isShared_2535_ = v_isSharedCheck_2539_;
goto v_resetjp_2533_;
}
else
{
lean_inc(v_a_2532_);
lean_dec(v___x_2530_);
v___x_2534_ = lean_box(0);
v_isShared_2535_ = v_isSharedCheck_2539_;
goto v_resetjp_2533_;
}
v_resetjp_2533_:
{
lean_object* v___x_2537_; 
if (v_isShared_2535_ == 0)
{
v___x_2537_ = v___x_2534_;
goto v_reusejp_2536_;
}
else
{
lean_object* v_reuseFailAlloc_2538_; 
v_reuseFailAlloc_2538_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2538_, 0, v_a_2532_);
v___x_2537_ = v_reuseFailAlloc_2538_;
goto v_reusejp_2536_;
}
v_reusejp_2536_:
{
return v___x_2537_;
}
}
}
}
else
{
v_decl_2522_ = v_a_2515_;
goto v___jp_2521_;
}
v___jp_2521_:
{
lean_object* v___x_2523_; lean_object* v___x_2525_; 
v___x_2523_ = lean_array_push(v_decls_2520_, v_decl_2522_);
if (v_isShared_2518_ == 0)
{
lean_ctor_set(v___x_2517_, 0, v___x_2523_);
v___x_2525_ = v___x_2517_;
goto v_reusejp_2524_;
}
else
{
lean_object* v_reuseFailAlloc_2526_; 
v_reuseFailAlloc_2526_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2526_, 0, v___x_2523_);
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
else
{
lean_object* v_a_2541_; lean_object* v___x_2543_; uint8_t v_isShared_2544_; uint8_t v_isSharedCheck_2548_; 
lean_dec(v___x_2513_);
v_a_2541_ = lean_ctor_get(v___x_2514_, 0);
v_isSharedCheck_2548_ = !lean_is_exclusive(v___x_2514_);
if (v_isSharedCheck_2548_ == 0)
{
v___x_2543_ = v___x_2514_;
v_isShared_2544_ = v_isSharedCheck_2548_;
goto v_resetjp_2542_;
}
else
{
lean_inc(v_a_2541_);
lean_dec(v___x_2514_);
v___x_2543_ = lean_box(0);
v_isShared_2544_ = v_isSharedCheck_2548_;
goto v_resetjp_2542_;
}
v_resetjp_2542_:
{
lean_object* v___x_2546_; 
if (v_isShared_2544_ == 0)
{
v___x_2546_ = v___x_2543_;
goto v_reusejp_2545_;
}
else
{
lean_object* v_reuseFailAlloc_2547_; 
v_reuseFailAlloc_2547_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2547_, 0, v_a_2541_);
v___x_2546_ = v_reuseFailAlloc_2547_;
goto v_reusejp_2545_;
}
v_reusejp_2545_:
{
return v___x_2546_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_extractClosed___boxed(lean_object* v_decl_2549_, lean_object* v_sccDecls_2550_, lean_object* v_a_2551_, lean_object* v_a_2552_, lean_object* v_a_2553_, lean_object* v_a_2554_, lean_object* v_a_2555_){
_start:
{
lean_object* v_res_2556_; 
v_res_2556_ = l_Lean_Compiler_LCNF_Decl_extractClosed(v_decl_2549_, v_sccDecls_2550_, v_a_2551_, v_a_2552_, v_a_2553_, v_a_2554_);
lean_dec(v_a_2554_);
lean_dec_ref(v_a_2553_);
lean_dec(v_a_2552_);
lean_dec_ref(v_a_2551_);
return v_res_2556_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_extractClosed_spec__0(lean_object* v_decls_2557_, lean_object* v_as_2558_, size_t v_i_2559_, size_t v_stop_2560_, lean_object* v_b_2561_, lean_object* v___y_2562_, lean_object* v___y_2563_, lean_object* v___y_2564_, lean_object* v___y_2565_){
_start:
{
uint8_t v___x_2567_; 
v___x_2567_ = lean_usize_dec_eq(v_i_2559_, v_stop_2560_);
if (v___x_2567_ == 0)
{
lean_object* v___x_2568_; lean_object* v___x_2569_; 
v___x_2568_ = lean_array_uget_borrowed(v_as_2558_, v_i_2559_);
lean_inc_ref(v_decls_2557_);
lean_inc(v___x_2568_);
v___x_2569_ = l_Lean_Compiler_LCNF_Decl_extractClosed(v___x_2568_, v_decls_2557_, v___y_2562_, v___y_2563_, v___y_2564_, v___y_2565_);
if (lean_obj_tag(v___x_2569_) == 0)
{
lean_object* v_a_2570_; lean_object* v___x_2571_; size_t v___x_2572_; size_t v___x_2573_; 
v_a_2570_ = lean_ctor_get(v___x_2569_, 0);
lean_inc(v_a_2570_);
lean_dec_ref_known(v___x_2569_, 1);
v___x_2571_ = l_Array_append___redArg(v_b_2561_, v_a_2570_);
lean_dec(v_a_2570_);
v___x_2572_ = ((size_t)1ULL);
v___x_2573_ = lean_usize_add(v_i_2559_, v___x_2572_);
v_i_2559_ = v___x_2573_;
v_b_2561_ = v___x_2571_;
goto _start;
}
else
{
lean_dec_ref(v_b_2561_);
lean_dec_ref(v_decls_2557_);
return v___x_2569_;
}
}
else
{
lean_object* v___x_2575_; 
lean_dec_ref(v_decls_2557_);
v___x_2575_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2575_, 0, v_b_2561_);
return v___x_2575_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_extractClosed_spec__0___boxed(lean_object* v_decls_2576_, lean_object* v_as_2577_, lean_object* v_i_2578_, lean_object* v_stop_2579_, lean_object* v_b_2580_, lean_object* v___y_2581_, lean_object* v___y_2582_, lean_object* v___y_2583_, lean_object* v___y_2584_, lean_object* v___y_2585_){
_start:
{
size_t v_i_boxed_2586_; size_t v_stop_boxed_2587_; lean_object* v_res_2588_; 
v_i_boxed_2586_ = lean_unbox_usize(v_i_2578_);
lean_dec(v_i_2578_);
v_stop_boxed_2587_ = lean_unbox_usize(v_stop_2579_);
lean_dec(v_stop_2579_);
v_res_2588_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_extractClosed_spec__0(v_decls_2576_, v_as_2577_, v_i_boxed_2586_, v_stop_boxed_2587_, v_b_2580_, v___y_2581_, v___y_2582_, v___y_2583_, v___y_2584_);
lean_dec(v___y_2584_);
lean_dec_ref(v___y_2583_);
lean_dec(v___y_2582_);
lean_dec_ref(v___y_2581_);
lean_dec_ref(v_as_2577_);
return v_res_2588_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_extractClosed___lam__0(lean_object* v___x_2589_, lean_object* v_decls_2590_, lean_object* v___y_2591_, lean_object* v___y_2592_, lean_object* v___y_2593_, lean_object* v___y_2594_){
_start:
{
lean_object* v___x_2596_; 
v___x_2596_ = l_Lean_Compiler_LCNF_getConfig___redArg(v___y_2591_);
if (lean_obj_tag(v___x_2596_) == 0)
{
lean_object* v_a_2597_; lean_object* v___x_2599_; uint8_t v_isShared_2600_; uint8_t v_isSharedCheck_2614_; 
v_a_2597_ = lean_ctor_get(v___x_2596_, 0);
v_isSharedCheck_2614_ = !lean_is_exclusive(v___x_2596_);
if (v_isSharedCheck_2614_ == 0)
{
v___x_2599_ = v___x_2596_;
v_isShared_2600_ = v_isSharedCheck_2614_;
goto v_resetjp_2598_;
}
else
{
lean_inc(v_a_2597_);
lean_dec(v___x_2596_);
v___x_2599_ = lean_box(0);
v_isShared_2600_ = v_isSharedCheck_2614_;
goto v_resetjp_2598_;
}
v_resetjp_2598_:
{
uint8_t v_extractClosed_2601_; 
v_extractClosed_2601_ = lean_ctor_get_uint8(v_a_2597_, sizeof(void*)*4 + 1);
lean_dec(v_a_2597_);
if (v_extractClosed_2601_ == 0)
{
lean_object* v___x_2603_; 
if (v_isShared_2600_ == 0)
{
lean_ctor_set(v___x_2599_, 0, v_decls_2590_);
v___x_2603_ = v___x_2599_;
goto v_reusejp_2602_;
}
else
{
lean_object* v_reuseFailAlloc_2604_; 
v_reuseFailAlloc_2604_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2604_, 0, v_decls_2590_);
v___x_2603_ = v_reuseFailAlloc_2604_;
goto v_reusejp_2602_;
}
v_reusejp_2602_:
{
return v___x_2603_;
}
}
else
{
lean_object* v___x_2605_; lean_object* v___x_2606_; uint8_t v___x_2607_; 
v___x_2605_ = lean_mk_empty_array_with_capacity(v___x_2589_);
v___x_2606_ = lean_array_get_size(v_decls_2590_);
v___x_2607_ = lean_nat_dec_lt(v___x_2589_, v___x_2606_);
if (v___x_2607_ == 0)
{
lean_object* v___x_2609_; 
lean_dec_ref(v_decls_2590_);
if (v_isShared_2600_ == 0)
{
lean_ctor_set(v___x_2599_, 0, v___x_2605_);
v___x_2609_ = v___x_2599_;
goto v_reusejp_2608_;
}
else
{
lean_object* v_reuseFailAlloc_2610_; 
v_reuseFailAlloc_2610_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2610_, 0, v___x_2605_);
v___x_2609_ = v_reuseFailAlloc_2610_;
goto v_reusejp_2608_;
}
v_reusejp_2608_:
{
return v___x_2609_;
}
}
else
{
size_t v___x_2611_; size_t v___x_2612_; lean_object* v___x_2613_; 
lean_del_object(v___x_2599_);
v___x_2611_ = ((size_t)0ULL);
v___x_2612_ = lean_usize_of_nat(v___x_2606_);
lean_inc_ref(v_decls_2590_);
v___x_2613_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_extractClosed_spec__0(v_decls_2590_, v_decls_2590_, v___x_2611_, v___x_2612_, v___x_2605_, v___y_2591_, v___y_2592_, v___y_2593_, v___y_2594_);
lean_dec_ref(v_decls_2590_);
return v___x_2613_;
}
}
}
}
else
{
lean_object* v_a_2615_; lean_object* v___x_2617_; uint8_t v_isShared_2618_; uint8_t v_isSharedCheck_2622_; 
lean_dec_ref(v_decls_2590_);
v_a_2615_ = lean_ctor_get(v___x_2596_, 0);
v_isSharedCheck_2622_ = !lean_is_exclusive(v___x_2596_);
if (v_isSharedCheck_2622_ == 0)
{
v___x_2617_ = v___x_2596_;
v_isShared_2618_ = v_isSharedCheck_2622_;
goto v_resetjp_2616_;
}
else
{
lean_inc(v_a_2615_);
lean_dec(v___x_2596_);
v___x_2617_ = lean_box(0);
v_isShared_2618_ = v_isSharedCheck_2622_;
goto v_resetjp_2616_;
}
v_resetjp_2616_:
{
lean_object* v___x_2620_; 
if (v_isShared_2618_ == 0)
{
v___x_2620_ = v___x_2617_;
goto v_reusejp_2619_;
}
else
{
lean_object* v_reuseFailAlloc_2621_; 
v_reuseFailAlloc_2621_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2621_, 0, v_a_2615_);
v___x_2620_ = v_reuseFailAlloc_2621_;
goto v_reusejp_2619_;
}
v_reusejp_2619_:
{
return v___x_2620_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_extractClosed___lam__0___boxed(lean_object* v___x_2623_, lean_object* v_decls_2624_, lean_object* v___y_2625_, lean_object* v___y_2626_, lean_object* v___y_2627_, lean_object* v___y_2628_, lean_object* v___y_2629_){
_start:
{
lean_object* v_res_2630_; 
v_res_2630_ = l_Lean_Compiler_LCNF_extractClosed___lam__0(v___x_2623_, v_decls_2624_, v___y_2625_, v___y_2626_, v___y_2627_, v___y_2628_);
lean_dec(v___y_2628_);
lean_dec_ref(v___y_2627_);
lean_dec(v___y_2626_);
lean_dec_ref(v___y_2625_);
lean_dec(v___x_2623_);
return v_res_2630_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_2713_; uint8_t v___x_2714_; lean_object* v___x_2715_; lean_object* v___x_2716_; 
v___x_2713_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_));
v___x_2714_ = 1;
v___x_2715_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_));
v___x_2716_ = l_Lean_registerTraceClass(v___x_2713_, v___x_2714_, v___x_2715_);
return v___x_2716_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2____boxed(lean_object* v_a_2717_){
_start:
{
lean_object* v_res_2718_; 
v_res_2718_ = l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_();
return v_res_2718_;
}
}
lean_object* runtime_initialize_Lean_Compiler_ClosedTermCache(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_NeverExtractAttr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_Internalize(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_ToExpr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_ElimDead(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_DependsOn(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_LCNF_ExtractClosed(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_ClosedTermCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_NeverExtractAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_Internalize(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_ToExpr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_ElimDead(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_DependsOn(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Compiler_LCNF_ExtractClosed_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ExtractClosed_998081055____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Init_Data_FloatArray_Basic(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_LCNF_ExtractClosed(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Init_Data_FloatArray_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_ClosedTermCache(uint8_t builtin);
lean_object* initialize_Lean_Compiler_NeverExtractAttr(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_Internalize(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_ToExpr(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_ElimDead(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_DependsOn(uint8_t builtin);
lean_object* initialize_Init_Data_FloatArray_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_LCNF_ExtractClosed(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_ClosedTermCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_NeverExtractAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_Internalize(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_ToExpr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_ElimDead(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_DependsOn(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_FloatArray_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_ExtractClosed(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_LCNF_ExtractClosed(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_LCNF_ExtractClosed(builtin);
}
#ifdef __cplusplus
}
#endif
